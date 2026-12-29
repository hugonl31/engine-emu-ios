#include "game.hpp"
// function 7349
Value w31(const Call& c) { (void)c;   const Value K_6388 = c.fn->held_()[0]; const Value p_6394 = c.fn->held_()[1]; const Value w_6391 = c.fn->held_()[2]; const Value q2_6393 = c.fn->held_()[3];   
return ({ const Value t272 = K_6388; ({ const Value t273[] = {get(p_6394, NM(76), SITE(210)), get(p_6394, NM(74), SITE(211)), ({ Obj* t274 = object(5); copyInto(t274, ({ Value t276 = get(w_6391, NM(62), SITE(212)); Value t277 = get(p_6394, NM(86), SITE(213)); f34(t276, t277, ({ Obj* t275 = object(2); copyInto(t275, q2_6393); t275->put(NM(69), Value(0.0)); Value{t275}; })); })); t274->put(NM(85), get(p_6394, NM(85), SITE(214))); t274->put(NM(79), get(p_6394, NM(79), SITE(215))); t274->put(NM(84), get(p_6394, NM(84), SITE(216))); t274->put(NM(1), add(Value(600000.0), get(p_6394, NM(78), SITE(217)))); Value{t274}; })}; invoke(t272, NM(96), SITE(218), t273, uint32_t(3)); }); });
}
// X 8150
Value f90(Value a2_6883, Value x_6871, Box* ox_6881, double m3_6869, Value dir_6870) { 
return add(x_6871, Value(((num(add(a2_6883, ox_6881->v)) * m3_6869) * num(dir_6870))));
}
Value w90(const Call& c) { (void)c; const Value x_6871 = c.fn->held_()[0]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_6869 = num(c.fn->held_()[2]); const Value dir_6870 = c.fn->held_()[3]; return Value(f90(c[0], x_6871, ox_6881, m3_6869, dir_6870)); }
// path 8167
Value w94(const Call& c) { (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const Value x_6871 = c.fn->held_()[3]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_6869 = num(c.fn->held_()[5]); const Value dir_6870 = c.fn->held_()[6]; const double y_6872 = num(c.fn->held_()[7]);  Value l_6888 = c[0]; 
(void)({ const Value t880 = c2_6864; invoke(t880, NM(132), SITE(606), nullptr, uint32_t(0)); });
{ double i_6889 = 0.0;
for (; ({ double t882 = i_6889; less(Value(t882), lengthOf(l_6888, SITE(607)), 0); }); (i_6889 = (i_6889 + 1.0))) {
(void)({ const Value t883 = c2_6864; const Value t884 = element(t883, (truthy(i_6889) ? TX(87) : TX(88))); ({ const Value t885[] = {f90(element(element(l_6888, i_6889), 0.0), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(element(element(l_6888, i_6889), 1.0), y_6872, m3_6869))}; call(t884, t883, t885, uint32_t(2)); }); });
} }
(void)({ const Value t886 = c2_6864; invoke(t886, NM(137), SITE(608), nullptr, uint32_t(0)); });
return undefined;
}
// ruffle 9181
Value f141(Value K_7314, double a2_7315) { Globals& G = *now_; if (missing(a2_7315)) a2_7315 = 1.0; 
const Value t1687 = K_7314; needObject(t1687); Value c2_7316 = get(t1687, NM(99), SITE(1111)); Value css11_7317 = get(t1687, NM(188), SITE(1112)); Value mixc12_7318 = get(t1687, NM(189), SITE(1113)); Value L2_7319 = get(t1687, NM(190), SITE(1114)); Value here3_7320 = get(t1687, NM(91), SITE(1115)); Value r_7321 = ({ const Value t1688[] = {K_7314}; call(G.roughOf_323, undefined, t1688, uint32_t(1)); });
if (less(r_7321, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t1692 = ({ const Value t1689[] = {({ const Value t1690[] = {({ const Value t1691[] = {get(L2_7319, NM(38), SITE(1116)), get(L2_7319, NM(238), SITE(1117)), Value((0.55 * num(get(here3_7320, NM(159), SITE(1118)))))}; call(mixc12_7318, undefined, t1691, uint32_t(3)); }), get(L2_7319, NM(62), SITE(1119)), Value(0.22)}; call(mixc12_7318, undefined, t1690, uint32_t(3)); }), Value(((0.42 * num(r_7321)) * a2_7315))}; call(css11_7317, undefined, t1689, uint32_t(2)); }); set(c2_7316, NM(49), t1692, SITE(1120)); t1692; });
(void)({ const Value t1693 = c2_7316; invoke(t1693, NM(134), SITE(1121), nullptr, uint32_t(0)); });
return undefined;
}
// function 16907
Value w293(const Call& c) { (void)c;     Value q2_8559 = c[0]; 
return element(q2_8559, 0.0);
}
// function 17102
Value w371(const Call& c) { (void)c;     Value R3_8805 = c[0]; 
return ({ const Value t4734 = get(R3_8805, NM(481), SITE(3103)); truthy(t4734) ? t4734 : Value(0.0); });
}
// inside3 17509
Value f409(Value c2_9031, Value o_9032, Value q2_9033, double m3_9034, Value T4_9035, Value open10_9036) { Globals& G = *now_; 
if (truthy(get(o_9032, NM(514), SITE(3342)))) {
return undefined;
}
Value look7_9037 = get(o_9032, NM(351), SITE(3343)); double id_9038 = double(i32(num(get(o_9032, NM(1), SITE(3344)))) | i32(0.0)); Value air_9039 = ({ const Value t5104 = G.OPEN_556; ({ const Value t5105[] = {get(o_9032, NM(107), SITE(3345))}; invoke(t5104, NM(10), SITE(3346), t5105, uint32_t(1)); }); }); Value S37_9040 = get(q2_9033, NM(512), SITE(3347)); Value R3_9041 = ({ Value t5106 = G.RIDE_ALONG_555; element(t5106, get(o_9032, NM(107), SITE(3348))); }); Value al_9042 = get(c2_9031, NM(151), SITE(3349));
if (truthy(open10_9036)) {
{
if (!truthy(air_9039)) {
return undefined;
}
(void)({ Value t5108; t5108 = ({ const Value t5109 = R3_9041; if (t5109.none()) goto L5107; ({ const Value t5110[] = {Value(function(w410, "", 2, {Value(id_9038), c2_9031, T4_9035, look7_9037}, 2))}; invoke(t5109, NM(12), SITE(3350), t5110, uint32_t(1)); }); }); L5107: t5108; });
if (truthy(({ const Value t5112 = S37_9040; !truthy(t5112) ? t5112 : ({ const Value t5111 = get(q2_9033, NM(515), SITE(3351)); truthy(t5111) ? t5111 : Value(equal(get(o_9032, NM(107), SITE(3352)), TX(223))); }); }))) {
(void)({ Value t5113 = element(S37_9040, 0.0); Value t5114 = element(S37_9040, 1.0); f408(c2_9031, T4_9035, t5113, t5114, Value(id_9038), look7_9037, made(SHAPE(65), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5117 = ({ const Value t5116 = ({ const bool t5115 = (m3_9034 < 6.0); t5115 ? Value(t5115) : get(q2_9033, NM(515), SITE(3353)); }); truthy(t5116) ? t5116 : Value(equal(get(o_9032, NM(107), SITE(3354)), TX(223))); }); truthy(t5117) ? t5117 : Value(!truthy(get(q2_9033, NM(192), SITE(3355)))); }))) {
return undefined;
}
(void)({ const Value t5118 = c2_9031; invoke(t5118, NM(54), SITE(3356), nullptr, uint32_t(0)); });
(void)({ const Value t5119 = c2_9031; ({ const Value t5120[] = {get(q2_9033, NM(192), SITE(3357))}; invoke(t5119, NM(254), SITE(3358), t5120, uint32_t(1)); }); });
(void)({ const double t5121 = (num(al_9042) * 0.62); set(c2_9031, NM(151), Value(t5121), SITE(3359)); t5121; });
if (truthy(({ const Value t5122 = R3_9041; !truthy(t5122) ? t5122 : Value(!truthy(air_9039)); }))) {
(void)({ const Value t5123 = R3_9041; ({ const Value t5124[] = {Value(function(w411, "", 2, {Value(id_9038), c2_9031, T4_9035, look7_9037}, 2))}; invoke(t5123, NM(12), SITE(3360), t5124, uint32_t(1)); }); });
}
if (truthy(S37_9040)) {
{
if (less(({ const Value t5125[] = {Value(id_9038), Value(57.0)}; call(G.hash_29, undefined, t5125, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5126 = (num(element(S37_9040, 0.0)) - 0.06); double t5127 = (num(element(S37_9040, 1.0)) - 0.03); f408(c2_9031, T4_9035, Value(t5126), Value(t5127), Value((id_9038 + 977.0)), look7_9037, made(SHAPE(66), {Value(0.0)})); });
}
(void)({ Value t5128 = element(S37_9040, 0.0); Value t5129 = element(S37_9040, 1.0); f408(c2_9031, T4_9035, t5128, t5129, Value(id_9038), look7_9037, made(SHAPE(65), {Value(1.0)})); });
}
}
(void)({ const Value t5130 = c2_9031; invoke(t5130, NM(61), SITE(3361), nullptr, uint32_t(0)); });
return undefined;
}
// function 18706
Value w446(const Call& c) { (void)c;     Value e_9347 = c[0]; 
return Value((!equal(element(e_9347, 0.0), TX(299)) && !equal(element(e_9347, 0.0), TX(300))));
}
// nozzle 22402
Value w526(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7107 = listed({listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.06))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.12)), Value((num(y_9751) - 0.02))})}); f495(t7107, 0.05, ({ const Value t7106[] = {TX(63)}; call(tint4_9742, undefined, t7106, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// fowl 24067
Value f628(Value c2_10184, Value name_10185, Value x_10186, Value y_10187, Value m0_10188, Value o_10189) { Globals& G = *now_; if (missing(o_10189)) o_10189 = Value(object()); 
Value q2_10190 = element(G.FOWL_737, name_10185); double m3_10191 = (num(m0_10188) * num(({ const Value t8975 = get(o_10189, NM(107), SITE(5884)); truthy(t8975) ? t8975 : Value(1.0); }))); Value chick_10192 = ({ const bool t8977 = less(({ const Value t8976 = get(o_10189, NM(107), SITE(5885)); truthy(t8976) ? t8976 : Value(1.0); }), Value(0.5), 0); !t8977 ? Value(t8977) : get(q2_10190, NM(779), SITE(5886)); }); Value H5_10193 = ({ Value t8978 = element(get(q2_10190, NM(155), SITE(5887)), 1.0); add(t8978, element(get(q2_10190, NM(155), SITE(5888)), 2.0)); }); double px3_10194 = (num(H5_10193) * m3_10191); Value id_10195 = ({ const Value t8979[] = {o_10189}; call(G.seedOf_728, undefined, t8979, uint32_t(1)); }); Value T4_10196 = ({ const Value t8980 = get(o_10189, NM(94), SITE(5889)); !t8980.none() ? t8980 : Value(0.0); }); bool fine_10197 = (px3_10194 > 9.0); bool near11_10198 = (px3_10194 > 17.0); bool close3_10199 = (px3_10194 > 34.0); double lw_10200 = (num(({ const Value t8981 = get(o_10189, NM(32), SITE(5890)); truthy(t8981) ? t8981 : Value(0.8); })) / m3_10191); Value line8_10201 = ({ const Value t8982 = get(o_10189, NM(195), SITE(5891)); truthy(t8982) ? t8982 : G.INK_734; }); Value w_10202 = ({ const Value t8983[] = {({ const Value t8984 = get(o_10189, NM(550), SITE(5892)); truthy(t8984) ? t8984 : Value(0.0); })}; call(G.clamp_25, undefined, t8983, uint32_t(1)); }); Value fly3_10203 = ({ const Value t8985[] = {w_10202, Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t8985, uint32_t(3)); }); bool step3_10204 = (({ Value t8986 = get(o_10189, NM(79), SITE(5893)); !equal(t8986, ({ 0.0; undefined; })); }) && less(w_10202, Value(0.3), 0)); Value sexy_10205 = ({ const Value t8987[] = {id_10195, Value(71.0)}; call(G.hash_29, undefined, t8987, uint32_t(2)); });
Value suit2_10206 = get(o_10189, NM(610), SITE(5894)); Value coat3_10207 = ({ const Value t8995 = ({ const Value t8990 = ({ const Value t8989 = ({ const bool t8988 = !truthy(suit2_10206); !t8988 ? Value(t8988) : get(o_10189, NM(255), SITE(5895)); }); !truthy(t8989) ? t8989 : Value(!truthy(chick_10192)); }); !truthy(t8990) ? t8990 : Value(!truthy(get(o_10189, NM(722), SITE(5896)))); }); !truthy(t8995) ? t8995 : ({ Value t8994 = get(q2_10190, NM(780), SITE(5897)); element(t8994, ({ const Value t8991[] = {Value(({ Value t8993 = ({ const Value t8992[] = {id_10195, Value(41.0)}; call(G.hash_29, undefined, t8992, uint32_t(2)); }); (num(t8993) * num(lengthOf(get(q2_10190, NM(780), SITE(5898)), SITE(5899)))); }))}; call(G.floor_696, undefined, t8991, uint32_t(1)); })); }); }); Value C3_10208 = (truthy(chick_10192) ? listed({({ const Value t8996 = get(o_10189, NM(134), SITE(5900)); truthy(t8996) ? t8996 : TX(517); }), TX(518), TX(519), ({ const Value t8997 = get(o_10189, NM(134), SITE(5901)); truthy(t8997) ? t8997 : TX(517); })}) : (truthy(coat3_10207) ? ({ const Value t8998 = coat3_10207; ({ const Value t8999[] = {Value(function(w629, "", 1, {o_10189}, 2))}; invoke(t8998, NM(41), SITE(5902), t8999, uint32_t(1)); }); }) : (truthy(({ const Value t9006 = suit2_10206; truthy(t9006) ? t9006 : ({ const bool t9005 = less(lengthOf(get(q2_10190, NM(780), SITE(5910)), SITE(5911)), Value(1.0), 1); !t9005 ? Value(t9005) : get(o_10189, NM(134), SITE(5912)); }); })) ? listed({get(o_10189, NM(134), SITE(5903)), ({ const Value t9000[] = {get(o_10189, NM(134), SITE(5904)), TX(520), Value(0.22)}; call(G.blend2_702, undefined, t9000, uint32_t(3)); }), ({ const Value t9001[] = {get(o_10189, NM(134), SITE(5905)), TX(520), Value(0.6)}; call(G.blend2_702, undefined, t9001, uint32_t(3)); }), ({ const Value t9002 = get(o_10189, NM(515), SITE(5906)); truthy(t9002) ? t9002 : get(o_10189, NM(134), SITE(5907)); })}) : ({ const Value t9003 = element(get(q2_10190, NM(780), SITE(5908)), 0.0); ({ const Value t9004[] = {Value(function(w630, "", 1, {o_10189}, 2))}; invoke(t9003, NM(41), SITE(5909), t9004, uint32_t(1)); }); })))); Value base9_10210 = element(C3_10208, 0.0); Value back4_10211 = element(C3_10208, 1.0); Value tipc_10212 = element(C3_10208, 2.0); Value headc_10213 = element(C3_10208, 3.0); Value breast_10214 = ({ const Value t9007 = element(C3_10208, 4.0); truthy(t9007) ? t9007 : element(C3_10208, 0.0); }); Value out7_10215 = ({ const Value t9008[] = {base9_10210, TX(427), Value(0.8)}; call(G.blend2_702, undefined, t9008, uint32_t(3)); });
const Value t9009 = listOf(get(q2_10190, NM(169), SITE(5913))); Value bx2_10216 = element(t9009, 0.0); Value by0_10217 = element(t9009, 1.0); Value a2_10218 = element(t9009, 2.0); Value b_10219 = element(t9009, 3.0); Value tilt0_10220 = element(t9009, 4.0); double crouch_10221 = (({ Value t9011 = ({ const Value t9010 = get(o_10189, NM(602), SITE(5914)); truthy(t9010) ? t9010 : Value(0.0); }); (num(t9011) * num(element(get(q2_10190, NM(781), SITE(5915)), 1.0))); }) * 0.5); Value flare_10222 = ({ const Value t9012 = get(o_10189, NM(782), SITE(5916)); truthy(t9012) ? t9012 : Value(0.0); }); double by2_10223 = ({ double t9015 = (num(by0_10217) - crouch_10221); (t9015 + (step3_10204 ? ((num(({ const Value t9013[] = {({ const Value t9014[] = {get(o_10189, NM(79), SITE(5917))}; call(G.sin3_688, undefined, t9014, uint32_t(1)); })}; call(G.abs2_692, undefined, t9013, uint32_t(1)); })) * 0.012) * num(H5_10193)) : 0.0)); }); Value tilt2_10224 = ({ Value t9021 = ({ Value t9018 = ({ const Value t9016[] = {tilt0_10220, Value((0.04 + (num(({ const Value t9017 = get(o_10189, NM(783), SITE(5918)); truthy(t9017) ? t9017 : Value(0.0); })) * 0.35))), fly3_10203}; call(G.mix_26, undefined, t9016, uint32_t(3)); }); add(t9018, Value((num(flare_10222) * 0.85))); }); add(t9021, Value((truthy(({ const bool t9020 = step3_10204; !t9020 ? Value(t9020) : get(q2_10190, NM(784), SITE(5920)); })) ? (0.05 * num(({ const Value t9019[] = {get(o_10189, NM(79), SITE(5919))}; call(G.sin3_688, undefined, t9019, uint32_t(1)); }))) : 0.0))); }); Value ct_10225 = ({ const Value t9022[] = {tilt2_10224}; call(G.cos3_689, undefined, t9022, uint32_t(1)); }); Value st4_10226 = ({ const Value t9023[] = {tilt2_10224}; call(G.sin3_688, undefined, t9023, uint32_t(1)); }); Value legs_10228 = ({ const Value t9024 = get(o_10189, NM(103), SITE(5921)); !t9024.none() ? t9024 : Value((less(w_10202, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10229 = ({ const Value t9025[] = {({ const Value t9026 = get(o_10189, NM(727), SITE(5922)); truthy(t9026) ? t9026 : Value(0.0); })}; call(G.clamp_25, undefined, t9025, uint32_t(1)); }); Value jerk_10230 = ((((near11_10198 && !step3_10204) && !truthy(eat_10229)) && !truthy(w_10202)) ? ({ const Value t9027[] = {id_10195, ({ const Value t9028[] = {Value(({ double t9029 = (num(T4_10196) * 0.9); (t9029 + (num(id_10195) * 0.3)); }))}; call(G.floor_696, undefined, t9028, uint32_t(1)); }), Value(72.0)}; call(G.hash_29, undefined, t9027, uint32_t(3)); }) : Value(0.5)); double bob_10231 = (truthy(({ const bool t9034 = step3_10204; !t9034 ? Value(t9034) : get(q2_10190, NM(124), SITE(5924)); })) ? ({ double t9033 = (0.035 * num(H5_10193)); (t9033 * num(({ const Value t9030 = Value(function(w633, "", 1, {}, 2)); ({ const Value t9031[] = {Value(Jmod(({ Value t9032 = get(o_10189, NM(79), SITE(5923)); (num(t9032) / num(G.PI4_697)); }), 1.0))}; call(t9030, undefined, t9031, uint32_t(1)); }); }))); }) : 0.0); double pick7_10232 = (truthy(eat_10229) ? (0.5 + (0.5 * num(({ const Value t9035[] = {add(Value((num(T4_10196) * 9.0)), id_10195)}; call(G.sin3_688, undefined, t9035, uint32_t(1)); })))) : 0.0); Value preen_10233 = ((((near11_10198 && !step3_10204) && !truthy(eat_10229)) && !truthy(w_10202)) ? ({ const Value t9036[] = {T4_10196, id_10195, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_727, undefined, t9036, uint32_t(8)); }) : Value(0.0));
Value hx7_10234 = add(element(get(q2_10190, NM(155), SITE(5925)), 0.0), Value(bob_10231)); Value hy2_10235 = Value((num(element(get(q2_10190, NM(155), SITE(5926)), 1.0)) - crouch_10221)); Value ha_10236 = Value(((num(jerk_10230) - 0.5) * 0.3));
const Value t9038 = listOf(({ Value t9037 = element(get(q2_10190, NM(785), SITE(5927)), 0.0); f632(t9037, element(get(q2_10190, NM(785), SITE(5928)), 1.0), bx2_10216, ct_10225, st4_10226, by2_10223); })); Value fx2_10237 = element(t9038, 0.0); Value fy2_10238 = element(t9038, 1.0);
(void)(hx7_10234 = ({ const Value t9039[] = {hx7_10234, fx2_10237, fly3_10203}; call(G.mix_26, undefined, t9039, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9040[] = {hy2_10235, fy2_10238, fly3_10203}; call(G.mix_26, undefined, t9040, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9041[] = {ha_10236, Value(({ double t9042 = (num(tilt2_10224) * 0.3); (t9042 + (truthy(flare_10222) ? ((-0.35) * num(flare_10222)) : 0.0)); })), fly3_10203}; call(G.mix_26, undefined, t9041, uint32_t(3)); }));
if (truthy(eat_10229)) {
{
(void)(hx7_10234 = ({ const Value t9043[] = {hx7_10234, ({ Value t9045 = ({ Value t9044 = add(bx2_10216, Value((num(a2_10218) * 0.75))); add(t9044, Value((num(element(get(q2_10190, NM(786), SITE(5929)), 0.0)) * 0.4))); }); add(t9045, Value((0.1 * num(H5_10193)))); }), eat_10229}; call(G.mix_26, undefined, t9043, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9046[] = {hy2_10235, Value(({ double t9048 = ({ double t9047 = (num(element(get(q2_10190, NM(786), SITE(5930)), 0.0)) * 0.8); (t9047 + (num(element(get(q2_10190, NM(155), SITE(5931)), 2.0)) * 0.6)); }); (t9048 + ((0.1 * num(H5_10193)) * (1.0 - pick7_10232))); })), eat_10229}; call(G.mix_26, undefined, t9046, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9049[] = {ha_10236, Value((-1.15)), eat_10229}; call(G.mix_26, undefined, t9049, uint32_t(3)); }));
}
}
if (truthy(preen_10233)) {
{
(void)(hx7_10234 = ({ const Value t9050[] = {hx7_10234, add(bx2_10216, Value((num(a2_10218) * 0.15))), preen_10233}; call(G.mix_26, undefined, t9050, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9051[] = {hy2_10235, Value((by2_10223 + (num(b_10219) * 1.35))), preen_10233}; call(G.mix_26, undefined, t9051, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9052[] = {ha_10236, Value((-0.7)), preen_10233}; call(G.mix_26, undefined, t9052, uint32_t(3)); }));
}
}
double turned3_10239 = (less(preen_10233, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9053 = c2_10184; invoke(t9053, NM(54), SITE(5932), nullptr, uint32_t(0)); });
(void)({ const Value t9054 = c2_10184; ({ const Value t9055[] = {x_10186, y_10187}; invoke(t9054, NM(153), SITE(5933), t9055, uint32_t(2)); }); });
if (truthy(get(o_10189, NM(143), SITE(5934)))) {
(void)({ const Value t9056 = c2_10184; ({ const Value t9057[] = {Value((-num(get(o_10189, NM(143), SITE(5935)))))}; invoke(t9056, NM(526), SITE(5936), t9057, uint32_t(1)); }); });
}
(void)({ const Value t9058 = c2_10184; ({ const Value t9059[] = {Value((num(({ const Value t9060 = get(o_10189, NM(85), SITE(5937)); truthy(t9060) ? t9060 : Value(1.0); })) * m3_10191)), Value((-m3_10191))}; invoke(t9058, NM(128), SITE(5938), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = ({ const Value t9061 = TX(70); set(c2_10184, NM(130), t9061, SITE(5939)); t9061; }); set(c2_10184, NM(129), t9062, SITE(5940)); t9062; });
Value al_10240 = get(c2_10184, NM(151), SITE(5941));
if (truthy(({ const bool t9063 = step3_10204; !t9063 ? Value(t9063) : get(q2_10190, NM(787), SITE(5942)); }))) {
(void)({ const Value t9064 = c2_10184; ({ const Value t9065[] = {Value(0.0), Value((0.035 * num(({ const Value t9066[] = {({ const Value t9067[] = {get(o_10189, NM(79), SITE(5943))}; call(G.sin3_688, undefined, t9067, uint32_t(1)); })}; call(G.abs2_692, undefined, t9066, uint32_t(1)); }))))}; invoke(t9064, NM(153), SITE(5944), t9065, uint32_t(2)); }); });
}
const Value t9068 = listOf(get(q2_10190, NM(781), SITE(5945))); Value lx2_10242 = element(t9068, 0.0); Value heel_10243 = element(t9068, 1.0); Value lt_10244 = element(t9068, 2.0); Value lcol_10245 = element(t9068, 3.0); double hipY_10246 = (num(by0_10217) - (num(b_10219) * 0.55)); Value LEG_10247 = (truthy(suit2_10206) ? get(suit2_10206, NM(742), SITE(5946)) : (truthy(chick_10192) ? TX(521) : f631(lcol_10245, o_10189)));
double L2_10249 = ((num(get(q2_10190, NM(142), SITE(5947))) / 2.0) * 0.9); Value f3_10250 = ({ const Value t9069 = get(o_10189, NM(788), SITE(5948)); truthy(t9069) ? t9069 : Value(0.0); }); Value amp_10251 = ({ const Value t9070 = get(o_10189, NM(449), SITE(5949)); !t9070.none() ? t9070 : Value(0.9); }); double rise_10252 = (less(({ const Value t9072[] = {f3_10250}; call(G.cos3_689, undefined, t9072, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9071[] = {f3_10250}; call(G.cos3_689, undefined, t9071, uint32_t(1)); }))) * num(amp_10251))) : 1.0); Value ph1_10253 = ({ const Value t9073[] = {({ Value t9076 = ({ const Value t9074 = get(q2_10190, NM(789), SITE(5950)); truthy(t9074) ? t9074 : Value(0.1); }); add(t9076, Value((num(amp_10251) * (0.12 + (0.85 * num(({ const Value t9075[] = {f3_10250}; call(G.sin3_688, undefined, t9075, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9077[] = {f3_10250}; call(G.sin3_688, undefined, t9077, uint32_t(1)); }))))), flare_10222}; call(G.mix_26, undefined, t9073, uint32_t(3)); }); Value ph2_10254 = ({ const Value t9078[] = {Value(({ double t9081 = (num(({ const Value t9079 = get(q2_10190, NM(789), SITE(5951)); truthy(t9079) ? t9079 : Value(0.05); })) * 1.2); (t9081 + (num(amp_10251) * (0.05 + (0.95 * num(({ const Value t9080[] = {Value((num(f3_10250) - 0.75))}; call(G.sin3_688, undefined, t9080, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9082[] = {Value((num(f3_10250) - 0.9))}; call(G.sin3_688, undefined, t9082, uint32_t(1)); }))))), flare_10222}; call(G.mix_26, undefined, t9078, uint32_t(3)); }); Value S110_10255 = ({ double t9083 = (num(a2_10218) * 0.5); f632(Value(t9083), Value((num(b_10219) * 0.45)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value S210_10256 = ({ double t9084 = ((-num(a2_10218)) * 0.5); f632(Value(t9084), Value((num(b_10219) * 0.3)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value F6_10257 = ({ double t9085 = ((-num(a2_10218)) * 1.12); f632(Value(t9085), Value((num(b_10219) * 0.1)), bx2_10216, ct_10225, st4_10226, by2_10223); });


if (less(w_10202, Value(0.02), 1)) {
(void)f636(true, L2_10249, rise_10252, S110_10255, a2_10218, flare_10222, ph1_10253, ph2_10254, w_10202, b_10219, F6_10257, q2_10190, S210_10256, c2_10184, near11_10198, back4_10211, fine_10197, tipc_10212, lw_10200, al_10240, line8_10201, o_10189);
}
(void)f635(true, lx2_10242, bx2_10216, b_10219, H5_10193, legs_10228, q2_10190, a2_10218, heel_10243, by2_10223, hipY_10246, step3_10204, o_10189, crouch_10221, LEG_10247, c2_10184, lt_10244, chick_10192, m3_10191, fine_10197, ct_10225, st4_10226);
(void)f637(q2_10190, flare_10222, fly3_10203, a2_10218, b_10219, w_10202, tilt2_10224, c2_10184, name_10185, base9_10210, tipc_10212, back4_10211, near11_10198, lw_10200, bx2_10216, ct_10225, st4_10226, by2_10223, fine_10197, al_10240, line8_10201);
(void)f635(false, lx2_10242, bx2_10216, b_10219, H5_10193, legs_10228, q2_10190, a2_10218, heel_10243, by2_10223, hipY_10246, step3_10204, o_10189, crouch_10221, LEG_10247, c2_10184, lt_10244, chick_10192, m3_10191, fine_10197, ct_10225, st4_10226);
Value N1_10260 = ({ double t9086 = (num(a2_10218) * 0.62); f632(Value(t9086), Value((num(b_10219) * 0.28)), bx2_10216, ct_10225, st4_10226, by2_10223); }); double hr_10261 = ({ Value t9087 = element(get(q2_10190, NM(155), SITE(5952)), 2.0); (num(t9087) * (truthy(chick_10192) ? 1.25 : 1.0)); }); Value ends4_10262 = listed({Value((num(hx7_10234) - ((hr_10261 * 0.3) * turned3_10239))), Value((num(hy2_10235) - (hr_10261 * 0.35)))});
(void)({ const Value t9088 = c2_10184; invoke(t9088, NM(132), SITE(5953), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)f638(q2_10190, eat_10229, fly3_10203, N1_10260, ends4_10262, H5_10193, c2_10184, a2_10218, b_10219, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9089 = c2_10184; ({ const Value t9090[] = {add(hx7_10234, Value(hr_10261)), hy2_10235}; invoke(t9089, NM(139), SITE(5954), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = c2_10184; ({ const Value t9092[] = {hx7_10234, hy2_10235, Value(hr_10261), Value(0.0), Value(G.TAU15_687)}; invoke(t9091, NM(146), SITE(5955), t9092, uint32_t(5)); }); });
(void)f634(2.0, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9093 = c2_10184; invoke(t9093, NM(132), SITE(5956), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9094 = breast_10214; set(c2_10184, NM(49), t9094, SITE(5957)); t9094; });
(void)({ const Value t9095 = c2_10184; invoke(t9095, NM(134), SITE(5958), nullptr, uint32_t(0)); });
(void)({ const Value t9096 = c2_10184; invoke(t9096, NM(132), SITE(5959), nullptr, uint32_t(0)); });
(void)f638(q2_10190, eat_10229, fly3_10203, N1_10260, ends4_10262, H5_10193, c2_10184, a2_10218, b_10219, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9098 = (truthy(get(q2_10190, NM(630), SITE(5961))) ? headc_10213 : (truthy(({ const Value t9097 = get(q2_10190, NM(790), SITE(5960)); truthy(t9097) ? t9097 : element(C3_10208, 4.0); })) ? headc_10213 : base9_10210)); set(c2_10184, NM(49), t9098, SITE(5962)); t9098; });
(void)({ const Value t9099 = c2_10184; invoke(t9099, NM(134), SITE(5963), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9100 = get(q2_10190, NM(630), SITE(5964)); !truthy(t9100) ? t9100 : Value(fine_10197); }))) {
{
(void)({ const Value t9101 = c2_10184; invoke(t9101, NM(132), SITE(5965), nullptr, uint32_t(0)); });
Value p_10335 = ({ double t9102 = (num(a2_10218) * 0.72); f632(Value(t9102), Value((num(b_10219) * 0.5)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9103 = c2_10184; ({ const Value t9104[] = {element(p_10335, 0.0), element(p_10335, 1.0), Value((num(b_10219) * 0.42)), Value((num(b_10219) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU15_687)}; invoke(t9103, NM(133), SITE(5966), t9104, uint32_t(7)); }); });
(void)({ const Value t9106 = (truthy(get(q2_10190, NM(714), SITE(5967))) ? base9_10210 : ({ const Value t9105[] = {back4_10211, TX(522), Value(0.15)}; call(G.blend2_702, undefined, t9105, uint32_t(3)); })); set(c2_10184, NM(49), t9106, SITE(5968)); t9106; });
(void)({ const Value t9107 = c2_10184; invoke(t9107, NM(134), SITE(5969), nullptr, uint32_t(0)); });
}
}
if (fine_10197) {
{
Value G14_10336 = ({ const Value t9108 = c2_10184; ({ const Value t9109[] = {Value(0.0), add(Value(by2_10223), b_10219), Value(0.0), Value((by2_10223 - num(b_10219)))}; invoke(t9108, NM(225), SITE(5970), t9109, uint32_t(4)); }); });
(void)({ const Value t9110 = G14_10336; ({ const Value t9111[] = {Value(0.0), TX(514)}; invoke(t9110, NM(226), SITE(5971), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = G14_10336; ({ const Value t9113[] = {Value(0.5), TX(444)}; invoke(t9112, NM(226), SITE(5972), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = G14_10336; ({ const Value t9115[] = {Value(1.0), TX(445)}; invoke(t9114, NM(226), SITE(5973), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_10184; invoke(t9116, NM(132), SITE(5974), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9117 = G14_10336; set(c2_10184, NM(49), t9117, SITE(5975)); t9117; });
(void)({ const Value t9118 = c2_10184; invoke(t9118, NM(134), SITE(5976), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9119 = get(q2_10190, NM(714), SITE(5977)); !truthy(t9119) ? t9119 : Value(!truthy(w_10202)); }))) {
{
(void)({ const Value t9120 = c2_10184; invoke(t9120, NM(132), SITE(5978), nullptr, uint32_t(0)); });
(void)({ const Value t9121 = c2_10184; ({ const Value t9122[] = {add(element(N1_10260, 0.0), Value(0.05)), add(element(N1_10260, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU15_687)}; invoke(t9121, NM(133), SITE(5979), t9122, uint32_t(7)); }); });
(void)({ const Value t9123 = f631(TX(523), o_10189); set(c2_10184, NM(49), t9123, SITE(5980)); t9123; });
(void)({ const Value t9124 = c2_10184; invoke(t9124, NM(134), SITE(5981), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10202, Value(0.45), 0)) {
{
double k_10337 = (1.0 - (num(w_10202) / 0.45)); Value s1_10338 = ({ double t9125 = (num(a2_10218) * 0.55); f632(Value(t9125), Value((num(b_10219) * 0.35)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value e_10339 = ({ double t9126 = ((-num(a2_10218)) * 1.18); f632(Value(t9126), Value(((-num(b_10219)) * 0.02)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value lo_10340 = ({ double t9127 = ((-num(a2_10218)) * 0.1); f632(Value(t9127), Value(((-num(b_10219)) * 0.62)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value hi_10341 = ({ double t9128 = ((-num(a2_10218)) * 0.1); f632(Value(t9128), Value((num(b_10219) * 0.98)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const double t9129 = (num(al_10240) * k_10337); set(c2_10184, NM(151), Value(t9129), SITE(5982)); t9129; });
(void)({ const Value t9130 = c2_10184; invoke(t9130, NM(132), SITE(5983), nullptr, uint32_t(0)); });
(void)({ const Value t9131 = c2_10184; ({ Arr* t9132 = array(1); spread(t9132, s1_10338); const Value t9132r = invoke(t9131, NM(139), SITE(5984), t9132->a, uint32_t(t9132->n)); keep(t9132); t9132r; }); });
(void)({ const Value t9133[] = {c2_10184, element(hi_10341, 0.0), element(hi_10341, 1.0), e_10339}; call(G.curveTo_738, undefined, t9133, uint32_t(4)); });
(void)({ const Value t9134[] = {c2_10184, element(lo_10340, 0.0), element(lo_10340, 1.0), s1_10338}; call(G.curveTo_738, undefined, t9134, uint32_t(4)); });
(void)({ const Value t9135 = c2_10184; invoke(t9135, NM(137), SITE(5985), nullptr, uint32_t(0)); });
(void)({ const Value t9136 = back4_10211; set(c2_10184, NM(49), t9136, SITE(5986)); t9136; });
(void)({ const Value t9137 = c2_10184; invoke(t9137, NM(134), SITE(5987), nullptr, uint32_t(0)); });
if (fine_10197) {
{
(void)({ const Value t9138 = c2_10184; invoke(t9138, NM(54), SITE(5988), nullptr, uint32_t(0)); });
(void)({ const Value t9139 = c2_10184; invoke(t9139, NM(254), SITE(5989), nullptr, uint32_t(0)); });
Value d_10342 = f632(Value(((-num(a2_10218)) * 0.55)), Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9140 = c2_10184; invoke(t9140, NM(132), SITE(5990), nullptr, uint32_t(0)); });
(void)({ const Value t9141 = c2_10184; ({ Arr* t9142 = array(1); spread(t9142, d_10342); const Value t9142r = invoke(t9141, NM(139), SITE(5991), t9142->a, uint32_t(t9142->n)); keep(t9142); t9142r; }); });
(void)({ const Value t9143 = c2_10184; ({ Arr* t9144 = array(1); spread(t9144, ({ double t9145 = ((-num(a2_10218)) * 1.3); f632(Value(t9145), Value((num(b_10219) * 0.7)), bx2_10216, ct_10225, st4_10226, by2_10223); })); const Value t9144r = invoke(t9143, NM(138), SITE(5992), t9144->a, uint32_t(t9144->n)); keep(t9144); t9144r; }); });
(void)({ const Value t9146 = c2_10184; ({ Arr* t9147 = array(1); spread(t9147, ({ double t9148 = ((-num(a2_10218)) * 1.3); f632(Value(t9148), Value(((-num(b_10219)) * 0.7)), bx2_10216, ct_10225, st4_10226, by2_10223); })); const Value t9147r = invoke(t9146, NM(138), SITE(5993), t9147->a, uint32_t(t9147->n)); keep(t9147); t9147r; }); });
(void)({ const Value t9149 = c2_10184; invoke(t9149, NM(137), SITE(5994), nullptr, uint32_t(0)); });
(void)({ const Value t9150 = tipc_10212; set(c2_10184, NM(49), t9150, SITE(5995)); t9150; });
(void)({ const Value t9151 = c2_10184; invoke(t9151, NM(134), SITE(5996), nullptr, uint32_t(0)); });
if (near11_10198) {
{
(void)({ const Value t9152 = TX(524); set(c2_10184, NM(131), t9152, SITE(5997)); t9152; });
(void)({ const double t9153 = lw_10200; set(c2_10184, NM(135), Value(t9153), SITE(5998)); t9153; });
(void)({ const Value t9154 = c2_10184; invoke(t9154, NM(132), SITE(5999), nullptr, uint32_t(0)); });
for (Walk t9155(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9155.next();) { Value v_10343 = t9155.now();
{
Value p_10344 = ({ double t9156 = (num(a2_10218) * 0.3); f632(Value(t9156), Value((num(b_10219) * num(v_10343))), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value r_10345 = ({ double t9157 = ((-num(a2_10218)) * 0.3); f632(Value(t9157), Value((num(b_10219) * (num(v_10343) - 0.12))), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value z_10346 = ({ double t9158 = ((-num(a2_10218)) * 1.05); f632(Value(t9158), Value((num(b_10219) * ((num(v_10343) * 0.25) - 0.02))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9159 = c2_10184; ({ Arr* t9160 = array(1); spread(t9160, p_10344); const Value t9160r = invoke(t9159, NM(139), SITE(6000), t9160->a, uint32_t(t9160->n)); keep(t9160); t9160r; }); });
(void)({ const Value t9161[] = {c2_10184, element(r_10345, 0.0), element(r_10345, 1.0), z_10346}; call(G.curveTo_738, undefined, t9161, uint32_t(4)); });
}
}
(void)({ const Value t9162 = c2_10184; invoke(t9162, NM(136), SITE(6001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9163 = c2_10184; invoke(t9163, NM(61), SITE(6002), nullptr, uint32_t(0)); });
(void)f634(0.9, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
}
}
(void)({ const Value t9164 = al_10240; set(c2_10184, NM(151), t9164, SITE(6003)); t9164; });
}
}
if (truthy(({ const Value t9165 = get(q2_10190, NM(791), SITE(6004)); !truthy(t9165) ? t9165 : Value(near11_10198); }))) {
{
(void)({ const Value t9166 = TX(525); set(c2_10184, NM(49), t9166, SITE(6005)); t9166; });
(void)({ const Value t9167 = c2_10184; invoke(t9167, NM(132), SITE(6006), nullptr, uint32_t(0)); });
{ double i_10347 = 0.0;
for (; (i_10347 < 34.0); (i_10347 = (i_10347 + 1.0))) {
{
Value p_10348 = ({ double t9171 = (num(a2_10218) * ((-0.85) + (1.5 * num(({ const Value t9169[] = {Value(3.0), Value(i_10347)}; call(G.hash_29, undefined, t9169, uint32_t(2)); }))))); f632(Value(t9171), Value((num(b_10219) * ((-0.7) + (1.4 * num(({ const Value t9170[] = {Value(4.0), Value(i_10347)}; call(G.hash_29, undefined, t9170, uint32_t(2)); })))))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9172 = c2_10184; ({ const Value t9173[] = {add(element(p_10348, 0.0), Value(0.007)), element(p_10348, 1.0)}; invoke(t9172, NM(139), SITE(6007), t9173, uint32_t(2)); }); });
(void)({ const Value t9174 = c2_10184; ({ const Value t9175[] = {element(p_10348, 0.0), element(p_10348, 1.0), Value(0.007), Value(0.0), Value(G.TAU15_687)}; invoke(t9174, NM(146), SITE(6008), t9175, uint32_t(5)); }); });
}
} }
(void)({ const Value t9176 = c2_10184; invoke(t9176, NM(134), SITE(6009), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9178 = ({ const Value t9177 = get(q2_10190, NM(792), SITE(6010)); truthy(t9177) ? t9177 : get(q2_10190, NM(768), SITE(6011)); }); !truthy(t9178) ? t9178 : Value(near11_10198); }))) {
{
(void)({ const Value t9179 = TX(526); set(c2_10184, NM(131), t9179, SITE(6012)); t9179; });
(void)({ const double t9180 = 0.008; set(c2_10184, NM(135), Value(t9180), SITE(6013)); t9180; });
(void)({ const Value t9181 = c2_10184; invoke(t9181, NM(132), SITE(6014), nullptr, uint32_t(0)); });
{ double i_10349 = 0.0;
for (; (i_10349 < 12.0); (i_10349 = (i_10349 + 1.0))) {
{
Value p_10350 = ({ double t9185 = (num(a2_10218) * ((-0.6) + (1.1 * num(({ const Value t9183[] = {Value(3.0), Value(i_10349)}; call(G.hash_29, undefined, t9183, uint32_t(2)); }))))); f632(Value(t9185), Value((num(b_10219) * ((-0.3) + (0.8 * num(({ const Value t9184[] = {Value(4.0), Value(i_10349)}; call(G.hash_29, undefined, t9184, uint32_t(2)); })))))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9186 = c2_10184; ({ const Value t9187[] = {element(p_10350, 0.0), element(p_10350, 1.0)}; invoke(t9186, NM(139), SITE(6015), t9187, uint32_t(2)); }); });
(void)({ const Value t9188 = c2_10184; ({ const Value t9189[] = {Value((num(element(p_10350, 0.0)) - 0.02)), Value((num(element(p_10350, 1.0)) - 0.004))}; invoke(t9188, NM(138), SITE(6016), t9189, uint32_t(2)); }); });
}
} }
(void)({ const Value t9190 = c2_10184; invoke(t9190, NM(136), SITE(6017), nullptr, uint32_t(0)); });
}
}
Value hd_10265 = ha_10236;
(void)({ const Value t9191 = c2_10184; invoke(t9191, NM(54), SITE(6018), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_10184; ({ const Value t9193[] = {hx7_10234, hy2_10235}; invoke(t9192, NM(153), SITE(6019), t9193, uint32_t(2)); }); });
(void)({ const Value t9194 = c2_10184; ({ const Value t9195[] = {Value(turned3_10239), Value(1.0)}; invoke(t9194, NM(128), SITE(6020), t9195, uint32_t(2)); }); });
(void)({ const Value t9196 = c2_10184; ({ const Value t9197[] = {hd_10265}; invoke(t9196, NM(526), SITE(6021), t9197, uint32_t(1)); }); });
const Value t9198 = listOf(get(q2_10190, NM(786), SITE(6022))); Value bl0_10266 = element(t9198, 0.0); Value bh_10267 = element(t9198, 1.0); Value bk_10268 = element(t9198, 2.0); Value bc_10269 = element(t9198, 3.0); Value bl_10270 = (truthy(chick_10192) ? Value((num(bl0_10266) * 1.4)) : bl0_10266); Value BC_10271 = (truthy(suit2_10206) ? ({ const Value t9199[] = {f631(bc_10269, o_10189), TX(527), Value(0.1)}; call(G.blend2_702, undefined, t9199, uint32_t(3)); }) : (truthy(chick_10192) ? TX(528) : f631(bc_10269, o_10189))); double X02_10272 = (hr_10261 * 0.72);
(void)({ const Value t9200 = c2_10184; invoke(t9200, NM(132), SITE(6023), nullptr, uint32_t(0)); });
if (equal(bk_10268, TX(529))) {
{
(void)({ const Value t9201 = c2_10184; ({ const Value t9202[] = {Value(X02_10272), Value((num(bh_10267) * 0.7))}; invoke(t9201, NM(139), SITE(6024), t9202, uint32_t(2)); }); });
(void)({ const Value t9203 = c2_10184; ({ const Value t9204[] = {add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.15))}; invoke(t9203, NM(138), SITE(6025), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_10184; ({ const Value t9206[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.7))}; invoke(t9205, NM(138), SITE(6026), t9206, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(530))) {
{
(void)({ const Value t9207 = c2_10184; ({ const Value t9208[] = {Value(X02_10272), Value((num(bh_10267) * 0.5))}; invoke(t9207, NM(139), SITE(6027), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_10184; ({ const Value t9210[] = {Value((X02_10272 + (num(bl_10270) * 0.8))), Value((num(bh_10267) * 0.55)), add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.35))}; invoke(t9209, NM(322), SITE(6028), t9210, uint32_t(4)); }); });
(void)({ const Value t9211 = c2_10184; ({ const Value t9212[] = {Value((X02_10272 + (num(bl_10270) * 0.8))), Value(((-num(bh_10267)) * 0.4))}; invoke(t9211, NM(138), SITE(6029), t9212, uint32_t(2)); }); });
(void)({ const Value t9213 = c2_10184; ({ const Value t9214[] = {Value((X02_10272 + (num(bl_10270) * 0.7))), Value(((-num(bh_10267)) * 0.7))}; invoke(t9213, NM(138), SITE(6030), t9214, uint32_t(2)); }); });
(void)({ const Value t9215 = c2_10184; ({ const Value t9216[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.5))}; invoke(t9215, NM(138), SITE(6031), t9216, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(460))) {
{
(void)({ const Value t9217 = c2_10184; ({ const Value t9218[] = {Value((X02_10272 * 0.8)), Value((num(bh_10267) * 0.75))}; invoke(t9217, NM(139), SITE(6032), t9218, uint32_t(2)); }); });
(void)({ const Value t9219 = c2_10184; ({ const Value t9220[] = {Value((X02_10272 + (num(bl_10270) * 1.1))), Value((num(bh_10267) * 0.8)), Value((X02_10272 + (num(bl_10270) * 0.85))), Value(((-num(bh_10267)) * 0.95))}; invoke(t9219, NM(322), SITE(6033), t9220, uint32_t(4)); }); });
(void)({ const Value t9221 = c2_10184; ({ const Value t9222[] = {Value((X02_10272 + (num(bl_10270) * 0.5))), Value(((-num(bh_10267)) * 0.3))}; invoke(t9221, NM(138), SITE(6034), t9222, uint32_t(2)); }); });
(void)({ const Value t9223 = c2_10184; ({ const Value t9224[] = {Value((X02_10272 * 0.8)), Value(((-num(bh_10267)) * 0.6))}; invoke(t9223, NM(138), SITE(6035), t9224, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(531))) {
{
(void)({ const Value t9225 = c2_10184; ({ const Value t9226[] = {Value(X02_10272), Value((num(bh_10267) * 0.6))}; invoke(t9225, NM(139), SITE(6036), t9226, uint32_t(2)); }); });
(void)({ const Value t9227 = c2_10184; ({ const Value t9228[] = {add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.3))}; invoke(t9227, NM(138), SITE(6037), t9228, uint32_t(2)); }); });
(void)({ const Value t9229 = c2_10184; ({ const Value t9230[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.6))}; invoke(t9229, NM(138), SITE(6038), t9230, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(532))) {
{
(void)({ const Value t9231 = c2_10184; ({ const Value t9232[] = {Value((X02_10272 * 0.9)), Value((num(bh_10267) * 0.7))}; invoke(t9231, NM(139), SITE(6039), t9232, uint32_t(2)); }); });
(void)({ const Value t9233 = c2_10184; ({ const Value t9234[] = {Value((X02_10272 + (num(bl_10270) * 0.7))), Value((num(bh_10267) * 0.8)), add(Value(X02_10272), bl_10270), Value(((-num(bl_10270)) * 0.42))}; invoke(t9233, NM(322), SITE(6040), t9234, uint32_t(4)); }); });
(void)({ const Value t9235 = c2_10184; ({ const Value t9236[] = {Value((X02_10272 + (num(bl_10270) * 0.5))), Value(((-num(bh_10267)) * 0.4)), Value((X02_10272 * 0.9)), Value(((-num(bh_10267)) * 0.7))}; invoke(t9235, NM(322), SITE(6041), t9236, uint32_t(4)); }); });
}
}
if (equal(bk_10268, TX(144))) {
{
(void)({ const Value t9237 = c2_10184; ({ const Value t9238[] = {Value((X02_10272 * 0.85)), Value((num(bh_10267) * 0.75))}; invoke(t9237, NM(139), SITE(6042), t9238, uint32_t(2)); }); });
(void)({ const Value t9239 = c2_10184; ({ const Value t9240[] = {Value((X02_10272 + (num(bl_10270) * 0.4))), Value(((-num(bh_10267)) * 0.05)), add(Value(X02_10272), bl_10270), Value((num(bh_10267) * 0.02))}; invoke(t9239, NM(322), SITE(6043), t9240, uint32_t(4)); }); });
(void)({ const Value t9241 = c2_10184; ({ const Value t9242[] = {Value((X02_10272 + (num(bl_10270) * 1.12))), Value(((-num(bh_10267)) * 0.4)), Value((X02_10272 + (num(bl_10270) * 0.9))), Value(((-num(bh_10267)) * 0.5))}; invoke(t9241, NM(322), SITE(6044), t9242, uint32_t(4)); }); });
(void)({ const Value t9243 = c2_10184; ({ const Value t9244[] = {Value((X02_10272 * 0.85)), Value(((-num(bh_10267)) * 0.65))}; invoke(t9243, NM(138), SITE(6045), t9244, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(533))) {
{
double d_10351 = (((-0.62) * (1.0 - num(fly3_10203))) - 0.18);
(void)({ const Value t9245 = c2_10184; ({ const Value t9246[] = {Value((d_10351 * (truthy(eat_10229) ? 0.3 : 1.0)))}; invoke(t9245, NM(526), SITE(6046), t9246, uint32_t(1)); }); });
(void)({ const Value t9247 = c2_10184; ({ const Value t9248[] = {Value((X02_10272 * 0.6)), Value((num(bh_10267) * 0.5))}; invoke(t9247, NM(139), SITE(6047), t9248, uint32_t(2)); }); });
(void)({ const Value t9249 = c2_10184; ({ const Value t9250[] = {add(Value(X02_10272), bl_10270), Value((num(bh_10267) * 0.1))}; invoke(t9249, NM(138), SITE(6048), t9250, uint32_t(2)); }); });
(void)({ const Value t9251 = c2_10184; ({ const Value t9252[] = {Value((X02_10272 + (num(bl_10270) * 1.02))), Value(((-num(bh_10267)) * 0.3))}; invoke(t9251, NM(138), SITE(6049), t9252, uint32_t(2)); }); });
(void)({ const Value t9253 = c2_10184; ({ const Value t9254[] = {Value((X02_10272 + (num(bl_10270) * 0.35))), Value(((-num(bh_10267)) * 1.5)), Value((X02_10272 * 0.4)), Value(((-num(bh_10267)) * 0.9))}; invoke(t9253, NM(322), SITE(6050), t9254, uint32_t(4)); }); });
}
}
(void)({ const Value t9255 = c2_10184; invoke(t9255, NM(137), SITE(6051), nullptr, uint32_t(0)); });
(void)f634(1.7, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9256 = BC_10271; set(c2_10184, NM(49), t9256, SITE(6052)); t9256; });
(void)({ const Value t9257 = c2_10184; invoke(t9257, NM(134), SITE(6053), nullptr, uint32_t(0)); });
if ((near11_10198 && !equal(bk_10268, TX(529)))) {
{
(void)({ const Value t9258 = c2_10184; invoke(t9258, NM(132), SITE(6054), nullptr, uint32_t(0)); });
(void)({ const Value t9259 = c2_10184; ({ const Value t9260[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.05))}; invoke(t9259, NM(139), SITE(6055), t9260, uint32_t(2)); }); });
if (equal(bk_10268, TX(532))) {
(void)({ const Value t9261 = c2_10184; ({ const Value t9262[] = {Value((X02_10272 + (num(bl_10270) * 0.6))), Value((num(bh_10267) * 0.15)), Value((X02_10272 + (num(bl_10270) * 0.95))), Value(((-num(bl_10270)) * 0.36))}; invoke(t9261, NM(322), SITE(6056), t9262, uint32_t(4)); }); });
} else {
(void)({ const Value t9263 = c2_10184; ({ const Value t9264[] = {Value((X02_10272 + (num(bl_10270) * 0.9))), Value(((-num(bh_10267)) * 0.2))}; invoke(t9263, NM(138), SITE(6057), t9264, uint32_t(2)); }); });
}
(void)({ const Value t9265 = TX(534); set(c2_10184, NM(131), t9265, SITE(6058)); t9265; });
(void)({ const double t9266 = (lw_10200 * 0.9); set(c2_10184, NM(135), Value(t9266), SITE(6059)); t9266; });
(void)({ const Value t9267 = c2_10184; invoke(t9267, NM(136), SITE(6060), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10268, TX(530)) && near11_10198)) {
{
(void)({ const Value t9268 = c2_10184; invoke(t9268, NM(132), SITE(6061), nullptr, uint32_t(0)); });
(void)({ const Value t9269 = c2_10184; ({ const Value t9270[] = {Value((X02_10272 + (num(bl_10270) * 0.74))), Value(((-num(bh_10267)) * 0.4)), Value((num(bh_10267) * 0.22)), Value(0.0), Value(G.TAU15_687)}; invoke(t9269, NM(146), SITE(6062), t9270, uint32_t(5)); }); });
(void)({ const Value t9271 = f631(TX(535), o_10189); set(c2_10184, NM(49), t9271, SITE(6063)); t9271; });
(void)({ const Value t9272 = c2_10184; invoke(t9272, NM(134), SITE(6064), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10268, TX(533))) {
(void)({ const Value t9273 = c2_10184; ({ const Value t9274[] = {Value(({ double t9275 = (-(((-0.62) * (1.0 - num(fly3_10203))) - 0.18)); (t9275 * (truthy(eat_10229) ? 0.3 : 1.0)); }))}; invoke(t9273, NM(526), SITE(6065), t9274, uint32_t(1)); }); });
}
(void)({ const Value t9276 = c2_10184; invoke(t9276, NM(132), SITE(6066), nullptr, uint32_t(0)); });
(void)({ const Value t9277 = c2_10184; ({ const Value t9278[] = {Value(((-hr_10261) * 0.05)), Value(0.0), Value((hr_10261 * 1.06)), Value((hr_10261 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9277, NM(133), SITE(6067), t9278, uint32_t(7)); }); });
(void)({ const Value t9279 = headc_10213; set(c2_10184, NM(49), t9279, SITE(6068)); t9279; });
(void)({ const Value t9280 = c2_10184; invoke(t9280, NM(134), SITE(6069), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9281 = get(q2_10190, NM(613), SITE(6070)); !truthy(t9281) ? t9281 : Value(near11_10198); }))) {
{
(void)({ const Value t9282 = c2_10184; invoke(t9282, NM(132), SITE(6071), nullptr, uint32_t(0)); });
(void)({ const Value t9283 = c2_10184; ({ const Value t9284[] = {Value((hr_10261 * 0.35)), Value(((-hr_10261) * 0.05)), Value((hr_10261 * 0.5)), Value((hr_10261 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9283, NM(133), SITE(6072), t9284, uint32_t(7)); }); });
(void)({ const Value t9285 = f631(TX(536), o_10189); set(c2_10184, NM(49), t9285, SITE(6073)); t9285; });
(void)({ const Value t9286 = c2_10184; invoke(t9286, NM(134), SITE(6074), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10190, NM(565), SITE(6075)))) {
{
(void)({ const Value t9287 = c2_10184; invoke(t9287, NM(132), SITE(6076), nullptr, uint32_t(0)); });
(void)({ const Value t9288 = c2_10184; ({ const Value t9289[] = {Value((hr_10261 * 0.25)), Value((hr_10261 * 0.5)), Value((hr_10261 * 0.75)), Value((hr_10261 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU15_687)}; invoke(t9288, NM(133), SITE(6077), t9289, uint32_t(7)); }); });
(void)({ const Value t9290 = f631(get(q2_10190, NM(565), SITE(6078)), o_10189); set(c2_10184, NM(49), t9290, SITE(6079)); t9290; });
(void)({ const Value t9291 = c2_10184; invoke(t9291, NM(134), SITE(6080), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9293 = ({ const Value t9292 = get(q2_10190, NM(779), SITE(6081)); !truthy(t9292) ? t9292 : Value(!truthy(chick_10192)); }); !truthy(t9293) ? t9293 : Value(fine_10197); }))) {
{
bool rooster2_10352 = less(sexy_10205, Value(0.25), 0); double z_10353 = (rooster2_10352 ? 1.5 : 0.85);
(void)({ const Value t9294 = f631(TX(537), o_10189); set(c2_10184, NM(49), t9294, SITE(6082)); t9294; });
(void)({ const Value t9295 = c2_10184; invoke(t9295, NM(132), SITE(6083), nullptr, uint32_t(0)); });
for (Walk t9296(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9296.next();) { const Value t9297 = listOf(t9296.now()); Value X_10354 = element(t9297, 0.0); Value Y_10355 = element(t9297, 1.0); Value r_10356 = element(t9297, 2.0);
{
(void)({ const Value t9298 = c2_10184; ({ const Value t9299[] = {Value(({ double t9300 = (num(X_10354) * hr_10261); (t9300 + ((num(r_10356) * hr_10261) * z_10353)); })), Value(((num(Y_10355) * hr_10261) * (0.9 + (z_10353 * 0.1))))}; invoke(t9298, NM(139), SITE(6084), t9299, uint32_t(2)); }); });
(void)({ const Value t9301 = c2_10184; ({ const Value t9302[] = {Value((num(X_10354) * hr_10261)), Value(((num(Y_10355) * hr_10261) * (0.9 + (z_10353 * 0.1)))), Value(((num(r_10356) * hr_10261) * z_10353)), Value(0.0), Value(G.TAU15_687)}; invoke(t9301, NM(146), SITE(6085), t9302, uint32_t(5)); }); });
}
}
(void)({ const Value t9303 = c2_10184; ({ const Value t9304[] = {Value((hr_10261 * 0.85)), Value(((-hr_10261) * 0.85)), Value(((hr_10261 * 0.28) * z_10353)), Value(((hr_10261 * 0.45) * z_10353)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9303, NM(133), SITE(6086), t9304, uint32_t(7)); }); });
(void)({ const Value t9305 = c2_10184; invoke(t9305, NM(134), SITE(6087), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9306 = get(q2_10190, NM(793), SITE(6088)); !truthy(t9306) ? t9306 : Value(fine_10197); }))) {
{
(void)({ const Value t9307 = f631(TX(538), o_10189); set(c2_10184, NM(49), t9307, SITE(6089)); t9307; });
(void)({ const Value t9308 = c2_10184; invoke(t9308, NM(132), SITE(6090), nullptr, uint32_t(0)); });
(void)({ const Value t9309 = c2_10184; ({ const Value t9310[] = {Value((hr_10261 * 0.5)), Value(((-hr_10261) * 1.1)), Value((hr_10261 * 0.3)), Value((hr_10261 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9309, NM(133), SITE(6091), t9310, uint32_t(7)); }); });
(void)({ const Value t9311 = c2_10184; invoke(t9311, NM(134), SITE(6092), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9312 = get(q2_10190, NM(531), SITE(6093)); !truthy(t9312) ? t9312 : Value(fine_10197); }))) {
{
(void)({ const Value t9313 = c2_10184; invoke(t9313, NM(132), SITE(6094), nullptr, uint32_t(0)); });
(void)({ const Value t9314 = c2_10184; ({ const Value t9315[] = {Value((hr_10261 * 0.3)), Value((hr_10261 * 0.85))}; invoke(t9314, NM(139), SITE(6095), t9315, uint32_t(2)); }); });
(void)({ const Value t9316 = c2_10184; ({ const Value t9317[] = {Value((-hr_10261)), Value((hr_10261 * 1.3)), Value(((-hr_10261) * 2.4)), Value((hr_10261 * (truthy(get(q2_10190, NM(792), SITE(6096))) ? 1.3 : 0.35)))}; invoke(t9316, NM(322), SITE(6097), t9317, uint32_t(4)); }); });
(void)({ const Value t9318 = c2_10184; ({ const Value t9319[] = {Value(((-hr_10261) * 1.2)), Value((hr_10261 * 0.5)), Value(((-hr_10261) * 0.6)), Value((hr_10261 * 0.3))}; invoke(t9318, NM(322), SITE(6098), t9319, uint32_t(4)); }); });
(void)({ const Value t9320 = c2_10184; invoke(t9320, NM(137), SITE(6099), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = (truthy(get(q2_10190, NM(792), SITE(6100))) ? back4_10211 : tipc_10212); set(c2_10184, NM(49), t9321, SITE(6101)); t9321; });
(void)({ const Value t9322 = c2_10184; invoke(t9322, NM(134), SITE(6102), nullptr, uint32_t(0)); });
}
}
if (fine_10197) {
{
double X_10357 = (hr_10261 * 0.32); double Y_10358 = (hr_10261 * 0.18); Value r_10359 = ({ const Value t9323[] = {Value((hr_10261 * (truthy(chick_10192) ? 0.22 : 0.17))), Value((0.55 / m3_10191))}; call(G.max3_691, undefined, t9323, uint32_t(2)); });
if (((Jmod(({ double t9324 = (num(T4_10196) * 0.31); (t9324 + (num(id_10195) * 0.211)); }), 1.0) < 0.025) && near11_10198)) {
{
(void)({ const Value t9325 = c2_10184; invoke(t9325, NM(132), SITE(6103), nullptr, uint32_t(0)); });
(void)({ const Value t9326 = c2_10184; ({ const Value t9327[] = {Value((X_10357 - num(r_10359))), Value(Y_10358)}; invoke(t9326, NM(139), SITE(6104), t9327, uint32_t(2)); }); });
(void)({ const Value t9328 = c2_10184; ({ const Value t9329[] = {add(Value(X_10357), r_10359), Value(Y_10358)}; invoke(t9328, NM(138), SITE(6105), t9329, uint32_t(2)); }); });
(void)({ const Value t9330 = out7_10215; set(c2_10184, NM(131), t9330, SITE(6106)); t9330; });
(void)({ const double t9331 = (num(r_10359) * 0.6); set(c2_10184, NM(135), Value(t9331), SITE(6107)); t9331; });
(void)({ const Value t9332 = c2_10184; invoke(t9332, NM(136), SITE(6108), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10199) {
{
(void)({ const Value t9333 = c2_10184; invoke(t9333, NM(132), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9334 = c2_10184; ({ const Value t9335[] = {Value(X_10357), Value(Y_10358), Value((num(r_10359) * 1.45)), Value(0.0), Value(G.TAU15_687)}; invoke(t9334, NM(146), SITE(6110), t9335, uint32_t(5)); }); });
(void)({ const Value t9337 = (truthy(({ const Value t9336 = get(q2_10190, NM(794), SITE(6111)); truthy(t9336) ? t9336 : get(q2_10190, NM(790), SITE(6112)); })) ? f631(TX(539), o_10189) : TX(540)); set(c2_10184, NM(49), t9337, SITE(6113)); t9337; });
(void)({ const Value t9338 = c2_10184; invoke(t9338, NM(134), SITE(6114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9339 = c2_10184; invoke(t9339, NM(132), SITE(6115), nullptr, uint32_t(0)); });
(void)({ const Value t9340 = c2_10184; ({ const Value t9341[] = {Value(X_10357), Value(Y_10358), r_10359, Value(0.0), Value(G.TAU15_687)}; invoke(t9340, NM(146), SITE(6116), t9341, uint32_t(5)); }); });
(void)({ const Value t9342 = TX(541); set(c2_10184, NM(49), t9342, SITE(6117)); t9342; });
(void)({ const Value t9343 = c2_10184; invoke(t9343, NM(134), SITE(6118), nullptr, uint32_t(0)); });
if (close3_10199) {
{
(void)({ const Value t9344 = c2_10184; invoke(t9344, NM(132), SITE(6119), nullptr, uint32_t(0)); });
(void)({ const Value t9345 = c2_10184; ({ const Value t9346[] = {Value((X_10357 + (num(r_10359) * 0.35))), Value((Y_10358 + (num(r_10359) * 0.35))), Value((num(r_10359) * 0.32)), Value(0.0), Value(G.TAU15_687)}; invoke(t9345, NM(146), SITE(6120), t9346, uint32_t(5)); }); });
(void)({ const Value t9347 = TX(542); set(c2_10184, NM(49), t9347, SITE(6121)); t9347; });
(void)({ const Value t9348 = c2_10184; invoke(t9348, NM(134), SITE(6122), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10206)) {
{
Value r_10360 = ({ const Value t9349[] = {Value((hr_10261 * 1.6)), Value((num(add(Value(X02_10272), bl_10270)) * 0.8))}; call(G.max3_691, undefined, t9349, uint32_t(2)); });
(void)({ const Value t9350 = c2_10184; invoke(t9350, NM(132), SITE(6123), nullptr, uint32_t(0)); });
(void)({ const Value t9351 = c2_10184; ({ const Value t9352[] = {Value((num(bl_10270) * 0.3)), Value(0.0), r_10360, Value(0.0), Value(G.TAU15_687)}; invoke(t9351, NM(146), SITE(6124), t9352, uint32_t(5)); }); });
(void)({ const Value t9353 = TX(502); set(c2_10184, NM(49), t9353, SITE(6125)); t9353; });
(void)({ const Value t9354 = c2_10184; invoke(t9354, NM(134), SITE(6126), nullptr, uint32_t(0)); });
(void)({ const Value t9355 = TX(310); set(c2_10184, NM(131), t9355, SITE(6127)); t9355; });
(void)({ const Value t9357 = ({ const Value t9356[] = {Value(0.01), Value((0.8 / m3_10191))}; call(G.max3_691, undefined, t9356, uint32_t(2)); }); set(c2_10184, NM(135), t9357, SITE(6128)); t9357; });
(void)({ const Value t9358 = c2_10184; invoke(t9358, NM(136), SITE(6129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9359 = c2_10184; invoke(t9359, NM(61), SITE(6130), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9360 = suit2_10206; !truthy(t9360) ? t9360 : Value(!truthy(w_10202)); }))) {
{
Value p_10361 = ({ double t9361 = ((-num(a2_10218)) * 0.4); f632(Value(t9361), Value((num(b_10219) * 0.9)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value r_10362 = ({ double t9362 = (num(a2_10218) * 0.15); f632(Value(t9362), Value((num(b_10219) * 1.0)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9363 = c2_10184; invoke(t9363, NM(132), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9364 = c2_10184; ({ Arr* t9365 = array(1); spread(t9365, p_10361); const Value t9365r = invoke(t9364, NM(139), SITE(6132), t9365->a, uint32_t(t9365->n)); keep(t9365); t9365r; }); });
(void)({ const Value t9366 = c2_10184; ({ Arr* t9367 = array(1); spread(t9367, r_10362); const Value t9367r = invoke(t9366, NM(138), SITE(6133), t9367->a, uint32_t(t9367->n)); keep(t9367); t9367r; }); });
(void)({ const Value t9368 = get(suit2_10206, NM(119), SITE(6134)); set(c2_10184, NM(131), t9368, SITE(6135)); t9368; });
(void)({ const double t9369 = ((0.05 * num(H5_10193)) + 0.01); set(c2_10184, NM(135), Value(t9369), SITE(6136)); t9369; });
(void)({ const Value t9370 = c2_10184; invoke(t9370, NM(136), SITE(6137), nullptr, uint32_t(0)); });
}
}
if (less(w_10202, Value(0.02), 1)) {
(void)f636(false, L2_10249, rise_10252, S110_10255, a2_10218, flare_10222, ph1_10253, ph2_10254, w_10202, b_10219, F6_10257, q2_10190, S210_10256, c2_10184, near11_10198, back4_10211, fine_10197, tipc_10212, lw_10200, al_10240, line8_10201, o_10189);
}
(void)({ const Value t9371 = c2_10184; invoke(t9371, NM(61), SITE(6138), nullptr, uint32_t(0)); });
return undefined;
}
// function 28562
static Sleeper g919(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11753 = c[0]; 
Value a2_11754 = ({ const Value t14234 = S37_11753; ({ const Value t14235[] = {({ Obj* t14236 = object(5); copyInto(t14236, ({ const Value t14237 = S37_11753; ({ const Value t14238[] = {({ const Value t14239 = S37_11753; ({ const Value t14240[] = {TX(653), TX(16)}; invoke(t14239, NM(887), SITE(9082), t14240, uint32_t(2)); }); })}; invoke(t14237, NM(877), SITE(9083), t14238, uint32_t(1)); }); })); t14236->put(NM(115), Value(1.0)); t14236->put(NM(116), TX(974)); t14236->put(NM(113), Value(1.0)); t14236->put(NM(102), TX(823)); Value{t14236}; }), TX(35)}; invoke(t14234, NM(888), SITE(9084), t14235, uint32_t(2)); }); });
(void)({ const Value t14241 = TX(994); set(a2_11754, NM(10), t14241, SITE(9085)); t14241; });
(void)(co_await Each{({ const Value t14242 = a2_11754; ({ const Value t14243[] = {Value((num(get(S37_11753, NM(0), SITE(9086))) - 1.0)), get(S37_11753, NM(74), SITE(9087))}; invoke(t14242, NM(886), SITE(9088), t14243, uint32_t(2)); }); })});
(void)({ const double t14244 = 1.0; set(a2_11754, NM(85), Value(t14244), SITE(9089)); t14244; });
Value b_11755 = ({ const Value t14245 = S37_11753; ({ const Value t14246[] = {TX(926), Value((num(get(S37_11753, NM(0), SITE(9090))) - 0.4)), get(S37_11753, NM(74), SITE(9091)), made(SHAPE(177), {TX(260)})}; invoke(t14245, NM(895), SITE(9092), t14246, uint32_t(4)); }); });
{ double i_11757 = 0.0;
for (; (i_11757 < 2.0); (i_11757 = (i_11757 + 1.0))) {
(void)(co_await Each{({ const Value t14248 = a2_11754; ({ const Value t14249[] = {TX(995), Value(2.4)}; invoke(t14248, NM(890), SITE(9093), t14249, uint32_t(2)); }); })});
} }
double t_11756 = 0.0;
(void)({ const Value t14250 = S37_11753; ({ const Value t14251[] = {TX(965), Value((-22.0)), a2_11754}; invoke(t14250, NM(870), SITE(9094), t14251, uint32_t(3)); }); });
while ((t_11756 < 1.0)) {
{
(void)(t_11756 = ({ double t14252 = t_11756; (t14252 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14253 = b_11755; const Value t14255 = get(t14253, NM(0), SITE(9095)); const Value t14256 = add(t14255, Value(0.3)); set(t14253, NM(0), t14256, SITE(9096)); t14256; });
(void)({ const double t14257 = (5.0 * t_11756); set(b_11755, NM(603), Value(t14257), SITE(9097)); t14257; });
}
}
(void)({ const bool t14258 = true; set(b_11755, NM(896), Value(t14258), SITE(9098)); t14258; });
if (truthy(({ const Value t14259 = S37_11753; ({ const Value t14260[] = {Value(0.35)}; invoke(t14259, NM(571), SITE(9099), t14260, uint32_t(1)); }); }))) {
{
(void)({ const Value t14261 = S37_11753; ({ const Value t14262[] = {TX(996), Value((-10.0)), made(SHAPE(185), {add(get(S37_11753, NM(0), SITE(9100)), Value(9.0)), get(G.Z_938, NM(310), SITE(9101))})}; invoke(t14261, NM(870), SITE(9102), t14262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14263 = a2_11754; ({ const Value t14264[] = {TX(907), Value(2.0)}; invoke(t14263, NM(890), SITE(9103), t14264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14265 = a2_11754; ({ const Value t14266[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14265, NM(892), SITE(9104), t14266, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14267 = a2_11754; ({ const Value t14268[] = {TX(663), Value(3.0)}; invoke(t14267, NM(890), SITE(9105), t14268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14269 = a2_11754; ({ const Value t14270[] = {Value(1.0)}; invoke(t14269, NM(892), SITE(9106), t14270, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w919(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g919(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30292
Value w1146(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12250 = c[0]; Value i_12251 = c[1]; 
return ({ const Value t18004 = Value(function(w1147, "", 0, {S37_12239, i_12251, m3_12250}, 0)); call(t18004, undefined, nullptr, uint32_t(0)); });
}
// when 30588
Value w1179(const Call& c) { (void)c;     Value N8_12331 = c[0]; Value P15_12332 = c[1]; 
return Value(true);
}
// function 31437
static Sleeper g1279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12631 = c[0]; 
Value l_12632 = ({ const Value t20406[] = {S37_12631, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group3_934, undefined, t20406, uint32_t(3)); });
(void)(co_await Each{({ const Value t20407 = S37_12631; ({ Arr* t20408 = array(1); spread(t20408, ({ const Value t20409 = l_12632; ({ const Value t20410[] = {Value(function(w1280, "", 2, {S37_12631}, 2))}; invoke(t20409, NM(41), SITE(13190), t20410, uint32_t(1)); }); })); const Value t20408r = invoke(t20407, NM(232), SITE(13191), t20408->a, uint32_t(t20408->n)); keep(t20408); t20408r; }); })});
{ double r_12636 = 0.0;
for (; (r_12636 < 4.0); (r_12636 = (r_12636 + 1.0))) {
{
Value at11_12637 = ({ Value t20414 = get(S37_12631, NM(0), SITE(13192)); add(t20414, ({ const Value t20412 = S37_12631; ({ const Value t20413[] = {Value((-2.2)), Value(2.2)}; invoke(t20412, NM(86), SITE(13193), t20413, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20415 = S37_12631; ({ Arr* t20416 = array(1); spread(t20416, ({ const Value t20417 = l_12632; ({ const Value t20418[] = {Value(function(w1281, "", 2, {S37_12631, at11_12637}, 2))}; invoke(t20417, NM(41), SITE(13194), t20418, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(232), SITE(13195), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
if (truthy(({ const Value t20419 = S37_12631; ({ const Value t20420[] = {Value(0.5)}; invoke(t20419, NM(571), SITE(13196), t20420, uint32_t(1)); }); }))) {
(void)({ const Value t20421 = S37_12631; ({ const Value t20422[] = {TX(939), Value((-21.0)), element(l_12632, Jmod(r_12636, 3.0))}; invoke(t20421, NM(870), SITE(13197), t20422, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20423 = S37_12631; ({ const Value t20424[] = {({ const Value t20425 = element(l_12632, Jmod(r_12636, 3.0)); ({ const Value t20426[] = {TX(772), Value(1.4)}; invoke(t20425, NM(890), SITE(13198), t20426, uint32_t(2)); }); }), ({ const Value t20427 = element(l_12632, Jmod((r_12636 + 1.0), 3.0)); ({ const Value t20428[] = {TX(712), Value(1.4)}; invoke(t20427, NM(890), SITE(13199), t20428, uint32_t(2)); }); })}; invoke(t20423, NM(232), SITE(13200), t20424, uint32_t(2)); }); })});
}
} }
Value m3_12633 = ({ const Value t20429 = S37_12631; ({ const Value t20430[] = {TX(867), TX(35)}; invoke(t20429, NM(888), SITE(13201), t20430, uint32_t(2)); }); });
(void)({ const Value t20431 = ({ 0.0; undefined; }); set(m3_12633, NM(10), t20431, SITE(13202)); t20431; });
(void)(co_await Each{({ const Value t20432 = m3_12633; ({ const Value t20433[] = {Value((num(get(S37_12631, NM(0), SITE(13203))) - 4.0)), get(S37_12631, NM(74), SITE(13204)), G.slow_932}; invoke(t20432, NM(886), SITE(13205), t20433, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20434 = m3_12633; ({ const Value t20435[] = {TX(940), Value(1.8)}; invoke(t20434, NM(890), SITE(13206), t20435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20436 = S37_12631; ({ Arr* t20437 = array(2); t20437->push(({ const Value t20438 = m3_12633; ({ const Value t20439[] = {Value((-1.0)), G.slow_932}; invoke(t20438, NM(892), SITE(13207), t20439, uint32_t(2)); }); })); spread(t20437, ({ const Value t20440 = l_12632; ({ const Value t20441[] = {Value(function(w1282, "", 1, {}, 2))}; invoke(t20440, NM(41), SITE(13208), t20441, uint32_t(1)); }); })); const Value t20437r = invoke(t20436, NM(232), SITE(13209), t20437->a, uint32_t(t20437->n)); keep(t20437); t20437r; }); })});
co_return undefined;
}
Value w1279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33117
Value w1347(const Call& c) { (void)c;   const Value S37_12854 = c.fn->held_()[0];  Value a2_12857 = c[0]; Value i_12858 = c[1]; 
return ({ const Value t21798 = a2_12857; ({ const Value t21799[] = {Value(({ double t21800 = (num(get(S37_12854, NM(0), SITE(14088))) - 1.8); (t21800 + (num(i_12858) * 1.2)); })), get(S37_12854, NM(74), SITE(14089))}; invoke(t21798, NM(886), SITE(14090), t21799, uint32_t(2)); }); });
}
// function 33231
Value w1365(const Call& c) { (void)c;   const Value S37_12900 = c.fn->held_()[0];  Value a2_12904 = c[0]; Value i_12905 = c[1]; 
return ({ const Value t22077 = a2_12904; ({ const Value t22078[] = {add(Value((num(get(S37_12900, NM(0), SITE(14281))) - 1.9)), i_12905), get(S37_12900, NM(74), SITE(14282))}; invoke(t22077, NM(886), SITE(14283), t22078, uint32_t(2)); }); });
}
// shape3 37473
Value f1461(Value i_13508, Value d_13509, Value p_13510, Value foot7_13511, double s2_13512, Value now3_13513, Value gloss_13514) { Globals& G = *now_; 
Value key7_13515 = ({ Value t23531 = add(add(i_13508, TX(183)), Value(s2_13512)); add(t23531, (truthy(gloss_13514) ? TX(1340) : TX(26))); });
Value m3_13516 = ({ const Value t23532 = G.kept3_1052; ({ const Value t23533[] = {key7_13515}; invoke(t23532, NM(147), SITE(15536), t23533, uint32_t(1)); }); });
if (truthy(m3_13516)) {
{
(void)({ const Value t23534 = G.kept3_1052; ({ const Value t23535[] = {key7_13515}; invoke(t23534, NM(471), SITE(15537), t23535, uint32_t(1)); }); });
(void)({ const Value t23536 = G.kept3_1052; ({ const Value t23537[] = {key7_13515, m3_13516}; invoke(t23536, NM(150), SITE(15538), t23537, uint32_t(2)); }); });
(void)({ const double t23540 = (truthy(get(m3_13516, NM(6), SITE(15542))) ? Jmin(1.0, (({ Value t23539 = ({ const Value t23538 = global(NM(997), SITE(15539)); invoke(t23538, NM(907), SITE(15540), nullptr, uint32_t(0)); }); (num(t23539) - num(get(m3_13516, NM(6), SITE(15541)))); }) / 450.0)) : 1.0); set(m3_13516, NM(171), Value(t23540), SITE(15543)); t23540; });
return m3_13516;
}
}
if ((equal(m3_13516, null) || equal(Value(kindOf(globalOr(NM(30)))), TX(24)))) {
return null;
}
Value make6_13517 = Value(function(w1462, "make6", 1, {d_13509, p_13510, foot7_13511, Value(s2_13512), gloss_13514, key7_13515}, 2));
if (truthy(now3_13513)) {
return f1462(Value(false), d_13509, p_13510, foot7_13511, s2_13512, gloss_13514, key7_13515);
}
if (!truthy(({ const Value t23541 = G.queue_1053; ({ const Value t23542[] = {Value(function(w1463, "", 1, {key7_13515}, 2))}; invoke(t23541, NM(8), SITE(15544), t23542, uint32_t(1)); }); }))) {
(void)({ const Value t23543 = G.queue_1053; ({ const Value t23544[] = {made(SHAPE(277), {key7_13515, make6_13517})}; invoke(t23543, NM(5), SITE(15545), t23544, uint32_t(1)); }); });
}
if (!G.busy2_1057) {
{
(void)(G.busy2_1057 = true);
(void)({ const Value t23545[] = {G.next_5375, Value(40.0)}; call(global(NM(999), SITE(15546)), undefined, t23545, uint32_t(2)); });
}
}
return null;
}
// function 41168
Value w1540(const Call& c) { (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value q2_14208 = c[0]; 
return ({ Obj* t24932 = object(2); copyInto(t24932, q2_14208); t24932->put(NM(571), f1539(get(q2_14208, NM(202), SITE(16337)), ax2_14198)); Value{t24932}; });
}
// glow3 41327
Value f1564(Value l_14334, Value low9_14335, Value ctx_14255, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { Globals& G = *now_; 
Value g_14336 = ({ const Value t25270 = ctx_14255; ({ const Value t25271[] = {Value(0.0), topL_14286, Value(0.0), footL_14287}; invoke(t25270, NM(225), SITE(16674), t25271, uint32_t(4)); }); }); double n3_14337 = (truthy(element(l_14334, 5.0)) ? 0.62 : (less(lum2_14276, Value(0.7), 1) ? 0.85 : (less(lum2_14276, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_14338 = ({ const Value t25272[] = {element(l_14334, 3.0), element(l_14334, 4.0), Value(n3_14337)}; call(G.mix4_1122, undefined, t25272, uint32_t(3)); }); Value down5_14339 = ({ const Value t25273[] = {fill_14275, element(l_14334, 4.0), Value(n3_14337)}; call(G.mix4_1122, undefined, t25273, uint32_t(3)); }); double Y_14340 = (equal(element(l_14334, 3.0), fill_14275) ? 0.0 : (1.0 - ({ double t25275 = (num(({ const Value t25274 = get(d_14262, NM(1001), SITE(16675)); truthy(t25274) ? t25274 : Value((num(get(d_14262, NM(401), SITE(16676))) * 0.56)); })) - num(footL_14287)); (t25275 / (num(topL_14286) - num(footL_14287))); })));
for (Walk t25276(low9_14335); t25276.next();) { const Value t25277 = listOf(t25276.now()); Value t_14341 = element(t25277, 0.0); Value a3_14342 = element(t25277, 1.0);
(void)({ const Value t25278 = g_14336; ({ const Value t25279[] = {t_14341, glue({TX(73), ({ const Value t25282 = ({ const Value t25280 = (less(t_14341, Value(Y_14340), 0) ? up6_14338 : down5_14339); ({ const Value t25281[] = {regex(TX(1428), "gi")}; invoke(t25280, NM(1014), SITE(16677), t25281, uint32_t(1)); }); }); ({ const Value t25283[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t25282, NM(41), SITE(16678), t25283, uint32_t(1)); }); }), TX(25), a3_14342, TX(74)})}; invoke(t25278, NM(226), SITE(16679), t25279, uint32_t(2)); }); });
}
return g_14336;
}
// function 42597
Value w1628(const Call& c) { Globals& G = *now_; (void)c;   const Value t_14717 = c.fn->held_()[0]; const Value sd_14685 = c.fn->held_()[1]; Box* e_14715 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_14719 = c[0]; 
return Value(({ double t26862 = (0.5 + (0.5 * num(t_14717))); (t26862 + (0.18 * num(({ const Value t26861[] = {sd_14685, Value((1014.0 + double(i32(num(e_14715->v)) & i32(7.0)))), Value((num(X_14719) / 6.0))}; call(G.noise_30, undefined, t26861, uint32_t(3)); })))); }));
}
// thick 42614
double f1633(Value X_14741, Value sd_14685, Box* e_14739) { Globals& G = *now_; 
return Jmax(0.0, ({ double t26880 = (0.08 + (0.24 * num(({ const Value t26876[] = {sd_14685, Value((1094.0 + double(i32(num(e_14739->v)) & i32(3.0)))), Value(({ double t26877 = (num(X_14741) / 5.5); (t26877 + (num(e_14739->v) * 2.0)); }))}; call(G.noise_30, undefined, t26876, uint32_t(3)); })))); (t26880 + (0.05 * num(({ const Value t26878[] = {sd_14685, Value(1098.0), ({ double t26879 = (num(X_14741) / 0.9); add(Value(t26879), e_14739->v); })}; call(G.noise_30, undefined, t26878, uint32_t(3)); })))); }));
}
// grow3 42834
Value f1651(double i_14938, Value sd_14919, double n3_14891, Value G14_14918, Value world_14901, Value RG_14909, Value z_14892, Value z2_14893, Value land_14902, Value seaNow_14916, Value rill_14917) { Globals& G = *now_; 
double X_14939 = (num(add(Value(i_14938), ({ const Value t27047[] = {sd_14919, Value((1200.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27047, uint32_t(3)); }))) * num(G14_14918)); const Value t27050 = listOf(({ const Value t27048 = world_14901; ({ const Value t27049[] = {Value(X_14939)}; invoke(t27048, NM(373), SITE(17859), t27049, uint32_t(1)); }); })); Value ka_14940 = element(t27050, 0.0); Value kb_14941 = element(t27050, 1.0); Value t_14942 = element(t27050, 2.0); Value R3_14943 = element(RG_14909, (less(({ const Value t27051[] = {sd_14919, Value((1220.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27051, uint32_t(3)); }), t_14942, 0) ? kb_14941 : ka_14940));
if (truthy(({ const Value t27052 = get(R3_14943, NM(66), SITE(17860)); truthy(t27052) ? t27052 : get(R3_14943, NM(1108), SITE(17861)); }))) {
return null;
}
double u_14944 = (0.06 + (0.88 * num(({ const Value t27053[] = {sd_14919, Value((1240.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27053, uint32_t(3)); })))); Value zz_14945 = ({ const Value t27054[] = {z_14892, z2_14893, Value(u_14944)}; call(G.mix_26, undefined, t27054, uint32_t(3)); });
if (truthy(({ const Value t27059 = ({ const Value t27055 = get(land_14902, NM(302), SITE(17862)); ({ const Value t27056[] = {Value(X_14939), zz_14945}; invoke(t27055, NM(463), SITE(17863), t27056, uint32_t(2)); }); }); truthy(t27059) ? t27059 : Value(less(({ const Value t27057 = land_14902; ({ const Value t27058[] = {Value(X_14939), zz_14945}; invoke(t27057, NM(270), SITE(17864), t27058, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_14947 = ({ const Value t27060 = land_14902; ({ const Value t27061[] = {Value(X_14939), z_14892}; invoke(t27060, NM(6), SITE(17865), t27061, uint32_t(2)); }); }); Value h22_14948 = f1652(X_14939, z2_14893, world_14901, land_14902);
if (truthy(({ const Value t27064 = ({ const Value t27062 = seaNow_14916; !truthy(t27062) ? t27062 : Value((Jmin(num(h1_14947), num(h22_14948)) < 2.0)); }); truthy(t27064) ? t27064 : ({ const Value t27063 = rill_14917; !truthy(t27063) ? t27063 : Value(less(Value(Jmin(num(h1_14947), num(h22_14948))), add(rill_14917, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_14949 = ({ const Value t27065[] = {R3_14943}; call(G.bears_1136, undefined, t27065, uint32_t(1)); }); Value r_14950 = ({ const Value t27066[] = {sd_14919, Value((1260.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27066, uint32_t(3)); }); Value k_14951 = (less(r_14950, element(q2_14949, 0.0), 0) ? TX(1568) : (less(r_14950, ({ Value t27072 = element(q2_14949, 0.0); add(t27072, element(q2_14949, 1.0)); }), 0) ? TX(78) : (less(r_14950, ({ Value t27071 = ({ Value t27070 = element(q2_14949, 0.0); add(t27070, element(q2_14949, 1.0)); }); add(t27071, element(q2_14949, 2.0)); }), 0) ? TX(1569) : (less(r_14950, ({ Value t27069 = ({ Value t27068 = ({ Value t27067 = element(q2_14949, 0.0); add(t27067, element(q2_14949, 1.0)); }); add(t27068, element(q2_14949, 2.0)); }); add(t27069, element(q2_14949, 3.0)); }), 0) ? TX(1570) : null)))); double W6_14952 = (5.0 + (15.0 * Jpow(num(({ const Value t27073[] = {sd_14919, Value((1280.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27073, uint32_t(3)); })), 2.0))); Value e_14953 = ({ const Value t27074 = land_14902; ({ const Value t27075[] = {Value((X_14939 + W6_14952)), z_14892}; invoke(t27074, NM(6), SITE(17866), t27075, uint32_t(2)); }); }); Value e2_14954 = f1652((X_14939 + W6_14952), z2_14893, world_14901, land_14902);
return made(SHAPE(300), {Value(X_14939), Value(u_14944), zz_14945, listed({h1_14947, h22_14948}), listed({e_14953, e2_14954}), k_14951, Value(W6_14952), Value((less(({ const Value t27076[] = {sd_14919, Value(1300.0), Value(((X_14939 / 60.0) + (n3_14891 * 5.0)))}; call(G.noise_30, undefined, t27076, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t27077[] = {sd_14919, Value((1310.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27077, uint32_t(3)); }), Value(i_14938)});
}
// function 43913
Value w1720(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t27737 = G.OURS_33; (t27737 + ({ double t27736 = G.LANE_32; (t27736 * (num(l_15360->v) - 0.5)); })); }));
}
// function 43916
Value w1726(const Call& c) { (void)c;     Value q2_15367 = c[0]; 
return Value((less(get(q2_15367, NM(523), SITE(18363)), Value(0.4), 1) && less(get(q2_15367, NM(480), SITE(18364)), Value(0.4), 0)));
}
// box10 44326
static Sleeper g1769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15637 = num(c.fn->held_()[0]); const Value h4_15626 = c.fn->held_()[1]; const Value w_15625 = c.fn->held_()[2]; const Value S37_15639 = c.fn->held_()[3]; const Value Z5_15640 = c.fn->held_()[4]; Value rad2_15699 = c[0]; 
Value a2_15700 = ({ const Value t28187[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18605)), t28187, uint32_t(1)); }); Value q2_15701 = ({ const Value t28188[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18606)), t28188, uint32_t(1)); }); Value B8_15702 = ({ const Value t28189[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18607)), t28189, uint32_t(1)); });
{ double j_15705 = 0.0;
for (; less(Value(j_15705), h4_15626, 0); (j_15705 = (j_15705 + 1.0))) {
{
Value s3_15706 = Value(0.0); double t2_15707 = 0.0;
double o_15708 = (j_15705 * num(w_15625));
{ double i_15709 = (-num(rad2_15699));
for (; less(Value(i_15709), w_15625, 0); (i_15709 = (i_15709 + 1.0))) {
{
if ((less(add(Value(i_15709), rad2_15699), w_15625, 0) && less(element(S37_15639, add(Value((o_15708 + i_15709)), rad2_15699)), Value(0.0), 1))) {
{
(void)(s3_15706 = ({ Value t28192 = s3_15706; add(t28192, element(Z5_15640, add(Value((o_15708 + i_15709)), rad2_15699))); }));
(t2_15707 = (t2_15707 + 1.0));
}
}
if (((((i_15709 - num(rad2_15699)) - 1.0) >= 0.0) && less(element(S37_15639, (((o_15708 + i_15709) - num(rad2_15699)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15706 = Value(({ Value t28193 = s3_15706; (num(t28193) - num(element(Z5_15640, (((o_15708 + i_15709) - num(rad2_15699)) - 1.0)))); })));
(t2_15707 = (t2_15707 - 1.0));
}
}
if ((i_15709 >= 0.0)) {
{
(void)({ double t28195 = (o_15708 + i_15709); ({ const Value t28194 = s3_15706; put(a2_15700, Value(t28195), t28194); t28194; }); });
(void)({ double t28197 = (o_15708 + i_15709); ({ const double t28196 = t2_15707; put(q2_15701, Value(t28197), Value(t28196)); t28196; }); });
}
}
}
} }
if ((Jmod(j_15705, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15625) * 0.5))});
}
}
} }
Value s2_15703 = ({ const Value t28198[] = {w_15625}; construct(global(NM(485), SITE(18608)), t28198, uint32_t(1)); }); Value t_15704 = ({ const Value t28199[] = {w_15625}; construct(global(NM(485), SITE(18609)), t28199, uint32_t(1)); });
{ double j_15710 = (-num(rad2_15699));
for (; less(Value(j_15710), h4_15626, 0); (j_15710 = (j_15710 + 1.0))) {
{
double add9_15711 = (num(add(Value(j_15710), rad2_15699)) * num(w_15625)); double off3_15712 = (((j_15710 - num(rad2_15699)) - 1.0) * num(w_15625)); double to_15713 = (j_15710 * num(w_15625));
if (less(add(Value(j_15710), rad2_15699), h4_15626, 0)) {
{ double i_15714 = 0.0;
for (; less(Value(i_15714), w_15625, 0); (i_15714 = (i_15714 + 1.0))) {
{
(void)({ const Value t28202 = s2_15703; const Value t28203 = Value(i_15714); const Value t28204 = element(t28202, t28203); const Value t28205 = add(t28204, element(a2_15700, (add9_15711 + i_15714))); put(t28202, t28203, t28205); t28205; });
(void)({ const Value t28206 = t_15704; const Value t28207 = Value(i_15714); const Value t28208 = element(t28206, t28207); const Value t28209 = add(t28208, element(q2_15701, (add9_15711 + i_15714))); put(t28206, t28207, t28209); t28209; });
}
} }
}
if ((((j_15710 - num(rad2_15699)) - 1.0) >= 0.0)) {
{ double i_15715 = 0.0;
for (; less(Value(i_15715), w_15625, 0); (i_15715 = (i_15715 + 1.0))) {
{
(void)({ const Value t28211 = s2_15703; const Value t28212 = Value(i_15715); const Value t28213 = element(t28211, t28212); const double t28214 = (num(t28213) - num(element(a2_15700, (off3_15712 + i_15715)))); put(t28211, t28212, Value(t28214)); t28214; });
(void)({ const Value t28215 = t_15704; const Value t28216 = Value(i_15715); const Value t28217 = element(t28215, t28216); const double t28218 = (num(t28217) - num(element(q2_15701, (off3_15712 + i_15715)))); put(t28215, t28216, Value(t28218)); t28218; });
}
} }
}
if ((j_15710 >= 0.0)) {
{ double i_15716 = 0.0;
for (; less(Value(i_15716), w_15625, 0); (i_15716 = (i_15716 + 1.0))) {
(void)({ double t28222 = (to_15713 + i_15716); ({ const double t28221 = (less(element(t_15704, i_15716), Value(0.5), 1) ? ({ Value t28220 = element(s2_15703, i_15716); (num(t28220) / num(element(t_15704, i_15716))); }) : 0.0); put(B8_15702, Value(t28222), Value(t28221)); t28221; }); });
} }
}
if ((Jmod(j_15710, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15625) * 0.4))});
}
}
} }
co_return B8_15702;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// family 45314
Value f1787(Value seed2_16163, Value r_16164, double i_16165, Value W6_16166) { Globals& G = *now_; 
Value key7_16167 = glue({seed2_16163, TX(102), get(r_16164, NM(1192), SITE(18927)), TX(102), Value(i_16165)});
Value l_16168 = ({ const Value t29107 = G.FAM_1246; ({ const Value t29108[] = {key7_16167}; invoke(t29107, NM(147), SITE(18928), t29108, uint32_t(1)); }); });
if (truthy(l_16168)) {
return l_16168;
}
if (less(get(G.FAM_1246, NM(148), SITE(18929)), Value(300.0), 1)) {
(void)({ const Value t29109 = G.FAM_1246; invoke(t29109, NM(149), SITE(18930), nullptr, uint32_t(0)); });
}
Box* n3_16169 = box(Value(0.0));

(void)(l_16168 = Value(array()));
bool cb_16172 = equal(get(r_16164, NM(9), SITE(18931)), TX(1587)); double R3_16173 = (cb_16172 ? (num(W6_16166) * 0.5) : (num(W6_16166) * 0.5));
if (cb_16172) {
{ double e_16178 = 0.0; double m3_16179 = (1.0 + double(i32(f1788(0.0, 2.4, seed2_16163, r_16164, i_16165, n3_16169)) | i32(0.0)));
for (; (e_16178 < m3_16179); (e_16178 = (e_16178 + 1.0))) {
{
double w_16180 = ({ double t29111 = f1788(4600.0, 8200.0, seed2_16163, r_16164, i_16165, n3_16169); (t29111 * (1.0 - (0.22 * e_16178))); });
(void)({ const Value t29112 = l_16168; ({ const Value t29113[] = {listed({TX(1593), Value(({ double t29115 = (num(W6_16166) * 0.1); (t29115 + (R3_16173 * ({ double t29114 = (0.55 + (0.38 * e_16178)); (t29114 + f1788((-0.06), 0.1, seed2_16163, r_16164, i_16165, n3_16169)); }))); })), Value(f1788((-3000.0), 4000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(w_16180), Value(({ double t29116 = f1788(0.62, 1.0, seed2_16163, r_16164, i_16165, n3_16169); (t29116 * (1.0 - (0.16 * e_16178))); })), Value(f1788(850.0, 1000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(0.9)})}; invoke(t29112, NM(5), SITE(18932), t29113, uint32_t(1)); }); });
}
} }
} else {
{ double e_16181 = 0.0; double m3_16182 = double(i32(f1788(0.0, 2.6, seed2_16163, r_16164, i_16165, n3_16169)) | i32(0.0));
for (; (e_16181 < m3_16182); (e_16181 = (e_16181 + 1.0))) {
(void)({ const Value t29118 = l_16168; ({ const Value t29119[] = {listed({TX(1597), Value(({ double t29120 = (((f1788(0.0, 1.0, seed2_16163, r_16164, i_16165, n3_16169) < 0.66) ? 1.0 : (-1.0)) * R3_16173); (t29120 * f1788(0.9, 2.1, seed2_16163, r_16164, i_16165, n3_16169)); })), Value(f1788((-2500.0), 4000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1789(1800.0, 4200.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(0.36, 0.5, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(980.0, 1080.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(0.86)})}; invoke(t29118, NM(5), SITE(18933), t29119, uint32_t(1)); }); });
} }
}
{ double e_16183 = 0.0; double m3_16184 = Jround((cb_16172 ? f1788(5.0, 11.0, seed2_16163, r_16164, i_16165, n3_16169) : f1788(3.0, 7.0, seed2_16163, r_16164, i_16165, n3_16169)));
for (; (e_16183 < m3_16184); (e_16183 = (e_16183 + 1.0))) {
{
double side7_16185 = ((f1788(0.0, 1.0, seed2_16163, r_16164, i_16165, n3_16169) < 0.58) ? 1.0 : (-1.0)); double w_16186 = f1789((cb_16172 ? 900.0 : 480.0), (cb_16172 ? 5200.0 : 2600.0), seed2_16163, r_16164, i_16165, n3_16169);
(void)({ const Value t29122 = l_16168; ({ const Value t29123[] = {listed({TX(1598), Value(({ double t29124 = (cb_16172 ? (num(W6_16166) * 0.1) : 0.0); (t29124 + ((side7_16185 * R3_16173) * f1788((cb_16172 ? 0.5 : 0.8), (cb_16172 ? 1.9 : 3.0), seed2_16163, r_16164, i_16165, n3_16169))); })), Value(f1788((-5000.0), 5000.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(w_16186), Value(f1788(0.26, 0.42, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(980.0, 1150.0, seed2_16163, r_16164, i_16165, n3_16169)), Value(f1788(0.5, 0.85, seed2_16163, r_16164, i_16165, n3_16169))})}; invoke(t29122, NM(5), SITE(18934), t29123, uint32_t(1)); }); });
}
} }
(void)({ const Value t29125 = G.FAM_1246; ({ const Value t29126[] = {key7_16167, l_16168}; invoke(t29125, NM(150), SITE(18935), t29126, uint32_t(2)); }); });
return l_16168;
}
// function 46482
Value w1817(const Call& c) { (void)c;     Value q2_16517 = c[0]; 
return listed({get(q2_16517, NM(67), SITE(19366)), get(q2_16517, NM(470), SITE(19367))});
}
// startAt 46505
Value w1821(const Call& c) { Globals& G = *now_; (void)c;     Value world_16529 = c[0]; Value kind3_16530 = c[1]; Value t29592 = c[2]; if (t29592.undef()) t29592 = Value(object()); const Value t29593 = t29592; needObject(t29593); Value t29594 = get(t29593, NM(1274), SITE(19371)); if (t29594.undef()) t29594 = get(global(NM(39), SITE(19372)), NM(1275), SITE(19373)); Value rnd5_16531 = t29594; Value t29595 = get(t29593, NM(907), SITE(19374)); if (t29595.undef()) t29595 = null; Value now3_16532 = t29595; 
const Value t29596 = listOf(f1818(world_16529, 0.0, 0.0)); Value up6_16533 = element(t29596, 0.0); Value down5_16534 = element(t29596, 1.0); Value a2_16535 = ({ const Value t29597 = up6_16533; !t29597.none() ? t29597 : Value(6.5); }); Value b_16536 = ({ const Value t29598 = down5_16534; !t29598.none() ? t29598 : Value(18.5); });
if (equal(kind3_16530, Value(7.0))) {
(void)(kind3_16530 = Value((1.0 + std::floor((num(call(rnd5_16531, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16530, Value(1.0)) ? Value((num(a2_16535) - 0.35)) : (equal(kind3_16530, Value(2.0)) ? ({ const Value t29599[] = {a2_16535, Value(12.0), Value(0.42)}; call(G.mix_26, undefined, t29599, uint32_t(3)); }) : (equal(kind3_16530, Value(3.0)) ? Value(12.4) : (equal(kind3_16530, Value(4.0)) ? ({ const Value t29600[] = {Value(12.4), b_16536, Value(0.6)}; call(G.mix_26, undefined, t29600, uint32_t(3)); }) : (equal(kind3_16530, Value(5.0)) ? Value((num(b_16536) - 0.15)) : (equal(kind3_16530, Value(6.0)) ? Value(23.2) : ({ const Value t29603 = now3_16532; !t29603.none() ? t29603 : ({ const Value t29601 = Value(function(w1822, "", 1, {}, 2)); ({ const Value t29602[] = {construct(global(NM(486), SITE(19375)), nullptr, uint32_t(0))}; call(t29601, undefined, t29602, uint32_t(1)); }); }); })))))));
}
// step3 51315
double f1944(double i_17938, Value l_17919) { 
return Jmin(5.0, std::ceil(((num(element(l_17919, (i_17938 + 3.0))) - 28.0) / 4.4)));
}
// function 51379
Value w1951(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33549 = c2_17093->v; invoke(t33549, NM(134), SITE(21702), nullptr, uint32_t(0)); });
}
// function 52307
Value w2010(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18462 = c[0]; Value i_18463 = c[1]; 
return ({ const Value t35119 = c2_17093->v; const Value t35120 = element(t35119, (truthy(i_18463) ? TX(87) : TX(88))); ({ const Value t35121[] = {element(p_18462, 0.0), Value(({ Value t35122 = element(p_18462, 1.0); (num(t35122) - num(element(p_18462, 2.0))); }))}; call(t35120, t35119, t35121, uint32_t(2)); }); });
}
// function 52557
Value w2015(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value i_18496 = c[0]; 
return Value(((equal(get(i_18496, NM(9), SITE(22632)), TX(97)) && less(Value(X_18495), get(i_18496, NM(81), SITE(22633)), 1)) && less(Value(X_18495), get(i_18496, NM(82), SITE(22634)), 0)));
}
// function 53590
Value w2198(const Call& c) { (void)c;   const Value T5_19493 = c.fn->held_()[0]; const Value x_19485 = c.fn->held_()[1]; const Value dir_19478 = c.fn->held_()[2]; const double lean5_19496 = num(c.fn->held_()[3]);  Value a2_19515 = c[0]; 
return ({ const Value t37199 = listed({get(T5_19493, NM(598), SITE(23869)), get(T5_19493, NM(599), SITE(23870))}); ({ const Value t37200[] = {Value(function(w2199, "", 1, {x_19485, dir_19478, a2_19515, Value(lean5_19496)}, 2))}; invoke(t37199, NM(41), SITE(23871), t37200, uint32_t(1)); }); });
}
// at11 53653
Value f2204(double i_19580, Value H5_19557, double i0_19554, double R3_19553) { 
return element(H5_19557, ((i_19580 - i0_19554) + R3_19553));
}
// X 53665
Value f2206(Value s2_19586, Value x_19545, double a2_19550, Value b_19551, Value w_19547) { 
return add(x_19545, Value((({ double t37388 = (num(s2_19586) - a2_19550); (t37388 / (num(b_19551) - a2_19550)); }) * num(w_19547))));
}
// function 63736
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const double H5_21066 = num(c.fn->held_()[0]); const double W6_21064 = num(c.fn->held_()[1]); Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_21078 = c.fn->held_()[3];  Value K3_21086 = c[0]; Value P15_21087 = c[1]; 
return ({ const Value t40578 = P15_21087; ({ const Value t40579[] = {listed({listed({listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value((H5_21066 * 0.7))})})}), ({ const Value t40580 = K3_21086; ({ const Value t40581[] = {({ const Value t40582[] = {K3_21086, Value(double(i32(num(g_21061->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40582, uint32_t(3)); }), Value((0.8 * num(l_21078)))}; invoke(t40580, NM(188), SITE(26000), t40581, uint32_t(2)); }); }), Value(1.2)}; invoke(t40578, NM(205), SITE(26001), t40579, uint32_t(3)); }); });
}
// cells3 83755
Value f2935(Value z_25317, Value G14_25318, Value f__25319, Value K_25295, Value Q_25296) { Globals& G = *now_; 
const Value t49745 = listOf(({ const Value t49744[] = {K_25295, z_25317, G14_25318}; call(G.span3_2414, undefined, t49744, uint32_t(3)); })); Value x02_25320 = element(t49745, 0.0); Value x12_25321 = element(t49745, 1.0);
{ Box* i_25322 = box(Value(std::floor((num(x02_25320) / num(G14_25318)))));
for (bool t49746 = false;; t49746 = true) { if (t49746) { i_25322 = box(i_25322->v); (i_25322->v = Value((num(i_25322->v) + 1.0)));
 } if (!({ Value t49747 = i_25322->v; less(t49747, Value(std::ceil((num(x12_25321) / num(G14_25318)))), 2); })) break;
(void)({ const Value t49748[] = {i_25322->v, Value(function(w2936, "", 1, {Q_25296, z_25317, Value(reinterpret_cast<uint64_t>(i_25322), 0)}, 2))}; call(f__25319, undefined, t49748, uint32_t(2)); });
} }
return undefined;
}
Value w2935(const Call& c) { (void)c; const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; return Value(f2935(c[0], c[1], c[2], K_25295, Q_25296)); }
// flood 84101
Value f2993(Value K_25551, Value Q_25552, Value U2_25553, Value X_25554, Value r_25555) { Globals& G = *now_; 
if (truthy(get(K_25551, NM(1557), SITE(31741)))) {
return ({ const Value t50289[] = {K_25551, Q_25552, TX(1999), G.flood_5657, X_25554, Value(57.6), Value((less(r_25555, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_2447, undefined, t50289, uint32_t(9)); });
}
const Value t50291 = listOf(({ const Value t50290[] = {K_25551, Q_25552, U2_25553, X_25554, Value(57.6)}; call(G.spot3_2448, undefined, t50290, uint32_t(5)); })); Value P14_25556 = element(t50291, 0.0); Value m3_25557 = element(t50291, 1.0); Value t_25558 = element(t50291, 2.0); const Value t50292 = K_25551; needObject(t50292); Value c2_25559 = get(t50292, NM(99), SITE(31742)); Value time_25560 = get(t50292, NM(94), SITE(31743)); double d_25561 = (less(r_25555, Value(0.5), 0) ? 1.0 : (-1.0)); double y_25562 = 11.0;
(void)({ const Value t50293 = P14_25556; ({ const Value t50294[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_25562)})})}), ({ const Value t50295[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_25558, undefined, t50295, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_25557))))}; invoke(t50293, NM(205), SITE(31744), t50294, uint32_t(3)); }); });
(void)({ const Value t50296 = P14_25556; ({ const Value t50297[] = {Value((-1.1)), Value((y_25562 - 0.1)), Value(2.2), Value(0.7), ({ const Value t50298[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25558, undefined, t50298, uint32_t(1)); }), Value(true)}; invoke(t50296, NM(204), SITE(31745), t50297, uint32_t(6)); }); });
Value g_25563 = ({ const Value t50299 = c2_25559; ({ const Value t50300[] = {({ const Value t50301 = P14_25556; ({ const Value t50302[] = {Value(0.0)}; invoke(t50301, NM(76), SITE(31746), t50302, uint32_t(1)); }); }), ({ const Value t50303 = P14_25556; ({ const Value t50304[] = {Value(y_25562)}; invoke(t50303, NM(198), SITE(31747), t50304, uint32_t(1)); }); }), ({ const Value t50305 = P14_25556; ({ const Value t50306[] = {Value((d_25561 * 8.0))}; invoke(t50305, NM(76), SITE(31748), t50306, uint32_t(1)); }); }), ({ const Value t50307 = P14_25556; ({ const Value t50308[] = {Value(0.0)}; invoke(t50307, NM(198), SITE(31749), t50308, uint32_t(1)); }); })}; invoke(t50299, NM(225), SITE(31750), t50300, uint32_t(4)); }); });
(void)({ const Value t50309 = g_25563; ({ const Value t50310[] = {Value(0.0), ({ const Value t50311 = K_25551; ({ const Value t50312[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t50311, NM(188), SITE(31751), t50312, uint32_t(2)); }); })}; invoke(t50309, NM(226), SITE(31752), t50310, uint32_t(2)); }); });
(void)({ const Value t50313 = g_25563; ({ const Value t50314[] = {Value(1.0), ({ const Value t50315 = K_25551; ({ const Value t50316[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t50315, NM(188), SITE(31753), t50316, uint32_t(2)); }); })}; invoke(t50313, NM(226), SITE(31754), t50314, uint32_t(2)); }); });
(void)({ const Value t50317 = g_25563; set(c2_25559, NM(49), t50317, SITE(31755)); t50317; });
(void)({ const Value t50318 = c2_25559; invoke(t50318, NM(132), SITE(31756), nullptr, uint32_t(0)); });
(void)({ const Value t50319 = c2_25559; ({ const Value t50320[] = {({ const Value t50321 = P14_25556; ({ const Value t50322[] = {Value((-0.9))}; invoke(t50321, NM(76), SITE(31757), t50322, uint32_t(1)); }); }), ({ const Value t50323 = P14_25556; ({ const Value t50324[] = {Value(y_25562)}; invoke(t50323, NM(198), SITE(31758), t50324, uint32_t(1)); }); })}; invoke(t50319, NM(139), SITE(31759), t50320, uint32_t(2)); }); });
(void)({ const Value t50325 = c2_25559; ({ const Value t50326[] = {({ const Value t50327 = P14_25556; ({ const Value t50328[] = {Value(0.9)}; invoke(t50327, NM(76), SITE(31760), t50328, uint32_t(1)); }); }), ({ const Value t50329 = P14_25556; ({ const Value t50330[] = {Value(y_25562)}; invoke(t50329, NM(198), SITE(31761), t50330, uint32_t(1)); }); })}; invoke(t50325, NM(138), SITE(31762), t50326, uint32_t(2)); }); });
(void)({ const Value t50331 = c2_25559; ({ const Value t50332[] = {({ const Value t50333 = P14_25556; ({ const Value t50334[] = {Value(((d_25561 * 8.0) + 5.0))}; invoke(t50333, NM(76), SITE(31763), t50334, uint32_t(1)); }); }), ({ const Value t50335 = P14_25556; ({ const Value t50336[] = {Value(0.0)}; invoke(t50335, NM(198), SITE(31764), t50336, uint32_t(1)); }); })}; invoke(t50331, NM(138), SITE(31765), t50332, uint32_t(2)); }); });
(void)({ const Value t50337 = c2_25559; ({ const Value t50338[] = {({ const Value t50339 = P14_25556; ({ const Value t50340[] = {Value(((d_25561 * 8.0) - 5.0))}; invoke(t50339, NM(76), SITE(31766), t50340, uint32_t(1)); }); }), ({ const Value t50341 = P14_25556; ({ const Value t50342[] = {Value(0.0)}; invoke(t50341, NM(198), SITE(31767), t50342, uint32_t(1)); }); })}; invoke(t50337, NM(138), SITE(31768), t50338, uint32_t(2)); }); });
(void)({ const Value t50343 = c2_25559; invoke(t50343, NM(134), SITE(31769), nullptr, uint32_t(0)); });
(void)({ const Value t50344 = TX(2000); set(c2_25559, NM(49), t50344, SITE(31770)); t50344; });
for (Walk t50345(listed({Value((-0.7)), Value(0.1)})); t50345.next();) { Value x_25564 = t50345.now();
(void)({ const Value t50346 = c2_25559; ({ const Value t50347[] = {({ const Value t50348 = P14_25556; ({ const Value t50349[] = {x_25564}; invoke(t50348, NM(76), SITE(31771), t50349, uint32_t(1)); }); }), ({ const Value t50350 = P14_25556; ({ const Value t50351[] = {Value((y_25562 + 0.4))}; invoke(t50350, NM(198), SITE(31772), t50351, uint32_t(1)); }); }), Value((0.6 * num(m3_25557))), Value((0.32 * num(m3_25557)))}; invoke(t50346, NM(235), SITE(31773), t50347, uint32_t(4)); }); });
}
(void)({ const Value t50352[] = {K_25551, ({ const Value t50353 = P14_25556; ({ const Value t50354[] = {Value(0.0)}; invoke(t50353, NM(76), SITE(31774), t50354, uint32_t(1)); }); }), ({ const Value t50355 = P14_25556; ({ const Value t50356[] = {Value((y_25562 + 0.2))}; invoke(t50355, NM(198), SITE(31775), t50356, uint32_t(1)); }); }), Value((3.4 * num(m3_25557))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_1917, undefined, t50352, uint32_t(6)); });
(void)({ const Value t50359 = ({ const Value t50357 = K_25551; ({ const Value t50358[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t50357, NM(188), SITE(31776), t50358, uint32_t(2)); }); }); set(c2_25559, NM(49), t50359, SITE(31777)); t50359; });
{ double i_25565 = 0.0;
for (; (i_25565 < 16.0); (i_25565 = (i_25565 + 1.0))) {
{
const Value t50361 = listOf(f46(time_25560, Value(0.03), Value(i_25565), Value(19.0))); Value u_25566 = element(t50361, 0.0); Value r4_25567 = element(t50361, 1.0); double Y_25568 = (y_25562 * (1.0 - num(u_25566))); double w_25569 = (1.0 + ((1.0 - (Y_25568 / y_25562)) * 5.0));
(void)({ const Value t50362 = c2_25559; ({ const Value t50363[] = {({ const Value t50364 = P14_25556; ({ const Value t50365[] = {Value(({ double t50367 = ((d_25561 * 8.0) * num(u_25566)); (t50367 + (((num(({ const Value t50366[] = {Value(1.0)}; call(r4_25567, undefined, t50366, uint32_t(1)); })) - 0.5) * 1.6) * w_25569)); }))}; invoke(t50364, NM(76), SITE(31778), t50365, uint32_t(1)); }); }), ({ const Value t50368 = P14_25556; ({ const Value t50369[] = {Value(Y_25568)}; invoke(t50368, NM(198), SITE(31779), t50369, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t50362, NM(235), SITE(31780), t50363, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w2993(const Call& c) { (void)c;  return Value(f2993(c[0], c[1], c[2], c[3], c[4])); }
// picture2 85013
Value f3095(Value E2_26192, Value key7_26193, double w_26194, double h4_26195, Value draw4_26196) { Globals& G = *now_; 
Value q2_26197 = ({ const Value t51842 = G.pics2_2469; ({ const Value t51843[] = {key7_26193}; invoke(t51842, NM(147), SITE(32743), t51843, uint32_t(1)); }); });
if (!truthy(q2_26197)) {
{
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
if (less(get(G.pics2_2469, NM(148), SITE(32744)), Value(14.0), 1)) {
(void)({ const Value t51844 = G.pics2_2469; ({ const Value t51845[] = {get(({ const Value t51847 = ({ const Value t51846 = G.pics2_2469; invoke(t51846, NM(415), SITE(32745), nullptr, uint32_t(0)); }); invoke(t51847, NM(469), SITE(32746), nullptr, uint32_t(0)); }), NM(470), SITE(32747))}; invoke(t51844, NM(471), SITE(32748), t51845, uint32_t(1)); }); });
}
double D9_26198 = Jmin(3.0, Jmax(1.0, num(({ const Value t51848 = get(global(NM(1080), SITE(32749)), NM(1081), SITE(32750)); truthy(t51848) ? t51848 : Value(1.0); })))); Value el2_26199 = ({ const Value t51849 = global(NM(30), SITE(32751)); ({ const Value t51850[] = {TX(303)}; invoke(t51849, NM(591), SITE(32752), t51850, uint32_t(1)); }); });
(void)({ const double t51851 = std::ceil((w_26194 * D9_26198)); set(el2_26199, NM(51), Value(t51851), SITE(32753)); t51851; });
(void)({ const double t51852 = std::ceil((h4_26195 * D9_26198)); set(el2_26199, NM(338), Value(t51852), SITE(32754)); t51852; });
Value g_26200 = ({ const Value t51853 = el2_26199; ({ const Value t51854[] = {TX(304)}; invoke(t51853, NM(592), SITE(32755), t51854, uint32_t(1)); }); });
if (!truthy(g_26200)) {
return null;
}
(void)({ const Value t51855 = g_26200; ({ const Value t51856[] = {Value(D9_26198), Value(D9_26198)}; invoke(t51855, NM(128), SITE(32756), t51856, uint32_t(2)); }); });
(void)({ const Value t51857 = g_26200; ({ const Value t51858[] = {Value((w_26194 / 2.0)), Value((h4_26195 / 2.0))}; invoke(t51857, NM(153), SITE(32757), t51858, uint32_t(2)); }); });
(void)({ const Value t51859 = TX(70); set(g_26200, NM(129), t51859, SITE(32758)); t51859; });
(void)({ const Value t51860[] = {g_26200}; call(draw4_26196, undefined, t51860, uint32_t(1)); });
(void)({ const Value t51861 = G.pics2_2469; ({ const Value t51862[] = {key7_26193, (q2_26197 = el2_26199)}; invoke(t51861, NM(150), SITE(32759), t51862, uint32_t(2)); }); });
}
}
return q2_26197;
}
// comet 85106
Value f3100(Value c2_26250, double w_26251) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return undefined;
}
Value el2_26252 = ({ const Value t51959 = G.tails_2471; ({ const Value t51960[] = {TX(1592)}; invoke(t51959, NM(147), SITE(32820), t51960, uint32_t(1)); }); });
if (!truthy(el2_26252)) {
{
(void)(el2_26252 = ({ const Value t51961 = global(NM(30), SITE(32821)); ({ const Value t51962[] = {TX(303)}; invoke(t51961, NM(591), SITE(32822), t51962, uint32_t(1)); }); }));
(void)({ const double t51963 = 300.0; set(el2_26252, NM(51), Value(t51963), SITE(32823)); t51963; });
(void)({ const double t51964 = 110.0; set(el2_26252, NM(338), Value(t51964), SITE(32824)); t51964; });
Value g_26254 = ({ const Value t51965 = el2_26252; ({ const Value t51966[] = {TX(304)}; invoke(t51965, NM(592), SITE(32825), t51966, uint32_t(1)); }); });
Value im_26255 = ({ Value t51968; t51968 = ({ const Value t51969 = g_26254; if (t51969.none()) goto L51967; const Value t51970 = get(t51969, NM(593), SITE(32826)); if (t51970.none()) goto L51967; ({ const Value t51971[] = {Value(300.0), Value(110.0)}; call(t51970, t51969, t51971, uint32_t(2)); }); }); L51967: t51968; });
if (!truthy(({ Value t51973; t51973 = ({ const Value t51974 = im_26255; if (t51974.none()) goto L51972; get(t51974, NM(594), SITE(32827)); }); L51972: t51973; }))) {
return undefined;
}
{ double j_26256 = 0.0;
for (; (j_26256 < 110.0); (j_26256 = (j_26256 + 1.0))) {
{ double i_26257 = 0.0;
for (; (i_26257 < 300.0); (i_26257 = (i_26257 + 1.0))) {
{
double u_26258 = ((i_26257 - 14.0) / 286.0); double v_26259 = (j_26256 - 55.0); double o_26260 = (({ double t51977 = (j_26256 * 300.0); (t51977 + i_26257); }) * 4.0);
Box* R3_26261 = box(Value(0.0)); Box* G14_26262 = box(Value(0.0)); Box* B8_26263 = box(Value(0.0));

if ((u_26258 > 0.0)) {
{
(void)f3101(((-6.0) * u_26258), (1.3 + (8.0 * u_26258)), (0.75 * Jpow((1.0 - u_26258), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_26259, u_26258, R3_26261, G14_26262, B8_26263);
(void)f3101(((9.0 * u_26258) + ((24.0 * u_26258) * u_26258)), (1.8 + (21.0 * u_26258)), (0.62 * Jpow((1.0 - u_26258), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_26259, u_26258, R3_26261, G14_26262, B8_26263);
}
}
double r_26265 = Jhypot((i_26257 - 14.0), v_26259);
double h5_26266 = ((1.25 * std::exp((-Jpow((r_26265 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_26265) / 7.0))));
(void)(R3_26261->v = add(R3_26261->v, Value((236.0 * h5_26266))));
(void)(G14_26262->v = add(G14_26262->v, Value((248.0 * h5_26266))));
(void)(B8_26263->v = add(B8_26263->v, Value((255.0 * h5_26266))));
double a2_26267 = Jmin(1.0, (({ Value t51978 = R3_26261->v; Value t51979 = G14_26262->v; Jmax(Jmax(num(t51978), num(t51979)), num(B8_26263->v)); }) / 255.0));
(void)({ Value t51981 = get(im_26255, NM(594), SITE(32828)); ({ const double t51980 = (truthy(a2_26267) ? (num(R3_26261->v) / a2_26267) : 0.0); put(t51981, Value(o_26260), Value(t51980)); t51980; }); });
(void)({ Value t51983 = get(im_26255, NM(594), SITE(32829)); ({ const double t51982 = (truthy(a2_26267) ? (num(G14_26262->v) / a2_26267) : 0.0); put(t51983, Value((o_26260 + 1.0)), Value(t51982)); t51982; }); });
(void)({ Value t51985 = get(im_26255, NM(594), SITE(32830)); ({ const double t51984 = (truthy(a2_26267) ? (num(B8_26263->v) / a2_26267) : 0.0); put(t51985, Value((o_26260 + 2.0)), Value(t51984)); t51984; }); });
(void)({ const double t51986 = (255.0 * a2_26267); put(get(im_26255, NM(594), SITE(32831)), Value((o_26260 + 3.0)), Value(t51986)); t51986; });
}
} }
} }
(void)({ const Value t51987 = g_26254; ({ const Value t51988[] = {im_26255, Value(0.0), Value(0.0)}; invoke(t51987, NM(595), SITE(32832), t51988, uint32_t(3)); }); });
(void)({ const Value t51989 = G.tails_2471; ({ const Value t51990[] = {TX(1592), el2_26252}; invoke(t51989, NM(150), SITE(32833), t51990, uint32_t(2)); }); });
}
}
(void)({ const bool t51991 = true; set(c2_26250, NM(1161), Value(t51991), SITE(32834)); t51991; });
double h4_26253 = (w_26251 * 0.5);
(void)({ const Value t51992 = c2_26250; ({ const Value t51993[] = {el2_26252, Value((((-w_26251) * 14.0) / 300.0)), Value((((-h4_26253) * 55.0) / 110.0)), Value(w_26251), Value(((h4_26253 * 0.74) / 0.74))}; invoke(t51992, NM(152), SITE(32835), t51993, uint32_t(5)); }); });
return undefined;
}
// tea 88920
Value f3239(Value K_27396, Value n3_27397, Value z_27398, Value i0_27399, Value N8_27400, Value x02_27401, Value dx_27402, Value SP_27403, Value Y_27404) { Globals& G = *now_; 
const Value t54440 = K_27396; needObject(t54440); Value c2_27405 = get(t54440, NM(99), SITE(34337)); Value L2_27406 = get(t54440, NM(190), SITE(34338)); Value css11_27407 = get(t54440, NM(188), SITE(34339)); Value mixc12_27408 = get(t54440, NM(189), SITE(34340)); Value world_27409 = get(t54440, NM(90), SITE(34341)); Value land_27410 = get(t54440, NM(62), SITE(34342)); Value PY_27411 = get(t54440, NM(261), SITE(34343)); Value tone3_27412 = get(t54440, NM(248), SITE(34344)); Value z2_27413 = ({ Value t54441 = G.ROWS5_2625; element(t54441, add(n3_27397, Value(1.0))); }); Value sd_27414 = get(world_27409, NM(72), SITE(34345)); double dx2_27415 = ({ double t54442 = (num(get(K_27396, NM(1436), SITE(34346))) * num(z2_27413)); (t54442 / num(get(K_27396, NM(154), SITE(34347)))); }); Value flush2_27416 = ({ const Value t54443[] = {({ const Value t54444[] = {K_27396}; call(G.dayOf2_2627, undefined, t54444, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2631, undefined, t54443, uint32_t(5)); }); Value H22_27417 = Value(array()); Value ok2_27418 = Value(array());
bool any2_27419 = false;
{ double i_27426 = 0.0;
for (; less(Value(i_27426), N8_27400, 0); (i_27426 = (i_27426 + 1.0))) {
{
double X_27427 = (num(add(i0_27399, Value(i_27426))) * num(dx_27402)); Value x_27428 = add(x02_27401, Value((i_27426 * num(SP_27403)))); Value X2_27429 = ({ Value t54450 = get(K_27396, NM(81), SITE(34348)); add(t54450, Value(({ double t54449 = ({ double t54448 = (num(x_27428) - num(({ const Value t54446 = K_27396; ({ const Value t54447[] = {get(K_27396, NM(81), SITE(34349)), z2_27413}; invoke(t54446, NM(260), SITE(34350), t54447, uint32_t(2)); }); }))); (t54448 * num(add(z2_27413, get(K_27396, NM(249), SITE(34351))))); }); (t54449 / num(get(K_27396, NM(154), SITE(34352)))); }))); });
(void)({ double t54457 = i_27426; ({ const Value t54456 = ({ const Value t54451[] = {({ Value t54455 = get(({ Value t54452 = get(land_27410, NM(573), SITE(34353)); element(t54452, add(n3_27397, Value(1.0))); }), NM(155), SITE(34354)); element(t54455, ({ const Value t54453 = land_27410; ({ const Value t54454[] = {add(n3_27397, Value(1.0)), get(K_27396, NM(154), SITE(34355)), Value(Jround((num(X2_27429) / dx2_27415)))}; invoke(t54453, NM(1345), SITE(34356), t54454, uint32_t(3)); }); })); }), z2_27413}; call(PY_27411, undefined, t54451, uint32_t(2)); }); put(H22_27417, Value(t54457), t54456); t54456; }); });
Value a2_27430 = ({ const Value t54458 = world_27409; ({ const Value t54459[] = {Value(X_27427), Value(function(w3240, "", 1, {}, 2))}; invoke(t54458, NM(266), SITE(34357), t54459, uint32_t(2)); }); });
(void)({ double t54465 = i_27426; ({ const Value t54464 = ((less(a2_27430, Value(0.5), 1) && ({ Value t54463 = element(H22_27417, i_27426); less(t54463, add(element(Y_27404, i_27426), Value(2.5)), 1); })) ? ({ const Value t54460[] = {({ Value t54462 = ({ const Value t54461[] = {sd_27414, add(Value(3500.0), n3_27397), Value((X_27427 / (90.0 + (num(z_27398) * 0.5))))}; call(G.noise_30, undefined, t54461, uint32_t(3)); }); add(t54462, Value((num(a2_27430) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t54460, uint32_t(3)); }) : Value(0.0)); put(ok2_27418, Value(t54465), t54464); t54464; }); });
if (less(element(ok2_27418, i_27426), Value(0.0), 1)) {
(void)(any2_27419 = true);
}
}
} }
if (!any2_27419) {
return undefined;
}
Value col_27421 = ({ const Value t54466[] = {z_27398, ({ const Value t54467 = K_27396; ({ const Value t54468[] = {({ const Value t54469 = L2_27406; ({ const Value t54470[] = {({ const Value t54471[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_27416)))}; call(G.rgb4_2634, undefined, t54471, uint32_t(3)); })}; invoke(t54469, NM(229), SITE(34358), t54470, uint32_t(1)); }); }), Value(1.0)}; invoke(t54467, NM(245), SITE(34359), t54468, uint32_t(2)); }); })}; call(tone3_27412, undefined, t54466, uint32_t(2)); }); Value dk_27422 = ({ const Value t54472[] = {({ const Value t54473[] = {({ const Value t54474[] = {z_27398, ({ const Value t54475 = L2_27406; ({ const Value t54476[] = {listed({Value(44.0), Value(66.0), Value(38.0)})}; invoke(t54475, NM(229), SITE(34360), t54476, uint32_t(1)); }); })}; call(tone3_27412, undefined, t54474, uint32_t(2)); }), get(L2_27406, NM(62), SITE(34361)), Value(0.2)}; call(mixc12_27408, undefined, t54473, uint32_t(3)); })}; call(css11_27407, undefined, t54472, uint32_t(1)); }); Value top2_27423 = ({ const Value t54477[] = {({ const Value t54478[] = {col_27421, ({ const Value t54479 = L2_27406; ({ const Value t54480[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t54479, NM(180), SITE(34362), t54480, uint32_t(1)); }); }), Value((0.28 * num(get(L2_27406, NM(223), SITE(34363)))))}; call(mixc12_27408, undefined, t54478, uint32_t(3)); })}; call(css11_27407, undefined, t54477, uint32_t(1)); });
(void)f3241(Value(function(w3242, "", 1, {c2_27405, x02_27401, SP_27403, Y_27404, H22_27417, css11_27407, col_27421}, 2)), N8_27400, ok2_27418);
Value G14_27424 = ({ const Value t54481[] = {Value(Jround((({ double t54482 = (less(z2_27413, Value(60.0), 0) ? 9.0 : 7.0); (t54482 * ((num(z_27398) / num(z2_27413)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t54481, uint32_t(3)); });
for (Walk t54483(listed({listed({Value(0.0), dk_27422, Value(1.0)}), listed({Value((-0.32)), top2_27423, Value(0.55)})})); t54483.next();) { const Value t54484 = listOf(t54483.now()); Value o_27440 = element(t54484, 0.0); Value st4_27441 = element(t54484, 1.0); Value w_27442 = element(t54484, 2.0);
{
(void)({ const Value t54485 = c2_27405; invoke(t54485, NM(132), SITE(34364), nullptr, uint32_t(0)); });
(void)f3241(Value(function(w3245, "", 1, {G14_27424, o_27440, Y_27404, H22_27417, c2_27405, x02_27401, SP_27403, sd_27414, n3_27397, i0_27399, dx_27402, z_27398}, 2)), N8_27400, ok2_27418);
(void)({ const Value t54486 = st4_27441; set(c2_27405, NM(131), t54486, SITE(34365)); t54486; });
(void)({ const double t54487 = (truthy(o_27440) ? 0.5 : 0.75); set(c2_27405, NM(151), Value(t54487), SITE(34366)); t54487; });
(void)({ const double t54491 = (num(({ const Value t54488[] = {Value((({ double t54490 = ({ double t54489 = (truthy(o_27440) ? 0.34 : 0.5); (t54489 * num(get(K_27396, NM(154), SITE(34367)))); }); (t54490 / num(add(z2_27413, get(K_27396, NM(249), SITE(34368))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_25, undefined, t54488, uint32_t(3)); })) * num(w_27442)); set(c2_27405, NM(135), Value(t54491), SITE(34369)); t54491; });
(void)({ const Value t54492 = c2_27405; invoke(t54492, NM(136), SITE(34370), nullptr, uint32_t(0)); });
(void)({ const double t54493 = 1.0; set(c2_27405, NM(151), Value(t54493), SITE(34371)); t54493; });
}
}
if (less(z_27398, Value(480.0), 2)) {
{
double m3_27450 = ({ Value t54494 = get(K_27396, NM(154), SITE(34372)); (num(t54494) / num(add(z_27398, get(K_27396, NM(249), SITE(34373))))); }); double Q_27451 = 46.0;
{ double j_27452 = std::floor(((num(i0_27399) * num(dx_27402)) / Q_27451));
for (; ({ double t54496 = j_27452; (t54496 <= (((num(add(i0_27399, N8_27400)) * num(dx_27402)) / Q_27451) + 1.0)); }); (j_27452 = (j_27452 + 1.0))) {
{
double X_27453 = (({ double t54498 = j_27452; (t54498 + (0.6 * num(({ const Value t54497[] = {sd_27414, add(Value(3520.0), n3_27397), Value(j_27452)}; call(G.hash_29, undefined, t54497, uint32_t(3)); })))); }) * Q_27451); double i_27454 = (Jround((X_27453 / num(dx_27402))) - num(i0_27399));
if ((((i_27454 < 1.0) || (i_27454 >= (num(N8_27400) - 1.0))) || less(element(ok2_27418, i_27454), Value(0.5), 0))) {
continue;
}
Value P14_27455 = ({ const Value t54499[] = {K_27396, add(x02_27401, Value((i_27454 * num(SP_27403)))), add(element(Y_27404, i_27454), Value(2.0)), Value(m3_27450), ({ const Value t54500[] = {get(K_27396, NM(195), SITE(34374)), Value(0.5)}; call(css11_27407, undefined, t54500, uint32_t(2)); })}; call(G.pen5_2630, undefined, t54499, uint32_t(5)); }); Value q2_27456 = ({ const Value t54501[] = {({ const Value t54502[] = {z_27398, ({ const Value t54503 = L2_27406; ({ const Value t54504[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t54503, NM(229), SITE(34375), t54504, uint32_t(1)); }); })}; call(tone3_27412, undefined, t54502, uint32_t(2)); })}; call(css11_27407, undefined, t54501, uint32_t(1)); }); Value a2_27457 = ({ const Value t54505 = K_27396; ({ const Value t54506[] = {add(add(add(TX(1842), Value(j_27452)), TX(102)), n3_27397), Value((1.4 * (less(get(get(K_27396, NM(91), SITE(34376)), NM(70), SITE(34377)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t54505, NM(335), SITE(34378), t54506, uint32_t(2)); }); });
(void)({ const Value t54507 = P14_27455; ({ const Value t54508[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_27456, Value(Jmax(1.0, (0.16 * m3_27450)))}; invoke(t54507, NM(205), SITE(34379), t54508, uint32_t(3)); }); });
if ((m3_27450 > 1.2)) {
(void)({ const Value t54509 = P14_27455; ({ const Value t54510[] = {({ const Value t54511 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54512[] = {Value(function(w3246, "", 1, {a2_27457}, 2))}; invoke(t54511, NM(41), SITE(34380), t54512, uint32_t(1)); }); }), q2_27456, Value(Jmax(0.8, (0.1 * m3_27450)))}; invoke(t54509, NM(205), SITE(34381), t54510, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 89918
Value w3337(const Call& c) { (void)c;   const Value K_28125 = c.fn->held_()[0];  Value q2_28134 = c[0]; 
return ({ const Value t56164 = get(K_28125, NM(90), SITE(35216)); ({ const Value t56165[] = {q2_28134}; invoke(t56164, NM(338), SITE(35217), t56165, uint32_t(1)); }); });
}
// traincar 90110
Value f3358(Value K_28288, Value x_28289, Value y_28290, double m3_28291, Value q2_28292, double dir_28293, double end_28294, double e_28295, Value o_28296) { Globals& G = *now_; if (missing(o_28296)) o_28296 = Value(object()); 
const Value t56547 = K_28288; needObject(t56547); Value c2_28297 = get(t56547, NM(99), SITE(35385)); Value L2_28298 = get(t56547, NM(190), SITE(35386)); Value css11_28299 = get(t56547, NM(188), SITE(35387)); Value P14_28300 = ({ const Value t56548[] = {K_28288, x_28289, y_28290, Value(m3_28291), ({ const Value t56549[] = {get(K_28288, NM(195), SITE(35388)), Value(0.55)}; call(css11_28299, undefined, t56549, uint32_t(2)); })}; call(G.pen5_2630, undefined, t56548, uint32_t(5)); }); Value f3_28301 = ({ const Value t56550[] = {K_28288}; call(G.near6_1913, undefined, t56550, uint32_t(1)); }); double h4_28302 = 3.62; double w_28303 = 9.85;
(void)({ const Value t56551 = P14_28300; ({ const Value t56552[] = {Value((-w_28303)), Value(0.55), Value((2.0 * w_28303)), Value((h4_28302 - 0.75)), ({ const Value t56553[] = {({ const Value t56554 = get(o_28296, NM(31), SITE(35389)); truthy(t56554) ? t56554 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_28301, undefined, t56553, uint32_t(1)); })}; invoke(t56551, NM(204), SITE(35390), t56552, uint32_t(5)); }); });
(void)({ const Value t56555 = P14_28300; ({ const Value t56556[] = {Value((-w_28303)), Value(((h4_28302 - 0.75) + 0.5)), Value((2.0 * w_28303)), Value(0.28), ({ const Value t56557[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_28301, undefined, t56557, uint32_t(1)); }), Value(false)}; invoke(t56555, NM(204), SITE(35391), t56556, uint32_t(6)); }); });
if (!equal(get(o_28296, NM(537), SITE(35392)), Value(false))) {
(void)({ const Value t56558 = P14_28300; ({ const Value t56559[] = {Value((-w_28303)), Value(2.95), Value((2.0 * w_28303)), Value(0.34), ({ const Value t56560[] = {q2_28292}; call(f3_28301, undefined, t56560, uint32_t(1)); }), Value(false)}; invoke(t56558, NM(204), SITE(35393), t56559, uint32_t(6)); }); });
}
(void)({ const Value t56561 = P14_28300; ({ const Value t56562[] = {Value(((-w_28303) + 0.5)), Value(0.1), Value(((2.0 * w_28303) - 1.0)), Value(0.5), ({ const Value t56563[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_28301, undefined, t56563, uint32_t(1)); }), Value(false)}; invoke(t56561, NM(204), SITE(35394), t56562, uint32_t(6)); }); });
Value g_28304 = ({ const Value t56564[] = {({ const Value t56565 = K_28288; ({ const Value t56566[] = {({ const Value t56567 = L2_28298; ({ const Value t56568[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t56567, NM(229), SITE(35395), t56568, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t56569[] = {K_28288}; call(G.eve3_2639, undefined, t56569, uint32_t(1)); }))))}; invoke(t56565, NM(189), SITE(35396), t56566, uint32_t(3)); }); })}; call(css11_28299, undefined, t56564, uint32_t(1)); });
(void)({ const Value t56570 = c2_28297; invoke(t56570, NM(132), SITE(35397), nullptr, uint32_t(0)); });
{ double j_28305 = 0.0;
for (; (j_28305 < 4.0); (j_28305 = (j_28305 + 1.0))) {
{
double a2_28306 = (((-w_28303) + 1.6) + (j_28305 * 4.95));
(void)({ const Value t56572 = c2_28297; ({ const Value t56573[] = {({ const Value t56574 = P14_28300; ({ const Value t56575[] = {Value((a2_28306 + 1.9))}; invoke(t56574, NM(76), SITE(35398), t56575, uint32_t(1)); }); }), ({ const Value t56576 = P14_28300; ({ const Value t56577[] = {Value(2.72)}; invoke(t56576, NM(198), SITE(35399), t56577, uint32_t(1)); }); }), Value((2.0 * m3_28291)), Value((1.05 * m3_28291))}; invoke(t56572, NM(227), SITE(35400), t56573, uint32_t(4)); }); });
}
} }
(void)({ const Value t56578 = g_28304; set(c2_28297, NM(49), t56578, SITE(35401)); t56578; });
(void)({ const Value t56579 = c2_28297; invoke(t56579, NM(134), SITE(35402), nullptr, uint32_t(0)); });
(void)({ const Value t56580 = c2_28297; invoke(t56580, NM(132), SITE(35403), nullptr, uint32_t(0)); });
{ double j_28307 = 0.0;
for (; (j_28307 < 4.0); (j_28307 = (j_28307 + 1.0))) {
{
double a2_28308 = (((-w_28303) + 1.5) + (j_28307 * 4.95));
(void)({ const Value t56582 = c2_28297; ({ const Value t56583[] = {({ const Value t56584 = P14_28300; ({ const Value t56585[] = {Value(a2_28308)}; invoke(t56584, NM(76), SITE(35404), t56585, uint32_t(1)); }); }), ({ const Value t56586 = P14_28300; ({ const Value t56587[] = {Value(2.75)}; invoke(t56586, NM(198), SITE(35405), t56587, uint32_t(1)); }); }), Value((0.62 * m3_28291)), Value((1.1 * m3_28291))}; invoke(t56582, NM(227), SITE(35406), t56583, uint32_t(4)); }); });
(void)({ const Value t56588 = c2_28297; ({ const Value t56589[] = {({ const Value t56590 = P14_28300; ({ const Value t56591[] = {Value((a2_28308 + 0.7))}; invoke(t56590, NM(76), SITE(35407), t56591, uint32_t(1)); }); }), ({ const Value t56592 = P14_28300; ({ const Value t56593[] = {Value(2.75)}; invoke(t56592, NM(198), SITE(35408), t56593, uint32_t(1)); }); }), Value((0.62 * m3_28291)), Value((1.1 * m3_28291))}; invoke(t56588, NM(227), SITE(35409), t56589, uint32_t(4)); }); });
}
} }
(void)({ const Value t56594 = c2_28297; invoke(t56594, NM(134), SITE(35410), nullptr, uint32_t(0)); });
if ((m3_28291 > 4.0)) {
{
Value l_28309 = Value(array());
{ double j_28310 = 0.0;
for (; (j_28310 < 4.0); (j_28310 = (j_28310 + 1.0))) {
{
double a2_28311 = (((-w_28303) + 1.42) + (j_28310 * 4.95));
(void)({ const Value t56596 = P14_28300; ({ const Value t56597[] = {Value(a2_28311), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_28296, NM(537), SITE(35411)), Value(false)) ? ({ const Value t56598[] = {q2_28292}; call(f3_28301, undefined, t56598, uint32_t(1)); }) : TX(1427))}; invoke(t56596, NM(204), SITE(35412), t56597, uint32_t(5)); }); });
if (!equal(get(o_28296, NM(537), SITE(35413)), Value(false))) {
(void)({ const Value t56599 = P14_28300; ({ const Value t56600[] = {Value(a2_28311), Value(0.7), Value(1.48), Value(0.85), ({ const Value t56601[] = {q2_28292}; call(f3_28301, undefined, t56601, uint32_t(1)); }), Value(false)}; invoke(t56599, NM(204), SITE(35414), t56600, uint32_t(6)); }); });
}
(void)({ const Value t56602 = l_28309; ({ const Value t56603[] = {listed({listed({Value((a2_28311 + 0.74)), Value(0.7)}), listed({Value((a2_28311 + 0.74)), Value(2.9)})})}; invoke(t56602, NM(5), SITE(35415), t56603, uint32_t(1)); }); });
}
} }
(void)({ const Value t56604 = P14_28300; ({ const Value t56605[] = {l_28309, ({ const Value t56606[] = {get(K_28288, NM(195), SITE(35416)), Value(0.4)}; call(css11_28299, undefined, t56606, uint32_t(2)); }), Value(0.7)}; invoke(t56604, NM(205), SITE(35417), t56605, uint32_t(3)); }); });
}
}
if (truthy(end_28294)) {
{
double d_28312 = (end_28294 * dir_28293);
(void)({ const Value t56607 = P14_28300; ({ const Value t56608[] = {listed({listed({Value((d_28312 * w_28303)), Value(0.5)}), listed({Value((d_28312 * (w_28303 + 0.1))), Value((h4_28302 - 0.3))}), listed({Value((d_28312 * (w_28303 - 1.0))), Value((h4_28302 - 0.3))}), listed({Value((d_28312 * (w_28303 - 1.0))), Value(0.5)})}), ({ const Value t56609[] = {q2_28292}; call(f3_28301, undefined, t56609, uint32_t(1)); })}; invoke(t56607, NM(203), SITE(35418), t56608, uint32_t(2)); }); });
(void)({ const Value t56610 = P14_28300; ({ const Value t56611[] = {listed({listed({Value((d_28312 * (w_28303 + 0.08))), Value(1.6)}), listed({Value((d_28312 * (w_28303 + 0.08))), Value(3.0)}), listed({Value((d_28312 * (w_28303 - 0.8))), Value(3.0)}), listed({Value((d_28312 * (w_28303 - 0.8))), Value(1.6)})}), ({ const Value t56612[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_28301, undefined, t56612, uint32_t(1)); })}; invoke(t56610, NM(203), SITE(35419), t56611, uint32_t(2)); }); });
if (less(({ const Value t56613[] = {K_28288}; call(G.eve3_2639, undefined, t56613, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t56614[] = {K_28288, ({ const Value t56615 = P14_28300; ({ const Value t56616[] = {Value((d_28312 * w_28303))}; invoke(t56615, NM(76), SITE(35420), t56616, uint32_t(1)); }); }), ({ const Value t56617 = P14_28300; ({ const Value t56618[] = {Value(1.2)}; invoke(t56617, NM(198), SITE(35421), t56618, uint32_t(1)); }); }), Value((((end_28294 > 0.0) ? 5.0 : 2.0) * m3_28291)), ((end_28294 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED12_2623), Value((0.7 * num(({ const Value t56619[] = {K_28288}; call(G.eve3_2639, undefined, t56619, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56614, uint32_t(6)); });
}
}
}
if ((Jmod(e_28295, 3.0) == 1.0)) {
(void)({ const Value t56620 = P14_28300; ({ const Value t56621[] = {listed({listed({listed({Value((-1.4)), Value(h4_28302)}), listed({Value(0.0), Value((h4_28302 + 1.3))}), listed({Value(1.4), Value(h4_28302)})}), listed({listed({Value((-0.9)), Value((h4_28302 + 1.3))}), listed({Value(0.9), Value((h4_28302 + 1.3))})})}), ({ const Value t56622[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_28301, undefined, t56622, uint32_t(1)); }), Value(1.2)}; invoke(t56620, NM(205), SITE(35422), t56621, uint32_t(3)); }); });
}
return undefined;
}
// function 90622
Value w3405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28624 = c[0]; Value P14_28625 = c[1]; Value r_28626 = c[2]; Value i_28627 = c[3]; Value G14_28628 = c[4]; Value X_28629 = c[5]; 
double n3_28630 = std::fabs(num(i_28627));
if (less(({ const Value t57421[] = {Value(1.0)}; call(r_28626, undefined, t57421, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t57422[] = {K2_28624, P14_28625, Value((num(G14_28628) * 0.4)), Value(7.0), TX(2150), ({ const Value t57423[] = {Value(n3_28630), Value(6.0)}; call(G.mod2_2693, undefined, t57423, uint32_t(2)); })}; call(G.grow2_2680, undefined, t57422, uint32_t(6)); });
(void)({ const Value t57424[] = {K2_28624, P14_28625, Value((num(G14_28628) * 0.78)), Value(2.0)}; call(G.lantern_2737, undefined, t57424, uint32_t(4)); });
(void)({ const Value t57425 = P14_28625; ({ const Value t57426[] = {({ Arr* t57427 = array(3); t57427->push(listed({listed({Value(0.0), Value(0.5)}), listed({G14_28628, Value(0.5)})})); t57427->push(listed({listed({Value(0.0), Value(1.0)}), listed({G14_28628, Value(1.0)})})); spread(t57427, ({ const Value t57428 = global(NM(126), SITE(35851)); ({ const Value t57429[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3406, "", 2, {G14_28628}, 2))}; invoke(t57428, NM(127), SITE(35852), t57429, uint32_t(2)); }); })); Value{t57427}; }), ({ const Value t57431 = ({ const Value t57430[] = {K2_28624}; call(G.near6_1913, undefined, t57430, uint32_t(1)); }); ({ const Value t57432[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t57431, undefined, t57432, uint32_t(1)); }); }), Value(1.3)}; invoke(t57425, NM(205), SITE(35853), t57426, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t57433[] = {Value(1.0)}; call(r_28626, undefined, t57433, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t57434[] = {K2_28624, P14_28625, Value(0.6), Value((num(G14_28628) - 1.4)), Value(n3_28630)}; call(G.storehouse_2742, undefined, t57434, uint32_t(5)); });
} else {
(void)f3399(K2_28624, P14_28625, 0.2, (num(G14_28628) - 0.5), n3_28630, X_28629);
}
}
return undefined;
}
// function 97950
Value w3583(const Call& c) { (void)c;   const Value l_30027 = c.fn->held_()[0];  Value i_30042 = c[0]; 
return Value(equal(get(element(l_30027, i_30042), NM(9), SITE(37836)), TX(2242)));
}
// at11 99641
Value f3781(Value X_31129, Value o_31130, Value h4_31131, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
Value p_31132 = f3780(X_31129, cache2_31091, sc_31084, S03_31088, out7_31086);
return listed({({ Value t62711 = get(p_31132, NM(0), SITE(39177)); add(t62711, Value((num(get(p_31132, NM(99), SITE(39178))) * num(o_31130)))); }), add(Value(({ Value t62712 = get(p_31132, NM(176), SITE(39179)); (num(t62712) - num(get(out7_31086, NM(33), SITE(39180)))); })), h4_31131), ({ Value t62713 = get(p_31132, NM(74), SITE(39181)); add(t62713, Value((num(get(p_31132, NM(86), SITE(39182))) * num(o_31130)))); })});
}
// fr 99644
Value f3784(Value q2_31136, Value sc_31084) { 
return ({ const Value t62714 = sc_31084; ({ const Value t62715[] = {q2_31136, Value(0.8)}; invoke(t62714, NM(245), SITE(39183), t62715, uint32_t(2)); }); });
}
// function 101879
Value w3846(const Call& c) { (void)c;   const Value b_31579 = c.fn->held_()[0];  Value v_31581 = c[0]; Value e_31582 = c[1]; 
return Value((num(element(b_31579, e_31582)) - num(v_31581)));
}
// X 102118
double f3894(Value v_31822, double x_31814, double tw_31770, double kE_31772) { 
return ((x_31814 + (tw_31770 / 2.0)) + (num(v_31822) * kE_31772));
}
// prof 102309
Value f3924(Value z_32020, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755, Value bay4_31974) { Globals& G = *now_; 
const Value t64243 = listOf(({ const Value t64240 = O2_31970; ({ const Value t64241[] = {({ const Value t64242[] = {z_32020, Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64242, uint32_t(3)); })}; invoke(t64240, NM(6), SITE(40092), t64241, uint32_t(1)); }); })); Value t_32021 = element(t64243, 0.0); Value b_32022 = element(t64243, 1.0);
(void)(t_32021 = ({ const Value t64248 = ({ Value t64245; t64245 = ({ const Value t64246 = topH_31798->v; if (t64246.none()) goto L64244; ({ const Value t64247[] = {z_32020}; call(t64246, undefined, t64247, uint32_t(1)); }); }); L64244: t64245; }); !t64248.none() ? t64248 : t_32021; }));
(void)(b_32022 = Value(Jmax(num(base9_31972), ({ Value t64249 = b_32022; Jmin(num(t64249), (num(t_32021) - 6.0)); }))));
(void)(t_32021 = Value(Jmin(({ Value t64250 = t_32021; Jmax(num(t64250), num(add(b_32022, Value(5.0)))); }), num(roof4_31973))));
if (truthy(({ const Value t64253 = get(E2_31755, NM(1152), SITE(40093)); !truthy(t64253) ? t64253 : Value(less(z_32020, element(({ const Value t64251 = get(E2_31755, NM(1152), SITE(40094)); ({ const Value t64252[] = {Value((-1.0))}; invoke(t64251, NM(6), SITE(40095), t64252, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64256 = t_32021; Jmin(num(t64256), ({ Value t64255 = add(b_32022, Value(5.0)); Jmax(num(t64255), num(({ const Value t64254[] = {get(E2_31755, NM(1152), SITE(40096)), z_32020}; call(G.line4_3155, undefined, t64254, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t64258 = ({ const Value t64257 = get(E2_31755, NM(161), SITE(40097)); !truthy(t64257) ? t64257 : Value(less(z_32020, element(get(E2_31755, NM(161), SITE(40098)), 0.0), 1)); }); !truthy(t64258) ? t64258 : Value(less(z_32020, element(get(E2_31755, NM(161), SITE(40099)), 1.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64259 = t_32021; Jmax(num(t64259), num(element(get(E2_31755, NM(161), SITE(40100)), 2.0))); })));
}
if (truthy(({ const Value t64261 = ({ const Value t64260 = bay4_31974; !truthy(t64260) ? t64260 : Value(less(z_32020, element(bay4_31974, 0.0), 1)); }); !truthy(t64261) ? t64261 : Value(less(z_32020, element(bay4_31974, 1.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64262 = t_32021; Jmin(num(t64262), num(get(get(E2_31755, NM(1700), SITE(40101)), NM(38), SITE(40102)))); })));
}
return listed({t_32021, b_32022});
}
// X_ 102375
Value f3944(Value y_32092, Value z_32093, Value W6_31971, Value E2_31755, Value len_31766) { Globals& G = *now_; 
return f3923(({ Value t64381 = f3920(y_32092, E2_31755); (num(t64381) * num(({ const Value t64380[] = {get(E2_31755, NM(418), SITE(40139)), Value((num(z_32093) / num(len_31766)))}; call(G.line4_3155, undefined, t64380, uint32_t(2)); }))); }), y_32092, z_32093, E2_31755);
}
Value w3944(const Call& c) { (void)c; const Value W6_31971 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2]; return Value(f3944(c[0], c[1], W6_31971, E2_31755, len_31766)); }
// function 102624
Value w4000(const Call& c) { (void)c;     Value v_32421 = c[0]; 
return Value((num(v_32421) * 0.001));
}
// lamps3 102675
Value f4016(Value l_32498, double z_32499) { 
return ({ const Value t64586 = l_32498; ({ const Value t64587[] = {Value(function(w4017, "", 1, {Value(z_32499)}, 2))}; invoke(t64586, NM(41), SITE(40219), t64587, uint32_t(1)); }); });
}
// function 102675
Value w4017(const Call& c) { (void)c;   const double z_32499 = num(c.fn->held_()[0]);  Value q2_32500 = c[0]; 
return made(SHAPE(592), {get(q2_32500, NM(9), SITE(40220)), Value((num(({ Value t64588 = element(get(q2_32500, NM(204), SITE(40221)), 0.0); add(t64588, element(get(q2_32500, NM(204), SITE(40222)), 2.0)); })) / 200.0)), Value((num(({ Value t64589 = element(get(q2_32500, NM(204), SITE(40223)), 1.0); add(t64589, element(get(q2_32500, NM(204), SITE(40224)), 3.0)); })) / 200.0)), Value((({ double t64592 = ({ Value t64590 = element(get(q2_32500, NM(204), SITE(40225)), 2.0); (num(t64590) - num(element(get(q2_32500, NM(204), SITE(40226)), 0.0))); }); Jmax(t64592, ({ Value t64591 = element(get(q2_32500, NM(204), SITE(40227)), 3.0); (num(t64591) - num(element(get(q2_32500, NM(204), SITE(40228)), 1.0))); })); }) / 200.0)), Value(z_32499)});
}
// col 125857
Value f4130(Value c2_33075, double a2_33076, Value q2_33056) { if (missing(a2_33076)) a2_33076 = 1.0; 
return glue({TX(73), ({ const Value t66215 = ({ const Value t66213 = q2_33056; ({ const Value t66214[] = {c2_33075}; invoke(t66213, NM(248), SITE(41043), t66214, uint32_t(1)); }); }); ({ const Value t66216[] = {Value(function(w4131, "", 1, {}, 2))}; invoke(t66215, NM(41), SITE(41044), t66216, uint32_t(1)); }); }), TX(25), Value(a2_33076), TX(74)});
}
// function 135499
Value w4230(const Call& c) { (void)c;   const Value k_33751 = c.fn->held_()[0];  Value q2_33752 = c[0]; 
return Value(equal(q2_33752, k_33751));
}
// function 139076
Value w4305(const Call& c) { (void)c;   const Value l_34087 = c.fn->held_()[0]; const double n3_34089 = num(c.fn->held_()[1]);  Value __34091 = c[0]; Value k_34092 = c[1]; 
return element(l_34087, ({ Value t68308 = add(Value(n3_34089), k_34092); Jmod(num(t68308), num(lengthOf(l_34087, SITE(42570)))); }));
}
// dnf 139905
Value f4389(Value x_34331) { 
return ({ const bool t69035 = looseEqual(get(x_34331, NM(1919), SITE(43202)), null); t69035 ? Value(t69035) : get(x_34331, NM(892), SITE(43203)); });
}
// phood 140086
Value w4418(const Call& c) { (void)c;      
return TX(2859);
}
// function 140145
Value w4426(const Call& c) { (void)c;   const Value did_34416 = c.fn->held_()[0];  Value w_34455 = c[0]; 
return ({ const Value t69504 = did_34416; ({ const Value t69505[] = {w_34455}; invoke(t69504, NM(241), SITE(43582), t69505, uint32_t(1)); }); });
}
// function 140257
Value w4437(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0]; const Value s2_34475 = c.fn->held_()[1];  Value i_34488 = c[0]; 
return Value(((!equal(i_34488, Value(15.0)) && ({ Value t69613 = get(element(G.CARS3_4143, i_34488), NM(1838), SITE(43676)); less(t69613, add(t_34477, Value(1.0)), 2); })) && (less(get(element(G.CARS3_4143, i_34488), NM(1878), SITE(43677)), Value(60000.0), 0) || less(get(s2_34475, NM(18), SITE(43678)), Value(35.0), 3))));
}
// function 142104
Value w4541(const Call& c) { (void)c;     Value p_34890 = c[0]; 
return Value((less(get(p_34890, NM(2013), SITE(45404)), Value(2.0), 1) || less(get(p_34890, NM(897), SITE(45405)), Value(4.0), 0)));
}
// work 142125
Value w4544(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
(void)f4379(s2_34895, Value(G.WINTERPAY_4183), TX(3318));
(void)({ const Value t71311[] = {s2_34895, ({ const Value t71312[] = {s2_34895, TX(3319), listed({TX(3320), TX(3321), TX(3322)})}; call(G.say2_4141, undefined, t71312, uint32_t(3)); })}; call(G.note_4199, undefined, t71311, uint32_t(2)); });
return undefined;
}
// upgrade 142223
Value f4557(Value s2_34924) { Globals& G = *now_; 
if (({ Value t71408 = ({ Value t71406; t71406 = ({ const Value t71407 = s2_34924; if (t71407.none()) goto L71405; get(t71407, NM(141), SITE(45524)); }); L71405: t71406; }); equal(t71408, Value(G.VERSION_4125)); })) {
return s2_34924;
}
if (!equal(({ Value t71410; t71410 = ({ const Value t71411 = s2_34924; if (t71411.none()) goto L71409; get(t71411, NM(141), SITE(45525)); }); L71409: t71410; }), Value(1.0))) {
return null;
}
(void)(s2_34924 = ({ const Value t71412[] = {s2_34924}; call(global(NM(1865), SITE(45526)), undefined, t71412, uint32_t(1)); }));
(void)({ const double t71413 = 2.0; set(s2_34924, NM(141), Value(t71413), SITE(45527)); t71413; });
(void)({ Value t71415 = s2_34924; ({ const Value t71414 = Value(array()); set(t71415, NM(385), t71414, SITE(45528)); t71414; }); });
(void)({ const Value t71417 = s2_34924; Value t71416 = get(t71417, NM(1420), SITE(45529)); if (!truthy(t71416)) { t71416 = TX(12); set(t71417, NM(1420), t71416, SITE(45530)); } t71416; });
Value car3_34925 = Value(function(w4558, "car3", 1, {}, 2));
(void)({ const Value t71418 = get(s2_34924, NM(1363), SITE(45531)); ({ const Value t71419[] = {car3_34925}; invoke(t71418, NM(12), SITE(45532), t71419, uint32_t(1)); }); });
(void)({ const Value t71420 = get(s2_34924, NM(1654), SITE(45533)); ({ const Value t71421[] = {Value(function(w4559, "", 1, {car3_34925}, 2))}; invoke(t71420, NM(12), SITE(45534), t71421, uint32_t(1)); }); });
return s2_34924;
}
// sky2 142847
Value f4597(Value a2_35023, Value b_35024, Value p2_35014, double x02_35008, double y02_35009, double W6_35006, double H5_35007) { 
return ({ const Value t71826 = p2_35014; ({ const Value t71827[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), ({ const Value t71828 = p2_35014; ({ const Value t71829[] = {Value(0.0), Value(y02_35009), Value(0.0), Value((y02_35009 + H5_35007)), listed({Value(0.0), b_35024}), listed({Value(1.0), a2_35023})}; invoke(t71828, NM(192), SITE(45869), t71829, uint32_t(6)); }); }), Value(0.0)}; invoke(t71826, NM(97), SITE(45870), t71827, uint32_t(6)); }); });
}
// function 144134
Value w4708(const Call& c) { (void)c;   const Value X_35451 = c.fn->held_()[0]; const Value G14_35450 = c.fn->held_()[1]; const Value mx_35453 = c.fn->held_()[2]; const bool clu_35452 = truthy(c.fn->held_()[3]); const Value t_35454 = c.fn->held_()[4];  Value p_35457 = c[0]; 
(void)({ const Value t72660 = p_35457; ({ const Value t72661[] = {X_35451, Value(0.0), Value(function(w4709, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72660, NM(404), SITE(46404), t72661, uint32_t(6)); }); });
(void)({ const Value t72662 = p_35457; ({ const Value t72663[] = {X_35451, Value(0.195), Value(function(w4710, "", 1, {G14_35450}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t72662, NM(404), SITE(46405), t72663, uint32_t(6)); }); });
(void)({ const Value t72664 = p_35457; ({ const Value t72665[] = {Value((num(mx_35453) - 0.44)), Value(0.76), Value(function(w4711, "", 1, {Value(clu_35452), t_35454}, 2)), Value((clu_35452 ? 0.0 : (0.1 * std::sin((num(t_35454) * 2.0))))), Value(1.4)}; invoke(t72664, NM(404), SITE(46406), t72665, uint32_t(5)); }); });
return undefined;
}
// function 144597
Value w4760(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_35644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_35643 = c.fn->held_()[1];  Value r_35645 = c[0]; Value n3_35646 = c[1]; 
bool last3_35647 = equal(n3_35646, Value(6.0));
(void)(a2_35644->v = add(a2_35644->v, r_35645));
if (!last3_35647) {
{
{ double q3_35648 = 0.0;
for (; ({ double t73104 = q3_35648; (t73104 < (12.0 + (num(n3_35646) * 3.0))); }); (q3_35648 = (q3_35648 + 1.0))) {
(void)({ const Value t73105 = p2_35643; ({ const Value t73106[] = {a2_35644->v, Value(0.27), Value(function(w4761, "", 1, {r_35645}, 2)), Value(({ double t73108 = ({ double t73107 = q3_35648; (t73107 * num(G.TAU68_4421)); }); (t73108 / (12.0 + (num(n3_35646) * 3.0))); }))}; invoke(t73105, NM(404), SITE(46633), t73106, uint32_t(4)); }); });
} }
(void)({ const Value t73109 = p2_35643; ({ const Value t73110[] = {a2_35644->v, Value(0.27), r_35645, TX(2464), G.INK11_4425, Value(0.008)}; invoke(t73109, NM(80), SITE(46634), t73110, uint32_t(6)); }); });
(void)({ const Value t73111 = p2_35643; ({ const Value t73112[] = {a2_35644->v, Value(0.27), Value((num(r_35645) * 0.62)), TX(2393), Value(0.0)}; invoke(t73111, NM(80), SITE(46635), t73112, uint32_t(5)); }); });
}
}
(void)({ const Value t73113 = p2_35643; ({ const Value t73114[] = {a2_35644->v, Value(0.27), Value(0.012), TX(3710)}; invoke(t73113, NM(80), SITE(46636), t73114, uint32_t(4)); }); });
(void)({ const Value t73115 = p2_35643; ({ const Value t73116[] = {element(listed({TX(3742), TX(3743), TX(3744), TX(3745), TX(3746), TX(3747), TX(3748)}), n3_35646), a2_35644->v, Value(0.055), Value(0.042), TX(3749)}; invoke(t73115, NM(93), SITE(46637), t73116, uint32_t(5)); }); });
if (last3_35647) {
{
(void)({ const Value t73117 = p2_35643; ({ const Value t73118[] = {a2_35644->v, Value(0.27), r_35645, Value(0.0), TX(3750), Value(0.006)}; invoke(t73117, NM(80), SITE(46638), t73118, uint32_t(6)); }); });
(void)({ const Value t73119 = p2_35643; ({ const Value t73120[] = {TX(3751), a2_35644->v, Value(0.3), Value(0.036), TX(3752)}; invoke(t73119, NM(93), SITE(46639), t73120, uint32_t(5)); }); });
(void)({ const Value t73121 = p2_35643; ({ const Value t73122[] = {TX(3753), a2_35644->v, Value(0.24), Value(0.036), TX(3752)}; invoke(t73121, NM(93), SITE(46640), t73122, uint32_t(5)); }); });
}
}
(void)(a2_35644->v = ({ Value t73123 = a2_35644->v; add(t73123, add(r_35645, Value(0.012))); }));
return undefined;
}
// folds2 147564
Value f4993(Value c2_36351, Value d_36352) { 
const Value t75243 = c2_36351; needObject(t75243); Value P14_36353 = get(t75243, NM(601), SITE(47750)); Value G14_36354 = get(t75243, NM(398), SITE(47751)); Value X_36355 = add(get(G14_36354, NM(507), SITE(47752)), Value(0.42)); double t0_36356 = 5.0; double t1_36357 = 6.5; double len_36358 = 15.4; Value f3_36359 = get(G14_36354, NM(330), SITE(47753)); double mid6_36360 = (num(add(add(get(G14_36354, NM(509), SITE(47754)), X_36355), Value(1.05))) / 2.0);
return made(SHAPE(804), {Value(len_36358), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_36358 - 0.1)), Value(function(w4994, "view", 1, {Value(mid6_36360), f3_36359}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.0), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4115), Value(1.0), Value(0.3)}), listed({Value((t0_36356 - 0.3)), TX(4116), Value(6.0), Value(0.7), Value(t1_36357)}), listed({Value(t1_36357), TX(4117), Value(3.0), Value(0.7)}), listed({Value((t1_36357 + 0.01)), TX(3647), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(996), Value(0.0), Value(0.3)})}), Value(function(w4995, "at", 1, {Value(t0_36356), Value(t1_36357), X_36355, G14_36354, d_36352, f3_36359}, 0))});
}
Value w4993(const Call& c) { (void)c;  return Value(f4993(c[0], c[1])); }
// x 147685
double f5036(Value t_36500) { Globals& G = *now_; 
return ((-9.0) * ({ double t75424 = (1.0 - (num(({ const Value t75422[] = {Value(Jmin(1.0, (num(t_36500) / 4.4)))}; call(G.ease16_4561, undefined, t75422, uint32_t(1)); })) * 0.2)); (t75424 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75423[] = {Value((num(t_36500) / 4.4))}; call(G.clamp37_4560, undefined, t75423, uint32_t(1)); }))), 2.0)))); }));
}
// at 147703
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36518 = c.fn->held_()[0]; const bool v_36516 = truthy(c.fn->held_()[1]); const Value d_36513 = c.fn->held_()[2]; const Value G14_36515 = c.fn->held_()[3]; const Value z_36519 = c.fn->held_()[4]; const Value X_36517 = c.fn->held_()[5];  Value t_36520 = c[0]; 
Value k_36521 = ({ const Value t75465 = r_36518; ({ const Value t75466[] = {t_36520}; invoke(t75465, NM(6), SITE(47926), t75466, uint32_t(1)); }); });
if (v_36516) {
(void)({ const double t75467 = 1.0; set(k_36521, NM(631), Value(t75467), SITE(47927)); t75467; });
}
return ({ Obj* t75468 = object(2); copyInto(t75468, ({ const Value t75469[] = {d_36513, G14_36515, t_36520}; call(G.dead_4592, undefined, t75469, uint32_t(3)); })); t75468->put(NM(2050), listed({({ const Value t75470 = z_36519; ({ const Value t75471[] = {t_36520}; invoke(t75470, NM(6), SITE(47928), t75471, uint32_t(1)); }); }), k_36521, made(SHAPE(831), {TX(2701), Value((num(X_36517) - 0.05)), Value(1.0), TX(922), t_36520})})); Value{t75468}; });
}
// function 147818
Value w5088(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36624 = c.fn->held_()[0]; const Value up6_36630 = c.fn->held_()[1]; const double s2_36626 = num(c.fn->held_()[2]);  Value p2_36641 = c[0]; 
return ({ const Value t75684[] = {p2_36641, t_36624, up6_36630, Value((s2_36626 > 3.7))}; call(G.loader_4578, undefined, t75684, uint32_t(4)); });
}
// sheet9 147977
Value f5118(Value p_36756, Value G14_36737, Value t_36749, double D9_36742, double A3_36739) { 
double a2_36757 = (num(get(G14_36737, NM(509), SITE(48264))) - 0.5); Value b_36758 = add(get(G14_36737, NM(507), SITE(48265)), Value(0.55)); double h4_36759 = Jmax(2.6, num(add(get(G14_36737, NM(401), SITE(48266)), Value(0.4))));
(void)({ const Value t75922 = p_36756; ({ const Value t75923[] = {Value(a2_36757), Value(0.01), Value((num(b_36758) - a2_36757)), Value(h4_36759), TX(4180), TX(4181), Value(0.0), Value(0.01)}; invoke(t75922, NM(97), SITE(48267), t75923, uint32_t(8)); }); });
{ double x_36760 = (a2_36757 + 0.22); double n3_36761 = 0.0;
for (; less(Value(x_36760), b_36758, 0); (void)(x_36760 = (x_36760 + 0.31)), (n3_36761 = (n3_36761 + 1.0))) {
(void)({ const Value t75925 = p_36756; ({ const Value t75926[] = {listed({listed({Value(x_36760), Value(h4_36759)}), listed({Value(({ double t75929 = ({ double t75927 = x_36760; (t75927 + (0.05 * std::sin((n3_36761 * 2.3)))); }); (t75929 + ((less(t_36749, Value(D9_36742), 0) && less(t_36749, Value(A3_36739), 1)) ? (0.012 * std::sin(({ double t75928 = (num(t_36749) * 5.0); (t75928 + n3_36761); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_36761) & i32(1.0))) ? TX(4182) : TX(4183)), Value(0.016)}; invoke(t75925, NM(156), SITE(48268), t75926, uint32_t(3)); }); });
} }
{ double x_36762 = (a2_36757 + 0.1);
for (; less(Value(x_36762), b_36758, 0); (void)(x_36762 = (x_36762 + 0.72))) {
(void)({ const Value t75931 = p_36756; ({ const Value t75932[] = {Value(x_36762), Value((h4_36759 - 0.02)), Value(function(w5119, "", 1, {}, 2)), Value((0.06 * std::sin((x_36762 * 5.0))))}; invoke(t75931, NM(404), SITE(48269), t75932, uint32_t(4)); }); });
} }
return undefined;
}
Value w5118(const Call& c) { (void)c; const Value G14_36737 = c.fn->held_()[0]; const Value t_36749 = c.fn->held_()[1]; const double D9_36742 = num(c.fn->held_()[2]); const double A3_36739 = num(c.fn->held_()[3]); return Value(f5118(c[0], G14_36737, t_36749, D9_36742, A3_36739)); }
// scene3 148008
Value f5124(Value x_36791, Value V3_36792, Value X_36793, Value w_36794, Value h4_36795, Value t_36796, Value look8_36797, Value G14_36779, double high4_36787, double wx_36786, Value host4_36789) { Globals& G = *now_; 
return ({ const Value t75953[] = {x_36791, V3_36792, X_36793, w_36794, h4_36795, made(SHAPE(867), {G14_36779, Value(high4_36787), Value(wx_36786), host4_36789, t_36796, look8_36797})}; call(G.room5_6092, undefined, t75953, uint32_t(6)); });
}
Value w5124(const Call& c) { (void)c; const Value G14_36779 = c.fn->held_()[0]; const double high4_36787 = num(c.fn->held_()[1]); const double wx_36786 = num(c.fn->held_()[2]); const Value host4_36789 = c.fn->held_()[3]; return Value(f5124(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G14_36779, high4_36787, wx_36786, host4_36789)); }
// at 148130
Value w5138(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36863 = c.fn->held_()[0]; const bool marta_36870 = truthy(c.fn->held_()[1]); const Value mx_36866 = c.fn->held_()[2]; const Value hy2_36864 = c.fn->held_()[3]; const Value r_36865 = c.fn->held_()[4]; const double wait_36868 = num(c.fn->held_()[5]); const double from3_36871 = num(c.fn->held_()[6]); const bool one7_36869 = truthy(c.fn->held_()[7]); const Value c2_36858 = c.fn->held_()[8]; const Value pose3_36867 = c.fn->held_()[9]; const Value gun_36873 = c.fn->held_()[10]; const double CLICK_36874 = num(c.fn->held_()[11]); const Value up6_36862 = c.fn->held_()[12]; const Value n3_36860 = c.fn->held_()[13]; const Value G14_36859 = c.fn->held_()[14];  Value t_36877 = c[0]; 
bool off3_36878 = (less(t_36877, Value(0.95), 1) && less(t_36877, Value(2.98), 0)); Value a2_36879 = ({ const Value t76134[] = {t_36877, Value(0.95), Value(1.25)}; call(G.S21_4622, undefined, t76134, uint32_t(3)); }); double roll4_36880 = Jmax(0.0, (num(t_36877) - 1.32)); Value ox_36881 = ({ Value t76137 = add(hx7_36863, Value((num(a2_36879) * 0.1))); add(t76137, Value((marta_36870 ? ({ double t76136 = (num(add(mx_36866, Value(0.62))) - num(hx7_36863)); (t76136 * num(({ const Value t76135[] = {t_36877, Value(1.35), Value(2.2)}; call(G.S21_4622, undefined, t76135, uint32_t(3)); }))); }) : (((1.55 * roll4_36880) * roll4_36880) / 1.1)))); }); Value fall2_36882 = ({ const Value t76138[] = {Value(((num(t_36877) - 1.02) / 0.28))}; call(G.clamp39_4619, undefined, t76138, uint32_t(1)); }); Value oy_36883 = ({ const Value t76139[] = {hy2_36864, r_36865, Value((num(fall2_36882) * num(fall2_36882)))}; call(G.mix26_4618, undefined, t76139, uint32_t(3)); }); Value u_36884 = ({ const Value t76140[] = {t_36877, Value(1.95), Value(2.6)}; call(G.S21_4622, undefined, t76140, uint32_t(3)); }); Value nx_36885 = ({ const Value t76141[] = {Value(wait_36868), hx7_36863, u_36884}; call(G.mix26_4618, undefined, t76141, uint32_t(3)); }); Value ny_36886 = ({ const Value t76142[] = {r_36865, hy2_36864, ({ const Value t76143[] = {t_36877, Value(2.62), Value(2.96)}; call(G.S21_4622, undefined, t76143, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76142, uint32_t(3)); }); double end_36887 = (from3_36871 + (one7_36869 ? 1.2 : (5.0 * G.NUT2_4625)));
Value m3_36888 = ({ Value t76144 = get(c2_36858, NM(877), SITE(48400)); Value t76145 = (marta_36870 ? listed({listed({Value(0.0), mx_36866, pose3_36867, gun_36873}), listed({Value(0.95), mx_36866, pose3_36867}), listed({Value(1.35), mx_36866, TX(743)}), listed({Value(1.9), mx_36866, TX(3644)}), listed({Value(3.0), mx_36866, pose3_36867}), listed({Value(3.95), mx_36866, pose3_36867, made(SHAPE(92), {TX(2805)})}), listed({Value(4.8), mx_36866, pose3_36867})}) : listed({listed({Value(0.0), mx_36866, pose3_36867, gun_36873}), listed({Value(0.95), mx_36866, pose3_36867}), listed({Value(1.35), mx_36866, TX(743)}), listed({Value(1.9), mx_36866, TX(3644)}), listed({Value(from3_36871), mx_36866, pose3_36867, gun_36873}), listed({Value(end_36887), mx_36866, TX(797)})})); f4697(t_36877, t76144, t76145, made(SHAPE(171), {Value((-1.0))})); });
if (less(t_36877, Value(0.95), 0)) {
{
Value q2_36891 = (one7_36869 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76146[] = {({ const Value t76147[] = {Value(std::floor((num(t_36877) / G.NUT_4624))), Value(0.0), Value(4.0)}; call(G.clamp39_4619, undefined, t76147, uint32_t(3)); })}; call(G.nutAt_4626, undefined, t76146, uint32_t(1)); }));
(void)({ Value t76150 = ({ Value t76148 = add(hx7_36863, Value(0.22)); add(t76148, element(q2_36891, 0.0)); }); f4698(m3_36888, t76150, ({ Value t76149 = add(hy2_36864, Value(0.02)); add(t76149, element(q2_36891, 1.0)); }), undefined); });
}
} else {
if (less(t_36877, Value(1.35), 0)) {
(void)({ double t76152 = ({ Value t76151 = add(ox_36881, Value((num(r_36865) * 0.55))); Jmin(num(t76151), (num(mx_36866) - 0.1)); }); Value t76153 = add(oy_36883, Value(0.06)); f4698(m3_36888, Value(t76152), t76153, made(SHAPE(766), {Value(1.0)})); });
} else {
if (truthy(({ const Value t76154[] = {t_36877, Value(1.9), Value(3.0)}; call(G.on8_4623, undefined, t76154, uint32_t(3)); }))) {
(void)({ Value t76155 = add(nx_36885, Value((num(r_36865) * 0.7))); Value t76156 = add(ny_36886, Value(0.05)); f4698(m3_36888, t76155, t76156, made(SHAPE(766), {Value(1.0)})); });
} else {
if (((marta_36870 && less(t_36877, Value(3.0), 3)) && less(t_36877, Value(3.95), 0))) {
{
Value q2_36892 = f5139(((num(t_36877) - 3.0) / 0.19), one7_36869);
(void)({ Value t76159 = ({ Value t76157 = add(hx7_36863, Value(0.05)); add(t76157, element(q2_36892, 0.0)); }); f4698(m3_36888, t76159, ({ Value t76158 = add(hy2_36864, element(q2_36892, 1.0)); add(t76158, Value((0.012 * std::sin((num(t_36877) * 40.0))))); }), undefined); });
}
} else {
if ((marta_36870 && less(t_36877, Value(3.95), 3))) {
(void)({ Value t76164 = add(hx7_36863, Value(0.3)); f4698(m3_36888, t76164, Value(({ Value t76163 = ({ Value t76161 = add(hy2_36864, Value(0.06)); add(t76161, Value((0.09 * num(({ const Value t76160[] = {t_36877, Value(4.0), Value(4.33)}; call(G.S21_4622, undefined, t76160, uint32_t(3)); }))))); }); (num(t76163) - (0.15 * num(({ const Value t76162[] = {Value(((num(t_36877) - 4.35) / (CLICK_36874 - 4.35)))}; call(G.clamp39_4619, undefined, t76162, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t76165[] = {t_36877, Value(from3_36871), Value(end_36887)}; call(G.on8_4623, undefined, t76165, uint32_t(3)); }))) {
{
Value q2_36893 = f5139(({ double t76166 = (num(t_36877) - from3_36871); (t76166 / G.NUT2_4625); }), one7_36869);
(void)({ Value t76169 = ({ Value t76167 = add(hx7_36863, Value(0.22)); add(t76167, element(q2_36893, 0.0)); }); f4698(m3_36888, t76169, ({ Value t76168 = add(hy2_36864, Value(0.02)); add(t76168, element(q2_36893, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(870), {made(SHAPE(871), {up6_36862, (off3_36878 ? listed({n3_36860}) : null)}), up6_36862, up6_36862, listed({m3_36888}), listed({Value(function(w5140, "", 1, {t_36877, hx7_36863, hy2_36864, G14_36859, Value(off3_36878), ox_36881, oy_36883, r_36865, n3_36860, c2_36858, nx_36885, ny_36886, Value(wait_36868)}, 2))})});
}
// at 150946
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37436 = c.fn->held_()[0]; const Value a2_37428 = c.fn->held_()[1]; const double say5_37429 = num(c.fn->held_()[2]); const Value d_37424 = c.fn->held_()[3]; const bool shut3_37430 = truthy(c.fn->held_()[4]); const Value in__37435 = c.fn->held_()[5]; const Value q2_37427 = c.fn->held_()[6]; const Value c2_37423 = c.fn->held_()[7]; const Value G14_37426 = c.fn->held_()[8]; const Value s2_37434 = c.fn->held_()[9]; const Value P14_37425 = c.fn->held_()[10];  Value t_37437 = c[0]; 
Value m3_37438 = ({ const Value t77124[] = {t_37437, TX(2701), listed({listed({Value(0.0), a2_37428, TX(904)}), listed({Value(2.3), a2_37428, TX(48)}), listed({Value((say5_37429 + 0.8)), a2_37428, (equal(get(d_37424, NM(82), SITE(49012)), TX(4277)) ? TX(797) : (equal(get(d_37424, NM(82), SITE(49011)), TX(2922)) ? TX(969) : TX(907)))}), listed({Value((say5_37429 + 2.8)), a2_37428, (shut3_37430 ? TX(773) : TX(743))})}), made(SHAPE(171), {Value(((less(t_37437, Value(1.0), 0) || (shut3_37430 && less(t_37437, in__37435, 1))) ? (-1.0) : 1.0))})}; call(y_37436, undefined, t77124, uint32_t(4)); }); Value o_37439 = ({ const Value t77125[] = {q2_37427, c2_37423, t_37437, Value(99.0)}; call(G.props_4717, undefined, t77125, uint32_t(4)); }); Value z_37440 = ({ const Value t77126[] = {G14_37426, get(d_37424, NM(191), SITE(49013)), t_37437}; call(G.see2_4722, undefined, t77126, uint32_t(3)); }); Value r_37441 = ({ const Value t77127 = s2_37434; ({ const Value t77128[] = {t_37437}; invoke(t77127, NM(6), SITE(49014), t77128, uint32_t(1)); }); });
if (truthy(({ const Value t77129 = r_37441; !truthy(t77129) ? t77129 : Value(less(t_37437, Value((num(in__37435) - 0.8)), 1)); }))) {
(void)({ const double t77130 = 1.0; set(r_37441, NM(74), Value(t77130), SITE(49015)); t77130; });
}
if ((less(t_37437, Value(1.1), 0) && !shut3_37430)) {
(void)({ double t77132 = (num(get(G14_37426, NM(507), SITE(49016))) - 0.1); f4698(m3_37438, Value(t77132), ({ const Value t77131 = get(G14_37426, NM(2040), SITE(49017)); truthy(t77131) ? t77131 : Value(0.8); }), undefined); });
}
double w_37442 = (shut3_37430 ? (less(t_37437, add(in__37435, Value(0.3)), 0) ? 1.0 : ({ double t77135 = (1.0 - num(({ const Value t77133[] = {t_37437, add(in__37435, Value(0.3)), add(in__37435, Value(2.0))}; call(G.S24_4708, undefined, t77133, uint32_t(3)); }))); Jmax(t77135, (0.16 * num(({ const Value t77134[] = {t_37437, add(in__37435, Value(2.6)), add(in__37435, Value(3.0))}; call(G.S24_4708, undefined, t77134, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(916), {Value(object()), ({ Arr* t77136 = array(3); spread(t77136, get(o_37439, NM(2050), SITE(49018))); spread(t77136, (truthy(r_37441) ? listed({r_37441}) : Value(array()))); t77136->push(m3_37438); Value{t77136}; }), made(SHAPE(917), {Value(w_37442)}), ({ Arr* t77137 = array(2); spread(t77137, (shut3_37430 ? listed({Value(function(w5273, "", 1, {P14_37425, Value(w_37442)}, 2))}) : Value(array()))); spread(t77137, (shut3_37430 ? Value(array()) : get(o_37439, NM(508), SITE(49019)))); Value{t77137}; }), get(z_37440, NM(423), SITE(49020)), ({ Arr* t77138 = array(3); spread(t77138, get(z_37440, NM(454), SITE(49021))); spread(t77138, get(o_37439, NM(330), SITE(49022))); spread(t77138, ((shut3_37430 && less(t_37437, add(in__37435, Value(3.0)), 1)) ? listed({Value(function(w5275, "", 1, {P14_37425, t_37437, in__37435, d_37424}, 2))}) : Value(array()))); Value{t77138}; })});
}
// function 151031
Value w5286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37510 = c[0]; 
(void)({ const Value t77267 = p2_37510; ({ const Value t77268[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4296), G.INK15_4707, Value(0.02)}; invoke(t77267, NM(97), SITE(49127), t77268, uint32_t(7)); }); });
(void)({ const Value t77269 = p2_37510; ({ const Value t77270[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4297), G.INK15_4707, Value(0.01)}; invoke(t77269, NM(97), SITE(49128), t77270, uint32_t(7)); }); });
return undefined;
}
// clock5 158101
Value f5427(Value t_37949) { Globals& G = *now_; 
(void)({ Value t78633 = G.ck_5163; ({ const Value t78632 = (equal(get(t_37949, NM(1681), SITE(50476)), Value(1.0)) ? TX(4518) : ({ const Value t78630 = ({ const Value t78629 = get(get(G.S36_4966, NM(304), SITE(50470)), NM(1919), SITE(50471)); !t78629.none() ? t78629 : get(t_37949, NM(2247), SITE(50472)); }); ({ const Value t78631[] = {Value((truthy(get(get(G.S36_4966, NM(304), SITE(50473)), NM(1919), SITE(50474))) ? 3.0 : 2.0))}; invoke(t78630, NM(145), SITE(50475), t78631, uint32_t(1)); }); })); set(t78633, NM(2172), t78632, SITE(50477)); t78632; }); });
Value r_37950 = call(G.rivalData_4990, undefined, nullptr, uint32_t(0));
Value s2_37951 = TX(26);
if (truthy(({ const Value t78635 = ({ const Value t78634 = r_37950; !truthy(t78634) ? t78634 : Value(less(get(t_37949, NM(1681), SITE(50478)), Value(2.0), 3)); }); !truthy(t78635) ? t78635 : Value(less(get(t_37949, NM(1680), SITE(50479)), Value(1.0), 1)); }))) {
{
Value g_37952 = get(r_37950, NM(1680), SITE(50480)); Value FIN_37953 = get(get(get(G.S36_4966, NM(898), SITE(50481)), NM(1405), SITE(50482)), NM(1668), SITE(50483)); double p_37954 = Jmin(num(get(t_37949, NM(1680), SITE(50484))), num(FIN_37953));
if ((looseEqual(get(get(G.S36_4966, NM(304), SITE(50485)), NM(267), SITE(50486)), null) || less(get(t_37949, NM(1680), SITE(50487)), FIN_37953, 0))) {
{
double k_37956 = 1.0;
while ((({ double t78636 = k_37956; (t78636 < (num(lengthOf(g_37952, SITE(50488))) - 1.0)); }) && less(element(g_37952, k_37956), Value(p_37954), 0))) {
(k_37956 = (k_37956 + 1.0));
}
(void)({ Value t78644 = get(G.S36_4966, NM(304), SITE(50491)); ({ const double t78643 = ({ double t78642 = ({ Value t78638 = get(t_37949, NM(25), SITE(50489)); (num(t78638) - num(({ const Value t78637 = get(r_37950, NM(822), SITE(50490)); truthy(t78637) ? t78637 : Value(0.0); }))); }); (t78642 - (({ double t78641 = (k_37956 - 1.0); (t78641 + ({ double t78640 = (p_37954 - num(element(g_37952, (k_37956 - 1.0)))); (t78640 / Jmax(0.01, ({ Value t78639 = element(g_37952, k_37956); (num(t78639) - num(element(g_37952, (k_37956 - 1.0)))); }))); })); }) / 10.0)); }); set(t78644, NM(267), Value(t78643), SITE(50492)); t78643; }); });
}
}
Value d_37955 = get(get(G.S36_4966, NM(304), SITE(50493)), NM(267), SITE(50494));
(void)(s2_37951 = glue({({ const Value t78645 = Value(std::fabs(num(d_37955))); ({ const Value t78646[] = {Value(2.0)}; invoke(t78645, NM(145), SITE(50495), t78646, uint32_t(1)); }); }), TX(4519), (less(d_37955, Value(0.0), 0) ? TX(4520) : TX(4521)), TX(183), (equal(get(r_37950, NM(18), SITE(50498)), TX(4357)) ? TX(4522) : (truthy(get(G.S36_4966, NM(2158), SITE(50497))) ? get(r_37950, NM(18), SITE(50496)) : TX(4376)))}));
}
}
(void)({ Value t78648 = G.cs_5164; ({ const Value t78647 = s2_37951; set(t78648, NM(2172), t78647, SITE(50499)); t78647; }); });
return undefined;
}
// clamp 411
Value w5511(const Call& c) { (void)c;     Value x_38174 = c[0]; Value t79809 = c[1]; if (t79809.undef()) t79809 = Value(0.0); Value a2_38175 = t79809; Value t79810 = c[2]; if (t79810.undef()) t79810 = Value(1.0); Value b_38176 = t79810; 
return (less(x_38174, a2_38175, 0) ? a2_38175 : (less(x_38174, b_38176, 1) ? b_38176 : x_38174));
}
// zero 674
Value w5543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79955 = false; set(self, NM(171), Value(t79955), SITE(51849)); t79955; });
(void)({ const double t79966 = ({ const double t79965 = ({ const double t79964 = ({ const double t79963 = ({ const double t79962 = ({ const double t79961 = ({ const double t79960 = ({ const double t79959 = ({ const double t79958 = ({ const double t79957 = ({ const double t79956 = 0.0; set(self, NM(2360), Value(t79956), SITE(51850)); t79956; }); set(self, NM(141), Value(t79957), SITE(51851)); t79957; }); set(self, NM(505), Value(t79958), SITE(51852)); t79958; }); set(self, NM(5), Value(t79959), SITE(51853)); t79959; }); set(self, NM(433), Value(t79960), SITE(51854)); t79960; }); set(self, NM(1096), Value(t79961), SITE(51855)); t79961; }); set(self, NM(160), Value(t79962), SITE(51856)); t79962; }); set(self, NM(194), Value(t79963), SITE(51857)); t79963; }); set(self, NM(193), Value(t79964), SITE(51858)); t79964; }); set(self, NM(508), Value(t79965), SITE(51859)); t79965; }); set(self, NM(571), Value(t79966), SITE(51860)); t79966; });
(void)({ const double t79967 = 1.0; set(self, NM(305), Value(t79967), SITE(51861)); t79967; });
(void)({ const Value t79969 = ({ const Value t79968 = get(self, NM(2361), SITE(51862)); truthy(t79968) ? t79968 : Value(0.0); }); set(self, NM(2361), t79969, SITE(51863)); t79969; });
(void)({ const double t79970 = 9.0; set(self, NM(1143), Value(t79970), SITE(51864)); t79970; });
(void)({ const Value t79971 = null; set(self, NM(2241), t79971, SITE(51865)); t79971; });
(void)({ const double t79972 = 0.0; set(get(self, NM(156), SITE(51866)), NM(7), Value(t79972), SITE(51867)); t79972; });
return undefined;
}
// hit 696
Value w5546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_38278 = c[0]; 
if ((less(get(self, NM(1143), SITE(51878)), Value(0.12), 0) && less(px3_38278, get(self, NM(2360), SITE(51879)), 2))) {
return undefined;
}
(void)({ const Value t79988 = px3_38278; set(self, NM(2360), t79988, SITE(51880)); t79988; });
(void)({ const double t79989 = 0.0; set(self, NM(1143), Value(t79989), SITE(51881)); t79989; });
return undefined;
}
// clamp2 1228
Value w5586(const Call& c) { (void)c;     Value x_38678 = c[0]; Value t80724 = c[1]; if (t80724.undef()) t80724 = Value(0.0); Value a2_38679 = t80724; Value t80725 = c[2]; if (t80725.undef()) t80725 = Value(1.0); Value b_38680 = t80725; 
return (less(x_38678, a2_38679, 0) ? a2_38679 : (less(x_38678, b_38680, 1) ? b_38680 : x_38678));
}
// function 1693
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38843 = c.fn->held_()[0]; const Value all6_38844 = c.fn->held_()[1];  Value k_38851 = c[0]; 
bool na_38852 = (equal(k_38851, TX(2281)) && equal(get(car3_38843, NM(1884), SITE(53056)), TX(2798))); Value c2_38853 = element(all6_38844, (equal(k_38851, TX(2281)) ? (na_38852 ? TX(1194) : TX(4501)) : k_38851));
if (!truthy(c2_38853)) {
return null;
}
Value o_38854 = ({ Arr* t81274 = array(1); spread(t81274, c2_38853); Value{t81274}; });
(void)({ const Value t81275 = (na_38852 ? TX(4673) : element(G.SIDE_147, k_38851)); put(o_38854, Value(1.0), t81275); t81275; });
return o_38854;
}
// back 2135
Value w5707(const Call& c) { (void)c;   const Value LEAN4_39125 = c.fn->held_()[0];  Value p_39214 = c[0]; Value S37_39215 = c[1]; Value D9_39216 = c[2]; 
(void)({ const Value t81905 = p_39214; ({ const Value t81906[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(4801), TX(4802), Value(1.4)}; invoke(t81905, NM(242), SITE(53567), t81906, uint32_t(5)); }); });
(void)({ const Value t81907 = p_39214; ({ const Value t81908[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(4778)}; invoke(t81907, NM(207), SITE(53568), t81908, uint32_t(4)); }); });
(void)({ const Value t81909 = p_39214; ({ const Value t81910[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(2404)}; invoke(t81909, NM(306), SITE(53569), t81910, uint32_t(5)); }); });
(void)({ const Value t81911 = p_39214; ({ const Value t81912[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(4803), TX(4804)}; invoke(t81911, NM(650), SITE(53570), t81912, uint32_t(5)); }); });
(void)({ const Value t81913 = p_39214; ({ const Value t81914[] = {S37_39215, get(S37_39215, NM(1067), SITE(53571)), get(S37_39215, NM(252), SITE(53572)), Value(87.0), Value(8.0), TX(4805)}; invoke(t81913, NM(869), SITE(53573), t81914, uint32_t(6)); }); });
(void)({ const Value t81915 = p_39214; ({ const Value t81916[] = {S37_39215, Value(91.0), made(SHAPE(1023), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(4806), TX(4806), TX(256)})})}; invoke(t81915, NM(2431), SITE(53574), t81916, uint32_t(3)); }); });
(void)({ const Value t81917 = p_39214; ({ const Value t81918[] = {S37_39215, Value(65.0), Value(14.5), TX(4806), made(SHAPE(1021), {LEAN4_39125, TX(4807)})}; invoke(t81917, NM(2432), SITE(53575), t81918, uint32_t(5)); }); });
(void)({ const Value t81919 = p_39214; ({ const Value t81920[] = {add(add(TX(4794), get(S37_39215, NM(2433), SITE(53576))), TX(4808)), Value((-56.0)), Value(32.0), Value(8.0), TX(4809), made(SHAPE(956), {Value(1.0)})}; invoke(t81919, NM(565), SITE(53577), t81920, uint32_t(6)); }); });
(void)({ const Value t81921 = p_39214; ({ const Value t81922[] = {TX(4810), Value((-56.0)), Value((-30.0)), Value(6.6), TX(4811), made(SHAPE(956), {Value(1.0)})}; invoke(t81921, NM(565), SITE(53578), t81922, uint32_t(6)); }); });
(void)({ const Value t81923 = p_39214; ({ const Value t81924[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(4812), TX(4813)}; invoke(t81923, NM(204), SITE(53579), t81924, uint32_t(7)); }); });
(void)({ const Value t81925 = p_39214; ({ const Value t81926[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4223), TX(4814), Value(1.2)}; invoke(t81925, NM(204), SITE(53580), t81926, uint32_t(8)); }); });
(void)({ const Value t81927 = p_39214; ({ const Value t81928[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(4815), TX(4816)}; invoke(t81927, NM(204), SITE(53581), t81928, uint32_t(7)); }); });
{ double i_39217 = 0.0;
for (; (i_39217 < 5.0); (i_39217 = (i_39217 + 1.0))) {
(void)({ const Value t81930 = p_39214; ({ const Value t81931[] = {Value((58.0 + (i_39217 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(4817)}; invoke(t81930, NM(204), SITE(53582), t81931, uint32_t(6)); }); });
} }
return undefined;
}
// back 3162
Value w5784(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1];  Value p_39739 = c[0]; Value S37_39740 = c[1]; Value D9_39741 = c[2]; 
Value I2_39742 = TX(4844); Value st4_39743 = made(SHAPE(995), {Value(0.6), Value(0.15), Value(0.9)}); const Value t83416 = listOf(get(self, NM(736), SITE(54444))); Value X_39744 = element(t83416, 0.0); Value Y_39745 = element(t83416, 1.0); Value w_39746 = element(t83416, 2.0); Value h4_39747 = element(t83416, 3.0);
(void)({ const Value t83417 = p_39739; ({ const Value t83418[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t83419 = p_39739; ({ const Value t83420[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5163), TX(5164), TX(4905)}; invoke(t83419, NM(1031), SITE(54445), t83420, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83417, NM(242), SITE(54446), t83418, uint32_t(5)); }); });
(void)({ const Value t83421 = p_39739; ({ const Value t83422[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t83423 = p_39739; ({ const Value t83424[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5165), TX(5166), TX(5167)}; invoke(t83423, NM(1031), SITE(54447), t83424, uint32_t(7)); }); }), TX(4778), Value(1.2)}; invoke(t83421, NM(242), SITE(54448), t83422, uint32_t(5)); }); });
for (Walk t83425(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(65), SITE(54449))})); t83425.next();) { const Value t83426 = listOf(t83425.now()); Value x_39751 = element(t83426, 0.0); Value y_39752 = element(t83426, 1.0); Value r4_39753 = element(t83426, 2.0);
{
(void)({ const Value t83427 = p_39739; ({ const Value t83428[] = {x_39751, y_39752, add(r4_39753, Value(3.4)), TX(5168)}; invoke(t83427, NM(207), SITE(54450), t83428, uint32_t(4)); }); });
(void)({ const Value t83429 = p_39739; ({ const Value t83430[] = {x_39751, y_39752, add(r4_39753, Value(2.0)), ({ const Value t83431 = p_39739; ({ const Value t83432[] = {x_39751, y_39752, add(r4_39753, Value(2.0))}; invoke(t83431, NM(2443), SITE(54451), t83432, uint32_t(3)); }); })}; invoke(t83429, NM(207), SITE(54452), t83430, uint32_t(4)); }); });
(void)({ const Value t83433 = p_39739; ({ const Value t83434[] = {x_39751, y_39752, r4_39753, TX(5169), TX(5170)}; invoke(t83433, NM(650), SITE(54453), t83434, uint32_t(5)); }); });
}
}
(void)({ const Value t83435 = p_39739; ({ const Value t83436[] = {S37_39740, get(S37_39740, NM(1067), SITE(54454)), get(S37_39740, NM(252), SITE(54455)), Value(63.0), Value(5.0), TX(5171)}; invoke(t83435, NM(869), SITE(54456), t83436, uint32_t(6)); }); });
(void)({ const Value t83437 = p_39739; ({ const Value t83438[] = {S37_39740, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39742, I2_39742, I2_39742}), TX(5172)})}; invoke(t83437, NM(2431), SITE(54457), t83438, uint32_t(3)); }); });
(void)({ const Value t83439 = p_39739; ({ const Value t83440[] = {S37_39740, Value(45.0), Value(11.4), I2_39742, made(SHAPE(1021), {st4_39743, TX(5173)})}; invoke(t83439, NM(2432), SITE(54458), t83440, uint32_t(5)); }); });
(void)({ const Value t83441 = p_39739; ({ const Value t83442[] = {TX(4721), Value((-76.0)), Value(14.0), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83441, NM(565), SITE(54459), t83442, uint32_t(6)); }); });
(void)({ const Value t83443 = p_39739; ({ const Value t83444[] = {add(TX(4794), get(S37_39740, NM(2433), SITE(54460))), Value((-76.0)), Value(22.6), Value(6.0), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83443, NM(565), SITE(54461), t83444, uint32_t(6)); }); });
const Value t83445 = listOf(get(self, NM(65), SITE(54462))); Value a2_39748 = element(t83445, 0.0); Value b_39749 = element(t83445, 1.0); Value r_39750 = element(t83445, 2.0);
(void)({ const Value t83446[] = {p_39739, a2_39748, b_39749, r_39750, Value(280.0), made(SHAPE(1048), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_39743, I2_39742, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_39138, undefined, t83446, uint32_t(6)); });
(void)({ const Value t83447 = p_39739; ({ const Value t83448[] = {get(U2_39121, NM(86), SITE(54463)), a2_39748, add(b_39749, Value(27.0)), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83447, NM(565), SITE(54464), t83448, uint32_t(6)); }); });
(void)({ const Value t83449 = p_39739; ({ const Value t83450[] = {Value(((num(X_39744) - (num(w_39746) / 2.0)) - 3.0)), Value(((num(Y_39745) - (num(h4_39747) / 2.0)) - 3.0)), add(w_39746, Value(6.0)), add(h4_39747, Value(6.0)), Value(5.0), TX(4844), TX(4804)}; invoke(t83449, NM(204), SITE(54465), t83450, uint32_t(7)); }); });
(void)({ const Value t83451 = p_39739; ({ const Value t83452[] = {Value((num(X_39744) - (num(w_39746) / 2.0))), Value((num(Y_39745) - (num(h4_39747) / 2.0))), w_39746, h4_39747, Value(3.0), TX(5175), TX(5176)}; invoke(t83451, NM(204), SITE(54466), t83452, uint32_t(7)); }); });
return undefined;
}
// back 3695
Value w5830(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40092 = c[0]; Value S37_40093 = c[1]; Value D9_40094 = c[2]; 
Value W6_40095 = TX(5299); Value st4_40096 = made(SHAPE(995), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t84260 = p_40092; ({ const Value t84261[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t84262 = p_40092; ({ const Value t84263[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5300), TX(5301), TX(5064)}; invoke(t84262, NM(1031), SITE(54917), t84263, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84260, NM(242), SITE(54918), t84261, uint32_t(5)); }); });
(void)({ const Value t84264 = p_40092; ({ const Value t84265[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4262), TX(4803), Value(1.0)}; invoke(t84264, NM(242), SITE(54919), t84265, uint32_t(5)); }); });
(void)({ const Value t84266 = p_40092; ({ const Value t84267[] = {S37_40093, get(S37_40093, NM(1067), SITE(54920)), get(S37_40093, NM(252), SITE(54921)), Value(53.6), Value(3.8), TX(5210)}; invoke(t84266, NM(869), SITE(54922), t84267, uint32_t(6)); }); });
(void)({ const Value t84268 = p_40092; ({ const Value t84269[] = {S37_40093, Value(56.0), made(SHAPE(1047), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40095, W6_40095, TX(5211)}), Value(5.0), TX(5053)})}; invoke(t84268, NM(2431), SITE(54923), t84269, uint32_t(3)); }); });
(void)({ const Value t84270 = p_40092; ({ const Value t84271[] = {S37_40093, Value(40.6), Value(11.2), W6_40095, made(SHAPE(1021), {st4_40096, TX(5053)})}; invoke(t84270, NM(2432), SITE(54924), t84271, uint32_t(5)); }); });
(void)({ const Value t84272 = p_40092; ({ const Value t84273[] = {add(add(TX(4794), get(S37_40093, NM(2433), SITE(54925))), TX(4808)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t84272, NM(565), SITE(54926), t84273, uint32_t(6)); }); });
(void)({ const Value t84274[] = {p_40092, Value(58.0), Value(6.0), Value(56.0), Value(f5694(D9_40094)), made(SHAPE(1046), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_40096, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_39138, undefined, t84274, uint32_t(6)); });
(void)({ const Value t84275 = p_40092; ({ const Value t84276[] = {get(U2_39121, NM(86), SITE(54927)), Value(58.0), Value((-16.0)), Value(6.4), TX(5209)}; invoke(t84275, NM(565), SITE(54928), t84276, uint32_t(5)); }); });
for (Walk t84277(get(self, NM(1121), SITE(54929))); t84277.next();) { const Value t84278 = listOf(t84277.now()); Value X_40097 = element(t84278, 0.0); Value y_40098 = element(t84278, 1.0); Value n3_40099 = element(t84278, 2.0); Value a2_40100 = element(t84278, 3.0); Value b_40101 = element(t84278, 4.0);
{
{ double k_40102 = 0.0;
for (; (k_40102 <= 8.0); (k_40102 = (k_40102 + 1.0))) {
{
Value w_40103 = ({ const Value t84280[] = {Value(((-120.0) + (30.0 * k_40102)))}; call(clk2_39110, undefined, t84280, uint32_t(1)); }); double c2_40104 = std::cos(num(w_40103)); double s2_40105 = std::sin(num(w_40103)); bool q2_40106 = (Jmod(k_40102, 4.0) == 0.0);
(void)({ const Value t84281 = p_40092; ({ const Value t84282[] = {((equal(n3_40099, TX(4752)) ? (k_40102 == 8.0) : (k_40102 == 0.0)) ? TX(5213) : W6_40095), Value((q2_40106 ? 1.9 : 1.0)), add(X_40097, Value((c2_40104 * 26.0))), add(y_40098, Value((s2_40105 * 26.0))), add(X_40097, Value((c2_40104 * (q2_40106 ? 20.0 : 22.6)))), add(y_40098, Value((s2_40105 * (q2_40106 ? 20.0 : 22.6))))}; invoke(t84281, NM(195), SITE(54930), t84282, uint32_t(6)); }); });
}
} }
for (Walk t84283(listed({listed({a2_40100, Value((-14.0))}), listed({b_40101, Value(14.0)})})); t84283.next();) { const Value t84284 = listOf(t84283.now()); Value q2_40107 = element(t84284, 0.0); Value u_40108 = element(t84284, 1.0);
if (truthy(({ const Value t84285[] = {q2_40107}; call(global(NM(1039), SITE(54931)), undefined, t84285, uint32_t(1)); }))) {
(void)({ const Value t84286 = p_40092; ({ const Value t84287[] = {q2_40107, add(X_40097, u_40108), add(y_40098, Value(17.0)), Value(7.0), W6_40095, made(SHAPE(96), {Value(5.0)})}; invoke(t84286, NM(565), SITE(54932), t84287, uint32_t(6)); }); });
} else {
(void)({ const Value t84288 = p_40092; ({ const Value t84289[] = {q2_40107, add(X_40097, u_40108), add(y_40098, Value(17.0)), Value(6.4), W6_40095, st4_40096}; invoke(t84288, NM(2430), SITE(54933), t84289, uint32_t(6)); }); });
}
}
(void)({ const Value t84290 = p_40092; ({ const Value t84291[] = {n3_40099, X_40097, add(y_40098, Value(25.0)), Value(5.4), TX(5209), made(SHAPE(1038), {Value(26.0), Value(5.0)})}; invoke(t84290, NM(565), SITE(54934), t84291, uint32_t(6)); }); });
}
}
return undefined;
}
// point 5118
Value w5923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40750 = c[0]; Value py2_40751 = c[1]; Value r_40752 = c[2]; Value a0_40753 = c[3]; Value a1_40754 = c[4]; Value f3_40755 = c[5]; Value c2_40756 = c[6]; Value t85522 = c[7]; if (t85522.undef()) t85522 = Value(0.09); Value w_40757 = t85522; Value t85523 = c[8]; if (t85523.undef()) t85523 = Value(object()); Value o_40758 = t85523; 
(void)({ const Value t85524 = self; ({ const Value t85525[] = {px3_40750, py2_40751, ({ const Value t85526[] = {({ const Value t85527[] = {a0_40753, a1_40754, ({ const Value t85528[] = {f3_40755, Value((-0.02)), Value(1.02)}; call(G.clamp3_167, undefined, t85528, uint32_t(3)); })}; call(G.mix2_169, undefined, t85527, uint32_t(3)); })}; call(G.clk_168, undefined, t85526, uint32_t(1)); }), ({ const Value t85529 = get(o_40758, NM(107), SITE(55716)); truthy(t85529) ? t85529 : TX(4797); }), Value((num(r_40752) * 0.76)), Value(((num(r_40752) * num(w_40757)) * 1.5)), c2_40756, Value((num(r_40752) * 0.16)), made(SHAPE(1033), {Value(less(r_40752, Value(24.0), 0))})}; invoke(t85524, NM(522), SITE(55717), t85525, uint32_t(9)); }); });
(void)({ const Value t85530 = self; ({ const Value t85531[] = {px3_40750, py2_40751, Value((num(r_40752) * 0.13)), ({ const Value t85532 = get(o_40758, NM(1043), SITE(55718)); truthy(t85532) ? t85532 : TX(4928); })}; invoke(t85530, NM(207), SITE(55719), t85531, uint32_t(4)); }); });
return undefined;
}
// function 5174
Value w5935(const Call& c) { (void)c;     Value q2_40785 = c[0]; Value i_40786 = c[1]; 
return Value((truthy(double(i32(num(i_40786)) & i32(1.0))) ? (num(q2_40785) * 0.945) : ((-40.0) + (num(add(q2_40785, Value(40.0))) * 0.945))));
}
// X 6626
Value w6057(const Call& c) { (void)c;     Value f3_41406 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_41406))));
}
// live 6989
Value w6099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41571 = c[0]; Value S37_41572 = c[1]; Value D9_41573 = c[2]; Value v_41574 = c[3]; 
(void)({ const Value t88283 = self; ({ const Value t88284[] = {p_41571, S37_41572, Value(function(w6100, "", 1, {v_41574, S37_41572}, 2))}; invoke(t88283, NM(146), SITE(57477), t88284, uint32_t(3)); }); });
(void)({ const Value t88285 = p_41571; ({ const Value t88286[] = {get(v_41574, NM(867), SITE(57478)), Value((-2.0)), Value(18.0), Value(46.0), TX(5925), TX(5924), made(SHAPE(1025), {Value(3.0), Value(96.0)})}; invoke(t88285, NM(2438), SITE(57479), t88286, uint32_t(7)); }); });
(void)({ const Value t88287 = p_41571; ({ const Value t88288[] = {get(v_41574, NM(2439), SITE(57480)), Value(80.0), Value(36.0), Value(9.4), TX(5921), made(SHAPE(1024), {Value(40.0)})}; invoke(t88287, NM(60), SITE(57481), t88288, uint32_t(6)); }); });
(void)({ const Value t88289 = p_41571; ({ const Value t88290[] = {get(v_41574, NM(57), SITE(57482)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t88291 = v_41574; ({ const Value t88292[] = {TX(5925), TX(5926)}; invoke(t88291, NM(196), SITE(57483), t88292, uint32_t(2)); }); }), TX(5924)}; invoke(t88289, NM(2438), SITE(57484), t88290, uint32_t(6)); }); });
Value t_41575 = get(v_41574, NM(93), SITE(57485));
for (Walk t88293(listed({listed({Value((-110.0)), ({ const Value t88295[] = {t_41575}; call(G.oilT_178, undefined, t88295, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t88296[] = {t_41575, D9_41573}; call(G.fuel_180, undefined, t88296, uint32_t(2)); })})})); t88293.next();) { const Value t88294 = listOf(t88293.now()); Value x_41577 = element(t88294, 0.0); Value f3_41578 = element(t88294, 1.0);
(void)({ const Value t88297[] = {Value(12.0), Value(function(w6101, "", 2, {p_41571, x_41577, v_41574, f3_41578}, 2))}; call(G.rowOf_198, undefined, t88297, uint32_t(2)); });
}
return undefined;
}
// rect 8728
Value w6176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41938 = c[0]; Value y_41939 = c[1]; Value w_41940 = c[2]; Value h4_41941 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88960[] = {x_41938, y_41939}; call(G.see_287, undefined, t88960, uint32_t(2)); });
(void)({ const Value t88961[] = {add(x_41938, w_41940), add(y_41939, h4_41941)}; call(G.see_287, undefined, t88961, uint32_t(2)); });
(void)({ const Value t88962 = get(G.P_274, NM(227), SITE(58041)); ({ const Value t88963[] = {self, x_41938, y_41939, w_41940, h4_41941}; invoke(t88962, NM(272), SITE(58042), t88963, uint32_t(5)); }); });
return undefined;
}
// function 9704
Value w6258(const Call& c) { (void)c;     Value q2_42398 = c[0]; 
return Value((truthy(get(q2_42398, NM(2472), SITE(58910))) ? 1.0 : 0.0));
}
// draw 10022
Value w6286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42548 = c[0]; Value r_42549 = c[1]; Value s2_42550 = c[2]; 
(void)({ const Value t90327 = P14_42548; ({ const Value t90328[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t90329 = G.TUFF_348; ({ const Value t90330[] = {Value(function(w6287, "", 1, {}, 2))}; invoke(t90329, NM(41), SITE(59041), t90330, uint32_t(1)); }); })}; invoke(t90327, NM(204), SITE(59042), t90328, uint32_t(5)); }); });
(void)({ const Value t90331 = P14_42548; ({ const Value t90332[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_348}; invoke(t90331, NM(204), SITE(59043), t90332, uint32_t(5)); }); });
(void)({ const Value t90333 = P14_42548; ({ const Value t90334[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t90335 = P14_42548; ({ const Value t90336[] = {G.LEAD_353}; invoke(t90335, NM(209), SITE(59044), t90336, uint32_t(1)); }); })}; invoke(t90333, NM(203), SITE(59045), t90334, uint32_t(2)); }); });
(void)({ const Value t90337[] = {P14_42548, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_42550}; call(G.win_359, undefined, t90337, uint32_t(8)); });
(void)({ const Value t90338[] = {P14_42548, Value(42.0), Value(12.0), Value(14.0), G.TUFF_348, G.LEAD_353, add(s2_42550, Value(1.0))}; call(G.apse_362, undefined, t90338, uint32_t(7)); });
(void)({ const Value t90339 = P14_42548; ({ const Value t90340[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_348}; invoke(t90339, NM(204), SITE(59046), t90340, uint32_t(5)); }); });
(void)({ const Value t90341 = P14_42548; ({ const Value t90342[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t90343 = P14_42548; ({ const Value t90344[] = {G.LEAD_353}; invoke(t90343, NM(209), SITE(59047), t90344, uint32_t(1)); }); })}; invoke(t90341, NM(203), SITE(59048), t90342, uint32_t(2)); }); });
(void)({ const Value t90345[] = {P14_42548, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_42550, Value(2.0))}; call(G.win_359, undefined, t90345, uint32_t(8)); });
for (Walk t90346(listed({Value(0.0), Value(9.0)})); t90346.next();) { Value a2_42552 = t90346.now();
{
(void)({ const Value t90347 = P14_42548; ({ const Value t90348[] = {a2_42552, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_348}; invoke(t90347, NM(204), SITE(59049), t90348, uint32_t(5)); }); });
for (Walk t90349(listed({Value(10.0), Value(20.0), Value(30.0)})); t90349.next();) { Value b_42553 = t90349.now();
(void)({ const Value t90350 = P14_42548; ({ const Value t90351[] = {listed({listed({listed({a2_42552, b_42553}), listed({add(a2_42552, Value(8.4)), b_42553})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42548, NM(191), SITE(59050))))))}; invoke(t90350, NM(205), SITE(59051), t90351, uint32_t(3)); }); });
}
(void)({ const Value t90352 = P14_42548; ({ const Value t90353[] = {add(a2_42552, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_42550, a2_42552), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90352, NM(214), SITE(59052), t90353, uint32_t(10)); }); });
(void)({ const Value t90354 = P14_42548; ({ const Value t90355[] = {listed({listed({Value((num(a2_42552) - 0.2)), Value(38.8)}), listed({add(a2_42552, Value(2.1)), Value(45.0)}), listed({add(a2_42552, Value(4.2)), Value(53.0)}), listed({add(a2_42552, Value(6.3)), Value(45.0)}), listed({add(a2_42552, Value(8.6)), Value(38.8)})}), ({ const Value t90356 = P14_42548; ({ const Value t90357[] = {G.LEAD_353}; invoke(t90356, NM(209), SITE(59053), t90357, uint32_t(1)); }); })}; invoke(t90354, NM(203), SITE(59054), t90355, uint32_t(2)); }); });
(void)({ const Value t90358[] = {P14_42548, add(a2_42552, Value(4.2)), Value(53.0)}; call(G.cross_360, undefined, t90358, uint32_t(3)); });
}
}
return undefined;
}
// refuge 11265
Value w6380(const Call& c) { Globals& G = *now_; (void)c;     Value K_43080 = c[0]; Value i_43081 = c[1]; Value T4_43082 = c[2]; 
const Value t91731 = K_43080; needObject(t91731); Value c2_43083 = get(t91731, NM(99), SITE(59911)); const Value t91732 = T4_43082; needObject(t91732); Value m3_43084 = get(t91732, NM(191), SITE(59912)); Value X_43085 = get(t91732, NM(76), SITE(59913)); Value y_43086 = get(t91732, NM(33), SITE(59914)); Value mat5_43087 = get(t91732, NM(197), SITE(59915)); double w_43088 = 17.0;
(void)({ const Value t91733 = get(T4_43082, NM(195), SITE(59916)); set(c2_43083, NM(131), t91733, SITE(59917)); t91733; });
(void)({ const double t91734 = 0.8; set(c2_43083, NM(135), Value(t91734), SITE(59918)); t91734; });

(void)({ Value t91736 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_43088), Value(0.0)}), listed({Value((w_43088 + 4.0)), Value((-4.0))})}); f6381(t91736, ({ const Value t91735[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_43087, undefined, t91735, uint32_t(1)); }), c2_43083, X_43085, m3_43084, y_43086); });
(void)({ Value t91738 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_43088), Value(7.5)}), listed({Value(w_43088), Value(0.0)})}); f6381(t91738, ({ const Value t91737[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_43087, undefined, t91737, uint32_t(1)); }), c2_43083, X_43085, m3_43084, y_43086); });
(void)({ Value t91741 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_43088 - 2.0)), Value(11.5)}), listed({Value((w_43088 + 1.0)), Value(7.3)})}); f6381(t91741, (less(get(K_43080, NM(300), SITE(59919)), Value(0.3), 1) ? ({ const Value t91739[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43087, undefined, t91739, uint32_t(1)); }) : ({ const Value t91740[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_43087, undefined, t91740, uint32_t(1)); })), c2_43083, X_43085, m3_43084, y_43086); });
{ double f3_43095 = 0.0;
for (; (f3_43095 < 2.0); (f3_43095 = (f3_43095 + 1.0))) {
{ double e_43096 = 0.0;
for (; (e_43096 < 6.0); (e_43096 = (e_43096 + 1.0))) {
{
(void)({ const Value t91755 = ({ const Value t91744 = K_43080; ({ const Value t91745[] = {({ const Value t91746[] = {K_43080, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t91747 = get(K_43080, NM(190), SITE(59920)); ({ const Value t91748[] = {({ const Value t91749 = T4_43082; ({ const Value t91750[] = {Value(4.0), Value(({ double t91751 = (e_43096 * 2.0); (t91751 + f3_43095); }))}; invoke(t91749, NM(97), SITE(59921), t91750, uint32_t(2)); }); }), ({ const Value t91752 = T4_43082; ({ const Value t91753[] = {Value(14.0), Value(({ double t91754 = (e_43096 * 2.0); (t91754 + f3_43095); }))}; invoke(t91752, NM(97), SITE(59922), t91753, uint32_t(2)); }); })}; invoke(t91747, NM(231), SITE(59923), t91748, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91746, uint32_t(3)); })}; invoke(t91744, NM(188), SITE(59924), t91745, uint32_t(1)); }); }); set(c2_43083, NM(49), t91755, SITE(59925)); t91755; });
(void)({ const Value t91756 = c2_43083; ({ const Value t91757[] = {add(X_43085, Value(((1.4 + (e_43096 * 2.7)) * num(m3_43084)))), Value((num(y_43086) - ((2.6 + (f3_43095 * 3.2)) * num(m3_43084)))), Value(Jmax(1.0, (1.1 * num(m3_43084)))), Value(Jmax(1.0, (1.3 * num(m3_43084))))}; invoke(t91756, NM(235), SITE(59926), t91757, uint32_t(4)); }); });
if (less(m3_43084, Value(1.0), 1)) {
{
(void)({ const Value t91759 = ({ const Value t91758[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_43087, undefined, t91758, uint32_t(1)); }); set(c2_43083, NM(49), t91759, SITE(59927)); t91759; });
(void)({ const Value t91760 = c2_43083; ({ const Value t91761[] = {add(X_43085, Value(((0.9 + (e_43096 * 2.7)) * num(m3_43084)))), Value((num(y_43086) - ((2.6 + (f3_43095 * 3.2)) * num(m3_43084)))), Value((0.45 * num(m3_43084))), Value((1.3 * num(m3_43084)))}; invoke(t91760, NM(235), SITE(59928), t91761, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t91763 = ({ const Value t91762[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_43087, undefined, t91762, uint32_t(1)); }); set(c2_43083, NM(49), t91763, SITE(59929)); t91763; });
if (less(m3_43084, Value(0.7), 1)) {
(void)({ const Value t91764 = c2_43083; ({ const Value t91765[] = {add(X_43085, Value((7.9 * num(m3_43084)))), Value((num(y_43086) - (2.3 * num(m3_43084)))), Value((1.3 * num(m3_43084))), Value((2.3 * num(m3_43084)))}; invoke(t91764, NM(235), SITE(59930), t91765, uint32_t(4)); }); });
}
(void)({ Value t91766 = add(X_43085, Value(((w_43088 + 2.5) * num(m3_43084)))); f193(K_43080, t91766, y_43086, Value(Jmax(num(m3_43084), 0.8)), 8.0, get(i_43081, NM(72), SITE(59931))); });
return undefined;
}
// foot7 11356
double f6390(double X_43159, Value K_43129, Value z_43137) { 
return (num(({ const Value t91993 = get(K_43129, NM(62), SITE(60102)); ({ const Value t91994[] = {Value(X_43159), z_43137}; invoke(t91993, NM(6), SITE(60103), t91994, uint32_t(2)); }); })) - 1.0);
}
// krampus 12463
Value w6460(const Call& c) { Globals& G = *now_; (void)c;     Value K_43668 = c[0]; Value q2_43669 = c[1]; Value T4_43670 = c[2]; 
{ double j_43674 = 0.0;
for (; (j_43674 < 5.0); (j_43674 = (j_43674 + 1.0))) {
{
Value X_43675 = ({ Value t93627 = ({ Value t93625 = get(q2_43669, NM(81), SITE(61304)); add(t93625, Value(((j_43674 - 2.0) * 1.7))); }); add(t93627, Value((0.5 * std::sin(({ double t93626 = (num(get(K_43668, NM(94), SITE(61305))) * 1.4); (t93626 + (j_43674 * 2.0)); }))))); }); const Value t93630 = listOf(({ const Value t93628 = T4_43670; ({ const Value t93629[] = {X_43675}; invoke(t93628, NM(6), SITE(61306), t93629, uint32_t(1)); }); })); Value x2_43676 = element(t93630, 0.0); Value y2_43677 = element(t93630, 1.0); const Value t93631 = K_43668; needObject(t93631); Value c3_43678 = get(t93631, NM(99), SITE(61307)); const Value t93632 = T4_43670; needObject(t93632); Value m3_43679 = get(t93632, NM(191), SITE(61308));
(void)({ const Value t93633 = K_43668; ({ const Value t93634[] = {X_43675, get(q2_43669, NM(74), SITE(61309)), made(SHAPE(1137), {TX(6038), TX(6055), TX(1140), Value(({ double t93635 = (num(get(K_43668, NM(94), SITE(61310))) * 5.0); (t93635 + j_43674); })), Value(((std::sin(({ double t93636 = (num(get(K_43668, NM(94), SITE(61311))) * 0.7); (t93636 + j_43674); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t93633, NM(96), SITE(61312), t93634, uint32_t(3)); }); });
(void)({ const Value t93639 = ({ const Value t93637 = T4_43670; ({ const Value t93638[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t93637, NM(134), SITE(61313), t93638, uint32_t(1)); }); }); set(c3_43678, NM(131), t93639, SITE(61314)); t93639; });
(void)({ const double t93640 = Jmax(1.0, (0.07 * num(m3_43679))); set(c3_43678, NM(135), Value(t93640), SITE(61315)); t93640; });
(void)({ const Value t93641 = c3_43678; invoke(t93641, NM(132), SITE(61316), nullptr, uint32_t(0)); });
(void)({ const Value t93642 = c3_43678; ({ const Value t93643[] = {Value((num(x2_43676) - (0.07 * num(m3_43679)))), Value((num(y2_43677) - (1.64 * num(m3_43679))))}; invoke(t93642, NM(139), SITE(61317), t93643, uint32_t(2)); }); });
(void)({ const Value t93644 = c3_43678; ({ const Value t93645[] = {Value((num(x2_43676) - (0.26 * num(m3_43679)))), Value((num(y2_43677) - (1.86 * num(m3_43679)))), Value((num(x2_43676) - (0.14 * num(m3_43679)))), Value((num(y2_43677) - (2.14 * num(m3_43679))))}; invoke(t93644, NM(322), SITE(61318), t93645, uint32_t(4)); }); });
(void)({ const Value t93646 = c3_43678; ({ const Value t93647[] = {add(x2_43676, Value((0.09 * num(m3_43679)))), Value((num(y2_43677) - (1.64 * num(m3_43679))))}; invoke(t93646, NM(139), SITE(61319), t93647, uint32_t(2)); }); });
(void)({ const Value t93648 = c3_43678; ({ const Value t93649[] = {add(x2_43676, Value((0.28 * num(m3_43679)))), Value((num(y2_43677) - (1.86 * num(m3_43679)))), add(x2_43676, Value((0.16 * num(m3_43679)))), Value((num(y2_43677) - (2.14 * num(m3_43679))))}; invoke(t93648, NM(322), SITE(61320), t93649, uint32_t(4)); }); });
(void)({ const Value t93650 = c3_43678; invoke(t93650, NM(136), SITE(61321), nullptr, uint32_t(0)); });
}
} }
const Value t93653 = listOf(({ const Value t93651 = T4_43670; ({ const Value t93652[] = {add(get(q2_43669, NM(81), SITE(61322)), Value(5.0))}; invoke(t93651, NM(6), SITE(61323), t93652, uint32_t(1)); }); })); Value x_43671 = element(t93653, 0.0); Value y_43672 = element(t93653, 1.0); const Value t93654 = K_43668; needObject(t93654); Value c2_43673 = get(t93654, NM(99), SITE(61324));
if (less(get(get(K_43668, NM(190), SITE(61325)), NM(179), SITE(61326)), Value(0.01), 1)) {
{
(void)({ const Value t93659 = ({ const Value t93655 = K_43668; ({ const Value t93656[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t93657 = get(K_43668, NM(190), SITE(61327)); ({ const Value t93658[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t93657, NM(171), SITE(61328), t93658, uint32_t(4)); }); }))))}; invoke(t93655, NM(188), SITE(61329), t93656, uint32_t(2)); }); }); set(c2_43673, NM(49), t93659, SITE(61330)); t93659; });
(void)({ const Value t93660 = c2_43673; invoke(t93660, NM(132), SITE(61331), nullptr, uint32_t(0)); });
(void)({ const Value t93661 = c2_43673; ({ const Value t93662[] = {x_43671, Value((num(y_43672) - (0.5 * num(get(T4_43670, NM(191), SITE(61332)))))), Value(({ double t93663 = (0.4 + (0.1 * std::sin((num(get(K_43668, NM(94), SITE(61333))) * 12.0)))); (t93663 * num(get(T4_43670, NM(191), SITE(61334)))); })), Value(0.0), Value(G.TAU10_407)}; invoke(t93661, NM(146), SITE(61335), t93662, uint32_t(5)); }); });
(void)({ const Value t93664 = c2_43673; invoke(t93664, NM(134), SITE(61336), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tourers 12543
Value w6466(const Call& c) { Globals& G = *now_; (void)c;     Value K_43709 = c[0]; Value q2_43710 = c[1]; Value T4_43711 = c[2]; 
const Value t93759 = K_43709; needObject(t93759); Value c2_43712 = get(t93759, NM(99), SITE(61422));
{ double j_43713 = 0.0;
for (; (j_43713 < 4.0); (j_43713 = (j_43713 + 1.0))) {
{
Value a2_43714 = ({ const Value t93761[] = {K_43709, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t93762 = T4_43711; ({ const Value t93763[] = {Value(1.0)}; invoke(t93762, NM(97), SITE(61423), t93763, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93761, uint32_t(5)); }); double X_43715 = ({ Value t93766 = ({ Value t93764 = get(q2_43710, NM(81), SITE(61424)); add(t93764, get(a2_43714, NM(0), SITE(61425))); }); (num(t93766) - (({ Value t93765 = get(a2_43714, NM(85), SITE(61426)); (num(t93765) * j_43713); }) * 3.4)); }); const Value t93769 = listOf(({ const Value t93767 = T4_43711; ({ const Value t93768[] = {Value(X_43715)}; invoke(t93767, NM(6), SITE(61427), t93768, uint32_t(1)); }); })); Value x_43716 = element(t93769, 0.0); Value y_43717 = element(t93769, 1.0);
(void)({ const Value t93770 = K_43709; ({ const Value t93771[] = {Value(X_43715), get(q2_43710, NM(74), SITE(61428)), ({ Obj* t93772 = object(7); copyInto(t93772, ({ const Value t93773 = K_43709; ({ const Value t93774[] = {({ Value t93775 = get(q2_43710, NM(78), SITE(61429)); add(t93775, Value(j_43713)); })}; invoke(t93773, NM(323), SITE(61430), t93774, uint32_t(1)); }); })); t93772->put(NM(79), Value(({ double t93776 = (num(get(a2_43714, NM(1204), SITE(61431))) * 4.0); (t93776 + j_43713); }))); t93772->put(NM(85), get(a2_43714, NM(85), SITE(61432))); t93772->put(NM(10), TX(602)); t93772->put(NM(115), Value(3.0)); t93772->put(NM(116), ({ Value t93777 = G.HATS_424; element(t93777, j_43713); })); t93772->put(NM(119), TX(363)); Value{t93772}; })}; invoke(t93770, NM(96), SITE(61433), t93771, uint32_t(3)); }); });
(void)({ const Value t93780 = ({ const Value t93778 = T4_43711; ({ const Value t93779[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t93778, NM(134), SITE(61434), t93779, uint32_t(1)); }); }); set(c2_43712, NM(131), t93780, SITE(61435)); t93780; });
(void)({ const double t93781 = 1.0; set(c2_43712, NM(135), Value(t93781), SITE(61436)); t93781; });
(void)({ const Value t93782 = c2_43712; invoke(t93782, NM(132), SITE(61437), nullptr, uint32_t(0)); });
(void)({ const Value t93783 = c2_43712; ({ const Value t93784[] = {Value((num(x_43716) - (0.85 * num(get(T4_43711, NM(191), SITE(61438)))))), add(y_43717, Value(0.4))}; invoke(t93783, NM(139), SITE(61439), t93784, uint32_t(2)); }); });
(void)({ const Value t93785 = c2_43712; ({ const Value t93786[] = {add(x_43716, Value((0.85 * num(get(T4_43711, NM(191), SITE(61440)))))), add(y_43717, Value(0.4))}; invoke(t93785, NM(138), SITE(61441), t93786, uint32_t(2)); }); });
(void)({ const Value t93787 = c2_43712; invoke(t93787, NM(136), SITE(61442), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 13931
Value w6552(const Call& c) { (void)c;     Value v_44480 = c[0]; 
return Value((num(v_44480) * 0.9));
}
// W6 14255
double f6581(double b_44709, double w_44696) { 
return (w_44696 * (1.12 - (0.1 * b_44709)));
}
// a2 14573
double f6622(Value q2_44913, Value sd_44908, Value n3_44910) { Globals& G = *now_; 
return double(i32((num(({ const Value t97061[] = {sd_44908, Value(1752.0), q2_44913}; call(G.hash_29, undefined, t97061, uint32_t(3)); })) * num(n3_44910))) | i32(0.0));
}
// winter 14886
Value w6642(const Call& c) { (void)c;     Value e_44981 = c[0]; 
return Value(less(get(e_44981, NM(300), SITE(63563)), Value(0.4), 1));
}
// classOf 18332
Value w6807(const Call& c) { Globals& G = *now_; (void)c;     Value o_45681 = c[0]; 
return ({ const Value t98898 = ({ Value t98897 = G.CLASS_593; element(t98897, get(o_45681, NM(107), SITE(64554))); }); truthy(t98898) ? t98898 : (less(get(o_45681, NM(11), SITE(64556)), Value(9.0), 1) ? TX(1268) : (less(get(o_45681, NM(11), SITE(64555)), Value(2.6), 0) ? TX(1209) : TX(2311))); });
}
// function 19329
Value w6906(const Call& c) { (void)c;   const double u_46109 = num(c.fn->held_()[0]);  Value o2_46117 = c[0]; 
(void)({ const double t100139 = Jmax(num(get(o2_46117, NM(565), SITE(65902))), u_46109); set(o2_46117, NM(565), Value(t100139), SITE(65903)); t100139; });
return undefined;
}
// halfOf 19626
Value w6929(const Call& c) { (void)c;     Value o_46237 = c[0]; 
return Value((equal(get(o_46237, NM(107), SITE(66265)), TX(1826)) ? 0.3 : (truthy(({ const Value t100475 = ({ const Value t100473 = regex(TX(6160), ""); ({ const Value t100474[] = {get(o_46237, NM(107), SITE(66262))}; invoke(t100473, NM(186), SITE(66263), t100474, uint32_t(1)); }); }); truthy(t100475) ? t100475 : Value(less(get(o_46237, NM(11), SITE(66264)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_46237, NM(562), SITE(66261))) ? 1.27 : 0.95))));
}
// ease2 21625
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value x_47053 = c[0]; Value a2_47054 = c[1]; Value b_47055 = c[2]; 
Value u_47056 = ({ const Value t102929[] = {Value(({ double t102930 = (num(x_47053) - num(a2_47054)); (t102930 / (num(b_47055) - num(a2_47054))); }))}; call(G.lim_676, undefined, t102929, uint32_t(1)); });
return Value(({ double t102931 = (num(u_47056) * num(u_47056)); (t102931 * (3.0 - (2.0 * num(u_47056)))); }));
}
// sitAt 22811
Value w7185(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47287 = c[0]; 
return ({ const Value t103328 = q2_47287; Value t103327 = get(t103328, NM(6), SITE(69158)); if (t103327.none()) { t103327 = ({ Value t103337 = ({ const Value t103329[] = {Value(({ Value t103330 = element(get(q2_47287, NM(518), SITE(69160)), 1.0); (num(t103330) - num(element(get(q2_47287, NM(733), SITE(69161)), 1.0))); })), Value(({ Value t103331 = element(get(q2_47287, NM(733), SITE(69162)), 0.0); (num(t103331) - num(element(get(q2_47287, NM(518), SITE(69163)), 0.0))); }))}; call(G.atan2_694, undefined, t103329, uint32_t(2)); }); add(t103337, Value(std::asin(num(({ const Value t103332[] = {Value(({ double t103336 = (num(element(get(q2_47287, NM(733), SITE(69164)), 1.0)) - 0.17); (t103336 / num(({ const Value t103333[] = {Value(({ Value t103334 = element(get(q2_47287, NM(733), SITE(69165)), 0.0); (num(t103334) - num(element(get(q2_47287, NM(518), SITE(69166)), 0.0))); })), Value(({ Value t103335 = element(get(q2_47287, NM(518), SITE(69167)), 1.0); (num(t103335) - num(element(get(q2_47287, NM(733), SITE(69168)), 1.0))); }))}; call(G.hypot3_695, undefined, t103333, uint32_t(2)); }))); }))}; call(G.clamp_25, undefined, t103332, uint32_t(1)); }))))); }); set(t103328, NM(6), t103327, SITE(69159)); } t103327; });
}
// much 25697
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47501 = c[0]; 
return Value(({ Value t103671 = element(q2_47501, 1.0); (num(t103671) * (truthy(({ const Value t103669 = G.LAW_804; ({ const Value t103670[] = {element(q2_47501, 0.0)}; invoke(t103669, NM(10), SITE(69340), t103670, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// hash2 26156
Value w7308(const Call& c) { (void)c;     Value l_47784 = restArgs(c, 0); 
double h4_47785 = 2166136261.0;
for (Walk t104255(l_47784); t104255.next();) { Value v_47786 = t104255.now();
{
(void)(h4_47785 = ({ double t104256 = h4_47785; double(i32(t104256) ^ i32((double(i32((num(v_47786) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_47785 = Jimul(({ double t104257 = h4_47785; double(i32(t104257) ^ i32(double(u32(h4_47785) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_47785 = ({ double t104258 = h4_47785; double(i32(t104258) ^ i32(double(u32(h4_47785) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_47785) >> (u32(0.0) & 31)) / 4294967296.0));
}
// keep 26339
static Sleeper g7335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47856 = c[0]; Value k_47857 = c[1]; 
Value p_47858 = get(self, NM(571), SITE(70027));
{ for (; ; ) {
{
if (truthy(get(self, NM(2615), SITE(70028)))) {
{
(void)({ const double t104512 = (-num(get(p_47858, NM(81), SITE(70029)))); set(k_47857, NM(85), Value(t104512), SITE(70030)); t104512; });
(void)({ const Value t104514 = ({ const Value t104513 = TX(771); set(k_47857, NM(433), t104513, SITE(70031)); t104513; }); set(k_47857, NM(84), t104514, SITE(70032)); t104514; });
(void)(co_await Each{({ const Value t104515 = S37_47856; ({ const Value t104516[] = {Value(function(w7336, "", 0, {self}, 2)), Value(60.0)}; invoke(t104515, NM(903), SITE(70033), t104516, uint32_t(2)); }); })});
(void)({ const double t104517 = 0.0; set(k_47857, NM(433), Value(t104517), SITE(70034)); t104517; });
(void)(co_await Each{({ const Value t104518 = k_47857; ({ const Value t104519[] = {TX(907), Value(2.4)}; invoke(t104518, NM(890), SITE(70035), t104519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104520 = k_47857; ({ const Value t104521[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t104520, NM(890), SITE(70036), t104521, uint32_t(3)); }); })});
continue;
}
}
Value a2_47859 = element(get(self, NM(524), SITE(70037)), 0.0);
if (truthy(({ const Value t104527 = ({ const Value t104525 = ({ const Value t104522 = a2_47859; !truthy(t104522) ? t104522 : get(a2_47859, NM(404), SITE(70038)); }); !truthy(t104525) ? t104525 : Value(less(({ const Value t104523[] = {Value(({ Value t104524 = get(a2_47859, NM(0), SITE(70039)); (num(t104524) - num(get(p_47858, NM(828), SITE(70040)))); }))}; call(G.abs5_858, undefined, t104523, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t104527) ? t104527 : Value(({ Value t104526 = get(a2_47859, NM(79), SITE(70041)); equal(t104526, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t104528 = (-num(get(p_47858, NM(81), SITE(70042)))); set(k_47857, NM(85), Value(t104528), SITE(70043)); t104528; });
(void)(co_await Each{({ const Value t104529 = k_47857; ({ const Value t104530[] = {(truthy(get(self, NM(2614), SITE(70045))) ? ({ const Value t104531 = S37_47856; ({ const Value t104532[] = {TX(166), TX(45)}; invoke(t104531, NM(887), SITE(70044), t104532, uint32_t(2)); }); }) : TX(47)), ({ const Value t104533 = S37_47856; ({ const Value t104534[] = {Value(0.8), Value(1.8)}; invoke(t104533, NM(86), SITE(70046), t104534, uint32_t(2)); }); })}; invoke(t104529, NM(890), SITE(70047), t104530, uint32_t(2)); }); })});
if (truthy(({ const bool t104537 = !truthy(get(self, NM(2614), SITE(70048))); !t104537 ? Value(t104537) : ({ const Value t104535 = S37_47856; ({ const Value t104536[] = {Value(0.5)}; invoke(t104535, NM(571), SITE(70049), t104536, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104538 = k_47857; ({ const Value t104539[] = {TX(940), Value(1.0)}; invoke(t104538, NM(890), SITE(70050), t104539, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_47860 = Value(function(w7337, "busy3", 0, {self}, 2)); Value r_47861 = ({ const Value t104540 = S37_47856; invoke(t104540, NM(97), SITE(70051), nullptr, uint32_t(0)); });
if (less(r_47861, Value(0.22), 0)) {
{
(void)({ const Value t104541 = get(p_47858, NM(81), SITE(70052)); set(k_47857, NM(85), t104541, SITE(70053)); t104541; });
(void)(co_await Each{({ const Value t104542 = k_47857; ({ const Value t104543[] = {TX(452), ({ const Value t104544 = S37_47856; ({ const Value t104545[] = {Value(1.0), Value(3.0)}; invoke(t104544, NM(86), SITE(70054), t104545, uint32_t(2)); }); })}; invoke(t104542, NM(890), SITE(70055), t104543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104546 = k_47857; ({ const Value t104547[] = {TX(166), ({ const Value t104548 = S37_47856; ({ const Value t104549[] = {Value(1.0), Value(4.0)}; invoke(t104548, NM(86), SITE(70056), t104549, uint32_t(2)); }); }), made(SHAPE(171), {get(p_47858, NM(81), SITE(70057))})}; invoke(t104546, NM(890), SITE(70058), t104547, uint32_t(3)); }); })});
(void)({ const double t104550 = (-num(get(p_47858, NM(81), SITE(70059)))); set(k_47857, NM(85), Value(t104550), SITE(70060)); t104550; });
}
} else {
if (less(r_47861, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t104551 = k_47857; ({ const Value t104552[] = {TX(1200), Value(3.4)}; invoke(t104551, NM(890), SITE(70061), t104552, uint32_t(2)); }); })});
}
} else {
{
Value T4_47862 = ({ Value t104555 = get(S37_47856, NM(93), SITE(70062)); add(t104555, ({ const Value t104553 = S37_47856; ({ const Value t104554[] = {Value(3.0), Value(9.0)}; invoke(t104553, NM(86), SITE(70063), t104554, uint32_t(2)); }); })); }); Value o_47863 = ({ const Value t104556 = S37_47856; ({ const Value t104557[] = {TX(47), TX(922), TX(46), TX(673), TX(166), TX(47), TX(743), TX(906)}; invoke(t104556, NM(887), SITE(70064), t104557, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t104558 = k_47857; ({ const Value t104559[] = {o_47863, Value(function(w7338, "", 0, {busy3_47860, S37_47856, T4_47862}, 2)), made(SHAPE(92), {(equal(o_47863, TX(46)) ? TX(46) : (equal(o_47863, TX(906)) ? TX(674) : (equal(o_47863, TX(673)) ? TX(762) : ({ 0.0; undefined; }))))})}; invoke(t104558, NM(890), SITE(70065), t104559, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w7335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// room7 27137
Value f7376(Value x_48006, Value l_47997, Value len_47991, Value lane3_47990, bool rest5_47995) { 
return ({ const Value t105161 = l_47997; ({ const Value t105162[] = {Value(function(w7377, "", 1, {x_48006, len_47991, lane3_47990, Value(rest5_47995)}, 2))}; invoke(t105161, NM(268), SITE(70512), t105162, uint32_t(1)); }); });
}
// function 27453
Value w7411(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48152 = c.fn->held_()[0];  Value q2_48153 = c[0]; 
Value o_48154 = ({ const Value t105707 = K_48152; ({ const Value t105708[] = {({ const Value t105709 = get(K_48152, NM(190), SITE(71116)); ({ const Value t105710[] = {q2_48153}; invoke(t105709, NM(229), SITE(71117), t105710, uint32_t(1)); }); }), get(get(K_48152, NM(190), SITE(71118)), NM(62), SITE(71119)), Value(0.12)}; invoke(t105707, NM(189), SITE(71120), t105708, uint32_t(3)); }); });
return (less(get(get(K_48152, NM(190), SITE(71124)), NM(179), SITE(71125)), Value(0.01), 1) ? ({ const Value t105711 = K_48152; ({ const Value t105712[] = {o_48154, ({ const Value t105713[] = {q2_48153}; call(G.lampOn_873, undefined, t105713, uint32_t(1)); }), Value((0.3 * num(get(get(K_48152, NM(190), SITE(71121)), NM(179), SITE(71122)))))}; invoke(t105711, NM(189), SITE(71123), t105712, uint32_t(3)); }); }) : o_48154);
}
// group3 31135
Value w7472(const Call& c) { (void)c;     Value S37_48330 = c[0]; Value who4_48331 = c[1]; Value n3_48332 = c[2]; Value t106462 = c[3]; if (t106462.undef()) t106462 = TX(35); Value from3_48333 = t106462; Value t106463 = c[4]; if (t106463.undef()) t106463 = Value(1.0); Value gap3_48334 = t106463; 
return ({ const Value t106464 = global(NM(126), SITE(71678)); ({ const Value t106465[] = {made(SHAPE(9), {n3_48332}), Value(function(w7473, "", 2, {S37_48330, who4_48331, from3_48333, gap3_48334}, 2))}; invoke(t106464, NM(127), SITE(71679), t106465, uint32_t(2)); }); });
}
// function 31912
static Sleeper g7481(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48356 = c[0]; 
Value a2_48357 = ({ const Value t106537 = S37_48356; ({ const Value t106538[] = {({ const Value t106539 = S37_48356; ({ const Value t106540[] = {TX(653), TX(867), TX(695), TX(660), TX(16)}; invoke(t106539, NM(887), SITE(71728), t106540, uint32_t(5)); }); })}; invoke(t106537, NM(888), SITE(71729), t106538, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106541 = a2_48357; ({ const Value t106542[] = {get(S37_48356, NM(0), SITE(71730)), get(S37_48356, NM(74), SITE(71731))}; invoke(t106541, NM(886), SITE(71732), t106542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106543[] = {S37_48356, a2_48357, ({ const Value t106544 = S37_48356; ({ const Value t106545[] = {Value(18.0), Value(40.0)}; invoke(t106544, NM(86), SITE(71733), t106545, uint32_t(2)); }); })}; call(G.smoker_5346, undefined, t106543, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106546 = a2_48357; invoke(t106546, NM(892), SITE(71734), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32205
static Sleeper g7502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48429 = c[0]; 
Value s2_48430 = ({ const Value t107073 = S37_48429; ({ const Value t107074[] = {TX(35), TX(32)}; invoke(t107073, NM(887), SITE(72126), t107074, uint32_t(2)); }); }); Value a2_48431 = ({ const Value t107075 = S37_48429; ({ const Value t107076[] = {({ const Value t107077 = S37_48429; ({ const Value t107078[] = {TX(653), TX(867), TX(699)}; invoke(t107077, NM(887), SITE(72127), t107078, uint32_t(3)); }); }), s2_48430}; invoke(t107075, NM(888), SITE(72128), t107076, uint32_t(2)); }); });
(void)({ const double t107079 = 1.0; set(a2_48431, NM(113), Value(t107079), SITE(72129)); t107079; });
(void)({ const double t107080 = 1.0; set(a2_48431, NM(112), Value(t107080), SITE(72130)); t107080; });
(void)({ const Value t107083 = ({ const Value t107081 = S37_48429; ({ const Value t107082[] = {TX(943), TX(944), TX(2047)}; invoke(t107081, NM(887), SITE(72131), t107082, uint32_t(3)); }); }); set(a2_48431, NM(102), t107083, SITE(72132)); t107083; });
(void)({ const Value t107084 = S37_48429; ({ const Value t107085[] = {TX(1145), Value((-26.0)), a2_48431}; invoke(t107084, NM(870), SITE(72133), t107085, uint32_t(3)); }); });
if (truthy(({ const Value t107086 = S37_48429; ({ const Value t107087[] = {Value(0.5)}; invoke(t107086, NM(571), SITE(72134), t107087, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107088 = a2_48431; ({ const Value t107089[] = {get(S37_48429, NM(0), SITE(72135)), get(S37_48429, NM(74), SITE(72136)), made(SHAPE(169), {Value(2.8)})}; invoke(t107088, NM(886), SITE(72137), t107089, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107090 = a2_48431; ({ const Value t107091[] = {({ const Value t107092 = S37_48429; ({ const Value t107093[] = {TX(1021), TX(492), TX(711), TX(746)}; invoke(t107092, NM(887), SITE(72138), t107093, uint32_t(4)); }); }), ({ const Value t107094 = S37_48429; ({ const Value t107095[] = {Value(3.0), Value(6.0)}; invoke(t107094, NM(86), SITE(72139), t107095, uint32_t(2)); }); })}; invoke(t107090, NM(890), SITE(72140), t107091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107096 = a2_48431; ({ const Value t107097[] = {TX(743), Value(3.0)}; invoke(t107096, NM(890), SITE(72141), t107097, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107098 = a2_48431; ({ const Value t107099[] = {Value((equal(s2_48430, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {Value(2.8)})}; invoke(t107098, NM(892), SITE(72142), t107099, uint32_t(2)); }); })});
co_return undefined;
}
Value w7502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 33795
static Sleeper g7599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48736 = c[0]; Value up6_48737 = c[1]; Value t108831 = c[2]; if (t108831.undef()) t108831 = Value(object()); Value o_48738 = t108831; 
Value q2_48739 = ({ Value t108832 = G.FOWL_737; element(t108832, get(self, NM(914), SITE(73421))); });
if (!truthy(q2_48739)) {
co_return undefined;
}
Value x02_48740 = get(self, NM(0), SITE(73422)); Value u0_48741 = ({ const Value t108833 = get(self, NM(603), SITE(73423)); truthy(t108833) ? t108833 : Value(0.0); }); Value z0_48742 = get(self, NM(74), SITE(73424)); Value z1_48743 = ({ const Value t108834 = get(o_48738, NM(74), SITE(73425)); !t108834.none() ? t108834 : z0_48742; }); bool sits_48744 = (!less(get(self, NM(550), SITE(73426)), Value(0.5), 1) && !truthy(get(o_48738, NM(465), SITE(73427)))); Value d_48745 = ({ const Value t108835[] = {Value((num(x_48736) - num(x02_48740))), Value(((num(up6_48737) - num(u0_48741)) * 0.8))}; call(G.hypot5_976, undefined, t108835, uint32_t(2)); }); Value v_48746 = ({ const Value t108836 = get(o_48738, NM(867), SITE(73428)); truthy(t108836) ? t108836 : Value((3.4 + (2.2 * Jpow(num(get(q2_48739, NM(142), SITE(73429))), 0.5)))); }); bool land_48747 = !equal(get(o_48738, NM(62), SITE(73430)), Value(false)); Value sail_48748 = ({ const bool t108837 = less(get(q2_48739, NM(142), SITE(73431)), Value(1.1), 1); t108837 ? Value(t108837) : get(q2_48739, NM(796), SITE(73432)); });
(void)({ const bool t108838 = true; set(self, NM(2633), Value(t108838), SITE(73433)); t108838; });
(void)({ const Value t108839 = self; invoke(t108839, NM(497), SITE(73434), nullptr, uint32_t(0)); });
(void)({ const double t108840 = 0.0; set(self, NM(727), Value(t108840), SITE(73435)); t108840; });
if (less(({ const Value t108841[] = {Value((num(x_48736) - num(x02_48740)))}; call(G.abs7_975, undefined, t108841, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t108842 = (less(x_48736, x02_48740, 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108842), SITE(73436)); t108842; });
}
(void)({ const Value t108844 = self; Value t108843 = get(t108844, NM(788), SITE(73437)); if (t108843.none()) { t108843 = get(self, NM(1), SITE(73439)); set(t108844, NM(788), t108843, SITE(73438)); } t108843; });
Value flap_48749 = Value(function(w7600, "flap", 1, {q2_48739, self}, 2));
if (sits_48744) {
{ Value t2_48753 = Value(0.0);
for (; less(t2_48753, Value(0.24), 0); ) {
{
(void)(t2_48753 = ({ Value t108846 = t2_48753; add(t108846, (co_await Rest{undefined})); }));
(void)({ const Value t108848 = ({ const Value t108847[] = {Value((num(t2_48753) / 0.2))}; call(G.clamp5_979, undefined, t108847, uint32_t(1)); }); set(self, NM(602), t108848, SITE(73440)); t108848; });
(void)({ const double t108850 = (0.55 * num(({ const Value t108849[] = {Value((num(t2_48753) / 0.24))}; call(G.clamp5_979, undefined, t108849, uint32_t(1)); }))); set(self, NM(550), Value(t108850), SITE(73441)); t108850; });
(void)({ const double t108851 = 0.5; set(self, NM(449), Value(t108851), SITE(73442)); t108851; });
(void)({ const double t108852 = 1.2; set(self, NM(788), Value(t108852), SITE(73443)); t108852; });
}
} }
} else {
(void)({ const double t108853 = 1.0; set(self, NM(550), Value(t108853), SITE(73444)); t108853; });
}
double T4_48750 = (((num(d_48745) / num(v_48746)) + (sits_48744 ? 0.45 : 0.0)) + (land_48747 ? 0.55 : 0.0));
Value t_48751 = Value(0.0);
while (less(t_48751, Value(T4_48750), 0)) {
{
Value dt_48754 = (co_await Rest{undefined});
(void)(t_48751 = ({ const Value t108854[] = {Value(T4_48750), add(t_48751, dt_48754)}; call(G.min8_973, undefined, t108854, uint32_t(2)); }));
double u_48755 = (num(t_48751) / T4_48750); double s2_48756 = ((sits_48744 && land_48747) ? ((u_48755 * u_48755) * (3.0 - (2.0 * u_48755))) : (sits_48744 ? Jpow(u_48755, 1.6) : (land_48747 ? (1.0 - Jpow((1.0 - u_48755), 1.7)) : u_48755))); double rest5_48757 = (T4_48750 - num(t_48751)); Value brake_48758 = (land_48747 ? ({ const Value t108855[] = {Value(((0.75 - rest5_48757) / 0.55))}; call(G.clamp5_979, undefined, t108855, uint32_t(1)); }) : Value(0.0)); Value start3_48759 = (sits_48744 ? ({ const Value t108856[] = {Value((1.1 - num(t_48751)))}; call(G.clamp5_979, undefined, t108856, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t108857 = add(x02_48740, Value(((num(x_48736) - num(x02_48740)) * s2_48756))); set(self, NM(0), t108857, SITE(73445)); t108857; });
(void)({ const Value t108858 = add(z0_48742, Value(((num(z1_48743) - num(z0_48742)) * s2_48756))); set(self, NM(74), t108858, SITE(73446)); t108858; });
double rise_48760 = ((land_48747 && less(up6_48737, u0_48741, 2)) ? (1.0 - Jpow((1.0 - s2_48756), 1.5)) : (land_48747 ? Jpow(s2_48756, 0.8) : Jpow(s2_48756, (less(up6_48737, u0_48741, 1) ? 1.15 : 1.0))));
(void)({ const Value t108862 = ({ const Value t108859[] = {Value((land_48747 ? 0.0 : 0.1)), ({ Value t108861 = add(u0_48741, Value(((num(up6_48737) - num(u0_48741)) * rise_48760))); add(t108861, Value((land_48747 ? ({ double t108860 = (0.44 * num(brake_48758)); (t108860 * (1.0 - num(brake_48758))); }) : 0.0))); })}; call(G.max8_974, undefined, t108859, uint32_t(2)); }); set(self, NM(603), t108862, SITE(73447)); t108862; });
(void)({ const Value t108866 = ({ const Value t108863[] = {Value(1.0), ({ Value t108865 = ({ const Value t108864 = get(self, NM(550), SITE(73448)); truthy(t108864) ? t108864 : Value(0.0); }); add(t108865, Value((num(dt_48754) / 0.2))); })}; call(G.min8_973, undefined, t108863, uint32_t(2)); }); set(self, NM(550), t108866, SITE(73449)); t108866; });
(void)({ const Value t108870 = ({ const Value t108867[] = {Value(0.0), Value(({ Value t108869 = ({ const Value t108868 = get(self, NM(602), SITE(73450)); truthy(t108868) ? t108868 : Value(0.0); }); (num(t108869) - (num(dt_48754) / 0.15)); }))}; call(G.max8_974, undefined, t108867, uint32_t(2)); }); set(self, NM(602), t108870, SITE(73451)); t108870; });
(void)({ const double t108871 = (less(up6_48737, u0_48741, 1) ? (0.3 + (0.7 * num(start3_48759))) : (num(start3_48759) * 0.6)); set(self, NM(783), Value(t108871), SITE(73452)); t108871; });
(void)({ const double t108873 = ({ double t108872 = (num(brake_48758) * num(brake_48758)); (t108872 * (3.0 - (2.0 * num(brake_48758)))); }); set(self, NM(782), Value(t108873), SITE(73453)); t108873; });
double want_48761 = (less(start3_48759, Value(0.1), 1) ? 1.0 : (less(brake_48758, Value(0.05), 1) ? 0.6 : (less(up6_48737, add(u0_48741, Value(1.0)), 1) ? 0.85 : (truthy(sail_48748) ? (({ double t108875 = std::sin(num(({ double t108874 = (num(t_48751) * 1.5); add(Value(t108874), get(self, NM(1), SITE(73454))); }))); (t108875 > (less(up6_48737, Value((num(u0_48741) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t108881 = ({ Value t108880 = ({ const Value t108876 = get(self, NM(449), SITE(73455)); !t108876.none() ? t108876 : Value(want_48761); }); add(t108880, Value(({ double t108879 = (want_48761 - num(({ const Value t108877 = get(self, NM(449), SITE(73456)); !t108877.none() ? t108877 : Value(want_48761); }))); (t108879 * num(({ const Value t108878[] = {Value(1.0), Value((num(dt_48754) * 7.0))}; call(G.min8_973, undefined, t108878, uint32_t(2)); }))); }))); }); set(self, NM(449), t108881, SITE(73457)); t108881; });
(void)({ const Value t108884 = (less(brake_48758, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t108882[] = {Value((num(brake_48758) * 1.6))}; call(G.clamp5_979, undefined, t108882, uint32_t(1)); }))))) : (sits_48744 ? ({ const Value t108883[] = {Value((num(t_48751) / 0.5))}; call(G.clamp5_979, undefined, t108883, uint32_t(1)); }) : Value(1.0))); set(self, NM(103), t108884, SITE(73458)); t108884; });
(void)({ const Value t108885[] = {dt_48754}; call(flap_48749, undefined, t108885, uint32_t(1)); });
}
}
if (!land_48747) {
{
(void)({ const Value t108886 = x_48736; set(self, NM(0), t108886, SITE(73459)); t108886; });
(void)({ const Value t108887 = up6_48737; set(self, NM(603), t108887, SITE(73460)); t108887; });
co_return undefined;
}
}
(void)({ const Value t108888 = up6_48737; set(self, NM(603), t108888, SITE(73461)); t108888; });
(void)({ const double t108889 = 0.0; set(self, NM(103), Value(t108889), SITE(73462)); t108889; });
(void)({ const double t108890 = 0.0; set(self, NM(783), Value(t108890), SITE(73463)); t108890; });
{ Value t2_48762 = Value(0.0);
for (; less(t2_48762, Value(0.62), 0); ) {
{
Value dt_48763 = (co_await Rest{undefined});
(void)(t2_48762 = add(t2_48762, dt_48763));
(void)({ const Value t108894 = ({ const Value t108892[] = {Value(0.0), Value(({ Value t108893 = get(self, NM(782), SITE(73464)); (num(t108893) - (num(dt_48763) / 0.16)); }))}; call(G.max8_974, undefined, t108892, uint32_t(2)); }); set(self, NM(782), t108894, SITE(73465)); t108894; });
(void)({ const double t108897 = (0.7 * std::sin(({ Value t108896 = G.PI8_977; (num(t108896) * num(({ const Value t108895[] = {Value((num(t2_48762) / 0.4))}; call(G.clamp5_979, undefined, t108895, uint32_t(1)); }))); }))); set(self, NM(602), Value(t108897), SITE(73466)); t108897; });
(void)({ const double t108899 = (1.0 - num(({ const Value t108898[] = {Value(((num(t2_48762) - 0.16) / 0.44))}; call(G.clamp5_979, undefined, t108898, uint32_t(1)); }))); set(self, NM(550), Value(t108899), SITE(73467)); t108899; });
(void)({ const double t108900 = 0.25; set(self, NM(449), Value(t108900), SITE(73468)); t108900; });
(void)({ const double t108901 = 1.4; set(self, NM(788), Value(t108901), SITE(73469)); t108901; });
}
} }
(void)({ const double t108904 = ({ const double t108903 = ({ const double t108902 = 0.0; set(self, NM(782), Value(t108902), SITE(73470)); t108902; }); set(self, NM(602), Value(t108903), SITE(73471)); t108903; }); set(self, NM(550), Value(t108904), SITE(73472)); t108904; });
(void)({ const Value t108905 = ({ 0.0; undefined; }); set(self, NM(103), t108905, SITE(73473)); t108905; });
(void)({ const bool t108906 = false; set(self, NM(2633), Value(t108906), SITE(73474)); t108906; });
co_return undefined;
}
Value w7599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 33889
Value w7609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48770 = restArgs(c, 0); 
if (truthy(({ const bool t108937 = equal(lengthOf(l_48770, SITE(73504)), Value(1.0)); !t108937 ? Value(t108937) : ({ const Value t108935 = global(NM(126), SITE(73505)); ({ const Value t108936[] = {element(l_48770, 0.0)}; invoke(t108935, NM(1505), SITE(73506), t108936, uint32_t(1)); }); }); }))) {
(void)(l_48770 = element(l_48770, 0.0));
}
return ({ Value t108940 = l_48770; element(t108940, double(i32(({ Value t108939 = ({ const Value t108938 = self; invoke(t108938, NM(97), SITE(73507), nullptr, uint32_t(0)); }); (num(t108939) * num(lengthOf(l_48770, SITE(73508)))); })) | i32(0.0))); });
}
// function 34443
Value w7703(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_49023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_49041 = c.fn->held_()[1]; const Value w_49024 = c.fn->held_()[2];  Value S37_49043 = c[0]; 
return ({ const Value t109879 = ({ const Value t109876 = ({ const Value t109874 = get(S37_49043, NM(794), SITE(74379)); !truthy(t109874) ? t109874 : get(get(S37_49043, NM(794), SITE(74380)), NM(32), SITE(74381)); }); !truthy(t109876) ? t109876 : Value(({ Value t109875 = get(get(S37_49043, NM(794), SITE(74382)), NM(869), SITE(74383)); equal(t109875, zn_49023->v); })); }); !truthy(t109879) ? t109879 : Value(({ Value t109878 = ({ const Value t109877[] = {Value((num(get(get(S37_49043, NM(794), SITE(74384)), NM(0), SITE(74385))) - num(x_49041)))}; call(G.abs7_975, undefined, t109877, uint32_t(1)); }); less(t109878, Value((num(add(get(get(S37_49043, NM(794), SITE(74386)), NM(32), SITE(74387)), w_49024)) / 2.0)), 0); })); });
}
// function 36295
Value w7850(const Call& c) { (void)c;   const Value w_49908 = c.fn->held_()[0]; const double s2_49914 = num(c.fn->held_()[1]);  Value d_49917 = c[0]; 
Value q3_49918 = ({ const Value t111674 = w_49908; ({ const Value t111675[] = {add(Value(s2_49914), d_49917)}; invoke(t111674, NM(87), SITE(75596), t111675, uint32_t(1)); }); });
return Value(((equal(get(q3_49918, NM(86), SITE(75597)), Value(1.0)) && equal(get(q3_49918, NM(191), SITE(75598)), Value(1.0))) && less(get(q3_49918, NM(1128), SITE(75599)), Value(0.1), 0)));
}
// function 40656
Value w7938(const Call& c) { (void)c;   const Value q2_50318 = c.fn->held_()[0];  Value b_50325 = c[0]; Value i_50326 = c[1]; 
return Value(({ const double t112515 = Jpow(({ double t112514 = ({ Value t112512 = get(b_50325, NM(0), SITE(76163)); (num(t112512) - num(get(element(q2_50318, i_50326), NM(0), SITE(76164)))); }); Jhypot(t112514, ({ Value t112513 = get(b_50325, NM(33), SITE(76165)); (num(t112513) - num(get(element(q2_50318, i_50326), NM(33), SITE(76166)))); })); }), 0.7); truthy(t112515) ? t112515 : 0.000001; }));
}
// function 43267
Value w8033(const Call& c) { (void)c;      
return Value(1.8);
}
// function 44811
Value w8170(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51704 = c.fn->held_()[0]; const Value s1_51705 = c.fn->held_()[1]; const Value ph_51703 = c.fn->held_()[2];  Value U2_51706 = c[0]; Value Z5_51707 = c[1]; Value lod_51708 = c[2]; 
Value m3_51709 = ({ const Value t114694[] = {add(Value((num(U2_51706) * 0.035)), s0_51704), ({ Value t114695 = add(Value((num(Z5_51707) * 0.06)), s1_51705); add(t114695, Value((num(ph_51703) * 0.006))); })}; call(G.fb_1196, undefined, t114694, uint32_t(2)); }); Value n3_51710 = ({ const Value t114696[] = {add(Value((num(U2_51706) * 0.16)), s1_51705), Value(({ double t114697 = (num(Z5_51707) * 0.3); (t114697 + (0.2 * num(m3_51709))); }))}; call(G.fb_1196, undefined, t114696, uint32_t(2)); }); Value f3_51711 = ({ const Value t114698[] = {Value(({ double t114699 = (num(U2_51706) * 0.1); (t114699 + (0.3 * num(m3_51709))); })), add(Value((num(Z5_51707) * 1.5)), s0_51704)}; call(G.fb_1196, undefined, t114698, uint32_t(2)); }); Value band5_51712 = ({ const Value t114700[] = {({ const Value t114701[] = {add(Value((num(U2_51706) * 0.045)), s1_51705), add(Value(({ double t114702 = (num(Z5_51707) * 0.1); (t114702 + (0.25 * num(m3_51709))); })), s0_51704)}; call(G.fb_1196, undefined, t114701, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t114700, uint32_t(3)); }); double y_51713 = ({ double t114704 = ({ double t114703 = (num(Z5_51707) * 1.0); (t114703 + (2.2 * num(m3_51709))); }); (t114704 + (0.22 * num(U2_51706))); }); double w_51714 = (0.5 + (0.5 * std::sin(((y_51713 * 13.0) + (3.5 * num(n3_51710)))))); double w2_51715 = (0.5 + (0.5 * std::sin(({ double t114706 = (({ double t114705 = (num(Z5_51707) * 0.8); (t114705 - (num(U2_51706) * 0.8)); }) * 15.0); (t114706 + (9.0 * num(m3_51709))); })))); Value side7_51716 = ({ const Value t114707[] = {({ const Value t114708[] = {Value(((num(U2_51706) * 0.08) - num(s0_51704))), Value((num(Z5_51707) * 0.08))}; call(G.fb_1196, undefined, t114708, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t114707, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114709[] = {Value(({ double t114715 = ((({ double t114713 = ({ double t114712 = ({ double t114711 = (0.16 + ({ double t114710 = ((0.42 * Jpow(w_51714, 1.6)) * num(lod_51708)); (t114710 * (1.0 - (0.6 * num(side7_51716)))); })); (t114711 + (((0.3 * Jpow(w2_51715, 2.0)) * num(lod_51708)) * num(side7_51716))); }); (t114712 + (0.55 * num(f3_51711))); }); (t114713 + (0.3 * num(n3_51710))); }) * num(band5_51712)) * 1.35); (t114715 * num(({ const Value t114714[] = {Z5_51707, Value(2.7), Value(5.5)}; call(G.ease_28, undefined, t114714, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t114709, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.45 * (1.0 - num(G.A_1198)))));
return undefined;
}
// hat 46673
Value w8261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52151 = c[0]; Value e_52152 = c[1]; Value c2_52153 = c[2]; Value P14_52154 = c[3]; Value t_52155 = c[4]; 
(void)({ const Value t116228 = c2_52153; ({ const Value t116229[] = {Value(0.0), Value(0.16)}; invoke(t116228, NM(153), SITE(78515), t116229, uint32_t(2)); }); });
(void)({ const Value t116230 = c2_52153; ({ const Value t116231[] = {Value(({ double t116232 = ((-num(t_52155)) * 7.0); (t116232 * Jsign(num(get(e_52152, NM(2711), SITE(78516))))); }))}; invoke(t116230, NM(526), SITE(78517), t116231, uint32_t(1)); }); });
(void)({ const Value t116234 = ({ const Value t116233[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_52154, undefined, t116233, uint32_t(1)); }); set(c2_52153, NM(49), t116234, SITE(78518)); t116234; });
(void)({ const Value t116235 = c2_52153; invoke(t116235, NM(132), SITE(78519), nullptr, uint32_t(0)); });
(void)({ const Value t116236 = c2_52153; ({ const Value t116237[] = {Value((-0.25)), Value((-0.05))}; invoke(t116236, NM(139), SITE(78520), t116237, uint32_t(2)); }); });
(void)({ const Value t116238 = c2_52153; ({ const Value t116239[] = {Value(0.25), Value((-0.05))}; invoke(t116238, NM(138), SITE(78521), t116239, uint32_t(2)); }); });
(void)({ const Value t116240 = c2_52153; ({ const Value t116241[] = {Value(0.13), Value((-0.02))}; invoke(t116240, NM(138), SITE(78522), t116241, uint32_t(2)); }); });
(void)({ const Value t116242 = c2_52153; ({ const Value t116243[] = {Value(0.1), Value(0.15)}; invoke(t116242, NM(138), SITE(78523), t116243, uint32_t(2)); }); });
(void)({ const Value t116244 = c2_52153; ({ const Value t116245[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t116244, NM(322), SITE(78524), t116245, uint32_t(4)); }); });
(void)({ const Value t116246 = c2_52153; ({ const Value t116247[] = {Value((-0.13)), Value((-0.02))}; invoke(t116246, NM(138), SITE(78525), t116247, uint32_t(2)); }); });
(void)({ const Value t116248 = c2_52153; invoke(t116248, NM(137), SITE(78526), nullptr, uint32_t(0)); });
(void)({ const Value t116249 = c2_52153; invoke(t116249, NM(134), SITE(78527), nullptr, uint32_t(0)); });
(void)({ const Value t116250 = c2_52153; invoke(t116250, NM(136), SITE(78528), nullptr, uint32_t(0)); });
return undefined;
}
// dwarf 46869
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52229 = c[0]; Value P14_52230 = c[1]; Value y_52231 = c[2]; Value t116508 = c[3]; if (t116508.undef()) t116508 = Value(1.0); Value k_52232 = t116508; 
(void)({ const Value t116509 = c2_52229; invoke(t116509, NM(54), SITE(78682), nullptr, uint32_t(0)); });
(void)({ const Value t116510 = c2_52229; ({ const Value t116511[] = {Value(0.0), y_52231}; invoke(t116510, NM(153), SITE(78683), t116511, uint32_t(2)); }); });
(void)({ const Value t116512 = c2_52229; ({ const Value t116513[] = {k_52232, k_52232}; invoke(t116512, NM(128), SITE(78684), t116513, uint32_t(2)); }); });
(void)({ const Value t116515 = ({ const Value t116514[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_52230, undefined, t116514, uint32_t(1)); }); set(c2_52229, NM(49), t116515, SITE(78685)); t116515; });
(void)({ const Value t116516 = c2_52229; invoke(t116516, NM(132), SITE(78686), nullptr, uint32_t(0)); });
(void)({ const Value t116517 = c2_52229; ({ const Value t116518[] = {Value((-0.17)), Value(0.0)}; invoke(t116517, NM(139), SITE(78687), t116518, uint32_t(2)); }); });
(void)({ const Value t116519 = c2_52229; ({ const Value t116520[] = {Value((-0.14)), Value(0.32)}; invoke(t116519, NM(138), SITE(78688), t116520, uint32_t(2)); }); });
(void)({ const Value t116521 = c2_52229; ({ const Value t116522[] = {Value(0.12), Value(0.32)}; invoke(t116521, NM(138), SITE(78689), t116522, uint32_t(2)); }); });
(void)({ const Value t116523 = c2_52229; ({ const Value t116524[] = {Value(0.16), Value(0.0)}; invoke(t116523, NM(138), SITE(78690), t116524, uint32_t(2)); }); });
(void)({ const Value t116525 = c2_52229; invoke(t116525, NM(137), SITE(78691), nullptr, uint32_t(0)); });
(void)({ const Value t116526 = c2_52229; invoke(t116526, NM(134), SITE(78692), nullptr, uint32_t(0)); });
(void)({ const Value t116527 = c2_52229; invoke(t116527, NM(136), SITE(78693), nullptr, uint32_t(0)); });
(void)({ const Value t116529 = ({ const Value t116528[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_52230, undefined, t116528, uint32_t(1)); }); set(c2_52229, NM(49), t116529, SITE(78694)); t116529; });
(void)({ const Value t116530 = c2_52229; invoke(t116530, NM(132), SITE(78695), nullptr, uint32_t(0)); });
(void)({ const Value t116531 = c2_52229; ({ const Value t116532[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1287)}; invoke(t116531, NM(146), SITE(78696), t116532, uint32_t(5)); }); });
(void)({ const Value t116533 = c2_52229; invoke(t116533, NM(134), SITE(78697), nullptr, uint32_t(0)); });
(void)({ const Value t116535 = ({ const Value t116534[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_52230, undefined, t116534, uint32_t(1)); }); set(c2_52229, NM(49), t116535, SITE(78698)); t116535; });
(void)({ const Value t116536 = c2_52229; invoke(t116536, NM(132), SITE(78699), nullptr, uint32_t(0)); });
(void)({ const Value t116537 = c2_52229; ({ const Value t116538[] = {Value((-0.06)), Value(0.38)}; invoke(t116537, NM(139), SITE(78700), t116538, uint32_t(2)); }); });
(void)({ const Value t116539 = c2_52229; ({ const Value t116540[] = {Value(0.12), Value(0.4)}; invoke(t116539, NM(138), SITE(78701), t116540, uint32_t(2)); }); });
(void)({ const Value t116541 = c2_52229; ({ const Value t116542[] = {Value(0.07), Value(0.2)}; invoke(t116541, NM(138), SITE(78702), t116542, uint32_t(2)); }); });
(void)({ const Value t116543 = c2_52229; invoke(t116543, NM(137), SITE(78703), nullptr, uint32_t(0)); });
(void)({ const Value t116544 = c2_52229; invoke(t116544, NM(134), SITE(78704), nullptr, uint32_t(0)); });
(void)({ const Value t116546 = ({ const Value t116545[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_52230, undefined, t116545, uint32_t(1)); }); set(c2_52229, NM(49), t116546, SITE(78705)); t116546; });
(void)({ const Value t116547 = c2_52229; invoke(t116547, NM(132), SITE(78706), nullptr, uint32_t(0)); });
(void)({ const Value t116548 = c2_52229; ({ const Value t116549[] = {Value((-0.12)), Value(0.44)}; invoke(t116548, NM(139), SITE(78707), t116549, uint32_t(2)); }); });
(void)({ const Value t116550 = c2_52229; ({ const Value t116551[] = {Value(0.13), Value(0.44)}; invoke(t116550, NM(138), SITE(78708), t116551, uint32_t(2)); }); });
(void)({ const Value t116552 = c2_52229; ({ const Value t116553[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t116552, NM(322), SITE(78709), t116553, uint32_t(4)); }); });
(void)({ const Value t116554 = c2_52229; invoke(t116554, NM(137), SITE(78710), nullptr, uint32_t(0)); });
(void)({ const Value t116555 = c2_52229; invoke(t116555, NM(134), SITE(78711), nullptr, uint32_t(0)); });
(void)({ const Value t116556 = c2_52229; invoke(t116556, NM(136), SITE(78712), nullptr, uint32_t(0)); });
(void)({ const Value t116557 = c2_52229; invoke(t116557, NM(132), SITE(78713), nullptr, uint32_t(0)); });
(void)({ const Value t116558 = c2_52229; ({ const Value t116559[] = {Value(0.1), Value(0.24)}; invoke(t116558, NM(139), SITE(78714), t116559, uint32_t(2)); }); });
(void)({ const Value t116560 = c2_52229; ({ const Value t116561[] = {Value(0.62), Value(0.56)}; invoke(t116560, NM(138), SITE(78715), t116561, uint32_t(2)); }); });
(void)({ const Value t116562 = c2_52229; ({ const Value t116563[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t116562, NM(322), SITE(78716), t116563, uint32_t(4)); }); });
(void)({ const Value t116564 = c2_52229; invoke(t116564, NM(136), SITE(78717), nullptr, uint32_t(0)); });
(void)({ const Value t116565 = c2_52229; invoke(t116565, NM(61), SITE(78718), nullptr, uint32_t(0)); });
return undefined;
}
// branches 49678
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53840 = c[0]; Value wide3_53841 = c[1]; 
Value l_53842 = Value(array());
Box* n3_53843 = box(Value(0.0));

(void)f8480(0.0, 0.0, ((num(({ const Value t119864[] = {s2_53840, Value(1.0)}; call(G.hash_29, undefined, t119864, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_53842, wide3_53841, s2_53840, n3_53843);
double top2_53845 = num(({ const Value t119865 = global(NM(39), SITE(81278)); ({ Arr* t119866 = array(1); spread(t119866, ({ const Value t119867 = l_53842; ({ const Value t119868[] = {Value(function(w8481, "", 1, {}, 2))}; invoke(t119867, NM(41), SITE(81279), t119868, uint32_t(1)); }); })); const Value t119866r = invoke(t119865, NM(252), SITE(81280), t119866->a, uint32_t(t119866->n)); keep(t119866); t119866r; }); }));
return ({ const Value t119869 = l_53842; ({ const Value t119870[] = {Value(function(w8482, "", 1, {Value(top2_53845)}, 2))}; invoke(t119869, NM(41), SITE(81281), t119870, uint32_t(1)); }); });
}
// shape5 54662
Value w8579(const Call& c) { Globals& G = *now_; (void)c;     Value X_54528 = c[0]; Value z_54529 = c[1]; Value base9_54530 = c[2]; Value k_54531 = c[3]; Value sd_54532 = c[4]; 
Value n3_54533 = ({ const Value t121716[] = {sd_54532, add(Value(1460.0), k_54531), Value((num(X_54528) / ((num(z_54529) * 0.4) + 160.0)))}; call(G.noise_30, undefined, t121716, uint32_t(3)); }); Value g_54534 = ({ const Value t121717[] = {sd_54532, add(Value(1461.0), k_54531), Value((num(X_54528) / ((num(z_54529) * 0.1) + 40.0)))}; call(G.noise_30, undefined, t121717, uint32_t(3)); }); double off3_54535 = Jmax(0.0, (num(z_54529) - 62.0)); double a2_54536 = ((0.185 * Jmin(off3_54535, 170.0)) + ((1.4 * num(n3_54533)) * Jmin(1.0, (off3_54535 / 60.0)))); double b_54537 = ({ double t121719 = ({ double t121718 = Jmax(0.0, (num(z_54529) - 250.0)); (t121718 * (0.15 + (0.09 * num(n3_54533)))); }); (t121719 + ((0.02 * Jmin(num(z_54529), 900.0)) * num(g_54534))); });
return (less(z_54529, Value(62.0), 0) ? base9_54530 : ({ Value t121720 = add(base9_54530, Value(a2_54536)); add(t121720, Value(Jmin(b_54537, (90.0 + (40.0 * num(n3_54533)))))); }));
}
// X 54692
Value f8590(Value z_54573, Value i_54569, double dir_54570) { 
return ({ Value t121760 = get(i_54569, NM(81), SITE(82421)); add(t121760, Value(((dir_54570 * (num(z_54573) - 50.0)) * 0.22))); });
}
Value w8590(const Call& c) { (void)c; const Value i_54569 = c.fn->held_()[0]; const double dir_54570 = num(c.fn->held_()[1]); return Value(f8590(c[0], i_54569, dir_54570)); }
// over6 55122
Value w8645(const Call& c) { (void)c;     Value first3_54836 = c[0]; 
return Value(function(w8646, "", 9, {first3_54836}, 2));
}
// lemonstand 55703
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value K_55052 = c[0]; Value q2_55053 = c[1]; Value T4_55054 = c[2]; 
Value P14_55055 = f89(K_55052, T4_55054, undefined);
(void)({ const Value t122798[] = {P14_55055, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1539, undefined, t122798, uint32_t(5)); });
(void)({ const Value t122799[] = {P14_55055, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1540, undefined, t122799, uint32_t(6)); });
(void)({ const Value t122800[] = {P14_55055, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1540, undefined, t122800, uint32_t(6)); });
if (truthy(({ const Value t122801[] = {K_55052}; call(G.warm5_1534, undefined, t122801, uint32_t(1)); }))) {
(void)({ const Value t122802[] = {P14_55055, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1540, undefined, t122802, uint32_t(6)); });
}
(void)({ const Value t122803[] = {P14_55055, TX(6577), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1542, undefined, t122803, uint32_t(6)); });
if (truthy(({ const Value t122804[] = {K_55052}; call(G.out3_1533, undefined, t122804, uint32_t(1)); }))) {
{
(void)({ const Value t122805[] = {K_55052, q2_55053, Value((-2.9)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6115)})}; call(G.one3_1536, undefined, t122805, uint32_t(4)); });
(void)({ const Value t122806[] = {K_55052, q2_55053, Value(3.1), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t122806, uint32_t(5)); });
}
}
return undefined;
}
// skischool 56086
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value K_55271 = c[0]; Value q2_55272 = c[1]; Value T4_55273 = c[2]; 
if ((!truthy(({ const Value t123299[] = {K_55271}; call(G.snowy3_1535, undefined, t123299, uint32_t(1)); })) || !truthy(({ const Value t123300[] = {K_55271}; call(G.out3_1533, undefined, t123300, uint32_t(1)); })))) {
return undefined;
}
Value g_55274 = ({ const Value t123301[] = {K_55271, Value(16.0), Value(0.7), Value((num(({ const Value t123302 = T4_55273; ({ const Value t123303[] = {Value(1.0)}; invoke(t123302, NM(97), SITE(83376), t123303, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123301, uint32_t(4)); });
{ double e_55275 = 0.0;
for (; (e_55275 < 7.0); (e_55275 = (e_55275 + 1.0))) {
{
double X_55276 = ({ Value t123307 = ({ Value t123305 = get(q2_55272, NM(81), SITE(83377)); add(t123305, get(g_55274, NM(0), SITE(83378))); }); (num(t123307) - (({ Value t123306 = get(g_55274, NM(85), SITE(83379)); (num(t123306) * e_55275); }) * 1.5)); }); const Value t123310 = listOf(({ const Value t123308 = T4_55273; ({ const Value t123309[] = {Value(X_55276)}; invoke(t123308, NM(6), SITE(83380), t123309, uint32_t(1)); }); })); Value x_55277 = element(t123310, 0.0); Value y_55278 = element(t123310, 1.0); const Value t123311 = K_55271; needObject(t123311); Value c2_55279 = get(t123311, NM(99), SITE(83381));
(void)({ const Value t123312 = c2_55279; invoke(t123312, NM(132), SITE(83382), nullptr, uint32_t(0)); });
(void)({ const Value t123313 = c2_55279; ({ const Value t123314[] = {Value((num(x_55277) - (0.6 * num(get(T4_55273, NM(191), SITE(83383)))))), y_55278}; invoke(t123313, NM(139), SITE(83384), t123314, uint32_t(2)); }); });
(void)({ const Value t123315 = c2_55279; ({ const Value t123316[] = {add(x_55277, Value((0.65 * num(get(T4_55273, NM(191), SITE(83385)))))), y_55278}; invoke(t123315, NM(138), SITE(83386), t123316, uint32_t(2)); }); });
(void)({ const Value t123319 = ({ const Value t123317 = T4_55273; ({ const Value t123318[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t123317, NM(134), SITE(83387), t123318, uint32_t(1)); }); }); set(c2_55279, NM(131), t123319, SITE(83388)); t123319; });
(void)({ const double t123320 = 1.4; set(c2_55279, NM(135), Value(t123320), SITE(83389)); t123320; });
(void)({ const Value t123321 = c2_55279; invoke(t123321, NM(136), SITE(83390), nullptr, uint32_t(0)); });
(void)({ const Value t123322 = K_55271; ({ const Value t123323[] = {Value(X_55276), get(q2_55272, NM(74), SITE(83391)), (truthy(e_55275) ? ({ Obj* t123324 = object(7); copyInto(t123324, ({ const Value t123325 = K_55271; ({ const Value t123326[] = {({ Value t123327 = get(q2_55272, NM(78), SITE(83392)); add(t123327, Value(e_55275)); })}; invoke(t123325, NM(323), SITE(83393), t123326, uint32_t(1)); }); })); t123324->put(NM(107), Value(0.6)); t123324->put(NM(115), Value(1.0)); t123324->put(NM(116), ({ Value t123328 = listed({TX(6601), TX(6602), TX(6611)}); element(t123328, Jmod(e_55275, 3.0)); })); t123324->put(NM(102), TX(6612)); t123324->put(NM(85), get(g_55274, NM(85), SITE(83394))); t123324->put(NM(84), TX(940)); Value{t123324}; }) : ({ Obj* t123329 = object(5); copyInto(t123329, ({ const Value t123330 = K_55271; ({ const Value t123331[] = {get(q2_55272, NM(78), SITE(83395))}; invoke(t123330, NM(323), SITE(83396), t123331, uint32_t(1)); }); })); t123329->put(NM(102), TX(6613)); t123329->put(NM(85), get(g_55274, NM(85), SITE(83397))); t123329->put(NM(115), Value(3.0)); t123329->put(NM(116), TX(6613)); Value{t123329}; }))}; invoke(t123322, NM(96), SITE(83398), t123323, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 56320
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value e_55330 = c[0]; 
return ({ const Value t123417 = ({ const Value t123416[] = {e_55330}; call(G.day3_1546, undefined, t123416, uint32_t(1)); }); !truthy(t123417) ? t123417 : Value(less(get(get(e_55330, NM(91), SITE(83441)), NM(338), SITE(83442)), Value(1300.0), 1)); });
}
// function 56526
Value w8782(const Call& c) { (void)c;   const Value k_55385 = c.fn->held_()[0]; const Value dx_55383 = c.fn->held_()[1]; const Value n3_55387 = c.fn->held_()[2];  Value v_55388 = c[0]; Value i_55389 = c[1]; 
if (((equal(k_55385, TX(1748)) || (equal(k_55385, TX(6188)) && (Jmod(num(i_55389), 7.0) == 5.0))) || (((equal(k_55385, TX(2295)) || equal(k_55385, TX(1751))) || equal(k_55385, TX(1501))) && !truthy(double(i32(num(i_55389)) & i32(1.0)))))) {
(void)({ const double t123603 = num(({ const Value t123601 = add(v_55388, dx_55383); ({ const Value t123602[] = {Value(3.0)}; invoke(t123601, NM(145), SITE(83555), t123602, uint32_t(1)); }); })); put(n3_55387, i_55389, Value(t123603)); t123603; });
}
return undefined;
}
// bikers 57929
Value w8912(const Call& c) { (void)c;     Value K_56099 = c[0]; Value q2_56100 = c[1]; Value T4_56101 = c[2]; 
double n3_56102 = (2.0 + double(i32((num(({ const Value t125664 = T4_56101; ({ const Value t125665[] = {Value(1.0)}; invoke(t125664, NM(97), SITE(84855), t125665, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_56103 = 0.0;
for (; (j_56103 < n3_56102); (j_56103 = (j_56103 + 1.0))) {
(void)({ const Value t125667 = K_56099; ({ const Value t125668[] = {made(SHAPE(415), {TX(1271), ({ Value t125669 = get(q2_56100, NM(81), SITE(84856)); add(t125669, Value((j_56103 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t125672 = listed({TX(6710), TX(6711), TX(6087), TX(6712)}); element(t125672, double(i32((num(({ const Value t125670 = T4_56101; ({ const Value t125671[] = {Value((10.0 + j_56103))}; invoke(t125670, NM(97), SITE(84857), t125671, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56100, NM(74), SITE(84858)), get(get(K_56099, NM(90), SITE(84859)), NM(338), SITE(84860))}; invoke(t125667, NM(1442), SITE(84861), t125668, uint32_t(3)); }); });
} }
{ double j_56104 = 0.0;
for (; (j_56104 < Jmin(3.0, n3_56102)); (j_56104 = (j_56104 + 1.0))) {
(void)({ const Value t125674 = K_56099; ({ const Value t125675[] = {Value(({ double t125676 = (num(get(q2_56100, NM(81), SITE(84862))) - 1.4); (t125676 + (j_56104 * 2.9)); })), Value((num(get(q2_56100, NM(74), SITE(84863))) - 0.6)), ({ Obj* t125677 = object(7); copyInto(t125677, ({ const Value t125678 = K_56099; ({ const Value t125679[] = {({ Value t125680 = get(q2_56100, NM(78), SITE(84864)); add(t125680, Value(j_56104)); })}; invoke(t125678, NM(323), SITE(84865), t125679, uint32_t(1)); }); })); t125677->put(NM(102), TX(6108)); t125677->put(NM(103), TX(6713)); t125677->put(NM(104), (truthy(double(i32(j_56104) & i32(1.0))) ? TX(6714) : TX(6593))); t125677->put(NM(84), ({ Value t125681 = listed({TX(48), TX(46), TX(48)}); element(t125681, j_56104); })); t125677->put(NM(10), ((j_56104 == 2.0) ? TX(606) : ({ 0.0; undefined; }))); t125677->put(NM(85), Value((truthy(double(i32(j_56104) & i32(1.0))) ? (-1.0) : 1.0))); Value{t125677}; })}; invoke(t125674, NM(96), SITE(84866), t125675, uint32_t(3)); }); });
} }
return undefined;
}
// cone3 58345
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56304 = c[0]; Value k_56305 = c[1]; Value X_56306 = c[2]; Value w_56307 = c[3]; 
double u_56308 = (num(X_56306) / num(w_56307)); double i_56309 = std::floor(u_56308);
double h4_56310 = 0.0;
{ double e_56311 = (i_56309 - 1.0);
for (; (e_56311 <= (i_56309 + 1.0)); (e_56311 = (e_56311 + 1.0))) {
{
double c2_56312 = ({ double t126251 = (e_56311 + 0.5); (t126251 + (0.5 * (num(({ const Value t126250[] = {sd_56304, k_56305, Value(e_56311)}; call(G.hash_29, undefined, t126250, uint32_t(3)); })) - 0.5))); }); double r_56313 = (0.55 + (0.4 * num(({ const Value t126252[] = {sd_56304, add(k_56305, Value(1.0)), Value(e_56311)}; call(G.hash_29, undefined, t126252, uint32_t(3)); })))); double d_56314 = (std::fabs((u_56308 - c2_56312)) / r_56313);
if ((d_56314 < 1.0)) {
(void)(h4_56310 = ({ double t126254 = h4_56310; Jmax(t126254, ((0.35 + (0.65 * num(({ const Value t126253[] = {sd_56304, add(k_56305, Value(2.0)), Value(e_56311)}; call(G.hash_29, undefined, t126253, uint32_t(3)); })))) * Jpow((1.0 - d_56314), 0.82))); }));
}
}
} }
return Value(h4_56310);
}
// function 58685
Value w8984(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_56452 = c.fn->held_()[0]; const Value water5_56453 = c.fn->held_()[1];  Value K_56454 = c[0]; Value n3_56455 = c[1]; Value z_56456 = c[2]; Value i0_56457 = c[3]; Value N8_56458 = c[4]; Value x02_56459 = c[5]; Value dx_56460 = c[6]; Value SP_56461 = c[7]; Value Y_56462 = c[8]; 
(void)({ const Value t126388[] = {K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462}; call(first3_56452, undefined, t126388, uint32_t(9)); });
(void)({ const Value t126389[] = {K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462}; call(water5_56453, undefined, t126389, uint32_t(9)); });
Value sd_56463 = get(get(K_56454, NM(90), SITE(85256)), NM(72), SITE(85257));
if (truthy(({ const Value t126390[] = {K_56454, TX(1757)}; call(G.has4_1631, undefined, t126390, uint32_t(2)); }))) {
{
if ((less(z_56456, Value(1800.0), 2) && less(z_56456, Value(68.0), 3))) {
(void)f2319(K_56454, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, z_56456);
}
if (equal(z_56456, Value(53.0))) {
(void)f2316(K_56454);
}
}
}
if (truthy(({ const Value t126393 = ({ const Value t126392 = ({ const Value t126391[] = {K_56454, TX(6478)}; call(G.has4_1631, undefined, t126391, uint32_t(2)); }); !truthy(t126392) ? t126392 : Value(less(z_56456, Value(480.0), 3)); }); !truthy(t126393) ? t126393 : Value(less(z_56456, Value(3600.0), 2)); }))) {
(void)f120(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, made(SHAPE(1479), {Value(function(w8985, "share", 2, {sd_56463, K_56454}, 2)), element(made(SHAPE(1480), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_56456), ({ Value t126394 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t126394, Jmod(num(n3_56455), 4.0)); }), Value((less(z_56456, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1480), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_56456), Value(30.0)}));
}
if (truthy(({ const Value t126397 = ({ const Value t126396 = ({ const Value t126395[] = {K_56454, TX(6736)}; call(G.has4_1631, undefined, t126395, uint32_t(2)); }); !truthy(t126396) ? t126396 : Value(less(z_56456, Value(1800.0), 2)); }); !truthy(t126397) ? t126397 : Value(less(z_56456, Value(95.0), 3)); }))) {
{
Value th_56466 = element(made(SHAPE(503), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_56456); Value top2_56467 = element(made(SHAPE(503), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_56456); double e0_56468 = std::floor((((num(get(K_56454, NM(575), SITE(85258))) - 8.0) / num(th_56466)) / 2.0)); Value l_56469 = Value(array());
{ double e_56470 = e0_56468;
for (; ({ double t126399 = ((e_56470 * num(th_56466)) * 2.0); less(Value(t126399), add(get(K_56454, NM(575), SITE(85259)), top2_56467), 0); }); (e_56470 = (e_56470 + 1.0))) {
(void)({ const Value t126400 = l_56469; ({ const Value t126401[] = {listed({Value(({ double t126403 = ((e_56470 * num(th_56466)) * 2.0); (t126403 + (num(({ const Value t126402[] = {sd_56463, Value(e_56470), n3_56455}; call(G.hash_29, undefined, t126402, uint32_t(3)); })) * num(th_56466))); })), Value(({ double t126405 = ((e_56470 * num(th_56466)) * 2.0); (t126405 + (num(th_56466) * (1.0 + (0.9 * num(({ const Value t126404[] = {sd_56463, Value(e_56470), add(n3_56455, Value(9.0))}; call(G.hash_29, undefined, t126404, uint32_t(3)); })))))); })), ({ Value t126406 = G.CLAY_1649; element(t126406, Jmod((Jmod(num(add(Value((e_56470 * 3.0)), n3_56455)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_56470) & i32(63.0)) + 5.0))})}; invoke(t126400, NM(5), SITE(85260), t126401, uint32_t(1)); }); });
} }
(void)f2313(K_56454, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, Value(function(w8986, "", 1, {}, 2)), l_56469, 0.8, MISSING);
}
}
if (truthy(({ const Value t126409 = ({ const Value t126408 = ({ const Value t126407[] = {K_56454, TX(6737)}; call(G.has4_1631, undefined, t126407, uint32_t(2)); }); !truthy(t126408) ? t126408 : Value(less(z_56456, Value(900.0), 3)); }); !truthy(t126409) ? t126409 : Value(less(z_56456, Value(3600.0), 2)); }))) {
(void)f120(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, made(SHAPE(1479), {Value(function(w8987, "share", 1, {K_56454, sd_56463, n3_56455, z_56456}, 2)), element(made(SHAPE(1481), {Value(16.0), Value(40.0), Value(80.0)}), z_56456), ({ Value t126410 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t126410, Jmod(num(n3_56455), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1481), {Value(10.0), Value(24.0), Value(48.0)}), z_56456), Value(34.0)}));
}
if (truthy(({ const Value t126413 = ({ const Value t126412 = ({ const Value t126411[] = {K_56454, TX(6737)}; call(G.has4_1631, undefined, t126411, uint32_t(2)); }); !truthy(t126412) ? t126412 : Value(less(z_56456, Value(1800.0), 2)); }); !truthy(t126413) ? t126413 : Value(less(z_56456, Value(480.0), 3)); }))) {
(void)({ Value t126414 = Value(function(w8988, "", 1, {}, 2)); f2313(K_56454, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, t126414, listed({listed({Value((num(get(G.LEVEL4_1621, NM(2775), SITE(85261))) - 2.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85262)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_1621, NM(2775), SITE(85263)), Value(9.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85264)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_1621, NM(2775), SITE(85265)), Value(17.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85266)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t126416 = ({ const Value t126415[] = {K_56454, TX(1759)}; call(G.has4_1631, undefined, t126415, uint32_t(2)); }); !truthy(t126416) ? t126416 : Value(((equal(z_56456, Value(480.0)) || equal(z_56456, Value(900.0))) || equal(z_56456, Value(1800.0)))); }))) {
(void)f2324(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460);
}
if (truthy(({ const Value t126417[] = {K_56454, TX(1758)}; call(G.has4_1631, undefined, t126417, uint32_t(2)); }))) {
(void)f2322(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (((equal(get(({ Value t126418 = get(K_56454, NM(344), SITE(85267)); element(t126418, get(K_56454, NM(345), SITE(85268))); }), NM(557), SITE(85269)), TX(6738)) && !truthy(({ const Value t126419[] = {K_56454, TX(1760)}; call(G.has4_1631, undefined, t126419, uint32_t(2)); }))) && (((equal(z_56456, Value(480.0)) || equal(z_56456, Value(900.0))) || equal(z_56456, Value(1800.0))) || equal(z_56456, Value(3600.0))))) {
(void)f2327(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (truthy(({ const Value t126421 = ({ const Value t126420[] = {K_56454, TX(1761)}; call(G.has4_1631, undefined, t126420, uint32_t(2)); }); !truthy(t126421) ? t126421 : Value(((equal(z_56456, Value(900.0)) || equal(z_56456, Value(1800.0))) || equal(z_56456, Value(3600.0)))); }))) {
(void)f2330(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (truthy(({ const Value t126423 = ({ const Value t126422[] = {K_56454, TX(1762)}; call(G.has4_1631, undefined, t126422, uint32_t(2)); }); !truthy(t126423) ? t126423 : Value((equal(z_56456, Value(1800.0)) || equal(z_56456, Value(900.0)))); }))) {
(void)f2333(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460);
}
if (truthy(({ const Value t126425 = ({ const Value t126424[] = {K_56454, TX(1768)}; call(G.has4_1631, undefined, t126424, uint32_t(2)); }); !truthy(t126425) ? t126425 : Value(((equal(z_56456, Value(480.0)) || equal(z_56456, Value(260.0))) || equal(z_56456, Value(150.0)))); }))) {
{
(void)f2352(K_56454, z_56456);
if (!equal(z_56456, Value(150.0))) {
(void)f2350(K_56454, z_56456);
}
}
}
if (truthy(({ const Value t126427 = ({ const Value t126426[] = {K_56454, TX(1796)}; call(G.has4_1631, undefined, t126426, uint32_t(2)); }); !truthy(t126427) ? t126427 : Value(equal(z_56456, Value(95.0))); }))) {
(void)f2387(K_56454);
}
return undefined;
}
// species 59339
Value w9035(const Call& c) { (void)c;     Value r_56612 = c[0]; 
return (less(r_56612, Value(0.8), 0) ? listed({TX(6943), Value(9.0), Value(16.0)}) : listed({TX(6944), Value(3.0), Value(6.0)}));
}
// species 59511
Value w9040(const Call& c) { (void)c;     Value r_56619 = c[0]; 
return (less(r_56619, Value(0.74), 0) ? listed({TX(6946), Value(17.0), Value(34.0)}) : (less(r_56619, Value(0.86), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : listed({TX(95), Value(0.8), Value(3.6)})));
}
// needle 60626
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value K_57069 = c[0]; Value i_57070 = c[1]; Value T4_57071 = c[2]; 
double g_57072 = Jmin(1.0, ((158.0 / num(get(T4_57071, NM(191), SITE(86011)))) / 260.0)); Value P14_57073 = ({ const Value t127646[] = {K_57069, T4_57071, made(SHAPE(1143), {Value(g_57072)})}; call(G.kit3_1717, undefined, t127646, uint32_t(3)); }); Value q2_57074 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t127647 = P14_57073; ({ const Value t127648[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_57074}; invoke(t127647, NM(203), SITE(86012), t127648, uint32_t(2)); }); });
(void)({ const Value t127649 = P14_57073; ({ const Value t127650[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t127649, NM(210), SITE(86013), t127650, uint32_t(2)); }); });
(void)({ const Value t127651 = P14_57073; ({ const Value t127652[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t127651, NM(205), SITE(86014), t127652, uint32_t(3)); }); });
(void)({ const Value t127653 = P14_57073; ({ const Value t127654[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t127653, NM(203), SITE(86015), t127654, uint32_t(2)); }); });
(void)({ const Value t127655 = P14_57073; ({ const Value t127656[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_57070, NM(72), SITE(86016)), made(SHAPE(405), {Value(1.0), Value(0.95)})}; invoke(t127655, NM(214), SITE(86017), t127656, uint32_t(10)); }); });
(void)({ const Value t127657 = P14_57073; ({ const Value t127658[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_57074}; invoke(t127657, NM(203), SITE(86018), t127658, uint32_t(2)); }); });
if (less(get(get(K_57069, NM(190), SITE(86019)), NM(179), SITE(86020)), Value(0.02), 1)) {
{
Value C3_57075 = ({ const Value t127659[] = {K_57069, Value(3.0), Value(18.0)}; call(G.hue_1652, undefined, t127659, uint32_t(3)); });
(void)({ const Value t127660 = P14_57073; ({ const Value t127661[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t127662 = K_57069; ({ const Value t127663[] = {C3_57075, Value((0.9 * num(get(get(K_57069, NM(190), SITE(86021)), NM(179), SITE(86022)))))}; invoke(t127662, NM(188), SITE(86023), t127663, uint32_t(2)); }); }), Value(2.0)}; invoke(t127660, NM(205), SITE(86024), t127661, uint32_t(3)); }); });
(void)({ const Value t127664 = P14_57073; ({ const Value t127665[] = {Value(0.0), Value(218.0), Value(46.0), C3_57075, Value(0.24)}; invoke(t127664, NM(219), SITE(86025), t127665, uint32_t(5)); }); });
}
}
(void)({ const Value t127666 = P14_57073; ({ const Value t127667[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t127666, NM(217), SITE(86026), t127667, uint32_t(5)); }); });
return undefined;
}
// fossilhall 61416
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value K_57523 = c[0]; Value i_57524 = c[1]; Value T4_57525 = c[2]; 
Value P14_57526 = ({ const Value t129006[] = {K_57523, T4_57525}; call(G.kit3_1717, undefined, t129006, uint32_t(2)); }); Value q2_57527 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t129007 = P14_57526; ({ const Value t129008[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_57527}; invoke(t129007, NM(204), SITE(86826), t129008, uint32_t(5)); }); });
(void)({ const Value t129009 = P14_57526; ({ const Value t129010[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129009, NM(204), SITE(86827), t129010, uint32_t(5)); }); });
(void)({ const Value t129011 = P14_57526; ({ const Value t129012[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t129013 = K_57523; ({ const Value t129014[] = {({ const Value t129015 = K_57523; ({ const Value t129016[] = {({ const Value t129017 = get(K_57523, NM(190), SITE(86828)); ({ const Value t129018[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t129017, NM(229), SITE(86829), t129018, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t129019 = get(K_57523, NM(190), SITE(86830)); ({ const Value t129020[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t129019, NM(171), SITE(86831), t129020, uint32_t(4)); }); }))))}; invoke(t129015, NM(189), SITE(86832), t129016, uint32_t(3)); }); })}; invoke(t129013, NM(188), SITE(86833), t129014, uint32_t(1)); }); })}; invoke(t129011, NM(203), SITE(86834), t129012, uint32_t(2)); }); });
(void)({ const Value t129021 = P14_57526; ({ const Value t129022[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129021, NM(204), SITE(86835), t129022, uint32_t(5)); }); });
Value b_57528 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t129023 = P14_57526; ({ const Value t129024[] = {({ Arr* t129025 = array(4); t129025->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t129025->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t129025->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t129025, ({ const Value t129026 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t129027[] = {Value(function(w9194, "", 1, {}, 2))}; invoke(t129026, NM(41), SITE(86836), t129027, uint32_t(1)); }); })); Value{t129025}; }), b_57528, Value(Jmax(1.4, (0.3 * num(get(P14_57526, NM(191), SITE(86837))))))}; invoke(t129023, NM(205), SITE(86838), t129024, uint32_t(3)); }); });
(void)({ const Value t129028 = P14_57526; ({ const Value t129029[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_57528, Value(false)}; invoke(t129028, NM(203), SITE(86839), t129029, uint32_t(3)); }); });
(void)({ const Value t129030 = P14_57526; ({ const Value t129031[] = {({ const Value t129032 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t129033[] = {Value(function(w9195, "", 1, {}, 2))}; invoke(t129032, NM(41), SITE(86840), t129033, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t129030, NM(205), SITE(86841), t129031, uint32_t(3)); }); });
(void)({ const Value t129034 = P14_57526; ({ const Value t129035[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_57524, NM(72), SITE(86842))}; invoke(t129034, NM(214), SITE(86843), t129035, uint32_t(9)); }); });
(void)({ const Value t129036 = P14_57526; ({ const Value t129037[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129036, NM(204), SITE(86844), t129037, uint32_t(5)); }); });
(void)({ const Value t129038 = P14_57526; ({ const Value t129039[] = {TX(7007), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t129038, NM(60), SITE(86845), t129039, uint32_t(5)); }); });
(void)({ const Value t129040 = P14_57526; ({ const Value t129041[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t129040, NM(205), SITE(86846), t129041, uint32_t(3)); }); });
(void)({ const Value t129042 = P14_57526; ({ const Value t129043[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t129042, NM(203), SITE(86847), t129043, uint32_t(2)); }); });
(void)({ const Value t129044 = K_57523; ({ const Value t129045[] = {made(SHAPE(415), {TX(6991), Value((num(get(i_57524, NM(81), SITE(86848))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(6992), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57524, NM(74), SITE(86849))) - 1.0)), Value(function(w9196, "", 1, {K_57523, i_57524}, 2))}; invoke(t129044, NM(1442), SITE(86850), t129045, uint32_t(3)); }); });
(void)({ const Value t129046[] = {K_57523, i_57524, Value((num(get(i_57524, NM(74), SITE(86851))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1500), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1500), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1500), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(291)})})})}; call(G.people3_1723, undefined, t129046, uint32_t(4)); });
return undefined;
}
// board4 61692
Value w9231(const Call& c) { (void)c;     Value P14_57718 = c[0]; Value t_57719 = c[1]; Value a2_57720 = c[2]; Value b_57721 = c[3]; Value size2_57722 = c[4]; Value q2_57723 = c[5]; Value post2_57724 = c[6]; 
double w_57725 = (((num(lengthOf(t_57719, SITE(87185))) * num(size2_57722)) * 0.62) + 0.5);
if (!equal(post2_57724, ({ 0.0; undefined; }))) {
(void)({ const Value t129530 = P14_57718; ({ const Value t129531[] = {listed({listed({listed({Value((num(a2_57720) - (w_57725 * 0.4))), post2_57724}), listed({Value((num(a2_57720) - (w_57725 * 0.4))), b_57721})}), listed({listed({add(a2_57720, Value((w_57725 * 0.4))), post2_57724}), listed({add(a2_57720, Value((w_57725 * 0.4))), b_57721})})}), get(P14_57718, NM(196), SITE(87186)), Value(1.0)}; invoke(t129530, NM(205), SITE(87187), t129531, uint32_t(3)); }); });
}
(void)({ const Value t129532 = P14_57718; ({ const Value t129533[] = {Value((num(a2_57720) - (w_57725 / 2.0))), b_57721, Value(w_57725), Value((num(size2_57722) * 1.3)), q2_57723}; invoke(t129532, NM(204), SITE(87188), t129533, uint32_t(5)); }); });
(void)({ const Value t129534 = P14_57718; ({ const Value t129535[] = {t_57719, a2_57720, add(b_57721, Value((num(size2_57722) * 0.32))), size2_57722, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t129534, NM(60), SITE(87189), t129535, uint32_t(5)); }); });
return undefined;
}
// function 63147
Value w9395(const Call& c) { (void)c;     Value u_58653 = c[0]; 
return listed({Value((-num(f9391((58.0 + (num(u_58653) * 92.0)))))), Value((58.0 + (num(u_58653) * 92.0)))});
}
// lala 64404
Value w9503(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132919[] = {Value(6.0), G.palm2_1806}; call(G.set5_1792, undefined, t132919, uint32_t(2)); });
}
// seller 66719
Value w9761(const Call& c) { (void)c;     Value S37_60451 = c[0]; Value t136349 = c[1]; if (t136349.undef()) t136349 = Value(0.0); Value x_60452 = t136349; Value t136350 = c[2]; if (t136350.undef()) t136350 = Value(0.0); Value e_60453 = t136350; 
return ({ const Value t136351 = S37_60451; ({ const Value t136352[] = {Value(function(w9762, "", 0, {S37_60451, x_60452, e_60453}, 2))}; invoke(t136351, NM(1003), SITE(91408), t136352, uint32_t(1)); }); });
}
// tea 66918
Value w9796(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60553 = c[0]; 
const Value t136696 = S37_60553; needObject(t136696); Value P14_60554 = get(t136696, NM(601), SITE(91619)); Value mat5_60555 = get(t136696, NM(197), SITE(91620)); Value K_60556 = get(t136696, NM(956), SITE(91621));
(void)({ const Value t136697[] = {S37_60553, Value(0.0), Value(3.4), Value(2.15), ({ const Value t136698 = S37_60553; ({ const Value t136699[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136698, NM(887), SITE(91622), t136699, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136697, uint32_t(5)); });
(void)({ const Value t136700[] = {S37_60553, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_1884, undefined, t136700, uint32_t(4)); });
(void)({ const Value t136701 = P14_60554; ({ const Value t136702[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t136703[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_60555, undefined, t136703, uint32_t(1)); })}; invoke(t136701, NM(203), SITE(91623), t136702, uint32_t(2)); }); });
(void)({ const Value t136704 = S37_60553; ({ const Value t136705[] = {Value(function(w9797, "", 0, {P14_60554, S37_60553, K_60556}, 2))}; invoke(t136704, NM(1003), SITE(91624), t136705, uint32_t(1)); }); });
(void)f2526(S37_60553, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t136706 = S37_60553; ({ const Value t136707[] = {Value((-0.3)), Value(2.0)}; invoke(t136706, NM(1509), SITE(91625), t136707, uint32_t(2)); }); });
return undefined;
}
// P25 67232
Value w9831(const Call& c) { (void)c;     Value t_60671 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_60671 : ({ const Value t137083[] = {t_60671}; construct(global(NM(342), SITE(91836)), t137083, uint32_t(1)); }));
}
// glasshouses 70889
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value K_62354 = c[0]; Value i_62355 = c[1]; Value T4_62356 = c[2]; 
const Value t141781 = T4_62356; needObject(t141781); Value r_62357 = get(t141781, NM(97), SITE(94797)); const Value t141782 = K_62354; needObject(t141782); Value L2_62358 = get(t141782, NM(190), SITE(94798)); Value c2_62359 = get(t141782, NM(99), SITE(94799)); Value P14_62360 = ({ const Value t141783[] = {K_62354, T4_62356}; call(G.P0_1986, undefined, t141783, uint32_t(2)); }); double n3_62361 = 9.0;
{ double y_62362 = 2.0;
for (; (y_62362 >= 0.0); (y_62362 = (y_62362 - 1.0))) {
{
double b_62363 = (y_62362 * 3.4);
{ double e_62364 = 0.0;
for (; (e_62364 < n3_62361); (e_62364 = (e_62364 + 1.0))) {
{
double a2_62365 = ({ double t141786 = ((e_62364 - (n3_62361 / 2.0)) * 8.4); (t141786 + (y_62362 * 2.0)); }); Value k_62366 = ({ const Value t141787[] = {get(i_62355, NM(72), SITE(94800)), Value(y_62362), Value(e_62364)}; call(G.hash_29, undefined, t141787, uint32_t(3)); }); Value q2_62367 = (less(k_62366, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_62366, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t141788 = P14_62360; ({ const Value t141789[] = {listed({listed({Value(a2_62365), Value(b_62363)}), listed({Value(a2_62365), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 0.4)), Value((b_62363 + 4.4)), Value((a2_62365 + 4.0)), Value((b_62363 + 4.5))}), listed({Value((a2_62365 + 7.6)), Value((b_62363 + 4.4)), Value((a2_62365 + 8.0)), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 8.0)), Value(b_62363)})}), ({ const Value t141790 = K_62354; ({ const Value t141791[] = {({ const Value t141792 = K_62354; ({ const Value t141793[] = {({ const Value t141794 = K_62354; ({ const Value t141795[] = {({ const Value t141796 = L2_62358; ({ const Value t141797[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t141796, NM(229), SITE(94801), t141797, uint32_t(1)); }); }), get(L2_62358, NM(238), SITE(94802)), Value(0.25)}; invoke(t141794, NM(189), SITE(94803), t141795, uint32_t(3)); }); }), q2_62367, Value(({ double t141800 = (0.75 * num(get(L2_62358, NM(179), SITE(94804)))); (t141800 * num(({ const Value t141798 = L2_62358; ({ const Value t141799[] = {k_62366, Value(0.4)}; invoke(t141798, NM(231), SITE(94805), t141799, uint32_t(2)); }); }))); }))}; invoke(t141792, NM(189), SITE(94806), t141793, uint32_t(3)); }); })}; invoke(t141790, NM(188), SITE(94807), t141791, uint32_t(1)); }); })}; invoke(t141788, NM(456), SITE(94808), t141789, uint32_t(2)); }); });
if (less(get(T4_62356, NM(191), SITE(94809)), Value(1.8), 1)) {
(void)({ const Value t141801 = P14_62360; ({ const Value t141802[] = {listed({listed({listed({Value((a2_62365 + 2.6)), Value(b_62363)}), listed({Value((a2_62365 + 2.6)), Value((b_62363 + 4.3))})}), listed({listed({Value((a2_62365 + 5.4)), Value(b_62363)}), listed({Value((a2_62365 + 5.4)), Value((b_62363 + 4.3))})}), listed({listed({Value(a2_62365), Value((b_62363 + 2.4))}), listed({Value((a2_62365 + 8.0)), Value((b_62363 + 2.4))})})}), ({ const Value t141803 = K_62354; ({ const Value t141804[] = {get(K_62354, NM(195), SITE(94810)), Value(0.3)}; invoke(t141803, NM(188), SITE(94811), t141804, uint32_t(2)); }); }), Value(0.7)}; invoke(t141801, NM(205), SITE(94812), t141802, uint32_t(3)); }); });
}
(void)({ const Value t141805 = P14_62360; ({ const Value t141806[] = {Value((a2_62365 + 0.5)), Value((b_62363 + 0.1)), Value(7.0), Value(0.9), ({ const Value t141807 = T4_62356; ({ const Value t141808[] = {({ Value t141811 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t141811, Jmod(num(({ double t141810 = ({ double t141809 = e_62364; (t141809 + y_62362); }); add(Value(t141810), get(i_62355, NM(72), SITE(94813))); })), 4.0)); })}; invoke(t141807, NM(197), SITE(94814), t141808, uint32_t(1)); }); }), Value(false)}; invoke(t141805, NM(204), SITE(94815), t141806, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L2_62358, NM(179), SITE(94816)), Value(0.01), 1)) {
(void)({ const Value t141812[] = {K_62354, ({ const Value t141813 = P14_62360; ({ const Value t141814[] = {Value(0.0)}; invoke(t141813, NM(76), SITE(94817), t141814, uint32_t(1)); }); }), ({ const Value t141815 = P14_62360; ({ const Value t141816[] = {Value(6.0)}; invoke(t141815, NM(198), SITE(94818), t141816, uint32_t(1)); }); }), Value((40.0 * num(get(T4_62356, NM(191), SITE(94819))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L2_62358, NM(179), SITE(94820)))))}; call(G.glow2_1917, undefined, t141812, uint32_t(6)); });
}
(void)({ r_62357; undefined; });
(void)({ c2_62359; undefined; });
return undefined;
}
// toddyman 71408
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value K_62738 = c[0]; Value q2_62739 = c[1]; Value T4_62740 = c[2]; 
Value P14_62741 = ({ const Value t142878[] = {K_62738, get(T4_62740, NM(0), SITE(95472)), get(T4_62740, NM(33), SITE(95473)), get(T4_62740, NM(191), SITE(95474)), get(T4_62740, NM(196), SITE(95475))}; call(G.pen4_1916, undefined, t142878, uint32_t(5)); }); Value f3_62742 = get(T4_62740, NM(134), SITE(95476)); const Value t142879 = K_62738; needObject(t142879); Value c2_62743 = get(t142879, NM(99), SITE(95477)); double H5_62744 = 13.0; double u_62745 = (0.5 + (0.42 * std::sin(({ double t142882 = (num(get(K_62738, NM(94), SITE(95478))) * 0.07); (t142882 + (num(({ const Value t142880 = T4_62740; ({ const Value t142881[] = {Value(1.0)}; invoke(t142880, NM(97), SITE(95479), t142881, uint32_t(1)); }); })) * 6.0)); })))); double s2_62746 = (0.1 * std::sin((num(get(K_62738, NM(94), SITE(95480))) * 1.4))); double y_62747 = ((H5_62744 * 0.84) * u_62745);
(void)({ const Value t142883 = c2_62743; invoke(t142883, NM(132), SITE(95481), nullptr, uint32_t(0)); });
(void)({ const Value t142884 = K_62738; ({ const Value t142885[] = {c2_62743, element(get(get(K_62738, NM(239), SITE(95482)), NM(2813), SITE(95483)), 1.0), get(T4_62740, NM(0), SITE(95484)), get(T4_62740, NM(33), SITE(95485)), Value((H5_62744 * num(get(T4_62740, NM(191), SITE(95486)))))}; invoke(t142884, NM(242), SITE(95487), t142885, uint32_t(5)); }); });
(void)({ const Value t142887 = ({ const Value t142886[] = {listed({Value(104.0), Value(128.0), Value(72.0)})}; call(f3_62742, undefined, t142886, uint32_t(1)); }); set(c2_62743, NM(49), t142887, SITE(95488)); t142887; });
(void)({ const Value t142888 = c2_62743; invoke(t142888, NM(134), SITE(95489), nullptr, uint32_t(0)); });
(void)({ const Value t142891 = ({ const Value t142889 = K_62738; ({ const Value t142890[] = {get(K_62738, NM(195), SITE(95490)), Value(0.5)}; invoke(t142889, NM(188), SITE(95491), t142890, uint32_t(2)); }); }); set(c2_62743, NM(131), t142891, SITE(95492)); t142891; });
(void)({ const Value t142892 = c2_62743; invoke(t142892, NM(136), SITE(95493), nullptr, uint32_t(0)); });
(void)({ const Value t142893 = c2_62743; invoke(t142893, NM(132), SITE(95494), nullptr, uint32_t(0)); });
(void)({ const Value t142894 = K_62738; ({ const Value t142895[] = {c2_62743, get(element(get(get(K_62738, NM(239), SITE(95495)), NM(2813), SITE(95496)), 1.0), NM(185), SITE(95497)), get(T4_62740, NM(0), SITE(95498)), get(T4_62740, NM(33), SITE(95499)), Value((H5_62744 * num(get(T4_62740, NM(191), SITE(95500)))))}; invoke(t142894, NM(242), SITE(95501), t142895, uint32_t(5)); }); });
(void)({ const Value t142897 = ({ const Value t142896[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_62742, undefined, t142896, uint32_t(1)); }); set(c2_62743, NM(49), t142897, SITE(95502)); t142897; });
(void)({ const Value t142898 = c2_62743; invoke(t142898, NM(134), SITE(95503), nullptr, uint32_t(0)); });
(void)({ const Value t142899 = P14_62741; ({ const Value t142900[] = {({ Arr* t142901 = array(2); t142901->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H5_62744 * 0.82))})})); spread(t142901, ({ const Value t142902 = global(NM(126), SITE(95504)); ({ const Value t142903[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w10099, "", 2, {}, 2))}; invoke(t142902, NM(127), SITE(95505), t142903, uint32_t(2)); }); })); Value{t142901}; }), ({ const Value t142904[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_62742, undefined, t142904, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_62740, NM(191), SITE(95506))))))}; invoke(t142899, NM(205), SITE(95507), t142900, uint32_t(3)); }); });
(void)({ const Value t142905 = P14_62741; ({ const Value t142906[] = {listed({listed({listed({Value(0.34), Value((y_62747 + 0.8))}), listed({Value(0.52), Value(((y_62747 + 0.4) + s2_62746))}), listed({Value(0.36), Value((y_62747 + s2_62746))})}), listed({listed({Value(0.34), Value((y_62747 + 0.8))}), listed({Value(0.5), Value(((y_62747 + 0.3) - s2_62746))}), listed({Value(0.34), Value(((y_62747 - 0.1) - s2_62746))})}), listed({listed({Value(0.42), Value((y_62747 + 1.3))}), listed({Value(0.3), Value(((y_62747 + 1.6) + s2_62746))})})}), ({ const Value t142907[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_62742, undefined, t142907, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_62740, NM(191), SITE(95508))))))}; invoke(t142905, NM(205), SITE(95509), t142906, uint32_t(3)); }); });
(void)({ const Value t142908 = P14_62741; ({ const Value t142909[] = {listed({listed({Value(0.3), Value((y_62747 + 0.8))}), listed({Value(0.34), Value((y_62747 + 1.4))}), listed({Value(0.6), Value((y_62747 + 1.4))}), listed({Value(0.56), Value((y_62747 + 0.8))})}), ({ const Value t142910[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_62742, undefined, t142910, uint32_t(1)); })}; invoke(t142908, NM(203), SITE(95510), t142909, uint32_t(2)); }); });
(void)({ const Value t142911 = P14_62741; ({ const Value t142912[] = {Value(0.42), Value((y_62747 + 1.58)), Value(0.12), ({ const Value t142913[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_62742, undefined, t142913, uint32_t(1)); })}; invoke(t142911, NM(207), SITE(95511), t142912, uint32_t(4)); }); });
(void)({ const Value t142914 = P14_62741; ({ const Value t142915[] = {Value(0.7), Value((y_62747 + 0.74)), Value(0.16), ({ const Value t142916[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_62742, undefined, t142916, uint32_t(1)); })}; invoke(t142914, NM(207), SITE(95512), t142915, uint32_t(4)); }); });
{ double e_62750 = 0.0;
for (; (e_62750 < 4.0); (e_62750 = (e_62750 + 1.0))) {
(void)({ const Value t142918 = P14_62741; ({ const Value t142919[] = {Value(((-1.8) + (e_62750 * 0.36))), Value(0.17), Value(0.17), ({ const Value t142920[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_62742, undefined, t142920, uint32_t(1)); })}; invoke(t142918, NM(207), SITE(95513), t142919, uint32_t(4)); }); });
} }
(void)({ const Value t142921 = K_62738; ({ const Value t142922[] = {Value((num(get(q2_62739, NM(81), SITE(95514))) - 2.8)), get(q2_62739, NM(74), SITE(95515)), ({ Obj* t142923 = object(3); copyInto(t142923, ({ const Value t142924 = K_62738; ({ const Value t142925[] = {get(q2_62739, NM(78), SITE(95516))}; invoke(t142924, NM(323), SITE(95517), t142925, uint32_t(1)); }); })); t142923->put(NM(84), TX(847)); t142923->put(NM(85), Value(1.0)); Value{t142923}; })}; invoke(t142921, NM(96), SITE(95518), t142922, uint32_t(3)); }); });
return undefined;
}
// roll2 73043
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63715 = c[0]; Value k_63716 = c[1]; Value X_63717 = c[2]; Value z_63718 = c[3]; 
return Value(({ double t145620 = ({ double t145618 = (num(({ const Value t145616[] = {sd_63715, k_63716, Value((num(X_63717) / ((num(z_63718) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t145616, uint32_t(3)); })) * 0.6); (t145618 + (num(({ const Value t145617[] = {sd_63715, add(k_63716, Value(40.0)), Value((num(X_63717) / ((num(z_63718) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t145617, uint32_t(3)); })) * 0.28)); }); (t145620 + (num(({ const Value t145619[] = {sd_63715, add(k_63716, Value(80.0)), Value((num(X_63717) / ((num(z_63718) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t145619, uint32_t(3)); })) * 0.12)); }));
}
// function 74710
Value w10365(const Call& c) { (void)c;   const double x_64057 = num(c.fn->held_()[0]);  Value __64058 = c[0]; Value k_64059 = c[1]; 
return listed({listed({Value((x_64057 + 0.1)), Value((4.0 + (num(k_64059) * 0.5)))}), listed({Value((x_64057 + 2.1)), Value((4.0 + (num(k_64059) * 0.5)))})});
}
// walk 75729
Value w10434(const Call& c) { (void)c;     Value K_64280 = c[0]; Value x_64281 = c[1]; Value z_64282 = c[2]; Value seed2_64283 = c[3]; Value dir_64284 = c[4]; Value u_64285 = c[5]; Value t146716 = c[6]; if (t146716.undef()) t146716 = Value(object()); Value o_64286 = t146716; 
return ({ const Value t146717 = K_64280; ({ const Value t146718[] = {add(x_64281, Value((num(dir_64284) * num(u_64285)))), z_64282, ({ Obj* t146719 = object(4); copyInto(t146719, ({ const Value t146720 = K_64280; ({ const Value t146721[] = {seed2_64283}; invoke(t146720, NM(323), SITE(97728), t146721, uint32_t(1)); }); })); t146719->put(NM(85), dir_64284); t146719->put(NM(79), Value((num(add(Value((num(get(K_64280, NM(94), SITE(97729))) * 1.15)), seed2_64283)) * 4.6))); copyInto(t146719, o_64286); Value{t146719}; })}; invoke(t146717, NM(96), SITE(97730), t146718, uint32_t(3)); }); });
}
// mangrove 75879
Value w10454(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146903[] = {Value(5.0), ({ const Value t146904[] = {G.mangrove_2166}; call(G.mid3_1941, undefined, t146904, uint32_t(1)); })}; call(G.set6_1924, undefined, t146903, uint32_t(2)); });
}
// function 76358
Value w10476(const Call& c) { (void)c;     Value y_64493 = c[0]; 
return listed({listed({Value((-138.0)), y_64493}), listed({Value((88.0 - ((num(y_64493) - 18.0) * 0.6))), y_64493})});
}
// function 76671
Value w10503(const Call& c) { (void)c;   const double w_64740 = num(c.fn->held_()[0]);  Value __64743 = c[0]; Value e_64744 = c[1]; 
return listed({listed({Value(((((-w_64740) / 2.0) - 2.0) + ((num(e_64744) * (w_64740 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_64740) / 2.0) - 2.0) + ((num(e_64744) * (w_64740 + 4.0)) / 6.0))), Value(3.4)})});
}
// chickees 76736
Value w10507(const Call& c) { Globals& G = *now_; (void)c;     Value K_64777 = c[0]; Value i_64778 = c[1]; Value T4_64779 = c[2]; 
const Value t148106 = T4_64779; needObject(t148106); Value r_64780 = get(t148106, NM(97), SITE(98497)); Value P14_64781 = ({ const Value t148107[] = {K_64777, i_64778, T4_64779}; call(G.begin_2153, undefined, t148107, uint32_t(3)); }); Value straw_64782 = ({ const Value t148108 = T4_64779; ({ const Value t148109[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t148108, NM(197), SITE(98498), t148109, uint32_t(1)); }); }); Value dk_64783 = ({ const Value t148110 = T4_64779; ({ const Value t148111[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t148110, NM(197), SITE(98499), t148111, uint32_t(1)); }); }); Value wood4_64784 = ({ const Value t148112 = T4_64779; ({ const Value t148113[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t148112, NM(197), SITE(98500), t148113, uint32_t(1)); }); });
for (Walk t148114(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t148114.next();) { const Value t148115 = listOf(t148114.now()); Value a2_64785 = element(t148115, 0.0); Value w_64786 = element(t148115, 1.0); Value h4_64787 = element(t148115, 2.0);
{
(void)({ const Value t148116 = P14_64781; ({ const Value t148117[] = {listed({listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.4))), Value(0.0)}), listed({Value((num(a2_64785) - (num(w_64786) * 0.4))), Value(3.0)})}), listed({listed({add(a2_64785, Value((num(w_64786) * 0.4))), Value(0.0)}), listed({add(a2_64785, Value((num(w_64786) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value(0.0)}), listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value(3.0)})}), listed({listed({add(a2_64785, Value((num(w_64786) * 0.16))), Value(0.0)}), listed({add(a2_64785, Value((num(w_64786) * 0.16))), Value(3.0)})})}), wood4_64784, Value(Jmax(1.2, (0.2 * num(get(P14_64781, NM(191), SITE(98501))))))}; invoke(t148116, NM(205), SITE(98502), t148117, uint32_t(3)); }); });
(void)({ const Value t148118 = P14_64781; ({ const Value t148119[] = {Value((num(a2_64785) - (num(w_64786) * 0.42))), Value(0.7), Value((num(w_64786) * 0.84)), Value(0.2), wood4_64784}; invoke(t148118, NM(204), SITE(98503), t148119, uint32_t(5)); }); });
(void)({ const Value t148120 = P14_64781; ({ const Value t148121[] = {listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.62))), Value((2.4 * num(h4_64787)))}), listed({Value((num(a2_64785) - (num(w_64786) * 0.3))), Value((4.6 * num(h4_64787)))}), listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value((5.7 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.12))), Value((5.7 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.3))), Value((4.6 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.62))), Value((2.4 * num(h4_64787)))})}), straw_64782}; invoke(t148120, NM(203), SITE(98504), t148121, uint32_t(2)); }); });
if (less(get(P14_64781, NM(191), SITE(98505)), Value(2.0), 1)) {
(void)({ const Value t148122 = P14_64781; ({ const Value t148123[] = {({ const Value t148126 = ({ const Value t148124 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t148125[] = {Value(function(w10508, "", 1, {a2_64785, w_64786, h4_64787}, 2))}; invoke(t148124, NM(41), SITE(98506), t148125, uint32_t(1)); }); }); ({ const Value t148127[] = {({ const Value t148128 = global(NM(126), SITE(98507)); ({ const Value t148129[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10509, "", 2, {a2_64785, w_64786, h4_64787}, 2))}; invoke(t148128, NM(127), SITE(98508), t148129, uint32_t(2)); }); })}; invoke(t148126, NM(360), SITE(98509), t148127, uint32_t(1)); }); }), dk_64783, Value(0.7)}; invoke(t148122, NM(205), SITE(98510), t148123, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t148130[] = {Value(1.0)}; call(r_64780, undefined, t148130, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t148131 = K_64777; ({ const Value t148132[] = {Value((num(get(i_64778, NM(81), SITE(98511))) - 2.0)), Value((num(get(i_64778, NM(74), SITE(98512))) - 1.0)), ({ Obj* t148133 = object(2); copyInto(t148133, ({ const Value t148134 = K_64777; ({ const Value t148135[] = {get(i_64778, NM(72), SITE(98513))}; invoke(t148134, NM(323), SITE(98514), t148135, uint32_t(1)); }); })); t148133->put(NM(84), TX(847)); Value{t148133}; })}; invoke(t148131, NM(96), SITE(98515), t148132, uint32_t(3)); }); });
(void)({ const Value t148136 = K_64777; ({ const Value t148137[] = {add(get(i_64778, NM(81), SITE(98516)), Value(5.0)), Value((num(get(i_64778, NM(74), SITE(98517))) - 1.0)), ({ Obj* t148138 = object(2); copyInto(t148138, ({ const Value t148139 = K_64777; ({ const Value t148140[] = {add(get(i_64778, NM(72), SITE(98518)), Value(1.0))}; invoke(t148139, NM(323), SITE(98519), t148140, uint32_t(1)); }); })); t148138->put(NM(84), TX(608)); Value{t148138}; })}; invoke(t148136, NM(96), SITE(98520), t148137, uint32_t(3)); }); });
}
}
{ double e_64791 = 0.0;
for (; (e_64791 < 3.0); (e_64791 = (e_64791 + 1.0))) {
{
Value u_64792 = ({ Value t148142 = get(K_64777, NM(94), SITE(98521)); f45(t148142, 0.1, e_64791, Value(3.0), undefined); });
(void)({ Value t148150 = get(K_64777, NM(99), SITE(98522)); Value t148151 = ({ const Value t148143 = P14_64781; ({ const Value t148144[] = {Value((4.6 + (num(u_64792) * 3.0)))}; invoke(t148143, NM(76), SITE(98523), t148144, uint32_t(1)); }); }); Value t148152 = ({ const Value t148145 = P14_64781; ({ const Value t148146[] = {Value((0.8 + (num(u_64792) * 5.0)))}; invoke(t148145, NM(198), SITE(98524), t148146, uint32_t(1)); }); }); double t148153 = ({ double t148147 = (0.25 + (0.8 * num(u_64792))); (t148147 * num(get(P14_64781, NM(191), SITE(98525)))); }); Value t148154 = ({ const Value t148148 = K_64777; ({ const Value t148149[] = {get(get(K_64777, NM(190), SITE(98526)), NM(238), SITE(98527)), G.WHITE15_2142, Value(0.25)}; invoke(t148148, NM(189), SITE(98528), t148149, uint32_t(3)); }); }); double t148155 = (0.4 * (1.0 - num(u_64792))); f52(t148150, t148151, t148152, t148153, t148154, Value(t148155), Value(e_64791)); });
}
} }
if (less(get(get(K_64777, NM(190), SITE(98529)), NM(179), SITE(98530)), Value(0.02), 1)) {
(void)({ const Value t148156[] = {K_64777, ({ const Value t148157 = P14_64781; ({ const Value t148158[] = {Value(4.6)}; invoke(t148157, NM(76), SITE(98531), t148158, uint32_t(1)); }); }), ({ const Value t148159 = P14_64781; ({ const Value t148160[] = {Value(0.4)}; invoke(t148159, NM(198), SITE(98532), t148160, uint32_t(1)); }); }), Value((4.6 * num(get(P14_64781, NM(191), SITE(98533))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_64777, NM(190), SITE(98534)), NM(179), SITE(98535)))))}; call(G.glow2_1917, undefined, t148156, uint32_t(6)); });
}
(void)({ const Value t148161[] = {K_64777, P14_64781, Value(19.0), Value(6.0), wood4_64784, made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t148161, uint32_t(6)); });
return undefined;
}
// pirateship 79514
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66268 = c[0]; Value i_66269 = c[1]; Value T4_66270 = c[2]; 
const Value t152625 = T4_66270; needObject(t152625); Value mat5_66271 = get(t152625, NM(197), SITE(101190)); Value r_66272 = get(t152625, NM(97), SITE(101191)); const Value t152629 = listOf(({ const Value t152626[] = {({ Value t152628 = get(K_66268, NM(94), SITE(101192)); add(t152628, Value((num(({ const Value t152627[] = {Value(1.0)}; call(r_66272, undefined, t152627, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2186, undefined, t152626, uint32_t(3)); })); Value u_66273 = element(t152629, 0.0); Value dir_66274 = element(t152629, 1.0); Value P14_66275 = ({ const Value t152630[] = {K_66268, ({ const Value t152631 = K_66268; ({ const Value t152632[] = {add(get(i_66269, NM(81), SITE(101193)), u_66273), get(i_66269, NM(74), SITE(101194))}; invoke(t152631, NM(260), SITE(101195), t152632, uint32_t(2)); }); }), ({ const Value t152633 = K_66268; ({ const Value t152634[] = {Value((0.15 * std::sin((num(get(K_66268, NM(94), SITE(101196))) * 0.6)))), get(i_66269, NM(74), SITE(101197))}; invoke(t152633, NM(261), SITE(101198), t152634, uint32_t(2)); }); }), get(T4_66270, NM(191), SITE(101199)), get(T4_66270, NM(195), SITE(101200)), dir_66274}; call(G.pen4_1916, undefined, t152630, uint32_t(6)); }); Value h4_66276 = ({ const Value t152635[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_66271, undefined, t152635, uint32_t(1)); }); Value g_66277 = ({ const Value t152636[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_66271, undefined, t152636, uint32_t(1)); });
(void)({ const Value t152637 = P14_66275; ({ const Value t152638[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_66276}; invoke(t152637, NM(456), SITE(101201), t152638, uint32_t(2)); }); });
(void)({ const Value t152639 = P14_66275; ({ const Value t152640[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_66277, Value(Jmax(1.2, (0.5 * num(get(P14_66275, NM(191), SITE(101202))))))}; invoke(t152639, NM(205), SITE(101203), t152640, uint32_t(3)); }); });
{ double e_66278 = 0.0;
for (; (e_66278 < 7.0); (e_66278 = (e_66278 + 1.0))) {
(void)({ const Value t152642 = P14_66275; ({ const Value t152643[] = {Value(((-10.0) + (e_66278 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t152644[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_66271, undefined, t152644, uint32_t(1)); })}; invoke(t152642, NM(204), SITE(101204), t152643, uint32_t(5)); }); });
} }
for (Walk t152645(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t152645.next();) { const Value t152646 = listOf(t152645.now()); Value x_66279 = element(t152646, 0.0); Value H5_66280 = element(t152646, 1.0);
{
(void)({ const Value t152647 = P14_66275; ({ const Value t152648[] = {listed({listed({listed({x_66279, Value(5.0)}), listed({x_66279, H5_66280})})}), h4_66276, Value(Jmax(1.4, (0.5 * num(get(P14_66275, NM(191), SITE(101205))))))}; invoke(t152647, NM(205), SITE(101206), t152648, uint32_t(3)); }); });
for (Walk t152649(listed({Value(0.42), Value(0.7)})); t152649.next();) { Value y_66282 = t152649.now();
{
double w_66283 = (less(y_66282, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t152650 = P14_66275; ({ const Value t152651[] = {listed({listed({Value((num(x_66279) - w_66283)), Value((num(H5_66280) * num(y_66282)))}), listed({Value((num(x_66279) - (w_66283 * 0.8))), Value((num(H5_66280) * num(add(y_66282, Value(0.22)))))}), listed({add(x_66279, Value((w_66283 * 0.8))), Value((num(H5_66280) * num(add(y_66282, Value(0.22)))))}), listed({add(x_66279, Value(w_66283)), Value((num(H5_66280) * num(y_66282)))}), listed({add(x_66279, Value(0.8)), Value(((num(H5_66280) * num(y_66282)) - 1.4)), Value((num(x_66279) - w_66283)), Value((num(H5_66280) * num(y_66282)))})}), ({ const Value t152652[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_66271, undefined, t152652, uint32_t(1)); })}; invoke(t152650, NM(456), SITE(101207), t152651, uint32_t(2)); }); });
}
}
double s2_66281 = (0.5 * std::sin(num(add(Value((num(get(K_66268, NM(94), SITE(101208))) * 2.0)), x_66279))));
(void)({ const Value t152653 = P14_66275; ({ const Value t152654[] = {listed({listed({x_66279, add(H5_66280, Value(2.0))}), listed({Value((num(x_66279) - 3.6)), add(add(H5_66280, Value(1.6)), Value(s2_66281))}), listed({Value((num(x_66279) - 3.6)), add(add(H5_66280, Value(0.2)), Value(s2_66281))}), listed({x_66279, H5_66280})}), ({ const Value t152655[] = {(less(x_66279, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_66271, undefined, t152655, uint32_t(1)); })}; invoke(t152653, NM(203), SITE(101209), t152654, uint32_t(2)); }); });
}
}
(void)({ const Value t152656 = P14_66275; ({ const Value t152657[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t152658[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66271, undefined, t152658, uint32_t(1)); }), Value(0.9)}; invoke(t152656, NM(205), SITE(101210), t152657, uint32_t(3)); }); });
{ double e_66284 = 0.0;
for (; (e_66284 < 30.0); (e_66284 = (e_66284 + 1.0))) {
{
double x_66285 = ((-9.0) + (e_66284 * 0.9)); double y_66286 = (23.6 - (Jmod(e_66284, 9.0) * 0.3));
(void)({ const Value t152660 = P14_66275; ({ const Value t152661[] = {listed({listed({Value(x_66285), Value(y_66286)}), listed({Value((x_66285 + 0.3)), Value((y_66286 - 0.9))}), listed({Value((x_66285 + 0.6)), Value(y_66286)})}), ({ const Value t152662[] = {({ Value t152663 = G.LOUD_2251; element(t152663, Jmod(e_66284, 8.0)); })}; call(mat5_66271, undefined, t152662, uint32_t(1)); }), Value(false)}; invoke(t152660, NM(203), SITE(101211), t152661, uint32_t(3)); }); });
}
} }
{ double e_66287 = 0.0;
for (; (e_66287 < 6.0); (e_66287 = (e_66287 + 1.0))) {
(void)({ const Value t152665[] = {K_66268, P14_66275, Value(((-9.0) + (e_66287 * 3.4))), Value(5.4), ({ const Value t152666[] = {({ Value t152668 = G.LOUD_2251; element(t152668, Jmod(num(({ double t152667 = e_66287; add(Value(t152667), get(i_66269, NM(72), SITE(101212))); })), 8.0)); })}; call(mat5_66271, undefined, t152666, uint32_t(1)); }), ({ const Value t152669[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66271, undefined, t152669, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152665, uint32_t(7)); });
} }
{ double e_66288 = 0.0;
for (; (e_66288 < 5.0); (e_66288 = (e_66288 + 1.0))) {
{
double z_66289 = ({ Value t152671 = add(get(i_66269, NM(74), SITE(101213)), Value(20.0)); (num(t152671) - (e_66288 * 12.0)); }); double X_66290 = ({ double t152673 = (num(({ Value t152672 = get(i_66269, NM(81), SITE(101214)); add(t152672, Value((num(u_66273) * 0.8))); })) - 50.0); (t152673 + (e_66288 * 26.0)); }); Value Q_66291 = ({ const Value t152674[] = {K_66268, ({ const Value t152675 = K_66268; ({ const Value t152676[] = {Value(X_66290), Value(z_66289)}; invoke(t152675, NM(260), SITE(101215), t152676, uint32_t(2)); }); }), ({ const Value t152677 = K_66268; ({ const Value t152678[] = {Value(0.0), Value(z_66289)}; invoke(t152677, NM(261), SITE(101216), t152678, uint32_t(2)); }); }), Value(({ Value t152679 = get(K_66268, NM(154), SITE(101217)); (num(t152679) / num(add(Value(z_66289), get(K_66268, NM(249), SITE(101218))))); })), get(T4_66270, NM(195), SITE(101219)), dir_66274}; call(G.pen4_1916, undefined, t152674, uint32_t(6)); });
(void)({ const Value t152680[] = {K_66268, Q_66291, Value(0.0), Value(6.4), ({ const Value t152681[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_66271, undefined, t152681, uint32_t(1)); }), made(SHAPE(470), {Value(0.9)})}; call(G.boat2_2140, undefined, t152680, uint32_t(6)); });
(void)({ const Value t152682[] = {K_66268, Q_66291, Value((-0.6)), Value(0.9), ({ const Value t152683[] = {({ Value t152684 = G.SHADE_2149; element(t152684, e_66288); })}; call(mat5_66271, undefined, t152683, uint32_t(1)); }), ({ const Value t152685[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66271, undefined, t152685, uint32_t(1)); })}; call(G.body_2227, undefined, t152682, uint32_t(6)); });
(void)({ const Value t152686 = Q_66291; ({ const Value t152687[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t152688[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_66271, undefined, t152688, uint32_t(1)); }), Value(0.9)}; invoke(t152686, NM(205), SITE(101220), t152687, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152689[] = {K_66268}; call(G.day13_2222, undefined, t152689, uint32_t(1)); }))) {
{
double t_66292 = Jmod(num(({ Value t152690 = get(K_66268, NM(94), SITE(101221)); add(t152690, Value(Jmod(num(get(i_66269, NM(72), SITE(101222))), 13.0))); })), 13.0);
if ((t_66292 < 3.0)) {
{ double e_66293 = 0.0;
for (; (e_66293 < 4.0); (e_66293 = (e_66293 + 1.0))) {
(void)({ Value t152698 = get(K_66268, NM(99), SITE(101223)); Value t152699 = ({ const Value t152692 = P14_66275; ({ const Value t152693[] = {Value(((-9.0) + (Jmod(e_66293, 2.0) * 12.0)))}; invoke(t152692, NM(76), SITE(101224), t152693, uint32_t(1)); }); }); Value t152700 = ({ const Value t152694 = P14_66275; ({ const Value t152695[] = {Value(((4.0 + (t_66292 * 1.6)) + e_66293))}; invoke(t152694, NM(198), SITE(101225), t152695, uint32_t(1)); }); }); double t152701 = ((1.6 + (t_66292 * 1.8)) * num(get(P14_66275, NM(191), SITE(101226)))); Value t152702 = ({ const Value t152696 = K_66268; ({ const Value t152697[] = {get(get(K_66268, NM(190), SITE(101227)), NM(238), SITE(101228)), G.WHITE16_2209, Value((0.6 * num(get(get(K_66268, NM(190), SITE(101229)), NM(223), SITE(101230)))))}; invoke(t152696, NM(189), SITE(101231), t152697, uint32_t(3)); }); }); f52(t152698, t152699, t152700, t152701, t152702, Value((0.5 * (1.0 - (t_66292 / 3.0)))), Value(e_66293)); });
} }
}
}
}
(void)({ const Value t152703[] = {K_66268, P14_66275, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152703, uint32_t(6)); });
return undefined;
}
// function 79629
Value w10734(const Call& c) { (void)c;     Value __66359 = c[0]; Value e_66360 = c[1]; 
return listed({add(Value(20.0), e_66360), Value((3.3 + (truthy(double(i32(num(e_66360)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// padrow 79743
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value K_66416 = c[0]; Value i_66417 = c[1]; Value T4_66418 = c[2]; 
Value P14_66419 = ({ const Value t153179[] = {K_66416, T4_66418}; call(G.P04_2217, undefined, t153179, uint32_t(2)); }); const Value t153180 = T4_66418; needObject(t153180); Value mat5_66420 = get(t153180, NM(197), SITE(101448)); Value m3_66421 = get(t153180, NM(191), SITE(101449)); Value r_66422 = get(t153180, NM(97), SITE(101450)); Value st4_66423 = ({ const Value t153181[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_66420, undefined, t153181, uint32_t(1)); }); Value con_66424 = ({ const Value t153182[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_66420, undefined, t153182, uint32_t(1)); });
for (Walk t153183(listed({Value((-150.0)), Value(60.0)})); t153183.next();) { Value x_66425 = t153183.now();
{
(void)({ const Value t153184 = P14_66419; ({ const Value t153185[] = {listed({listed({Value((num(x_66425) - 70.0)), Value(0.0)}), listed({Value((num(x_66425) - 30.0)), Value(11.0)}), listed({add(x_66425, Value(30.0)), Value(11.0)}), listed({add(x_66425, Value(56.0)), Value(0.0)})}), con_66424}; invoke(t153184, NM(203), SITE(101451), t153185, uint32_t(2)); }); });
(void)({ const Value t153186 = P14_66419; ({ const Value t153187[] = {listed({listed({listed({Value((num(x_66425) - 34.0)), Value(6.0)}), listed({Value((num(x_66425) - 34.0)), Value(150.0)})}), listed({listed({add(x_66425, Value(34.0)), Value(6.0)}), listed({add(x_66425, Value(34.0)), Value(150.0)})}), listed({listed({x_66425, Value((150.0 * 0.6))}), listed({x_66425, Value(11.0)})})}), st4_66423, Value(Jmax(1.1, (1.3 * num(m3_66421))))}; invoke(t153186, NM(205), SITE(101452), t153187, uint32_t(3)); }); });
(void)({ const Value t153188 = P14_66419; ({ const Value t153189[] = {listed({listed({listed({Value((num(x_66425) - 34.0)), Value(150.0)}), listed({x_66425, Value((160.0 * 0.75))}), listed({add(x_66425, Value(34.0)), Value(150.0)})})}), st4_66423, Value(0.7)}; invoke(t153188, NM(205), SITE(101453), t153189, uint32_t(3)); }); });
(void)({ const Value t153190 = P14_66419; ({ const Value t153191[] = {({ Arr* t153192 = array(3); t153192->push(listed({listed({Value((num(x_66425) - 12.0)), Value(11.0)}), listed({Value((num(x_66425) - 12.0)), Value(92.0)})})); t153192->push(listed({listed({Value((num(x_66425) - 4.0)), Value(11.0)}), listed({Value((num(x_66425) - 4.0)), Value(92.0)})})); spread(t153192, ({ const Value t153193 = global(NM(126), SITE(101454)); ({ const Value t153194[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10744, "", 2, {x_66425}, 2))}; invoke(t153193, NM(127), SITE(101455), t153194, uint32_t(2)); }); })); Value{t153192}; }), st4_66423, Value(Jmax(1.0, (0.9 * num(m3_66421))))}; invoke(t153190, NM(205), SITE(101456), t153191, uint32_t(3)); }); });
if (({ bool t153195 = less(x_66425, Value(0.0), 0); (t153195 == !!truthy(double(i32(num(get(i_66417, NM(72), SITE(101457)))) & i32(1.0)))); })) {
{
(void)({ const Value t153196 = P14_66419; ({ const Value t153197[] = {listed({listed({add(x_66425, Value(1.0)), Value(12.0)}), listed({add(x_66425, Value(1.0)), Value(66.0)}), listed({add(x_66425, Value(3.0)), Value(74.0)}), listed({add(x_66425, Value(5.0)), Value(66.0)}), listed({add(x_66425, Value(5.0)), Value(12.0)})}), ({ const Value t153198[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66420, undefined, t153198, uint32_t(1)); })}; invoke(t153196, NM(203), SITE(101458), t153197, uint32_t(2)); }); });
(void)({ const Value t153199 = P14_66419; ({ const Value t153200[] = {add(x_66425, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t153201[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_66420, undefined, t153201, uint32_t(1)); }), Value(false)}; invoke(t153199, NM(204), SITE(101459), t153200, uint32_t(6)); }); });
}
}
(void)({ const Value t153202 = P14_66419; ({ const Value t153203[] = {listed({listed({listed({add(x_66425, Value(62.0)), Value(0.0)}), listed({add(x_66425, Value(62.0)), Value(74.0)})}), listed({listed({add(x_66425, Value(74.0)), Value(0.0)}), listed({add(x_66425, Value(74.0)), Value(74.0)})})}), st4_66423, Value(Jmax(1.0, num(m3_66421)))}; invoke(t153202, NM(205), SITE(101460), t153203, uint32_t(3)); }); });
(void)({ const Value t153204 = P14_66419; ({ const Value t153205[] = {listed({listed({add(x_66425, Value(56.0)), Value(76.0)}), listed({add(x_66425, Value(58.0)), Value(92.0), add(x_66425, Value(68.0)), Value(92.0)}), listed({add(x_66425, Value(78.0)), Value(92.0), add(x_66425, Value(80.0)), Value(76.0)}), listed({add(x_66425, Value(68.0)), Value(70.0), add(x_66425, Value(56.0)), Value(76.0)})}), ({ const Value t153206[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_66420, undefined, t153206, uint32_t(1)); })}; invoke(t153204, NM(456), SITE(101461), t153205, uint32_t(2)); }); });
if (less(get(get(K_66416, NM(190), SITE(101462)), NM(179), SITE(101463)), Value(0.01), 1)) {
(void)({ const Value t153207[] = {K_66416, ({ const Value t153208 = P14_66419; ({ const Value t153209[] = {x_66425}; invoke(t153208, NM(76), SITE(101464), t153209, uint32_t(1)); }); }), ({ const Value t153210 = P14_66419; ({ const Value t153211[] = {Value(40.0)}; invoke(t153210, NM(198), SITE(101465), t153211, uint32_t(1)); }); }), Value((70.0 * num(m3_66421))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_66416, NM(190), SITE(101466)), NM(179), SITE(101467)))))}; call(G.glow2_1917, undefined, t153207, uint32_t(6)); });
}
(void)({ const Value t153212[] = {K_66416, P14_66419, listed({listed({Value((num(x_66425) - 34.0)), Value(150.0)}), listed({add(x_66425, Value(34.0)), Value(150.0)}), listed({add(x_66425, Value(68.0)), Value(92.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153212, uint32_t(4)); });
}
}
return undefined;
}
// stiltcabin 79858
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_66505 = c[0]; Value i_66506 = c[1]; Value T4_66507 = c[2]; 
Value P14_66508 = ({ const Value t153474[] = {K_66505, T4_66507}; call(G.P04_2217, undefined, t153474, uint32_t(2)); }); const Value t153475 = T4_66507; needObject(t153475); Value mat5_66509 = get(t153475, NM(197), SITE(101634)); Value r_66510 = get(t153475, NM(97), SITE(101635)); Value wd_66511 = ({ const Value t153476[] = {({ Value t153477 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t153477, Jmod(num(get(i_66506, NM(72), SITE(101636))), 3.0)); })}; call(mat5_66509, undefined, t153476, uint32_t(1)); }); Value tin_66512 = ({ const Value t153478[] = {({ Value t153479 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t153479, Jmod(double(i32(num(get(i_66506, NM(72), SITE(101637)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_66509, undefined, t153478, uint32_t(1)); });
(void)({ const double t153480 = 0.9; set(get(K_66505, NM(99), SITE(101638)), NM(135), Value(t153480), SITE(101639)); t153480; });
(void)({ const Value t153481 = P14_66508; ({ const Value t153482[] = {({ const Value t153483 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t153484[] = {Value(function(w10760, "", 1, {}, 2))}; invoke(t153483, NM(41), SITE(101640), t153484, uint32_t(1)); }); }), wd_66511, Value(Jmax(1.6, (0.3 * num(get(P14_66508, NM(191), SITE(101641))))))}; invoke(t153481, NM(205), SITE(101642), t153482, uint32_t(3)); }); });
(void)({ const Value t153485 = P14_66508; ({ const Value t153486[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_66511}; invoke(t153485, NM(204), SITE(101643), t153486, uint32_t(5)); }); });
(void)({ const Value t153487 = P14_66508; ({ const Value t153488[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_66511}; invoke(t153487, NM(204), SITE(101644), t153488, uint32_t(5)); }); });
if (less(get(P14_66508, NM(191), SITE(101645)), Value(3.0), 1)) {
(void)({ const Value t153489 = P14_66508; ({ const Value t153490[] = {({ const Value t153491[] = {P14_66508, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2257, undefined, t153491, uint32_t(6)); }), ({ const Value t153492[] = {K_66505, Value(0.14)}; call(G.dark2_2219, undefined, t153492, uint32_t(2)); }), Value(0.7)}; invoke(t153489, NM(205), SITE(101646), t153490, uint32_t(3)); }); });
}
(void)({ const Value t153493 = P14_66508; ({ const Value t153494[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_66512}; invoke(t153493, NM(203), SITE(101647), t153494, uint32_t(2)); }); });
(void)({ const Value t153495 = P14_66508; ({ const Value t153496[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_66511, Value(1.5)}; invoke(t153495, NM(205), SITE(101648), t153496, uint32_t(3)); }); });
for (Walk t153497(listed({Value((-4.8)), Value(1.4)})); t153497.next();) { Value x_66514 = t153497.now();
(void)({ const Value t153498 = P14_66508; ({ const Value t153499[] = {x_66514, Value(3.2), Value(1.4), Value(1.2), ({ const Value t153500[] = {K_66505, ({ const Value t153501[] = {add(x_66514, Value(9.0))}; call(r_66510, undefined, t153501, uint32_t(1)); })}; call(G.pane3_1915, undefined, t153500, uint32_t(2)); })}; invoke(t153498, NM(204), SITE(101649), t153499, uint32_t(5)); }); });
}
(void)({ const Value t153502 = P14_66508; ({ const Value t153503[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t153504[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_66509, undefined, t153504, uint32_t(1)); })}; invoke(t153502, NM(204), SITE(101650), t153503, uint32_t(5)); }); });
(void)({ const Value t153505 = P14_66508; ({ const Value t153506[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t153507[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_66509, undefined, t153507, uint32_t(1)); })}; invoke(t153505, NM(456), SITE(101651), t153506, uint32_t(3)); }); });
(void)({ const Value t153508 = P14_66508; ({ const Value t153509[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_66511, Value(Jmax(1.5, (0.3 * num(get(P14_66508, NM(191), SITE(101652))))))}; invoke(t153508, NM(205), SITE(101653), t153509, uint32_t(3)); }); });
(void)({ const Value t153510[] = {K_66505, P14_66508, Value((-21.0)), Value(5.0), ({ const Value t153511[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_66509, undefined, t153511, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t153510, uint32_t(6)); });
(void)({ const Value t153512[] = {K_66505, P14_66508, listed({listed({Value(4.6), Value(4.7)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153512, uint32_t(6)); });
if (less(get(get(K_66505, NM(190), SITE(101654)), NM(179), SITE(101655)), Value(0.02), 1)) {
{
(void)({ Value t153516 = get(K_66505, NM(99), SITE(101659)); ({ const Value t153515 = ({ const Value t153513 = K_66505; ({ const Value t153514[] = {G.WARM15_2210, Value((0.14 * num(get(get(K_66505, NM(190), SITE(101656)), NM(179), SITE(101657)))))}; invoke(t153513, NM(188), SITE(101658), t153514, uint32_t(2)); }); }); set(t153516, NM(49), t153515, SITE(101660)); t153515; }); });
(void)({ const Value t153517 = get(K_66505, NM(99), SITE(101661)); ({ const Value t153518[] = {({ const Value t153519 = P14_66508; ({ const Value t153520[] = {Value(3.6)}; invoke(t153519, NM(76), SITE(101662), t153520, uint32_t(1)); }); }), ({ const Value t153521 = P14_66508; ({ const Value t153522[] = {Value(0.0)}; invoke(t153521, NM(198), SITE(101663), t153522, uint32_t(1)); }); }), Value((2.0 * num(get(P14_66508, NM(191), SITE(101664))))), Value((3.0 * num(get(P14_66508, NM(191), SITE(101665)))))}; invoke(t153517, NM(235), SITE(101666), t153518, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t153525 = less(({ const Value t153523[] = {Value(3.0)}; call(r_66510, undefined, t153523, uint32_t(1)); }), Value(0.7), 0); !t153525 ? Value(t153525) : ({ const Value t153524[] = {K_66505}; call(G.day13_2222, undefined, t153524, uint32_t(1)); }); }))) {
{
(void)({ const Value t153526[] = {K_66505, P14_66508, Value((-15.6)), Value(0.6), ({ const Value t153527[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_66509, undefined, t153527, uint32_t(1)); }), ({ const Value t153528[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66509, undefined, t153528, uint32_t(1)); })}; call(G.body_2227, undefined, t153526, uint32_t(6)); });
(void)({ const Value t153529 = P14_66508; ({ const Value t153530[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t153531[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_66509, undefined, t153531, uint32_t(1)); }), Value(0.9)}; invoke(t153529, NM(205), SITE(101667), t153530, uint32_t(3)); }); });
}
}
for (Walk t153532(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t153532.next();) { const Value t153533 = listOf(t153532.now()); Value x_66515 = element(t153533, 0.0); Value h4_66516 = element(t153533, 1.0);
(void)({ double t153535 = double(i32(num(add(get(i_66506, NM(72), SITE(101668)), x_66515))) & i32(1023.0)); f2761(K_66505, P14_66508, x_66515, h4_66516, Value(t153535), ({ const Value t153534[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_66509, undefined, t153534, uint32_t(1)); }), TX(7593)); });
}
return undefined;
}
// function 80182
Value w10796(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66747 = c.fn->held_()[0]; const Value q2_66748 = c.fn->held_()[1]; const double dir_66750 = num(c.fn->held_()[2]); const Value u_66751 = c.fn->held_()[3]; const Value T4_66749 = c.fn->held_()[4]; const Value f3_66753 = c.fn->held_()[5];   
const Value t154181 = listOf(({ const Value t154179[] = {K_66747, ({ Value t154180 = get(q2_66748, NM(81), SITE(102030)); add(t154180, Value((dir_66750 * num(u_66751)))); }), get(q2_66748, NM(74), SITE(102031))}; call(G.foot4_1958, undefined, t154179, uint32_t(3)); })); Value x_66754 = element(t154181, 0.0); Value y_66755 = element(t154181, 1.0); Value m3_66756 = element(t154181, 2.0); Value P14_66757 = ({ const Value t154182[] = {K_66747, x_66754, y_66755, m3_66756, get(T4_66749, NM(196), SITE(102032)), Value(dir_66750)}; call(G.pen4_1916, undefined, t154182, uint32_t(6)); }); Value c0_66758 = ({ const Value t154183[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_66753, undefined, t154183, uint32_t(1)); }); double w_66759 = (num(u_66751) * 3.4);
(void)({ const double t154184 = 0.9; set(get(K_66747, NM(99), SITE(102033)), NM(135), Value(t154184), SITE(102034)); t154184; });
for (Walk t154185(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t154185.next();) { const Value t154186 = listOf(t154185.now()); Value a__66760 = element(t154186, 0.0); Value ph_66761 = element(t154186, 1.0); Value far6_66762 = element(t154186, 2.0);
{
double s2_66763 = (0.16 * std::sin(num(add(Value(w_66759), ph_66761))));
(void)({ const Value t154187 = P14_66757; ({ const Value t154188[] = {listed({listed({listed({a__66760, Value(0.5)}), listed({add(a__66760, Value(s2_66763)), Value(0.06)}), listed({add(add(a__66760, Value(s2_66763)), Value(0.1)), Value(0.04)})})}), (truthy(far6_66762) ? ({ const Value t154189[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_66753, undefined, t154189, uint32_t(1)); }) : c0_66758), Value(Jmax(2.0, (0.22 * num(m3_66756))))}; invoke(t154187, NM(205), SITE(102035), t154188, uint32_t(3)); }); });
}
}
(void)({ const Value t154190 = P14_66757; ({ const Value t154191[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_66758}; invoke(t154190, NM(456), SITE(102036), t154191, uint32_t(2)); }); });
(void)({ const Value t154192 = P14_66757; ({ const Value t154193[] = {Value(0.82), Value(0.8), Value(0.2), c0_66758}; invoke(t154192, NM(207), SITE(102037), t154193, uint32_t(4)); }); });
(void)({ const Value t154194 = P14_66757; ({ const Value t154195[] = {Value(0.74), Value(0.98), Value(0.07), c0_66758, Value(false)}; invoke(t154194, NM(207), SITE(102038), t154195, uint32_t(5)); }); });
(void)({ const Value t154196 = P14_66757; ({ const Value t154197[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t154198[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_66753, undefined, t154198, uint32_t(1)); })}; invoke(t154196, NM(203), SITE(102039), t154197, uint32_t(2)); }); });
return undefined;
}
// glades 80623
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value X_66951 = c[0]; Value z_66952 = c[1]; Value base9_66953 = c[2]; Value k_66954 = c[3]; Value sd_66955 = c[4]; 
Value q2_66956 = ({ const Value t154639[] = {sd_66955, add(Value(1440.0), k_66954), Value((num(X_66951) / ((num(z_66952) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t154639, uint32_t(3)); }); double up6_66957 = Jmax(0.0, (num(base9_66953) - 5.5));
if (less(z_66952, Value(58.0), 0)) {
return Value(({ double t154640 = ((G.CANAL_2296 + 1.0) + up6_66957); Jmax(t154640, ((num(base9_66953) - 1.0) - (up6_66957 * 0.2))); }));
}
if (less(z_66952, Value(78.0), 0)) {
return Value(((G.CANAL_2296 + up6_66957) - 1.5));
}
return Value(({ double t154643 = (({ double t154642 = G.CANAL_2296; (t154642 + (up6_66957 * num(({ const Value t154641[] = {z_66952, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t154641, uint32_t(3)); })))); }) + 0.5); (t154643 + (0.22 * num(q2_66956))); }));
}
// spot2 81558
Value w10905(const Call& c) { (void)c;     Value w_67050 = c[0]; Value s2_67051 = c[1]; 
Value c2_67052 = ({ const Value t154726 = w_67050; ({ const Value t154727[] = {s2_67051}; invoke(t154726, NM(64), SITE(102388), t154727, uint32_t(1)); }); });
return ({ const Value t154735 = ({ const Value t154734 = ({ Value t154729; t154729 = ({ const Value t154730 = get(c2_67052, NM(1108), SITE(102389)); if (t154730.none()) goto L154728; get(t154730, NM(2827), SITE(102390)); }); L154728: t154729; }); truthy(t154734) ? t154734 : ({ Value t154732; t154732 = ({ const Value t154733 = get(c2_67052, NM(813), SITE(102391)); if (t154733.none()) goto L154731; get(t154733, NM(2827), SITE(102392)); }); L154731: t154732; }); }); truthy(t154735) ? t154735 : null; });
}
// crates 82356
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67448 = c[0]; Value w_67449 = c[1]; Value h4_67450 = c[2]; Value sd_67451 = c[3]; 
double W6_67452 = 6.1; double H5_67453 = 2.6;
{ double x_67454 = ((-num(w_67449)) / 2.0); double i_67455 = 0.0;
for (; ({ double t155431 = x_67454; (t155431 < ((num(w_67449) / 2.0) - W6_67452)); }); (void)(x_67454 = (x_67454 + (W6_67452 + 0.3))), (i_67455 = (i_67455 + 1.0))) {
{
double n3_67456 = (1.0 + std::floor(((num(({ const Value t155432[] = {sd_67451, Value(i_67455)}; call(G.hash_29, undefined, t155432, uint32_t(2)); })) * num(h4_67450)) / H5_67453)));
{ double j_67457 = 0.0;
for (; (j_67457 < n3_67456); (j_67457 = (j_67457 + 1.0))) {
{
Value q2_67458 = ({ Value t155435 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t155435, double(i32((num(({ const Value t155434[] = {sd_67451, Value(i_67455), Value(j_67457)}; call(G.hash_29, undefined, t155434, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t155436 = B8_67448; ({ const Value t155437[] = {Value(x_67454), Value((j_67457 * H5_67453)), Value(W6_67452), Value((H5_67453 - 0.1)), q2_67458}; invoke(t155436, NM(204), SITE(102800), t155437, uint32_t(5)); }); });
{ double e_67459 = 1.0;
for (; (e_67459 < 5.0); (e_67459 = (e_67459 + 1.0))) {
(void)({ const Value t155439 = B8_67448; ({ const Value t155440[] = {listed({listed({Value(({ double t155441 = x_67454; (t155441 + ((e_67459 * W6_67452) / 5.0)); })), Value(((j_67457 * H5_67453) + 0.3))}), listed({Value(({ double t155442 = x_67454; (t155442 + ((e_67459 * W6_67452) / 5.0)); })), Value((((j_67457 * H5_67453) + H5_67453) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t155439, NM(195), SITE(102801), t155440, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// hives 82683
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67685 = c[0]; 
for (Walk t155921(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t155921.next();) { const Value t155922 = listOf(t155921.now()); Value x_67686 = element(t155922, 0.0); Value q2_67687 = element(t155922, 1.0);
{
for (Walk t155923(listed({Value((-0.3)), Value(0.3)})); t155923.next();) { Value e_67688 = t155923.now();
(void)({ const Value t155924 = B8_67685; ({ const Value t155925[] = {Value((num(add(x_67686, e_67688)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2397}; invoke(t155924, NM(204), SITE(102989), t155925, uint32_t(5)); }); });
}
{ double i_67689 = 0.0;
for (; (i_67689 < 3.0); (i_67689 = (i_67689 + 1.0))) {
(void)({ const Value t155927 = B8_67685; ({ const Value t155928[] = {Value((num(x_67686) - 0.42)), Value((0.3 + (i_67689 * 0.32))), Value(0.84), Value(0.3), q2_67687}; invoke(t155927, NM(204), SITE(102990), t155928, uint32_t(5)); }); });
} }
(void)({ const Value t155929 = B8_67685; ({ const Value t155930[] = {Value((num(x_67686) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t155929, NM(204), SITE(102991), t155930, uint32_t(5)); }); });
(void)({ const Value t155931 = B8_67685; ({ const Value t155932[] = {Value((num(x_67686) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t155931, NM(204), SITE(102992), t155932, uint32_t(6)); }); });
}
}
return undefined;
}
// P14 84001
Value f11136(Value q2_68067, Value B8_68063) { 
return (truthy(get(B8_68063, NM(86), SITE(103578))) ? listed({Value(((num(element(q2_68067, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_68067, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_68067, 2.0)) * 0.34) + 14.0))}) : q2_68067);
}
Value w11136(const Call& c) { (void)c; const Value B8_68063 = c.fn->held_()[0]; return Value(f11136(c[0], B8_68063)); }
// b 84004
Value w11144(const Call& c) { (void)c;      
return Value(100000000.0);
}
// pipe 85426
Value w11183(const Call& c) { (void)c;     Value B8_68168 = c[0]; Value y_68169 = c[1]; Value q2_68170 = c[2]; Value w_68171 = c[3]; 
(void)({ const Value t156958 = B8_68168; ({ const Value t156959[] = {listed({listed({Value((-6.0)), y_68169}), listed({Value(6.0), y_68169})}), q2_68170, w_68171}; invoke(t156958, NM(195), SITE(103694), t156959, uint32_t(3)); }); });
(void)({ const Value t156960 = B8_68168; ({ const Value t156961[] = {listed({listed({Value((-6.0)), add(y_68169, Value((num(w_68171) * 0.24)))}), listed({Value(6.0), add(y_68169, Value((num(w_68171) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_68171) * 0.16)), Value(0.7)}; invoke(t156960, NM(195), SITE(103695), t156961, uint32_t(4)); }); });
{ double x_68172 = (-5.0);
for (; (x_68172 < 6.0); (void)(x_68172 = (x_68172 + 3.4))) {
(void)({ const Value t156963 = B8_68168; ({ const Value t156964[] = {Value(x_68172), Value((num(y_68169) - (num(w_68171) * 0.7))), Value(0.16), Value((num(w_68171) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t156963, NM(204), SITE(103696), t156964, uint32_t(6)); }); });
} }
return undefined;
}
// dish 87826
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_69143 = c[0]; Value q2_69144 = c[1]; Value T4_69145 = c[2]; 
Value P14_69146 = ({ const Value t159657[] = {K_69143, T4_69145}; call(G.small7_2575, undefined, t159657, uint32_t(2)); }); Value mat5_69147 = get(T4_69145, NM(134), SITE(105249));
(void)({ const Value t159658 = T4_69145; ({ const Value t159659[] = {get(T4_69145, NM(0), SITE(105250)), get(T4_69145, NM(33), SITE(105251)), Value(2.4)}; invoke(t159658, NM(281), SITE(105252), t159659, uint32_t(3)); }); });
(void)({ double t159664 = (0.5 + (0.5 * num(({ const Value t159660 = q2_69144; ({ const Value t159661[] = {Value(1.0)}; invoke(t159660, NM(97), SITE(105253), t159661, uint32_t(1)); }); })))); Value t159665 = ({ const Value t159662[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_69147, undefined, t159662, uint32_t(1)); }); f3200(K_69143, P14_69146, 0.0, Value(3.6), Value(2.5), Value(t159664), t159665, ({ const Value t159663[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_69147, undefined, t159663, uint32_t(1)); })); });
(void)({ const Value t159666 = P14_69146; ({ const Value t159667[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t159668[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_69147, undefined, t159668, uint32_t(1)); })}; invoke(t159666, NM(204), SITE(105254), t159667, uint32_t(5)); }); });
(void)({ const Value t159669[] = {K_69143, P14_69146, Value((-2.6)), Value(1.4), G.MINT2_2570, Value(((Jmod(num(({ Value t159670 = get(K_69143, NM(94), SITE(105255)); add(t159670, get(q2_69144, NM(78), SITE(105256))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2593, undefined, t159669, uint32_t(6)); });
return undefined;
}
// function 88335
Value w11402(const Call& c) { Globals& G = *now_; (void)c;   const Value g_69318 = c.fn->held_()[0]; const Value w_69319 = c.fn->held_()[1];  Value d_69320 = c[0]; 
return ({ const Value t159971[] = {g_69318, w_69319, Value(({ Value t159974 = ({ const Value t159972[] = {d_69320, Value(312.0), Value(350.0)}; call(G.ease_28, undefined, t159972, uint32_t(3)); }); Jmax(num(t159974), (1.0 - num(({ const Value t159973[] = {d_69320, Value(78.0), Value(116.0)}; call(G.ease_28, undefined, t159973, uint32_t(3)); })))); }))}; call(G.rgb4_2634, undefined, t159971, uint32_t(3)); });
}
// X 88548
double f11431(double u_69538, double b_69532, Value s2_69531) { 
return ((b_69532 * std::sin((u_69538 * 2.6))) + (0.08 * std::sin(num(add(Value((u_69538 * 7.0)), s2_69531)))));
}
// koiriver 91553
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value K_70269 = c[0]; Value i_70270 = c[1]; Value T4_70271 = c[2]; 
Value P14_70272 = ({ const Value t161766[] = {K_70269, T4_70271}; call(G.at6_2743, undefined, t161766, uint32_t(2)); }); Value f3_70273 = ({ const Value t161767[] = {K_70269}; call(G.near6_1913, undefined, t161767, uint32_t(1)); }); Value s2_70274 = get(i_70270, NM(72), SITE(106293));
(void)({ const Value t161768 = P14_70272; ({ const Value t161769[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t161770[] = {listed({Value(104.0), Value(128.0), Value(66.0)})}; call(f3_70273, undefined, t161770, uint32_t(1)); })}; invoke(t161768, NM(203), SITE(106294), t161769, uint32_t(2)); }); });
(void)({ const Value t161771 = P14_70272; ({ const Value t161772[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t161773[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_70273, undefined, t161773, uint32_t(1)); }), Value(false)}; invoke(t161771, NM(204), SITE(106295), t161772, uint32_t(6)); }); });
{ double e_70276 = 0.0;
for (; (e_70276 < 13.0); (e_70276 = (e_70276 + 1.0))) {
(void)({ const Value t161775[] = {K_70269, P14_70272, Value(({ double t161778 = ((-64.0) + (e_70276 * 10.6)); (t161778 + (2.0 * num(({ const Value t161776 = T4_70271; ({ const Value t161777[] = {Value(e_70276)}; invoke(t161776, NM(97), SITE(106296), t161777, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t161779 = T4_70271; ({ const Value t161780[] = {Value((20.0 + e_70276))}; invoke(t161779, NM(97), SITE(106297), t161780, uint32_t(1)); }); }))))), TX(2170), ({ const Value t161781[] = {add(s2_70274, Value(e_70276)), Value(6.0)}; call(G.mod2_2693, undefined, t161781, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_2680, undefined, t161775, uint32_t(8)); });
} }
Value d_70275 = ({ const Value t161782[] = {K_70269}; call(G.dayOf2_2627, undefined, t161782, uint32_t(1)); });
if (truthy(({ const Value t161783 = G.WHEN_2632; ({ const Value t161784[] = {d_70275}; invoke(t161783, NM(1619), SITE(106298), t161784, uint32_t(1)); }); }))) {
{
Value w_70277 = ({ const Value t161785[] = {Value((num(({ const Value t161786 = get(get(K_70269, NM(91), SITE(106299)), NM(237), SITE(106300)); truthy(t161786) ? t161786 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_25, undefined, t161785, uint32_t(3)); });
(void)({ const Value t161787 = P14_70272; ({ const Value t161788[] = {({ const Value t161789 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t161790[] = {Value(function(w11554, "", 1, {}, 2))}; invoke(t161789, NM(41), SITE(106301), t161790, uint32_t(1)); }); }), ({ const Value t161791[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_70273, undefined, t161791, uint32_t(1)); }), Value(1.6)}; invoke(t161787, NM(205), SITE(106302), t161788, uint32_t(3)); }); });
Value l_70278 = Value(array());
{ Box* q2_70280 = box(Value(0.0));
for (bool t161792 = false;; t161792 = true) { if (t161792) { q2_70280 = box(q2_70280->v); (q2_70280->v = Value((num(q2_70280->v) + 1.0)));
 } if (!less(q2_70280->v, Value(2.0), 0)) break;
{

(void)({ const Value t161793 = l_70278; ({ const Value t161794[] = {({ const Value t161795 = global(NM(126), SITE(106303)); ({ const Value t161796[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11556, "", 2, {Value(reinterpret_cast<uint64_t>(q2_70280), 0)}, 2))}; invoke(t161795, NM(127), SITE(106304), t161796, uint32_t(2)); }); })}; invoke(t161793, NM(5), SITE(106305), t161794, uint32_t(1)); }); });
{ double e_70285 = 0.0;
for (; (e_70285 < 17.0); (e_70285 = (e_70285 + 1.0))) {
{
double u_70286 = ((e_70285 + 0.5) / 17.0); double x_70287 = ((-66.0) + (132.0 * u_70286)); double y_70288 = f11555(u_70286, q2_70280); double Ln_70289 = 3.2; double a2_70290 = ({ double t161800 = ((-(1.0 - num(w_70277))) * 1.1); (t161800 + (0.16 * std::sin(num(({ double t161799 = ({ double t161798 = (num(get(K_70269, NM(94), SITE(106306))) * 2.0); (t161798 + (e_70285 * 1.7)); }); add(Value(t161799), q2_70280->v); }))))); });
double ex_70291 = (x_70287 + (std::cos(a2_70290) * Ln_70289)); double ey_70292 = ((y_70288 - 0.3) + (std::sin(a2_70290) * Ln_70289));
(void)({ const Value t161801 = P14_70272; ({ const Value t161802[] = {listed({listed({Value(x_70287), Value(y_70288)}), listed({({ const Value t161803[] = {Value(x_70287), Value(ex_70291), Value(0.6)}; call(G.mix_26, undefined, t161803, uint32_t(3)); }), add(({ const Value t161804[] = {Value(y_70288), Value(ey_70292), Value(0.6)}; call(G.mix_26, undefined, t161804, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_70291), Value((ey_70292 + 0.4))}), listed({({ const Value t161805[] = {Value(x_70287), Value(ex_70291), Value(0.94)}; call(G.mix_26, undefined, t161805, uint32_t(3)); }), Value(ey_70292)}), listed({Value(ex_70291), Value((ey_70292 - 0.4))}), listed({({ const Value t161806[] = {Value(x_70287), Value(ex_70291), Value(0.6)}; call(G.mix_26, undefined, t161806, uint32_t(3)); }), Value((num(({ const Value t161807[] = {Value(y_70288), Value(ey_70292), Value(0.6)}; call(G.mix_26, undefined, t161807, uint32_t(3)); })) - 0.45))}), listed({Value(x_70287), Value((y_70288 - 0.7))})}), ({ const Value t161808[] = {({ Value t161810 = G.BAND_2626; element(t161810, Jmod(({ double t161809 = (e_70285 * 3.0); (t161809 + (num(q2_70280->v) * 2.0)); }), 8.0)); })}; call(f3_70273, undefined, t161808, uint32_t(1)); }), Value(less(get(P14_70272, NM(191), SITE(106307)), Value(4.0), 1))}; invoke(t161801, NM(203), SITE(106308), t161802, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t161811 = P14_70272; ({ const Value t161812[] = {l_70278, get(T4_70271, NM(195), SITE(106309)), Value(0.8)}; invoke(t161811, NM(205), SITE(106310), t161812, uint32_t(3)); }); });
}
}
if ((less(({ const Value t161813 = G.WHEN_2632; ({ const Value t161814[] = {d_70275}; invoke(t161813, NM(2845), SITE(106311), t161814, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_70269, NM(190), SITE(106312)), NM(223), SITE(106313)), Value(0.4), 1))) {
(void)({ const Value t161815[] = {K_70269, get(i_70270, NM(81), SITE(106314)), get(i_70270, NM(74), SITE(106315)), Value(6.0), s2_70274, Value(70.0), made(SHAPE(1760), {Value(1.0)})}; call(G.crowd_2745, undefined, t161815, uint32_t(7)); });
}
return undefined;
}
// campers 91864
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value K_70509 = c[0]; Value i_70510 = c[1]; Value T4_70511 = c[2]; 
Value P14_70512 = ({ const Value t162453[] = {K_70509, T4_70511}; call(G.at6_2743, undefined, t162453, uint32_t(2)); }); Value f3_70513 = ({ const Value t162454[] = {K_70509}; call(G.near6_1913, undefined, t162454, uint32_t(1)); }); Value s2_70514 = get(i_70510, NM(72), SITE(106630)); const Value t162455 = K_70509; needObject(t162455); Value L2_70515 = get(t162455, NM(190), SITE(106631));
{ double e_70516 = 0.0;
for (; (e_70516 < 4.0); (e_70516 = (e_70516 + 1.0))) {
{
double a2_70517 = ({ double t162459 = ((-14.0) + (e_70516 * 8.0)); (t162459 + (2.0 * num(({ const Value t162457 = T4_70511; ({ const Value t162458[] = {Value(e_70516)}; invoke(t162457, NM(97), SITE(106632), t162458, uint32_t(1)); }); })))); }); Value q2_70518 = ({ Value t162461 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t162461, ({ const Value t162460[] = {add(Value(e_70516), s2_70514), Value(4.0)}; call(G.mod2_2693, undefined, t162460, uint32_t(2)); })); });
(void)({ const Value t162462 = P14_70512; ({ const Value t162463[] = {listed({listed({Value((a2_70517 - 2.3)), Value(0.0)}), listed({Value(a2_70517), Value(2.3)}), listed({Value((a2_70517 + 2.6)), Value(0.0)})}), ({ const Value t162464 = K_70509; ({ const Value t162465[] = {({ const Value t162466 = K_70509; ({ const Value t162467[] = {({ const Value t162468 = K_70509; ({ const Value t162469[] = {({ const Value t162470 = L2_70515; ({ const Value t162471[] = {q2_70518}; invoke(t162470, NM(229), SITE(106633), t162471, uint32_t(1)); }); }), get(L2_70515, NM(62), SITE(106634)), Value(0.14)}; invoke(t162468, NM(189), SITE(106635), t162469, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t162472[] = {K_70509}; call(G.eve3_2639, undefined, t162472, uint32_t(1)); }))))}; invoke(t162466, NM(189), SITE(106636), t162467, uint32_t(3)); }); })}; invoke(t162464, NM(188), SITE(106637), t162465, uint32_t(1)); }); })}; invoke(t162462, NM(203), SITE(106638), t162463, uint32_t(2)); }); });
(void)({ const Value t162473 = P14_70512; ({ const Value t162474[] = {listed({listed({Value((a2_70517 - 0.7)), Value(0.0)}), listed({Value(a2_70517), Value(1.5)}), listed({Value((a2_70517 + 0.6)), Value(0.0)})}), ({ const Value t162475[] = {({ const Value t162476 = K_70509; ({ const Value t162477[] = {q2_70518, G.BLACK19_2622, Value(0.3)}; invoke(t162476, NM(189), SITE(106639), t162477, uint32_t(3)); }); })}; call(f3_70513, undefined, t162475, uint32_t(1)); }), Value(false)}; invoke(t162473, NM(203), SITE(106640), t162474, uint32_t(3)); }); });
if (less(({ const Value t162478[] = {K_70509}; call(G.eve3_2639, undefined, t162478, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t162479[] = {K_70509, ({ const Value t162480 = P14_70512; ({ const Value t162481[] = {Value(a2_70517)}; invoke(t162480, NM(76), SITE(106641), t162481, uint32_t(1)); }); }), ({ const Value t162482 = P14_70512; ({ const Value t162483[] = {Value(1.0)}; invoke(t162482, NM(198), SITE(106642), t162483, uint32_t(1)); }); }), Value((3.0 * num(get(P14_70512, NM(191), SITE(106643))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t162484[] = {K_70509}; call(G.eve3_2639, undefined, t162484, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162479, uint32_t(6)); });
}
}
} }
(void)({ const Value t162485[] = {K_70509, P14_70512, Value(1.4), s2_70514}; call(G.fire3_2768, undefined, t162485, uint32_t(4)); });
(void)({ const Value t162486[] = {K_70509, add(get(i_70510, NM(81), SITE(106644)), Value(1.6)), Value((num(get(i_70510, NM(74), SITE(106645))) - 0.5)), Value(3.0), s2_70514, Value(5.0), made(SHAPE(1163), {TX(847), TX(909)})}; call(G.crowd_2745, undefined, t162486, uint32_t(7)); });
(void)({ const Value t162487[] = {K_70509, P14_70512, listed({listed({Value((-19.0)), Value(9.0), TX(2111)}), listed({Value(18.0), Value(8.0), TX(2150)}), listed({Value(22.0), Value(10.0), TX(2111)})}), s2_70514}; call(G.trees_2748, undefined, t162487, uint32_t(4)); });
(void)({ const Value t162488[] = {K_70509, add(get(i_70510, NM(81), SITE(106646)), Value(12.0)), get(i_70510, NM(74), SITE(106647)), TX(2110), Value((-1.0)), s2_70514}; call(G.park3_2746, undefined, t162488, uint32_t(6)); });
return undefined;
}
// schoolkids 92715
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K_71039 = c[0]; Value q2_71040 = c[1]; Value T4_71041 = c[2]; 
bool small9_71042 = less(({ const Value t163953 = T4_71041; ({ const Value t163954[] = {Value(5.0)}; invoke(t163953, NM(97), SITE(107433), t163954, uint32_t(1)); }); }), Value(0.45), 0); double n3_71043 = (2.0 + double(i32((num(({ const Value t163955 = T4_71041; ({ const Value t163956[] = {Value(3.0)}; invoke(t163955, NM(97), SITE(107434), t163956, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t163957[] = {K_71039, q2_71040, T4_71041, Value(n3_71043), Value(60.0), Value((small9_71042 ? 0.95 : 1.25)), Value(function(w11668, "", 4, {K_71039, q2_71040, Value(small9_71042)}, 2))}; call(G.walkers3_2786, undefined, t163957, uint32_t(7)); });
return undefined;
}
// higanbana 92834
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K_71122 = c[0]; Value q2_71123 = c[1]; Value T4_71124 = c[2]; 
Value P14_71125 = ({ const Value t164244[] = {K_71122, T4_71124}; call(G.at7_2782, undefined, t164244, uint32_t(2)); }); Value f3_71126 = ({ const Value t164245[] = {K_71122}; call(G.near6_1913, undefined, t164245, uint32_t(1)); }); Value a2_71127 = ({ const Value t164246 = G.WHEN_2632; ({ const Value t164247[] = {({ const Value t164248[] = {K_71122}; call(G.dayOf2_2627, undefined, t164248, uint32_t(1)); })}; invoke(t164246, NM(2849), SITE(107602), t164247, uint32_t(1)); }); }); Value red_71128 = ({ const Value t164249[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_71126, undefined, t164249, uint32_t(1)); }); Value l_71129 = Value(array()); double n3_71130 = 46.0;
if (less(a2_71127, Value(0.05), 0)) {
return ({ const Value t164250 = P14_71125; ({ const Value t164251[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t164252[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71126, undefined, t164252, uint32_t(1)); }), Value(1.0)}; invoke(t164250, NM(205), SITE(107603), t164251, uint32_t(3)); }); });
}
{ double e_71131 = 0.0;
for (; (e_71131 < n3_71130); (e_71131 = (e_71131 + 1.0))) {
(void)({ const Value t164254 = l_71129; ({ const Value t164255[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t164257 = e_71131; add(Value(t164257), ({ const Value t164256[] = {get(q2_71123, NM(78), SITE(107604)), Value(e_71131)}; call(G.hash_29, undefined, t164256, uint32_t(2)); })); }))) / n3_71130))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t164259 = e_71131; add(Value(t164259), ({ const Value t164258[] = {get(q2_71123, NM(78), SITE(107605)), Value(e_71131)}; call(G.hash_29, undefined, t164258, uint32_t(2)); })); }))) / n3_71130))), Value((0.4 + (0.12 * num(({ const Value t164260[] = {get(q2_71123, NM(78), SITE(107606)), Value(e_71131), Value(2.0)}; call(G.hash_29, undefined, t164260, uint32_t(3)); })))))})})}; invoke(t164254, NM(5), SITE(107607), t164255, uint32_t(1)); }); });
} }
(void)({ const Value t164261 = P14_71125; ({ const Value t164262[] = {l_71129, ({ const Value t164263[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71126, undefined, t164263, uint32_t(1)); }), Value(1.0)}; invoke(t164261, NM(205), SITE(107608), t164262, uint32_t(3)); }); });
for (Walk t164264(l_71129); t164264.next();) { const Value t164265 = listOf(t164264.now()); const Value t164266 = listOf(element(t164265, 0.0)); Value x_71132 = element(t164266, 0.0); const Value t164267 = listOf(element(t164265, 1.0)); Value y_71133 = element(t164267, 1.0);
{
(void)({ const Value t164268 = P14_71125; ({ const Value t164269[] = {listed({listed({Value((num(x_71132) - 0.15)), add(y_71133, Value(0.04))}), listed({Value((num(x_71132) - 0.1)), add(y_71133, Value(0.15))}), listed({x_71132, add(y_71133, Value(0.11))}), listed({add(x_71132, Value(0.1)), add(y_71133, Value(0.15))}), listed({add(x_71132, Value(0.15)), add(y_71133, Value(0.04))}), listed({x_71132, Value((num(y_71133) - 0.02))})}), red_71128, Value(false)}; invoke(t164268, NM(203), SITE(107609), t164269, uint32_t(3)); }); });
}
}
return undefined;
}
// manju 93131
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K_71356 = c[0]; Value q2_71357 = c[1]; Value T4_71358 = c[2]; 
Value P14_71359 = ({ const Value t164946[] = {K_71356, T4_71358}; call(G.at7_2782, undefined, t164946, uint32_t(2)); }); Value f3_71360 = ({ const Value t164947[] = {K_71356}; call(G.near6_1913, undefined, t164947, uint32_t(1)); });
(void)({ const Value t164948 = T4_71358; ({ const Value t164949[] = {get(T4_71358, NM(0), SITE(108005)), get(T4_71358, NM(33), SITE(108006)), Value(1.7)}; invoke(t164948, NM(281), SITE(108007), t164949, uint32_t(3)); }); });
(void)({ const Value t164950[] = {K_71356, P14_71359, Value(2.6), TX(7902), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_71357, NM(78), SITE(108008))}; call(G.stand3_2789, undefined, t164950, uint32_t(7)); });
{ double e_71361 = 0.0;
for (; (e_71361 < 3.0); (e_71361 = (e_71361 + 1.0))) {
(void)({ const Value t164952 = P14_71359; ({ const Value t164953[] = {Value((-0.9)), Value((0.86 + (e_71361 * 0.26))), Value(0.9), Value(0.24), ({ const Value t164954[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_71360, undefined, t164954, uint32_t(1)); })}; invoke(t164952, NM(204), SITE(108009), t164953, uint32_t(5)); }); });
} }
(void)({ const Value t164955[] = {K_71356, P14_71359, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_71357, NM(78), SITE(108010))}; call(G.steam_2688, undefined, t164955, uint32_t(8)); });
(void)({ const Value t164956 = K_71356; ({ const Value t164957[] = {add(get(q2_71357, NM(81), SITE(108011)), Value(0.7)), add(get(q2_71357, NM(74), SITE(108012)), Value(0.3)), ({ Obj* t164958 = object(4); copyInto(t164958, ({ const Value t164959 = K_71356; ({ const Value t164960[] = {get(q2_71357, NM(78), SITE(108013))}; invoke(t164959, NM(323), SITE(108014), t164960, uint32_t(1)); }); })); t164958->put(NM(102), TX(7868)); t164958->put(NM(115), Value(1.0)); t164958->put(NM(116), TX(1954)); Value{t164958}; })}; invoke(t164956, NM(96), SITE(108015), t164957, uint32_t(3)); }); });
if (less(({ const Value t164961 = T4_71358; ({ const Value t164962[] = {Value(1.0)}; invoke(t164961, NM(97), SITE(108016), t164962, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t164963 = (num(get(q2_71357, NM(81), SITE(108017))) - 1.9); double t164964 = (num(get(q2_71357, NM(74), SITE(108018))) - 0.2); Value t164965 = add(get(q2_71357, NM(78), SITE(108019)), Value(3.0)); f3476(K_71356, Value(t164963), Value(t164964), t164965, made(SHAPE(1774), {Value(1.0)})); });
}
return undefined;
}
// grow 95206
Value w11877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t166630 = c[0]; if (t166630.undef()) t166630 = Value(3.0); Value most_72116 = t166630; 
double n3_72117 = 0.0;
while (truthy(({ const Value t166631 = lengthOf(get(self, NM(2872), SITE(109029)), SITE(109030)); !truthy(t166631) ? t166631 : Value(less(Value(n3_72117), most_72116, 0)); }))) {
{
Value q2_72118 = ({ const Value t166632 = get(self, NM(2872), SITE(109031)); invoke(t166632, NM(200), SITE(109032), nullptr, uint32_t(0)); });
(void)({ const Value t166633 = self; ({ const Value t166634[] = {q2_72118}; invoke(t166633, NM(817), SITE(109033), t166634, uint32_t(1)); }); });
(n3_72117 = (n3_72117 + 1.0));
}
}
if (truthy(n3_72117)) {
(void)({ const Value t166635 = get(self, NM(278), SITE(109034)); ({ const Value t166636[] = {get(self, NM(2352), SITE(109035))}; invoke(t166635, NM(2878), SITE(109036), t166636, uint32_t(1)); }); });
}
return Value(n3_72117);
}
// plant 96383
Value w11978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_72621 = c[0]; Value name_72622 = c[1]; Value pick7_72623 = c[2]; 
Value G14_72624 = element(get(K_72621, NM(239), SITE(109575)), name_72622);
if (!truthy(G14_72624)) {
return null;
}
return ({ const Value t167398 = ({ const Value t167394 = self; ({ const Value t167395[] = {add(TX(2250), name_72622), pick7_72623, Value(function(w11979, "", 1, {G14_72624, pick7_72623, K_72621, self}, 2))}; invoke(t167394, NM(1564), SITE(109576), t167395, uint32_t(3)); }); }); !truthy(t167398) ? t167398 : ({ const Value t167396 = self; ({ const Value t167397[] = {name_72622, pick7_72623}; invoke(t167396, NM(1981), SITE(109577), t167397, uint32_t(2)); }); }); });
}
// function 96790
Value w12074(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_73020 = c.fn->held_()[0]; const Value F6_73025 = c.fn->held_()[1]; const Value s2_73049 = c.fn->held_()[2]; const Value side7_73046 = c.fn->held_()[3];  Value v_73050 = c[0]; 
return ({ const Value t168238 = self; ({ const Value t168239[] = {h4_73020, ({ const Value t168240[] = {s2_73049}; call(F6_73025, undefined, t168240, uint32_t(1)); }), Value((num(side7_73046) * num(({ const Value t168241 = v_73050; truthy(t168241) ? t168241 : Value(0.01); }))))}; invoke(t168238, NM(209), SITE(110128), t168239, uint32_t(3)); }); });
}
// function 96982
Value w12114(const Call& c) { Globals& G = *now_; (void)c;   const Value d_73286 = c.fn->held_()[0];  Value side7_73329 = c[0]; Value s2_73330 = c[1]; Value z_73331 = c[2]; 
double h4_73332 = f12112(s2_73330, d_73286); Value c2_73333 = (less(side7_73329, Value(0.0), 0) ? get(d_73286, NM(1584), SITE(110272)) : Value((63.7 - num(get(d_73286, NM(1584), SITE(110273))))));
return ({ const Value t168538[] = {z_73331, Value((num(c2_73333) - h4_73332)), add(c2_73333, Value(h4_73332))}; call(G.clamp_25, undefined, t168538, uint32_t(3)); });
}
// function 96997
Value w12119(const Call& c) { (void)c;   const double l_73348 = num(c.fn->held_()[0]);  Value v_73349 = c[0]; 
return Value((num(v_73349) / l_73348));
}
// function 97050
Value w12134(const Call& c) { (void)c;   const Value f3_73436 = c.fn->held_()[0];  Value q2_73439 = c[0]; 
return Value((({ Value t168616 = get(f3_73436, NM(81), SITE(110308)); less(t168616, Value((num(get(q2_73439, NM(100), SITE(110309))) - 0.05)), 1); }) && ({ Value t168617 = get(f3_73436, NM(81), SITE(110310)); less(t168617, add(get(q2_73439, NM(169), SITE(110311)), Value(0.05)), 0); })));
}
// function 97147
Value w12166(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0]; const Value e_73583 = c.fn->held_()[1];  Value f3_73584 = c[0]; 
return add(({ const Value t168824[] = {f3_73584}; call(o_73579, undefined, t168824, uint32_t(1)); }), e_73583);
}
// pools 97204
Value w12200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73680 = c[0]; Value h4_73681 = c[1]; Value Q_73682 = c[2]; Value l_73683 = c[3]; const Value t168917 = c[4]; needObject(t168917); Value z_73684 = get(t168917, NM(74), SITE(110530)); Value a2_73685 = c[5]; Value b_73686 = c[6]; 
double G14_73687 = 90.0; const Value t168918 = k_73680; needObject(t168918); Value L2_73688 = get(t168918, NM(190), SITE(110531)); Value F6_73689 = get(t168918, NM(247), SITE(110532)); Value pt_73690 = get(t168918, NM(2903), SITE(110533)); Value x02_73691 = (less(get(Q_73682, NM(77), SITE(110536)), Value(0.0), 0) ? a2_73685 : Value((num(({ Value t168919 = get(h4_73681, NM(100), SITE(110534)); add(t168919, get(h4_73681, NM(169), SITE(110535))); })) - num(b_73686)))); Value x12_73692 = (less(get(Q_73682, NM(77), SITE(110539)), Value(0.0), 0) ? b_73686 : Value((num(({ Value t168920 = get(h4_73681, NM(100), SITE(110537)); add(t168920, get(h4_73681, NM(169), SITE(110538))); })) - num(a2_73685))));
{ double i_73693 = std::floor((num(x02_73691) / G14_73687));
for (; ({ double t168922 = i_73693; (t168922 <= std::ceil((num(x12_73692) / G14_73687))); }); (i_73693 = (i_73693 + 1.0))) {
{
if (less(({ const Value t168923[] = {get(Q_73682, NM(72), SITE(110540)), Value(7660.0), Value(i_73693)}; call(G.hash_29, undefined, t168923, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_73694 = ((i_73693 + 0.5) * G14_73687); double wd_73695 = (16.0 + (12.0 * num(({ const Value t168924[] = {get(Q_73682, NM(72), SITE(110541)), Value(7661.0), Value(i_73693)}; call(G.hash_29, undefined, t168924, uint32_t(3)); }))));
if ((((less(Value(X_73694), x02_73691, 0) || less(Value(X_73694), x12_73692, 3)) || less(Value((X_73694 - wd_73695)), ({ const Value t168925 = Q_73682; ({ const Value t168926[] = {z_73684}; invoke(t168925, NM(100), SITE(110542), t168926, uint32_t(1)); }); }), 0)) || less(Value((X_73694 + wd_73695)), ({ const Value t168927 = Q_73682; ({ const Value t168928[] = {z_73684}; invoke(t168927, NM(169), SITE(110543), t168928, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_73696 = ({ Value t168929 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t168929, Jmod(std::fabs(i_73693), 3.0)); }); Value s2_73697 = ({ const Value t168930 = Q_73682; ({ const Value t168931[] = {Value(X_73694)}; invoke(t168930, NM(81), SITE(110544), t168931, uint32_t(1)); }); }); Value f3_73698 = ({ const Value t168932[] = {s2_73697}; call(F6_73689, undefined, t168932, uint32_t(1)); }); Value o_73699 = ({ const Value t168933 = self; ({ const Value t168934[] = {get(Q_73682, NM(77), SITE(110545)), f3_73698, z_73684}; invoke(t168933, NM(367), SITE(110546), t168934, uint32_t(3)); }); }); Value c2_73701 = f12201(Value(0.0), 0.0, (-0.22), pt_73690, f3_73698, o_73699);
{ double e_73707 = 0.0;
for (; (e_73707 < 18.0); (e_73707 = (e_73707 + 1.0))) {
{
double p_73708 = ((e_73707 / 18.0) * 6.2832); double q2_73709 = (((e_73707 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t168936 = L2_73688; ({ const Value t168937[] = {c2_73701, f12201(Value(p_73708), wd_73695, (-0.22), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), wd_73695, (-0.22), pt_73690, f3_73698, o_73699), c2_73701, ({ const Value t168938[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73696, Value(0.42)}; call(G.mixc5_2957, undefined, t168938, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t168939[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73696, Value(0.3)}; call(G.mixc5_2957, undefined, t168939, uint32_t(3)); })}; invoke(t168936, NM(1588), SITE(110547), t168937, uint32_t(11)); }); });
(void)({ const Value t168940 = L2_73688; ({ const Value t168941[] = {f12201(Value(p_73708), wd_73695, (-0.2), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), wd_73695, (-0.2), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), (wd_73695 + 0.8), (-0.1), pt_73690, f3_73698, o_73699), f12201(Value(p_73708), (wd_73695 + 0.8), (-0.1), pt_73690, f3_73698, o_73699), ({ const Value t168942[] = {col_73696, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc5_2957, undefined, t168942, uint32_t(3)); }), Value(2.0)}; invoke(t168940, NM(1588), SITE(110548), t168941, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(110549)))) {
for (Walk t168943(listed({Value(0.0), Value(1.57)})); t168943.next();) { Value e_73710 = t168943.now();
(void)({ const Value t168944 = self; ({ const Value t168945[] = {f12201(e_73710, wd_73695, 0.0, pt_73690, f3_73698, o_73699), f12201(add(e_73710, Value(3.1416)), wd_73695, 0.0, pt_73690, f3_73698, o_73699), f12201(add(e_73710, Value(3.1416)), (wd_73695 * 0.8), 9.0, pt_73690, f3_73698, o_73699), f12201(e_73710, (wd_73695 * 0.8), 9.0, pt_73690, f3_73698, o_73699), col_73696, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t168944, NM(805), SITE(110550), t168945, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// constructor 97604
Value w12253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M6_73998 = c[0]; Value id_73999 = c[1]; Value q2_74000 = c[2]; 
(void)({ const Value t169433[] = {M6_73998, id_73999, q2_74000}; superCall(self, c.fn, t169433, uint32_t(3), fresh); });
(void)({ const double t169434 = (G.SHEET_2956 / 2.0); set(self, NM(2915), Value(t169434), SITE(111049)); t169434; });
return self;
}
// boards9 99772
Value w12364(const Call& c) { (void)c;     Value m3_74409 = c[0]; Value a2_74410 = c[1]; Value b_74411 = c[2]; 
Value l_74412 = Value(array());
{ double X_74413 = 100.0;
for (; ({ double t170200 = X_74413; (t170200 < (num(get(m3_74409, NM(1668), SITE(111520))) - 20.0)); }); (void)(X_74413 = (X_74413 + 100.0))) {
(void)({ const Value t170201 = l_74412; ({ const Value t170202[] = {listed({Value(X_74413), add(Value(X_74413), TX(1586)), Value(0.0)})}; invoke(t170201, NM(5), SITE(111521), t170202, uint32_t(1)); }); });
} }
for (Walk t170203(listed({Value(100.0), Value(50.0)})); t170203.next();) { Value q2_74414 = t170203.now();
if (({ double t170204 = (num(get(m3_74409, NM(82), SITE(111522))) - num(q2_74414)); less(Value(t170204), add(get(m3_74409, NM(1668), SITE(111523)), Value(20.0)), 1); })) {
(void)({ const Value t170205 = l_74412; ({ const Value t170206[] = {listed({Value((num(get(m3_74409, NM(82), SITE(111524))) - num(q2_74414))), add(q2_74414, TX(1586)), Value(1.0)})}; invoke(t170205, NM(5), SITE(111525), t170206, uint32_t(1)); }); });
}
}
return ({ const Value t170207 = l_74412; ({ const Value t170208[] = {Value(function(w12365, "", 1, {m3_74409, a2_74410, b_74411}, 2))}; invoke(t170207, NM(4), SITE(111526), t170208, uint32_t(1)); }); });
}
// left_ 100116
Value w12383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74477 = c[0]; Value z_74478 = c[1]; 
Value h4_74479 = ({ const Value t170422 = self; ({ const Value t170423[] = {X_74477, z_74478}; invoke(t170422, NM(2937), SITE(111730), t170423, uint32_t(2)); }); });
return ((less(z_74478, Value(30.0), 1) && less(z_74478, Value(230.0), 0)) ? f3515(get(self, NM(32), SITE(111731)), X_74477, z_74478, h4_74479) : h4_74479);
}
// function 100344
Value w12429(const Call& c) { (void)c;   const double s0_74694 = num(c.fn->held_()[0]); const double S03_74604 = num(c.fn->held_()[1]); const Value side7_74657 = c.fn->held_()[2];  Value e_74724 = c[0]; 
return listed({Value((num(add(Value(s0_74694), get(e_74724, NM(81), SITE(112183)))) - S03_74604)), Value((num(side7_74657) * num(get(e_74724, NM(74), SITE(112184)))))});
}
// function 100443
Value w12456(const Call& c) { (void)c;   const Value s2_74833 = c.fn->held_()[0]; const Value step3_74819 = c.fn->held_()[1];  Value q2_74836 = c[0]; 
return Value((({ Value t171269 = add(s2_74833, Value((num(step3_74819) / 2.0))); less(t171269, get(q2_74836, NM(81), SITE(112449)), 1); }) && ({ Value t171270 = add(s2_74833, Value((num(step3_74819) / 2.0))); less(t171270, get(q2_74836, NM(82), SITE(112450)), 0); })));
}
// function 100526
Value w12468(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74901 = c[0]; 
return Value((({ Value t171295 = X_74897->v; less(t171295, get(q2_74901, NM(81), SITE(112479)), 1); }) && ({ Value t171296 = X_74897->v; less(t171296, get(q2_74901, NM(82), SITE(112480)), 0); })));
}
// function 101113
Value w12563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_75521 = c.fn->held_()[0]; const Value sg_75546 = c.fn->held_()[1]; const Value out7_75522 = c.fn->held_()[2]; const Value off3_75528 = c.fn->held_()[3];  Value m3_75549 = c[0]; Value b_75550 = c[1]; 
Value p_75551 = ({ const Value t172496 = self; ({ const Value t172497[] = {Value(({ Value t172498 = add(get(i_75521, NM(76), SITE(113791)), Value(25.0)); (num(t172498) - (num(sg_75546) * num(m3_75549))); })), out7_75522}; invoke(t172496, NM(199), SITE(113792), t172497, uint32_t(2)); }); }); Value o_75552 = ({ const Value t172499[] = {p_75551, ({ Value t172500 = f12560(p_75551, i_75521, off3_75528); add(t172500, Value((num(sg_75546) * num(b_75550)))); })}; call(G.bow2_2864, undefined, t172499, uint32_t(2)); });
return listed({({ Value t172501 = get(p_75551, NM(0), SITE(113793)); add(t172501, Value((num(get(p_75551, NM(99), SITE(113794))) * num(o_75552)))); }), Value(({ Value t172502 = get(p_75551, NM(176), SITE(113795)); (num(t172502) - num(get(out7_75522, NM(33), SITE(113796)))); })), ({ Value t172503 = get(p_75551, NM(74), SITE(113797)); add(t172503, Value((num(get(p_75551, NM(86), SITE(113798))) * num(o_75552)))); })});
}
// hi 101543
double f12601(Value e_75755) { 
return ({ Value t173164 = get(e_75755, NM(574), SITE(114513)); (num(t173164) / num(get(e_75755, NM(176), SITE(114514)))); });
}
// bx 102718
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value x02_75961 = c[0]; Value y02_75962 = c[1]; Value x12_75963 = c[2]; Value y12_75964 = c[3]; Value t173457 = c[4]; if (t173457.undef()) t173457 = Value(0.0); Value r_75965 = t173457; 
return ({ const Value t173458[] = {listed({x02_75961, y02_75962, r_75965}), listed({x12_75963, y02_75962, r_75965}), listed({x12_75963, y12_75964, r_75965}), listed({x02_75961, y12_75964, r_75965})}; call(G.pp_3161, undefined, t173458, uint32_t(4)); });
}
// nose 105834
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76557 = c[0]; 
(void)({ const Value t176534 = P14_76557; ({ const Value t176535[] = {({ const Value t176536[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176536, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.3), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t176534, NM(192), SITE(115554), t176535, uint32_t(4)); }); });
(void)({ const Value t176537 = P14_76557; ({ const Value t176538[] = {({ const Value t176539[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176539, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t176537, NM(156), SITE(115555), t176538, uint32_t(4)); }); });
for (Walk t176540(listed({Value(36.0)})); t176540.next();) { Value x_76558 = t176540.now();
(void)({ const Value t176541[] = {P14_76557, ({ const Value t176542[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3162, undefined, t176542, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one5_3205, undefined, t176541, uint32_t(5)); });
}
(void)f4077(P14_76557, TX(1430), undefined);
return undefined;
}
// face 106195
Value w12926(const Call& c) { (void)c;     Value P14_76630 = c[0]; 
(void)({ const Value t176981 = P14_76630; ({ const Value t176982[] = {TX(8225), TX(2349), Value(0.92)}; invoke(t176981, NM(154), SITE(115691), t176982, uint32_t(3)); }); });
(void)({ const Value t176983 = P14_76630; ({ const Value t176984[] = {TX(8226), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t176983, NM(154), SITE(115692), t176984, uint32_t(3)); }); });
return undefined;
}
// tyre 106358
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76654 = c[0]; Value r_76655 = c[1]; Value w_76656 = c[2]; Value t177166 = c[3]; if (t177166.undef()) t177166 = Value(0.0); Value y_76657 = t177166; 
Value d_76658 = ({ const Value t177167[] = {Value(((-num(w_76656)) / 2.0)), y_76657, Value((num(w_76656) / 2.0)), add(y_76657, Value((2.0 * num(r_76655)))), Value((num(w_76656) * 0.45))}; call(G.bx_3162, undefined, t177167, uint32_t(5)); });
(void)({ const Value t177168 = P14_76654; ({ const Value t177169[] = {d_76658, TX(2338)}; invoke(t177168, NM(154), SITE(115753), t177169, uint32_t(2)); }); });
(void)({ const Value t177170 = P14_76654; ({ const Value t177171[] = {d_76658, Value(((-num(w_76656)) / 2.0)), Value((num(w_76656) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t177170, NM(1708), SITE(115754), t177171, uint32_t(4)); }); });
if (less(w_76656, Value(8.0), 1)) {
{ double i_76659 = 1.0;
for (; (i_76659 < 9.0); (i_76659 = (i_76659 + 1.0))) {
(void)({ const Value t177173 = P14_76654; ({ const Value t177174[] = {glue({TX(2295), Value((num(w_76656) * 0.12)), TX(25), add(y_76657, Value((({ double t177175 = (num(r_76655) * 2.0); (t177175 * i_76659); }) / 9.0))), TX(2296), Value((num(w_76656) * 0.42)), TX(25), add(add(y_76657, Value((({ double t177176 = (num(r_76655) * 2.0); (t177176 * i_76659); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1408), Value(0.7)}; invoke(t177173, NM(1709), SITE(115755), t177174, uint32_t(4)); }); });
} }
}
return undefined;
}
// back 107108
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76807 = c[0]; 
(void)({ const Value t178190[] = {P14_76807, ({ const Value t178191[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178191, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one5_3205, undefined, t178190, uint32_t(5)); });
(void)({ const Value t178192[] = {P14_76807, ({ const Value t178193[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan_3164, undefined, t178193, uint32_t(5)); }), Value(function(w12985, "", 0, {P14_76807}, 2))}; call(G.inside7_3169, undefined, t178192, uint32_t(3)); });
(void)({ const Value t178194 = P14_76807; ({ const Value t178195[] = {({ const Value t178196[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_3164, undefined, t178196, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178194, NM(154), SITE(116106), t178195, uint32_t(2)); }); });
for (Walk t178197(listed({Value(26.0)})); t178197.next();) { Value x_76808 = t178197.now();
{
(void)({ const Value t178198 = P14_76807; ({ const Value t178199[] = {({ const Value t178200[] = {x_76808, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3163, undefined, t178200, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t178198, NM(169), SITE(116107), t178199, uint32_t(2)); }); });
(void)({ const Value t178201 = P14_76807; ({ const Value t178202[] = {({ const Value t178203[] = {x_76808, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3163, undefined, t178203, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t178201, NM(169), SITE(116108), t178202, uint32_t(3)); }); });
}
}
(void)({ const Value t178204[] = {P14_76807, TX(23), ({ const Value t178205[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178205, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178204, uint32_t(3)); });
(void)({ const Value t178206[] = {P14_76807, TX(1711), ({ const Value t178207[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3162, undefined, t178207, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178206, uint32_t(3)); });
(void)({ const Value t178208 = P14_76807; ({ const Value t178209[] = {TX(1405), ({ const Value t178210[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3162, undefined, t178210, uint32_t(5)); })}; invoke(t178208, NM(217), SITE(116109), t178209, uint32_t(2)); }); });
return undefined;
}
// moontail 107185
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76817 = c[0]; Value w_76818 = c[1]; Value y_76819 = c[2]; 
Value d_76820 = ({ const Value t178239[] = {Value((-num(w_76818))), y_76819, w_76818, add(y_76819, Value(18.0)), Value(3.0)}; call(G.bx_3162, undefined, t178239, uint32_t(5)); });
(void)({ const Value t178240 = P14_76817; ({ const Value t178241[] = {d_76820, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t178240, NM(154), SITE(116116), t178241, uint32_t(2)); }); });
(void)({ const Value t178242 = P14_76817; ({ const Value t178243[] = {d_76820, y_76819, add(y_76819, Value(18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178242, NM(192), SITE(116117), t178243, uint32_t(4)); }); });
(void)({ const Value t178244[] = {P14_76817, TX(23), ({ const Value t178245[] = {Value((num(w_76818) - 42.0)), add(y_76819, Value(5.0)), Value((num(w_76818) - 6.0)), add(y_76819, Value(13.0)), Value(3.0)}; call(G.bx_3162, undefined, t178245, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178244, uint32_t(3)); });
(void)({ const Value t178246[] = {P14_76817, TX(1711), ({ const Value t178247[] = {Value((num(w_76818) - 54.0)), add(y_76819, Value(5.0)), Value((num(w_76818) - 47.0)), add(y_76819, Value(13.0)), Value(2.0)}; call(G.bx_3162, undefined, t178247, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178246, uint32_t(3)); });
(void)({ const Value t178248 = P14_76817; ({ const Value t178249[] = {TX(2329), ({ const Value t178250[] = {Value((num(w_76818) - 72.0)), add(y_76819, Value(6.0)), Value((num(w_76818) - 60.0)), add(y_76819, Value(12.0)), Value(2.0)}; call(G.bx_3162, undefined, t178250, uint32_t(5)); })}; invoke(t178248, NM(217), SITE(116118), t178249, uint32_t(2)); }); });
return undefined;
}
// nose 107258
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76845 = c[0]; 
(void)({ const Value t178324[] = {P14_76845, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3284, undefined, t178324, uint32_t(5)); });
(void)({ Value t178325 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4056(P14_76845, t178325, TX(35), made(SHAPE(596), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t178326 = P14_76845; ({ const Value t178327[] = {TX(8314), Value(3.0), TX(1339), Value(1.0)}; invoke(t178326, NM(156), SITE(116143), t178327, uint32_t(4)); }); });
(void)({ Value t178329 = ({ const Value t178328[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3162, undefined, t178328, uint32_t(5)); }); f4036(P14_76845, t178329, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t178330 = P14_76845; ({ const Value t178331[] = {({ const Value t178332[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3163, undefined, t178332, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t178330, NM(1709), SITE(116144), t178331, uint32_t(4)); }); });
(void)({ const Value t178333 = P14_76845; ({ const Value t178334[] = {TX(1711), ({ const Value t178335[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t178335, uint32_t(5)); })}; invoke(t178333, NM(217), SITE(116145), t178334, uint32_t(2)); }); });
(void)({ const Value t178336[] = {P14_76845, Value(82.0), Value(94.0), TX(2318), Value(102.0), Value(94.0)}; call(G.bump2_5881, undefined, t178336, uint32_t(6)); });
for (Walk t178337(listed({Value(30.0), Value(62.0)})); t178337.next();) { Value x_76846 = t178337.now();
{
(void)({ const Value t178338 = P14_76845; ({ const Value t178339[] = {({ const Value t178340[] = {Value((num(x_76846) - 7.0)), Value(288.0), add(x_76846, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3162, undefined, t178340, uint32_t(5)); }), TX(1408)}; invoke(t178338, NM(169), SITE(116146), t178339, uint32_t(2)); }); });
(void)({ const Value t178341 = P14_76845; ({ const Value t178342[] = {({ const Value t178343[] = {Value((num(x_76846) - 5.4)), Value(289.4), add(x_76846, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3162, undefined, t178343, uint32_t(5)); }), TX(1591)}; invoke(t178341, NM(169), SITE(116147), t178342, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 107640
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76914 = c[0]; 
(void)({ const Value t178745[] = {P14_76914, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3284, undefined, t178745, uint32_t(5)); });
(void)({ const Value t178746[] = {P14_76914, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3281, undefined, t178746, uint32_t(5)); });
(void)({ const Value t178747[] = {P14_76914, ({ const Value t178748[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3162, undefined, t178748, uint32_t(4)); }), Value(function(w13035, "", 0, {P14_76914}, 2))}; call(G.inside7_3169, undefined, t178747, uint32_t(3)); });
for (Walk t178749(listed({Value(40.0), Value(84.0)})); t178749.next();) { Value x_76915 = t178749.now();
{
(void)({ const Value t178750 = P14_76914; ({ const Value t178751[] = {({ const Value t178752[] = {Value((num(x_76915) - 9.0)), Value(312.0), add(x_76915, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3162, undefined, t178752, uint32_t(5)); }), TX(1408)}; invoke(t178750, NM(169), SITE(116263), t178751, uint32_t(2)); }); });
(void)({ const Value t178753 = P14_76914; ({ const Value t178754[] = {({ const Value t178755[] = {Value((num(x_76915) - 7.0)), Value(313.4), add(x_76915, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3162, undefined, t178755, uint32_t(5)); }), TX(1591)}; invoke(t178753, NM(169), SITE(116264), t178754, uint32_t(2)); }); });
}
}
return undefined;
}
// paint2 109975
Value w13138(const Call& c) { (void)c;     Value P14_77560 = c[0]; Value d_77561 = c[1]; Value w_77562 = c[2]; Value y02_77563 = c[3]; Value y12_77564 = c[4]; Value belt2_77565 = c[5]; 
(void)({ const Value t183420 = P14_77560; ({ const Value t183421[] = {d_77561}; invoke(t183420, NM(154), SITE(117865), t183421, uint32_t(1)); }); });
(void)({ const Value t183422 = P14_77560; ({ const Value t183423[] = {d_77561, y02_77563, y12_77564, listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value((({ double t183424 = (num(belt2_77565) - num(y02_77563)); (t183424 / (num(y12_77564) - num(y02_77563))); }) * 0.8)), TX(1430), Value(0.0)}), listed({Value(({ double t183425 = (num(belt2_77565) - num(y02_77563)); (t183425 / (num(y12_77564) - num(y02_77563))); })), TX(1339), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t183426 = (num(belt2_77565) - num(y02_77563)); (t183426 / (num(y12_77564) - num(y02_77563))); }) + 0.12))), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183422, NM(192), SITE(117866), t183423, uint32_t(4)); }); });
(void)({ const Value t183427 = P14_77560; ({ const Value t183428[] = {d_77561, Value(((-num(w_77562)) / 2.0)), Value((num(w_77562) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.62)}), listed({Value(0.1), TX(1621), Value(0.16)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.9), TX(1621), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.62)})})}; invoke(t183427, NM(1708), SITE(117867), t183428, uint32_t(4)); }); });
return undefined;
}
// spoke2 110000
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77586 = c[0]; const Value t183456 = listOf(c[1]); const Value t183457 = listOf(element(t183456, 0.0)); Value a2_77587 = element(t183457, 0.0); Value b_77588 = element(t183457, 1.0); const Value t183458 = listOf(element(t183456, 1.0)); Value c2_77589 = element(t183458, 0.0); Value d_77590 = element(t183458, 1.0); Value w_77591 = c[2]; Value v_77592 = c[3]; Value col_77593 = c[4]; 
double l_77594 = ({ double t183459 = (num(c2_77589) - num(a2_77587)); Jhypot(t183459, (num(d_77590) - num(b_77588))); }); double x_77595 = (((-(num(d_77590) - num(b_77588))) / l_77594) / 2.0); double y_77596 = (((num(c2_77589) - num(a2_77587)) / l_77594) / 2.0); Value q2_77597 = glue({TX(2295), ({ const Value t183460[] = {add(a2_77587, Value((x_77595 * num(w_77591))))}; call(G.R_3312, undefined, t183460, uint32_t(1)); }), TX(25), ({ const Value t183461[] = {add(b_77588, Value((y_77596 * num(w_77591))))}; call(G.R_3312, undefined, t183461, uint32_t(1)); }), TX(2296), ({ const Value t183462[] = {add(c2_77589, Value((x_77595 * num(v_77592))))}; call(G.R_3312, undefined, t183462, uint32_t(1)); }), TX(25), ({ const Value t183463[] = {add(d_77590, Value((y_77596 * num(v_77592))))}; call(G.R_3312, undefined, t183463, uint32_t(1)); }), TX(2296), ({ const Value t183464[] = {Value((num(c2_77589) - (x_77595 * num(v_77592))))}; call(G.R_3312, undefined, t183464, uint32_t(1)); }), TX(25), ({ const Value t183465[] = {Value((num(d_77590) - (y_77596 * num(v_77592))))}; call(G.R_3312, undefined, t183465, uint32_t(1)); }), TX(2296), ({ const Value t183466[] = {Value((num(a2_77587) - (x_77595 * num(w_77591))))}; call(G.R_3312, undefined, t183466, uint32_t(1)); }), TX(25), ({ const Value t183467[] = {Value((num(b_77588) - (y_77596 * num(w_77591))))}; call(G.R_3312, undefined, t183467, uint32_t(1)); }), TX(2297)});
(void)({ const Value t183468 = P14_77586; ({ const Value t183469[] = {q2_77597, col_77593}; invoke(t183468, NM(154), SITE(117879), t183469, uint32_t(2)); }); });
(void)({ const Value t183470 = P14_77586; ({ const Value t183471[] = {q2_77597, Value(0.3), TX(1408), Value(0.5)}; invoke(t183470, NM(156), SITE(117880), t183471, uint32_t(4)); }); });
return undefined;
}
// function 110029
Value w13152(const Call& c) { (void)c;   const Value a2_77624 = c.fn->held_()[0]; const Value n3_77631 = c.fn->held_()[1];  Value p_77637 = c[0]; Value i_77638 = c[1]; 
Value q2_77639 = element(a2_77624, Jmax(0.0, (num(i_77638) - 1.0))); Value v_77640 = element(a2_77624, ({ double t183549 = (num(n3_77631) - 1.0); Jmin(t183549, num(add(i_77638, Value(1.0)))); })); double l_77641 = ({ const double t183553 = ({ double t183552 = ({ Value t183550 = element(v_77640, 0.0); (num(t183550) - num(element(q2_77639, 0.0))); }); Jhypot(t183552, ({ Value t183551 = element(v_77640, 1.0); (num(t183551) - num(element(q2_77639, 1.0))); })); }); truthy(t183553) ? t183553 : 1.0; });
return listed({Value((({ Value t183554 = element(v_77640, 0.0); (num(t183554) - num(element(q2_77639, 0.0))); }) / l_77641)), Value((({ Value t183555 = element(v_77640, 1.0); (num(t183555) - num(element(q2_77639, 1.0))); }) / l_77641))});
}
// bonnet 111829
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77963 = c[0]; 
(void)({ const Value t187286 = P14_77963; ({ const Value t187287[] = {({ const Value t187288[] = {TX(9979)}; call(G.run4_3319, undefined, t187288, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187286, NM(1709), SITE(119152), t187287, uint32_t(4)); }); });
(void)({ const Value t187289 = P14_77963; ({ const Value t187290[] = {({ const Value t187291[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187291, uint32_t(3)); }), TX(2317)}; invoke(t187289, NM(169), SITE(119153), t187290, uint32_t(2)); }); });
(void)({ const Value t187292 = P14_77963; ({ const Value t187293[] = {({ const Value t187294[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187294, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187292, NM(1710), SITE(119154), t187293, uint32_t(4)); }); });
(void)({ const Value t187295 = P14_77963; ({ const Value t187296[] = {({ const Value t187297[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187297, uint32_t(3)); }), TX(2317)}; invoke(t187295, NM(169), SITE(119155), t187296, uint32_t(2)); }); });
(void)({ const Value t187298 = P14_77963; ({ const Value t187299[] = {({ const Value t187300[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187300, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187298, NM(1710), SITE(119156), t187299, uint32_t(4)); }); });
Value h4_77964 = ({ const Value t187301[] = {TX(9980)}; call(G.half2_3316, undefined, t187301, uint32_t(1)); });
(void)({ const Value t187302 = P14_77963; ({ const Value t187303[] = {h4_77964, TX(1407)}; invoke(t187302, NM(154), SITE(119157), t187303, uint32_t(2)); }); });
(void)({ const Value t187304 = P14_77963; ({ const Value t187305[] = {h4_77964, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t187304, NM(192), SITE(119158), t187305, uint32_t(4)); }); });
(void)({ const Value t187306 = P14_77963; ({ const Value t187307[] = {h4_77964, Value(0.4), TX(1408), Value(0.5)}; invoke(t187306, NM(156), SITE(119159), t187307, uint32_t(4)); }); });
return undefined;
}
// draw 115129
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78793 = c[0]; 
Value d_78794 = TX(11121);
(void)({ const Value t192965 = P14_78793; ({ const Value t192966[] = {d_78794, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t192965, NM(154), SITE(121332), t192966, uint32_t(2)); }); });
(void)({ const Value t192967 = P14_78793; ({ const Value t192968[] = {d_78794, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t192967, NM(192), SITE(121333), t192968, uint32_t(4)); }); });
(void)({ const Value t192969 = P14_78793; ({ const Value t192970[] = {d_78794, Value(0.45), TX(1408), Value(0.8)}; invoke(t192969, NM(156), SITE(121334), t192970, uint32_t(4)); }); });
(void)({ const Value t192971[] = {P14_78793, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3413, undefined, t192971, uint32_t(5)); });
Value p_78795 = TX(11122);
(void)({ const Value t192972 = P14_78793; ({ const Value t192973[] = {p_78795, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t192972, NM(154), SITE(121335), t192973, uint32_t(2)); }); });
(void)({ const Value t192974 = P14_78793; ({ const Value t192975[] = {p_78795, Value(0.35), TX(1408), Value(0.8)}; invoke(t192974, NM(156), SITE(121336), t192975, uint32_t(4)); }); });
{ double i_78796 = (-3.0);
for (; (i_78796 < 4.0); (i_78796 = (i_78796 + 1.0))) {
(void)({ const Value t192977 = P14_78793; ({ const Value t192978[] = {glue({TX(2295), Value(((-2.6) + (i_78796 * 0.3))), TX(25), Value((i_78796 * 0.9)), TX(2296), Value((4.0 - (std::fabs(i_78796) * 0.4))), TX(25), Value(((i_78796 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t192977, NM(156), SITE(121337), t192978, uint32_t(4)); }); });
} }
return undefined;
}
// dash 115469
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78875 = c[0]; 
(void)({ const Value t193532[] = {P14_78875, TX(11233), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193532, uint32_t(5)); });
(void)({ const Value t193533 = P14_78875; ({ const Value t193534[] = {TX(11234), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193533, NM(154), SITE(121555), t193534, uint32_t(2)); }); });
(void)({ const Value t193535 = P14_78875; ({ const Value t193536[] = {TX(11235), TX(1408)}; invoke(t193535, NM(169), SITE(121556), t193536, uint32_t(2)); }); });
(void)({ const Value t193537 = P14_78875; ({ const Value t193538[] = {TX(11236), Value(0.4), TX(1408), Value(0.7)}; invoke(t193537, NM(1709), SITE(121557), t193538, uint32_t(4)); }); });
(void)({ const Value t193539 = P14_78875; ({ const Value t193540[] = {({ const Value t193541[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193541, uint32_t(5)); }), TX(1408)}; invoke(t193539, NM(169), SITE(121558), t193540, uint32_t(2)); }); });
(void)({ const Value t193542 = P14_78875; ({ const Value t193543[] = {({ const Value t193544[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3402, undefined, t193544, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t193542, NM(169), SITE(121559), t193543, uint32_t(2)); }); });
(void)({ const Value t193545 = P14_78875; ({ const Value t193546[] = {({ const Value t193547[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193547, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t193545, NM(1709), SITE(121560), t193546, uint32_t(4)); }); });
(void)({ const Value t193548 = P14_78875; ({ const Value t193549[] = {TX(11237), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t193548, NM(169), SITE(121561), t193549, uint32_t(2)); }); });
Value h4_78876 = TX(11238);
(void)({ const Value t193550 = P14_78875; ({ const Value t193551[] = {h4_78876, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t193550, NM(169), SITE(121562), t193551, uint32_t(2)); }); });
(void)({ const Value t193552 = P14_78875; ({ const Value t193553[] = {h4_78876, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t193552, NM(1710), SITE(121563), t193553, uint32_t(4)); }); });
(void)({ const Value t193554 = P14_78875; ({ const Value t193555[] = {h4_78876, Value(0.35), TX(1408), Value(0.8)}; invoke(t193554, NM(1709), SITE(121564), t193555, uint32_t(4)); }); });
(void)({ const Value t193556 = P14_78875; ({ const Value t193557[] = {TX(11239), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t193556, NM(169), SITE(121565), t193557, uint32_t(2)); }); });
(void)({ const Value t193558 = P14_78875; ({ const Value t193559[] = {({ const Value t193560[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3403, undefined, t193560, uint32_t(3)); }), TX(1408)}; invoke(t193558, NM(154), SITE(121566), t193559, uint32_t(2)); }); });
(void)({ const Value t193561 = P14_78875; ({ const Value t193562[] = {({ const Value t193563[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193563, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t193561, NM(154), SITE(121567), t193562, uint32_t(2)); }); });
(void)({ const Value t193564 = P14_78875; ({ const Value t193565[] = {({ const Value t193566[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193566, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193564, NM(192), SITE(121568), t193565, uint32_t(4)); }); });
(void)({ const Value t193567 = P14_78875; ({ const Value t193568[] = {({ const Value t193569[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3403, undefined, t193569, uint32_t(3)); }), TX(1408)}; invoke(t193567, NM(154), SITE(121569), t193568, uint32_t(2)); }); });
Value b_78877 = TX(11240);
(void)({ const Value t193570 = P14_78875; ({ const Value t193571[] = {b_78877, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t193570, NM(169), SITE(121570), t193571, uint32_t(2)); }); });
(void)({ const Value t193572 = P14_78875; ({ const Value t193573[] = {b_78877, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193572, NM(1710), SITE(121571), t193573, uint32_t(4)); }); });
(void)({ const Value t193574 = P14_78875; ({ const Value t193575[] = {b_78877, Value(0.35), TX(1408), Value(0.8)}; invoke(t193574, NM(1709), SITE(121572), t193575, uint32_t(4)); }); });
for (Walk t193576(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t193576.next();) { const Value t193577 = listOf(t193576.now()); Value x_78878 = element(t193577, 0.0); Value y_78879 = element(t193577, 1.0);
{
(void)({ const Value t193578 = P14_78875; ({ const Value t193579[] = {({ const Value t193580[] = {x_78878, y_78879, Value(2.9)}; call(G.el_3403, undefined, t193580, uint32_t(3)); }), TX(1408)}; invoke(t193578, NM(169), SITE(121573), t193579, uint32_t(2)); }); });
(void)({ const Value t193581 = P14_78875; ({ const Value t193582[] = {({ const Value t193583[] = {x_78878, y_78879, Value(2.5)}; call(G.el_3403, undefined, t193583, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193581, NM(1709), SITE(121574), t193582, uint32_t(4)); }); });
(void)({ const Value t193584 = P14_78875; ({ const Value t193585[] = {({ const Value t193586[] = {x_78878, y_78879, Value(1.6)}; call(G.el_3403, undefined, t193586, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193584, NM(169), SITE(121575), t193585, uint32_t(2)); }); });
(void)({ const Value t193587 = P14_78875; ({ const Value t193588[] = {({ const Value t193589[] = {x_78878, y_78879, Value(1.6)}; call(G.el_3403, undefined, t193589, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t193587, NM(1709), SITE(121576), t193588, uint32_t(4)); }); });
}
}
(void)({ const Value t193590[] = {P14_78875, Value((-56.0)), Value((-21.0)), Value((-96.0)), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193590, uint32_t(7)); });
(void)({ const Value t193591[] = {P14_78875, Value(56.0), Value((-21.0)), Value(96.0), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193591, uint32_t(7)); });
return undefined;
}
// mesh 115725
Value w13387(const Call& c) { (void)c;     Value P14_78941 = c[0]; Value x02_78942 = c[1]; Value x12_78943 = c[2]; Value y02_78944 = c[3]; Value y12_78945 = c[4]; Value t193963 = c[5]; if (t193963.undef()) t193963 = Value(3.0); Value n3_78946 = t193963; Value t193964 = c[6]; if (t193964.undef()) t193964 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_78947 = t193964; Value t193965 = c[7]; if (t193965.undef()) t193965 = Value(0.55); Value a2_78948 = t193965; 
{ Box* x_78949 = box(Value((num(x02_78942) - (num(y12_78945) - num(y02_78944)))));
for (bool t193966 = false;; t193966 = true) { if (t193966) { x_78949 = box(x_78949->v); (void)(x_78949->v = add(x_78949->v, n3_78946));
 } if (!less(x_78949->v, x12_78943, 0)) break;
{

(void)f13388(y02_78944, y12_78945, x02_78942, x_78949, y12_78945, y02_78944, x12_78943, P14_78941, col_78947, a2_78948);
(void)f13388(y12_78945, y02_78944, x02_78942, x_78949, y12_78945, y02_78944, x12_78943, P14_78941, col_78947, a2_78948);
}
} }
return undefined;
}
// rear 116419
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79157 = c[0]; 
Value D9_79158 = ({ const Value t195199[] = {G.B39_3437}; call(G.sym_3368, undefined, t195199, uint32_t(1)); });
(void)({ const Value t195200 = P14_79157; ({ const Value t195201[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t195200, NM(513), SITE(122203), t195201, uint32_t(3)); }); });
(void)({ const Value t195202[] = {P14_79157, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t195202, uint32_t(4)); });
(void)({ const Value t195203 = P14_79157; ({ const Value t195204[] = {D9_79158}; invoke(t195203, NM(154), SITE(122204), t195204, uint32_t(1)); }); });
(void)({ const Value t195205[] = {P14_79157, D9_79158, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3372, undefined, t195205, uint32_t(5)); });
(void)({ const Value t195206[] = {P14_79157, D9_79158, Value(52.0), Value(60.0), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t195206, uint32_t(7)); });
(void)({ const Value t195207[] = {P14_79157, D9_79158, Value(32.0), Value(38.0), Value(43.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t195207, uint32_t(7)); });
Value W6_79159 = TX(11566);
(void)({ const Value t195208[] = {P14_79157, W6_79159, TX(11567), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t195208, uint32_t(6)); });
{ double y_79164 = 109.0;
for (; (y_79164 < 133.0); (void)(y_79164 = (y_79164 + 2.0))) {
(void)({ const Value t195210 = P14_79157; ({ const Value t195211[] = {glue({TX(2295), Value((-(56.4 - ((y_79164 - 109.0) * 0.37)))), TX(25), Value(y_79164), TX(2314), Value((y_79164 - 1.4)), TX(183), Value((56.4 - ((y_79164 - 109.0) * 0.37))), TX(25), Value(y_79164)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t195210, NM(156), SITE(122205), t195211, uint32_t(4)); }); });
} }
(void)({ const Value t195212 = P14_79157; ({ const Value t195213[] = {TX(11568), Value(0.4), TX(2299), Value(0.35)}; invoke(t195212, NM(1709), SITE(122206), t195213, uint32_t(4)); }); });
(void)({ const Value t195214 = P14_79157; ({ const Value t195215[] = {TX(11569), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195214, NM(192), SITE(122207), t195215, uint32_t(4)); }); });
Value K_79160 = TX(11570);
(void)({ const Value t195216 = P14_79157; ({ const Value t195217[] = {TX(11571), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t195216, NM(192), SITE(122208), t195217, uint32_t(4)); }); });
(void)({ const Value t195218 = P14_79157; ({ const Value t195219[] = {TX(11572), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.34)})})}; invoke(t195218, NM(192), SITE(122209), t195219, uint32_t(4)); }); });
(void)({ const Value t195220 = P14_79157; ({ const Value t195221[] = {K_79160, Value(0.55), TX(2299), Value(0.85)}; invoke(t195220, NM(1709), SITE(122210), t195221, uint32_t(4)); }); });
(void)({ const Value t195222 = P14_79157; ({ const Value t195223[] = {TX(11573), Value(0.35), TX(2299), Value(0.4)}; invoke(t195222, NM(156), SITE(122211), t195223, uint32_t(4)); }); });
(void)({ const Value t195224 = P14_79157; ({ const Value t195225[] = {({ const Value t195226[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3370, undefined, t195226, uint32_t(3)); }), TX(1400)}; invoke(t195224, NM(154), SITE(122212), t195225, uint32_t(2)); }); });
(void)({ const Value t195227 = P14_79157; ({ const Value t195228[] = {({ const Value t195229[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3370, undefined, t195229, uint32_t(3)); }), TX(2336)}; invoke(t195227, NM(154), SITE(122213), t195228, uint32_t(2)); }); });
(void)({ const Value t195230 = P14_79157; ({ const Value t195231[] = {({ const Value t195232[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t195232, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195230, NM(154), SITE(122214), t195231, uint32_t(3)); }); });
Value L2_79161 = TX(11574);
(void)({ const Value t195233 = P14_79157; ({ const Value t195234[] = {L2_79161, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t195233, NM(169), SITE(122215), t195234, uint32_t(2)); }); });
(void)({ const Value t195235 = P14_79157; ({ const Value t195236[] = {TX(23), TX(11575), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t195235, NM(217), SITE(122216), t195236, uint32_t(3)); }); });
(void)({ const Value t195237 = P14_79157; ({ const Value t195238[] = {TX(1711), TX(11576), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t195237, NM(217), SITE(122217), t195238, uint32_t(3)); }); });
(void)({ const Value t195239 = P14_79157; ({ const Value t195240[] = {TX(2329), TX(11577), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t195239, NM(217), SITE(122218), t195240, uint32_t(3)); }); });
{ double y_79165 = 75.0;
for (; (y_79165 < 84.0); (void)(y_79165 = (y_79165 + 1.4))) {
(void)({ const Value t195242 = P14_79157; ({ const Value t195243[] = {glue({TX(2295), Value((47.0 + ((y_79165 - 73.0) * 0.4))), TX(25), Value(y_79165), TX(11578), Value((y_79165 + 1.0))}), Value(0.2), TX(1408), Value(0.35)}; invoke(t195242, NM(1709), SITE(122219), t195243, uint32_t(4)); }); });
} }
(void)({ const Value t195244 = P14_79157; ({ const Value t195245[] = {L2_79161, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t195244, NM(1710), SITE(122220), t195245, uint32_t(4)); }); });
(void)({ const Value t195246 = P14_79157; ({ const Value t195247[] = {L2_79161, Value(0.5), TX(2299), Value(0.85)}; invoke(t195246, NM(1709), SITE(122221), t195247, uint32_t(4)); }); });
(void)({ const Value t195248 = P14_79157; ({ const Value t195249[] = {TX(11579), Value(0.5), TX(2299), Value(0.7)}; invoke(t195248, NM(1709), SITE(122222), t195249, uint32_t(4)); }); });
(void)({ const Value t195250 = P14_79157; ({ const Value t195251[] = {TX(11580), Value(0.4), TX(2299), Value(0.5)}; invoke(t195250, NM(1709), SITE(122223), t195251, uint32_t(4)); }); });
(void)({ const Value t195252 = P14_79157; ({ const Value t195253[] = {TX(11581), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195252, NM(1710), SITE(122224), t195253, uint32_t(4)); }); });
Value N8_79162 = TX(11582);
(void)({ const Value t195254 = P14_79157; ({ const Value t195255[] = {N8_79162, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t195254, NM(192), SITE(122225), t195255, uint32_t(4)); }); });
(void)({ const Value t195256 = P14_79157; ({ const Value t195257[] = {TX(11583), Value(0.4), TX(2299), Value(0.6)}; invoke(t195256, NM(156), SITE(122226), t195257, uint32_t(4)); }); });
(void)({ const Value t195258 = P14_79157; ({ const Value t195259[] = {({ const Value t195260[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box6_3371, undefined, t195260, uint32_t(5)); }), TX(1408)}; invoke(t195258, NM(154), SITE(122227), t195259, uint32_t(2)); }); });
for (Walk t195261(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t195261.next();) { Value x_79166 = t195261.now();
(void)({ const Value t195262 = P14_79157; ({ const Value t195263[] = {({ const Value t195264[] = {x_79166, Value(44.6), Value(1.0), Value(1.9)}; call(G.box6_3371, undefined, t195264, uint32_t(4)); }), TX(1400)}; invoke(t195262, NM(154), SITE(122228), t195263, uint32_t(2)); }); });
}
(void)({ const Value t195265 = P14_79157; ({ const Value t195266[] = {TX(11584), Value(0.35), TX(2299), Value(0.45)}; invoke(t195265, NM(156), SITE(122229), t195266, uint32_t(4)); }); });
(void)({ const Value t195267 = P14_79157; ({ const Value t195268[] = {TX(11585), Value(0.4), TX(2299), Value(0.45)}; invoke(t195267, NM(1709), SITE(122230), t195268, uint32_t(4)); }); });
(void)({ const Value t195269 = P14_79157; ({ const Value t195270[] = {TX(11586), Value(0.5), TX(1621), Value(0.8)}; invoke(t195269, NM(156), SITE(122231), t195270, uint32_t(4)); }); });
(void)({ const Value t195271 = P14_79157; ({ const Value t195272[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t195271, NM(542), SITE(122232), t195272, uint32_t(4)); }); });
(void)({ const Value t195273 = P14_79157; ({ const Value t195274[] = {TX(11587), TX(1408)}; invoke(t195273, NM(154), SITE(122233), t195274, uint32_t(2)); }); });
(void)({ const Value t195275 = P14_79157; ({ const Value t195276[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t195275, NM(709), SITE(122234), t195276, uint32_t(5)); }); });
Value G14_79163 = TX(11588);
(void)({ const Value t195277 = P14_79157; ({ const Value t195278[] = {({ const Value t195279[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box6_3371, undefined, t195279, uint32_t(4)); }), TX(1400)}; invoke(t195277, NM(154), SITE(122235), t195278, uint32_t(2)); }); });
(void)({ const Value t195280 = P14_79157; ({ const Value t195281[] = {G14_79163}; invoke(t195280, NM(154), SITE(122236), t195281, uint32_t(1)); }); });
(void)({ const Value t195282 = P14_79157; ({ const Value t195283[] = {G14_79163, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t195282, NM(192), SITE(122237), t195283, uint32_t(4)); }); });
(void)({ const Value t195284 = P14_79157; ({ const Value t195285[] = {G14_79163, Value(0.4), TX(2299), Value(0.65)}; invoke(t195284, NM(156), SITE(122238), t195285, uint32_t(4)); }); });
(void)({ const Value t195286 = P14_79157; ({ const Value t195287[] = {TX(1405), TX(11589)}; invoke(t195286, NM(217), SITE(122239), t195287, uint32_t(2)); }); });
if (!truthy(get(get(P14_79157, NM(80), SITE(122240)), NM(946), SITE(122241)))) {
{
Value U2_79167 = TX(11590); Value T4_79168 = TX(11591);
(void)({ const Value t195288 = P14_79157; ({ const Value t195289[] = {T4_79168}; invoke(t195288, NM(154), SITE(122242), t195289, uint32_t(1)); }); });
(void)({ const Value t195290 = P14_79157; ({ const Value t195291[] = {T4_79168, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t195290, NM(192), SITE(122243), t195291, uint32_t(4)); }); });
(void)({ const Value t195292 = P14_79157; ({ const Value t195293[] = {T4_79168, Value(0.35), TX(2299), Value(0.6)}; invoke(t195292, NM(156), SITE(122244), t195293, uint32_t(4)); }); });
(void)({ const Value t195294 = P14_79157; ({ const Value t195295[] = {U2_79167}; invoke(t195294, NM(169), SITE(122245), t195295, uint32_t(1)); }); });
(void)({ const Value t195296 = P14_79157; ({ const Value t195297[] = {U2_79167, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t195296, NM(1710), SITE(122246), t195297, uint32_t(4)); }); });
(void)({ const Value t195298 = P14_79157; ({ const Value t195299[] = {TX(11592), Value(0.3), TX(2299), Value(0.35)}; invoke(t195298, NM(1709), SITE(122247), t195299, uint32_t(4)); }); });
(void)({ const Value t195300 = P14_79157; ({ const Value t195301[] = {U2_79167, Value(0.4), TX(2299), Value(0.65)}; invoke(t195300, NM(1709), SITE(122248), t195301, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 117101
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79350 = c[0]; 
Value D9_79351 = ({ const Value t196389[] = {G.B43_3447}; call(G.sym_3368, undefined, t196389, uint32_t(1)); });
(void)({ const Value t196390 = P14_79350; ({ const Value t196391[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t196390, NM(513), SITE(122674), t196391, uint32_t(3)); }); });
(void)({ const Value t196392[] = {P14_79350, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t196392, uint32_t(4)); });
(void)({ const Value t196393 = P14_79350; ({ const Value t196394[] = {D9_79351}; invoke(t196393, NM(154), SITE(122675), t196394, uint32_t(1)); }); });
(void)({ const Value t196395[] = {P14_79350, D9_79351, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3372, undefined, t196395, uint32_t(5)); });
(void)({ const Value t196396 = P14_79350; ({ const Value t196397[] = {TX(11798), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t196396, NM(169), SITE(122676), t196397, uint32_t(2)); }); });
(void)({ const Value t196398 = P14_79350; ({ const Value t196399[] = {TX(11799), Value(0.5), TX(2299), Value(0.5)}; invoke(t196398, NM(1709), SITE(122677), t196399, uint32_t(4)); }); });
Value W6_79352 = TX(11800);
(void)({ const Value t196400[] = {P14_79350, W6_79352, TX(11801), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3375, undefined, t196400, uint32_t(6)); });
(void)({ const Value t196401 = P14_79350; ({ const Value t196402[] = {W6_79352, Value(0.5), TX(2304), Value(0.85)}; invoke(t196401, NM(156), SITE(122678), t196402, uint32_t(4)); }); });
{ double y_79359 = 99.4;
for (; (y_79359 < 115.0); (void)(y_79359 = (y_79359 + 2.4))) {
(void)({ const Value t196404 = P14_79350; ({ const Value t196405[] = {glue({TX(2295), Value((-(54.0 - ((y_79359 - 97.0) * 0.7)))), TX(25), Value(y_79359), TX(2314), Value((y_79359 + 1.4)), TX(183), Value((54.0 - ((y_79359 - 97.0) * 0.7))), TX(25), Value(y_79359)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t196404, NM(156), SITE(122679), t196405, uint32_t(4)); }); });
} }
(void)({ const Value t196406 = P14_79350; ({ const Value t196407[] = {TX(11802), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196406, NM(192), SITE(122680), t196407, uint32_t(4)); }); });
(void)({ const Value t196408 = P14_79350; ({ const Value t196409[] = {TX(11803), Value(0.9), TX(1408), Value(0.85)}; invoke(t196408, NM(156), SITE(122681), t196409, uint32_t(4)); }); });
(void)({ const Value t196410 = P14_79350; ({ const Value t196411[] = {TX(11804), Value(0.5), TX(2299), Value(0.7)}; invoke(t196410, NM(1709), SITE(122682), t196411, uint32_t(4)); }); });
(void)({ const Value t196412 = P14_79350; ({ const Value t196413[] = {TX(1405), TX(11805), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t196412, NM(217), SITE(122683), t196413, uint32_t(3)); }); });
(void)({ const Value t196414 = P14_79350; ({ const Value t196415[] = {TX(11806), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196414, NM(1710), SITE(122684), t196415, uint32_t(4)); }); });
(void)({ const Value t196416 = P14_79350; ({ const Value t196417[] = {TX(11807), Value(0.5), TX(2299), Value(0.6)}; invoke(t196416, NM(1709), SITE(122685), t196417, uint32_t(4)); }); });
(void)({ const Value t196418 = P14_79350; ({ const Value t196419[] = {({ const Value t196420[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196420, uint32_t(4)); }), TX(1407)}; invoke(t196418, NM(154), SITE(122686), t196419, uint32_t(2)); }); });
(void)({ const Value t196421 = P14_79350; ({ const Value t196422[] = {({ const Value t196423[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3370, undefined, t196423, uint32_t(4)); }), TX(1430)}; invoke(t196421, NM(154), SITE(122687), t196422, uint32_t(2)); }); });
(void)({ const Value t196424 = P14_79350; ({ const Value t196425[] = {({ const Value t196426[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196426, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196424, NM(156), SITE(122688), t196425, uint32_t(4)); }); });
(void)({ const Value t196427 = P14_79350; ({ const Value t196428[] = {({ const Value t196429[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3370, undefined, t196429, uint32_t(4)); }), TX(1407)}; invoke(t196427, NM(154), SITE(122689), t196428, uint32_t(2)); }); });
Value R3_79353 = TX(11808);
(void)({ const Value t196430 = P14_79350; ({ const Value t196431[] = {R3_79353, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.14)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t196430, NM(192), SITE(122690), t196431, uint32_t(4)); }); });
(void)({ const Value t196432 = P14_79350; ({ const Value t196433[] = {R3_79353, Value(0.4), TX(2299), Value(0.45)}; invoke(t196432, NM(156), SITE(122691), t196433, uint32_t(4)); }); });
(void)({ const Value t196434 = P14_79350; ({ const Value t196435[] = {({ const Value t196436[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box6_3371, undefined, t196436, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196434, NM(154), SITE(122692), t196435, uint32_t(3)); }); });
(void)({ const Value t196437 = P14_79350; ({ const Value t196438[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196437, NM(542), SITE(122693), t196438, uint32_t(4)); }); });
(void)({ const Value t196439 = P14_79350; ({ const Value t196440[] = {TX(11809), Value(0.4), TX(2299), Value(0.5)}; invoke(t196439, NM(156), SITE(122694), t196440, uint32_t(4)); }); });
(void)({ const Value t196441 = P14_79350; ({ const Value t196442[] = {TX(11810), Value(0.35), TX(2299), Value(0.4)}; invoke(t196441, NM(1709), SITE(122695), t196442, uint32_t(4)); }); });
Value L2_79354 = TX(11811);
(void)({ const Value t196443 = P14_79350; ({ const Value t196444[] = {L2_79354, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t196443, NM(169), SITE(122696), t196444, uint32_t(2)); }); });
(void)({ const Value t196445 = P14_79350; ({ const Value t196446[] = {TX(23), TX(11812), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t196445, NM(217), SITE(122697), t196446, uint32_t(3)); }); });
(void)({ const Value t196447 = P14_79350; ({ const Value t196448[] = {TX(23), TX(11813), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t196447, NM(217), SITE(122698), t196448, uint32_t(3)); }); });
(void)({ const Value t196449 = P14_79350; ({ const Value t196450[] = {TX(1711), TX(11814), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t196449, NM(217), SITE(122699), t196450, uint32_t(3)); }); });
{ double x_79360 = 57.0;
for (; (x_79360 < 80.0); (void)(x_79360 = (x_79360 + 2.2))) {
(void)({ const Value t196452 = P14_79350; ({ const Value t196453[] = {glue({TX(2295), Value(x_79360), TX(11815), Value((x_79360 - 0.6)), TX(11816)}), Value(0.22), TX(1408), Value(0.4)}; invoke(t196452, NM(1709), SITE(122700), t196453, uint32_t(4)); }); });
} }
(void)({ const Value t196454 = P14_79350; ({ const Value t196455[] = {L2_79354, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t196454, NM(1710), SITE(122701), t196455, uint32_t(4)); }); });
(void)({ const Value t196456 = P14_79350; ({ const Value t196457[] = {L2_79354, Value(0.5), TX(2299), Value(0.85)}; invoke(t196456, NM(1709), SITE(122702), t196457, uint32_t(4)); }); });
Value M6_79355 = TX(11817);
(void)({ const Value t196458 = P14_79350; ({ const Value t196459[] = {M6_79355, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t196458, NM(169), SITE(122703), t196459, uint32_t(2)); }); });
for (Walk t196460(listed({M6_79355})); t196460.next();) { Value q2_79361 = t196460.now();
{
(void)({ const Value t196461[] = {P14_79350, q2_79361, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196461, uint32_t(10)); });
}
}
if (truthy(({ const bool t196462 = !truthy(get(get(P14_79350, NM(80), SITE(122704)), NM(946), SITE(122705))); t196462 ? Value(t196462) : Value(1.0); }))) {
{
Value N8_79362 = TX(11818);
(void)({ const Value t196463[] = {P14_79350, N8_79362, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196463, uint32_t(10)); });
}
}
(void)({ const Value t196464 = P14_79350; ({ const Value t196465[] = {TX(11819), TX(1408)}; invoke(t196464, NM(169), SITE(122706), t196465, uint32_t(2)); }); });
(void)({ const Value t196466 = P14_79350; ({ const Value t196467[] = {TX(11819), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t196466, NM(1709), SITE(122707), t196467, uint32_t(4)); }); });
(void)({ const Value t196468 = P14_79350; ({ const Value t196469[] = {M6_79355, Value(0.55), TX(2299), Value(0.85)}; invoke(t196468, NM(1709), SITE(122708), t196469, uint32_t(4)); }); });
Value U2_79356 = ({ const Value t196470[] = {TX(11820)}; call(G.sym_3368, undefined, t196470, uint32_t(1)); });
(void)({ const Value t196471 = P14_79350; ({ const Value t196472[] = {U2_79356, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196471, NM(154), SITE(122709), t196472, uint32_t(2)); }); });
(void)({ const Value t196473[] = {P14_79350, U2_79356, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3449, undefined, t196473, uint32_t(10)); });
(void)({ const Value t196474 = P14_79350; ({ const Value t196475[] = {U2_79356, Value(0.5), TX(2299), Value(0.8)}; invoke(t196474, NM(156), SITE(122710), t196475, uint32_t(4)); }); });
Value T4_79357 = ({ const Value t196476[] = {TX(11821)}; call(G.sym_3368, undefined, t196476, uint32_t(1)); });
(void)({ const Value t196477 = P14_79350; ({ const Value t196478[] = {T4_79357, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196477, NM(154), SITE(122711), t196478, uint32_t(2)); }); });
(void)({ const Value t196479 = P14_79350; ({ const Value t196480[] = {T4_79357, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t196479, NM(192), SITE(122712), t196480, uint32_t(4)); }); });
(void)({ const Value t196481 = P14_79350; ({ const Value t196482[] = {T4_79357, Value(0.35), TX(1408), Value(0.9)}; invoke(t196481, NM(156), SITE(122713), t196482, uint32_t(4)); }); });
(void)({ const Value t196483 = P14_79350; ({ const Value t196484[] = {TX(2329), TX(11822), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t196483, NM(217), SITE(122714), t196484, uint32_t(3)); }); });
(void)({ const Value t196485 = P14_79350; ({ const Value t196486[] = {TX(11822), Value(0.35), TX(1408), Value(0.9)}; invoke(t196485, NM(1709), SITE(122715), t196486, uint32_t(4)); }); });
Value Q_79358 = TX(11823);
(void)({ const Value t196487 = P14_79350; ({ const Value t196488[] = {Q_79358, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196487, NM(154), SITE(122716), t196488, uint32_t(2)); }); });
(void)({ const Value t196489 = P14_79350; ({ const Value t196490[] = {Q_79358, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t196489, NM(192), SITE(122717), t196490, uint32_t(4)); }); });
(void)({ const Value t196491 = P14_79350; ({ const Value t196492[] = {Q_79358, Value(0.4), TX(1408), Value(0.9)}; invoke(t196491, NM(156), SITE(122718), t196492, uint32_t(4)); }); });
for (Walk t196493(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t196493.next();) { const Value t196494 = listOf(t196493.now()); Value x_79363 = element(t196494, 0.0); Value y_79364 = element(t196494, 1.0);
(void)({ const Value t196495 = P14_79350; ({ const Value t196496[] = {x_79363, y_79364, Value(4.7), Value(4.7), Value(false)}; invoke(t196495, NM(709), SITE(122719), t196496, uint32_t(5)); }); });
}
(void)({ const Value t196497 = P14_79350; ({ const Value t196498[] = {TX(11824), Value(0.4), TX(2299), Value(0.26)}; invoke(t196497, NM(1709), SITE(122720), t196498, uint32_t(4)); }); });
return undefined;
}
// one7 120757
Value f13692(Value q2_80685, Value i_80686, Box* was_80683, Value gl_80681, Value O2_80680) { 
if (({ Value t202611 = was_80683->v; !equal(t202611, get(i_80686, NM(93), SITE(125395))); })) {
(void)({ const Value t202612 = gl_80681; ({ const Value t202613[] = {(was_80683->v = get(i_80686, NM(93), SITE(125396)))}; invoke(t202612, NM(887), SITE(125397), t202613, uint32_t(1)); }); });
}
(void)({ const Value t202614 = gl_80681; ({ const Value t202615[] = {TX(2292), ({ const Value t202616[] = {q2_80685}; call(O2_80680, undefined, t202616, uint32_t(1)); })}; invoke(t202614, NM(150), SITE(125398), t202615, uint32_t(2)); }); });
(void)({ const Value t202617 = gl_80681; ({ const Value t202618[] = {get(i_80686, NM(191), SITE(125399))}; invoke(t202617, NM(271), SITE(125400), t202618, uint32_t(1)); }); });
return undefined;
}
// r 121744
Value w13756(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81200 = c.fn->held_()[0]; const Value v_81204 = c.fn->held_()[1];  Value n3_81206 = c[0]; 
return ({ const Value t204100[] = {get(w_81200, NM(72), SITE(126662)), add(Value(964.0), n3_81206), get(v_81204, NM(78), SITE(126663))}; call(G.hash_29, undefined, t204100, uint32_t(3)); });
}
// sc0 121973
Value w13783(const Call& c) { (void)c;     Value A3_81399 = c[0]; 
return ({ const Value t204433 = get(get(A3_81399, NM(1698), SITE(126952)), NM(263), SITE(126953)); invoke(t204433, NM(1114), SITE(126954), nullptr, uint32_t(0)); });
}
// unit 121974
Value w13784(const Call& c) { (void)c;     Value c2_81400 = c[0]; 
return listed({Value((num(element(c2_81400, 0.0)) / 255.0)), Value((num(element(c2_81400, 1.0)) / 255.0)), Value((num(element(c2_81400, 2.0)) / 255.0))});
}
// all6 122483
Value f13837(Value edge5_81657, Value gl_81651, Value O2_81648, Value lit6_81647) { 
for (Walk t205447(edge5_81657); t205447.next();) { Value q2_81669 = t205447.now();
{
(void)({ const Value t205448 = gl_81651; ({ const Value t205449[] = {TX(2292), ({ const Value t205450[] = {q2_81669}; call(O2_81648, undefined, t205450, uint32_t(1)); })}; invoke(t205448, NM(150), SITE(127860), t205449, uint32_t(2)); }); });
for (Walk t205451(get(q2_81669, NM(413), SITE(127861))); t205451.next();) { Value i_81670 = t205451.now();
if (truthy(({ Value t205453; t205453 = ({ const Value t205454 = i_81670; if (t205454.none()) goto L205452; get(t205454, NM(417), SITE(127862)); }); L205452: t205453; }))) {
(void)f13833(i_81670, gl_81651, lit6_81647);
}
}
}
}
return undefined;
}
// paint 123362
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82159 = c[0]; const Value t206411 = c[1]; needObject(t206411); Value tone3_82160 = get(t206411, NM(248), SITE(128755)); Value t206412 = get(t206411, NM(280), SITE(128756)); if (t206412.undef()) t206412 = Value(0.0); Value glow3_82161 = t206412; Value t206413 = get(t206411, NM(171), SITE(128757)); if (t206413.undef()) t206413 = Value(1.0); Value on13_82162 = t206413; Value kc_82163 = get(t206411, NM(3120), SITE(128758)); Value k_82164 = get(t206411, NM(107), SITE(128759)); Value hid_82165 = get(t206411, NM(1645), SITE(128760)); 
Value p_82166 = get(self, NM(571), SITE(128761));
(void)({ const Value t206414 = x_82159; set(p_82166, NM(0), t206414, SITE(128762)); t206414; });
(void)({ const Value t206415 = k_82164; set(p_82166, NM(107), t206415, SITE(128763)); t206415; });
(void)({ const Value t206416 = kc_82163; set(p_82166, NM(3120), t206416, SITE(128764)); t206416; });
(void)({ const Value t206417 = self; invoke(t206417, NM(830), SITE(128765), nullptr, uint32_t(0)); });
Value ink_82168 = Value(function(w13940, "ink", 3, {tone3_82160, glow3_82161}, 2));
(void)({ const Value t206418 = Value(array()); set(self, NM(1203), t206418, SITE(128766)); t206418; });
for (Walk t206419(get(self, NM(190), SITE(128767))); t206419.next();) { Value c2_82178 = t206419.now();
{
if (truthy(({ Value t206421; t206421 = ({ const Value t206422 = hid_82165; if (t206422.none()) goto L206420; ({ const Value t206423[] = {c2_82178}; call(t206422, undefined, t206423, uint32_t(1)); }); }); L206420: t206421; }))) {
continue;
}
if (truthy(get(c2_82178, NM(513), SITE(128768)))) {
{
(void)({ const Value t206427 = listed({f13940(({ const Value t206424 = get(c2_82178, NM(820), SITE(128769)); truthy(t206424) ? t206424 : TX(196); }), undefined, undefined, tone3_82160, glow3_82161), ({ Value t206426 = ({ const Value t206425 = get(c2_82178, NM(1467), SITE(128770)); truthy(t206425) ? t206425 : TX(196); }); f13940(t206426, get(c2_82178, NM(1467), SITE(128771)), undefined, tone3_82160, glow3_82161); })}); set(c2_82178, NM(1189), t206427, SITE(128772)); t206427; });
continue;
}
}
const Value t206428 = c2_82178; needObject(t206428); Value X_82179 = get(t206428, NM(0), SITE(128773)); Value Y_82180 = get(t206428, NM(198), SITE(128774)); Value r_82181 = get(t206428, NM(97), SITE(128775)); Value I2_82182 = ({ const Value t206430 = ({ Value t206429 = get(c2_82178, NM(196), SITE(128776)); f13940(t206429, get(c2_82178, NM(86), SITE(128777)), undefined, tone3_82160, glow3_82161); }); set(c2_82178, NM(2428), t206430, SITE(128778)); t206430; }); Value N8_82183 = ({ const Value t206431 = get(c2_82178, NM(86), SITE(128779)); truthy(t206431) ? t206431 : (truthy(get(c2_82178, NM(3123), SITE(128781))) ? null : get(c2_82178, NM(196), SITE(128780))); }); Value F6_82184 = get(c2_82178, NM(3123), SITE(128782));
(void)({ const Value t206435 = listed({({ Value t206433 = get(c2_82178, NM(3124), SITE(128783)); f13940(t206433, (truthy(glow3_82161) ? ({ const Value t206432 = get(c2_82178, NM(3125), SITE(128784)); truthy(t206432) ? t206432 : get(c2_82178, NM(3124), SITE(128785)); }) : null), undefined, tone3_82160, glow3_82161); }), f13940((truthy(({ const Value t206434 = get(c2_82178, NM(3123), SITE(128786)); truthy(t206434) ? t206434 : Value(equal(get(c2_82178, NM(3124), SITE(128787)), TX(5033))); })) ? TX(231) : TX(3832)), undefined, undefined, tone3_82160, glow3_82161), I2_82182}); set(c2_82178, NM(1189), t206435, SITE(128788)); t206435; });
Value face4_82185 = Value(function(w13941, "face4", 2, {x_82159, X_82179, Y_82180, r_82181, ink_82168, F6_82184, tone3_82160, glow3_82161}, 2));
if (equal(get(c2_82178, NM(107), SITE(128789)), TX(12706))) {
{
if (!equal(get(c2_82178, NM(1467), SITE(128790)), Value(0.0))) {
{
(void)({ const Value t206436 = p_82166; ({ const Value t206437[] = {Value((num(X_82179) - (num(get(c2_82178, NM(32), SITE(128791))) / 2.0))), Value((num(Y_82180) - (num(get(c2_82178, NM(155), SITE(128792))) / 2.0))), get(c2_82178, NM(32), SITE(128793)), get(c2_82178, NM(155), SITE(128794)), Value(0.5), (truthy(get(c2_82178, NM(1467), SITE(128799))) ? (truthy(on13_82162) ? ({ Value t206439 = get(c2_82178, NM(1467), SITE(128795)); f13940(t206439, ({ const Value t206438 = get(c2_82178, NM(3126), SITE(128796)); truthy(t206438) ? t206438 : get(c2_82178, NM(1467), SITE(128797)); }), undefined, tone3_82160, glow3_82161); }) : f13940(get(c2_82178, NM(820), SITE(128798)), undefined, undefined, tone3_82160, glow3_82161)) : f13940(TX(5466), undefined, undefined, tone3_82160, glow3_82161))}; invoke(t206436, NM(204), SITE(128800), t206437, uint32_t(6)); }); });
(void)({ Value t206441 = get(p_82166, NM(0), SITE(128801)); ({ const Value t206440 = f13940(TX(12708), undefined, undefined, tone3_82160, glow3_82161); set(t206441, NM(131), t206440, SITE(128802)); t206440; }); });
(void)({ const double t206442 = 0.15; set(get(p_82166, NM(0), SITE(128803)), NM(135), Value(t206442), SITE(128804)); t206442; });
(void)({ const Value t206443 = get(p_82166, NM(0), SITE(128805)); invoke(t206443, NM(136), SITE(128806), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_82178, NM(107), SITE(128807)), TX(12707))) {
{
(void)({ const Value t206444 = self; ({ const Value t206445[] = {p_82166, c2_82178, ink_82168, on13_82162}; invoke(t206444, NM(2463), SITE(128808), t206445, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82178, NM(204), SITE(128809)))) {
{
(void)({ const Value t206446 = p_82166; ({ const Value t206447[] = {Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128810)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128811)), 1.0)) / 2.0))), element(get(c2_82178, NM(204), SITE(128812)), 0.0), element(get(c2_82178, NM(204), SITE(128813)), 1.0), Value(0.5), ({ Value t206451 = element(get(c2_82178, NM(99), SITE(128814)), 1.0); f13940(t206451, ({ Value t206449; t206449 = ({ const Value t206450 = F6_82184; if (t206450.none()) goto L206448; element(t206450, 1.0); }); L206448: t206449; }), undefined, tone3_82160, glow3_82161); })}; invoke(t206446, NM(204), SITE(128815), t206447, uint32_t(6)); }); });
(void)({ const Value t206452 = f13940(TX(5174), undefined, undefined, tone3_82160, glow3_82161); set(x_82159, NM(131), t206452, SITE(128816)); t206452; });
(void)({ const double t206453 = 0.15; set(x_82159, NM(135), Value(t206453), SITE(128817)); t206453; });
(void)({ const Value t206454 = x_82159; invoke(t206454, NM(136), SITE(128818), nullptr, uint32_t(0)); });
(void)({ const Value t206455 = x_82159; invoke(t206455, NM(54), SITE(128819), nullptr, uint32_t(0)); });
(void)({ const Value t206456 = p_82166; ({ const Value t206457[] = {listed({Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128820)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128821)), 1.0)) / 2.0))), add(X_82179, Value((num(element(get(c2_82178, NM(204), SITE(128822)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128823)), 1.0)) / 2.0))), add(X_82179, Value((num(element(get(c2_82178, NM(204), SITE(128824)), 0.0)) / 2.0))), add(Y_82180, Value((num(element(get(c2_82178, NM(204), SITE(128825)), 1.0)) / 2.0))), Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128826)), 0.0)) / 2.0))), add(Y_82180, Value((num(element(get(c2_82178, NM(204), SITE(128827)), 1.0)) / 2.0)))})}; invoke(t206456, NM(202), SITE(128828), t206457, uint32_t(1)); }); });
(void)({ const Value t206458 = x_82159; invoke(t206458, NM(254), SITE(128829), nullptr, uint32_t(0)); });
(void)({ const Value t206459 = self; ({ const Value t206460[] = {p_82166, c2_82178, ink_82168}; invoke(t206459, NM(128), SITE(128830), t206460, uint32_t(3)); }); });
(void)({ const Value t206461 = x_82159; invoke(t206461, NM(61), SITE(128831), nullptr, uint32_t(0)); });
if (((num(kc_82163) * num(element(get(c2_82178, NM(204), SITE(128832)), 1.0))) > 15.0)) {
(void)({ const Value t206462 = self; ({ const Value t206463[] = {p_82166, c2_82178, ink_82168}; invoke(t206462, NM(3127), SITE(128833), t206463, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_82178, NM(240), SITE(128834))) && !truthy(get(c2_82178, NM(1172), SITE(128835))))) {
{
if (equal(get(c2_82178, NM(182), SITE(128836)), TX(1407))) {
{
Value g_82189 = ({ const Value t206464 = x_82159; ({ const Value t206465[] = {Value((num(X_82179) - (num(r_82181) * 0.6))), Value((num(Y_82180) - num(r_82181))), add(X_82179, Value((num(r_82181) * 0.6))), add(Y_82180, r_82181)}; invoke(t206464, NM(225), SITE(128837), t206465, uint32_t(4)); }); });
(void)({ const Value t206466 = listed({listed({Value(0.0), TX(12709)}), listed({Value(0.24), TX(5117)}), listed({Value(0.45), TX(5183)}), listed({Value(0.6), TX(5589)}), listed({Value(0.8), TX(12710)}), listed({Value(1.0), TX(12711)})}); ({ const Value t206467[] = {Value(function(w13942, "", 1, {g_82189, ink_82168, tone3_82160, glow3_82161}, 2))}; invoke(t206466, NM(12), SITE(128838), t206467, uint32_t(1)); }); });
(void)({ const Value t206468 = p_82166; ({ const Value t206469[] = {X_82179, Y_82180, Value((num(r_82181) * 1.12)), g_82189}; invoke(t206468, NM(207), SITE(128839), t206469, uint32_t(4)); }); });
(void)({ const Value t206470 = p_82166; ({ const Value t206471[] = {X_82179, Y_82180, Value((num(r_82181) * 1.02)), f13940(TX(4804), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206470, NM(207), SITE(128840), t206471, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_82178, NM(182), SITE(128841)), TX(2317)) || equal(get(c2_82178, NM(182), SITE(128842)), TX(6737)))) {
{
Value g_82192 = ({ const Value t206472 = x_82159; ({ const Value t206473[] = {X_82179, Value((num(Y_82180) - num(r_82181))), X_82179, add(Y_82180, r_82181)}; invoke(t206472, NM(225), SITE(128843), t206473, uint32_t(4)); }); });
(void)({ const Value t206474 = listed({listed({Value(0.0), TX(12712)}), listed({Value(0.5), TX(4784)}), listed({Value(1.0), TX(12713)})}); ({ const Value t206475[] = {Value(function(w13943, "", 1, {g_82192, ink_82168, tone3_82160, glow3_82161}, 2))}; invoke(t206474, NM(12), SITE(128844), t206475, uint32_t(1)); }); });
(void)({ const Value t206476 = p_82166; ({ const Value t206477[] = {X_82179, Y_82180, Value((num(r_82181) * (equal(get(c2_82178, NM(182), SITE(128845)), TX(6737)) ? 1.045 : 1.07))), g_82192}; invoke(t206476, NM(207), SITE(128846), t206477, uint32_t(4)); }); });
(void)({ const Value t206478 = p_82166; ({ const Value t206479[] = {X_82179, Y_82180, Value((num(r_82181) * 0.995)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206478, NM(207), SITE(128847), t206479, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_82178, NM(182), SITE(128848)), TX(1408))) {
{
(void)({ const Value t206480 = p_82166; ({ const Value t206481[] = {X_82179, Y_82180, Value((num(r_82181) * 1.06)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206480, NM(207), SITE(128849), t206481, uint32_t(4)); }); });
(void)({ const Value t206482 = p_82166; ({ const Value t206483[] = {X_82179, Y_82180, Value((num(r_82181) * 1.045)), Value((num(r_82181) * 0.025)), f13940(TX(4981), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206482, NM(306), SITE(128850), t206483, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_82178, NM(182), SITE(128851)), TX(12714))) {
{
(void)({ const Value t206484 = p_82166; ({ const Value t206485[] = {X_82179, Y_82180, Value((num(r_82181) * 1.05)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206484, NM(207), SITE(128852), t206485, uint32_t(4)); }); });
(void)({ const Value t206486 = p_82166; ({ const Value t206487[] = {X_82179, Y_82180, Value((num(r_82181) * 1.03)), Value(({ double t206488 = (num(r_82181) * 0.03); Jmax(t206488, (0.8 / num(kc_82163))); })), f13940(TX(12715), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206486, NM(306), SITE(128853), t206487, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t206489 = p_82166; ({ const Value t206490[] = {X_82179, Y_82180, r_82181, ({ Arr* t206491 = array(1); spread(t206491, get(c2_82178, NM(99), SITE(128854))); const Value t206491r = call(face4_82185, undefined, t206491->a, uint32_t(t206491->n)); keep(t206491); t206491r; })}; invoke(t206489, NM(207), SITE(128855), t206490, uint32_t(4)); }); });
if (equal(get(c2_82178, NM(182), SITE(128856)), TX(494))) {
(void)({ const Value t206492 = p_82166; ({ const Value t206493[] = {X_82179, Y_82180, r_82181, Value(Jmax(0.14, (0.7 / num(kc_82163)))), f13940(TX(12716), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206492, NM(306), SITE(128857), t206493, uint32_t(5)); }); });
}
if (truthy(get(c2_82178, NM(314), SITE(128858)))) {
{
(void)({ const Value t206494 = x_82159; invoke(t206494, NM(54), SITE(128859), nullptr, uint32_t(0)); });
(void)({ const Value t206495 = x_82159; invoke(t206495, NM(132), SITE(128860), nullptr, uint32_t(0)); });
(void)({ const Value t206496 = x_82159; ({ const Value t206497[] = {X_82179, Y_82180, Value((num(r_82181) * 0.97)), Value(0.0), Value(G.TAU55_3596)}; invoke(t206496, NM(146), SITE(128861), t206497, uint32_t(5)); }); });
(void)({ const Value t206498 = x_82159; invoke(t206498, NM(254), SITE(128862), nullptr, uint32_t(0)); });
(void)({ const Value t206499 = p_82166; ({ const Value t206500[] = {Value((num(X_82179) - num(r_82181))), add(Y_82180, Value((num(r_82181) * 0.25))), Value((2.0 * num(r_82181))), r_82181, f13940(get(c2_82178, NM(314), SITE(128863)), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206499, NM(227), SITE(128864), t206500, uint32_t(5)); }); });
(void)({ const Value t206501 = x_82159; invoke(t206501, NM(61), SITE(128865), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_82178, NM(107), SITE(128866)), TX(12669))) {
{
{ double i_82196 = 0.0;
for (; (i_82196 < 12.0); (i_82196 = (i_82196 + 1.0))) {
{
double a2_82197 = (({ double t206503 = i_82196; (t206503 * G.TAU55_3596); }) / 12.0); double C3_82198 = std::cos(a2_82197); double s2_82199 = std::sin(a2_82197); double w_82200 = ({ double t206504 = (num(r_82181) * (truthy(Jmod(i_82196, 3.0)) ? 0.035 : 0.06)); Jmax(t206504, (0.7 / num(kc_82163))); });
(void)({ const Value t206505 = p_82166; ({ const Value t206506[] = {I2_82182, Value(w_82200), add(X_82179, Value(((C3_82198 * num(r_82181)) * 0.92))), add(Y_82180, Value(((s2_82199 * num(r_82181)) * 0.92))), add(X_82179, Value(({ double t206507 = (C3_82198 * num(r_82181)); (t206507 * (truthy(Jmod(i_82196, 3.0)) ? 0.8 : 0.72)); }))), add(Y_82180, Value(({ double t206508 = (s2_82199 * num(r_82181)); (t206508 * (truthy(Jmod(i_82196, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t206505, NM(195), SITE(128867), t206506, uint32_t(6)); }); });
}
} }
double h4_82195 = (5.2 / num(kc_82163));
if ((h4_82195 < (num(r_82181) * 0.34))) {
for (Walk t206509(listed({listed({TX(12717), Value((-90.0))}), listed({TX(7004), Value(0.0)}), listed({TX(4771), Value(90.0)}), listed({TX(36), Value(180.0)})})); t206509.next();) { const Value t206510 = listOf(t206509.now()); Value s2_82201 = element(t206510, 0.0); Value a2_82202 = element(t206510, 1.0);
(void)({ const Value t206511 = self; ({ const Value t206512[] = {p_82166, s2_82201, add(X_82179, Value(({ double t206513 = std::cos(((num(a2_82202) * M_PI) / 180.0)); (t206513 * ((num(r_82181) * 0.7) - (h4_82195 * 0.55))); }))), add(Y_82180, Value(({ double t206514 = std::sin(((num(a2_82202) * M_PI) / 180.0)); (t206514 * ((num(r_82181) * 0.7) - (h4_82195 * 0.55))); }))), Value(h4_82195), I2_82182, get(c2_82178, NM(92), SITE(128868))}; invoke(t206511, NM(3128), SITE(128869), t206512, uint32_t(7)); }); });
}
}
(void)({ const Value t206515 = self; ({ const Value t206516[] = {x_82159, c2_82178}; invoke(t206515, NM(424), SITE(128870), t206516, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_82178, NM(107), SITE(128871)), TX(790))) {
continue;
}
if (truthy(get(c2_82178, NM(1852), SITE(128872)))) {
(void)({ const Value t206517 = self; ({ const Value t206518[] = {p_82166, c2_82178, ink_82168, on13_82162}; invoke(t206517, NM(1921), SITE(128873), t206518, uint32_t(4)); }); });
} else {
{
(void)({ const Value t206519 = self; ({ const Value t206520[] = {p_82166, c2_82178, ink_82168}; invoke(t206519, NM(128), SITE(128874), t206520, uint32_t(3)); }); });
(void)({ const Value t206521 = self; ({ const Value t206522[] = {p_82166, c2_82178, ink_82168}; invoke(t206521, NM(3127), SITE(128875), t206522, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_82178, NM(240), SITE(128876))) && !truthy(get(c2_82178, NM(1172), SITE(128877)))) && !equal(get(c2_82178, NM(182), SITE(128878)), TX(494)))) {
(void)({ const Value t206523 = self; ({ const Value t206524[] = {x_82159, c2_82178}; invoke(t206523, NM(424), SITE(128879), t206524, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 124249
Value w14038(const Call& c) { (void)c;     const Value t207847 = listOf(c[0]); Value a2_82724 = element(t207847, 0.0); Value b_82725 = element(t207847, 1.0); 
return listed({add(Value(33.4), a2_82724), add(Value((-13.6)), b_82725)});
}
// door 124288
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82729 = c[0]; 
(void)({ const Value t207878 = D9_82729; ({ const Value t207879[] = {TX(12795), Value(0.45), TX(1408), Value(0.7)}; invoke(t207878, NM(156), SITE(129810), t207879, uint32_t(4)); }); });
Value I2_82730 = TX(12796);
(void)({ const Value t207880 = D9_82729; ({ const Value t207881[] = {I2_82730, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t207880, NM(154), SITE(129811), t207881, uint32_t(2)); }); });
(void)({ const Value t207882 = D9_82729; ({ const Value t207883[] = {I2_82730, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t207882, NM(192), SITE(129812), t207883, uint32_t(2)); }); });
for (Walk t207884(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t207884.next();) { Value h4_82731 = t207884.now();
(void)({ const Value t207885 = D9_82729; ({ const Value t207886[] = {listed({listed({Value(25.0), h4_82731}), listed({Value(70.0), h4_82731})}), Value(0.35), TX(1408), Value(0.45)}; invoke(t207885, NM(156), SITE(129813), t207886, uint32_t(4)); }); });
}
(void)({ const Value t207887 = D9_82729; ({ const Value t207888[] = {I2_82730, Value(0.4), TX(1408), Value(0.7)}; invoke(t207887, NM(306), SITE(129814), t207888, uint32_t(4)); }); });
(void)({ const Value t207889 = D9_82729; ({ const Value t207890[] = {({ const Value t207891 = D9_82729; ({ const Value t207892[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207891, NM(204), SITE(129815), t207892, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207889, NM(154), SITE(129816), t207890, uint32_t(2)); }); });
(void)({ const Value t207893 = D9_82729; ({ const Value t207894[] = {({ const Value t207895 = D9_82729; ({ const Value t207896[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207895, NM(204), SITE(129817), t207896, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t207893, NM(306), SITE(129818), t207894, uint32_t(4)); }); });
(void)({ const Value t207897 = D9_82729; ({ const Value t207898[] = {({ const Value t207899 = D9_82729; ({ const Value t207900[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t207899, NM(204), SITE(129819), t207900, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t207897, NM(154), SITE(129820), t207898, uint32_t(4)); }); });
(void)({ const Value t207901 = D9_82729; ({ const Value t207902[] = {TX(12797), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t207901, NM(154), SITE(129821), t207902, uint32_t(4)); }); });
(void)({ const Value t207903 = D9_82729; ({ const Value t207904[] = {TX(12798), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t207903, NM(156), SITE(129822), t207904, uint32_t(5)); }); });
(void)({ const Value t207905[] = {D9_82729, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3649, undefined, t207905, uint32_t(4)); });
return undefined;
}
// function 124656
Value w14062(const Call& c) { (void)c;   const Value x_82793 = c.fn->held_()[0]; const double m3_82787 = num(c.fn->held_()[1]); const Value y_82794 = c.fn->held_()[2];  const Value t208344 = listOf(c[0]); Value a2_82795 = element(t208344, 0.0); Value b_82796 = element(t208344, 1.0); 
return listed({add(add(add(x_82793, Value(1.2)), Value(m3_82787)), a2_82795), add(y_82794, b_82796)});
}
// css6 125702
Value w14146(const Call& c) { (void)c;     Value q2_83096 = c[0]; Value a2_83097 = c[1]; 
return glue({TX(73), ({ const Value t209637 = q2_83096; ({ const Value t209638[] = {Value(function(w14147, "", 1, {}, 2))}; invoke(t209637, NM(41), SITE(130855), t209638, uint32_t(1)); }); }), TX(25), a2_83097, TX(74)});
}
// mouse 126060
Value w14220(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_3760;
}
// look 127679
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value o_83855 = c[0]; Value u_83856 = c[1]; 
return ({ const Value t211395[] = {o_83855, Value(G.STAND2_3829), Value((4.0 + std::sin((num(u_83856) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t211396[] = {Value((num(u_83856) - 0.5))}; call(G.ease9_3812, undefined, t211396, uint32_t(1)); }))))), TX(743), TX(743)}; call(G.pose2_3845, undefined, t211395, uint32_t(6)); });
}
// run5 128330
Value w14464(const Call& c) { (void)c;     Value x_84009 = c[0]; Value t211842 = c[1]; if (t211842.undef()) t211842 = Value(3.6); Value v_84010 = t211842; 
return made(SHAPE(1991), {TX(49), x_84009, Value(true), v_84010});
}
// pick 128484
Value w14484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84064 = c[0]; Value list4_84065 = c[1]; 
Value old2_84066 = ({ const Value t212022 = element(get(self, NM(1276), SITE(132332)), name_84064); truthy(t212022) ? t212022 : ({ Value t212021 = get(self, NM(1276), SITE(132333)); ({ const Value t212020 = Value(array()); put(t212021, name_84064, t212020); t212020; }); }); });
Value w_84067 = Value(0.0);
for (Walk t212023(list4_84065); t212023.next();) { Value q2_84069 = t212023.now();
if (!truthy(({ const Value t212024 = old2_84066; ({ const Value t212025[] = {element(q2_84069, 1.0)}; invoke(t212024, NM(241), SITE(132334), t212025, uint32_t(1)); }); }))) {
(void)(w_84067 = ({ Value t212026 = w_84067; add(t212026, element(q2_84069, 0.0)); }));
}
}
if (!truthy(w_84067)) {
{
(void)({ const double t212027 = 0.0; set(old2_84066, NM(7), Value(t212027), SITE(132335)); t212027; });
return ({ const Value t212028 = self; ({ const Value t212029[] = {name_84064, list4_84065}; invoke(t212028, NM(887), SITE(132336), t212029, uint32_t(2)); }); });
}
}
double r_84068 = ({ Value t212030 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t212030) * num(w_84067)); });
for (Walk t212031(list4_84065); t212031.next();) { Value q2_84070 = t212031.now();
if (((less(element(q2_84070, 0.0), Value(0.0), 1) && !truthy(({ const Value t212032 = old2_84066; ({ const Value t212033[] = {element(q2_84070, 1.0)}; invoke(t212032, NM(241), SITE(132337), t212033, uint32_t(1)); }); }))) && ((r_84068 = ({ double t212034 = r_84068; (t212034 - num(element(q2_84070, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t212035 = old2_84066; ({ const Value t212036[] = {element(q2_84070, 1.0)}; invoke(t212035, NM(5), SITE(132338), t212036, uint32_t(1)); }); });
if (({ Value t212037 = lengthOf(old2_84066, SITE(132339)); less(t212037, Value(Jmin(2.0, (num(lengthOf(list4_84065, SITE(132340))) - 1.0))), 1); })) {
(void)({ const Value t212038 = old2_84066; invoke(t212038, NM(200), SITE(132341), nullptr, uint32_t(0)); });
}
return element(q2_84070, 1.0);
}
}
}
return element(element(list4_84065, 0.0), 1.0);
}
// body3 129686
Value f14555(Value x_84664, Value l_84678, Value r_84679) { 
(void)({ const Value t214197 = x_84664; invoke(t214197, NM(132), SITE(134172), nullptr, uint32_t(0)); });
for (Walk t214198(l_84678); t214198.next();) { Value p_84686 = t214198.now();
(void)({ const Value t214199 = x_84664; ({ const Value t214200[] = {element(p_84686, 0.0), element(p_84686, 1.0)}; invoke(t214199, NM(138), SITE(134173), t214200, uint32_t(2)); }); });
}
{ Value i_84687 = lengthOf(r_84679, SITE(134174));
for (; truthy(({ const double t214202 = num(i_84687); i_84687 = Value((t214202 - 1.0)); t214202; })); ) {
(void)({ const Value t214203 = x_84664; ({ const Value t214204[] = {element(element(r_84679, i_84687), 0.0), element(element(r_84679, i_84687), 1.0)}; invoke(t214203, NM(138), SITE(134175), t214204, uint32_t(2)); }); });
} }
(void)({ const Value t214205 = x_84664; invoke(t214205, NM(137), SITE(134176), nullptr, uint32_t(0)); });
return undefined;
}
// function 131556
Value w14712(const Call& c) { Globals& G = *now_; (void)c;   const Value id_85665 = c.fn->held_()[0];  Value k_85666 = c[0]; 
return ({ const Value t216876[] = {id_85665, k_85666}; call(G.mine2_3930, undefined, t216876, uint32_t(2)); });
}
// set 131559
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value k_85669 = c[0]; Value v_85670 = c[1]; 
return ({ const Value t216879[] = {add(({ const Value t216880[] = {get(G.D7_3933, NM(907), SITE(136739))}; call(G.pre_3929, undefined, t216880, uint32_t(1)); }), k_85669), v_85670}; call(G.write_3927, undefined, t216879, uint32_t(2)); });
}
// own6 131632
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value i_85693 = c[0]; 
Value v_85694 = element(call(G.all5_3937, undefined, nullptr, uint32_t(0)), i_85693);
return (equal(Value(kindOf(v_85694)), TX(86)) ? ({ const Value t216993[] = {v_85694}; call(G.clean2_3938, undefined, t216993, uint32_t(1)); }) : TX(26));
}
// set7 131865
Value f14759(Value k_85770, Value name_85771, double lo_85772, Value hi_85773, double st4_85774, Value note2_85775, Value open10_85761) { 
return glue({TX(13407), name_85771, TX(13408), k_85770, TX(13409), k_85770, TX(13410), Value(lo_85772), TX(13411), hi_85773, TX(13412), Value(st4_85774), TX(13413), (equal(k_85770, TX(17)) ? TX(26) : (truthy(open10_85761) ? TX(26) : TX(13414))), TX(13415), note2_85775, TX(13416)});
}
// function 132873
Value w14851(const Call& c) { (void)c;   const Value c2_86040 = c.fn->held_()[0];  Value x_86045 = c[0]; 
return Value(!equal(x_86045, get(c2_86040, NM(1), SITE(138279))));
}
// function 133254
Value w14913(const Call& c) { (void)c;     Value e_86220 = c[0]; 
return Value((({ double t219137 = ({ Value t219134 = ({ Value t219131 = ({ const Value t219127 = e_86220; ({ const Value t219128[] = {TX(97)}; invoke(t219127, NM(6), SITE(138944), t219128, uint32_t(1)); }); }); add(t219131, Value((0.5 * num(({ const Value t219129 = e_86220; ({ const Value t219130[] = {Value(700.0)}; invoke(t219129, NM(173), SITE(138945), t219130, uint32_t(1)); }); }))))); }); (num(t219134) * num(({ const Value t219132 = e_86220; ({ const Value t219133[] = {Value((-3.0)), Value(2.0)}; invoke(t219132, NM(350), SITE(138946), t219133, uint32_t(2)); }); }))); }); (t219137 * num(({ const Value t219135 = e_86220; ({ const Value t219136[] = {Value(45.0), Value(265.0)}; invoke(t219135, NM(368), SITE(138947), t219136, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133291
Value w14949(const Call& c) { (void)c;     Value e_86256 = c[0]; 
return Value(({ double t219440 = (({ double t219439 = ({ Value t219436 = ({ const Value t219432 = e_86256; ({ const Value t219433[] = {TX(1684), TX(97), TX(177), TX(13493)}; invoke(t219432, NM(6), SITE(139099), t219433, uint32_t(4)); }); }); (num(t219436) * num(({ const Value t219434 = e_86256; ({ const Value t219435[] = {Value((-1.0)), Value(4.0)}; invoke(t219434, NM(350), SITE(139100), t219435, uint32_t(2)); }); }))); }); (t219439 * num(({ const Value t219437 = e_86256; ({ const Value t219438[] = {Value(275.0), Value(112.0)}; invoke(t219437, NM(368), SITE(139101), t219438, uint32_t(2)); }); }))); }) * 0.8); (t219440 * double(less(get(e_86256, NM(155), SITE(139102)), Value(1900.0), 0))); }));
}
// eve5 133450
Value w15098(const Call& c) { (void)c;     Value e_86407 = c[0]; 
return Value(({ Value t220470 = ({ Value t220469 = get(e_86407, NM(3415), SITE(139585)); add(t220469, get(e_86407, NM(292), SITE(139586))); }); (num(t220470) * double((less(get(e_86407, NM(68), SITE(139587)), Value(4.0), 1) || less(get(e_86407, NM(68), SITE(139588)), Value(1.0), 0)))); }));
}
// function 133609
Value w15195(const Call& c) { (void)c;     Value e_86510 = c[0]; 
return Value((({ double t221014 = ({ double t221012 = (num(({ const Value t221008 = e_86510; ({ const Value t221009[] = {TX(1617)}; invoke(t221008, NM(6), SITE(139859), t221009, uint32_t(1)); }); })) * 1.3); (t221012 + (0.3 * num(({ const Value t221010 = e_86510; ({ const Value t221011[] = {TX(1760), TX(77)}; invoke(t221010, NM(6), SITE(139860), t221011, uint32_t(2)); }); })))); }); (t221014 * num(({ Value t221013 = get(e_86510, NM(223), SITE(139861)); add(t221013, get(e_86510, NM(3415), SITE(139862))); }))); }) * 0.7));
}
// spread 134206
Value w15339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_86855 = get(self, NM(586), SITE(141071)); Value S37_86856 = ({ const Value t222533 = construct(global(NM(428), SITE(141072)), nullptr, uint32_t(0)); set(self, NM(1094), t222533, SITE(141073)); t222533; }); Value wind_86857 = ({ const Value t222534[] = {get(e_86855, NM(237), SITE(141074)), Value(1.8), Value(5.0)}; call(G.up4_3995, undefined, t222534, uint32_t(3)); });
for (Walk t222535(get(self, NM(3418), SITE(141075))); t222535.next();) { const Value t222536 = listOf(t222535.now()); Value id_86860 = element(t222536, 0.0);
if (truthy(({ const Value t222537 = regex(TX(13566), ""); ({ const Value t222538[] = {id_86860}; invoke(t222537, NM(186), SITE(141076), t222538, uint32_t(1)); }); }))) {
(void)({ const Value t222539 = S37_86856; ({ const Value t222540[] = {id_86860}; invoke(t222539, NM(432), SITE(141077), t222540, uint32_t(1)); }); });
}
}
for (Walk t222541(get(self, NM(429), SITE(141078))); t222541.next();) { Value i_86861 = t222541.now();
{
double d_86862 = ({ double t222543 = ({ Value t222542 = get(i_86861, NM(81), SITE(141079)); (num(t222542) - num(get(self, NM(1680), SITE(141080)))); }); Jhypot(t222543, num(get(i_86861, NM(74), SITE(141081)))); }); Value id_86863 = ({ Value t222544 = get(i_86861, NM(140), SITE(141082)); add(t222544, Value(double(i32(num(get(i_86861, NM(81), SITE(141083)))) | i32(0.0)))); });
if ((d_86862 > 3200.0)) {
continue;
}
{ const Value t222545 = get(i_86861, NM(140), SITE(141084)); int t222546 = -1; if (t222546 < 0 && equal(t222545, TX(1633))) t222546 = 0; if (t222546 < 0 && equal(t222545, TX(6452))) t222546 = 1; if (t222546 < 0 && equal(t222545, TX(13567))) t222546 = 2; if (t222546 < 0 && equal(t222545, TX(13568))) t222546 = 3; if (t222546 < 0 && equal(t222545, TX(13569))) t222546 = 4; if (t222546 < 0 && equal(t222545, TX(7609))) t222546 = 5; if (t222546 < 0 && equal(t222545, TX(13570))) t222546 = 6; if (t222546 < 0 && equal(t222545, TX(13571))) t222546 = 7; if (t222546 < 0 && equal(t222545, TX(13572))) t222546 = 8; if (t222546 < 0 && equal(t222545, TX(13573))) t222546 = 9; if (t222546 < 0 && equal(t222545, TX(6893))) t222546 = 10; if (t222546 < 0 && equal(t222545, TX(13574))) t222546 = 11; if (t222546 < 0 && equal(t222545, TX(6769))) t222546 = 12; if (t222546 < 0 && equal(t222545, TX(13575))) t222546 = 13; if (t222546 < 0 && equal(t222545, TX(172))) t222546 = 14; if (t222546 < 0 && equal(t222545, TX(173))) t222546 = 15; if (t222546 < 0 && equal(t222545, TX(13576))) t222546 = 16; if (t222546 < 0 && equal(t222545, TX(6831))) t222546 = 17; if (t222546 < 0 && equal(t222545, TX(13577))) t222546 = 18; switch (t222546) {
case 0: {
(void)({ const Value t222547 = self; ({ const Value t222548[] = {id_86863, TX(1644), get(i_86861, NM(81), SITE(141085)), get(i_86861, NM(74), SITE(141086)), Value(97.0), Value((num(wind_86857) * double(less(get(e_86855, NM(70), SITE(141087)), Value((-20.0)), 1)))), made(SHAPE(2105), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t222549[] = {get(i_86861, NM(72), SITE(141088)), Value(50.0)}; call(G.hash_29, undefined, t222549, uint32_t(2)); })))))})}; invoke(t222547, NM(3452), SITE(141089), t222548, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t222550 = self; ({ const Value t222551[] = {id_86863, TX(6452), get(i_86861, NM(81), SITE(141090)), get(i_86861, NM(74), SITE(141091)), Value(101.0), Value((less(get(e_86855, NM(70), SITE(141092)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t222550, NM(3452), SITE(141093), t222551, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t222552 = self; ({ const Value t222553[] = {id_86863, TX(3491), get(i_86861, NM(81), SITE(141094)), get(i_86861, NM(74), SITE(141095)), Value(82.0), Value(({ Value t222555 = ({ Value t222554 = get(e_86855, NM(3415), SITE(141096)); add(t222554, get(e_86855, NM(292), SITE(141097))); }); (num(t222555) * double((less(get(e_86855, NM(68), SITE(141098)), Value(4.0), 1) || less(get(e_86855, NM(68), SITE(141099)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222552, NM(3452), SITE(141100), t222553, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t222556 = self; ({ const Value t222557[] = {id_86863, TX(1768), get(i_86861, NM(81), SITE(141101)), get(i_86861, NM(74), SITE(141102)), Value(78.0), get(e_86855, NM(292), SITE(141103)), made(SHAPE(203), {Value(5.0)})}; invoke(t222556, NM(3452), SITE(141104), t222557, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t222558 = self; ({ const Value t222559[] = {id_86863, TX(1768), get(i_86861, NM(81), SITE(141105)), get(i_86861, NM(74), SITE(141106)), Value(78.0), get(e_86855, NM(292), SITE(141107)), made(SHAPE(203), {Value(5.0)})}; invoke(t222558, NM(3452), SITE(141108), t222559, uint32_t(7)); }); });
if (!equal(get(i_86861, NM(140), SITE(141109)), TX(13570))) {
(void)({ const Value t222560 = self; ({ const Value t222561[] = {add(id_86863, TX(1374)), TX(3491), add(get(i_86861, NM(81), SITE(141110)), Value(14.0)), get(i_86861, NM(74), SITE(141111)), Value(80.0), Value(({ Value t222563 = ({ Value t222562 = get(e_86855, NM(292), SITE(141112)); add(t222562, get(e_86855, NM(3415), SITE(141113))); }); (num(t222563) * double((less(get(e_86855, NM(68), SITE(141114)), Value(4.0), 1) || less(get(e_86855, NM(68), SITE(141115)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222560, NM(3452), SITE(141116), t222561, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t222564 = self; ({ const Value t222565[] = {id_86863, TX(3491), get(i_86861, NM(81), SITE(141117)), get(i_86861, NM(74), SITE(141118)), Value(80.0), ({ const Value t222566[] = {({ Value t222569 = ({ Value t222567 = get(e_86855, NM(3415), SITE(141119)); add(t222567, Value((num(get(e_86855, NM(223), SITE(141120))) * 0.8))); }); add(t222569, Value(({ Value t222568 = get(e_86855, NM(292), SITE(141121)); (num(t222568) * double(less(get(e_86855, NM(68), SITE(141122)), Value(18.0), 1))); }))); })}; call(G.lim4_3994, undefined, t222566, uint32_t(1)); }), made(SHAPE(203), {Value(2.0)})}; invoke(t222564, NM(3452), SITE(141123), t222565, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t222570 = self; ({ const Value t222571[] = {id_86863, TX(4116), get(i_86861, NM(81), SITE(141124)), get(i_86861, NM(74), SITE(141125)), Value(84.0), Value((num(wind_86857) * (0.4 + (0.6 * num(({ const Value t222572 = e_86855; ({ const Value t222573[] = {Value(9.0)}; invoke(t222572, NM(24), SITE(141126), t222573, uint32_t(1)); }); })))))), made(SHAPE(2106), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t222574[] = {get(i_86861, NM(72), SITE(141127)), Value(51.0)}; call(G.hash_29, undefined, t222574, uint32_t(2)); })))))})}; invoke(t222570, NM(3452), SITE(141128), t222571, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t222575 = self; ({ const Value t222576[] = {id_86863, TX(13578), get(i_86861, NM(81), SITE(141129)), get(i_86861, NM(74), SITE(141130)), Value(88.0), ({ const Value t222577[] = {get(e_86855, NM(237), SITE(141131)), Value(2.5), Value(6.0)}; call(G.up4_3995, undefined, t222577, uint32_t(3)); }), made(SHAPE(2107), {Value(8.0), Value(60.0)})}; invoke(t222575, NM(3452), SITE(141132), t222576, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t222578 = self; ({ const Value t222579[] = {id_86863, TX(13577), get(i_86861, NM(81), SITE(141133)), get(i_86861, NM(74), SITE(141134)), Value(98.0), Value(1.0), made(SHAPE(224), {Value(80.0)})}; invoke(t222578, NM(3452), SITE(141135), t222579, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t222580 = G.SEEN2_3993; element(t222580, get(i_86861, NM(140), SITE(141136))); }))) {
for (Walk t222581(({ Value t222583 = G.SEEN2_3993; element(t222583, get(i_86861, NM(140), SITE(141137))); })); t222581.next();) { const Value t222582 = listOf(t222581.now()); Value k_86864 = element(t222582, 0.0); Value L2_86865 = element(t222582, 1.0); Value on13_86866 = element(t222582, 2.0); Value more7_86867 = element(t222582, 3.0);
(void)({ const Value t222584 = self; ({ const Value t222585[] = {add(add(TX(13579), k_86864), id_86863), k_86864, get(i_86861, NM(81), SITE(141138)), get(i_86861, NM(74), SITE(141139)), L2_86865, ({ const Value t222586[] = {({ const Value t222587[] = {e_86855}; call(on13_86866, undefined, t222587, uint32_t(1)); })}; call(G.lim4_3994, undefined, t222586, uint32_t(1)); }), ({ Obj* t222588 = object(3); t222588->put(NM(155), Value(3.0)); t222588->put(NM(38), Value(33.0)); copyInto(t222588, more7_86867); Value{t222588}; })}; invoke(t222584, NM(3452), SITE(141140), t222585, uint32_t(7)); }); });
}
}
}
}
Value see3_86858 = ({ const Value t222593 = ({ const Value t222591 = ({ Arr* t222589 = array(1); spread(t222589, ({ const Value t222590 = get(self, NM(3418), SITE(141141)); invoke(t222590, NM(1114), SITE(141142), nullptr, uint32_t(0)); })); Value{t222589}; }); ({ const Value t222592[] = {Value(function(w15340, "", 1, {}, 2))}; invoke(t222591, NM(4), SITE(141143), t222592, uint32_t(1)); }); }); ({ const Value t222594[] = {Value(function(w15341, "", 2, {}, 2))}; invoke(t222593, NM(21), SITE(141144), t222594, uint32_t(1)); }); }); Value kinds3_86859 = construct(global(NM(428), SITE(141145)), nullptr, uint32_t(0));
for (Walk t222595(see3_86858); t222595.next();) { Value d_86871 = t222595.now();
{
if (truthy(({ const bool t222598 = less(get(kinds3_86859, NM(148), SITE(141146)), Value(1.0), 1); t222598 ? Value(t222598) : ({ const Value t222596 = kinds3_86859; ({ const Value t222597[] = {get(d_86871, NM(107), SITE(141147))}; invoke(t222596, NM(10), SITE(141148), t222597, uint32_t(1)); }); }); }))) {
(void)({ const Value t222599 = S37_86856; ({ const Value t222600[] = {get(d_86871, NM(1), SITE(141149))}; invoke(t222599, NM(471), SITE(141150), t222600, uint32_t(1)); }); });
} else {
(void)({ const Value t222601 = kinds3_86859; ({ const Value t222602[] = {get(d_86871, NM(107), SITE(141151))}; invoke(t222601, NM(432), SITE(141152), t222602, uint32_t(1)); }); });
}
}
}
for (Walk t222603(({ const Value t222604 = get(self, NM(426), SITE(141153)); truthy(t222604) ? t222604 : Value(array()); })); t222603.next();) { Value i_86872 = t222603.now();
if ((equal(get(e_86855, NM(62), SITE(141154)), TX(12)) || equal(get(e_86855, NM(62), SITE(141155)), TX(19)))) {
(void)({ const Value t222605 = self; ({ const Value t222606[] = {add(TX(1188), Value(double(i32(num(get(i_86872, NM(81), SITE(141156)))) | i32(0.0)))), TX(1188), ({ const Value t222607[] = {get(self, NM(1680), SITE(141157)), get(i_86872, NM(81), SITE(141158)), get(i_86872, NM(82), SITE(141159))}; call(G.lim4_3994, undefined, t222607, uint32_t(3)); }), add(Value(30.0), ({ const Value t222608 = get(i_86872, NM(424), SITE(141160)); truthy(t222608) ? t222608 : Value(12.0); })), Value(84.0), Value((truthy(get(e_86855, NM(3428), SITE(141161))) ? 0.5 : 1.0))}; invoke(t222605, NM(3452), SITE(141162), t222606, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t222611 = ({ const Value t222609 = get(e_86855, NM(3425), SITE(141163)); ({ const Value t222610[] = {TX(44)}; invoke(t222609, NM(10), SITE(141164), t222610, uint32_t(1)); }); }); !truthy(t222611) ? t222611 : Value(equal(get(e_86855, NM(62), SITE(141165)), TX(19))); }))) {
(void)({ const Value t222612 = self; ({ const Value t222613[] = {TX(1188), TX(1188), ({ const Value t222615 = self; Value t222614 = get(t222615, NM(3453), SITE(141166)); if (t222614.none()) { t222614 = get(self, NM(1680), SITE(141168)); set(t222615, NM(3453), t222614, SITE(141167)); } t222614; }), Value(60.0), Value(86.0), Value((truthy(get(e_86855, NM(3428), SITE(141169))) ? 0.5 : 1.0))}; invoke(t222612, NM(3452), SITE(141170), t222613, uint32_t(6)); }); });
}
if (truthy(({ const bool t222619 = (equal(get(e_86855, NM(348), SITE(141171)), TX(137)) && equal(get(e_86855, NM(62), SITE(141172)), TX(12))); t222619 ? Value(t222619) : ({ const bool t222618 = equal(get(e_86855, NM(62), SITE(141173)), TX(10)); !t222618 ? Value(t222618) : ({ const Value t222616 = e_86855; ({ const Value t222617[] = {TX(185)}; invoke(t222616, NM(6), SITE(141174), t222617, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t222620 = self; ({ const Value t222621[] = {TX(13580), TX(13578), Value(((Jround((num(get(self, NM(1680), SITE(141175))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t222624 = ({ const Value t222622[] = {get(e_86855, NM(237), SITE(141176)), Value(3.0), Value(7.0)}; call(G.up4_3995, undefined, t222622, uint32_t(3)); }); (num(t222624) * double(less(({ const Value t222623[] = {Value(Jround((num(get(self, NM(1680), SITE(141177))) / 900.0))), Value(7.0)}; call(G.hash_29, undefined, t222623, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2107), {Value(8.0), Value(50.0)})}; invoke(t222620, NM(3452), SITE(141178), t222621, uint32_t(7)); }); });
}
for (Walk t222625(({ Arr* t222626 = array(1); spread(t222626, ({ const Value t222627 = get(self, NM(3418), SITE(141179)); invoke(t222627, NM(415), SITE(141180), nullptr, uint32_t(0)); })); Value{t222626}; })); t222625.next();) { Value id_86873 = t222625.now();
if (!truthy(({ const Value t222628 = S37_86856; ({ const Value t222629[] = {id_86873}; invoke(t222628, NM(10), SITE(141181), t222629, uint32_t(1)); }); }))) {
(void)({ const Value t222630 = get(self, NM(3418), SITE(141182)); ({ const Value t222631[] = {id_86873}; invoke(t222630, NM(471), SITE(141183), t222631, uint32_t(1)); }); });
}
}
(void)({ const Value t222646 = ({ const Value t222644 = ({ const Value t222642 = ({ const Value t222640 = ({ const Value t222638 = ({ const Value t222636 = ({ const Value t222634 = ({ const Value t222633 = ({ Value t222632 = G.CARPET_4002; element(t222632, get(e_86855, NM(62), SITE(141184))); }); truthy(t222633) ? t222633 : Value(array()); }); ({ const Value t222635[] = {Value(function(w15342, "", 1, {self}, 2))}; invoke(t222634, NM(4), SITE(141185), t222635, uint32_t(1)); }); }); ({ const Value t222637[] = {Value(function(w15343, "", 1, {e_86855}, 2))}; invoke(t222636, NM(41), SITE(141186), t222637, uint32_t(1)); }); }); ({ const Value t222639[] = {Value(function(w15344, "", 1, {}, 2))}; invoke(t222638, NM(4), SITE(141187), t222639, uint32_t(1)); }); }); ({ const Value t222641[] = {Value(function(w15345, "", 2, {}, 2))}; invoke(t222640, NM(21), SITE(141188), t222641, uint32_t(1)); }); }); ({ const Value t222643[] = {Value(0.0), Value(2.0)}; invoke(t222642, NM(187), SITE(141189), t222643, uint32_t(2)); }); }); ({ const Value t222645[] = {Value(function(w15346, "", 1, {}, 2))}; invoke(t222644, NM(41), SITE(141190), t222645, uint32_t(1)); }); }); set(self, NM(3419), t222646, SITE(141191)); t222646; });
return undefined;
}
// fadeOut 134606
Value w15382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87025 = c[0]; Value s2_87026 = c[1]; 
if (truthy(get(b_87025, NM(590), SITE(141721)))) {
{ try {
Value a2_87027 = get(get(self, NM(3375), SITE(141722)), NM(3376), SITE(141723));
(void)({ const Value t223214 = get(get(b_87025, NM(590), SITE(141724)), NM(590), SITE(141725)); ({ const Value t223215[] = {Value(0.0), a2_87027, Value((num(s2_87026) / 3.0))}; invoke(t223214, NM(3378), SITE(141726), t223215, uint32_t(3)); }); });
(void)({ const Value t223216 = get(b_87025, NM(814), SITE(141727)); ({ const Value t223217[] = {add(a2_87027, Value((num(s2_87026) * 1.6)))}; invoke(t223216, NM(912), SITE(141728), t223217, uint32_t(1)); }); });
}
 catch (Thrown& t223213) { (void)t223213; 
} }
}
return undefined;
}
// function 134855
Value w15409(const Call& c) { (void)c;   const Value s2_87119 = c.fn->held_()[0]; const Value f3_87120 = c.fn->held_()[1]; const Value g_87121 = c.fn->held_()[2];   
for (Walk t223571(listed({s2_87119, f3_87120, g_87121})); t223571.next();) { Value q2_87124 = t223571.now();
{ try {
(void)({ const Value t223573 = q2_87124; invoke(t223573, NM(3313), SITE(142070), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223572) { (void)t223572; 
} }
}
return undefined;
}
// sound 135060
static Sleeper g15435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_87193 = c[0]; 
if (!truthy(({ const Value t223859 = self; invoke(t223859, NM(757), SITE(142406), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223860 = self; invoke(t223860, NM(3208), SITE(142407), nullptr, uint32_t(0)); });
Value c2_87194 = get(self, NM(3375), SITE(142408)); Value p_87195 = get(v_87193, NM(571), SITE(142409)); Value t0_87196 = get(self, NM(93), SITE(142410)); Value buf2_87197 = (co_await Wait{({ const Value t223861 = self; ({ const Value t223862[] = {get(v_87193, NM(107), SITE(142411))}; invoke(t223861, NM(3398), SITE(142412), t223862, uint32_t(1)); }); })});
if (truthy(({ const Value t223866 = ({ const Value t223864 = ({ const bool t223863 = (!truthy(buf2_87197) || !equal(c2_87194, get(self, NM(3375), SITE(142413)))); t223863 ? Value(t223863) : get(v_87193, NM(1993), SITE(142414)); }); truthy(t223864) ? t223864 : Value(((num(get(self, NM(93), SITE(142415))) - num(t0_87196)) > 0.8)); }); truthy(t223866) ? t223866 : Value(!truthy(({ const Value t223865 = self; invoke(t223865, NM(757), SITE(142416), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_87198 = ({ const Value t223867 = c2_87194; invoke(t223867, NM(3399), SITE(142417), nullptr, uint32_t(0)); }); Value f3_87199 = ({ const Value t223868 = c2_87194; invoke(t223868, NM(3395), SITE(142418), nullptr, uint32_t(0)); }); Value g_87200 = ({ const Value t223869 = c2_87194; invoke(t223869, NM(3394), SITE(142419), nullptr, uint32_t(0)); }); Value a2_87201 = add(get(c2_87194, NM(3376), SITE(142420)), Value(0.005));
(void)({ const Value t223870 = buf2_87197; set(s2_87198, NM(1626), t223870, SITE(142421)); t223870; });
(void)({ const Value t223871 = TX(13482); set(f3_87199, NM(67), t223871, SITE(142422)); t223871; });
(void)({ const Value t223872 = s2_87198; ({ const Value t223873[] = {f3_87199}; invoke(t223872, NM(3386), SITE(142423), t223873, uint32_t(1)); }); });
(void)({ const Value t223874 = s2_87198; set(v_87193, NM(814), t223874, SITE(142424)); t223874; });
(void)({ const Value t223875 = g_87200; set(v_87193, NM(590), t223875, SITE(142425)); t223875; });
Value last3_87202 = f3_87199; Box* extra2_87203 = box(Value(array()));
if (truthy(get(p_87195, NM(6), SITE(142426)))) {
{
Value w_87204 = ({ const Value t223876 = self; ({ const Value t223877[] = {v_87193}; invoke(t223876, NM(3493), SITE(142427), t223877, uint32_t(1)); }); }); Value f22_87205 = ({ const Value t223878 = c2_87194; invoke(t223878, NM(3395), SITE(142428), nullptr, uint32_t(0)); }); Value n3_87206 = ({ Value t223880; t223880 = ({ const Value t223881 = c2_87194; const Value t223882 = get(t223881, NM(3404), SITE(142429)); if (t223882.none()) goto L223879; call(t223882, t223881, nullptr, uint32_t(0)); }); L223879: t223880; }); Value e_87207 = ({ const Value t223883 = c2_87194; invoke(t223883, NM(3394), SITE(142430), nullptr, uint32_t(0)); }); Value i_87208 = ({ const Value t223884 = get(p_87195, NM(442), SITE(142431)); truthy(t223884) ? t223884 : Value(0.004); }); Value gr_87209 = ({ const Value t223885 = c2_87194; invoke(t223885, NM(3395), SITE(142432), nullptr, uint32_t(0)); });
(void)({ const Value t223886 = TX(13482); set(f22_87205, NM(67), t223886, SITE(142433)); t223886; });
(void)({ const Value t223887 = TX(13605); set(gr_87209, NM(67), t223887, SITE(142434)); t223887; });
(void)({ Value t223892 = get(gr_87209, NM(3396), SITE(142438)); ({ const double t223891 = (truthy(({ Value t223889; t223889 = ({ const Value t223890 = get(get(self, NM(3463), SITE(142435)), NM(586), SITE(142436)); if (t223890.none()) goto L223888; get(t223890, NM(3428), SITE(142437)); }); L223888: t223889; })) ? 260.0 : 420.0); set(t223892, NM(470), Value(t223891), SITE(142439)); t223891; }); });
(void)({ const double t223893 = 0.8; set(get(gr_87209, NM(1121), SITE(142440)), NM(470), Value(t223893), SITE(142441)); t223893; });
(void)({ Value t223895 = get(gr_87209, NM(590), SITE(142443)); ({ const Value t223894 = get(w_87204, NM(3490), SITE(142442)); set(t223895, NM(470), t223894, SITE(142444)); t223894; }); });
(void)({ Value t223898 = get(f3_87199, NM(1121), SITE(142447)); ({ const double t223897 = ({ const double t223896 = (-6.02); set(get(f22_87205, NM(1121), SITE(142445)), NM(470), Value(t223896), SITE(142446)); t223896; }); set(t223898, NM(470), Value(t223897), SITE(142448)); t223897; }); });
(void)({ Value t223902 = get(f3_87199, NM(3396), SITE(142452)); ({ const Value t223901 = ({ Value t223900 = get(f22_87205, NM(3396), SITE(142450)); ({ const Value t223899 = get(w_87204, NM(154), SITE(142449)); set(t223900, NM(470), t223899, SITE(142451)); t223899; }); }); set(t223902, NM(470), t223901, SITE(142453)); t223901; }); });
(void)({ const Value t223903 = f3_87199; ({ const Value t223904[] = {f22_87205}; invoke(t223903, NM(3386), SITE(142454), t223904, uint32_t(1)); }); });
(void)({ const Value t223905 = f22_87205; ({ const Value t223906[] = {gr_87209}; invoke(t223905, NM(3386), SITE(142455), t223906, uint32_t(1)); }); });
(void)({ const Value t223907 = gr_87209; ({ const Value t223908[] = {g_87200}; invoke(t223907, NM(3386), SITE(142456), t223908, uint32_t(1)); }); });
(void)({ Value t223910 = get(s2_87198, NM(3400), SITE(142458)); ({ const Value t223909 = get(w_87204, NM(1552), SITE(142457)); set(t223910, NM(470), t223909, SITE(142459)); t223909; }); });
(void)({ const Value t223911 = get(g_87200, NM(590), SITE(142460)); ({ const Value t223912[] = {Value(0.0), a2_87201}; invoke(t223911, NM(3401), SITE(142461), t223912, uint32_t(2)); }); });
(void)({ const Value t223913 = get(g_87200, NM(590), SITE(142462)); ({ const Value t223914[] = {({ const Value t223915[] = {get(w_87204, NM(871), SITE(142463))}; call(G.db2_4008, undefined, t223915, uint32_t(1)); }), add(a2_87201, i_87208)}; invoke(t223913, NM(3402), SITE(142464), t223914, uint32_t(2)); }); });
if (truthy(get(p_87195, NM(442), SITE(142465)))) {
{
Value end_87210 = add(a2_87201, Value(({ Value t223916 = get(buf2_87197, NM(3403), SITE(142466)); (num(t223916) / num(get(w_87204, NM(1552), SITE(142467)))); })));
(void)({ const Value t223917 = get(g_87200, NM(590), SITE(142468)); ({ const Value t223918[] = {Value(0.0), Value((num(end_87210) - num(i_87208))), Value((num(i_87208) / 3.0))}; invoke(t223917, NM(3378), SITE(142469), t223918, uint32_t(3)); }); });
(void)({ const double t223919 = (num(end_87210) - num(i_87208)); set(v_87193, NM(3494), Value(t223919), SITE(142470)); t223919; });
}
}
if (truthy(n3_87206)) {
(void)({ Value t223921 = get(n3_87206, NM(707), SITE(142472)); ({ const Value t223920 = get(w_87204, NM(707), SITE(142471)); set(t223921, NM(470), t223920, SITE(142473)); t223920; }); });
}
(void)({ Value t223924 = get(e_87207, NM(590), SITE(142475)); ({ const Value t223923 = ({ const Value t223922[] = {get(w_87204, NM(463), SITE(142474))}; call(G.db2_4008, undefined, t223922, uint32_t(1)); }); set(t223924, NM(470), t223923, SITE(142476)); t223923; }); });
if (truthy(n3_87206)) {
(void)({ const Value t223925 = g_87200; ({ const Value t223926[] = {n3_87206}; invoke(t223925, NM(3386), SITE(142477), t223926, uint32_t(1)); }); });
}
(void)({ const Value t223928 = ({ const Value t223927 = n3_87206; truthy(t223927) ? t223927 : g_87200; }); ({ const Value t223929[] = {get(self, NM(2012), SITE(142478))}; invoke(t223928, NM(3386), SITE(142479), t223929, uint32_t(1)); }); });
(void)({ const Value t223930 = g_87200; ({ const Value t223931[] = {e_87207}; invoke(t223930, NM(3386), SITE(142480), t223931, uint32_t(1)); }); });
(void)({ const Value t223932 = e_87207; ({ const Value t223933[] = {({ const Value t223934 = self; invoke(t223934, NM(1546), SITE(142481), nullptr, uint32_t(0)); })}; invoke(t223932, NM(3386), SITE(142482), t223933, uint32_t(1)); }); });
(void)({ const Value t223935 = made(SHAPE(2140), {f3_87199, f22_87205, n3_87206, e_87207}); set(v_87193, NM(3496), t223935, SITE(142483)); t223935; });
(void)({ const Value t223936 = add(add(get(self, NM(93), SITE(142484)), i_87208), Value(0.05)); set(v_87193, NM(1765), t223936, SITE(142485)); t223936; });
(void)(extra2_87203->v = listed({f22_87205, gr_87209, n3_87206, e_87207}));
}
} else {
{
(void)({ Value t223938 = get(s2_87198, NM(3400), SITE(142487)); ({ const Value t223937 = get(p_87195, NM(1552), SITE(142486)); set(t223938, NM(470), t223937, SITE(142488)); t223937; }); });
if (truthy(get(p_87195, NM(411), SITE(142489)))) {
{
(void)({ const Value t223939 = get(s2_87198, NM(3400), SITE(142490)); ({ const Value t223940[] = {Value((num(get(p_87195, NM(1552), SITE(142491))) * 1.12)), a2_87201}; invoke(t223939, NM(3401), SITE(142492), t223940, uint32_t(2)); }); });
(void)({ const Value t223941 = get(s2_87198, NM(3400), SITE(142493)); ({ const Value t223942[] = {Value((num(get(p_87195, NM(1552), SITE(142494))) * 0.84)), add(a2_87201, Value((num(get(buf2_87197, NM(3403), SITE(142495))) * 0.8)))}; invoke(t223941, NM(3402), SITE(142496), t223942, uint32_t(2)); }); });
}
}
(void)({ Value t223945 = get(f3_87199, NM(3396), SITE(142503)); ({ const double t223944 = (truthy(get(self, NM(885), SITE(142502))) ? (truthy(({ const Value t223943 = get(p_87195, NM(2191), SITE(142497)); truthy(t223943) ? t223943 : Value(equal(get(p_87195, NM(107), SITE(142498)), TX(1111))); })) ? 2700.0 : 420.0) : (truthy(get(p_87195, NM(755), SITE(142501))) ? f4222(get(p_87195, NM(755), SITE(142499)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_87195, NM(305), SITE(142500)))), 1.7)) + 900.0))); set(t223945, NM(470), Value(t223944), SITE(142504)); t223944; }); });
(void)({ const Value t223946 = get(g_87200, NM(590), SITE(142505)); ({ const Value t223947[] = {Value(0.0), a2_87201}; invoke(t223946, NM(3401), SITE(142506), t223947, uint32_t(2)); }); });
(void)({ const Value t223948 = get(g_87200, NM(590), SITE(142507)); ({ const Value t223949[] = {({ const Value t223950[] = {get(p_87195, NM(871), SITE(142508))}; call(G.db2_4008, undefined, t223950, uint32_t(1)); }), add(a2_87201, Value(0.004))}; invoke(t223948, NM(3402), SITE(142509), t223949, uint32_t(2)); }); });
(void)({ const Value t223951 = f3_87199; ({ const Value t223952[] = {g_87200}; invoke(t223951, NM(3386), SITE(142510), t223952, uint32_t(1)); }); });
Value end_87211 = g_87200;
if (truthy(({ const Value t223953 = get(c2_87194, NM(3404), SITE(142511)); !truthy(t223953) ? t223953 : Value((std::fabs(num(get(p_87195, NM(707), SITE(142512)))) > 0.04)); }))) {
{
(void)(end_87211 = ({ const Value t223954 = c2_87194; invoke(t223954, NM(3404), SITE(142513), nullptr, uint32_t(0)); }));
(void)({ Value t223956 = get(end_87211, NM(707), SITE(142515)); ({ const Value t223955 = get(p_87195, NM(707), SITE(142514)); set(t223956, NM(470), t223955, SITE(142516)); t223955; }); });
(void)({ const Value t223957 = g_87200; ({ const Value t223958[] = {end_87211}; invoke(t223957, NM(3386), SITE(142517), t223958, uint32_t(1)); }); });
(void)(extra2_87203->v = listed({end_87211}));
}
}
(void)({ const Value t223959 = end_87211; ({ const Value t223960[] = {get(self, NM(2012), SITE(142518))}; invoke(t223959, NM(3386), SITE(142519), t223960, uint32_t(1)); }); });
Value hall2_87212 = ({ const Value t223961 = regex(TX(13607), ""); ({ const Value t223962[] = {({ Value t223964; t223964 = ({ const Value t223965 = get(get(self, NM(3463), SITE(142520)), NM(586), SITE(142521)); if (t223965.none()) goto L223963; get(t223965, NM(3429), SITE(142522)); }); L223963: t223964; })}; invoke(t223961, NM(186), SITE(142523), t223962, uint32_t(1)); }); });
if (truthy(({ const Value t223967 = ({ const bool t223966 = less(get(p_87195, NM(755), SITE(142524)), Value(40.0), 1); t223966 ? Value(t223966) : hall2_87212; }); !truthy(t223967) ? t223967 : Value(!truthy(get(self, NM(885), SITE(142525)))); }))) {
{
Value e_87213 = ({ const Value t223968 = c2_87194; invoke(t223968, NM(3394), SITE(142526), nullptr, uint32_t(0)); });
(void)({ Value t223978 = get(e_87213, NM(590), SITE(142532)); ({ const Value t223977 = ({ const Value t223969[] = {({ Value t223976 = get(({ Value t223974 = G.ECHO_3999; element(t223974, ({ const Value t223973 = ({ Value t223971; t223971 = ({ const Value t223972 = get(get(self, NM(3463), SITE(142527)), NM(586), SITE(142528)); if (t223972.none()) goto L223970; get(t223972, NM(3429), SITE(142529)); }); L223970: t223971; }); truthy(t223973) ? t223973 : TX(191); })); }), NM(463), SITE(142530)); add(t223976, Value((7.0 * std::log10((({ double t223975 = (truthy(hall2_87212) ? 14.0 : 1.0); Jmax(t223975, num(get(p_87195, NM(755), SITE(142531)))); }) / 300.0))))); })}; call(G.db2_4008, undefined, t223969, uint32_t(1)); }); set(t223978, NM(470), t223977, SITE(142533)); t223977; }); });
(void)({ const Value t223979 = g_87200; ({ const Value t223980[] = {e_87213}; invoke(t223979, NM(3386), SITE(142534), t223980, uint32_t(1)); }); });
(void)({ const Value t223981 = e_87213; ({ const Value t223982[] = {({ const Value t223983 = self; invoke(t223983, NM(1546), SITE(142535), nullptr, uint32_t(0)); })}; invoke(t223981, NM(3386), SITE(142536), t223982, uint32_t(1)); }); });
(void)({ const Value t223984 = extra2_87203->v; ({ const Value t223985[] = {e_87213}; invoke(t223984, NM(5), SITE(142537), t223985, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t223986 = Value(function(w15436, "", 0, {s2_87198, f3_87199, g_87200, Value(reinterpret_cast<uint64_t>(extra2_87203), 0)}, 2)); set(s2_87198, NM(3406), t223986, SITE(142538)); t223986; });
(void)({ const Value t223987 = s2_87198; ({ const Value t223988[] = {a2_87201}; invoke(t223987, NM(900), SITE(142539), t223988, uint32_t(1)); }); });
co_return undefined;
}
Value w15435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135784
Value w15512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_87550 = c[0]; 
return Value((1.0 + (({ Value t224883 = get(get(self, NM(150), SITE(143332)), NM(1010), SITE(143333)); (num(t224883) * num(get(c2_87550, NM(1010), SITE(143334)))); }) * 2.5)));
}
// say 135805
Value w15518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_87559 = c[0]; Value what_87560 = restArgs(c, 1); 
if (truthy(({ const bool t224908 = (!truthy(get(self, NM(1765), SITE(143353))) || !truthy(get(get(self, NM(150), SITE(143354)), NM(2193), SITE(143355)))); t224908 ? Value(t224908) : ({ Value t224905; t224905 = ({ const Value t224906 = self; const Value t224907 = get(t224906, NM(1420), SITE(143356)); if (t224907.none()) goto L224904; call(t224907, t224906, nullptr, uint32_t(0)); }); L224904: t224905; }); }))) {
return Value(false);
}
Value now3_87561 = ({ const Value t224909 = global(NM(997), SITE(143357)); invoke(t224909, NM(907), SITE(143358), nullptr, uint32_t(0)); }); Value lone2_87562 = ({ const Value t224910 = what_87560; invoke(t224910, NM(605), SITE(143359), nullptr, uint32_t(0)); }); Value g_87563 = ({ const Value t224911 = lone2_87562; ({ const Value t224912[] = {Value(function(w15519, "", 1, {}, 2))}; invoke(t224911, NM(326), SITE(143360), t224912, uint32_t(1)); }); }); Value fig_87564 = ({ const Value t224913 = lone2_87562; ({ const Value t224914[] = {Value(function(w15520, "", 1, {}, 2))}; invoke(t224913, NM(326), SITE(143361), t224914, uint32_t(1)); }); });
if ((!truthy(g_87563) && !truthy(fig_87564))) {
return Value(false);
}
if (({ Value t224917 = ({ const Value t224915 = self; invoke(t224915, NM(1274), SITE(143362), nullptr, uint32_t(0)); }); less(t224917, element(({ Value t224916 = G.CHANCE_4035; element(t224916, get(get(self, NM(150), SITE(143363)), NM(2193), SITE(143364))); }), rank_87559), 1); })) {
return Value(false);
}
if (truthy(({ const bool t224922 = equal(rank_87559, Value(0.0)); !t224922 ? Value(t224922) : ({ const Value t224921 = ({ const Value t224918 = self; invoke(t224918, NM(891), SITE(143365), nullptr, uint32_t(0)); }); truthy(t224921) ? t224921 : Value(({ double t224920 = (num(now3_87561) - num(get(self, NM(1971), SITE(143366)))); (t224920 < (num(({ Value t224919 = G.REST3_4036; element(t224919, get(get(self, NM(150), SITE(143367)), NM(2193), SITE(143368))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
Box* who4_87565 = box(({ const Value t224923 = self; ({ const Value t224924[] = {g_87563}; invoke(t224923, NM(3510), SITE(143369), t224924, uint32_t(1)); }); }));
if (truthy(({ const Value t224927 = fig_87564; !truthy(t224927) ? t224927 : Value(!truthy(lengthOf(({ const Value t224925 = self; ({ const Value t224926[] = {who4_87565->v, fig_87564}; invoke(t224925, NM(1204), SITE(143370), t224926, uint32_t(2)); }); }), SITE(143371)))); }))) {
(void)(who4_87565->v = ({ const Value t224932 = ({ const Value t224930 = ({ const Value t224928 = global(NM(2), SITE(143372)); ({ const Value t224929[] = {get(self, NM(141), SITE(143373))}; invoke(t224928, NM(415), SITE(143374), t224929, uint32_t(1)); }); }); ({ const Value t224931[] = {Value(function(w15521, "", 1, {fig_87564, self}, 2))}; invoke(t224930, NM(326), SITE(143375), t224931, uint32_t(1)); }); }); truthy(t224932) ? t224932 : who4_87565->v; }));
}
Value car3_87566 = ({ const Value t224933 = lone2_87562; ({ const Value t224934[] = {Value(function(w15522, "", 1, {}, 2))}; invoke(t224933, NM(4), SITE(143376), t224934, uint32_t(1)); }); });
if (truthy(({ const Value t224935 = car3_87566; ({ const Value t224936[] = {Value(function(w15523, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87565), 0), self}, 2))}; invoke(t224935, NM(8), SITE(143377), t224936, uint32_t(1)); }); }))) {
(void)(who4_87565->v = ({ const Value t224941 = ({ const Value t224939 = ({ const Value t224937 = global(NM(2), SITE(143378)); ({ const Value t224938[] = {get(self, NM(141), SITE(143379))}; invoke(t224937, NM(415), SITE(143380), t224938, uint32_t(1)); }); }); ({ const Value t224940[] = {Value(function(w15524, "", 1, {car3_87566, self}, 2))}; invoke(t224939, NM(326), SITE(143381), t224940, uint32_t(1)); }); }); truthy(t224941) ? t224941 : who4_87565->v; }));
}
{ Value i_87577 = lengthOf(lone2_87562, SITE(143382));
for (; truthy(({ const double t224943 = num(i_87577); i_87577 = Value((t224943 - 1.0)); t224943; })); ) {
if (truthy(({ const Value t224948 = ({ const Value t224944 = regex(TX(13615), ""); ({ const Value t224945[] = {element(lone2_87562, i_87577)}; invoke(t224944, NM(186), SITE(143383), t224945, uint32_t(1)); }); }); !truthy(t224948) ? t224948 : Value(!truthy(({ Value t224947 = ({ Value t224946 = get(self, NM(141), SITE(143384)); element(t224946, who4_87565->v); }); element(t224947, element(lone2_87562, i_87577)); }))); }))) {
{
Value k_87578 = (truthy(({ const Value t224949 = regex(TX(13616), ""); ({ const Value t224950[] = {element(lone2_87562, (num(i_87577) - 1.0))}; invoke(t224949, NM(186), SITE(143385), t224950, uint32_t(1)); }); })) ? Value((num(i_87577) - 1.0)) : i_87577);
(void)({ const Value t224951 = lone2_87562; ({ const Value t224952[] = {k_87578, Value(((num(i_87577) - num(k_87578)) + 1.0))}; invoke(t224951, NM(284), SITE(143386), t224952, uint32_t(2)); }); });
}
}
} }
Value rec_87567 = ({ const Value t224953 = lone2_87562; ({ const Value t224954[] = {TX(3009)}; invoke(t224953, NM(241), SITE(143387), t224954, uint32_t(1)); }); }); Value swap3_87568 = ({ const Value t224958 = rec_87567; !truthy(t224958) ? t224958 : Value(({ Value t224957 = ({ const Value t224955 = self; invoke(t224955, NM(1274), SITE(143388), nullptr, uint32_t(0)); }); less(t224957, Value((0.4 * num(element(({ Value t224956 = G.CHANCE_4035; element(t224956, get(get(self, NM(150), SITE(143389)), NM(2193), SITE(143390))); }), 0.0)))), 0); })); });
if (truthy(swap3_87568)) {
(void)({ const Value t224959 = lone2_87562; ({ const Value t224960[] = {({ const Value t224961 = lone2_87562; ({ const Value t224962[] = {TX(3009)}; invoke(t224961, NM(328), SITE(143391), t224962, uint32_t(1)); }); }), Value(1.0)}; invoke(t224959, NM(284), SITE(143392), t224960, uint32_t(2)); }); });
}
Value l_87569 = ({ const Value t224965 = ({ const Value t224963 = lone2_87562; ({ const Value t224964[] = {Value(function(w15526, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87565), 0), self}, 2))}; invoke(t224963, NM(447), SITE(143393), t224964, uint32_t(1)); }); }); ({ const Value t224966[] = {global(NM(476), SITE(143394))}; invoke(t224965, NM(4), SITE(143395), t224966, uint32_t(1)); }); });
if (!truthy(({ const Value t224967 = l_87569; ({ const Value t224968[] = {Value(function(w15527, "", 1, {}, 2))}; invoke(t224967, NM(8), SITE(143396), t224968, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t224969 = self; ({ const Value t224970[] = {l_87569, Value(equal(rank_87559, Value(2.0))), who4_87565->v}; invoke(t224969, NM(857), SITE(143397), t224970, uint32_t(3)); }); });
if (truthy(swap3_87568)) {
{
Value c2_87581 = ({ const bool t224975 = !truthy(({ const Value t224971 = self; ({ const Value t224972[] = {TX(3009)}; invoke(t224971, NM(3511), SITE(143398), t224972, uint32_t(1)); }); })); !t224975 ? Value(t224975) : ({ const Value t224973 = self; ({ const Value t224974[] = {who4_87565->v, TX(3009)}; invoke(t224973, NM(887), SITE(143399), t224974, uint32_t(2)); }); }); });
if (truthy(c2_87581)) {
(void)({ const Value t224976 = self; ({ const Value t224977[] = {listed({Value(0.2), c2_87581}), Value(false), who4_87565->v}; invoke(t224976, NM(857), SITE(143400), t224977, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_87567)) {
{
Value m3_87582 = ({ const Value t224978 = lone2_87562; ({ const Value t224979[] = {Value(function(w15528, "", 1, {}, 2))}; invoke(t224978, NM(326), SITE(143401), t224979, uint32_t(1)); }); });
if (truthy(m3_87582)) {
(void)({ const Value t224980 = self; ({ const Value t224981[] = {m3_87582, Value((0.4 * num(element(({ Value t224982 = G.CHANCE_4035; element(t224982, get(get(self, NM(150), SITE(143402)), NM(2193), SITE(143403))); }), 0.0))))}; invoke(t224980, NM(3511), SITE(143404), t224981, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 136010
Value w15559(const Call& c) { (void)c;   const Value d_87658 = c.fn->held_()[0]; const Value ax2_87657 = c.fn->held_()[1];  Value __87659 = c[0]; Value n3_87660 = c[1]; 
return Value((equal(d_87658, Value(2.0)) || (equal(d_87658, Value(1.0)) ? equal(n3_87660, Value((num(lengthOf(ax2_87657, SITE(143584))) - 1.0))) : less(n3_87660, Value(Jmax(1.0, (num(lengthOf(ax2_87657, SITE(143585))) - 1.0))), 0))));
}
// floor 136177
Value w15569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87713 = c[0]; 
const Value t225410 = get(self, NM(141), SITE(143880)); needObject(t225410); Value k_87714 = get(t225410, NM(107), SITE(143881)); Value X_87715 = get(t225410, NM(76), SITE(143882)); Value g_87716 = get(get(self, NM(141), SITE(143883)), NM(33), SITE(143884));
if (less(get(self, NM(1629), SITE(143885)), Value(0.02), 1)) {
{
Value a2_87717 = ({ const Value t225411[] = {get(self, NM(3516), SITE(143886))}; call(X_87715, undefined, t225411, uint32_t(1)); }); double r_87718 = ((0.14 + (0.64 * num(get(self, NM(1629), SITE(143887))))) * num(k_87714)); double b_87719 = Jmax(1.6, ({ double t225412 = (0.055 * num(k_87714)); (t225412 * (0.5 + (0.5 * num(get(self, NM(1629), SITE(143888)))))); })); double y_87720 = (num(g_87716) - (0.055 * num(k_87714)));
(void)({ const Value t225413 = TX(13621); set(x_87713, NM(49), t225413, SITE(143889)); t225413; });
(void)({ const Value t225414 = x_87713; invoke(t225414, NM(132), SITE(143890), nullptr, uint32_t(0)); });
(void)({ const Value t225415 = x_87713; ({ const Value t225416[] = {a2_87717, Value(y_87720), Value(r_87718), Value(b_87719), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225415, NM(133), SITE(143891), t225416, uint32_t(7)); }); });
(void)({ const Value t225417 = x_87713; ({ const Value t225418[] = {add(a2_87717, Value((r_87718 * 0.7))), Value((y_87720 + (b_87719 * 0.3))), Value((r_87718 * 0.5)), Value((b_87719 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225417, NM(133), SITE(143892), t225418, uint32_t(7)); }); });
(void)({ const Value t225419 = x_87713; invoke(t225419, NM(134), SITE(143893), nullptr, uint32_t(0)); });
(void)({ const Value t225420 = TX(13622); set(x_87713, NM(131), t225420, SITE(143894)); t225420; });
(void)({ const double t225421 = 0.8; set(x_87713, NM(135), Value(t225421), SITE(143895)); t225421; });
(void)({ const Value t225422 = x_87713; invoke(t225422, NM(132), SITE(143896), nullptr, uint32_t(0)); });
(void)({ const Value t225423 = x_87713; ({ const Value t225424[] = {Value((num(a2_87717) - (r_87718 * 0.1))), Value((y_87720 - (b_87719 * 0.1))), Value((r_87718 * 0.6)), Value((b_87719 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t225423, NM(133), SITE(143897), t225424, uint32_t(7)); }); });
(void)({ const Value t225425 = x_87713; invoke(t225425, NM(136), SITE(143898), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(589), SITE(143899)))) {
for (Walk t225426(get(self, NM(589), SITE(143900))); t225426.next();) { const Value t225427 = listOf(t225426.now()); Value m3_87721 = element(t225427, 0.0); Value d_87722 = element(t225427, 1.0); Value side7_87723 = element(t225427, 2.0); Value wet6_87724 = element(t225427, 3.0);
(void)({ Value t225429 = ({ const Value t225428[] = {m3_87721}; call(X_87715, undefined, t225428, uint32_t(1)); }); f4237(x_87713, t225429, (num(g_87716) - ((truthy(side7_87723) ? 0.045 : 0.13) * num(k_87714))), k_87714, d_87722, wet6_87724, undefined); });
}
}
return undefined;
}
// constructor 137395
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_88357 = c[0]; 
(void)({ const Value t227137 = world_88357; set(self, NM(32), t227137, SITE(145285)); t227137; });
(void)({ const double t227138 = 0.0; set(self, NM(820), Value(t227138), SITE(145286)); t227138; });
(void)({ const double t227139 = 0.0; set(self, NM(799), Value(t227139), SITE(145287)); t227139; });
(void)({ const Value t227140 = construct(G.Aside_842, nullptr, uint32_t(0)); set(self, NM(2096), t227140, SITE(145288)); t227140; });
(void)({ const bool t227141 = false; set(self, NM(404), Value(t227141), SITE(145289)); t227141; });
(void)({ const bool t227142 = false; set(self, NM(1192), Value(t227142), SITE(145290)); t227142; });
(void)({ const bool t227143 = false; set(self, NM(335), Value(t227143), SITE(145291)); t227143; });
(void)({ const bool t227144 = false; set(self, NM(1205), Value(t227144), SITE(145292)); t227144; });
(void)({ const double t227145 = 0.0; set(self, NM(93), Value(t227145), SITE(145293)); t227145; });
(void)({ const Value t227146 = null; set(self, NM(1276), t227146, SITE(145294)); t227146; });
(void)({ const Value t227147 = made(SHAPE(2181), {TX(189), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(414), t227147, SITE(145295)); t227147; });
return self;
}
// function 138737
Value w15798(const Call& c) { (void)c;     Value i_88859 = c[0]; 
return Value(less(i_88859, Value(0.0), 3));
}
// clamp28 139523
Value w15824(const Call& c) { (void)c;     Value x_88931 = c[0]; Value t229151 = c[1]; if (t229151.undef()) t229151 = Value(0.0); Value a2_88932 = t229151; Value t229152 = c[2]; if (t229152.undef()) t229152 = Value(1.0); Value b_88933 = t229152; 
return (less(x_88931, a2_88932, 0) ? a2_88932 : (less(x_88931, b_88933, 1) ? b_88933 : x_88931));
}
// hornsFor 139975
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value i_89116 = c[0]; 
return (truthy(({ const Value t229425[] = {i_89116}; call(G.roadable_4209, undefined, t229425, uint32_t(1)); })) ? ({ const Value t229423 = G.HORNS2_4235; ({ const Value t229424[] = {Value(function(w15917, "", 1, {i_89116}, 2))}; invoke(t229423, NM(4), SITE(147775), t229424, uint32_t(1)); }); }) : Value(array()));
}
// mixture 140855
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89398 = c[0]; Value id_89399 = c[1]; Value k_89400 = c[2]; Value who4_89401 = c[3]; 
(void)({ const Value t230259[] = {s2_89398}; call(G.free2_4290, undefined, t230259, uint32_t(1)); });
Value c2_89402 = ({ const Value t230260[] = {s2_89398, id_89399}; call(G.own7_4226, undefined, t230260, uint32_t(2)); }); Value q2_89403 = ({ const Value t230261[] = {s2_89398, c2_89402, who4_89401}; call(G.mixJob_4297, undefined, t230261, uint32_t(3)); });
(void)({ const Value t230262[] = {Value(!truthy(({ Value t230264; t230264 = ({ const Value t230265 = c2_89402; if (t230265.none()) goto L230263; get(t230265, NM(1818), SITE(148384)); }); L230263: t230264; }))), TX(13953)}; call(G.need2_4289, undefined, t230262, uint32_t(2)); });
(void)({ const Value t230266[] = {({ const Value t230277 = ({ const Value t230271 = ({ const Value t230268 = c2_89402; !truthy(t230268) ? t230268 : ({ const Value t230267[] = {s2_89398, c2_89402}; call(G.ready5_4223, undefined, t230267, uint32_t(2)); }); }); !truthy(t230271) ? t230271 : ({ const Value t230269 = listed({TX(13798), TX(13474)}); ({ const Value t230270[] = {k_89400}; invoke(t230269, NM(241), SITE(148385), t230270, uint32_t(1)); }); }); }); !truthy(t230277) ? t230277 : Value(!truthy(({ const Value t230276 = ({ const bool t230275 = equal(({ Value t230273; t230273 = ({ const Value t230274 = get(c2_89402, NM(557), SITE(148386)); if (t230274.none()) goto L230272; get(t230274, NM(107), SITE(148387)); }); L230272: t230273; }), k_89400); !t230275 ? Value(t230275) : get(get(c2_89402, NM(557), SITE(148388)), NM(1220), SITE(148389)); }); !truthy(t230276) ? t230276 : get(get(c2_89402, NM(557), SITE(148390)), NM(2201), SITE(148391)); }))); }), TX(13954)}; call(G.need2_4289, undefined, t230266, uint32_t(2)); });
(void)({ const Value t230278[] = {s2_89398, get(q2_89403, NM(500), SITE(148392))}; call(G.cash_4292, undefined, t230278, uint32_t(2)); });
if (equal(who4_89401, TX(2701))) {
{
(void)({ const Value t230279[] = {s2_89398}; call(G.evening_4291, undefined, t230279, uint32_t(1)); });
(void)({ const Value t230282 = ({ const Value t230280[] = {({ Value t230281 = get(s2_89398, NM(1862), SITE(148393)); add(t230281, Value(((100.0 - num(get(s2_89398, NM(1862), SITE(148394)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t230280, uint32_t(3)); }); set(s2_89398, NM(1862), t230282, SITE(148395)); t230282; });
}
}
if (truthy(get(q2_89403, NM(500), SITE(148396)))) {
(void)f4379(s2_89398, Value((-num(get(q2_89403, NM(500), SITE(148397))))), TX(2755));
}
(void)({ const Value t230284 = made(SHAPE(2241), {k_89400, Value(!truthy(({ const Value t230283[] = {s2_89398, get(q2_89403, NM(884), SITE(148398))}; call(G.hit_4139, undefined, t230283, uint32_t(2)); }))), Value((equal(who4_89401, TX(2707)) || !!truthy(get(c2_89402, NM(1812), SITE(148399)))))}); set(c2_89402, NM(557), t230284, SITE(148400)); t230284; });
return undefined;
}
// rent 141155
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89466 = c[0]; Value k_89467 = c[1]; Value cover3_89468 = c[2]; 
(void)({ const Value t230673[] = {s2_89466}; call(G.free2_4290, undefined, t230673, uint32_t(1)); });
Value h4_89469 = ({ Value t230674 = get(s2_89466, NM(1896), SITE(148693)); element(t230674, num(k_89467)); });
(void)({ const Value t230675[] = {({ const Value t230677 = ({ const Value t230676 = h4_89469; !truthy(t230676) ? t230676 : Value(!truthy(get(s2_89466, NM(1890), SITE(148694)))); }); !truthy(t230677) ? t230677 : Value(!truthy(get(s2_89466, NM(1889), SITE(148695)))); }), TX(13911)}; call(G.need2_4289, undefined, t230675, uint32_t(2)); });
Value p_89470 = ({ Value t230679 = get(h4_89469, NM(223), SITE(148696)); add(t230679, (truthy(num(cover3_89468)) ? ({ const Value t230678[] = {Value((num(get(h4_89469, NM(223), SITE(148697))) * 0.45))}; call(G.round52_4133, undefined, t230678, uint32_t(1)); }) : Value(0.0))); }); double dep_89471 = (truthy(({ const Value t230681 = get(h4_89469, NM(78), SITE(148698)); !truthy(t230681) ? t230681 : Value(less(get(({ Value t230680 = G.CARS3_4143; element(t230680, get(h4_89469, NM(78), SITE(148699))); }), NM(1878), SITE(148700)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t230682[] = {s2_89466, add(p_89470, Value(dep_89471))}; call(G.cash_4292, undefined, t230682, uint32_t(2)); });
(void)({ const Value t230683[] = {Value(((!truthy(get(get(s2_89466, NM(1815), SITE(148701)), NM(3624), SITE(148702))) || ({ Value t230685 = get(get(s2_89466, NM(1815), SITE(148703)), NM(3624), SITE(148704)); less(t230685, ({ const Value t230684[] = {s2_89466}; call(G.stamp2_4225, undefined, t230684, uint32_t(1)); }), 2); })) || less(get(({ Value t230686 = G.CARS3_4143; element(t230686, get(h4_89469, NM(78), SITE(148705))); }), NM(1878), SITE(148706)), Value(20000.0), 0))), TX(14038)}; call(G.need2_4289, undefined, t230683, uint32_t(2)); });
(void)f4379(s2_89466, Value((-num(p_89470))), TX(3037));
Value car3_89472 = f4381(s2_89466, get(h4_89469, NM(78), SITE(148707)), Value(0.12));
(void)({ const Value t230687 = Value(array()); set(car3_89472, NM(1801), t230687, SITE(148708)); t230687; });
(void)({ const Value t230689 = made(SHAPE(669), {get(({ Value t230688 = G.CARS3_4143; element(t230688, get(h4_89469, NM(78), SITE(148709))); }), NM(1115), SITE(148710)), Value(90.0)}); set(car3_89472, NM(1824), t230689, SITE(148711)); t230689; });
(void)({ const Value t230690 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_89472, NM(1915), t230690, SITE(148712)); t230690; });
(void)({ const bool t230691 = true; set(car3_89472, NM(1842), Value(t230691), SITE(148713)); t230691; });
(void)({ const Value t230693 = (truthy(num(cover3_89468)) ? ({ const Value t230692[] = {Value((num(get(h4_89469, NM(1891), SITE(148714))) * 0.3))}; call(G.round52_4133, undefined, t230692, uint32_t(1)); }) : get(h4_89469, NM(1891), SITE(148715))); set(car3_89472, NM(1891), t230693, SITE(148716)); t230693; });
(void)({ const Value t230694 = car3_89472; set(s2_89466, NM(1890), t230694, SITE(148717)); t230694; });
(void)({ const Value t230695 = Value(array()); set(s2_89466, NM(1896), t230695, SITE(148718)); t230695; });
return undefined;
}
// enter 141173
Value w16116(const Call& c) { (void)c;     Value s2_89473 = c[0]; Value key7_89474 = c[1]; Value ref_89475 = c[2]; Value t230696 = c[3]; if (t230696.undef()) t230696 = Value(0.0); Value cover3_89476 = t230696; 
(void)f4479(s2_89473, key7_89474, ref_89475, num(cover3_89476));
return undefined;
}
// fits 141284
Value w16130(const Call& c) { (void)c;     Value i_89513 = c[0]; 
return Value(!truthy(({ const Value t230817 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t230818[] = {i_89513}; invoke(t230817, NM(241), SITE(148830), t230818, uint32_t(1)); }); })));
}
// hopeless 141288
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89525 = c[0]; 
return Value((((!!truthy(get(s2_89525, NM(1851), SITE(148843))) && less(get(get(s2_89525, NM(1851), SITE(148844)), NM(37), SITE(148845)), Value(4000.0), 1)) && ({ Value t230840 = get(get(s2_89525, NM(1851), SITE(148846)), NM(37), SITE(148847)); less(t230840, Value((num(({ const Value t230837[] = {({ const Value t230838 = get(s2_89525, NM(1363), SITE(148848)); ({ const Value t230839[] = {G.worth_5965}; invoke(t230838, NM(41), SITE(148849), t230839, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t230837, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_89525, NM(852), SITE(148850)), Value(300.0), 0)));
}
// loanSizes 141295
Value w16143(const Call& c) { (void)c;     Value s2_89531 = c[0]; 
return ({ const Value t230848 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t230849[] = {Value(function(w16144, "", 1, {s2_89531}, 2))}; invoke(t230848, NM(4), SITE(148861), t230849, uint32_t(1)); }); });
}
// buildPrice 142121
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89587 = c[0]; 
return ({ const Value t230937[] = {Value(({ double t230942 = ({ double t230940 = (num(get(({ Value t230938 = G.CARS3_4143; element(t230938, get(c2_89587, NM(78), SITE(148946))); }), NM(1805), SITE(148947))) * 0.18); (t230940 + (num(get(({ Value t230939 = G.CARS3_4143; element(t230939, get(c2_89587, NM(78), SITE(148948))); }), NM(204), SITE(148949))) * 0.1)); }); (t230942 + (num(get(({ Value t230941 = G.CARS3_4143; element(t230941, get(c2_89587, NM(78), SITE(148950))); }), NM(1879), SITE(148951))) * 0.25)); }))}; call(G.round52_4133, undefined, t230937, uint32_t(1)); });
}
// function 142401
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value x_89729 = c[0]; 
return get(({ Value t231523 = G.FAULTS_4159; element(t231523, get(x_89729, NM(154), SITE(149616))); }), NM(875), SITE(149617));
}
// function 142413
Value w16243(const Call& c) { (void)c;     Value x_89751 = c[0]; 
return element(x_89751, 1.0);
}
// function 142485
Value w16308(const Call& c) { (void)c;     Value x_89860 = c[0]; Value k_89861 = c[1]; 
return listed({add(k_89861, Value(1.0)), get(x_89860, NM(18), SITE(150246)), get(x_89860, NM(1895), SITE(150247)), get(x_89860, NM(1926), SITE(150248))});
}
// travel 142558
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_89910 = c[0]; 
(void)({ const Value t232274 = ({ const Value t232273 = get(self, NM(3283), SITE(150390)); invoke(t232273, NM(3275), SITE(150391), nullptr, uint32_t(0)); }); ({ const Value t232275[] = {TX(2289), v_89910}; invoke(t232274, NM(421), SITE(150392), t232275, uint32_t(2)); }); });
return undefined;
}
// function 143438
Value w16429(const Call& c) { (void)c;     Value c2_90118 = c[0]; 
const Value t232839 = listOf(({ const Value t232838 = get(get(c2_90118, NM(81), SITE(151148)), NM(3653), SITE(151149)); truthy(t232838) ? t232838 : listed({get(get(c2_90118, NM(601), SITE(151150)), NM(1509), SITE(151151)), Value(2.0)}); })); Value a2_90119 = element(t232839, 0.0); Value b_90120 = element(t232839, 1.0); double u_90121 = (num(get(c2_90118, NM(93), SITE(151152))) * 2.1); Value X_90122 = add(add(a2_90119, Value((std::cos(u_90121) * 0.22))), Value((0.05 * std::sin((u_90121 * 3.7))))); Value Y_90123 = add(b_90120, Value((std::sin((u_90121 * 1.31)) * 0.15)));
(void)({ const Value t232840 = get(c2_90118, NM(571), SITE(151153)); ({ const Value t232841[] = {({ const Value t232842 = c2_90118; ({ const Value t232843[] = {X_90122}; invoke(t232842, NM(76), SITE(151154), t232843, uint32_t(1)); }); }), Value(({ Value t232844 = get(get(c2_90118, NM(2067), SITE(151155)), NM(799), SITE(151156)); (num(t232844) - (num(Y_90123) * num(get(get(c2_90118, NM(2067), SITE(151157)), NM(107), SITE(151158))))); })), Value(function(w16430, "", 1, {c2_90118}, 2))}; invoke(t232840, NM(6), SITE(151159), t232841, uint32_t(3)); }); });
return undefined;
}
// on4 144207
Value w16558(const Call& c) { (void)c;     Value t_90401 = c[0]; Value a2_90402 = c[1]; Value b_90403 = c[2]; 
return Value((less(t_90401, a2_90402, 3) && less(t_90401, b_90403, 0)));
}
// function 144894
Value w16630(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90605 = c[0]; 
if (truthy(({ const Value t234095 = get(c2_90605, NM(304), SITE(152153)); truthy(t234095) ? t234095 : Value(!truthy(get(get(c2_90605, NM(601), SITE(152154)), NM(614), SITE(152155)))); }))) {
return undefined;
}
double a2_90606 = (std::sin((num(get(c2_90605, NM(93), SITE(152156))) * 0.8)) * 0.012);
(void)({ const Value t234096[] = {get(c2_90605, NM(571), SITE(152157)), c2_90605, Value((num(element(get(get(c2_90605, NM(601), SITE(152158)), NM(848), SITE(152159)), 0.0)) - 0.02)), Value(2.62), Value(a2_90606), get(c2_90605, NM(93), SITE(152160))}; call(G.block4_4468, undefined, t234096, uint32_t(6)); });
return undefined;
}
// hauled 145054
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90701 = c[0]; Value b_90702 = c[1]; 
return ({ const Value t234252 = ({ const Value t234251[] = {a2_90701, b_90702}; call(G.tugs_4402, undefined, t234251, uint32_t(2)); }); ({ const Value t234253[] = {Value(function(w16655, "", 1, {}, 2))}; invoke(t234252, NM(41), SITE(152288), t234253, uint32_t(1)); }); });
}
// function 145201
Value w16689(const Call& c) { (void)c;     Value q2_90775 = c[0]; 
return listed({q2_90775, TX(2520), Value(0.0), Value(0.2)});
}
// LIVE 145263
Value w16716(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_4547;
}
// LOW 145264
Value w16717(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4521);
}
// function 145770
Value w16782(const Call& c) { (void)c;     Value c2_90894 = c[0]; 
if (truthy(({ const Value t234806 = ({ const Value t234804 = listed({TX(1823), TX(3061)}); ({ const Value t234805[] = {get(get(c2_90894, NM(601), SITE(152734)), NM(897), SITE(152735))}; invoke(t234804, NM(241), SITE(152736), t234805, uint32_t(1)); }); }); truthy(t234806) ? t234806 : get(get(c2_90894, NM(81), SITE(152737)), NM(463), SITE(152738)); }))) {
return undefined;
}
{ Box* n3_90895 = box(Value(0.0));
for (bool t234807 = false;; t234807 = true) { if (t234807) { n3_90895 = box(n3_90895->v); (n3_90895->v = Value((num(n3_90895->v) + 1.0)));
 } if (!less(n3_90895->v, Value(4.0), 0)) break;
{
Value u_90896 = ({ Value t234808 = get(c2_90894, NM(93), SITE(152739)); f45(t234808, 0.08, num(n3_90895->v), Value(4.0), undefined); });
(void)({ const Value t234809 = get(c2_90894, NM(571), SITE(152740)); ({ const Value t234810[] = {({ const Value t234811 = c2_90894; ({ const Value t234812[] = {add(get(get(c2_90894, NM(601), SITE(152741)), NM(37), SITE(152742)), Value(0.55))}; invoke(t234811, NM(76), SITE(152743), t234812, uint32_t(1)); }); }), Value(({ Value t234814 = get(get(c2_90894, NM(2067), SITE(152744)), NM(799), SITE(152745)); (num(t234814) - ({ double t234813 = (1.95 + (num(u_90896) * 1.5)); (t234813 * num(get(get(c2_90894, NM(2067), SITE(152746)), NM(107), SITE(152747)))); })); })), Value(function(w16783, "", 1, {u_90896, c2_90894, Value(reinterpret_cast<uint64_t>(n3_90895), 0)}, 2))}; invoke(t234809, NM(6), SITE(152748), t234810, uint32_t(3)); }); });
}
} }
return undefined;
}
// has7 145837
Value w16801(const Call& c) { Globals& G = *now_; (void)c;     Value H5_90937 = c[0]; Value k_90938 = c[1]; 
return Value(({ Value t234906 = ({ const Value t234903 = ({ Value t234901; t234901 = ({ const Value t234902 = H5_90937; if (t234902.none()) goto L234900; get(t234902, NM(1862), SITE(152818)); }); L234900: t234901; }); !t234903.none() ? t234903 : Value(25.0); }); less(t234906, element(({ const Value t234904 = G.OWNED_4527; ({ const Value t234905[] = {Value(function(w16802, "", 1, {k_90938}, 2))}; invoke(t234904, NM(326), SITE(152819), t234905, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 146510
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91106 = c[0]; 
Value q2_91107 = get(get(get(c2_91106, NM(601), SITE(153188)), NM(6), SITE(153189)), NM(3684), SITE(153190));
if (!truthy(q2_91107)) {
return undefined;
}
(void)({ const Value t235455 = get(c2_91106, NM(571), SITE(153191)); ({ const Value t235456[] = {({ const Value t235457 = c2_91106; ({ const Value t235458[] = {add(get(q2_91107, NM(0), SITE(153192)), Value(1.28))}; invoke(t235457, NM(76), SITE(153193), t235458, uint32_t(1)); }); }), Value(({ Value t235460 = get(get(c2_91106, NM(2067), SITE(153194)), NM(799), SITE(153195)); (num(t235460) - ({ double t235459 = (G.HIGH7_4520 - 0.02); (t235459 * num(get(get(c2_91106, NM(2067), SITE(153196)), NM(107), SITE(153197)))); })); })), Value(function(w16869, "", 1, {c2_91106}, 2))}; invoke(t235455, NM(6), SITE(153198), t235456, uint32_t(3)); }); });
return undefined;
}
// function 147063
Value w16960(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91330 = c[0]; 
return ({ const Value t236203[] = {p3_91330, Value(1.0)}; call(G.lying2_3717, undefined, t236203, uint32_t(2)); });
}
// function 147095
Value w16968(const Call& c) { Globals& G = *now_; (void)c;   const double u_91349 = num(c.fn->held_()[0]);  Value p_91351 = c[0]; 
(void)({ const Value t236226 = p_91351; ({ const Value t236227[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(14949), G.INK14_4563, Value(0.004)}; invoke(t236226, NM(586), SITE(153681), t236227, uint32_t(7)); }); });
(void)({ const Value t236228 = p_91351; ({ const Value t236229[] = {Value(0.035), Value(0.045), Value(0.014), TX(14950), G.INK14_4563, Value(0.003)}; invoke(t236228, NM(80), SITE(153682), t236229, uint32_t(6)); }); });
(void)({ const Value t236230 = p_91351; ({ const Value t236231[] = {TX(14951), Value(0.0), TX(14952), Value(0.006)}; invoke(t236230, NM(755), SITE(153683), t236231, uint32_t(4)); }); });
(void)({ const Value t236232 = p_91351; ({ const Value t236233[] = {Value(0.05), Value(0.03), Value(0.004), TX(14953), Value(0.0)}; invoke(t236232, NM(80), SITE(153684), t236233, uint32_t(5)); }); });
if (truthy(({ const Value t236234[] = {Value(u_91349), Value(3.0), Value(5.5)}; call(G.on6_4565, undefined, t236234, uint32_t(3)); }))) {
(void)({ const Value t236235 = p_91351; ({ const Value t236236[] = {Value(0.05), Value(0.03), Value(function(w16969, "", 1, {}, 2))}; invoke(t236235, NM(404), SITE(153685), t236236, uint32_t(3)); }); });
}
return undefined;
}
// function 147534
Value w17049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91574 = c[0]; 
(void)({ const Value t236766 = p3_91574; ({ const Value t236767[] = {TX(15012), TX(15013), G.INK14_4563, Value(0.012)}; invoke(t236766, NM(755), SITE(153993), t236767, uint32_t(4)); }); });
{ double n3_91575 = 0.0;
for (; (n3_91575 < 9.0); (n3_91575 = (n3_91575 + 1.0))) {
(void)({ const Value t236769 = p3_91574; ({ const Value t236770[] = {listed({listed({Value(((-0.5) + (n3_91575 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_91575 * 0.112))), Value(0.14)})}), TX(15014), Value(0.012)}; invoke(t236769, NM(156), SITE(153994), t236770, uint32_t(3)); }); });
} }
return undefined;
}
// at 148965
Value w17148(const Call& c) { (void)c;   const Value h4_91846 = c.fn->held_()[0]; const Value a2_91845 = c.fn->held_()[1]; const Value P14_91844 = c.fn->held_()[2];  Value t_91849 = c[0]; 
return made(SHAPE(2350), {({ const Value t237234 = h4_91846; ({ const Value t237235[] = {t_91849}; invoke(t237234, NM(6), SITE(154355), t237235, uint32_t(1)); }); }), listed({Value(function(w17149, "", 1, {t_91849, a2_91845, P14_91844}, 2))})});
}
// out 149720
Value w17289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92210 = c[0]; 
if (!equal(({ Value t238227; t238227 = ({ const Value t238228 = get(self, NM(3704), SITE(155169)); if (t238228.none()) goto L238226; get(t238228, NM(3385), SITE(155170)); }); L238226: t238227; }), c2_92210)) {
{
(void)({ const Value t238230 = ({ const Value t238229 = c2_92210; invoke(t238229, NM(3394), SITE(155171), nullptr, uint32_t(0)); }); set(self, NM(3704), t238230, SITE(155172)); t238230; });
(void)({ const Value t238231 = get(self, NM(3704), SITE(155173)); ({ const Value t238232[] = {get(c2_92210, NM(3384), SITE(155174))}; invoke(t238231, NM(3386), SITE(155175), t238232, uint32_t(1)); }); });
(void)({ const Value t238233 = Value(object()); set(self, NM(1348), t238233, SITE(155176)); t238233; });
(void)({ Value t238236 = get(get(self, NM(3704), SITE(155179)), NM(590), SITE(155180)); ({ const double t238235 = ({ Value t238234 = get(self, NM(590), SITE(155177)); (num(t238234) * num(get(self, NM(3472), SITE(155178)))); }); set(t238236, NM(470), Value(t238235), SITE(155181)); t238235; }); });
}
}
Value kind3_92211 = ({ const Value t238237[] = {get(self, NM(392), SITE(155182))}; call(G.echoOf_4667, undefined, t238237, uint32_t(1)); });
Value h4_92212 = element(get(self, NM(1348), SITE(155183)), kind3_92211);
if (!truthy(h4_92212)) {
{
(void)(h4_92212 = ({ Value t238240 = get(self, NM(1348), SITE(155185)); ({ const Value t238239 = made(SHAPE(2414), {({ const Value t238238 = c2_92210; invoke(t238238, NM(3394), SITE(155184), nullptr, uint32_t(0)); })}); put(t238240, kind3_92211, t238239); t238239; }); }));
(void)({ const Value t238241 = get(h4_92212, NM(319), SITE(155186)); ({ const Value t238242[] = {get(self, NM(3704), SITE(155187))}; invoke(t238241, NM(3386), SITE(155188), t238242, uint32_t(1)); }); });
if (truthy(get(c2_92210, NM(3500), SITE(155189)))) {
{
Value I2_92213 = f5245(kind3_92211, get(c2_92210, NM(3497), SITE(155190)), undefined); Value b_92214 = ({ const Value t238243 = c2_92210; ({ const Value t238244[] = {Value(2.0), lengthOf(element(I2_92213, 0.0), SITE(155191)), get(c2_92210, NM(3497), SITE(155192))}; invoke(t238243, NM(3498), SITE(155193), t238244, uint32_t(3)); }); }); Value v_92215 = ({ const Value t238245 = c2_92210; invoke(t238245, NM(3500), SITE(155194), nullptr, uint32_t(0)); }); Value f3_92216 = ({ Value t238248 = h4_92212; ({ const Value t238247 = ({ const Value t238246 = c2_92210; invoke(t238246, NM(3395), SITE(155195), nullptr, uint32_t(0)); }); set(t238248, NM(463), t238247, SITE(155196)); t238247; }); });
double m3_92217 = Jround((num(get(c2_92210, NM(3497), SITE(155197))) / 12000.0));
Box* e_92218 = box(Value(0.0));
(void)({ const Value t238249 = I2_92213; ({ const Value t238250[] = {Value(function(w17290, "", 2, {b_92214, Value(m3_92217), Value(reinterpret_cast<uint64_t>(e_92218), 0)}, 2))}; invoke(t238249, NM(12), SITE(155198), t238250, uint32_t(1)); }); });
(void)({ const bool t238251 = false; set(v_92215, NM(3501), Value(t238251), SITE(155199)); t238251; });
(void)({ const Value t238252 = b_92214; set(v_92215, NM(1626), t238252, SITE(155200)); t238252; });
(void)({ const Value t238253 = TX(13483); set(f3_92216, NM(67), t238253, SITE(155201)); t238253; });
(void)({ const double t238254 = 160.0; set(get(f3_92216, NM(3396), SITE(155202)), NM(470), Value(t238254), SITE(155203)); t238254; });
(void)({ const Value t238255 = f3_92216; ({ const Value t238256[] = {v_92215}; invoke(t238255, NM(3386), SITE(155204), t238256, uint32_t(1)); }); });
(void)({ const Value t238257 = v_92215; ({ const Value t238258[] = {get(h4_92212, NM(319), SITE(155205))}; invoke(t238257, NM(3386), SITE(155206), t238258, uint32_t(1)); }); });
(void)({ Value t238260 = get(get(h4_92212, NM(319), SITE(155207)), NM(590), SITE(155208)); ({ const double t238259 = (1.0 / std::sqrt(num(add(Value(1.0), e_92218->v)))); set(t238260, NM(470), Value(t238259), SITE(155209)); t238259; }); });
}
}
}
}
return h4_92212;
}
// at11 150505
Value f17400(Value m3_92584, Value y_92585, Value f3_92586, Value p_92575, Value X_92578, Value B8_92581, Value k_92582) { 
return ({ const Value t239686 = p_92575; ({ const Value t239687[] = {({ const Value t239688[] = {m3_92584}; call(X_92578, undefined, t239688, uint32_t(1)); }), Value((num(B8_92581) - (num(y_92585) * num(k_92582)))), f3_92586}; invoke(t239686, NM(6), SITE(156686), t239687, uint32_t(3)); }); });
}
Value w17400(const Call& c) { (void)c; const Value p_92575 = c.fn->held_()[0]; const Value X_92578 = c.fn->held_()[1]; const Value B8_92581 = c.fn->held_()[2]; const Value k_92582 = c.fn->held_()[3]; return Value(f17400(c[0], c[1], c[2], p_92575, X_92578, B8_92581, k_92582)); }
// function 150509
Value w17401(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92587 = c[0]; 
(void)({ const Value t239689[] = {p2_92587, TX(13645)}; call(G.brick_3769, undefined, t239689, uint32_t(2)); });
(void)({ const Value t239690 = p2_92587; ({ const Value t239691[] = {Value(0.04), Value(0.065), Value(function(w17402, "", 1, {}, 2))}; invoke(t239690, NM(404), SITE(156687), t239691, uint32_t(3)); }); });
double f3_92588 = Jmod(num(t_92580), 6.0);
if ((f3_92588 < 0.5)) {
{
(void)({ const Value t239692 = p2_92587; ({ const Value t239693[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(15103), Value(0.008)}; invoke(t239692, NM(156), SITE(156688), t239693, uint32_t(3)); }); });
(void)({ const Value t239694 = p2_92587; ({ const Value t239695[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(15103), Value(0.008)}; invoke(t239694, NM(156), SITE(156689), t239695, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150552
Value w17412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92607 = c[0]; 
(void)({ const Value t239726 = p2_92607; ({ const Value t239727[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t239726, NM(280), SITE(156702), t239727, uint32_t(6)); }); });
(void)({ const Value t239728[] = {p2_92607, made(SHAPE(2438), {t_92580, Value(1.0), Value(1.0)})}; call(G.robot_3762, undefined, t239728, uint32_t(2)); });
return undefined;
}
// function 150593
Value w17425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92620 = c[0]; 
(void)({ const Value t239792 = e_92620; invoke(t239792, NM(3322), SITE(156749), nullptr, uint32_t(0)); });
if (truthy(get(e_92620, NM(1056), SITE(156750)))) {
{
Value r_92621 = ({ const Value t239793 = get(self, NM(99), SITE(156751)); invoke(t239793, NM(36), SITE(156752), nullptr, uint32_t(0)); });
(void)({ const Value t239794 = get(self, NM(331), SITE(156753)); ({ const Value t239795[] = {Value(({ Value t239796 = get(e_92620, NM(2391), SITE(156754)); (num(t239796) - num(get(r_92621, NM(37), SITE(156755)))); })), Value(({ Value t239797 = get(e_92620, NM(2218), SITE(156756)); (num(t239797) - num(get(r_92621, NM(38), SITE(156757)))); }))}; invoke(t239794, NM(3732), SITE(156758), t239795, uint32_t(2)); }); });
}
} else {
(void)({ const Value t239798 = get(self, NM(331), SITE(156759)); invoke(t239798, NM(469), SITE(156760), nullptr, uint32_t(0)); });
}
(void)({ const bool t239799 = true; set(self, NM(1313), Value(t239799), SITE(156761)); t239799; });
(void)({ const Value t239800 = self; invoke(t239800, NM(1844), SITE(156762), nullptr, uint32_t(0)); });
return undefined;
}
// buy 151040
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value d_92824 = c[0]; 
return made(SHAPE(2372), {TX(15164), listed({({ const Value t240270[] = {d_92824, Value(function(w17508, "", 1, {d_92824}, 2)), Value(16.2)}; call(G.scene2_4721, undefined, t240270, uint32_t(3)); })})});
}
// function 151743
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93149 = c[0]; 
(void)({ const Value t241099 = p2_93149; ({ const Value t241100[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU78_4757), TX(2464), Value(0.035)}; invoke(t241099, NM(146), SITE(157708), t241100, uint32_t(7)); }); });
return undefined;
}
// skip 152344
Value w17692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(171), SITE(158278))) || ({ Value t241964 = get(self, NM(93), SITE(158279)); less(t241964, ({ Value t241963 = G.END_4824; element(t241963, get(self, NM(171), SITE(158280))); }), 3); }))) {
return undefined;
}
(void)({ Value t241966; t241966 = ({ const Value t241967 = get(get(self, NM(3283), SITE(158281)), NM(870), SITE(158282)); if (t241967.none()) goto L241965; invoke(t241967, NM(3701), SITE(158283), nullptr, uint32_t(0)); }); L241965: t241966; });
(void)({ const Value t241969 = ({ Value t241968 = G.END_4824; element(t241968, get(self, NM(171), SITE(158284))); }); set(self, NM(93), t241969, SITE(158285)); t241969; });
(void)({ const double t241970 = 99.0; set(self, NM(3372), Value(t241970), SITE(158286)); t241970; });
if ((equal(get(self, NM(171), SITE(158287)), TX(2783)) && !truthy(get(self, NM(304), SITE(158288))))) {
{
(void)({ const bool t241971 = true; set(self, NM(304), Value(t241971), SITE(158289)); t241971; });
(void)({ const double t241972 = (G.START3_4786 + 0.4); set(self, NM(3739), Value(t241972), SITE(158290)); t241972; });
(void)({ const double t241973 = 6.0; set(self, NM(1997), Value(t241973), SITE(158291)); t241973; });
}
}
(void)({ const bool t241974 = true; set(self, NM(1313), Value(t241974), SITE(158292)); t241974; });
(void)({ const Value t241975 = self; invoke(t241975, NM(1844), SITE(158293), nullptr, uint32_t(0)); });
return undefined;
}
// function 153519
Value w17839(const Call& c) { (void)c;     Value p2_94127 = c[0]; 
return ({ const Value t243699 = p2_94127; ({ const Value t243700[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243699, NM(281), SITE(159736), t243700, uint32_t(4)); }); });
}
// bar2 154095
Value w17916(const Call& c) { (void)c;     Value p_94502 = c[0]; Value w_94503 = c[1]; Value y02_94504 = c[2]; 
(void)({ const Value t244523 = p_94502; ({ const Value t244524[] = {Value((-0.1)), Value((num(y02_94504) - 0.1)), add(w_94503, Value(0.2)), Value(((0.99 - num(y02_94504)) + 0.06)), ({ const Value t244525 = p_94502; ({ const Value t244526[] = {Value(0.0), y02_94504, Value(0.0), Value(0.95), listed({Value(0.0), TX(15648)}), listed({Value(1.0), TX(15649)})}; invoke(t244525, NM(192), SITE(160219), t244526, uint32_t(6)); }); }), Value(0.0)}; invoke(t244523, NM(97), SITE(160220), t244524, uint32_t(6)); }); });
{ double a2_94505 = 0.5;
for (; less(Value(a2_94505), w_94503, 0); (void)(a2_94505 = (a2_94505 + 0.72))) {
(void)({ const Value t244528 = p_94502; ({ const Value t244529[] = {listed({listed({Value(a2_94505), y02_94504}), listed({Value(a2_94505), Value(0.93)})}), TX(15650), Value(0.012)}; invoke(t244528, NM(156), SITE(160221), t244529, uint32_t(3)); }); });
} }
(void)({ const Value t244530 = p_94502; ({ const Value t244531[] = {Value((-0.1)), Value(0.93), add(w_94503, Value(0.2)), Value(0.06), ({ const Value t244532 = p_94502; ({ const Value t244533[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(15651)}), listed({Value(1.0), TX(15652)})}; invoke(t244532, NM(192), SITE(160222), t244533, uint32_t(6)); }); })}; invoke(t244530, NM(97), SITE(160223), t244531, uint32_t(5)); }); });
return undefined;
}
// live 154288
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value p_94600 = c[0]; Value t_94601 = c[1]; 
bool dead2_94602 = less(t_94601, Value(1.9), 1); Value on13_94603 = ({ const Value t244801[] = {Value((1.0 - ((num(t_94601) - 1.9) * 6.0)))}; call(G.clamp49_4887, undefined, t244801, uint32_t(1)); }); double hit2_94604 = ({ double t244802 = (1.0 - (std::fabs((num(t_94601) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t244802), (1.0 - (std::fabs((num(t_94601) - 4.37)) * 9.0))); });
(void)({ const Value t244803[] = {p_94600, Value(3.95), TX(2511), made(SHAPE(2491), {t_94601, Value((-1.0)), (less(t_94601, Value(5.0), 0) ? TX(922) : TX(906)), (less(t_94601, Value(5.0), 0) ? Value(0.0) : TX(674))})}; call(G.man2_4896, undefined, t244803, uint32_t(4)); });
(void)({ const Value t244804[] = {p_94600, Value(1.55), TX(15698), made(SHAPE(2492), {TX(3785), TX(15699), TX(14755), Value(1.0), TX(15700), TX(14754), G.L_4894, t_94601, TX(608), (less(t_94601, Value(3.2), 0) ? made(SHAPE(1231), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t244805[] = {Value((num(t_94601) * 13.0))}; call(G.sin9_4891, undefined, t244805, uint32_t(1)); }))) * (dead2_94602 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_94601, Value(4.9), 0) ? made(SHAPE(1231), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_94604)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1231), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t244806[] = {Value((num(t_94601) * 9.0))}; call(G.sin9_4891, undefined, t244806, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_4896, undefined, t244804, uint32_t(4)); });
(void)({ const Value t244807 = p_94600; ({ const Value t244808[] = {Value(1.85), Value(0.0), Value(function(w17939, "", 1, {Value(dead2_94602), Value(hit2_94604), on13_94603}, 2))}; invoke(t244807, NM(404), SITE(160331), t244808, uint32_t(3)); }); });
if (dead2_94602) {
(void)({ const Value t244809[] = {p_94600, t_94601, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t244810[] = {Value(((num(t_94601) - 1.9) * 2.0))}; call(G.clamp49_4887, undefined, t244810, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_4903, undefined, t244809, uint32_t(11)); });
}
return undefined;
}
// live 155028
Value w18067(const Call& c) { Globals& G = *now_; (void)c;     Value p_94918 = c[0]; Value t_94919 = c[1]; 
for (Walk t245700(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t245700.next();) { const Value t245701 = listOf(t245700.now()); Value a2_94922 = element(t245701, 0.0); Value d_94923 = element(t245701, 1.0);
{
(void)({ const Value t245702 = p_94918; ({ const Value t245703[] = {Value(((num(a2_94922) - (num(d_94923) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(15825)}; invoke(t245702, NM(97), SITE(160674), t245703, uint32_t(5)); }); });
(void)({ const Value t245704 = p_94918; ({ const Value t245705[] = {Value(({ double t245706 = (num(a2_94922) - (num(d_94923) * 0.2)); Jmin(t245706, num(add(a2_94922, Value((num(d_94923) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(15656)}; invoke(t245704, NM(97), SITE(160675), t245705, uint32_t(5)); }); });
}
}
(void)({ const Value t245707[] = {p_94918, Value(1.2), TX(2701), made(SHAPE(2494), {t_94919, TX(990), TX(606), TX(2505)})}; call(G.man2_4896, undefined, t245707, uint32_t(4)); });
Value u_94920 = (less(t_94919, Value(4.4), 0) ? ({ const Value t245708[] = {t_94919, Value(2.2), Value(4.3)}; call(G.st3_4843, undefined, t245708, uint32_t(3)); }) : Value((1.0 - num(({ const Value t245709[] = {t_94919, Value(5.2), Value(6.7)}; call(G.st3_4843, undefined, t245709, uint32_t(3)); }))))); Value X_94921 = ({ const Value t245710[] = {Value(3.36), Value(2.35), u_94920}; call(G.mix37_4888, undefined, t245710, uint32_t(3)); });
(void)({ const Value t245711[] = {p_94918, Value(4.2), TX(2615), ({ Obj* t245712 = object(4); t245712->put(NM(93), t_94919); t245712->put(NM(85), Value((-1.0))); t245712->put(NM(84), TX(991)); copyInto(t245712, ((less(t_94919, Value(1.8), 1) && less(t_94919, Value(7.0), 0)) ? made(SHAPE(793), {made(SHAPE(1240), {Value(0.47), Value((0.12 + (0.3 * num(u_94920)))), listed({Value(({ double t245714 = ((4.2 - num(X_94921)) - 0.16); (t245714 - (0.52 * num(({ const Value t245713[] = {Value((0.12 + (0.3 * num(u_94920))))}; call(G.sin9_4891, undefined, t245713, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t245715[] = {Value((0.12 + (0.3 * num(u_94920))))}; call(G.cos8_4892, undefined, t245715, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_94919, Value(7.0), 3) ? made(SHAPE(793), {made(SHAPE(1240), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t245712}; })}; call(G.man2_4896, undefined, t245711, uint32_t(4)); });
(void)({ const Value t245716 = p_94918; ({ const Value t245717[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4325), G.INK21_4886, Value(0.01)}; invoke(t245716, NM(97), SITE(160676), t245717, uint32_t(7)); }); });
for (Walk t245718(listed({Value(1.85), Value(3.6)})); t245718.next();) { Value a2_94924 = t245718.now();
(void)({ const Value t245719 = p_94918; ({ const Value t245720[] = {a2_94924, Value(0.3), Value(0.06), Value(0.4), TX(15656)}; invoke(t245719, NM(97), SITE(160677), t245720, uint32_t(5)); }); });
}
(void)({ const Value t245721 = p_94918; ({ const Value t245722[] = {Value(2.05), Value(0.75), Value(function(w18068, "", 1, {}, 2))}; invoke(t245721, NM(404), SITE(160678), t245722, uint32_t(3)); }); });
(void)({ const Value t245723 = p_94918; ({ const Value t245724[] = {Value(2.62), Value(0.75), Value(function(w18069, "", 1, {}, 2))}; invoke(t245723, NM(404), SITE(160679), t245724, uint32_t(3)); }); });
(void)({ const Value t245725 = p_94918; ({ const Value t245726[] = {Value(3.55), Value(0.75), Value(function(w18070, "", 1, {}, 2))}; invoke(t245725, NM(404), SITE(160680), t245726, uint32_t(3)); }); });
(void)({ const Value t245727 = p_94918; ({ const Value t245728[] = {X_94921, Value(0.75), Value(function(w18071, "", 1, {t_94919}, 2))}; invoke(t245727, NM(404), SITE(160681), t245728, uint32_t(3)); }); });
if (less(t_94919, Value(6.75), 1)) {
(void)({ const Value t245729 = p_94918; ({ const Value t245730[] = {Value(3.2), Value(0.75), Value(function(w18072, "", 1, {}, 2))}; invoke(t245729, NM(404), SITE(160682), t245730, uint32_t(3)); }); });
}
return undefined;
}
// function 155776
Value w18199(const Call& c) { (void)c;     Value a2_95196 = c[0]; Value q2_95197 = c[1]; 
return add(a2_95196, element(q2_95197, 1.0));
}
// hint 155779
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_95199 = ({ Arr* t246768 = array(2); t246768->push(get(self, NM(81), SITE(161654))); spread(t246768, get(self, NM(6), SITE(161655))); const Value t246768r = call(G.hint_6019, undefined, t246768->a, uint32_t(t246768->n)); keep(t246768); t246768r; });
return (truthy(t_95199) ? glue({TX(15933), ({ const Value t246769[] = {t_95199}; call(G.h3_4931, undefined, t246769, uint32_t(1)); }), TX(4446)}) : TX(26));
}
// function 155863
Value w18246(const Call& c) { (void)c;     Value c2_95294 = c[0]; 
return get(c2_95294, NM(1852), SITE(161985));
}
// function 155938
Value w18278(const Call& c) { (void)c;     Value c2_95378 = c[0]; 
return ({ const Value t247291 = ({ const Value t247290 = get(c2_95378, NM(1926), SITE(162195)); truthy(t247290) ? t247290 : Value(array()); }); ({ const Value t247292[] = {Value(function(w18279, "", 2, {}, 2))}; invoke(t247291, NM(447), SITE(162196), t247292, uint32_t(1)); }); });
}
// function 155944
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     const Value t247307 = listOf(c[0]); Value a2_95388 = element(t247307, 0.0); Value b_95389 = element(t247307, 1.0); 
return glue({TX(16100), (equal(a2_95388, TX(14304)) ? TX(613) : TX(26)), TX(16101), ({ const Value t247308[] = {a2_95388}; call(G.h3_4931, undefined, t247308, uint32_t(1)); }), TX(16102), ({ const Value t247309[] = {b_95389}; call(G.h3_4931, undefined, t247309, uint32_t(1)); }), TX(4407)});
}
// function 155949
Value w18287(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_95393 = c[0]; 
return glue({TX(16107), Value((num(({ const Value t247325 = get(self, NM(3763), SITE(162228)); ({ const Value t247326[] = {f3_95393}; invoke(t247325, NM(5), SITE(162229), t247326, uint32_t(1)); }); })) - 1.0)), TX(16108)});
}
// freshTune 156073
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95431 = c[0]; 
return made(SHAPE(2554), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_95431, NM(2206), SITE(162413))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t247513[] = {get(c2_95431, NM(1175), SITE(162414))}; call(G.tankOf_112, undefined, t247513, uint32_t(1)); }), NM(2383), SITE(162415)), ({ const Value t247514 = get(get(c2_95431, NM(1175), SITE(162416)), NM(1750), SITE(162417)); ({ const Value t247515[] = {Value(function(w18313, "", 0, {}, 2))}; invoke(t247514, NM(41), SITE(162418), t247515, uint32_t(1)); }); })});
}
// function 156705
Value w18355(const Call& c) { (void)c;     Value e_95492 = c[0]; 
if (truthy(({ const Value t247890 = get(e_95492, NM(3299), SITE(162735)); ({ const Value t247891[] = {TX(16202)}; invoke(t247890, NM(3300), SITE(162736), t247891, uint32_t(1)); }); }))) {
return undefined;
}
Value to_95493 = null; double d_95494 = 26.0;
for (Walk t247892(({ const Value t247893 = global(NM(30), SITE(162737)); ({ const Value t247894[] = {TX(16203)}; invoke(t247893, NM(2234), SITE(162738), t247894, uint32_t(1)); }); })); t247892.next();) { Value c2_95495 = t247892.now();
{
if (truthy(({ const Value t247895 = get(c2_95495, NM(919), SITE(162739)); truthy(t247895) ? t247895 : get(c2_95495, NM(2250), SITE(162740)); }))) {
continue;
}
Value r_95496 = ({ const Value t247896 = c2_95495; invoke(t247896, NM(36), SITE(162741), nullptr, uint32_t(0)); }); double q2_95497 = ({ double t247903 = ({ double t247899 = ({ Value t247897 = get(r_95496, NM(37), SITE(162742)); (num(t247897) - num(get(e_95492, NM(2391), SITE(162743)))); }); Jmax(Jmax(t247899, 0.0), ({ Value t247898 = get(e_95492, NM(2391), SITE(162744)); (num(t247898) - num(get(r_95496, NM(264), SITE(162745)))); })); }); Jhypot(t247903, ({ double t247902 = ({ Value t247900 = get(r_95496, NM(38), SITE(162746)); (num(t247900) - num(get(e_95492, NM(2218), SITE(162747)))); }); Jmax(Jmax(t247902, 0.0), ({ Value t247901 = get(e_95492, NM(2218), SITE(162748)); (num(t247901) - num(get(r_95496, NM(1756), SITE(162749)))); })); })); });
if ((q2_95497 < d_95494)) {
{
(void)(d_95494 = q2_95497);
(void)(to_95493 = c2_95495);
}
}
}
}
if (truthy(to_95493)) {
{
(void)({ const Value t247904 = e_95492; invoke(t247904, NM(2219), SITE(162750), nullptr, uint32_t(0)); });
(void)({ const Value t247905 = to_95493; ({ const Value t247906[] = {({ const Value t247907[] = {TX(4418), made(SHAPE(2556), {get(e_95492, NM(2220), SITE(162751)), get(e_95492, NM(2391), SITE(162752)), get(e_95492, NM(2218), SITE(162753)), get(e_95492, NM(2389), SITE(162754)), Value(true)})}; construct(global(NM(2394), SITE(162755)), t247907, uint32_t(2)); })}; invoke(t247905, NM(2396), SITE(162756), t247906, uint32_t(1)); }); });
}
}
return undefined;
}
// lampDown 156785
Value w18374(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5030, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t247953 = 1.0; set(G.lamps2_5029, NM(401), Value(t247953), SITE(162797)); t247953; });
}
return undefined;
}
// function 156839
Value w18379(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247990[] = {Value(true)}; call(G.crank6_5051, undefined, t247990, uint32_t(1)); });
return undefined;
}
// peek 156953
Value w18410(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248071 = get(G.body2_4940, NM(43), SITE(162917)); ({ const Value t248072[] = {TX(4428)}; invoke(t248071, NM(432), SITE(162918), t248072, uint32_t(1)); }); });
(void)({ const Value t248073[] = {G.peekT_5060}; call(global(NM(1219), SITE(162919)), undefined, t248073, uint32_t(1)); });
(void)(G.peekT_5060 = ({ const Value t248074[] = {Value(function(w18411, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(999), SITE(162920)), undefined, t248074, uint32_t(2)); }));
return undefined;
}
// controls 157339
Value w18514(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248619[] = {made(SHAPE(2561), {({ Obj* t248620 = object(2); copyInto(t248620, G.CONTROLS_4964); copyInto(t248620, ({ const Value t248621[] = {get(G.S36_4966, NM(2222), SITE(163461)), G.TOUCH_5118}; call(G.only_5119, undefined, t248621, uint32_t(2)); })); Value{t248620}; })})}; call(G.put4_5116, undefined, t248619, uint32_t(1)); });
(void)({ const Value t248622 = G.store4_3934; ({ const Value t248623[] = {TX(82), Value(object())}; invoke(t248622, NM(150), SITE(163462), t248623, uint32_t(2)); }); });
(void)f5424();
(void)f5405();
return undefined;
}
// race 157349
Value w18521(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4966, NM(1300), SITE(163476)), Value(2.0)) && equal(get(G.S36_4966, NM(1682), SITE(163477)), TX(4356))) && equal(get(G.S36_4966, NM(2205), SITE(163478)), Value(1.0))) && !truthy(get(G.S36_4966, NM(1664), SITE(163479)))));
}
// go3 158689
Value w18691(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5180 = false);
if ((!truthy(G.m2_5178) || ({ Value t249379 = G.open9_5179; less(t249379, Value(G.MOST16_5183), 1); }))) {
return undefined;
}
Value more7_95807 = Value(false);
{ try {
(void)(more7_95807 = ({ const Value t249381 = G.m2_5178; ({ const Value t249382[] = {Value(12.0), Value(4.0)}; invoke(t249381, NM(370), SITE(164157), t249382, uint32_t(2)); }); }));
}
 catch (Thrown& t249380) { (void)t249380; Value e_95808 = t249380.v;
(void)({ const Value t249383[] = {listed({listed({TX(12595), ({ Value t249387 = add(get(e_95808, NM(2312), SITE(164159)), TX(183)); add(t249387, ({ const Value t249385 = ({ const Value t249384 = get(e_95808, NM(1458), SITE(164160)); truthy(t249384) ? t249384 : TX(26); }); ({ const Value t249386[] = {Value(0.0), Value(500.0)}; invoke(t249385, NM(187), SITE(164161), t249386, uint32_t(2)); }); })); })})})}; call(global(NM(2300), SITE(164158)), undefined, t249383, uint32_t(1)); });
} }
(void)call(G.send_5185, undefined, nullptr, uint32_t(0));
if (truthy(more7_95807)) {
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w31, "townfolk.js:43 function"},
{(const void*)f90, "germanykit.js:7 X"}, {(const void*)w90, "germanykit.js:7 X"},
{(const void*)w94, "germanykit.js:9 path"},
{(const void*)f141, "waterface.js:25 ruffle"},
{(const void*)w293, "road.js:138 function"},
{(const void*)w371, "road.js:190 function"},
{(const void*)f409, "roadfine.js:48 inside3"},
{(const void*)w446, "roaddrivers.js:69 function"},
{(const void*)w526, "figure.js:196 nozzle"},
{(const void*)f628, "fauna.js:273 fowl"},
{(const void*)g919, "stationlocal.js:110 function"}, {(const void*)w919, "stationlocal.js:110 function"},
{(const void*)w1146, "stationwild.js:61 function"},
{(const void*)w1179, "stationrest.js:48 when"},
{(const void*)g1279, "stationmoonrest.js:38 function"}, {(const void*)w1279, "stationmoonrest.js:38 function"},
{(const void*)w1347, "stationmoon.js:25 function"},
{(const void*)w1365, "stationmoon.js:31 function"},
{(const void*)f1461, "bodylight.js:16 shape3"},
{(const void*)w1540, "carart.js:1296 function"},
{(const void*)f1564, "carart.js:1343 glow3"},
{(const void*)w1628, "roadcut.js:19 function"},
{(const void*)f1633, "roadcut.js:26 thick"},
{(const void*)f1651, "groundwork.js:11 grow3"},
{(const void*)w1720, "roadpaint.js:69 function"},
{(const void*)w1726, "roadpaint.js:72 function"},
{(const void*)g1769, "cloudpaint.js:58 box10"}, {(const void*)w1769, "cloudpaint.js:58 box10"},
{(const void*)f1787, "clouds.js:99 family"},
{(const void*)w1817, "weather.js:176 function"},
{(const void*)w1821, "weather.js:184 startAt"},
{(const void*)f1944, "roadview.js:401 step3"},
{(const void*)w1951, "roadview.js:405 function"},
{(const void*)w2010, "roadview.js:511 function"},
{(const void*)w2015, "roadview.js:554 function"},
{(const void*)w2198, "roadview.js:707 function"},
{(const void*)f2204, "roadview.js:727 at11"},
{(const void*)f2206, "roadview.js:729 X"},
{(const void*)w2431, "nevadacity.js:155 function"},
{(const void*)f2935, "mooncity.js:95 cells3"}, {(const void*)w2935, "mooncity.js:95 cells3"},
{(const void*)f2993, "mooncity.js:140 flood"}, {(const void*)w2993, "mooncity.js:140 flood"},
{(const void*)f3095, "moonsky.js:30 picture2"},
{(const void*)f3100, "moonsky.js:47 comet"},
{(const void*)f3239, "japankit.js:152 tea"},
{(const void*)w3337, "japantokyo.js:166 function"},
{(const void*)f3358, "japantokyo.js:198 traincar"},
{(const void*)w3405, "japantowns.js:40 function"},
{(const void*)w3583, "form3.js:63 function"},
{(const void*)f3781, "meet.js:16 at11"},
{(const void*)f3784, "meet.js:16 fr"},
{(const void*)w3846, "skin.js:27 function"},
{(const void*)f3894, "solid.js:34 X"},
{(const void*)f3924, "solid.js:59 prof"},
{(const void*)f3944, "solid.js:67 X_"}, {(const void*)w3944, "solid.js:67 X_"},
{(const void*)w4000, "solid.js:111 function"},
{(const void*)f4016, "solid.js:123 lamps3"},
{(const void*)w4017, "solid.js:123 function"},
{(const void*)f4130, "fork.js:14 col"},
{(const void*)w4230, "radio.js:24 function"},
{(const void*)w4305, "builder.js:15 function"},
{(const void*)f4389, "career.js:246 dnf"},
{(const void*)w4418, "career.js:339 phood"},
{(const void*)w4426, "career.js:358 function"},
{(const void*)w4437, "career.js:386 function"},
{(const void*)w4541, "career.js:806 function"},
{(const void*)w4544, "career.js:816 work"},
{(const void*)f4557, "career.js:828 upgrade"},
{(const void*)f4597, "shopcal.js:10 sky2"},
{(const void*)w4708, "shopunder.js:28 function"},
{(const void*)w4760, "shopollie.js:69 function"},
{(const void*)f4993, "shopshed.js:189 folds2"}, {(const void*)w4993, "shopshed.js:189 folds2"},
{(const void*)f5036, "shopshed.js:237 x"},
{(const void*)w5044, "shopshed.js:247 at"},
{(const void*)w5088, "shopshed.js:280 function"},
{(const void*)f5118, "shoppaint.js:32 sheet9"}, {(const void*)w5118, "shoppaint.js:32 sheet9"},
{(const void*)f5124, "shoppaint.js:43 scene3"}, {(const void*)w5124, "shoppaint.js:43 scene3"},
{(const void*)w5138, "shopacts.js:18 at"},
{(const void*)w5272, "shopdeal.js:74 at"},
{(const void*)w5286, "shopdeal.js:100 function"},
{(const void*)f5427, "main.js:452 clock5"},
{(const void*)w5511, "noise.js:2 clamp"},
{(const void*)w5543, "motion.js:38 zero"},
{(const void*)w5546, "motion.js:45 hit"},
{(const void*)w5586, "draw.js:8 clamp2"},
{(const void*)w5639, "draw.js:160 function"},
{(const void*)w5707, "dials2.js:26 back"},
{(const void*)w5784, "dials2.js:236 back"},
{(const void*)w5830, "dials2.js:349 back"},
{(const void*)w5923, "dials.js:108 point"},
{(const void*)w5935, "dials.js:129 function"},
{(const void*)w6057, "dials.js:374 X"},
{(const void*)w6099, "dials.js:417 live"},
{(const void*)w6176, "form.js:40 rect"},
{(const void*)w6258, "germanyview.js:89 function"},
{(const void*)w6286, "germanchurches.js:17 draw"},
{(const void*)w6380, "alpsview.js:41 refuge"},
{(const void*)f6390, "alpsview.js:54 foot7"},
{(const void*)w6460, "alpsview.js:153 krampus"},
{(const void*)w6466, "alpsview.js:159 tourers"},
{(const void*)w6552, "germanysights.js:161 function"},
{(const void*)f6581, "germanyland.js:32 W6"},
{(const void*)f6622, "germanyland.js:107 a2"},
{(const void*)w6642, "germanyregions.js:7 winter"},
{(const void*)w6807, "roadhorn.js:10 classOf"},
{(const void*)w6906, "roadclose.js:48 function"},
{(const void*)w6929, "roadroom.js:8 halfOf"},
{(const void*)w7044, "figure.js:5 ease2"},
{(const void*)w7185, "fauna.js:107 sitAt"},
{(const void*)w7235, "roadside.js:25 much"},
{(const void*)w7308, "stationroom.js:7 hash2"},
{(const void*)g7335, "stationroom.js:50 keep"}, {(const void*)w7335, "stationroom.js:50 keep"},
{(const void*)f7376, "roadstop.js:128 room7"},
{(const void*)w7411, "restplace.js:15 function"},
{(const void*)w7472, "stationmoonrest.js:7 group3"},
{(const void*)g7481, "stationplays.js:70 function"}, {(const void*)w7481, "stationplays.js:70 function"},
{(const void*)g7502, "stationplays.js:85 function"}, {(const void*)w7502, "stationplays.js:85 function"},
{(const void*)g7599, "stationlife.js:59 fly"}, {(const void*)w7599, "stationlife.js:59 fly"},
{(const void*)w7609, "stationlife.js:73 pick"},
{(const void*)w7703, "stationlife.js:184 function"},
{(const void*)w7850, "roadherd.js:17 function"},
{(const void*)w7938, "carart.js:1164 function"},
{(const void*)w8033, "roadage.js:76 function"},
{(const void*)w8170, "cloudpaint.js:182 function"},
{(const void*)w8261, "wild.js:55 hat"},
{(const void*)w8274, "wild.js:74 dwarf"},
{(const void*)w8479, "roadview.js:110 branches"},
{(const void*)w8579, "alpsvillage.js:9 shape5"},
{(const void*)f8590, "alpsvillage.js:18 X"}, {(const void*)w8590, "alpsvillage.js:18 X"},
{(const void*)w8645, "alpsland.js:22 over6"},
{(const void*)w8710, "alpslittles.js:17 lemonstand"},
{(const void*)w8748, "alpslittles.js:79 skischool"},
{(const void*)w8766, "alps.js:45 function"},
{(const void*)w8782, "tow.js:6 function"},
{(const void*)w8912, "nevadaview.js:277 bikers"},
{(const void*)w8951, "nevadaland.js:7 cone3"},
{(const void*)w8984, "nevadaland.js:68 function"},
{(const void*)w9035, "nevadaregions.js:27 species"},
{(const void*)w9040, "nevadaregions.js:45 species"},
{(const void*)w9126, "nevadasights.js:64 needle"},
{(const void*)w9193, "nevadasights.js:146 fossilhall"},
{(const void*)w9231, "nevadalittles.js:20 board4"},
{(const void*)w9395, "nevadacity.js:51 function"},
{(const void*)w9503, "africaplants.js:32 lala"},
{(const void*)w9761, "africamarket.js:5 seller"},
{(const void*)w9796, "africamarket.js:31 tea"},
{(const void*)w9831, "asiaview.js:7 P25"},
{(const void*)w10058, "asiaplaces.js:189 glasshouses"},
{(const void*)w10098, "asiaplaces.js:237 toddyman"},
{(const void*)w10248, "africa.js:12 roll2"},
{(const void*)w10365, "asiabazaar.js:66 function"},
{(const void*)w10434, "floridaview.js:15 walk"},
{(const void*)w10454, "floridaview.js:31 mangrove"},
{(const void*)w10476, "floridaview.js:145 function"},
{(const void*)w10503, "floridaview.js:175 function"},
{(const void*)w10507, "floridaview.js:182 chickees"},
{(const void*)w10727, "floridaplaces.js:215 pirateship"},
{(const void*)w10734, "floridaplaces.js:224 function"},
{(const void*)w10743, "floridaplaces.js:233 padrow"},
{(const void*)w10759, "floridaplaces.js:245 stiltcabin"},
{(const void*)w10796, "floridaplaces.js:290 function"},
{(const void*)w10844, "florida.js:16 glades"},
{(const void*)w10905, "moonlock.js:19 spot2"},
{(const void*)w10989, "moonstamp.js:76 crates"},
{(const void*)w11027, "moontown.js:51 hives"},
{(const void*)f11136, "mooncity.js:127 P14"}, {(const void*)w11136, "mooncity.js:127 P14"},
{(const void*)w11144, "mooncity.js:127 b"},
{(const void*)w11183, "moonlockview.js:17 pipe"},
{(const void*)w11345, "dreamview.js:153 dish"},
{(const void*)w11402, "japankit.js:21 function"},
{(const void*)f11431, "japankit.js:91 X"},
{(const void*)w11553, "japanplaces.js:32 koiriver"},
{(const void*)w11583, "japanplaces.js:56 campers"},
{(const void*)w11667, "japanlittles.js:61 schoolkids"},
{(const void*)w11678, "japanlittles.js:71 higanbana"},
{(const void*)w11711, "japanlittles.js:103 manju"},
{(const void*)w11877, "stamps.js:45 grow"},
{(const void*)w11978, "close.js:19 plant"},
{(const void*)w12074, "moon.js:79 function"},
{(const void*)w12114, "moon.js:116 function"},
{(const void*)w12119, "moon.js:118 function"},
{(const void*)w12134, "moon.js:127 function"},
{(const void*)w12166, "moon.js:145 function"},
{(const void*)w12200, "moon.js:151 pools"},
{(const void*)w12253, "moon.js:220 constructor"},
{(const void*)w12364, "meet.js:49 boards9"},
{(const void*)w12383, "scene.js:33 left_"},
{(const void*)w12429, "scene.js:83 function"},
{(const void*)w12456, "scene.js:102 function"},
{(const void*)w12468, "scene.js:114 function"},
{(const void*)w12563, "scene.js:235 function"},
{(const void*)f12601, "sky.js:62 hi"},
{(const void*)w12657, "traffic.js:9 bx"},
{(const void*)w12891, "traffic.js:465 nose"},
{(const void*)w12926, "traffic.js:509 face"},
{(const void*)w12936, "traffic.js:531 tyre"},
{(const void*)w12984, "traffic.js:619 back"},
{(const void*)w12989, "traffic.js:629 moontail"},
{(const void*)w12998, "traffic.js:639 nose"},
{(const void*)w13034, "traffic.js:673 nose"},
{(const void*)w13138, "young.js:19 paint2"},
{(const void*)w13144, "young.js:25 spoke2"},
{(const void*)w13152, "young.js:34 function"},
{(const void*)w13216, "young.js:642 bonnet"},
{(const void*)w13366, "icons.js:512 draw"},
{(const void*)w13377, "icons.js:644 dash"},
{(const void*)w13387, "cars3.js:18 mesh"},
{(const void*)w13414, "cars3.js:222 rear"},
{(const void*)w13434, "cars3.js:405 rear"},
{(const void*)f13692, "moonview.js:60 one7"},
{(const void*)w13756, "others.js:52 r"},
{(const void*)w13783, "view.js:4 sc0"},
{(const void*)w13784, "view.js:4 unit"},
{(const void*)f13837, "view.js:83 all6"},
{(const void*)w13937, "clocks.js:235 paint"},
{(const void*)w14038, "street.js:12 function"},
{(const void*)w14040, "street.js:24 door"},
{(const void*)w14062, "eight.js:75 function"},
{(const void*)w14146, "glass.js:3 css6"},
{(const void*)w14220, "shopthings.js:1 mouse"},
{(const void*)w14420, "scene.js:126 look"},
{(const void*)w14464, "scene.js:250 run5"},
{(const void*)w14484, "scene.js:289 pick"},
{(const void*)f14555, "scene.js:589 body3"},
{(const void*)w14712, "profile.js:5 function"},
{(const void*)w14714, "profile.js:8 set"},
{(const void*)w14731, "names.js:5 own6"},
{(const void*)f14759, "garage.js:52 set7"},
{(const void*)w14851, "crowd.js:232 function"},
{(const void*)w14913, "surroundlife.js:20 function"},
{(const void*)w14949, "surroundlife.js:57 function"},
{(const void*)w15098, "surroundlife.js:206 eve5"},
{(const void*)w15195, "surround.js:105 function"},
{(const void*)w15339, "surround.js:279 spread"},
{(const void*)w15382, "station.js:88 fadeOut"},
{(const void*)w15409, "station.js:142 function"},
{(const void*)g15435, "station.js:182 sound"}, {(const void*)w15435, "station.js:182 sound"},
{(const void*)w15512, "announcer.js:46 function"},
{(const void*)w15518, "announcer.js:54 say"},
{(const void*)w15559, "stage.js:27 function"},
{(const void*)w15569, "stage.js:63 floor"},
{(const void*)w15655, "roaddock.js:18 constructor"},
{(const void*)w15798, "pad.js:40 function"},
{(const void*)w15824, "career.js:12 clamp28"},
{(const void*)w15916, "career.js:280 hornsFor"},
{(const void*)w16089, "career.js:543 mixture"},
{(const void*)w16115, "career.js:578 rent"},
{(const void*)w16116, "career.js:580 enter"},
{(const void*)w16130, "career.js:594 fits"},
{(const void*)w16138, "career.js:598 hopeless"},
{(const void*)w16143, "career.js:602 loanSizes"},
{(const void*)w16168, "career.js:811 buildPrice"},
{(const void*)w16229, "career.js:910 function"},
{(const void*)w16243, "career.js:916 function"},
{(const void*)w16308, "career.js:950 function"},
{(const void*)w16338, "careerrun.js:33 travel"},
{(const void*)w16429, "shoprudy.js:73 function"},
{(const void*)w16558, "shopollie.js:5 on4"},
{(const void*)w16630, "shopollie.js:111 function"},
{(const void*)w16654, "shopollie.js:150 hauled"},
{(const void*)w16689, "shopollie.js:184 function"},
{(const void*)w16716, "shophome.js:1 LIVE"},
{(const void*)w16717, "shophome.js:1 LOW"},
{(const void*)w16782, "shopdrive.js:65 function"},
{(const void*)w16801, "shophome.js:12 has7"},
{(const void*)w16868, "shophome.js:100 function"},
{(const void*)w16960, "shopshed.js:54 function"},
{(const void*)w16968, "shopshed.js:58 function"},
{(const void*)w17049, "shopshed.js:178 function"},
{(const void*)w17148, "shoplife.js:31 at"},
{(const void*)w17289, "shopsound.js:39 out"},
{(const void*)f17400, "shop.js:111 at11"}, {(const void*)w17400, "shop.js:111 at11"},
{(const void*)w17401, "shop.js:112 function"},
{(const void*)w17412, "shop.js:117 function"},
{(const void*)w17425, "shopview.js:19 function"},
{(const void*)w17507, "shopdeal.js:106 buy"},
{(const void*)w17606, "firstplaces.js:68 function"},
{(const void*)w17692, "firstevening.js:51 skip"},
{(const void*)w17839, "tin.js:103 function"},
{(const void*)w17916, "weekcard.js:48 bar2"},
{(const void*)w17938, "weekcard.js:79 live"},
{(const void*)w18067, "weekcard.js:167 live"},
{(const void*)w18199, "careerview.js:145 function"},
{(const void*)w18201, "careerview.js:147 hint"},
{(const void*)w18246, "careerview.js:191 function"},
{(const void*)w18278, "careerview.js:235 function"},
{(const void*)w18284, "careerview.js:238 function"},
{(const void*)w18287, "careerview.js:239 function"},
{(const void*)w18312, "main.js:37 freshTune"},
{(const void*)w18355, "main.js:199 function"},
{(const void*)w18374, "main.js:216 lampDown"},
{(const void*)w18379, "main.js:225 function"},
{(const void*)w18410, "main.js:237 peek"},
{(const void*)w18514, "main.js:335 controls"},
{(const void*)w18521, "main.js:337 race"},
{(const void*)w18691, "makerwork.js:4 go3"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
