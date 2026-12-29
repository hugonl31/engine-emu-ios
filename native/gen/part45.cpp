#include "game.hpp"
// folkIn 7434
Value f24(Value w_6802, Value a2_6803, Value b_6804, Value time_6805, Value q2_6806) { Globals& G = *now_; if (missing(q2_6806)) q2_6806 = Value(object()); 
Value out9_6807 = Value(array()); Value land_6808 = get(w_6802, NM(63), SITE(173));
if (truthy(({ const bool t206 = equal(get(land_6808, NM(1), SITE(174)), TX(43)); t206 ? Value(t206) : get(w_6802, NM(71), SITE(175)); }))) {
return out9_6807;
}
{ double f3_6809 = (std::floor((num(a2_6803) / G.FIELD_217)) - 2.0);
for (; ({ double t208 = f3_6809; (t208 <= (std::floor((num(b_6804) / G.FIELD_217)) + 2.0)); }); (f3_6809 = (f3_6809 + 1.0))) {
{
double s0_6810 = ({ double t209 = f3_6809; (t209 * G.FIELD_217); });
if ((s0_6810 < 0.0)) {
continue;
}
Value c2_6811 = ({ const Value t210 = w_6802; ({ const Value t211[] = {Value(s0_6810)}; invoke(t210, NM(66), SITE(176), t211, uint32_t(1)); }); }); Value R3_6812 = get(c2_6811, NM(69), SITE(177));
if (!truthy(({ Value t213; t213 = ({ const Value t214 = R3_6812; if (t214.none()) goto L212; get(t214, NM(79), SITE(178)); }); L212: t213; }))) {
continue;
}
double n0_6813 = ({ double t225 = ({ double t223 = ({ double t221 = (1.6 * num(({ const Value t216 = ({ Value t215 = G.MANY2_219; element(t215, get(c2_6811, NM(68), SITE(179))); }); !t216.none() ? t216 : Value(2.8); }))); (t221 * num(({ const Value t217[] = {({ const Value t218 = get(q2_6806, NM(82), SITE(180)); !t218.none() ? t218 : Value(13.0); }), ({ const Value t219 = G.LATE3_220; ({ const Value t220[] = {get(c2_6811, NM(68), SITE(181))}; invoke(t219, NM(10), SITE(182), t220, uint32_t(1)); }); })}; call(G.busy_221, undefined, t217, uint32_t(2)); }))); }); (t223 * (1.0 - (0.6 * num(({ const Value t222 = get(q2_6806, NM(83), SITE(183)); truthy(t222) ? t222 : Value(0.0); }))))); }); (t225 * (less(({ const Value t224 = get(q2_6806, NM(84), SITE(184)); !t224.none() ? t224 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t226((truthy(get(q2_6806, NM(85), SITE(185))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t226.next();) { Value side7_6814 = t226.now();
{
double e_6815 = (less(side7_6814, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6816 = ({ const Value t227[] = {get(w_6802, NM(86), SITE(186)), Value((5200.0 + e_6815)), Value(f3_6809)}; call(G.hash_29, undefined, t227, uint32_t(3)); }); double n3_6817 = std::floor(num(({ double t229 = (n0_6813 * (0.35 + (1.3 * num(h0_6816)))); add(Value(t229), ({ const Value t228[] = {get(w_6802, NM(86), SITE(187)), Value((5201.0 + e_6815)), Value(f3_6809)}; call(G.hash_29, undefined, t228, uint32_t(3)); })); })));
{ double j_6818 = 0.0;
for (; (j_6818 < n3_6817); (j_6818 = (j_6818 + 1.0))) {
(void)({ double t231 = f3_6809; f27(w_6802, c2_6811, t231, j_6818, side7_6814, time_6805, a2_6803, b_6804, q2_6806, out9_6807); });
} }
}
}
}
} }
return (truthy(get(q2_6806, NM(87), SITE(188))) ? out9_6807 : f25(out9_6807));
}
// function 7989
Value w68(const Call& c) { (void)c;   const Value D9_7121 = c.fn->held_()[0]; const Value ground4_7124 = c.fn->held_()[1]; const Value o_7123 = c.fn->held_()[2]; const Value z_7125 = c.fn->held_()[3]; const double high4_7133 = num(c.fn->held_()[4]); const Value prof_7128 = c.fn->held_()[5]; const double near13_7129 = num(c.fn->held_()[6]); const double reach6_7130 = num(c.fn->held_()[7]); const Value q2_7132 = c.fn->held_()[8]; const double k_7131 = num(c.fn->held_()[9]); const Value S37_7122 = c.fn->held_()[10];  Value e_7138 = c[0]; 
return ({ Value t628 = get(o_7123, NM(90), SITE(530)); Value t629 = get(o_7123, NM(186), SITE(531)); double t630 = ((num(e_7138) * num(get(S37_7122, NM(172), SITE(532)))) * 0.5); f64(D9_7121, ground4_7124, t628, t629, z_7125, high4_7133, prof_7128, near13_7129, reach6_7130, q2_7132, k_7131, t630, ((num(e_7138) * num(get(S37_7122, NM(173), SITE(533)))) / 2.0)); });
}
// off3 9382
double f148(double i_7898, Value T4_7894, Value PX_7855, Value box10_7857, double pad2_7874, Value right_7858) { 
const Value t1958 = listOf(element(T4_7894, i_7898)); Value X_7899 = element(t1958, 0.0); Value n3_7900 = element(t1958, 1.0); Value q2_7901 = element(t1958, 2.0); Value a2_7902 = ({ const Value t1959[] = {X_7899, n3_7900}; call(PX_7855, undefined, t1959, uint32_t(2)); }); Value e_7903 = ({ const Value t1960[] = {X_7899, q2_7901}; call(PX_7855, undefined, t1960, uint32_t(2)); });
return ((Jmax(num(a2_7902), num(e_7903)) < (num(get(box10_7857, NM(0), SITE(1351))) - pad2_7874)) ? (-1.0) : (less(Value(Jmin(num(a2_7902), num(e_7903))), add(right_7858, Value(pad2_7874)), 1) ? 1.0 : 0.0));
}
// function 10579
Value w188(const Call& c) { (void)c;     Value q2_8221 = c[0]; 
return Value(less(element(q2_8221, 1.0), Value(10.0), 0));
}
// area5 14775
Value f243(Value l_8677, Value q2_8678, Value c2_8651, Value X_8661, Value Yb_8662, Value x_8647, Value m3_8649, Value y_8648) { 
(void)({ const Value t3606 = c2_8651; invoke(t3606, NM(141), SITE(2307), nullptr, uint32_t(0)); });
{ double i_8679 = 0.0;
for (; ({ double t3608 = i_8679; less(Value(t3608), lengthOf(l_8677, SITE(2308)), 0); }); (i_8679 = (i_8679 + 1.0))) {
(void)({ const Value t3609 = c2_8651; const Value t3610 = element(t3609, (truthy(i_8679) ? TX(89) : TX(90))); ({ const Value t3611[] = {f241(element(element(l_8677, i_8679), 0.0), x_8647, m3_8649), Value(f242(element(element(l_8677, i_8679), 1.0), y_8648, m3_8649))}; call(t3610, t3609, t3611, uint32_t(2)); }); });
} }
(void)({ const Value t3612 = c2_8651; invoke(t3612, NM(146), SITE(2309), nullptr, uint32_t(0)); });
(void)({ const Value t3613 = q2_8678; set(c2_8651, NM(49), t3613, SITE(2310)); t3613; });
(void)({ const Value t3614 = c2_8651; invoke(t3614, NM(143), SITE(2311), nullptr, uint32_t(0)); });
(void)({ const Value t3615 = c2_8651; invoke(t3615, NM(145), SITE(2312), nullptr, uint32_t(0)); });
return undefined;
}
// function 17271
Value w319(const Call& c) { (void)c;   const Value base9_8973 = c.fn->held_()[0]; const Value cuts2_8976 = c.fn->held_()[1];  Value x2_9193 = c[0]; 
Value v_9194 = ({ const Value t4669 = base9_8973; truthy(t4669) ? t4669 : Value(999.0); });
for (Walk t4670(cuts2_8976); t4670.next();) { const Value t4671 = listOf(t4670.now()); Value a2_9195 = element(t4671, 0.0); Value q2_9196 = element(t4671, 1.0); Value b_9197 = element(t4671, 2.0);
if ((less(x2_9193, a2_9195, 3) && less(x2_9193, b_9197, 0))) {
(void)(v_9194 = Value(Jmin(num(v_9194), num(q2_9196))));
}
}
return (equal(v_9194, Value(999.0)) ? Value(0.0) : v_9194);
}
// function 19018
Value w461(const Call& c) { (void)c;     Value e_9952 = c[0]; 
return Value((!equal(element(e_9952, 0.0), TX(306)) && !equal(element(e_9952, 0.0), TX(307))));
}
// hand7 22489
Value f489(Value q2_10297, Value d_10298, Value S37_10259) { 
return listed({({ Value t6979 = element(S37_10259, 0.0); add(t6979, element(({ const Value t6978 = q2_10297; truthy(t6978) ? t6978 : d_10298; }), 0.0)); }), ({ Value t6981 = element(S37_10259, 1.0); add(t6981, element(({ const Value t6980 = q2_10297; truthy(t6980) ? t6980 : d_10298; }), 1.0)); })});
}
// show3 28188
Value f807(double z_12041, double x02_12042, Value x12_12043, Value draw4_12044, Value box10_12030, Value out9_12031, Value c2_12022) { 
Value B12_12045 = ({ const Value t12841[] = {Value(z_12041)}; call(box10_12030, undefined, t12841, uint32_t(1)); });
if (truthy(({ const Value t12842 = B12_12045; ({ const Value t12843[] = {Value(x02_12042), x12_12043}; invoke(t12842, NM(857), SITE(8265), t12843, uint32_t(2)); }); }))) {
(void)({ const Value t12844 = out9_12031; ({ const Value t12845[] = {listed({Value(z_12041), Value(function(w808, "", 0, {c2_12022, draw4_12044, B12_12045}, 2))})}; invoke(t12844, NM(5), SITE(8266), t12845, uint32_t(1)); }); });
}
return undefined;
}
// function 28204
Value w815(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12032 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value r_12034 = c.fn->held_()[2]; const Value box10_12030 = c.fn->held_()[3]; const Value out9_12031 = c.fn->held_()[4]; const Value c2_12022 = c.fn->held_()[5]; const Value K_12020 = c.fn->held_()[6]; const Value i_12021 = c.fn->held_()[7]; const Value ink_12029 = c.fn->held_()[8];  Value x_12062 = c[0]; Value q2_12063 = c[1]; 
if (truthy(get(look7_12032, NM(289), SITE(8279)))) {
(void)({ Value t12869 = add(TX(653), q2_12063); double t12870 = (G.TZ_944 + 0.9); double t12871 = (num(x_12062) - 2.4); Value t12872 = add(x_12062, Value(2.4)); f809(t12869, Value(t12870), t12871, t12872, 6.0, Value(function(w816, "", 2, {look7_12032, P14_12033, x_12062}, 2)), MISSING, box10_12030, out9_12031, c2_12022, K_12020, i_12021, ink_12029); });
}
(void)({ Value t12873 = add(TX(654), q2_12063); double t12874 = (G.TZ_944 - 0.02); double t12875 = (num(x_12062) - 1.6); Value t12876 = add(x_12062, Value(1.6)); f809(t12873, Value(t12874), t12875, t12876, 2.0, Value(function(w817, "", 2, {look7_12032, P14_12033, x_12062, r_12034, q2_12063, i_12021}, 2)), MISSING, box10_12030, out9_12031, c2_12022, K_12020, i_12021, ink_12029); });
if (truthy(get(look7_12032, NM(289), SITE(8280)))) {
(void)({ Value t12877 = add(TX(655), q2_12063); double t12878 = (G.TZ_944 - 0.8); double t12879 = (num(x_12062) - 2.4); Value t12880 = add(x_12062, Value(2.4)); f809(t12877, Value(t12878), t12879, t12880, 6.0, Value(function(w818, "", 2, {look7_12032, P14_12033, x_12062}, 2)), MISSING, box10_12030, out9_12031, c2_12022, K_12020, i_12021, ink_12029); });
}
return undefined;
}
// function 28910
Value w891(const Call& c) { (void)c;     Value S38_12330 = c[0]; 
return ({ Obj* t14009 = object(4); copyInto(t14009, ({ const Value t14010 = S38_12330; ({ const Value t14011[] = {({ const Value t14012 = S38_12330; ({ const Value t14013[] = {TX(663), TX(877)}; invoke(t14012, NM(901), SITE(8888), t14013, uint32_t(2)); }); })}; invoke(t14010, NM(891), SITE(8889), t14011, uint32_t(1)); }); })); t14009->put(NM(129), ({ const Value t14014 = S38_12330; ({ const Value t14015[] = {TX(420), TX(952)}; invoke(t14014, NM(901), SITE(8890), t14015, uint32_t(2)); }); })); t14009->put(NM(125), Value(4.0)); t14009->put(NM(126), ({ const Value t14016 = S38_12330; ({ const Value t14017[] = {TX(828), TX(420)}; invoke(t14016, NM(901), SITE(8891), t14017, uint32_t(2)); }); })); Value{t14009}; });
}
// function 29617
Value w1013(const Call& c) { (void)c;     Value S38_12575 = c[0]; 
return ({ Obj* t15535 = object(6); copyInto(t15535, ({ const Value t15536 = S38_12575; ({ const Value t15537[] = {({ const Value t15538 = S38_12575; ({ const Value t15539[] = {TX(663), TX(877), TX(16), TX(662)}; invoke(t15538, NM(901), SITE(9958), t15539, uint32_t(4)); }); })}; invoke(t15536, NM(891), SITE(9959), t15537, uint32_t(1)); }); })); t15535->put(NM(125), Value(2.0)); t15535->put(NM(126), TX(1039)); t15535->put(NM(112), TX(1040)); t15535->put(NM(113), TX(1041)); t15535->put(NM(123), Value(1.0)); Value{t15535}; });
}
// function 29961
Value w1068(const Call& c) { (void)c;     Value b_12693 = c[0]; 
return Value(({ const double t16358 = (-1.0); set(b_12693, NM(96), Value(t16358), SITE(10451)); t16358; }));
}
// function 30295
static Sleeper g1108(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12790 = c[0]; 
Value first3_12791 = ({ const Value t17066 = S37_12790; ({ const Value t17067[] = {Value(0.6)}; invoke(t17066, NM(584), SITE(10958), t17067, uint32_t(1)); }); }); Value D9_12792 = ({ const Value t17068[] = {S37_12790}; call(G.door_971, undefined, t17068, uint32_t(1)); });
Value v_12793 = (truthy(first3_12791) ? (co_await Each{({ const Value t17069[] = {S37_12790, Value((num(D9_12792) - 5.0))}; call(G.police_5726, undefined, t17069, uint32_t(2)); })}) : null); Box* c2_12794 = box(null); Box* busy3_12795 = box(null);
if (truthy(v_12793)) {
{
(void)(c2_12794->v = ({ const Value t17070 = v_12793; ({ const Value t17071[] = {({ const Value t17072 = S37_12790; invoke(t17072, NM(934), SITE(10959), nullptr, uint32_t(0)); })}; invoke(t17070, NM(906), SITE(10960), t17071, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17073 = c2_12794->v; ({ const Value t17074[] = {TX(721), Value(2.0)}; invoke(t17073, NM(904), SITE(10961), t17074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17075 = c2_12794->v; ({ const Value t17076[] = {TX(699), Value(1.6)}; invoke(t17075, NM(904), SITE(10962), t17076, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17077 = c2_12794->v; ({ const Value t17078[] = {D9_12792, get(G.Z_987, NM(317), SITE(10963)), made(SHAPE(185), {Value(true)})}; invoke(t17077, NM(900), SITE(10964), t17078, uint32_t(3)); }); })});
(void)({ const Value t17079 = S37_12790; ({ const Value t17080[] = {TX(1127), Value((-18.0)), c2_12794->v}; invoke(t17079, NM(884), SITE(10965), t17080, uint32_t(3)); }); });
Value R4_12801 = get(get(S37_12790, NM(854), SITE(10966)), NM(398), SITE(10967));
if (truthy(R4_12801)) {
(void)(co_await Each{({ const Value t17081 = c2_12794->v; ({ const Value t17082[] = {get(get(R4_12801, NM(584), SITE(10968)), NM(846), SITE(10969)), Value(27.85), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t17081, NM(900), SITE(10970), t17082, uint32_t(3)); }); })});
}
(void)({ const bool t17083 = true; set(c2_12794->v, NM(933), Value(t17083), SITE(10971)); t17083; });
(void)(co_await Each{({ const Value t17084 = S37_12790; ({ const Value t17085[] = {({ const Value t17086 = S37_12790; ({ const Value t17087[] = {Value(3.0), Value(6.0)}; invoke(t17086, NM(97), SITE(10972), t17087, uint32_t(2)); }); })}; invoke(t17084, NM(837), SITE(10973), t17085, uint32_t(1)); }); })});
}
}
Value n3_12796 = ({ const Value t17088 = S37_12790; ({ const Value t17089[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17088, NM(901), SITE(10974), t17089, uint32_t(3)); }); }); Value l_12797 = ({ const Value t17090[] = {S37_12790, TX(1128), n3_12796, TX(35), Value(0.8)}; call(G.group2_972, undefined, t17090, uint32_t(5)); });
(void)({ const Value t17091 = l_12797; ({ const Value t17092[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t17091, NM(12), SITE(10975), t17092, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17093 = S37_12790; ({ Arr* t17094 = array(1); spread(t17094, ({ const Value t17095 = l_12797; ({ const Value t17096[] = {Value(function(w1110, "", 2, {D9_12792}, 2))}; invoke(t17095, NM(41), SITE(10976), t17096, uint32_t(1)); }); })); const Value t17094r = invoke(t17093, NM(240), SITE(10977), t17094->a, uint32_t(t17094->n)); keep(t17094); t17094r; }); })});
(void)(co_await Each{({ const Value t17097 = S37_12790; ({ Arr* t17098 = array(1); spread(t17098, ({ const Value t17099 = l_12797; ({ const Value t17100[] = {Value(function(w1111, "", 2, {}, 2))}; invoke(t17099, NM(41), SITE(10978), t17100, uint32_t(1)); }); })); const Value t17098r = invoke(t17097, NM(240), SITE(10979), t17098->a, uint32_t(t17098->n)); keep(t17098); t17098r; }); })});
(void)({ const Value t17101 = l_12797; ({ const Value t17102[] = {Value(function(w1112, "", 1, {}, 2))}; invoke(t17101, NM(12), SITE(10980), t17102, uint32_t(1)); }); });
(void)({ const Value t17103 = TX(1129); set(element(l_12797, 0.0), NM(10), t17103, SITE(10981)); t17103; });
(void)(co_await Each{({ const Value t17104 = S37_12790; ({ Arr* t17105 = array(1); spread(t17105, ({ const Value t17106 = l_12797; ({ const Value t17107[] = {Value(function(w1113, "", 2, {S37_12790, D9_12792}, 2))}; invoke(t17106, NM(41), SITE(10982), t17107, uint32_t(1)); }); })); const Value t17105r = invoke(t17104, NM(240), SITE(10983), t17105->a, uint32_t(t17105->n)); keep(t17105); t17105r; }); })});
Value R3_12798 = get(get(S37_12790, NM(854), SITE(10984)), NM(398), SITE(10985)); Value T4_12799 = ({ const Value t17108 = S37_12790; ({ const Value t17109[] = {Value(6.0), Value(10.0)}; invoke(t17108, NM(97), SITE(10986), t17109, uint32_t(2)); }); });
if (truthy(R3_12798)) {
{
(void)({ const Value t17110 = R3_12798; ({ const Value t17111[] = {add(T4_12799, Value(1.0))}; invoke(t17110, NM(935), SITE(10987), t17111, uint32_t(1)); }); });
(void)({ const Value t17112 = l_12797; ({ const Value t17113[] = {Value(function(w1115, "", 2, {R3_12798}, 2))}; invoke(t17112, NM(12), SITE(10988), t17113, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17114 = l_12797; ({ const Value t17115[] = {Value(function(w1116, "", 1, {}, 2))}; invoke(t17114, NM(12), SITE(10989), t17115, uint32_t(1)); }); });
}
(void)({ const Value t17116 = S37_12790; ({ const Value t17117[] = {TX(1130), Value((-12.0)), made(SHAPE(191), {D9_12792, get(G.Z_987, NM(317), SITE(10990))}), Value(1.4)}; invoke(t17116, NM(884), SITE(10991), t17117, uint32_t(4)); }); });
(void)(busy3_12795->v = ({ const Value t17118 = S37_12790; ({ const Value t17119[] = {({ const Value t17120[] = {S37_12790, ({ const Value t17121 = S37_12790; ({ const Value t17122[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17121, NM(901), SITE(10992), t17122, uint32_t(3)); }); })}; call(G.panic_5727, undefined, t17120, uint32_t(2)); })}; invoke(t17118, NM(291), SITE(10993), t17119, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17123 = S37_12790; ({ const Value t17124[] = {T4_12799}; invoke(t17123, NM(837), SITE(10994), t17124, uint32_t(1)); }); })});
if (truthy(R3_12798)) {
{
(void)({ const Value t17125 = l_12797; ({ const Value t17126[] = {Value(function(w1117, "", 1, {n3_12796, l_12797}, 2))}; invoke(t17125, NM(12), SITE(10995), t17126, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17127 = S37_12790; ({ Arr* t17128 = array(1); spread(t17128, ({ const Value t17129 = l_12797; ({ const Value t17130[] = {Value(function(w1118, "", 2, {S37_12790, D9_12792}, 2))}; invoke(t17129, NM(41), SITE(10996), t17130, uint32_t(1)); }); })); const Value t17128r = invoke(t17127, NM(240), SITE(10997), t17128->a, uint32_t(t17128->n)); keep(t17128); t17128r; }); })});
}
}
(void)({ const Value t17131 = l_12797; ({ const Value t17132[] = {Value(function(w1120, "", 2, {D9_12792, n3_12796}, 2))}; invoke(t17131, NM(12), SITE(10998), t17132, uint32_t(1)); }); });
if (!truthy(v_12793)) {
{
(void)(co_await Each{({ const Value t17133 = S37_12790; ({ Arr* t17134 = array(1); spread(t17134, ({ const Value t17135 = l_12797; ({ const Value t17136[] = {Value(function(w1121, "", 1, {}, 2))}; invoke(t17135, NM(41), SITE(10999), t17136, uint32_t(1)); }); })); const Value t17134r = invoke(t17133, NM(240), SITE(11000), t17134->a, uint32_t(t17134->n)); keep(t17134); t17134r; }); })});
Value b_12818 = ({ const Value t17137 = S37_12790; ({ const Value t17138[] = {TX(898), TX(678), get(G.Z_987, NM(93), SITE(11001))}; invoke(t17137, NM(902), SITE(11002), t17138, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17139 = b_12818; ({ const Value t17140[] = {TX(917), Value(2.4)}; invoke(t17139, NM(904), SITE(11003), t17140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17141 = b_12818; ({ const Value t17142[] = {TX(726), Value(5.0), made(SHAPE(98), {TX(49)})}; invoke(t17141, NM(904), SITE(11004), t17142, uint32_t(3)); }); })});
(void)(v_12793 = (co_await Each{({ const Value t17143[] = {S37_12790, Value((num(D9_12792) - 5.0)), Value(true)}; call(G.police_5726, undefined, t17143, uint32_t(3)); })}));
if (!truthy(v_12793)) {
{
(void)(co_await Each{({ const Value t17144 = b_12818; invoke(t17144, NM(426), SITE(11005), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_12794->v = ({ const Value t17145 = v_12793; ({ const Value t17146[] = {({ const Value t17147 = S37_12790; invoke(t17147, NM(934), SITE(11006), nullptr, uint32_t(0)); })}; invoke(t17145, NM(906), SITE(11007), t17146, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17148 = c2_12794->v; ({ const Value t17149[] = {Value((num(D9_12792) - 0.9)), get(G.Z_987, NM(93), SITE(11008)), made(SHAPE(185), {Value(true)})}; invoke(t17148, NM(900), SITE(11009), t17149, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17150 = S37_12790; ({ const Value t17151[] = {({ const Value t17152 = b_12818; ({ const Value t17153[] = {TX(460), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17152, NM(904), SITE(11010), t17153, uint32_t(3)); }); }), ({ const Value t17154 = c2_12794->v; ({ const Value t17155[] = {TX(911), Value(5.0), made(SHAPE(204), {TX(684), Value(1.0)})}; invoke(t17154, NM(904), SITE(11011), t17155, uint32_t(3)); }); })}; invoke(t17150, NM(240), SITE(11012), t17151, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17156 = b_12818; ({ const Value t17157[] = {TX(914), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17156, NM(904), SITE(11013), t17157, uint32_t(3)); }); })});
(void)({ const Value t17158 = S37_12790; ({ const Value t17159[] = {({ const Value t17160 = b_12818; invoke(t17160, NM(426), SITE(11014), nullptr, uint32_t(0)); })}; invoke(t17158, NM(291), SITE(11015), t17159, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17161 = v_12793; ({ const Value t17162[] = {c2_12794->v}; invoke(t17161, NM(913), SITE(11016), t17162, uint32_t(1)); }); })});
(void)({ const Value t17163 = v_12793; invoke(t17163, NM(914), SITE(11017), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17164 = S37_12790; ({ const Value t17165[] = {Value(1.0)}; invoke(t17164, NM(837), SITE(11018), t17165, uint32_t(1)); }); })});
(void)({ const Value t17166 = S37_12790; ({ const Value t17167[] = {TX(728), Value((-10.0)), v_12793}; invoke(t17166, NM(884), SITE(11019), t17167, uint32_t(3)); }); });
(void)({ const Value t17168 = v_12793; invoke(t17168, NM(936), SITE(11020), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_12800 = ({ const Value t17169 = S37_12790; ({ const Value t17170[] = {({ const Value t17171 = Value(function(w1122, "", 0, {S37_12790, Value(reinterpret_cast<uint64_t>(c2_12794), 0), D9_12792}, 0)); call(t17171, undefined, nullptr, uint32_t(0)); })}; invoke(t17169, NM(291), SITE(11021), t17170, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17172 = S37_12790; ({ Arr* t17173 = array(1); spread(t17173, ({ const Value t17174 = l_12797; ({ const Value t17175[] = {Value(function(w1123, "", 2, {D9_12792}, 2))}; invoke(t17174, NM(41), SITE(11022), t17175, uint32_t(1)); }); })); const Value t17173r = invoke(t17172, NM(240), SITE(11023), t17173->a, uint32_t(t17173->n)); keep(t17173); t17173r; }); })});
(void)(co_await Each{({ const Value t17176 = S37_12790; ({ const Value t17177[] = {Value(function(w1124, "", 0, {outside5_12800}, 2)), Value(14.0)}; invoke(t17176, NM(917), SITE(11024), t17177, uint32_t(2)); }); })});
(void)({ const Value t17178 = S37_12790; ({ const Value t17179[] = {TX(1044), Value((-8.0)), c2_12794->v}; invoke(t17178, NM(884), SITE(11025), t17179, uint32_t(3)); }); });
(void)({ Value t17182 = c2_12794->v; ({ const Value t17181 = ({ const Value t17180 = TX(1131); set(c2_12794->v, NM(438), t17180, SITE(11026)); t17180; }); set(t17182, NM(95), t17181, SITE(11027)); t17181; }); });
(void)({ const Value t17183 = TX(1129); set(c2_12794->v, NM(10), t17183, SITE(11028)); t17183; });
if (truthy(({ const Value t17184 = S37_12790; ({ const Value t17185[] = {Value(0.62)}; invoke(t17184, NM(584), SITE(11029), t17185, uint32_t(1)); }); }))) {
{
(void)({ const Value t17186 = l_12797; ({ const Value t17187[] = {Value(function(w1125, "", 1, {}, 2))}; invoke(t17186, NM(12), SITE(11030), t17187, uint32_t(1)); }); });
Value b_12822 = ({ const Value t17188 = S37_12790; ({ const Value t17189[] = {TX(316), add(get(element(l_12797, 0.0), NM(0), SITE(11031)), Value(0.5)), get(G.Z_987, NM(93), SITE(11032)), made(SHAPE(183), {TX(1132)})}; invoke(t17188, NM(909), SITE(11033), t17189, uint32_t(4)); }); });
(void)({ const Value t17190 = S37_12790; ({ const Value t17191[] = {TX(975), Value((-18.0)), b_12822}; invoke(t17190, NM(884), SITE(11034), t17191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17192 = S37_12790; ({ const Value t17193[] = {Value(2.4)}; invoke(t17192, NM(837), SITE(11035), t17193, uint32_t(1)); }); })});
(void)({ const double t17194 = 0.0; set(c2_12794->v, NM(438), Value(t17194), SITE(11036)); t17194; });
(void)({ Value t17196 = c2_12794->v; ({ const Value t17195 = ({ 0.0; undefined; }); set(t17196, NM(10), t17195, SITE(11037)); t17195; }); });
for (Walk t17197(l_12797); t17197.next();) { Value r_12824 = t17197.now();
(void)(co_await Each{({ const Value t17198[] = {S37_12790, c2_12794->v, r_12824}; call(G.cuff_5728, undefined, t17198, uint32_t(3)); })});
}
(void)({ const bool t17199 = true; set(b_12822, NM(910), Value(t17199), SITE(11038)); t17199; });
(void)(co_await Each{({ const Value t17200[] = {S37_12790, c2_12794->v, l_12797, v_12793}; call(G.takeAway_5729, undefined, t17200, uint32_t(4)); })});
if (truthy(({ const Value t17201 = S37_12790; ({ const Value t17202[] = {Value(0.5)}; invoke(t17201, NM(584), SITE(11039), t17202, uint32_t(1)); }); }))) {
{
Value h4_12825 = ({ const Value t17203 = S37_12790; ({ const Value t17204[] = {TX(898), TX(678), get(G.Z_987, NM(93), SITE(11040))}; invoke(t17203, NM(902), SITE(11041), t17204, uint32_t(3)); }); });
(void)({ const Value t17205 = S37_12790; ({ const Value t17206[] = {TX(956), Value((-16.0)), h4_12825}; invoke(t17205, NM(884), SITE(11042), t17206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17207 = h4_12825; ({ const Value t17208[] = {TX(965), Value(3.0)}; invoke(t17207, NM(904), SITE(11043), t17208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17209 = h4_12825; ({ const Value t17210[] = {TX(673), Value(2.0)}; invoke(t17209, NM(904), SITE(11044), t17210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17211 = h4_12825; invoke(t17211, NM(426), SITE(11045), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17212 = S37_12790; ({ const Value t17213[] = {Value(0.6)}; invoke(t17212, NM(837), SITE(11046), t17213, uint32_t(1)); }); })});
(void)({ const double t17214 = 0.0; set(c2_12794->v, NM(438), Value(t17214), SITE(11047)); t17214; });
(void)({ Value t17216 = c2_12794->v; ({ const Value t17215 = ({ 0.0; undefined; }); set(t17216, NM(10), t17215, SITE(11048)); t17215; }); });
(void)({ const Value t17217 = S37_12790; ({ const Value t17218[] = {({ const Value t17219 = S37_12790; ({ Arr* t17220 = array(1); spread(t17220, ({ const Value t17221 = l_12797; ({ const Value t17222[] = {Value(function(w1126, "", 1, {}, 2))}; invoke(t17221, NM(41), SITE(11049), t17222, uint32_t(1)); }); })); const Value t17220r = invoke(t17219, NM(240), SITE(11050), t17220->a, uint32_t(t17220->n)); keep(t17220); t17220r; }); })}; invoke(t17217, NM(291), SITE(11051), t17218, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17223 = c2_12794->v; ({ const Value t17224[] = {Value((num(D9_12792) - 5.0)), get(G.Z_987, NM(93), SITE(11052)), made(SHAPE(185), {Value(true)})}; invoke(t17223, NM(900), SITE(11053), t17224, uint32_t(3)); }); })});
(void)({ const Value t17225 = S37_12790; ({ const Value t17226[] = {TX(958), Value((-14.0)), c2_12794->v}; invoke(t17225, NM(884), SITE(11054), t17226, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17227 = c2_12794->v; ({ const Value t17228[] = {TX(996), Value(2.0)}; invoke(t17227, NM(904), SITE(11055), t17228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17229 = c2_12794->v; ({ const Value t17230[] = {TX(677), Value(3.0)}; invoke(t17229, NM(904), SITE(11056), t17230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17231 = c2_12794->v; ({ const Value t17232[] = {TX(753), Value(2.0)}; invoke(t17231, NM(904), SITE(11057), t17232, uint32_t(2)); }); })});
(void)({ const Value t17233 = S37_12790; ({ const Value t17234[] = {TX(1058), Value((-14.0)), c2_12794->v}; invoke(t17233, NM(884), SITE(11058), t17234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17235 = c2_12794->v; ({ const Value t17236[] = {TX(726), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t17235, NM(904), SITE(11059), t17236, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17237 = v_12793; ({ const Value t17238[] = {c2_12794->v}; invoke(t17237, NM(913), SITE(11060), t17238, uint32_t(1)); }); })});
(void)({ const Value t17239 = v_12793; invoke(t17239, NM(914), SITE(11061), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17240 = S37_12790; ({ const Value t17241[] = {Value(0.8)}; invoke(t17240, NM(837), SITE(11062), t17241, uint32_t(1)); }); })});
(void)({ const Value t17242[] = {S37_12790, TX(1053), v_12793, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_973, undefined, t17242, uint32_t(4)); });
(void)({ const Value t17243 = S37_12790; ({ const Value t17244[] = {TX(728), Value((-10.0)), v_12793}; invoke(t17243, NM(884), SITE(11063), t17244, uint32_t(3)); }); });
(void)({ const Value t17245 = v_12793; invoke(t17245, NM(936), SITE(11064), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17246 = S37_12790; ({ const Value t17247[] = {Value(function(w1127, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_12795), 0)}, 2)), Value(40.0)}; invoke(t17246, NM(917), SITE(11065), t17247, uint32_t(2)); }); })});
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30315
static Sleeper g1114(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12790 = c.fn->held_()[0]; const Value i_12809 = c.fn->held_()[1]; const Value a2_12808 = c.fn->held_()[2]; const Value D9_12792 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17256 = S37_12790; ({ const Value t17257[] = {Value((num(i_12809) * 0.5))}; invoke(t17256, NM(837), SITE(11071), t17257, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17258 = a2_12808; ({ const Value t17259[] = {D9_12792, get(G.Z_987, NM(317), SITE(11072)), made(SHAPE(185), {Value(true)})}; invoke(t17258, NM(900), SITE(11073), t17259, uint32_t(3)); }); })});
if (truthy(get(get(S37_12790, NM(854), SITE(11074)), NM(398), SITE(11075)))) {
(void)(co_await Each{({ const Value t17260 = a2_12808; ({ const Value t17261[] = {Value(({ Value t17262 = get(get(get(get(S37_12790, NM(854), SITE(11076)), NM(398), SITE(11077)), NM(584), SITE(11078)), NM(843), SITE(11079)); (num(t17262) - ((num(get(get(get(get(S37_12790, NM(854), SITE(11080)), NM(398), SITE(11081)), NM(584), SITE(11082)), NM(64), SITE(11083))) * num(i_12809)) * 0.8)); })), Value(26.4), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t17260, NM(900), SITE(11084), t17261, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30991
Value w1180(const Call& c) { (void)c;   const Value l_12943 = c.fn->held_()[0];   
return ({ const Value t18488 = l_12943; ({ const Value t18489[] = {Value(function(w1181, "", 1, {}, 2))}; invoke(t18488, NM(276), SITE(11970), t18489, uint32_t(1)); }); });
}
// function 31721
Value w1265(const Call& c) { (void)c;     Value a2_13182 = c[0]; 
(void)({ const double t19979 = 0.0; set(a2_13182, NM(438), Value(t19979), SITE(12919)); t19979; });
(void)({ const Value t19980 = TX(51); set(a2_13182, NM(95), t19980, SITE(12920)); t19980; });
return undefined;
}
// function 32142
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13339 = c[0]; 
Value l_13340 = ({ const Value t20941[] = {S37_13339, listed({TX(16), TX(662), TX(877), TX(663)}), Value(3.0)}; call(G.group3_983, undefined, t20941, uint32_t(3)); });
(void)(co_await Each{({ const Value t20942 = S37_13339; ({ Arr* t20943 = array(1); spread(t20943, ({ const Value t20944 = l_13340; ({ const Value t20945[] = {Value(function(w1318, "", 2, {S37_13339}, 2))}; invoke(t20944, NM(41), SITE(13513), t20945, uint32_t(1)); }); })); const Value t20943r = invoke(t20942, NM(240), SITE(13514), t20943->a, uint32_t(t20943->n)); keep(t20943); t20943r; }); })});
for (Walk t20946(listed({TX(721), TX(1031), TX(250), TX(1026)})); t20946.next();) { Value p_13343 = t20946.now();
(void)(co_await Each{({ const Value t20947 = S37_13339; ({ Arr* t20948 = array(1); spread(t20948, ({ const Value t20949 = l_13340; ({ const Value t20950[] = {Value(function(w1319, "", 2, {p_13343}, 2))}; invoke(t20949, NM(41), SITE(13515), t20950, uint32_t(1)); }); })); const Value t20948r = invoke(t20947, NM(240), SITE(13516), t20948->a, uint32_t(t20948->n)); keep(t20948); t20948r; }); })});
}
(void)(co_await Each{({ const Value t20951 = S37_13339; ({ Arr* t20952 = array(1); spread(t20952, ({ const Value t20953 = l_13340; ({ const Value t20954[] = {Value(function(w1320, "", 1, {S37_13339}, 2))}; invoke(t20953, NM(41), SITE(13517), t20954, uint32_t(1)); }); })); const Value t20952r = invoke(t20951, NM(240), SITE(13518), t20952->a, uint32_t(t20952->n)); keep(t20952); t20952r; }); })});
(void)({ const Value t20955 = S37_13339; ({ const Value t20956[] = {TX(1025), Value((-23.0)), element(l_13340, 1.0)}; invoke(t20955, NM(884), SITE(13519), t20956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20957 = S37_13339; ({ Arr* t20958 = array(1); spread(t20958, ({ const Value t20959 = l_13340; ({ const Value t20960[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20959, NM(41), SITE(13520), t20960, uint32_t(1)); }); })); const Value t20958r = invoke(t20957, NM(240), SITE(13521), t20958->a, uint32_t(t20958->n)); keep(t20958); t20958r; }); })});
(void)(co_await Each{({ const Value t20961 = S37_13339; ({ Arr* t20962 = array(1); spread(t20962, ({ const Value t20963 = l_13340; ({ const Value t20964[] = {Value(function(w1322, "", 1, {}, 2))}; invoke(t20963, NM(41), SITE(13522), t20964, uint32_t(1)); }); })); const Value t20962r = invoke(t20961, NM(240), SITE(13523), t20962->a, uint32_t(t20962->n)); keep(t20962); t20962r; }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 32333
static Sleeper g1332(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13391 = c[0]; Value a2_13392 = c[1]; Value b_13393 = c[2]; Value secs_13394 = c[3]; 
(void)({ const Value t21246 = a2_13392; ({ const Value t21247[] = {b_13393}; invoke(t21246, NM(70), SITE(13719), t21247, uint32_t(1)); }); });
(void)({ const Value t21248 = b_13393; ({ const Value t21249[] = {a2_13392}; invoke(t21248, NM(70), SITE(13720), t21249, uint32_t(1)); }); });
Value t_13395 = secs_13394; Value who4_13396 = Value(0.0);
while (less(t_13395, Value(0.0), 1)) {
{
Value s2_13397 = ({ const Value t21250 = S37_13391; ({ const Value t21251[] = {Value(2.0), Value(5.0)}; invoke(t21250, NM(97), SITE(13721), t21251, uint32_t(2)); }); });
(void)(t_13395 = Value((num(t_13395) - num(s2_13397))));
const Value t21252 = listOf((truthy(who4_13396) ? listed({a2_13392, b_13393}) : listed({b_13393, a2_13392}))); Value p_13398 = element(t21252, 0.0); Value q2_13399 = element(t21252, 1.0);
(void)(who4_13396 = Value(!truthy(who4_13396)));
(void)({ const Value t21253 = TX(48); set(p_13398, NM(95), t21253, SITE(13722)); t21253; });
(void)({ const Value t21256 = ({ const Value t21254 = S37_13391; ({ const Value t21255[] = {TX(50), TX(932), TX(753), TX(51)}; invoke(t21254, NM(901), SITE(13723), t21255, uint32_t(4)); }); }); set(q2_13399, NM(95), t21256, SITE(13724)); t21256; });
(void)({ const double t21258 = ({ const double t21257 = 0.0; set(q2_13399, NM(104), Value(t21257), SITE(13725)); t21257; }); set(p_13398, NM(104), Value(t21258), SITE(13726)); t21258; });
if (truthy(({ const Value t21259 = S37_13391; ({ const Value t21260[] = {Value(0.18)}; invoke(t21259, NM(584), SITE(13727), t21260, uint32_t(1)); }); }))) {
{
(void)({ const Value t21261 = TX(722); set(q2_13399, NM(95), t21261, SITE(13728)); t21261; });
(void)({ const Value t21262 = S37_13391; ({ const Value t21263[] = {(truthy(get(q2_13399, NM(118), SITE(13729))) ? TX(1025) : TX(723)), Value((-20.0)), q2_13399}; invoke(t21262, NM(884), SITE(13730), t21263, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21264 = S37_13391; ({ const Value t21265[] = {s2_13397}; invoke(t21264, NM(837), SITE(13731), t21265, uint32_t(1)); }); })});
}
}
(void)({ const Value t21267 = ({ const Value t21266 = TX(51); set(b_13393, NM(95), t21266, SITE(13732)); t21266; }); set(a2_13392, NM(95), t21267, SITE(13733)); t21267; });
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 38728
double f1505(Box* s2_14396) { 
return (num((s2_14396->v = Value(Jmod((num(s2_14396->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1505(const Call& c) { (void)c; Box* s2_14396 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1505(s2_14396)); }
// function 48957
Value w1726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16419 = c[0]; 
return ({ const Value t28893[] = {p2_16419, Value(0.04)}; call(G.spud_1410, undefined, t28893, uint32_t(2)); });
}
// function 49346
Value w1744(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16507 = c.fn->held_()[0];  Value X_16534 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29388[] = {sd_16507, Value(1011.0), Value((num(X_16534) / 5.0))}; call(G.noise_30, undefined, t29388, uint32_t(3)); })))));
}
// function 50224
Value w1840(const Call& c) { Globals& G = *now_; (void)c;   Box* l_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t30272 = G.OURS_33; (t30272 + ({ double t30271 = G.LANE_32; (t30271 * (num(l_17185->v) - 0.5)); })); }));
}
// all6 53478
Value f1992(double most_18751, Box* c2_17911, Value l_18747, Value draw4_18748) { 
(void)({ const Value t34371 = c2_17911->v; invoke(t34371, NM(141), SITE(22132), nullptr, uint32_t(0)); });
{ double i_18752 = 0.0;
for (; ({ double t34373 = i_18752; less(Value(t34373), lengthOf(l_18747, SITE(22133)), 0); }); (void)(i_18752 = (i_18752 + 5.0))) {
if (less(element(l_18747, (i_18752 + 3.0)), Value(most_18751), 2)) {
(void)({ const Value t34374[] = {Value(i_18752)}; call(draw4_18748, undefined, t34374, uint32_t(1)); });
}
} }
return undefined;
}
// slew 55301
Value f2119(Value dir_19646, Value side7_19647, Value v__19648, Value x_19649, double y_19650, Value long3_19651, Box* c2_17911, Box* eye4_17940) { Globals& G = *now_; if (missing(long3_19651)) long3_19651 = Value(4.5); 
double a2_19652 = ({ Value t36971 = ({ const Value t36970[] = {Value((num(side7_19647) / Jmax(9.0, std::fabs(num(v__19648))))), Value((-0.22)), Value(0.22)}; call(G.clamp_25, undefined, t36970, uint32_t(3)); }); (num(t36971) * Jmin(1.0, (5.0 / num(long3_19651)))); });
if ((std::fabs(a2_19652) < 0.01)) {
return undefined;
}
(void)({ const Value t36972 = c2_17911->v; ({ const Value t36973[] = {x_19649, Value(y_19650)}; invoke(t36972, NM(165), SITE(23631), t36973, uint32_t(2)); }); });
(void)({ const Value t36974 = c2_17911->v; ({ const Value t36975[] = {Value((((((-num(dir_19646)) * a2_19652) * num(eye4_17940->v)) / 30.0) * 1.2))}; invoke(t36974, NM(531), SITE(23632), t36975, uint32_t(1)); }); });
(void)({ const Value t36976 = c2_17911->v; ({ const Value t36977[] = {Value(std::cos(a2_19652)), Value(1.0)}; invoke(t36976, NM(137), SITE(23633), t36977, uint32_t(2)); }); });
(void)({ const Value t36978 = c2_17911->v; ({ const Value t36979[] = {Value((-num(x_19649))), Value((-y_19650))}; invoke(t36978, NM(165), SITE(23634), t36979, uint32_t(2)); }); });
return undefined;
}
// get 52033
Value w2182(const Call& c) { (void)c;   Box* moves_19991 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19991->v = Value(true));
return time_17926->v;
}
// drawAhead 55910
Value f2271(Value c2_20460, Value box10_20461, Value world_20462, Value st4_20463) { Globals& G = *now_; 
const Value t38306 = box10_20461; needObject(t38306); Value x_20464 = get(t38306, NM(0), SITE(24467)); Value y_20465 = get(t38306, NM(33), SITE(24468)); Value w_20466 = get(t38306, NM(30), SITE(24469)); Value h4_20467 = get(t38306, NM(167), SITE(24470)); Value km_20468 = ({ const Value t38307 = get(st4_20463, NM(1480), SITE(24471)); truthy(t38307) ? t38307 : Value(20.0); }); double a2_20469 = ({ Value t38308 = get(st4_20463, NM(64), SITE(24472)); (num(t38308) - (num(km_20468) * 60.0)); }); Value b_20470 = ({ Value t38309 = get(st4_20463, NM(64), SITE(24473)); add(t38309, Value((num(km_20468) * 940.0))); }); double D9_20471 = Jround(({ double t38310 = (num(km_20468) * 1000.0); (t38310 / Jround((num(w_20466) / 3.0))); })); double R3_20472 = (std::ceil((G.CLIMB_1601 / D9_20471)) + 1.0); double i0_20473 = std::floor((a2_20469 / D9_20471)); double i1_20474 = std::ceil((num(b_20470) / D9_20471)); double N8_20475 = ((i1_20474 - i0_20473) + (2.0 * R3_20472)); Value H6_20476 = ({ const Value t38311 = world_20462; ({ const Value t38312[] = {Value(((i0_20473 - R3_20472) * D9_20471)), Value(((i1_20474 + R3_20472) * D9_20471)), Value(N8_20475)}; invoke(t38311, NM(378), SITE(24474), t38312, uint32_t(3)); }); });
Value l_20479 = listed({listed({Value(a2_20469), f2273(Value(a2_20469), D9_20471, H6_20476, i0_20473, R3_20472)})});
{ double i_20511 = (i0_20473 + 1.0);
for (; (i_20511 < i1_20474); (i_20511 = (i_20511 + 1.0))) {
(void)({ const Value t38314 = l_20479; ({ const Value t38315[] = {listed({Value((i_20511 * D9_20471)), f2272(i_20511, H6_20476, i0_20473, R3_20472)})}; invoke(t38314, NM(5), SITE(24475), t38315, uint32_t(1)); }); });
} }
(void)({ const Value t38316 = l_20479; ({ const Value t38317[] = {listed({b_20470, f2273(b_20470, D9_20471, H6_20476, i0_20473, R3_20472)})}; invoke(t38316, NM(5), SITE(24476), t38317, uint32_t(1)); }); });
Box* lo_20480 = box(Value(INFINITY)); Value hi_20481 = Value((-INFINITY));
for (Walk t38318(l_20479); t38318.next();) { Value q2_20512 = t38318.now();
{
if (({ Value t38319 = element(q2_20512, 1.0); less(t38319, lo_20480->v, 0); })) {
(void)(lo_20480->v = element(q2_20512, 1.0));
}
if (({ Value t38320 = element(q2_20512, 1.0); less(t38320, hi_20481, 1); })) {
(void)(hi_20481 = element(q2_20512, 1.0));
}
}
}
Value air_20482 = get(st4_20463, NM(470), SITE(24477)); double span6_20483 = Jmax(120.0, ({ Value t38321 = hi_20481; (num(t38321) - num(lo_20480->v)); })); double base9_20484 = (num(add(y_20465, h4_20467)) - 15.0);

(void)({ const Value t38322 = c2_20460; invoke(t38322, NM(54), SITE(24478), nullptr, uint32_t(0)); });
(void)({ const Value t38323 = c2_20460; invoke(t38323, NM(141), SITE(24479), nullptr, uint32_t(0)); });
(void)f2277(l_20479, c2_20460, x_20464, a2_20469, b_20470, w_20466, base9_20484, lo_20480, span6_20483, h4_20467, air_20482);
(void)({ const Value t38324 = c2_20460; ({ const Value t38325[] = {add(x_20464, w_20466), Value(base9_20484)}; invoke(t38324, NM(147), SITE(24480), t38325, uint32_t(2)); }); });
(void)({ const Value t38326 = c2_20460; ({ const Value t38327[] = {x_20464, Value(base9_20484)}; invoke(t38326, NM(147), SITE(24481), t38327, uint32_t(2)); }); });
(void)({ const Value t38328 = c2_20460; invoke(t38328, NM(146), SITE(24482), nullptr, uint32_t(0)); });
if (truthy(air_20482)) {
{
Value q2_20518 = ({ const Value t38329 = c2_20460; ({ const Value t38330[] = {x_20464, Value(0.0), add(x_20464, w_20466), Value(0.0)}; invoke(t38329, NM(233), SITE(24483), t38330, uint32_t(4)); }); });
for (Walk t38331(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t38331.next();) { const Value t38332 = listOf(t38331.now()); Value p2_20519 = element(t38332, 0.0); Value a3_20520 = element(t38332, 1.0);
(void)({ const Value t38333 = q2_20518; ({ const Value t38334[] = {p2_20519, glue({TX(1852), a3_20520, TX(76)})}; invoke(t38333, NM(234), SITE(24484), t38334, uint32_t(2)); }); });
}
(void)({ const Value t38335 = q2_20518; set(c2_20460, NM(49), t38335, SITE(24485)); t38335; });
}
} else {
(void)({ const Value t38336 = TX(1853); set(c2_20460, NM(49), t38336, SITE(24486)); t38336; });
}
(void)({ const Value t38337 = c2_20460; invoke(t38337, NM(143), SITE(24487), nullptr, uint32_t(0)); });
if (truthy(air_20482)) {
{
(void)({ const Value t38338 = TX(1854); set(c2_20460, NM(55), t38338, SITE(24488)); t38338; });
(void)({ const double t38339 = 4.0; set(c2_20460, NM(56), Value(t38339), SITE(24489)); t38339; });
}
}
(void)({ const Value t38340 = c2_20460; invoke(t38340, NM(141), SITE(24490), nullptr, uint32_t(0)); });
(void)f2277(l_20479, c2_20460, x_20464, a2_20469, b_20470, w_20466, base9_20484, lo_20480, span6_20483, h4_20467, air_20482);
(void)({ const Value t38341 = (truthy(air_20482) ? get(G.C_114, NM(59), SITE(24491)) : get(G.C_114, NM(218), SITE(24492))); set(c2_20460, NM(140), t38341, SITE(24493)); t38341; });
(void)({ const double t38342 = 1.2; set(c2_20460, NM(144), Value(t38342), SITE(24494)); t38342; });
(void)({ const Value t38343 = c2_20460; invoke(t38343, NM(145), SITE(24495), nullptr, uint32_t(0)); });
(void)({ const Value t38344 = get(G.C_114, NM(1481), SITE(24496)); set(c2_20460, NM(49), t38344, SITE(24497)); t38344; });
(void)({ const Value t38345 = c2_20460; ({ const Value t38346[] = {x_20464, Value(base9_20484), w_20466, Value(1.0)}; invoke(t38345, NM(243), SITE(24498), t38346, uint32_t(4)); }); });
double mile_20489 = (equal(get(st4_20463, NM(845), SITE(24499)), TX(650)) ? 1609.344 : 1000.0);
(void)({ const Value t38348 = ({ const Value t38347[] = {Value(11.0)}; call(G.F_115, undefined, t38347, uint32_t(1)); }); set(c2_20460, NM(48), t38348, SITE(24500)); t38348; });
(void)({ const Value t38349 = TX(34); set(c2_20460, NM(52), t38349, SITE(24501)); t38349; });
{ double q2_20521 = 0.0;
for (; ({ double t38351 = (q2_20521 * mile_20489); (t38351 < (num(b_20470) - num(get(st4_20463, NM(64), SITE(24502))))); }); (q2_20521 = (q2_20521 + 1.0))) {
{
Value p2_20522 = f2274(({ Value t38352 = get(st4_20463, NM(64), SITE(24503)); add(t38352, Value((q2_20521 * mile_20489))); }), x_20464, a2_20469, b_20470, w_20466); bool big3_20523 = (Jmod(q2_20521, 5.0) == 0.0);
(void)({ const Value t38353 = (truthy(air_20482) ? get(G.C_114, NM(59), SITE(24504)) : (big3_20523 ? get(G.C_114, NM(218), SITE(24505)) : get(G.C_114, NM(1481), SITE(24506)))); set(c2_20460, NM(49), t38353, SITE(24507)); t38353; });
(void)({ const Value t38354 = c2_20460; ({ const Value t38355[] = {p2_20522, Value(base9_20484), Value(1.0), Value((big3_20523 ? 5.0 : 3.0))}; invoke(t38354, NM(243), SITE(24508), t38355, uint32_t(4)); }); });
if (truthy(({ const Value t38357 = ({ const bool t38356 = big3_20523; !t38356 ? Value(t38356) : Value(q2_20521); }); !truthy(t38357) ? t38357 : Value(less(p2_20522, Value((num(add(x_20464, w_20466)) - 14.0)), 0)); }))) {
(void)({ const Value t38358 = c2_20460; ({ const Value t38359[] = {({ double t38360 = q2_20521; add(Value(t38360), ((q2_20521 == 5.0) ? (equal(get(st4_20463, NM(845), SITE(24509)), TX(650)) ? TX(1816) : TX(1817)) : TX(26))); }), p2_20522, Value((base9_20484 + 14.0))}; invoke(t38358, NM(53), SITE(24510), t38359, uint32_t(3)); }); });
}
}
} }
double per_20490 = ((num(b_20470) - a2_20469) / num(w_20466)); Value all6_20491 = ({ const Value t38361 = world_20462; ({ const Value t38362[] = {Value((a2_20469 - 9000.0)), add(b_20470, Value(6000.0))}; invoke(t38361, NM(73), SITE(24511), t38362, uint32_t(2)); }); }); Value lofty_20492 = ({ const Value t38364 = get(get(world_20462, NM(63), SITE(24512)), NM(585), SITE(24513)); !truthy(t38364) ? t38364 : ({ const Value t38363[] = {world_20462}; call(G.landOf_1579, undefined, t38363, uint32_t(1)); }); }); Value eye4_20493 = ({ const Value t38368 = ({ Value t38366; t38366 = ({ const Value t38367 = get(get(world_20462, NM(63), SITE(24514)), NM(1327), SITE(24515)); if (t38367.none()) goto L38365; get(t38367, NM(785), SITE(24516)); }); L38365: t38366; }); truthy(t38368) ? t38368 : get(G.CAM_1535, NM(785), SITE(24517)); }); Value marks5_20495 = Value(array());
for (Walk t38369(all6_20491); t38369.next();) { Value i_20525 = t38369.now();
{
Value K_20526 = get(i_20525, NM(9), SITE(24518)); Value S_2_20527 = (equal(K_20526, TX(165)) ? ({ const Value t38370[] = {get(get(world_20462, NM(63), SITE(24519)), NM(1), SITE(24520)), get((truthy(lofty_20492) ? ({ const Value t38371 = lofty_20492; ({ const Value t38372[] = {i_20525, eye4_20493}; invoke(t38371, NM(1472), SITE(24521), t38372, uint32_t(2)); }); }) : i_20525), NM(149), SITE(24522))}; call(G.sightOf_246, undefined, t38370, uint32_t(2)); }) : null); double id_20528 = (std::fabs(Jmod((num(get(i_20525, NM(64), SITE(24523))) * 7.919), 1000.0)) / 1000.0); double long3_20529 = (truthy(get(i_20525, NM(65), SITE(24526))) ? ({ Value t38373 = get(i_20525, NM(65), SITE(24524)); (num(t38373) - num(get(i_20525, NM(64), SITE(24525)))); }) : 0.0); Value at__20530 = (equal(K_20526, TX(45)) ? add(get(i_20525, NM(64), SITE(24527)), Value((long3_20529 / 2.0))) : get(i_20525, NM(64), SITE(24528)));
Value m3_20531 = (equal(K_20526, TX(17)) ? listed({TX(17), Value(5.0), TX(26), Value(0.0)}) : (equal(K_20526, TX(18)) ? listed({TX(18), Value(4.0), TX(26), Value(0.0)}) : (equal(K_20526, TX(45)) ? listed({TX(45), Value(3.0), ((long3_20529 > 500.0) ? ({ const Value t38374 = get(i_20525, NM(18), SITE(24529)); truthy(t38374) ? t38374 : TX(26); }) : TX(26)), Value(2.0)}) : (equal(K_20526, TX(169)) ? listed({TX(169), Value(2.0), TX(1855), Value(1.0)}) : (equal(K_20526, TX(168)) ? listed({TX(26), Value(0.0), ({ Value t38375 = add(get(i_20525, NM(18), SITE(24530)), TX(190)); add(t38375, f2279(get(i_20525, NM(344), SITE(24531)), st4_20463)); }), Value(9.0)}) : (equal(K_20526, TX(40)) ? listed({TX(26), Value(0.0), get(i_20525, NM(18), SITE(24532)), Value(7.0)}) : (truthy(({ const Value t38376 = S_2_20527; !truthy(t38376) ? t38376 : Value(!truthy(get(S_2_20527, NM(1483), SITE(24536)))); })) ? listed({get(S_2_20527, NM(1482), SITE(24533)), Value(1.0), (equal(get(S_2_20527, NM(18), SITE(24535)), TX(78)) ? TX(26) : get(S_2_20527, NM(18), SITE(24534))), Value(3.0)}) : null)))))));
if (truthy(m3_20531)) {
(void)({ const Value t38377 = marks5_20495; ({ const Value t38378[] = {made(SHAPE(407), {at__20530, Value(long3_20529), element(m3_20531, 0.0), add(element(m3_20531, 1.0), Value(id_20528)), element(m3_20531, 2.0), add(element(m3_20531, 3.0), Value(id_20528)), Value(0.0)})}; invoke(t38377, NM(5), SITE(24537), t38378, uint32_t(1)); }); });
}
}
}
(void)({ const Value t38380 = ({ const Value t38379[] = {Value(11.0), Value(600.0)}; call(G.F_115, undefined, t38379, uint32_t(2)); }); set(c2_20460, NM(48), t38380, SITE(24538)); t38380; });
for (Walk t38381(marks5_20495); t38381.next();) { Value q2_20532 = t38381.now();
if (truthy(get(q2_20532, NM(18), SITE(24539)))) {
(void)({ const double t38384 = (num(get(({ const Value t38382 = c2_20460; ({ const Value t38383[] = {get(q2_20532, NM(18), SITE(24540))}; invoke(t38382, NM(50), SITE(24541), t38383, uint32_t(1)); }); }), NM(51), SITE(24542))) / 2.0); set(q2_20532, NM(749), Value(t38384), SITE(24543)); t38384; });
}
}
(void)({ const Value t38385 = marks5_20495; ({ const Value t38386[] = {Value(function(w2280, "", 2, {}, 2))}; invoke(t38385, NM(21), SITE(24544), t38386, uint32_t(1)); }); });
double own8_20496 = (num(f2274(get(st4_20463, NM(64), SITE(24545)), x_20464, a2_20469, b_20470, w_20466)) - num(x_20464)); double past_20497 = 300.0; Value told5_20498 = ((equal(get(G.NAMES4_1602, NM(101), SITE(24549)), world_20462) && (std::fabs(((num(get(G.NAMES4_1602, NM(1484), SITE(24550))) / per_20490) - 1.0)) < 0.01)) ? G.NAMES4_1602 : ({ const Value t38387 = global(NM(2), SITE(24546)); ({ const Value t38388[] = {G.NAMES4_1602, made(SHAPE(408), {world_20462, Value(per_20490), construct(global(NM(375), SITE(24547)), nullptr, uint32_t(0))})}; invoke(t38387, NM(406), SITE(24548), t38388, uint32_t(2)); }); })); Value T4_20499 = get(told5_20498, NM(200), SITE(24551));
if (less(get(T4_20499, NM(160), SITE(24552)), Value(400.0), 1)) {
{
for (Walk t38389(({ Arr* t38390 = array(1); spread(t38390, ({ const Value t38391 = T4_20499; invoke(t38391, NM(421), SITE(24553), nullptr, uint32_t(0)); })); Value{t38390}; })); t38389.next();) { Value k_20535 = t38389.now();
if (less(k_20535, Value(((a2_20469 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t38392 = T4_20499; ({ const Value t38393[] = {k_20535}; invoke(t38392, NM(476), SITE(24554), t38393, uint32_t(1)); }); });
}
}
}
}
Value named_20501 = ({ const Value t38394 = marks5_20495; ({ const Value t38395[] = {Value(function(w2282, "", 1, {}, 2))}; invoke(t38394, NM(4), SITE(24555), t38395, uint32_t(1)); }); });
for (Walk t38396(named_20501); t38396.next();) { Value q2_20540 = t38396.now();
(void)({ const Value t38399 = ({ const Value t38397 = T4_20499; ({ const Value t38398[] = {Value(f2283(q2_20540))}; invoke(t38397, NM(159), SITE(24556), t38398, uint32_t(1)); }); }); set(q2_20540, NM(104), t38399, SITE(24557)); t38399; });
}
for (Walk t38400(named_20501); t38400.next();) { Value q2_20541 = t38400.now();
if (!truthy(get(q2_20541, NM(104), SITE(24558)))) {
(void)({ const Value t38401 = T4_20499; ({ const Value t38402[] = {Value(f2283(q2_20541)), ({ const Value t38405 = made(SHAPE(409), {({ const Value t38403 = named_20501; ({ const Value t38404[] = {Value(function(w2284, "", 1, {q2_20541, Value(own8_20496), Value(past_20497), Value(per_20490)}, 2))}; invoke(t38403, NM(276), SITE(24559), t38404, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_20541, NM(104), t38405, SITE(24560)); t38405; })}; invoke(t38401, NM(162), SITE(24561), t38402, uint32_t(2)); }); });
}
}
for (Walk t38406(named_20501); t38406.next();) { Value q2_20543 = t38406.now();
if (truthy(({ const bool t38410 = (!truthy(get(get(q2_20543, NM(104), SITE(24562)), NM(81), SITE(24563))) && (({ Value t38407 = get(q2_20543, NM(64), SITE(24564)); (num(t38407) - num(get(st4_20463, NM(64), SITE(24565)))); }) > (past_20497 * 3.0))); !t38410 ? Value(t38410) : ({ const Value t38408 = named_20501; ({ const Value t38409[] = {Value(function(w2285, "", 1, {q2_20543, st4_20463, Value(past_20497), Value(own8_20496), Value(per_20490)}, 2))}; invoke(t38408, NM(276), SITE(24566), t38409, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t38411 = true; set(get(q2_20543, NM(104), SITE(24567)), NM(81), Value(t38411), SITE(24568)); t38411; });
(void)({ Value t38413 = get(q2_20543, NM(104), SITE(24570)); ({ const Value t38412 = get(st4_20463, NM(64), SITE(24569)); set(t38413, NM(80), t38412, SITE(24571)); t38412; }); });
}
}
}
Value stops2_20503 = ({ const Value t38414 = marks5_20495; ({ const Value t38415[] = {Value(function(w2286, "", 1, {}, 2))}; invoke(t38414, NM(4), SITE(24572), t38415, uint32_t(1)); }); });
for (Walk t38416(marks5_20495); t38416.next();) { Value q2_20546 = t38416.now();
(void)({ const double t38417 = 0.0; set(q2_20546, NM(1485), Value(t38417), SITE(24573)); t38417; });
}
(void)({ const Value t38418 = stops2_20503; ({ const Value t38419[] = {Value(function(w2287, "", 2, {stops2_20503, Value(per_20490)}, 2))}; invoke(t38418, NM(12), SITE(24574), t38419, uint32_t(1)); }); });
for (Walk t38420(all6_20491); t38420.next();) { Value i_20551 = t38420.now();
{
if ((!equal(get(i_20551, NM(9), SITE(24575)), TX(45)) && !equal(get(i_20551, NM(9), SITE(24576)), TX(44)))) {
continue;
}
Value p2_20552 = f2274(get(i_20551, NM(64), SITE(24577)), x_20464, a2_20469, b_20470, w_20466); Value e_20553 = f2274(get(i_20551, NM(65), SITE(24578)), x_20464, a2_20469, b_20470, w_20466);
if ((less(p2_20552, add(x_20464, w_20466), 1) || less(e_20553, x_20464, 0))) {
continue;
}
bool t_20554 = equal(get(i_20551, NM(9), SITE(24579)), TX(45));
(void)({ const Value t38421 = (t_20554 ? get(G.C_114, NM(1486), SITE(24580)) : get(G.C_114, NM(60), SITE(24581))); set(c2_20460, NM(140), t38421, SITE(24582)); t38421; });
(void)({ const double t38422 = (t_20554 ? 2.4 : 1.4); set(c2_20460, NM(144), Value(t38422), SITE(24583)); t38422; });
(void)({ const Value t38423 = c2_20460; invoke(t38423, NM(141), SITE(24584), nullptr, uint32_t(0)); });
(void)({ const Value t38424 = c2_20460; ({ const Value t38425[] = {p2_20552, Value(f2275(({ const Value t38426 = world_20462; ({ const Value t38427[] = {get(i_20551, NM(64), SITE(24585))}; invoke(t38426, NM(344), SITE(24586), t38427, uint32_t(1)); }); }), base9_20484, lo_20480, span6_20483, h4_20467, air_20482))}; invoke(t38424, NM(148), SITE(24587), t38425, uint32_t(2)); }); });
(void)({ const Value t38428 = c2_20460; ({ const Value t38429[] = {Value(Jmax(num(add(p2_20552, Value(2.0))), num(e_20553))), Value(f2275(({ const Value t38430 = world_20462; ({ const Value t38431[] = {get(i_20551, NM(65), SITE(24588))}; invoke(t38430, NM(344), SITE(24589), t38431, uint32_t(1)); }); }), base9_20484, lo_20480, span6_20483, h4_20467, air_20482))}; invoke(t38428, NM(147), SITE(24590), t38429, uint32_t(2)); }); });
(void)({ const Value t38432 = c2_20460; invoke(t38432, NM(145), SITE(24591), nullptr, uint32_t(0)); });
}
}
for (Walk t38433(marks5_20495); t38433.next();) { Value q2_20555 = t38433.now();
{
Value p2_20556 = f2274(get(q2_20555, NM(64), SITE(24592)), x_20464, a2_20469, b_20470, w_20466);
if ((less(p2_20556, Value((num(x_20464) - 8.0)), 0) || less(p2_20556, add(add(x_20464, w_20466), Value(8.0)), 1))) {
continue;
}
double py3_20557 = f2275(({ const Value t38434 = world_20462; ({ const Value t38435[] = {get(q2_20555, NM(64), SITE(24593))}; invoke(t38434, NM(344), SITE(24594), t38435, uint32_t(1)); }); }), base9_20484, lo_20480, span6_20483, h4_20467, air_20482); double gone2_20558 = (({ Value t38437 = ({ Value t38436 = get(q2_20555, NM(64), SITE(24595)); add(t38436, Value((num(get(q2_20555, NM(133), SITE(24596))) / 2.0))); }); less(t38437, get(st4_20463, NM(64), SITE(24597)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t38440 = get(q2_20555, NM(1482), SITE(24598)); !truthy(t38440) ? t38440 : Value((less(get(q2_20555, NM(108), SITE(24599)), Value(4.0), 3) || !truthy(({ const Value t38438 = marks5_20495; ({ const Value t38439[] = {Value(function(w2288, "", 1, {q2_20555, Value(per_20490)}, 2))}; invoke(t38438, NM(8), SITE(24600), t38439, uint32_t(1)); }); })))); }))) {
{
(void)({ const Value t38441 = c2_20460; invoke(t38441, NM(54), SITE(24601), nullptr, uint32_t(0)); });
(void)({ const Value t38442 = c2_20460; ({ const Value t38443[] = {get(q2_20555, NM(1485), SITE(24602)), Value(0.0)}; invoke(t38442, NM(165), SITE(24603), t38443, uint32_t(2)); }); });
(void)({ const double t38444 = (num(f2276(p2_20556, x_20464, w_20466)) * gone2_20558); set(c2_20460, NM(163), Value(t38444), SITE(24604)); t38444; });
if ((equal(get(q2_20555, NM(1482), SITE(24605)), TX(17)) || equal(get(q2_20555, NM(1482), SITE(24606)), TX(18)))) {
{
(void)({ const Value t38445 = get(G.C_114, NM(881), SITE(24607)); set(c2_20460, NM(49), t38445, SITE(24608)); t38445; });
(void)({ const Value t38446 = c2_20460; invoke(t38446, NM(141), SITE(24609), nullptr, uint32_t(0)); });
(void)({ const Value t38447 = c2_20460; ({ const Value t38448[] = {Value((num(p2_20556) - 5.0)), Value((py3_20557 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t38447, NM(1487), SITE(24610), t38448, uint32_t(5)); }); });
(void)({ const Value t38449 = c2_20460; invoke(t38449, NM(143), SITE(24611), nullptr, uint32_t(0)); });
if (equal(get(q2_20555, NM(1482), SITE(24612)), TX(18))) {
{
(void)({ const Value t38450 = TX(1348); set(c2_20460, NM(49), t38450, SITE(24613)); t38450; });
(void)({ const Value t38452 = ({ const Value t38451[] = {Value(9.5), Value(700.0)}; call(G.F_115, undefined, t38451, uint32_t(2)); }); set(c2_20460, NM(48), t38452, SITE(24614)); t38452; });
(void)({ const Value t38453 = c2_20460; ({ const Value t38454[] = {TX(1431), p2_20556, Value((py3_20557 - 4.2))}; invoke(t38453, NM(53), SITE(24615), t38454, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t38455 = TX(1348); set(c2_20460, NM(49), t38455, SITE(24616)); t38455; });
(void)({ const Value t38456 = c2_20460; ({ const Value t38457[] = {Value((num(p2_20556) - 2.8)), Value((py3_20557 - 11.0)), Value(4.0), Value(7.0)}; invoke(t38456, NM(243), SITE(24617), t38457, uint32_t(4)); }); });
(void)({ const Value t38458 = get(G.C_114, NM(881), SITE(24618)); set(c2_20460, NM(49), t38458, SITE(24619)); t38458; });
(void)({ const Value t38459 = c2_20460; ({ const Value t38460[] = {Value((num(p2_20556) - 1.8)), Value((py3_20557 - 10.0)), Value(2.0), Value(2.0)}; invoke(t38459, NM(243), SITE(24620), t38460, uint32_t(4)); }); });
(void)({ const Value t38461 = TX(1348); set(c2_20460, NM(140), t38461, SITE(24621)); t38461; });
(void)({ const double t38462 = 1.0; set(c2_20460, NM(144), Value(t38462), SITE(24622)); t38462; });
(void)({ const Value t38463 = c2_20460; invoke(t38463, NM(141), SITE(24623), nullptr, uint32_t(0)); });
(void)({ const Value t38464 = c2_20460; ({ const Value t38465[] = {add(p2_20556, Value(1.4)), Value((py3_20557 - 6.0))}; invoke(t38464, NM(148), SITE(24624), t38465, uint32_t(2)); }); });
(void)({ const Value t38466 = c2_20460; ({ const Value t38467[] = {add(p2_20556, Value(3.2)), Value((py3_20557 - 6.0))}; invoke(t38466, NM(147), SITE(24625), t38467, uint32_t(2)); }); });
(void)({ const Value t38468 = c2_20460; ({ const Value t38469[] = {add(p2_20556, Value(3.2)), Value((py3_20557 - 9.4))}; invoke(t38468, NM(147), SITE(24626), t38469, uint32_t(2)); }); });
(void)({ const Value t38470 = c2_20460; invoke(t38470, NM(145), SITE(24627), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t38472 = ({ const Value t38471[] = {Value(12.0), Value(700.0)}; call(G.F_115, undefined, t38471, uint32_t(2)); }); set(c2_20460, NM(48), t38472, SITE(24628)); t38472; });
(void)({ Value t38473 = get(q2_20555, NM(1482), SITE(24629)); f57(c2_20460, t38473, p2_20556, (py3_20557 - 2.5), (equal(get(q2_20555, NM(1482), SITE(24632)), TX(77)) ? get(G.C_114, NM(58), SITE(24630)) : get(G.C_114, NM(59), SITE(24631))), TX(1853)); });
}
}
(void)({ const Value t38474 = c2_20460; invoke(t38474, NM(61), SITE(24633), nullptr, uint32_t(0)); });
}
}
double seen2_20559 = (truthy(({ const Value t38483 = get(q2_20555, NM(18), SITE(24640)); !truthy(t38483) ? t38483 : get(get(q2_20555, NM(104), SITE(24641)), NM(81), SITE(24642)); })) ? ({ double t38482 = ({ Value t38479 = ({ const Value t38475[] = {Value((({ double t38476 = (num(add(x_20464, w_20466)) - num(p2_20556)); (t38476 - num(get(q2_20555, NM(749), SITE(24634)))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38475, uint32_t(3)); }); (num(t38479) * num(({ const Value t38477[] = {Value((1.0 - (({ Value t38478 = get(st4_20463, NM(64), SITE(24635)); (num(t38478) - num(get(q2_20555, NM(64), SITE(24636)))); }) / past_20497))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38477, uint32_t(3)); }))); }); (t38482 * num(({ const Value t38480[] = {Value((({ Value t38481 = get(st4_20463, NM(64), SITE(24637)); (num(t38481) - num(get(get(q2_20555, NM(104), SITE(24638)), NM(80), SITE(24639)))); }) / past_20497)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38480, uint32_t(3)); }))); }) : 0.0);
if ((seen2_20559 > 0.01)) {
{
(void)({ const double t38484 = seen2_20559; set(c2_20460, NM(163), Value(t38484), SITE(24643)); t38484; });
(void)({ const Value t38485 = (less(get(q2_20555, NM(97), SITE(24646)), Value(7.0), 1) ? get(G.C_114, NM(60), SITE(24644)) : get(G.C_114, NM(59), SITE(24645))); set(c2_20460, NM(49), t38485, SITE(24647)); t38485; });
(void)({ const Value t38487 = ({ const Value t38486[] = {Value(11.0), Value(600.0)}; call(G.F_115, undefined, t38486, uint32_t(2)); }); set(c2_20460, NM(48), t38487, SITE(24648)); t38487; });
(void)({ const Value t38488 = c2_20460; ({ const Value t38489[] = {get(q2_20555, NM(18), SITE(24649)), Value(Jmax(num(p2_20556), num(add(x_20464, get(q2_20555, NM(749), SITE(24650)))))), add(y_20465, Value(10.0))}; invoke(t38488, NM(53), SITE(24651), t38489, uint32_t(3)); }); });
if ((!truthy(get(q2_20555, NM(1482), SITE(24652))) && ((py3_20557 - num(y_20465)) > 20.0))) {
{
(void)({ const Value t38490 = get(G.C_114, NM(1481), SITE(24653)); set(c2_20460, NM(49), t38490, SITE(24654)); t38490; });
(void)({ const Value t38491 = c2_20460; ({ const Value t38492[] = {p2_20556, add(y_20465, Value(14.0)), Value(1.0), Value(((py3_20557 - num(y_20465)) - 17.0))}; invoke(t38491, NM(243), SITE(24655), t38492, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t38493 = 1.0; set(c2_20460, NM(163), Value(t38493), SITE(24656)); t38493; });
}
}
(void)({ const Value t38495 = ({ const Value t38494[] = {Value(11.0)}; call(G.F_115, undefined, t38494, uint32_t(1)); }); set(c2_20460, NM(48), t38495, SITE(24657)); t38495; });
(void)({ const Value t38496 = get(G.C_114, NM(58), SITE(24658)); set(c2_20460, NM(49), t38496, SITE(24659)); t38496; });

{ double i_20562 = i0_20473;
for (; (i_20562 <= i1_20474); (i_20562 = (i_20562 + 1.0))) {
{
double g_20563 = f2289(i_20562, D9_20471, H6_20476, i0_20473, R3_20472); Value p2_20564 = f2274(Value((i_20562 * D9_20471)), x_20464, a2_20469, b_20470, w_20466);
if ((((g_20563 <= 0.035) || less(p2_20564, x_20464, 0)) || less(p2_20564, add(x_20464, w_20466), 1))) {
continue;
}
bool top2_20565 = true;
{ double k_20566 = 1.0;
for (; ((k_20566 < R3_20472) && top2_20565); (k_20566 = (k_20566 + 1.0))) {
(void)(top2_20565 = ((g_20563 > f2289(({ double t38499 = i_20562; (t38499 - k_20566); }), D9_20471, H6_20476, i0_20473, R3_20472)) && (g_20563 >= f2289(({ double t38500 = i_20562; (t38500 + k_20566); }), D9_20471, H6_20476, i0_20473, R3_20472))));
} }
if (top2_20565) {
{
(void)({ const double t38503 = ({ Value t38502 = f2276(p2_20564, x_20464, w_20466); (num(t38502) * (({ double t38501 = (i_20562 * D9_20471); less(Value(t38501), get(st4_20463, NM(64), SITE(24660)), 0); }) ? 0.5 : 1.0)); }); set(c2_20460, NM(163), Value(t38503), SITE(24661)); t38503; });
(void)({ const Value t38504 = c2_20460; ({ const Value t38505[] = {add(({ const Value t38506 = Value((g_20563 * 100.0)); ({ const Value t38507[] = {Value(0.0)}; invoke(t38506, NM(157), SITE(24662), t38507, uint32_t(1)); }); }), TX(1856)), add(p2_20564, Value(12.0)), Value(Jmin((base9_20484 - 4.0), (f2275(f2272(i_20562, H6_20476, i0_20473, R3_20472), base9_20484, lo_20480, span6_20483, h4_20467, air_20482) + 13.0)))}; invoke(t38504, NM(53), SITE(24663), t38505, uint32_t(3)); }); });
}
}
}
} }
(void)({ const double t38508 = 1.0; set(c2_20460, NM(163), Value(t38508), SITE(24664)); t38508; });
Value p_20505 = f2274(get(st4_20463, NM(64), SITE(24665)), x_20464, a2_20469, b_20470, w_20466); double py2_20506 = f2275(({ const Value t38509 = world_20462; ({ const Value t38510[] = {get(st4_20463, NM(64), SITE(24666))}; invoke(t38509, NM(344), SITE(24667), t38510, uint32_t(1)); }); }), base9_20484, lo_20480, span6_20483, h4_20467, air_20482);
(void)({ const Value t38511 = get(G.C_114, NM(1488), SITE(24668)); set(c2_20460, NM(49), t38511, SITE(24669)); t38511; });
(void)({ const Value t38512 = c2_20460; invoke(t38512, NM(141), SITE(24670), nullptr, uint32_t(0)); });
(void)({ const Value t38513 = c2_20460; ({ const Value t38514[] = {p_20505, Value((py2_20506 - 1.0))}; invoke(t38513, NM(148), SITE(24671), t38514, uint32_t(2)); }); });
(void)({ const Value t38515 = c2_20460; ({ const Value t38516[] = {Value((num(p_20505) - 4.0)), Value((py2_20506 - 8.0))}; invoke(t38515, NM(147), SITE(24672), t38516, uint32_t(2)); }); });
(void)({ const Value t38517 = c2_20460; ({ const Value t38518[] = {add(p_20505, Value(4.0)), Value((py2_20506 - 8.0))}; invoke(t38517, NM(147), SITE(24673), t38518, uint32_t(2)); }); });
(void)({ const Value t38519 = c2_20460; invoke(t38519, NM(143), SITE(24674), nullptr, uint32_t(0)); });
(void)({ const Value t38520 = c2_20460; invoke(t38520, NM(61), SITE(24675), nullptr, uint32_t(0)); });
return undefined;
}
// function 59074
Value w2327(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20758 = c.fn->held_()[0]; const Value q2_20761 = c.fn->held_()[1]; const Value K_20757 = c.fn->held_()[2]; const Value z_20759 = c.fn->held_()[3];  Value c2_20762 = c[0]; Value dim11_20763 = c[1]; Value x02_20764 = c[2]; 
(void)({ const Value t39026 = c2_20762; ({ const Value t39027[] = {Value((-num(x02_20764))), Value(0.0)}; invoke(t39026, NM(165), SITE(25018), t39027, uint32_t(2)); }); });
(void)({ const Value t39033 = ({ const Value t39028[] = {({ const Value t39029[] = {(equal(({ Value t39031; t39031 = ({ const Value t39032 = get(o_20758, NM(237), SITE(25020)); if (t39032.none()) goto L39030; element(t39032, 0.0); }); L39030: t39031; }), TX(1332)) ? get(o_20758, NM(237), SITE(25019)) : TX(1867))}; call(G.hexed_1722, undefined, t39029, uint32_t(1)); })}; call(dim11_20763, undefined, t39028, uint32_t(1)); }); set(c2_20762, NM(49), t39033, SITE(25021)); t39033; });
(void)({ const Value t39034 = c2_20762; ({ const Value t39035[] = {element(q2_20761, 0.0)}; invoke(t39034, NM(143), SITE(25022), t39035, uint32_t(1)); }); });
(void)({ const Value t39036 = c2_20762; ({ const Value t39037[] = {element(q2_20761, 0.0)}; invoke(t39036, NM(145), SITE(25023), t39037, uint32_t(1)); }); });
if ((({ Value t39038 = get(K_20757, NM(166), SITE(25024)); (num(t39038) / num(add(z_20759, get(K_20757, NM(257), SITE(25025))))); }) > 5.0)) {
{
(void)({ const Value t39039 = c2_20762; const Value t39041 = get(t39039, NM(144), SITE(25026)); const double t39042 = (num(t39041) * 0.7); set(t39039, NM(144), Value(t39042), SITE(25027)); t39042; });
(void)({ const Value t39043 = c2_20762; const Value t39045 = get(t39043, NM(163), SITE(25028)); const double t39046 = (num(t39045) * 0.5); set(t39043, NM(163), Value(t39046), SITE(25029)); t39046; });
(void)({ const Value t39047 = c2_20762; ({ const Value t39048[] = {element(q2_20761, 1.0)}; invoke(t39047, NM(145), SITE(25030), t39048, uint32_t(1)); }); });
(void)({ const Value t39049 = c2_20762; const Value t39051 = get(t39049, NM(163), SITE(25031)); const double t39052 = (num(t39051) / 0.5); set(t39049, NM(163), Value(t39052), SITE(25032)); t39052; });
}
}
return undefined;
}
// googie 59431
Value f2366(Value K_21041, Value P14_21042, double a2_21043, Value o_21044) { Globals& G = *now_; 
const Value t39569 = K_21041; needObject(t39569); Value c2_21045 = get(t39569, NM(110), SITE(25366)); Value L3_21046 = get(t39569, NM(154), SITE(25367)); Value mat5_21047 = ({ const Value t39570[] = {K_21041}; call(G.near5_1729, undefined, t39570, uint32_t(1)); }); Value n3_21048 = ({ Value t39571 = G.COLS2_1761; element(t39571, Jmod(num(get(o_21044, NM(86), SITE(25368))), 6.0)); }); Value n22_21049 = ({ Value t39572 = G.COLS2_1761; element(t39572, Jmod(num(add(get(o_21044, NM(86), SITE(25369)), Value(3.0))), 6.0)); }); Value on13_21050 = ({ const Value t39573[] = {K_21041, get(o_21044, NM(86), SITE(25370))}; call(G.flick_1735, undefined, t39573, uint32_t(2)); }); Value H6_21051 = ({ const Value t39574 = get(o_21044, NM(167), SITE(25371)); truthy(t39574) ? t39574 : Value(13.0); }); Value panel_21052 = ({ const Value t39575[] = {({ Value t39576 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t39576, double(i32(num(get(o_21044, NM(86), SITE(25372)))) & i32(3.0))); })}; call(mat5_21047, undefined, t39575, uint32_t(1)); }); Value cream_21053 = ({ const Value t39577[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_21047, undefined, t39577, uint32_t(1)); });
(void)({ const Value t39578 = P14_21042; ({ const Value t39579[] = {Value((a2_21043 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_21051) - 1.0)), ({ const Value t39580[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21047, undefined, t39580, uint32_t(1)); })}; invoke(t39578, NM(212), SITE(25373), t39579, uint32_t(5)); }); });
(void)({ const Value t39581 = P14_21042; ({ const Value t39582[] = {Value((a2_21043 + 1.0)), Value(0.0), Value(0.34), add(H6_21051, Value(0.6)), ({ const Value t39583[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21047, undefined, t39583, uint32_t(1)); })}; invoke(t39581, NM(212), SITE(25374), t39582, uint32_t(5)); }); });
(void)({ const Value t39584[] = {K_21041, ({ const Value t39585 = P14_21042; ({ const Value t39586[] = {Value(a2_21043)}; invoke(t39585, NM(90), SITE(25375), t39586, uint32_t(1)); }); }), ({ const Value t39587 = P14_21042; ({ const Value t39588[] = {Value((num(H6_21051) - 2.6))}; invoke(t39587, NM(207), SITE(25376), t39588, uint32_t(1)); }); }), Value((11.0 * num(get(P14_21042, NM(200), SITE(25377))))), element(G.NEON2_1728, n3_21048), Value(((0.34 * num(get(L3_21046, NM(189), SITE(25378)))) * num(on13_21050)))}; call(G.glow_1732, undefined, t39584, uint32_t(6)); });
(void)({ const Value t39589 = P14_21042; ({ const Value t39590[] = {listed({listed({Value((a2_21043 - 5.2)), Value((num(H6_21051) - 1.5))}), listed({Value((a2_21043 - 4.4)), Value((num(H6_21051) - 0.1))}), listed({Value((a2_21043 + 4.6)), add(H6_21051, Value(1.1))}), listed({Value((a2_21043 + 5.6)), Value((num(H6_21051) - 0.2))}), listed({Value((a2_21043 + 4.9)), Value((num(H6_21051) - 1.5))}), listed({Value((a2_21043 - 1.0)), Value((num(H6_21051) - 2.9))})}), panel_21052}; invoke(t39589, NM(211), SITE(25379), t39590, uint32_t(2)); }); });
(void)({ const Value t39591[] = {K_21041, P14_21042, get(o_21044, NM(18), SITE(25380)), Value((a2_21043 + 0.1)), Value((num(H6_21051) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_21044, NM(18), SITE(25381)), SITE(25382))))))), get(G.NEON2_1728, NM(307), SITE(25383)), on13_21050}; call(G.neonText_1734, undefined, t39591, uint32_t(8)); });
(void)({ const Value t39592 = P14_21042; ({ const Value t39593[] = {Value((a2_21043 - 3.6)), Value((num(H6_21051) - 5.4)), Value(7.2), Value(2.3), cream_21053}; invoke(t39592, NM(212), SITE(25384), t39593, uint32_t(5)); }); });
(void)({ const Value t39594[] = {K_21041, P14_21042, ({ const Value t39595 = get(o_21044, NM(1495), SITE(25385)); truthy(t39595) ? t39595 : TX(1871); }), Value(a2_21043), Value((num(H6_21051) - 4.95)), Value(1.7), element(G.NEON2_1728, n3_21048), on13_21050}; call(G.neonText_1734, undefined, t39594, uint32_t(8)); });
(void)({ const Value t39596 = P14_21042; ({ const Value t39597[] = {Value((a2_21043 - 2.6)), Value((num(H6_21051) - 7.0)), Value(5.2), Value(1.2), ({ const Value t39598[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_21047, undefined, t39598, uint32_t(1)); })}; invoke(t39596, NM(212), SITE(25386), t39597, uint32_t(5)); }); });
(void)({ const Value t39599[] = {K_21041, P14_21042, ({ const Value t39601 = get(o_21044, NM(1496), SITE(25387)); truthy(t39601) ? t39601 : ({ Value t39600 = listed({TX(1872), TX(1873), TX(1874), TX(1875)}); element(t39600, Jmod(num(get(o_21044, NM(86), SITE(25388))), 4.0)); }); }), Value(a2_21043), Value((num(H6_21051) - 6.7)), Value(0.8), element(G.NEON2_1728, n22_21049)}; call(G.neonText_1734, undefined, t39599, uint32_t(7)); });
Value A3_21054 = listed({listed({Value((a2_21043 + 5.6)), Value((num(H6_21051) - 1.2))}), listed({Value((a2_21043 + 6.6)), Value((num(H6_21051) - 3.6))}), listed({Value((a2_21043 + 5.2)), Value((num(H6_21051) - 6.6))}), listed({Value((a2_21043 + 1.4)), Value((num(H6_21051) - 8.6))}), listed({Value((a2_21043 - 3.0)), Value((num(H6_21051) - 9.4))})});
(void)({ const Value t39602[] = {K_21041, P14_21042, listed({A3_21054}), get(G.NEON2_1728, NM(878), SITE(25389)), Value(1.5)}; call(G.tube3_1733, undefined, t39602, uint32_t(5)); });
(void)({ const Value t39603[] = {K_21041, P14_21042, listed({listed({listed({Value((a2_21043 - 1.6)), Value((num(H6_21051) - 8.4))}), listed({Value((a2_21043 - 3.2)), Value((num(H6_21051) - 9.4))}), listed({Value((a2_21043 - 1.8)), Value((num(H6_21051) - 10.4))})})}), get(G.NEON2_1728, NM(878), SITE(25390)), Value(1.5)}; call(G.tube3_1733, undefined, t39603, uint32_t(5)); });
if ((less(get(L3_21046, NM(189), SITE(25391)), Value(0.01), 1) && less(get(P14_21042, NM(200), SITE(25392)), Value(3.0), 1))) {
{ double e_21057 = 0.0;
for (; (e_21057 < 12.0); (e_21057 = (e_21057 + 1.0))) {
{
double u_21058 = ((e_21057 / 11.0) * 3.999); double q2_21059 = double(i32(u_21058) | i32(0.0)); Value x_21060 = ({ const Value t39605[] = {element(element(A3_21054, q2_21059), 0.0), element(element(A3_21054, (q2_21059 + 1.0)), 0.0), Value((u_21058 - q2_21059))}; call(G.mix_26, undefined, t39605, uint32_t(3)); }); Value y_21061 = ({ const Value t39606[] = {element(element(A3_21054, q2_21059), 1.0), element(element(A3_21054, (q2_21059 + 1.0)), 1.0), Value((u_21058 - q2_21059))}; call(G.mix_26, undefined, t39606, uint32_t(3)); });
if ((Jmod(({ double t39607 = e_21057; (t39607 + std::floor((num(get(K_21041, NM(105), SITE(25393))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t39610 = ({ const Value t39608 = K_21041; ({ const Value t39609[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_21046, NM(189), SITE(25394))}; invoke(t39608, NM(198), SITE(25395), t39609, uint32_t(2)); }); }); set(c2_21045, NM(49), t39610, SITE(25396)); t39610; });
(void)({ const Value t39611 = c2_21045; ({ const Value t39612[] = {Value((num(({ const Value t39613 = P14_21042; ({ const Value t39614[] = {x_21060}; invoke(t39613, NM(90), SITE(25397), t39614, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t39615 = P14_21042; ({ const Value t39616[] = {y_21061}; invoke(t39615, NM(207), SITE(25398), t39616, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t39611, NM(243), SITE(25399), t39612, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_21055 = Value(array()); double S210_21056 = 1.5;
{ double e_21062 = 0.0;
for (; (e_21062 < 8.0); (e_21062 = (e_21062 + 1.0))) {
{
double t_21063 = (({ double t39618 = (e_21062 / 8.0); (t39618 * G.TAU33_1723); }) + 0.2); double r_21064 = (truthy(double(i32(e_21062) & i32(1.0))) ? 0.8 : S210_21056);
(void)({ const Value t39619 = S37_21055; ({ const Value t39620[] = {listed({listed({Value((a2_21043 + 1.2)), add(H6_21051, Value(2.4))}), listed({Value(((a2_21043 + 1.2) + (std::cos(t_21063) * r_21064))), add(add(H6_21051, Value(2.4)), Value((std::sin(t_21063) * r_21064)))})})}; invoke(t39619, NM(5), SITE(25400), t39620, uint32_t(1)); }); });
}
} }
(void)({ const Value t39621[] = {K_21041, P14_21042, S37_21055, get(G.NEON2_1728, NM(878), SITE(25401)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t39622 = (num(get(K_21041, NM(105), SITE(25402))) * 2.2); add(Value(t39622), get(o_21044, NM(86), SITE(25403))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1733, undefined, t39621, uint32_t(6)); });
return undefined;
}
// function 60913
Value w2402(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21356 = c.fn->held_()[0]; const Value x02_21352 = c.fn->held_()[1]; const Value SP_21354 = c.fn->held_()[2]; const Value Y_21355 = c.fn->held_()[3]; const Value d_21363 = c.fn->held_()[4]; const Value sd_21359 = c.fn->held_()[5]; const Value i0_21350 = c.fn->held_()[6]; const double m3_21360 = num(c.fn->held_()[7]); const Value z_21349 = c.fn->held_()[8];  Value a2_21368 = c[0]; Value b_21369 = c[1]; 
{ Value e_21370 = a2_21368;
for (; less(e_21370, b_21369, 2); (e_21370 = Value((num(e_21370) + 1.0)))) {
(void)({ const Value t40225 = c2_21356; const Value t40226 = element(t40225, (equal(e_21370, a2_21368) ? TX(90) : TX(89))); ({ const Value t40227[] = {add(x02_21352, Value((num(e_21370) * num(SP_21354)))), Value(({ double t40231 = ({ Value t40230 = element(Y_21355, e_21370); (num(t40230) - (({ double t40229 = Jmin(1.0, (num(element(d_21363, e_21370)) * 5.0)); (t40229 * (3.0 + (7.0 * num(({ const Value t40228[] = {sd_21359, Value(1816.0), add(i0_21350, e_21370)}; call(G.hash_29, undefined, t40228, uint32_t(3)); }))))); }) * m3_21360)); }); (t40231 + (((Jmin(1.0, num(element(d_21363, e_21370))) * num(z_21349)) * 0.02) * m3_21360)); }))}; call(t40226, t40225, t40227, uint32_t(2)); }); });
} }
{ Value e_21371 = b_21369;
for (; less(e_21371, a2_21368, 3); (e_21371 = Value((num(e_21371) - 1.0)))) {
(void)({ const Value t40233 = c2_21356; ({ const Value t40234[] = {add(x02_21352, Value((num(e_21371) * num(SP_21354)))), ({ Value t40235 = element(Y_21355, e_21371); add(t40235, Value((((Jmin(1.0, (num(element(d_21363, e_21371)) * 2.2)) * num(z_21349)) * 0.085) * m3_21360))); })}; invoke(t40233, NM(147), SITE(25748), t40234, uint32_t(2)); }); });
} }
(void)({ const Value t40236 = c2_21356; invoke(t40236, NM(146), SITE(25749), nullptr, uint32_t(0)); });
return undefined;
}
// function 61205
Value w2433(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_21524 = c.fn->held_()[0]; const Value W8_21553 = c.fn->held_()[1]; const Value H6_21554 = c.fn->held_()[2]; const double s2_21557 = num(c.fn->held_()[3]); const Value world_21525 = c.fn->held_()[4]; const double X_21552 = num(c.fn->held_()[5]); const Value towns2_21528 = c.fn->held_()[6]; const Value G15_21540 = c.fn->held_()[7]; Box* g_21550 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_21526 = c.fn->held_()[9];  Value K2_21560 = c[0]; Value P14_21561 = c[1]; 
if (equal(zr_21524, Value(150.0))) {
(void)f2435(K2_21560, P14_21561, W8_21553, H6_21554, s2_21557);
} else {
{
Value l_21562 = (equal(zr_21524, Value(480.0)) ? ({ const Value t40569[] = {world_21525, ({ const Value t40571 = ({ const Value t40570[] = {K2_21560, Value((X_21552 + (num(W8_21553) / 2.0)))}; call(G.townAt_264, undefined, t40570, uint32_t(2)); }); truthy(t40571) ? t40571 : element(towns2_21528, 0.0); }), G15_21540, Value(5.0), Value(3.0)}; call(G.once_263, undefined, t40569, uint32_t(5)); }) : Value(array())); Value o_21563 = ({ const Value t40572 = l_21562; ({ const Value t40573[] = {g_21550->v}; invoke(t40572, NM(334), SITE(25955), t40573, uint32_t(1)); }); });
(void)({ Value t40576 = (equal(o_21563, Value(4.0)) ? Value(4.0) : (less(o_21563, Value(0.0), 3) ? Value(0.0) : ({ Value t40575 = G.TOWER_1823; element(t40575, Jmod((Jmod(num(({ Value t40574 = add(g_21550->v, sd_21526); add(t40574, Value((equal(zr_21524, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2416(K2_21560, P14_21561, W8_21553, H6_21554, t40576, s2_21557, element(listed({TX(1897), TX(1898), TX(1899), TX(1900)}), o_21563)); });
}
}
return undefined;
}
// podium 61215
Value f2435(Value K_21565, Value P14_21566, Value W8_21567, Value H6_21568, double s2_21569) { Globals& G = *now_; 
double k_21570 = Jmod(s2_21569, 5.0); Value wall4_21571 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_21570);
(void)({ const Value t40584 = P14_21566; ({ const Value t40585[] = {Value(0.0), Value((-8.0)), W8_21567, add(H6_21568, Value(8.0)), wall4_21571}; invoke(t40584, NM(212), SITE(25962), t40585, uint32_t(5)); }); });
if ((k_21570 == 0.0)) {
{
{ double a3_21574 = 2.0;
for (; ({ double t40587 = a3_21574; (t40587 < (num(W8_21567) - 1.0)); }); (void)(a3_21574 = (a3_21574 + 4.6))) {
{
(void)({ const Value t40588 = P14_21566; ({ const Value t40589[] = {Value(a3_21574), Value(0.0), Value(1.3), Value((num(H6_21568) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t40588, NM(212), SITE(25963), t40589, uint32_t(6)); }); });
(void)({ const Value t40590 = P14_21566; ({ const Value t40591[] = {Value((a3_21574 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_21568) - 2.6)), Value(0.2)}; invoke(t40590, NM(219), SITE(25964), t40591, uint32_t(5)); }); });
}
} }
(void)({ const Value t40592 = P14_21566; ({ const Value t40593[] = {Value((-1.0)), Value((num(H6_21568) - 2.6)), add(W8_21567, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t40592, NM(212), SITE(25965), t40593, uint32_t(5)); }); });
(void)({ const Value t40594 = P14_21566; ({ const Value t40595[] = {listed({listed({Value((num(W8_21567) * 0.3)), H6_21568}), listed({Value((num(W8_21567) * 0.5)), add(H6_21568, Value(4.6))}), listed({Value((num(W8_21567) * 0.7)), H6_21568})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t40594, NM(211), SITE(25966), t40595, uint32_t(2)); }); });
(void)({ const Value t40596 = P14_21566; ({ const Value t40597[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_21568}), listed({W8_21567, H6_21568}), listed({W8_21567, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t40596, NM(220), SITE(25967), t40597, uint32_t(3)); }); });
}
} else {
if (((k_21570 == 1.0) || (k_21570 == 3.0))) {
(void)({ const Value t40598[] = {K_21565, P14_21566, Value(function(w2436, "", 2, {W8_21567, H6_21568, Value(s2_21569)}, 2))}; call(G.alive_1522, undefined, t40598, uint32_t(3)); });
} else {
{
(void)({ const Value t40599 = P14_21566; ({ const Value t40600[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_21567) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_21568) * 0.5)), Value(s2_21569), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t40599, NM(222), SITE(25968), t40600, uint32_t(10)); }); });
(void)({ const Value t40601 = P14_21566; ({ const Value t40602[] = {Value((-0.6)), Value((num(H6_21568) - 1.4)), add(W8_21567, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t40601, NM(212), SITE(25969), t40602, uint32_t(5)); }); });
(void)({ const Value t40603[] = {K_21565, P14_21566, listed({listed({listed({Value(0.0), H6_21568}), listed({W8_21567, H6_21568})}), listed({listed({Value(0.0), Value((num(H6_21568) - 1.6))}), listed({W8_21567, Value((num(H6_21568) - 1.6))})})}), ({ Value t40604 = G.NEON2_1728; element(t40604, element(G.COLS2_1761, Jmod(s2_21569, 6.0))); })}; call(G.lightLine_1816, undefined, t40603, uint32_t(4)); });
}
}
}
double a2_21572 = (num(W8_21567) * 0.68); double w_21573 = (num(W8_21567) * 0.3);
(void)({ const Value t40605 = P14_21566; ({ const Value t40606[] = {Value(a2_21572), Value(4.6), Value(w_21573), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t40605, NM(212), SITE(25970), t40606, uint32_t(5)); }); });
for (Walk t40607(listed({Value(0.06), Value(0.94)})); t40607.next();) { Value u_21591 = t40607.now();
(void)({ const Value t40608 = P14_21566; ({ const Value t40609[] = {Value(((a2_21572 + (w_21573 * num(u_21591))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t40608, NM(212), SITE(25971), t40609, uint32_t(6)); }); });
}
if (less(get(get(K_21565, NM(154), SITE(25972)), NM(189), SITE(25973)), Value(0.02), 1)) {
(void)({ const Value t40610[] = {K_21565, P14_21566, Value(function(w2437, "", 2, {Value(a2_21572), Value(w_21573)}, 2))}; call(G.alive_1522, undefined, t40610, uint32_t(3)); });
}
return undefined;
}
// hid 66043
Value f2508(Value X_22057, Value K_22036) { 
return ({ const Value t41814 = get(K_22036, NM(183), SITE(26715)); ({ const Value t41815[] = {Value(function(w2509, "", 1, {X_22057}, 2))}; invoke(t41814, NM(8), SITE(26716), t41815, uint32_t(1)); }); });
}
Value w2508(const Call& c) { (void)c; const Value K_22036 = c.fn->held_()[0]; return Value(f2508(c[0], K_22036)); }
// G15 68597
double f2580(double n3_22540, double a2_22541, Value world_22516) { Globals& G = *now_; 
return (60.0 * num(({ const Value t42914[] = {get(world_22516, NM(86), SITE(27361)), Value((1821.0 + n3_22540)), Value((a2_22541 * 1.7))}; call(G.noise_30, undefined, t42914, uint32_t(3)); })));
}
// function 70316
Value w2677(const Call& c) { (void)c;   const Value c2_23277 = c.fn->held_()[0];  Value p_23306 = c[0]; Value i_23307 = c[1]; 
return ({ const Value t44355 = c2_23277; const Value t44356 = element(t44355, (truthy(i_23307) ? TX(89) : TX(90))); ({ const Value t44357[] = {element(p_23306, 0.0), element(p_23306, 1.0)}; call(t44356, t44355, t44357, uint32_t(2)); }); });
}
// stilt 70497
Value f2690(Value K_23417, Value P14_23418, double a2_23419, double w_23420, double up6_23421, Value r_23422, double u_23423, Value mat5_23424, Value o_23425) { Globals& G = *now_; if (missing(o_23425)) o_23425 = Value(object()); 
Value wood4_23426 = ({ const Value t44546[] = {({ Value t44548 = G.TEAK_2118; element(t44548, double(i32((num(({ const Value t44547[] = {Value(u_23423)}; call(r_23422, undefined, t44547, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23424, undefined, t44546, uint32_t(1)); }); Value old3_23427 = ({ const Value t44549[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_23424, undefined, t44549, uint32_t(1)); }); Value roof4_23428 = ({ const Value t44550[] = {(less(({ const Value t44554[] = {Value((u_23423 + 1.0))}; call(r_23422, undefined, t44554, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t44552 = G.TIN2_2117; element(t44552, double(i32((num(({ const Value t44551[] = {Value((u_23423 + 2.0))}; call(r_23422, undefined, t44551, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t44553[] = {Value((u_23423 + 1.0))}; call(r_23422, undefined, t44553, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_23424, undefined, t44550, uint32_t(1)); }); double h4_23429 = (2.3 + (0.4 * num(({ const Value t44555[] = {Value((u_23423 + 3.0))}; call(r_23422, undefined, t44555, uint32_t(1)); })))); Value paint4_23430 = (less(({ const Value t44559[] = {Value((u_23423 + 4.0))}; call(r_23422, undefined, t44559, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t44556[] = {({ Value t44558 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t44558, double(i32((num(({ const Value t44557[] = {Value((u_23423 + 5.0))}; call(r_23422, undefined, t44557, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23424, undefined, t44556, uint32_t(1)); }) : wood4_23426); Value down5_23431 = ({ const Value t44560 = get(o_23425, NM(743), SITE(28389)); truthy(t44560) ? t44560 : Value(0.0); }); Value l_23432 = Value(array()); double n3_23433 = Jmax(2.0, Jround((w_23420 / 2.2)));
{ double e_23434 = 0.0;
for (; (e_23434 <= n3_23433); (e_23434 = (e_23434 + 1.0))) {
(void)({ const Value t44562 = l_23432; ({ const Value t44563[] = {listed({listed({Value((a2_23419 + ((w_23420 * e_23434) / n3_23433))), Value((-num(down5_23431)))}), listed({Value(({ double t44565 = (a2_23419 + ((w_23420 * e_23434) / n3_23433)); (t44565 + (0.05 * (num(({ const Value t44564[] = {Value(((u_23423 + 6.0) + e_23434))}; call(r_23422, undefined, t44564, uint32_t(1)); })) - 0.5))); })), Value(up6_23421)})})}; invoke(t44562, NM(5), SITE(28390), t44563, uint32_t(1)); }); });
} }
(void)({ const Value t44566 = P14_23418; ({ const Value t44567[] = {l_23432, old3_23427, Value(Jmax(1.0, (0.16 * num(get(P14_23418, NM(200), SITE(28391))))))}; invoke(t44566, NM(213), SITE(28392), t44567, uint32_t(3)); }); });
if (((up6_23421 > 1.6) && less(get(P14_23418, NM(200), SITE(28393)), Value(2.0), 1))) {
(void)({ const Value t44568 = P14_23418; ({ const Value t44569[] = {listed({listed({listed({Value(a2_23419), Value((up6_23421 * 0.3))}), listed({Value((a2_23419 + (w_23420 / n3_23433))), Value((up6_23421 * 0.95))})}), listed({listed({Value((a2_23419 + w_23420)), Value((up6_23421 * 0.3))}), listed({Value(((a2_23419 + w_23420) - (w_23420 / n3_23433))), Value((up6_23421 * 0.95))})})}), old3_23427, Value(0.8)}; invoke(t44568, NM(213), SITE(28394), t44569, uint32_t(3)); }); });
}
(void)({ const Value t44570 = P14_23418; ({ const Value t44571[] = {Value((a2_23419 - 0.5)), Value((up6_23421 - 0.16)), Value((w_23420 + 1.0)), Value(0.26), old3_23427}; invoke(t44570, NM(212), SITE(28395), t44571, uint32_t(5)); }); });
(void)({ const Value t44572 = P14_23418; ({ const Value t44573[] = {add(Value(a2_23419), ({ const Value t44574 = get(o_23425, NM(1539), SITE(28396)); !t44574.none() ? t44574 : Value(1.6); })), Value((up6_23421 + 0.1)), Value((w_23420 - num(({ const Value t44575 = get(o_23425, NM(1539), SITE(28397)); !t44575.none() ? t44575 : Value(1.6); })))), Value(h4_23429), paint4_23430}; invoke(t44572, NM(212), SITE(28398), t44573, uint32_t(5)); }); });
if (less(get(P14_23418, NM(200), SITE(28399)), Value(3.0), 1)) {
{
Value b_23435 = Value(array());
{ double y_23436 = (up6_23421 + 0.5);
for (; (y_23436 < (up6_23421 + h4_23429)); (void)(y_23436 = (y_23436 + 0.42))) {
(void)({ const Value t44577 = b_23435; ({ const Value t44578[] = {listed({listed({Value((a2_23419 + 1.6)), Value(y_23436)}), listed({Value((a2_23419 + w_23420)), Value(y_23436)})})}; invoke(t44577, NM(5), SITE(28400), t44578, uint32_t(1)); }); });
} }
(void)({ const Value t44579 = P14_23418; ({ const Value t44580[] = {b_23435, ({ const Value t44581 = K_23417; ({ const Value t44582[] = {G.BLACK11_2071, Value(0.15)}; invoke(t44581, NM(198), SITE(28401), t44582, uint32_t(2)); }); }), Value(0.6)}; invoke(t44579, NM(213), SITE(28402), t44580, uint32_t(3)); }); });
}
}
(void)({ const Value t44583 = P14_23418; ({ const Value t44584[] = {Value((a2_23419 + (w_23420 * 0.44))), Value((up6_23421 + 0.1)), Value(0.8), Value(1.8), ({ const Value t44585[] = {K_23417, ({ const Value t44586[] = {Value((u_23423 + 12.0))}; call(r_23422, undefined, t44586, uint32_t(1)); }), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t44585, uint32_t(3)); })}; invoke(t44583, NM(212), SITE(28403), t44584, uint32_t(5)); }); });
(void)({ const Value t44587 = P14_23418; ({ const Value t44588[] = {Value((a2_23419 + (w_23420 * 0.7))), Value((up6_23421 + 0.9)), Value(0.9), Value(0.9), ({ const Value t44589[] = {K_23417, ({ const Value t44590[] = {Value((u_23423 + 13.0))}; call(r_23422, undefined, t44590, uint32_t(1)); }), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t44589, uint32_t(3)); })}; invoke(t44587, NM(212), SITE(28404), t44588, uint32_t(5)); }); });
(void)({ const Value t44591 = P14_23418; ({ const Value t44592[] = {listed({listed({listed({Value((a2_23419 - 0.4)), Value((up6_23421 + 0.95))}), listed({Value((a2_23419 + 1.6)), Value((up6_23421 + 0.95))})}), listed({listed({Value((a2_23419 - 0.3)), Value(up6_23421)}), listed({Value((a2_23419 - 0.3)), Value((up6_23421 + h4_23429))})}), listed({listed({Value((a2_23419 + 0.6)), Value(up6_23421)}), listed({Value((a2_23419 + 0.6)), Value((up6_23421 + 0.95))})})}), old3_23427, Value(Jmax(0.8, (0.09 * num(get(P14_23418, NM(200), SITE(28405))))))}; invoke(t44591, NM(213), SITE(28406), t44592, uint32_t(3)); }); });
if (less(({ const Value t44593[] = {Value((u_23423 + 7.0))}; call(r_23422, undefined, t44593, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44594 = P14_23418; ({ const Value t44595[] = {listed({listed({Value((a2_23419 - 0.9)), Value(((up6_23421 + h4_23429) - 0.1))}), listed({Value((a2_23419 - 0.1)), Value(((up6_23421 + h4_23429) + 1.5))}), listed({Value(((a2_23419 + w_23420) + 0.1)), Value(((up6_23421 + h4_23429) + 1.5))}), listed({Value(((a2_23419 + w_23420) + 0.9)), Value(((up6_23421 + h4_23429) - 0.1))})}), roof4_23428}; invoke(t44594, NM(211), SITE(28407), t44595, uint32_t(2)); }); });
} else {
(void)({ const Value t44596 = P14_23418; ({ const Value t44597[] = {listed({listed({Value((a2_23419 - 0.8)), Value(((up6_23421 + h4_23429) - 0.2))}), listed({Value((a2_23419 + (w_23420 / 2.0))), Value(((up6_23421 + h4_23429) + 1.9))}), listed({Value(((a2_23419 + w_23420) + 0.8)), Value(((up6_23421 + h4_23429) - 0.2))})}), roof4_23428}; invoke(t44596, NM(211), SITE(28408), t44597, uint32_t(2)); }); });
}
if (less(get(P14_23418, NM(200), SITE(28409)), Value(3.0), 1)) {
{
Value b_23437 = Value(array());
{ double e_23438 = 1.0;
for (; (e_23438 < 8.0); (e_23438 = (e_23438 + 1.0))) {
(void)({ const Value t44599 = b_23437; ({ const Value t44600[] = {listed({listed({({ const Value t44601[] = {Value((a2_23419 - 0.8)), Value(((a2_23419 + w_23420) + 0.8)), Value((e_23438 / 8.0))}; call(G.mix_26, undefined, t44601, uint32_t(3)); }), Value((up6_23421 + h4_23429))}), listed({({ const Value t44602[] = {Value((a2_23419 - 0.1)), Value(((a2_23419 + w_23420) + 0.1)), Value((e_23438 / 8.0))}; call(G.mix_26, undefined, t44602, uint32_t(3)); }), Value(((up6_23421 + h4_23429) + 1.3))})})}; invoke(t44599, NM(5), SITE(28410), t44600, uint32_t(1)); }); });
} }
if (less(({ const Value t44603[] = {Value((u_23423 + 7.0))}; call(r_23422, undefined, t44603, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44604 = P14_23418; ({ const Value t44605[] = {b_23437, ({ const Value t44606 = K_23417; ({ const Value t44607[] = {G.BLACK11_2071, Value(0.14)}; invoke(t44606, NM(198), SITE(28411), t44607, uint32_t(2)); }); }), Value(0.6)}; invoke(t44604, NM(213), SITE(28412), t44605, uint32_t(3)); }); });
}
}
}
if (((up6_23421 > 1.0) && !truthy(down5_23431))) {
{
(void)({ const Value t44608 = P14_23418; ({ const Value t44609[] = {listed({listed({listed({Value((a2_23419 - 0.4)), Value(0.0)}), listed({Value((a2_23419 + 0.5)), Value(up6_23421)})}), listed({listed({Value((a2_23419 + 0.1)), Value(0.0)}), listed({Value((a2_23419 + 1.0)), Value(up6_23421)})}), listed({listed({Value((a2_23419 - 0.15)), Value((up6_23421 * 0.3))}), listed({Value((a2_23419 + 0.35)), Value((up6_23421 * 0.3))})}), listed({listed({Value((a2_23419 + 0.15)), Value((up6_23421 * 0.62))}), listed({Value((a2_23419 + 0.68)), Value((up6_23421 * 0.62))})})}), old3_23427, Value(1.0)}; invoke(t44608, NM(213), SITE(28413), t44609, uint32_t(3)); }); });
}
}
return undefined;
}
// function 72731
Value w2746(const Call& c) { (void)c;     Value __23997 = c[0]; Value e_23998 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_23998) * 3.3))}), listed({Value(20.0), Value((num(e_23998) * 3.3))})});
}
// function 72795
Value w2753(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24057 = num(c.fn->held_()[0]); const double D9_24059 = num(c.fn->held_()[1]);  Value __24063 = c[0]; Value e_24064 = c[1]; 
return listed({Value((((-h4_24057) + 5.0) + ((num(e_24064) * (G.STOPS_2172 - 10.0)) / 7.0))), Value((D9_24059 + 5.0))});
}
// function 74248
Value w2783(const Call& c) { (void)c;   const Value w_24329 = c.fn->held_()[0];  Value __24346 = c[0]; Value e_24347 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24347) * (num(w_24329) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_24347) * (num(w_24329) - 0.6)) / 11.0))), Value(4.6)})});
}
// r 80110
Value f2847(Value n3_24950, Value world_24922, Box* i_24946) { Globals& G = *now_; 
return ({ const Value t47814[] = {get(world_24922, NM(86), SITE(30246)), add(Value(2300.0), n3_24950), i_24946->v}; call(G.hash_29, undefined, t47814, uint32_t(3)); });
}
Value w2847(const Call& c) { (void)c; const Value world_24922 = c.fn->held_()[0]; Box* i_24946 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2847(c[0], world_24922, i_24946)); }
// mirror5 85649
Value f2966(Value K_25959, Value Q_25960, Value D9_25961, double X_25962, Value z_25963, Value o_25964) { 
Value g_25965 = ({ const Value t50226 = Q_25960; ({ const Value t50227[] = {Value(X_25962)}; invoke(t50226, NM(342), SITE(31606), t50227, uint32_t(1)); }); }); double w_25966 = (num(g_25965) - num(get(o_25964, NM(1081), SITE(31607))));
(void)({ Value t50229 = ({ Obj* t50228 = object(1); copyInto(t50228, D9_25961); Value{t50228}; }); double t50230 = ((2.0 * w_25966) - num(g_25965)); f2961(K_25959, Q_25960, t50229, Value(X_25962), z_25963, Value(t50230), made(SHAPE(461), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// edge5 85712
Value f2977(double d2_26046, double n3_26034, double i0_26033, double dx_26032, Value ys_26036, Value c2_26025, double top2_26035, Value Q_26021, Value z_26022, Value bottom2_26039, Value PX_26028) { Globals& G = *now_; 
{ double i_26047 = 0.0;
for (; (i_26047 < n3_26034); (i_26047 = (i_26047 + 1.0))) {
{
double X_26048 = ((i0_26033 + i_26047) * dx_26032); Value y_26049 = element(ys_26036, i_26047);
(void)({ const Value t50396 = c2_26025; const Value t50397 = element(t50396, (truthy(i_26047) ? TX(89) : TX(90))); ({ const Value t50398[] = {f2976(i_26047, PX_26028, i0_26033, dx_26032, z_26022), (less(y_26049, Value(top2_26035), 2) ? Value(top2_26035) : (less(({ const Value t50400 = Q_26021; ({ const Value t50401[] = {Value(X_26048), z_26022}; invoke(t50400, NM(217), SITE(31724), t50401, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_26039 : Value((num(y_26049) - (d2_26046 * (1.0 + (0.7 * num(({ const Value t50399[] = {get(Q_26021, NM(86), SITE(31723)), Value(7201.0), Value((X_26048 / (9.0 + (num(z_26022) * 0.04))))}; call(G.noise_30, undefined, t50399, uint32_t(3)); })))))))))}; call(t50397, t50396, t50398, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 86068
Value w3005(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_26256 = c.fn->held_()[0]; const Value z_26277 = c.fn->held_()[1]; Box* i_26282 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_26283 = c[0]; 
return ({ const Value t50984[] = {get(Q_26256, NM(86), SITE(32119)), ({ Value t50985 = add(Value(7400.0), n3_26283); add(t50985, Value((double(i32(num(z_26277)) | i32(0.0)) * 3.0))); }), i_26282->v}; call(G.hash_29, undefined, t50984, uint32_t(3)); });
}
// r 86682
Value f3084(double n3_26688, Value Q_26672, Value z_26673, Box* i_26679) { Globals& G = *now_; 
return ({ const Value t52012[] = {get(Q_26672, NM(86), SITE(32651)), Value((7620.0 + n3_26688)), Value(double(i32(num(z_26673)) | i32(0.0))), i_26679->v}; call(G.hash_29, undefined, t52012, uint32_t(4)); });
}
// cave 86904
Value f3103(Value K_26837, Value t_26838) { Globals& G = *now_; 
const Value t52433 = K_26837; needObject(t52433); Value c2_26839 = get(t52433, NM(110), SITE(32905)); Value PX_26840 = get(t52433, NM(268), SITE(32906)); Value PY_26841 = get(t52433, NM(269), SITE(32907)); Value world_26842 = get(t52433, NM(101), SITE(32908)); Value box10_26843 = get(t52433, NM(212), SITE(32909)); Value right_26844 = get(t52433, NM(272), SITE(32910)); Value bot_26845 = get(t52433, NM(266), SITE(32911)); Value X02_26846 = get(t52433, NM(99), SITE(32912)); Value X12_26847 = get(t52433, NM(100), SITE(32913)); double TZ2_26848 = 29.0;
(void)f3109(K_26837, t_26838);
for (Walk t52434(get(t_26838, NM(1316), SITE(32914))); t52434.next();) { Value h4_26849 = t52434.now();
{
if ((({ Value t52435 = get(h4_26849, NM(76), SITE(32915)); less(t52435, Value((num(X02_26846) - 40.0)), 0); }) || ({ Value t52436 = get(h4_26849, NM(75), SITE(32916)); less(t52436, add(X12_26847, Value(40.0)), 1); }))) {
{
if (((({ Value t52437 = get(h4_26849, NM(75), SITE(32917)); (num(t52437) - num(get(K_26837, NM(64), SITE(32918)))); }) > 0.0) && (({ Value t52438 = get(h4_26849, NM(75), SITE(32919)); (num(t52438) - num(get(K_26837, NM(64), SITE(32920)))); }) < 900.0))) {
(void)(void)(({ const Value t52439[] = {world_26842, h4_26849}; call(G.hallPlace_2584, undefined, t52439, uint32_t(2)); })), f3108();
}
continue;
}
}
Value Q_26850 = ({ const Value t52440[] = {world_26842, h4_26849}; call(G.hallPlace_2584, undefined, t52440, uint32_t(2)); });
Value l_26852 = Value(array());
(void)f3105(get(h4_26849, NM(75), SITE(32921)), 1.0, 0.0, l_26852, h4_26849, world_26842);
Value n3_26854 = lengthOf(l_26852, SITE(32922));
(void)f3105(get(h4_26849, NM(76), SITE(32923)), (-1.0), 1.0, l_26852, h4_26849, world_26842);
Value p_26855 = ({ const Value t52447 = ({ Arr* t52441 = array(2); spread(t52441, ({ const Value t52442 = l_26852; ({ const Value t52443[] = {Value(0.0), n3_26854}; invoke(t52442, NM(197), SITE(32924), t52443, uint32_t(2)); }); })); spread(t52441, ({ const Value t52446 = ({ const Value t52444 = l_26852; ({ const Value t52445[] = {n3_26854}; invoke(t52444, NM(197), SITE(32925), t52445, uint32_t(1)); }); }); invoke(t52446, NM(187), SITE(32926), nullptr, uint32_t(0)); })); Value{t52441}; }); ({ const Value t52448[] = {Value(function(w3106, "", 1, {PX_26840, Value(TZ2_26848), PY_26841}, 2))}; invoke(t52447, NM(41), SITE(32927), t52448, uint32_t(1)); }); });
(void)({ const Value t52449 = c2_26839; invoke(t52449, NM(54), SITE(32928), nullptr, uint32_t(0)); });
(void)({ const Value t52450 = c2_26839; invoke(t52450, NM(141), SITE(32929), nullptr, uint32_t(0)); });
(void)({ const Value t52451 = p_26855; ({ const Value t52452[] = {Value(function(w3107, "", 2, {c2_26839}, 2))}; invoke(t52451, NM(12), SITE(32930), t52452, uint32_t(1)); }); });
(void)({ const Value t52453 = c2_26839; invoke(t52453, NM(146), SITE(32931), nullptr, uint32_t(0)); });
(void)({ const Value t52454 = c2_26839; invoke(t52454, NM(262), SITE(32932), nullptr, uint32_t(0)); });
(void)f3069(K_26837, Q_26850);
(void)({ const Value t52455 = c2_26839; invoke(t52455, NM(61), SITE(32933), nullptr, uint32_t(0)); });
for (Walk t52456(listed({listed({Value(1.0), n3_26854}), listed({n3_26854, Value((num(lengthOf(p_26855, SITE(32934))) - 1.0))})})); t52456.next();) { const Value t52457 = listOf(t52456.now()); Value a2_26866 = element(t52457, 0.0); Value b_26867 = element(t52457, 1.0);
{
(void)({ const Value t52458 = c2_26839; invoke(t52458, NM(141), SITE(32935), nullptr, uint32_t(0)); });
{ Value i_26868 = a2_26866;
for (; less(i_26868, b_26867, 0); (i_26868 = Value((num(i_26868) + 1.0)))) {
(void)({ const Value t52460 = c2_26839; ({ const Value t52461[] = {element(element(p_26855, i_26868), 0.0), element(element(p_26855, i_26868), 1.0)}; invoke(t52460, NM(147), SITE(32936), t52461, uint32_t(2)); }); });
} }
(void)({ const Value t52468 = ({ const Value t52462 = K_26837; ({ const Value t52463[] = {({ const Value t52464 = K_26837; ({ const Value t52465[] = {({ const Value t52466 = get(K_26837, NM(154), SITE(32937)); ({ const Value t52467[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t52466, NM(237), SITE(32938), t52467, uint32_t(1)); }); }), get(get(K_26837, NM(154), SITE(32939)), NM(63), SITE(32940)), Value(0.1)}; invoke(t52464, NM(199), SITE(32941), t52465, uint32_t(3)); }); }), Value(0.9)}; invoke(t52462, NM(198), SITE(32942), t52463, uint32_t(2)); }); }); set(c2_26839, NM(140), t52468, SITE(32943)); t52468; });
(void)({ const double t52469 = 2.4; set(c2_26839, NM(144), Value(t52469), SITE(32944)); t52469; });
(void)({ const Value t52470 = c2_26839; invoke(t52470, NM(145), SITE(32945), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_26843; undefined; });
(void)({ right_26844; undefined; });
(void)({ bot_26845; undefined; });
return undefined;
}
Value w3103(const Call& c) { (void)c;  return Value(f3103(c[0], c[1])); }
// lockWalls 87944
Value f3183(Value K_27408) { Globals& G = *now_; 
for (Walk t53505(({ const Value t53506[] = {K_27408}; call(G.seen_2657, undefined, t53506, uint32_t(1)); })); t53505.next();) { Value q2_27409 = t53505.now();
{
Value S37_27410 = ({ const Value t53507[] = {get(K_27408, NM(101), SITE(33667)), q2_27409}; call(G.lockState_2493, undefined, t53507, uint32_t(2)); }); const Value t53508 = K_27408; needObject(t53508); Value c2_27411 = get(t53508, NM(110), SITE(33668)); Value f3_27412 = get(t53508, NM(166), SITE(33669)); Value dz_27413 = get(t53508, NM(257), SITE(33670)); Value PX_27414 = get(t53508, NM(268), SITE(33671)); Value PY_27415 = get(t53508, NM(269), SITE(33672)); Value world_27416 = get(t53508, NM(101), SITE(33673)); double m1_27417 = (num(f3_27412) / num(add(G.Z1_2644, dz_27413))); double m0_27418 = (num(f3_27412) / num(add(G.Z0_2643, dz_27413))); double a2_27420 = ({ Value t53509 = get(q2_27409, NM(75), SITE(33674)); Jmax(num(t53509), (num(get(K_27408, NM(99), SITE(33675))) - 14.0)); }); double b_27421 = ({ Value t53510 = get(q2_27409, NM(76), SITE(33676)); Jmin(num(t53510), num(add(get(K_27408, NM(100), SITE(33677)), Value(14.0)))); }); bool stone2_27422 = !equal(get(q2_27409, NM(9), SITE(33678)), TX(1401)); Value cold3_27423 = ({ const Value t53511[] = {Value(0.0)}; call(G.tone_2654, undefined, t53511, uint32_t(1)); });
if (!stone2_27422) {
(void)f3189(K_27408, q2_27409, a2_27420, b_27421);
} else {
(void)f3192(K_27408, q2_27409, a2_27420, b_27421);
}
{ double i_27425 = 0.0;
for (; ({ double t53513 = i_27425; less(Value(t53513), get(q2_27409, NM(1566), SITE(33679)), 0); }); (i_27425 = (i_27425 + 1.0))) {
{
Value x02_27426 = ({ Value t53514 = get(q2_27409, NM(1565), SITE(33680)); element(t53514, i_27425); }); Value x12_27427 = ({ Value t53515 = get(q2_27409, NM(1565), SITE(33681)); element(t53515, (i_27425 + 1.0)); });
if ((less(x12_27427, Value(a2_27420), 0) || less(x02_27426, Value(b_27421), 1))) {
continue;
}
Value p_27428 = ({ Value t53516 = get(S37_27410, NM(584), SITE(33682)); element(t53516, i_27425); }); Value T4_27429 = (truthy(get(q2_27409, NM(91), SITE(33683))) ? ({ const Value t53517[] = {p_27428}; call(G.tone_2654, undefined, t53517, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_27430 = Jround(({ double t53518 = (num(x12_27427) - num(x02_27426)); (t53518 / G.P12_2651); })); double W8_27431 = ((num(x12_27427) - num(x02_27426)) / n3_27430); Value u_27432 = ({ const Value t53519[] = {q2_27409, Value(i_27425)}; call(G.role_2655, undefined, t53519, uint32_t(2)); });
{ double j_27439 = 0.0;
for (; (j_27439 < n3_27430); (j_27439 = (j_27439 + 1.0))) {
{
Value X_27440 = add(x02_27426, Value(((j_27439 + 0.5) * W8_27431))); Value k_27441 = ({ const Value t53521[] = {q2_27409, Value(i_27425), Value(j_27439)}; call(G.panelAt_2666, undefined, t53521, uint32_t(3)); }); double sd_27442 = (equal(k_27441, TX(2153)) ? i_27425 : ({ double t53528 = Jmod(num(({ Value t53524 = ({ Value t53523 = ({ const Value t53522[] = {q2_27409}; call(G.sum2_2667, undefined, t53522, uint32_t(1)); }); add(t53523, Value((i_27425 * 5.0))); }); add(t53524, Value(j_27439)); })), 8.0); (t53528 + (!equal(k_27441, TX(2152)) ? 0.0 : (equal(({ Value t53526; t53526 = ({ const Value t53527 = get(q2_27409, NM(1564), SITE(33685)); if (t53527.none()) goto L53525; get(t53527, NM(9), SITE(33686)); }); L53525: t53526; }), TX(1767)) ? 8.0 : (less(get(q2_27409, NM(91), SITE(33684)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_27440, Value(7.0)), Value(a2_27420), 0) || ((num(X_27440) - 7.0) > b_27421))) {
continue;
}
Value x_27443 = ({ const Value t53529[] = {X_27440, G.Z1_2644}; call(PX_27414, undefined, t53529, uint32_t(2)); }); Value y_27444 = ({ const Value t53530[] = {f3184(X_27440, world_27416), G.Z1_2644}; call(PY_27415, undefined, t53530, uint32_t(2)); });
(void)({ const Value t53531[] = {K_27408, glue({TX(2154), k_27441, TX(478), Value(sd_27442)}), Value(12.02), Value(0.0), Value(G.H3_2645), x_27443, y_27444, Value(((m1_27417 * W8_27431) / 12.0)), Value(function(w3185, "", 1, {k_27441, Value(sd_27442)}, 2)), Value(0.3)}; call(G.lay_6024, undefined, t53531, uint32_t(10)); });
(void)f3186(K_27408, q2_27409, S37_27410, Value(i_27425), k_27441, X_27440, x_27443, y_27444, ((m1_27417 * W8_27431) / 12.0), p_27428, T4_27429);
}
} }
double l_27433 = Jmax(num(x02_27426), a2_27420); double r_27434 = Jmin(num(x12_27427), b_27421); double beat3_27435 = ((std::fabs(num(({ Value t53532 = get(S37_27410, NM(768), SITE(33688)); element(t53532, i_27425); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_27408, NM(105), SITE(33687))) * 7.0)))) : 0.0);
(void)({ const Value t53533 = c2_27411; invoke(t53533, NM(141), SITE(33689), nullptr, uint32_t(0)); });
(void)({ const Value t53534 = c2_27411; ({ const Value t53535[] = {({ const Value t53536[] = {Value(l_27433), G.Z1_2644}; call(PX_27414, undefined, t53536, uint32_t(2)); }), ({ const Value t53537[] = {({ Value t53538 = f3184(Value(l_27433), world_27416); add(t53538, Value(G.H3_2645)); }), G.Z1_2644}; call(PY_27415, undefined, t53537, uint32_t(2)); })}; invoke(t53534, NM(148), SITE(33690), t53535, uint32_t(2)); }); });
(void)({ const Value t53539 = c2_27411; ({ const Value t53540[] = {({ const Value t53541[] = {Value(r_27434), G.Z1_2644}; call(PX_27414, undefined, t53541, uint32_t(2)); }), ({ const Value t53542[] = {({ Value t53543 = f3184(Value(r_27434), world_27416); add(t53543, Value(G.H3_2645)); }), G.Z1_2644}; call(PY_27415, undefined, t53542, uint32_t(2)); })}; invoke(t53539, NM(147), SITE(33691), t53540, uint32_t(2)); }); });
(void)({ const Value t53544 = c2_27411; ({ const Value t53545[] = {({ const Value t53546[] = {Value(r_27434), G.Z1_2644}; call(PX_27414, undefined, t53546, uint32_t(2)); }), ({ const Value t53547[] = {f3184(Value(r_27434), world_27416), G.Z1_2644}; call(PY_27415, undefined, t53547, uint32_t(2)); })}; invoke(t53544, NM(147), SITE(33692), t53545, uint32_t(2)); }); });
(void)({ const Value t53548 = c2_27411; ({ const Value t53549[] = {({ const Value t53550[] = {Value(l_27433), G.Z1_2644}; call(PX_27414, undefined, t53550, uint32_t(2)); }), ({ const Value t53551[] = {f3184(Value(l_27433), world_27416), G.Z1_2644}; call(PY_27415, undefined, t53551, uint32_t(2)); })}; invoke(t53548, NM(147), SITE(33693), t53549, uint32_t(2)); }); });
(void)({ const Value t53552 = c2_27411; invoke(t53552, NM(146), SITE(33694), nullptr, uint32_t(0)); });
{ double j_27446 = 0.0;
for (; (j_27446 < n3_27430); (j_27446 = (j_27446 + 1.0))) {
if (equal(({ const Value t53554[] = {q2_27409, Value(i_27425), Value(j_27446)}; call(G.panelAt_2666, undefined, t53554, uint32_t(3)); }), TX(154))) {
for (Walk t53555(listed({Value((-5.1)), Value(0.5)})); t53555.next();) { Value e_27447 = t53555.now();
{
Value X_27448 = add(add(x02_27426, Value(((j_27446 + 0.5) * W8_27431))), e_27447);
if ((less(add(X_27448, Value(5.0)), Value(l_27433), 0) || less(X_27448, Value(r_27434), 1))) {
continue;
}
Value y_27449 = ({ const Value t53556[] = {add(f3184(X_27448, world_27416), Value(4.75)), G.Z1_2644}; call(PY_27415, undefined, t53556, uint32_t(2)); }); double h4_27450 = (3.0 * m1_27417);
(void)({ const Value t53557 = c2_27411; ({ const Value t53558[] = {({ const Value t53559[] = {X_27448, G.Z1_2644}; call(PX_27414, undefined, t53559, uint32_t(2)); }), y_27449}; invoke(t53557, NM(148), SITE(33695), t53558, uint32_t(2)); }); });
(void)({ const Value t53560 = c2_27411; ({ const Value t53561[] = {({ const Value t53562[] = {X_27448, G.Z1_2644}; call(PX_27414, undefined, t53562, uint32_t(2)); }), add(y_27449, Value(h4_27450))}; invoke(t53560, NM(147), SITE(33696), t53561, uint32_t(2)); }); });
(void)({ const Value t53563 = c2_27411; ({ const Value t53564[] = {({ const Value t53565[] = {add(X_27448, Value(4.6)), G.Z1_2644}; call(PX_27414, undefined, t53565, uint32_t(2)); }), add(y_27449, Value(h4_27450))}; invoke(t53563, NM(147), SITE(33697), t53564, uint32_t(2)); }); });
(void)({ const Value t53566 = c2_27411; ({ const Value t53567[] = {({ const Value t53568[] = {add(X_27448, Value(4.6)), G.Z1_2644}; call(PX_27414, undefined, t53568, uint32_t(2)); }), y_27449}; invoke(t53566, NM(147), SITE(33698), t53567, uint32_t(2)); }); });
(void)({ const Value t53569 = c2_27411; invoke(t53569, NM(146), SITE(33699), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t53572 = ({ const Value t53570 = K_27408; ({ const Value t53571[] = {T4_27429, Value(((0.06 + (0.2 * (1.0 - num(p_27428)))) + (0.08 * beat3_27435)))}; invoke(t53570, NM(198), SITE(33700), t53571, uint32_t(2)); }); }); set(c2_27411, NM(49), t53572, SITE(33701)); t53572; });
(void)({ const Value t53573 = c2_27411; ({ const Value t53574[] = {TX(201)}; invoke(t53573, NM(143), SITE(33702), t53574, uint32_t(1)); }); });
(void)({ const Value t53575 = c2_27411; invoke(t53575, NM(141), SITE(33703), nullptr, uint32_t(0)); });
(void)({ const Value t53576 = c2_27411; ({ const Value t53577[] = {({ const Value t53578[] = {Value(l_27433), G.Z0_2643}; call(PX_27414, undefined, t53578, uint32_t(2)); }), ({ const Value t53579[] = {({ Value t53580 = f3184(Value(l_27433), world_27416); add(t53580, Value(G.H3_2645)); }), G.Z0_2643}; call(PY_27415, undefined, t53579, uint32_t(2)); })}; invoke(t53576, NM(148), SITE(33704), t53577, uint32_t(2)); }); });
(void)({ const Value t53581 = c2_27411; ({ const Value t53582[] = {({ const Value t53583[] = {Value(r_27434), G.Z0_2643}; call(PX_27414, undefined, t53583, uint32_t(2)); }), ({ const Value t53584[] = {({ Value t53585 = f3184(Value(r_27434), world_27416); add(t53585, Value(G.H3_2645)); }), G.Z0_2643}; call(PY_27415, undefined, t53584, uint32_t(2)); })}; invoke(t53581, NM(147), SITE(33705), t53582, uint32_t(2)); }); });
(void)({ const Value t53586 = c2_27411; ({ const Value t53587[] = {({ const Value t53588[] = {Value(r_27434), G.Z1_2644}; call(PX_27414, undefined, t53588, uint32_t(2)); }), ({ const Value t53589[] = {({ Value t53590 = f3184(Value(r_27434), world_27416); add(t53590, Value(G.H3_2645)); }), G.Z1_2644}; call(PY_27415, undefined, t53589, uint32_t(2)); })}; invoke(t53586, NM(147), SITE(33706), t53587, uint32_t(2)); }); });
(void)({ const Value t53591 = c2_27411; ({ const Value t53592[] = {({ const Value t53593[] = {Value(l_27433), G.Z1_2644}; call(PX_27414, undefined, t53593, uint32_t(2)); }), ({ const Value t53594[] = {({ Value t53595 = f3184(Value(l_27433), world_27416); add(t53595, Value(G.H3_2645)); }), G.Z1_2644}; call(PY_27415, undefined, t53594, uint32_t(2)); })}; invoke(t53591, NM(147), SITE(33707), t53592, uint32_t(2)); }); });
(void)({ const Value t53596 = c2_27411; invoke(t53596, NM(146), SITE(33708), nullptr, uint32_t(0)); });
(void)({ const Value t53598 = ({ const Value t53597[] = {K_27408, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_27429}; call(G.lit3_2653, undefined, t53597, uint32_t(4)); }); set(c2_27411, NM(49), t53598, SITE(33709)); t53598; });
(void)({ const Value t53599 = c2_27411; invoke(t53599, NM(143), SITE(33710), nullptr, uint32_t(0)); });
double zl_27436 = 33.0; Value y02_27437 = ({ const Value t53600[] = {Value((num(({ Value t53601 = f3184(Value(l_27433), world_27416); add(t53601, Value(G.H3_2645)); })) - 0.06)), Value(zl_27436)}; call(PY_27415, undefined, t53600, uint32_t(2)); }); Value y12_27438 = ({ const Value t53602[] = {Value((num(({ Value t53603 = f3184(Value(r_27434), world_27416); add(t53603, Value(G.H3_2645)); })) - 0.06)), Value(zl_27436)}; call(PY_27415, undefined, t53602, uint32_t(2)); });
(void)({ const Value t53604 = c2_27411; invoke(t53604, NM(141), SITE(33711), nullptr, uint32_t(0)); });
{ double X_27451 = (std::ceil((l_27433 / 6.0)) * 6.0);
for (; (X_27451 < r_27434); (void)(X_27451 = (X_27451 + 6.0))) {
{
if ((({ double t53606 = (X_27451 - 1.9); less(Value(t53606), add(x02_27426, Value(1.0)), 0); }) || ({ double t53607 = (X_27451 + 1.9); (t53607 > (num(x12_27427) - 1.0)); }))) {
continue;
}
(void)({ const Value t53608 = c2_27411; ({ const Value t53609[] = {({ const Value t53610[] = {Value((X_27451 - 1.9)), Value(zl_27436)}; call(PX_27414, undefined, t53610, uint32_t(2)); }), ({ const Value t53611[] = {Value((num(({ Value t53612 = f3184(Value(X_27451), world_27416); add(t53612, Value(G.H3_2645)); })) - 0.06)), Value(zl_27436)}; call(PY_27415, undefined, t53611, uint32_t(2)); })}; invoke(t53608, NM(148), SITE(33712), t53609, uint32_t(2)); }); });
(void)({ const Value t53613 = c2_27411; ({ const Value t53614[] = {({ const Value t53615[] = {Value((X_27451 + 1.9)), Value(zl_27436)}; call(PX_27414, undefined, t53615, uint32_t(2)); }), ({ const Value t53616[] = {Value((num(({ Value t53617 = f3184(Value(X_27451), world_27416); add(t53617, Value(G.H3_2645)); })) - 0.06)), Value(zl_27436)}; call(PY_27415, undefined, t53616, uint32_t(2)); })}; invoke(t53613, NM(147), SITE(33713), t53614, uint32_t(2)); }); });
}
} }
(void)({ const Value t53622 = ({ const Value t53618 = K_27408; ({ const Value t53619[] = {({ const Value t53620 = K_27408; ({ const Value t53621[] = {T4_27429, G.WHITE19_2647, Value(0.45)}; invoke(t53620, NM(199), SITE(33714), t53621, uint32_t(3)); }); }), Value(0.95)}; invoke(t53618, NM(198), SITE(33715), t53619, uint32_t(2)); }); }); set(c2_27411, NM(140), t53622, SITE(33716)); t53622; });
(void)({ const double t53623 = Jmax(1.4, (0.14 * m0_27418)); set(c2_27411, NM(144), Value(t53623), SITE(33717)); t53623; });
(void)({ const Value t53624 = c2_27411; invoke(t53624, NM(145), SITE(33718), nullptr, uint32_t(0)); });
(void)({ const Value t53627 = ({ const Value t53625 = K_27408; ({ const Value t53626[] = {T4_27429, Value(0.22)}; invoke(t53625, NM(198), SITE(33719), t53626, uint32_t(2)); }); }); set(c2_27411, NM(140), t53627, SITE(33720)); t53627; });
(void)({ const double t53628 = Jmax(5.0, (0.7 * m0_27418)); set(c2_27411, NM(144), Value(t53628), SITE(33721)); t53628; });
(void)({ const Value t53629 = c2_27411; invoke(t53629, NM(145), SITE(33722), nullptr, uint32_t(0)); });
(void)({ y02_27437; undefined; });
(void)({ y12_27438; undefined; });
(void)({ u_27432; undefined; });
}
} }
for (Walk t53630(get(q2_27409, NM(1565), SITE(33723))); t53630.next();) { Value x_27452 = t53630.now();
if ((less(x_27452, Value((a2_27420 - 4.0)), 1) && less(x_27452, Value((b_27421 + 4.0)), 0))) {
(void)f3194(K_27408, q2_27409, S37_27410, x_27452);
}
}
(void)({ cold3_27423; undefined; });
}
}
return undefined;
}
// at14 88227
Value f3206(double z0_27606, double h0_27607, Value z1_27608, double h1_27609, Value col_27610, Value c2_27594, Value PX_27595, double a2_27600, Value PY_27596, double b_27601, Value K_27592) { 
(void)({ const Value t54050 = c2_27594; invoke(t54050, NM(141), SITE(33938), nullptr, uint32_t(0)); });
(void)({ const Value t54051 = c2_27594; ({ const Value t54052[] = {({ const Value t54053[] = {Value(a2_27600), Value(z0_27606)}; call(PX_27595, undefined, t54053, uint32_t(2)); }), ({ const Value t54054[] = {add(f3205(a2_27600, K_27592), Value(h0_27607)), Value(z0_27606)}; call(PY_27596, undefined, t54054, uint32_t(2)); })}; invoke(t54051, NM(148), SITE(33939), t54052, uint32_t(2)); }); });
(void)({ const Value t54055 = c2_27594; ({ const Value t54056[] = {({ const Value t54057[] = {Value(b_27601), Value(z0_27606)}; call(PX_27595, undefined, t54057, uint32_t(2)); }), ({ const Value t54058[] = {add(f3205(b_27601, K_27592), Value(h0_27607)), Value(z0_27606)}; call(PY_27596, undefined, t54058, uint32_t(2)); })}; invoke(t54055, NM(147), SITE(33940), t54056, uint32_t(2)); }); });
(void)({ const Value t54059 = c2_27594; ({ const Value t54060[] = {({ const Value t54061[] = {Value(b_27601), z1_27608}; call(PX_27595, undefined, t54061, uint32_t(2)); }), ({ const Value t54062[] = {add(f3205(b_27601, K_27592), Value(h1_27609)), z1_27608}; call(PY_27596, undefined, t54062, uint32_t(2)); })}; invoke(t54059, NM(147), SITE(33941), t54060, uint32_t(2)); }); });
(void)({ const Value t54063 = c2_27594; ({ const Value t54064[] = {({ const Value t54065[] = {Value(a2_27600), z1_27608}; call(PX_27595, undefined, t54065, uint32_t(2)); }), ({ const Value t54066[] = {add(f3205(a2_27600, K_27592), Value(h1_27609)), z1_27608}; call(PY_27596, undefined, t54066, uint32_t(2)); })}; invoke(t54063, NM(147), SITE(33942), t54064, uint32_t(2)); }); });
(void)({ const Value t54067 = c2_27594; invoke(t54067, NM(146), SITE(33943), nullptr, uint32_t(0)); });
(void)({ const Value t54068 = col_27610; set(c2_27594, NM(49), t54068, SITE(33944)); t54068; });
(void)({ const Value t54069 = c2_27594; invoke(t54069, NM(143), SITE(33945), nullptr, uint32_t(0)); });
return undefined;
}
// function 88854
Value w3229(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_27744 = c.fn->held_()[0]; const Value K_27739 = c.fn->held_()[1]; const Value o_27740 = c.fn->held_()[2]; const Value seats2_27747 = c.fn->held_()[3];  Value cc_27754 = c[0]; Value dim11_27755 = c[1]; 
if (less(get(L3_27744, NM(189), SITE(34124)), Value(0.05), 1)) {
{
(void)({ const Value t54346 = ({ const Value t54344 = K_27739; ({ const Value t54345[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L3_27744, NM(189), SITE(34125)))))}; invoke(t54344, NM(198), SITE(34126), t54345, uint32_t(2)); }); }); set(cc_27754, NM(49), t54346, SITE(34127)); t54346; });
if (equal(get(o_27740, NM(117), SITE(34128)), TX(2181))) {
(void)({ const Value t54347 = cc_27754; ({ const Value t54348[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t54347, NM(243), SITE(34129), t54348, uint32_t(4)); }); });
} else {
if (equal(get(o_27740, NM(117), SITE(34130)), TX(2182))) {
for (Walk t54349(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t54349.next();) { Value x_27757 = t54349.now();
(void)({ const Value t54350 = cc_27754; ({ const Value t54351[] = {x_27757, Value(1.9), Value(1.4), Value(0.9)}; invoke(t54350, NM(243), SITE(34131), t54351, uint32_t(4)); }); });
}
} else {
(void)({ const Value t54352 = cc_27754; ({ const Value t54353[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t54352, NM(243), SITE(34132), t54353, uint32_t(4)); }); });
}
}
}
}
Value w_27756 = get(cc_27754, NM(144), SITE(34133));
{ Box* i_27758 = box(Value(0.0));
for (bool t54354 = false;; t54354 = true) { if (t54354) { i_27758 = box(i_27758->v); (i_27758->v = Value((num(i_27758->v) + 1.0)));
 } if (!({ Value t54355 = i_27758->v; less(t54355, lengthOf(seats2_27747, SITE(34134)), 0); })) break;
{

if (({ Value t54356 = f3230(0.0, o_27740, i_27758); less(t54356, Value((equal(get(o_27740, NM(117), SITE(34135)), TX(2181)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_27760 = element(seats2_27747, i_27758->v); double up6_27761 = (equal(get(o_27740, NM(117), SITE(34137)), TX(2181)) ? (((std::fabs(num(add(x_27760, Value(2.6)))) < 0.1) || (std::fabs((num(x_27760) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_27740, NM(117), SITE(34136)), TX(2182)) ? 0.52 : (-0.5))); double foot7_27762 = (equal(get(o_27740, NM(117), SITE(34138)), TX(2182)) ? 1.92 : (1.2 + ((up6_27761 < 0.0) ? (up6_27761 + 0.3) : 0.0))); double y_27763 = (1.62 + up6_27761);
(void)({ const Value t54359 = ({ const Value t54357[] = {({ Value t54358 = G.COATS5_2691; element(t54358, double(i32((num(f3230(1.0, o_27740, i_27758)) * 5.0)) | i32(0.0))); })}; call(dim11_27755, undefined, t54357, uint32_t(1)); }); set(cc_27754, NM(49), t54359, SITE(34139)); t54359; });
(void)({ const Value t54360 = cc_27754; invoke(t54360, NM(141), SITE(34140), nullptr, uint32_t(0)); });
(void)({ const Value t54361 = cc_27754; ({ const Value t54362[] = {Value((num(x_27760) - 0.24)), Value(foot7_27762)}; invoke(t54361, NM(148), SITE(34141), t54362, uint32_t(2)); }); });
(void)({ const Value t54363 = cc_27754; ({ const Value t54364[] = {Value((num(x_27760) - 0.24)), Value((y_27763 + 0.1)), x_27760, Value((y_27763 + 0.12))}; invoke(t54363, NM(329), SITE(34142), t54364, uint32_t(4)); }); });
(void)({ const Value t54365 = cc_27754; ({ const Value t54366[] = {add(x_27760, Value(0.24)), Value((y_27763 + 0.1)), add(x_27760, Value(0.24)), Value(foot7_27762)}; invoke(t54365, NM(329), SITE(34143), t54366, uint32_t(4)); }); });
(void)({ const Value t54367 = cc_27754; invoke(t54367, NM(143), SITE(34144), nullptr, uint32_t(0)); });
(void)({ const Value t54368 = cc_27754; invoke(t54368, NM(141), SITE(34145), nullptr, uint32_t(0)); });
(void)({ const Value t54369 = cc_27754; ({ const Value t54370[] = {add(x_27760, Value(0.02)), Value((y_27763 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU49_2688)}; invoke(t54369, NM(158), SITE(34146), t54370, uint32_t(5)); }); });
(void)({ const Value t54373 = ({ const Value t54371[] = {({ Value t54372 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t54372, double(i32((num(f3230(2.0, o_27740, i_27758)) * 3.0)) | i32(0.0))); })}; call(dim11_27755, undefined, t54371, uint32_t(1)); }); set(cc_27754, NM(49), t54373, SITE(34147)); t54373; });
(void)({ const Value t54374 = cc_27754; invoke(t54374, NM(143), SITE(34148), nullptr, uint32_t(0)); });
(void)({ const Value t54375 = cc_27754; invoke(t54375, NM(141), SITE(34149), nullptr, uint32_t(0)); });
(void)({ const Value t54376 = cc_27754; ({ const Value t54377[] = {Value((num(x_27760) - 0.02)), Value((y_27763 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t54376, NM(158), SITE(34150), t54377, uint32_t(5)); }); });
(void)({ const Value t54379 = ({ Value t54378 = G.HEADS_2690; element(t54378, double(i32((num(f3230(3.0, o_27740, i_27758)) * 5.0)) | i32(0.0))); }); set(cc_27754, NM(49), t54379, SITE(34151)); t54379; });
(void)({ const Value t54380 = cc_27754; const Value t54382 = get(t54380, NM(163), SITE(34152)); const double t54383 = (num(t54382) * (1.0 - (0.5 * num(get(L3_27744, NM(189), SITE(34153)))))); set(t54380, NM(163), Value(t54383), SITE(34154)); t54383; });
(void)({ const Value t54384 = cc_27754; invoke(t54384, NM(143), SITE(34155), nullptr, uint32_t(0)); });
(void)({ const Value t54385 = cc_27754; const Value t54387 = get(t54385, NM(163), SITE(34156)); const double t54388 = (num(t54387) / (1.0 - (0.5 * num(get(L3_27744, NM(189), SITE(34157)))))); set(t54385, NM(163), Value(t54388), SITE(34158)); t54388; });
}
} }
(void)({ const Value t54389 = w_27756; set(cc_27754, NM(144), t54389, SITE(34159)); t54389; });
return undefined;
}
// rock 90011
Value f3274(Value K_28123, Value x_28124, double y_28125, double R3_28126, Value sd_28127, double a2_28128, Value col_28129, Value ink_28130) { Globals& G = *now_; 
const Value t55179 = K_28123; needObject(t55179); Value c2_28131 = get(t55179, NM(110), SITE(34666)); Value css11_28132 = get(t55179, NM(198), SITE(34667)); Value mixc14_28133 = get(t55179, NM(199), SITE(34668)); Value L3_28134 = get(t55179, NM(154), SITE(34669)); Value l_28135 = ({ const Value t55180[] = {sd_28127, Value(9.0), Value(1.0)}; call(G.pts_2758, undefined, t55180, uint32_t(3)); }); double C5_28136 = std::cos(a2_28128); double S37_28137 = std::sin(a2_28128); Value q2_28138 = ({ const Value t55181 = l_28135; ({ const Value t55182[] = {Value(function(w3275, "", 1, {x_28124, Value(C5_28136), Value(S37_28137), Value(R3_28126), Value(y_28125)}, 2))}; invoke(t55181, NM(41), SITE(34670), t55182, uint32_t(1)); }); });
(void)({ const Value t55183 = c2_28131; invoke(t55183, NM(141), SITE(34671), nullptr, uint32_t(0)); });
(void)({ const Value t55184 = q2_28138; ({ const Value t55185[] = {Value(function(w3276, "", 2, {c2_28131}, 2))}; invoke(t55184, NM(12), SITE(34672), t55185, uint32_t(1)); }); });
(void)({ const Value t55186 = c2_28131; invoke(t55186, NM(146), SITE(34673), nullptr, uint32_t(0)); });
(void)({ const Value t55188 = ({ const Value t55187[] = {col_28129}; call(css11_28132, undefined, t55187, uint32_t(1)); }); set(c2_28131, NM(49), t55188, SITE(34674)); t55188; });
(void)({ const Value t55189 = c2_28131; invoke(t55189, NM(143), SITE(34675), nullptr, uint32_t(0)); });
if ((R3_28126 > 3.0)) {
{
(void)({ const Value t55190 = c2_28131; invoke(t55190, NM(54), SITE(34676), nullptr, uint32_t(0)); });
(void)({ const Value t55191 = c2_28131; invoke(t55191, NM(262), SITE(34677), nullptr, uint32_t(0)); });
Value s2_28143 = ({ const Value t55192 = get(L3_28134, NM(91), SITE(34678)); truthy(t55192) ? t55192 : Value(0.5); });
(void)({ const Value t55193 = c2_28131; invoke(t55193, NM(141), SITE(34679), nullptr, uint32_t(0)); });
(void)({ const Value t55194 = c2_28131; ({ const Value t55195[] = {Value((num(x_28124) - ((num(s2_28143) * R3_28126) * 0.9))), Value((y_28125 + (R3_28126 * 0.55))), Value((R3_28126 * 1.05)), Value((R3_28126 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t55194, NM(142), SITE(34680), t55195, uint32_t(7)); }); });
(void)({ const Value t55198 = ({ const Value t55196[] = {({ const Value t55197[] = {col_28129, G.BLACK19_2728, Value(0.6)}; call(mixc14_28133, undefined, t55197, uint32_t(3)); }), Value(0.62)}; call(css11_28132, undefined, t55196, uint32_t(2)); }); set(c2_28131, NM(49), t55198, SITE(34681)); t55198; });
(void)({ const Value t55199 = c2_28131; invoke(t55199, NM(143), SITE(34682), nullptr, uint32_t(0)); });
if ((R3_28126 > 9.0)) {
{
(void)({ const Value t55202 = ({ const Value t55200[] = {({ const Value t55201[] = {col_28129, G.BLACK19_2728, Value(0.5)}; call(mixc14_28133, undefined, t55201, uint32_t(3)); }), Value(0.6)}; call(css11_28132, undefined, t55200, uint32_t(2)); }); set(c2_28131, NM(140), t55202, SITE(34683)); t55202; });
(void)({ const double t55203 = 0.8; set(c2_28131, NM(144), Value(t55203), SITE(34684)); t55203; });
{ double e_28144 = 0.0;
for (; (e_28144 < 4.0); (e_28144 = (e_28144 + 1.0))) {
{
double u_28145 = ((num(({ const Value t55205[] = {sd_28127, Value(e_28144), Value(5.0)}; call(G.hash_29, undefined, t55205, uint32_t(3)); })) - 0.5) * 1.1); double v_28146 = ((num(({ const Value t55206[] = {sd_28127, Value(e_28144), Value(6.0)}; call(G.hash_29, undefined, t55206, uint32_t(3)); })) - 0.5) * 1.1); double r_28147 = ((0.08 + (0.12 * num(({ const Value t55207[] = {sd_28127, Value(e_28144), Value(7.0)}; call(G.hash_29, undefined, t55207, uint32_t(3)); })))) * R3_28126);
(void)({ const Value t55208 = c2_28131; invoke(t55208, NM(141), SITE(34685), nullptr, uint32_t(0)); });
(void)({ const Value t55209 = c2_28131; ({ const Value t55210[] = {add(x_28124, Value((((u_28145 * C5_28136) - (v_28146 * S37_28137)) * R3_28126))), Value((y_28125 + (((u_28145 * S37_28137) + (v_28146 * C5_28136)) * R3_28126))), Value(r_28147), Value((r_28147 * 0.8)), Value(a2_28128), Value(0.0), Value(G.TAU51_2725)}; invoke(t55209, NM(142), SITE(34686), t55210, uint32_t(7)); }); });
(void)({ const Value t55211 = c2_28131; invoke(t55211, NM(145), SITE(34687), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t55212 = c2_28131; invoke(t55212, NM(61), SITE(34688), nullptr, uint32_t(0)); });
(void)({ const Value t55213 = c2_28131; invoke(t55213, NM(141), SITE(34689), nullptr, uint32_t(0)); });
(void)({ const Value t55214 = q2_28138; ({ const Value t55215[] = {Value(function(w3277, "", 2, {c2_28131}, 2))}; invoke(t55214, NM(12), SITE(34690), t55215, uint32_t(1)); }); });
(void)({ const Value t55216 = c2_28131; invoke(t55216, NM(146), SITE(34691), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55217 = ink_28130; set(c2_28131, NM(140), t55217, SITE(34692)); t55217; });
(void)({ const double t55218 = 0.8; set(c2_28131, NM(144), Value(t55218), SITE(34693)); t55218; });
(void)({ const Value t55219 = c2_28131; invoke(t55219, NM(145), SITE(34694), nullptr, uint32_t(0)); });
return undefined;
}
// function 91338
Value w3323(const Call& c) { (void)c;     Value q2_28494 = c[0]; 
return Value(equal(get(q2_28494, NM(9), SITE(35157)), TX(18)));
}
// function 92041
Value w3385(const Call& c) { (void)c;     Value v_28989 = c[0]; 
return Value((num(v_28989) * 0.8));
}
// belltower 93288
Value f3502(Value K_29781, Value P14_29782, double x_29783, Value s2_29784) { Globals& G = *now_; 
Value f3_29785 = ({ const Value t59235[] = {K_29781}; call(G.near6_2076, undefined, t59235, uint32_t(1)); }); Value wood4_29786 = ({ const Value t59236[] = {element(G.WOOD4_2897, 1.0)}; call(f3_29785, undefined, t59236, uint32_t(1)); });
(void)({ const Value t59237 = P14_29782; ({ const Value t59238[] = {Value((x_29783 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t59239[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29785, undefined, t59239, uint32_t(1)); })}; invoke(t59237, NM(212), SITE(36720), t59238, uint32_t(5)); }); });
(void)({ const Value t59240 = P14_29782; ({ const Value t59241[] = {listed({listed({listed({Value((x_29783 - 2.2)), Value(0.8)}), listed({Value((x_29783 - 1.8)), Value(4.2)})}), listed({listed({Value((x_29783 + 2.2)), Value(0.8)}), listed({Value((x_29783 + 1.8)), Value(4.2)})}), listed({listed({Value((x_29783 - 2.0)), Value(3.6)}), listed({Value((x_29783 + 2.0)), Value(3.6)})})}), wood4_29786, Value(Jmax(1.4, (0.3 * num(get(P14_29782, NM(200), SITE(36721))))))}; invoke(t59240, NM(213), SITE(36722), t59241, uint32_t(3)); }); });
(void)({ const Value t59242 = P14_29782; ({ const Value t59243[] = {listed({listed({Value((x_29783 - 0.75)), Value(1.7)}), listed({Value((x_29783 - 0.7)), Value(3.0), Value((x_29783 - 0.4)), Value(3.4)}), listed({Value(x_29783), Value(3.6), Value((x_29783 + 0.4)), Value(3.4)}), listed({Value((x_29783 + 0.7)), Value(3.0), Value((x_29783 + 0.75)), Value(1.7)})}), ({ const Value t59244[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_29785, undefined, t59244, uint32_t(1)); })}; invoke(t59242, NM(461), SITE(36723), t59243, uint32_t(2)); }); });
double u_29787 = Jmod(num(({ double t59246 = (num(get(K_29781, NM(105), SITE(36724))) / 24.0); add(Value(t59246), ({ const Value t59245[] = {s2_29784, Value(3.0)}; call(G.hash_29, undefined, t59245, uint32_t(2)); })); })), 1.0); double sw_29788 = ((u_29787 < 0.05) ? (std::sin(((u_29787 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t59247 = P14_29782; ({ const Value t59248[] = {listed({listed({listed({Value(((x_29783 - 2.6) + sw_29788)), Value(2.2)}), listed({Value(((x_29783 - 1.2) + sw_29788)), Value(2.2)})})}), ({ const Value t59249[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_29785, undefined, t59249, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_29782, NM(200), SITE(36725))))))}; invoke(t59247, NM(213), SITE(36726), t59248, uint32_t(3)); }); });
(void)({ const Value t59250[] = {K_29781, P14_29782, Value(x_29783), Value(4.4), Value(4.1), Value(2.1), ({ const Value t59251[] = {({ Value t59253 = G.TILE5_2896; element(t59253, ({ const Value t59252[] = {s2_29784, Value(3.0)}; call(G.mod2_2856, undefined, t59252, uint32_t(2)); })); })}; call(f3_29785, undefined, t59251, uint32_t(1)); }), made(SHAPE(534), {Value(1.1)})}; call(G.roof2_2811, undefined, t59250, uint32_t(8)); });
return undefined;
}
// shrines 93337
Value f3507(Value K_29824, Value i_29825, Value T4_29826) { Globals& G = *now_; 
Value P14_29827 = ({ const Value t59330[] = {K_29824, T4_29826}; call(G.at6_2908, undefined, t59330, uint32_t(2)); }); Value s2_29828 = get(i_29825, NM(86), SITE(36751)); Value f3_29829 = ({ const Value t59331[] = {K_29824}; call(G.near6_2076, undefined, t59331, uint32_t(1)); }); bool red_29830 = less(({ const Value t59332 = T4_29826; ({ const Value t59333[] = {Value(1.0)}; invoke(t59332, NM(108), SITE(36752), t59333, uint32_t(1)); }); }), Value(0.4), 0); double w_29831 = (8.0 + (3.0 * num(({ const Value t59334 = T4_29826; ({ const Value t59335[] = {Value(2.0)}; invoke(t59334, NM(108), SITE(36753), t59335, uint32_t(1)); }); }))));
(void)({ const Value t59336[] = {K_29824, P14_29827, listed({listed({Value((-12.0)), Value(16.0), TX(2315)}), listed({Value((-8.0)), Value(13.0), TX(2246)}), listed({Value(9.0), Value(15.0), TX(2315)}), listed({Value(13.0), Value(18.0), TX(2315)}), listed({Value(17.0), Value(11.0), TX(2246)})}), s2_29828}; call(G.trees_2913, undefined, t59336, uint32_t(4)); });
(void)f3470(K_29824, P14_29827, 2.0, w_29831, made(SHAPE(555), {s2_29828, Value(red_29830)}));
(void)({ const Value t59337[] = {K_29824, P14_29827, Value((-7.6)), Value(5.4), (red_29830 ? G.VERM_2787 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(556), {(less(({ const Value t59340 = T4_29826; ({ const Value t59341[] = {Value(3.0)}; invoke(t59340, NM(108), SITE(36754), t59341, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t59339 = listed({TX(2319), TX(2320), TX(2321), TX(2322)}); element(t59339, ({ const Value t59338[] = {s2_29828, Value(4.0)}; call(G.mod2_2856, undefined, t59338, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_29830)})}; call(G.torii_2813, undefined, t59337, uint32_t(6)); });
for (Walk t59342(listed({Value((-11.6)), Value((-4.0))})); t59342.next();) { Value a2_29832 = t59342.now();
(void)({ const Value t59343[] = {K_29824, P14_29827, a2_29832, Value(1.9)}; call(G.lantern_2902, undefined, t59343, uint32_t(4)); });
}
(void)({ const Value t59344 = P14_29827; ({ const Value t59345[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t59346[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_29829, undefined, t59346, uint32_t(1)); })}; invoke(t59344, NM(212), SITE(36755), t59345, uint32_t(5)); }); });
(void)({ const Value t59347 = P14_29827; ({ const Value t59348[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t59349[] = {element(G.WOOD4_2897, 0.0)}; call(f3_29829, undefined, t59349, uint32_t(1)); }), Value(1.6)}; invoke(t59347, NM(213), SITE(36756), t59348, uint32_t(3)); }); });
(void)({ const Value t59350 = P14_29827; ({ const Value t59351[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t59352[] = {element(G.TILE5_2896, 0.0)}; call(f3_29829, undefined, t59352, uint32_t(1)); })}; invoke(t59350, NM(211), SITE(36757), t59351, uint32_t(2)); }); });
if (((less(({ const Value t59353 = T4_29826; ({ const Value t59354[] = {Value(5.0)}; invoke(t59353, NM(108), SITE(36758), t59354, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t59355[] = {K_29824}; call(G.hourOf_2791, undefined, t59355, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t59356[] = {K_29824}; call(G.hourOf_2791, undefined, t59356, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t59357 = K_29824; ({ const Value t59358[] = {add(get(i_29825, NM(64), SITE(36759)), Value(1.0)), Value((num(get(i_29825, NM(88), SITE(36760))) - 0.3)), ({ Obj* t59359 = object(2); copyInto(t59359, ({ const Value t59360 = K_29824; ({ const Value t59361[] = {s2_29828}; invoke(t59360, NM(330), SITE(36761), t59361, uint32_t(1)); }); })); t59359->put(NM(96), Value(1.0)); Value{t59359}; })}; invoke(t59357, NM(107), SITE(36762), t59358, uint32_t(3)); }); });
}
return undefined;
}
Value w3507(const Call& c) { (void)c;  return Value(f3507(c[0], c[1], c[2])); }
// rag 101111
double f3734(Value k_31556, double j_31557, bool whole2_31547, Value h4_31545, double w_31543) { 
return (whole2_31547 ? 0.0 : ((0.34 * (num(({ const Value t62563[] = {Value((92.0 + j_31557)), k_31556}; call(h4_31545, undefined, t62563, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_31543 / 1.4))));
}
// function 101185
Value w3745(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value R3_31471 = c.fn->held_()[1]; const Value out9_31469 = c.fn->held_()[2];  Value i_31625 = c[0]; Value X_31626 = c[1]; Value h4_31627 = c[2]; 
for (Walk t62640(listed({listed({L3_31470, Value(1.0), Value(0.0)}), listed({R3_31471, Value((-1.0)), Value(1.0)})})); t62640.next();) { const Value t62641 = listOf(t62640.now()); Value e_31628 = element(t62641, 0.0); Value g_31629 = element(t62641, 1.0); Value j_31630 = element(t62641, 2.0);
if (less(({ const Value t62642[] = {j_31630}; call(h4_31627, undefined, t62642, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_31631 = ((0.7 + (1.3 * num(({ const Value t62643[] = {j_31630, Value(1.0)}; call(h4_31627, undefined, t62643, uint32_t(2)); })))) * num(g_31629)); double l_31632 = (5.0 + (7.0 * num(({ const Value t62644[] = {j_31630, Value(2.0)}; call(h4_31627, undefined, t62644, uint32_t(2)); })))); Value x_31633 = add(X_31626, Value((4.0 * num(({ const Value t62645[] = {j_31630, Value(3.0)}; call(h4_31627, undefined, t62645, uint32_t(2)); })))));
for (Walk t62646(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t62646.next();) { const Value t62647 = listOf(t62646.now()); Value k_31634 = element(t62647, 0.0); Value c2_31635 = element(t62647, 1.0); Value z_31636 = element(t62647, 2.0);
{
(void)({ const Value t62648 = out9_31469; ({ const Value t62649[] = {made(SHAPE(582), {listed({listed({add(x_31633, Value(((l_31632 * (1.0 - num(k_31634))) * 0.4))), e_31628}), listed({add(x_31633, Value((l_31632 * num(k_31634)))), e_31628}), listed({add(x_31633, Value(((l_31632 * num(k_31634)) * 0.74))), add(e_31628, Value(((w_31631 * num(k_31634)) * 0.7)))}), listed({add(x_31633, Value((l_31632 * (0.2 + (0.2 * (1.0 - num(k_31634))))))), add(e_31628, Value((w_31631 * num(k_31634))))})}), c2_31635, z_31636, j_31630})}; invoke(t62648, NM(5), SITE(38370), t62649, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// ground2 101557
Value f3789(Value sc_31898, Value L3_31899, Value i_31900, Value at14_31901, Value out9_31902) { Globals& G = *now_; 
Value T4_31903 = ({ const Value t62976[] = {sc_31898, L3_31899, at14_31901, out9_31902}; call(G.tools_3193, undefined, t62976, uint32_t(4)); }); const Value t62977 = T4_31903; needObject(t62977); Value a2_31904 = get(t62977, NM(75), SITE(38502)); Value flat10_31905 = get(t62977, NM(618), SITE(38503)); Value box10_31906 = get(t62977, NM(212), SITE(38504)); Value S03_31907 = get(out9_31902, NM(64), SITE(38505)); Value S110_31908 = ({ Value t62978 = get(out9_31902, NM(64), SITE(38506)); add(t62978, get(out9_31902, NM(11), SITE(38507))); }); bool fuel2_31909 = equal(get(i_31900, NM(9), SITE(38508)), TX(17));
Value C5_31914 = get(({ const Value t62979 = sc_31898; ({ const Value t62980[] = {get(i_31900, NM(64), SITE(38509)), Value(36.0), ({ const Value t62981 = sc_31898; ({ const Value t62982[] = {get(i_31900, NM(64), SITE(38510)), Value(36.0)}; invoke(t62981, NM(272), SITE(38511), t62982, uint32_t(2)); }); }), Value(1.0)}; invoke(t62979, NM(1678), SITE(38512), t62980, uint32_t(4)); }); }), NM(110), SITE(38513));
Value was_31915 = null;
{ double s2_31932 = Jmax(num(S03_31907), ({ Value t62984 = get(i_31900, NM(64), SITE(38514)); (num(t62984) - num(get(G.STOP_554, NM(80), SITE(38515)))); }));
for (; ({ double t62986 = s2_31932; (t62986 <= Jmin(num(S110_31908), num(({ Value t62985 = get(i_31900, NM(64), SITE(38516)); add(t62985, get(G.STOP_554, NM(80), SITE(38517))); })))); }); (void)(s2_31932 = (s2_31932 + 5.0))) {
{
Value v_31933 = f3793(s2_31932, i_31900, sc_31898, out9_31902); bool on13_31934 = (({ Value t62987 = element(v_31933, 1.0); (num(t62987) - num(element(v_31933, 0.0))); }) > 0.5);
if (truthy(({ const Value t62989 = was_31915; !truthy(t62989) ? t62989 : ({ const bool t62988 = on13_31934; t62988 ? Value(t62988) : get(was_31915, NM(81), SITE(38518)); }); }))) {
{
const Value t62990 = listOf(get(was_31915, NM(150), SITE(38519))); Value x02_31935 = element(t62990, 0.0); Value y02_31936 = element(t62990, 1.0); const Value t62991 = listOf(v_31933); Value x12_31937 = element(t62991, 0.0); Value y12_31938 = element(t62991, 1.0); Value g_31939 = ({ const Value t62992 = sc_31898; ({ const Value t62993[] = {listed({Value((num(element(C5_31914, 0.0)) * 0.95)), Value((num(element(C5_31914, 1.0)) * 0.95)), Value((num(element(C5_31914, 2.0)) * 0.95))})}; invoke(t62992, NM(253), SITE(38520), t62993, uint32_t(1)); }); }); double h4_31940 = 0.13;
(void)({ const Value t62994 = L3_31899; ({ const Value t62995[] = {({ const Value t62996[] = {get(was_31915, NM(64), SITE(38521)), x02_31935, Value(h4_31940)}; call(a2_31904, undefined, t62996, uint32_t(3)); }), ({ const Value t62997[] = {get(was_31915, NM(64), SITE(38522)), y02_31936, Value(h4_31940)}; call(a2_31904, undefined, t62997, uint32_t(3)); }), ({ const Value t62998[] = {Value(s2_31932), y12_31938, Value(h4_31940)}; call(a2_31904, undefined, t62998, uint32_t(3)); }), ({ const Value t62999[] = {Value(s2_31932), x12_31937, Value(h4_31940)}; call(a2_31904, undefined, t62999, uint32_t(3)); }), g_31939, Value(0.0), listed({Value((({ Value t63000 = get(was_31915, NM(64), SITE(38523)); (num(t63000) - num(get(i_31900, NM(64), SITE(38524)))); }) + 500.0)), add(Value(30.0), x02_31935)}), listed({Value((({ Value t63001 = get(was_31915, NM(64), SITE(38525)); (num(t63001) - num(get(i_31900, NM(64), SITE(38526)))); }) + 500.0)), add(Value(30.0), y02_31936)}), listed({Value((({ double t63002 = s2_31932; (t63002 - num(get(i_31900, NM(64), SITE(38527)))); }) + 500.0)), add(Value(30.0), y12_31938)}), listed({Value((({ double t63003 = s2_31932; (t63003 - num(get(i_31900, NM(64), SITE(38528)))); }) + 500.0)), add(Value(30.0), x12_31937)})}; invoke(t62994, NM(1606), SITE(38529), t62995, uint32_t(10)); }); });
for (Walk t63004(listed({listed({x02_31935, x12_31937, Value(1.0)}), listed({y02_31936, y12_31938, Value((-1.0))})})); t63004.next();) { const Value t63005 = listOf(t63004.now()); Value p_31941 = element(t63005, 0.0); Value q2_31942 = element(t63005, 1.0); Value e_31943 = element(t63005, 2.0);
{
(void)({ const Value t63006 = L3_31899; ({ const Value t63007[] = {({ const Value t63008[] = {get(was_31915, NM(64), SITE(38530)), p_31941, Value(0.0)}; call(a2_31904, undefined, t63008, uint32_t(3)); }), ({ const Value t63009[] = {Value(s2_31932), q2_31942, Value(0.0)}; call(a2_31904, undefined, t63009, uint32_t(3)); }), ({ const Value t63010[] = {Value(s2_31932), q2_31942, Value((h4_31940 + 0.01))}; call(a2_31904, undefined, t63010, uint32_t(3)); }), ({ const Value t63011[] = {get(was_31915, NM(64), SITE(38531)), p_31941, Value((h4_31940 + 0.01))}; call(a2_31904, undefined, t63011, uint32_t(3)); }), listed({Value((num(element(G.KERB3_3179, 0.0)) * 0.8)), Value((num(element(G.KERB3_3179, 1.0)) * 0.8)), Value((num(element(G.KERB3_3179, 2.0)) * 0.8))}), Value(3.0)}; invoke(t63006, NM(1606), SITE(38532), t63007, uint32_t(6)); }); });
(void)({ const Value t63012 = L3_31899; ({ const Value t63013[] = {({ const Value t63014[] = {get(was_31915, NM(64), SITE(38533)), p_31941, Value((h4_31940 + 0.012))}; call(a2_31904, undefined, t63014, uint32_t(3)); }), ({ const Value t63015[] = {get(was_31915, NM(64), SITE(38534)), add(p_31941, Value((num(e_31943) * 0.16))), Value((h4_31940 + 0.012))}; call(a2_31904, undefined, t63015, uint32_t(3)); }), ({ const Value t63016[] = {Value(s2_31932), add(q2_31942, Value((num(e_31943) * 0.16))), Value((h4_31940 + 0.012))}; call(a2_31904, undefined, t63016, uint32_t(3)); }), ({ const Value t63017[] = {Value(s2_31932), q2_31942, Value((h4_31940 + 0.012))}; call(a2_31904, undefined, t63017, uint32_t(3)); }), G.KERB3_3179, Value(3.0)}; invoke(t63012, NM(1606), SITE(38535), t63013, uint32_t(6)); }); });
}
}
}
}
(void)(was_31915 = made(SHAPE(586), {Value(s2_31932), v_31933, Value(on13_31934)}));
}
} }
(void)({ double t63020 = (({ Value t63018 = get(i_31900, NM(64), SITE(38536)); (num(t63018) - num(get(G.STOP_554, NM(80), SITE(38537)))); }) - 28.0); Value t63021 = add(({ Value t63019 = get(i_31900, NM(64), SITE(38538)); add(t63019, get(G.STOP_554, NM(80), SITE(38539))); }), Value(28.0)); f3792(t63020, t63021, Value(function(w3794, "", 1, {i_31900, sc_31898, out9_31902}, 2)), 0.08, undefined, S03_31907, S110_31908, flat10_31905); });
for (Walk t63022(listed({Value((-1.0)), Value(1.0)})); t63022.next();) { Value e_31946 = t63022.now();
{ double q2_31947 = 104.0;
for (; ({ double t63024 = q2_31947; less(Value(t63024), add(get(G.STOP_554, NM(80), SITE(38540)), Value(20.0)), 0); }); (void)(q2_31947 = (q2_31947 + 6.0))) {
{
Value s2_31948 = ({ Value t63025 = get(i_31900, NM(64), SITE(38541)); add(t63025, Value((num(e_31946) * q2_31947))); });
if (((f3791(s2_31948, S03_31907, S110_31908) && ({ double t63028 = (({ Value t63027 = ({ const Value t63026[] = {Value(q2_31947)}; call(G.slip_555, undefined, t63026, uint32_t(1)); }); (num(t63027) * num(get(G.YARD_863, NM(750), SITE(38542)))); }) - 1.75); less(Value(t63028), add(f3790(s2_31948, sc_31898, out9_31902), Value(1.0)), 0); })) && ({ double t63032 = ({ Value t63031 = ({ const Value t63029[] = {i_31900, s2_31948}; call(G.tar4_3189, undefined, t63029, uint32_t(2)); }); Jmin(num(t63031), num(({ const Value t63030[] = {i_31900, add(s2_31948, Value(3.0))}; call(G.tar4_3189, undefined, t63030, uint32_t(2)); }))); }); less(Value(t63032), add(f3790(s2_31948, sc_31898, out9_31902), Value(0.25)), 1); }))) {
(void)({ const Value t63033[] = {s2_31948, add(s2_31948, Value(3.0)), Value((num(f3790(s2_31948, sc_31898, out9_31902)) - 0.1)), add(f3790(s2_31948, sc_31898, out9_31902), Value(0.22)), G.WHITE25_3178}; call(flat10_31905, undefined, t63033, uint32_t(5)); });
}
}
} }
}
for (Walk t63034((fuel2_31909 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t63034.next();) { Value o_31949 = t63034.now();
{ double q2_31950 = (-58.0);
for (; (q2_31950 < 58.0); (void)(q2_31950 = (q2_31950 + 4.5))) {
{
Value s2_31951 = ({ Value t63036 = get(i_31900, NM(64), SITE(38543)); add(t63036, Value(q2_31950)); });
if (f3791(s2_31951, S03_31907, S110_31908)) {
(void)({ const Value t63037[] = {s2_31951, add(s2_31951, Value(2.4)), Value((num(({ const Value t63038[] = {Value(q2_31950), o_31949}; call(G.lat_868, undefined, t63038, uint32_t(2)); })) - 0.06)), add(({ const Value t63039[] = {Value(q2_31950), o_31949}; call(G.lat_868, undefined, t63039, uint32_t(2)); }), Value(0.06)), G.WHITE25_3178, Value(0.03), Value(3.0), Value((num(({ const Value t63040[] = {Value((q2_31950 + 2.4)), o_31949}; call(G.lat_868, undefined, t63040, uint32_t(2)); })) - 0.06)), add(({ const Value t63041[] = {Value((q2_31950 + 2.4)), o_31949}; call(G.lat_868, undefined, t63041, uint32_t(2)); }), Value(0.06))}; call(flat10_31905, undefined, t63037, uint32_t(9)); });
}
}
} }
}
for (Walk t63042((fuel2_31909 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t63042.next();) { Value o_31952 = t63042.now();
for (Walk t63043(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t63043.next();) { Value q2_31953 = t63043.now();
{
Value s2_31954 = add(get(i_31900, NM(64), SITE(38544)), q2_31953); Value z_31955 = ({ const Value t63044[] = {q2_31953, o_31952}; call(G.lat_868, undefined, t63044, uint32_t(2)); });
if (!f3791(s2_31954, S03_31907, S110_31908)) {
continue;
}
(void)({ const Value t63045[] = {Value((num(s2_31954) - 1.9)), add(s2_31954, Value(0.4)), Value((num(z_31955) - 0.1)), add(z_31955, Value(0.1)), G.WHITE25_3178}; call(flat10_31905, undefined, t63045, uint32_t(5)); });
(void)({ const Value t63046 = L3_31899; ({ const Value t63047[] = {({ const Value t63048[] = {add(s2_31954, Value(0.4)), Value((num(z_31955) - 0.48)), Value(0.03)}; call(a2_31904, undefined, t63048, uint32_t(3)); }), ({ const Value t63049[] = {add(s2_31954, Value(0.4)), add(z_31955, Value(0.48)), Value(0.03)}; call(a2_31904, undefined, t63049, uint32_t(3)); }), ({ const Value t63050[] = {add(s2_31954, Value(2.0)), ({ const Value t63051[] = {add(q2_31953, Value(2.0)), o_31952}; call(G.lat_868, undefined, t63051, uint32_t(2)); }), Value(0.03)}; call(a2_31904, undefined, t63050, uint32_t(3)); }), ({ const Value t63052[] = {add(s2_31954, Value(2.0)), ({ const Value t63053[] = {add(q2_31953, Value(2.0)), o_31952}; call(G.lat_868, undefined, t63053, uint32_t(2)); }), Value(0.03)}; call(a2_31904, undefined, t63052, uint32_t(3)); }), G.WHITE25_3178, Value(3.0)}; invoke(t63046, NM(1606), SITE(38545), t63047, uint32_t(6)); }); });
}
}
}
if (fuel2_31909) {
{
for (Walk t63054(G.BAYS_3185); t63054.next();) { const Value t63055 = listOf(t63054.now()); Value b0_31956 = element(t63055, 0.0); Value b1_31957 = element(t63055, 1.0);
{ Value q2_31958 = b0_31956;
for (; ({ Value t63058 = q2_31958; less(t63058, add(b1_31957, Value(0.1)), 2); }); (void)(q2_31958 = ({ Value t63056 = q2_31958; add(t63056, Value(G.BAY3_3182)); }))) {
if (f3791(({ Value t63059 = get(i_31900, NM(64), SITE(38546)); add(t63059, q2_31958); }), S03_31907, S110_31908)) {
(void)({ const Value t63060[] = {Value((num(({ Value t63061 = get(i_31900, NM(64), SITE(38547)); add(t63061, q2_31958); })) - 0.05)), add(({ Value t63062 = get(i_31900, NM(64), SITE(38548)); add(t63062, q2_31958); }), Value(0.05)), Value(19.1), Value(24.0), G.WHITE25_3178}; call(flat10_31905, undefined, t63060, uint32_t(5)); });
}
} }
}
{ double q2_31959 = (-70.0);
for (; (q2_31959 < 70.0); (void)(q2_31959 = (q2_31959 + 5.0))) {
if (f3791(({ Value t63064 = get(i_31900, NM(64), SITE(38549)); add(t63064, Value(q2_31959)); }), S03_31907, S110_31908)) {
{
Value t_31960 = listed({({ const Value t63065[] = {i_31900, ({ Value t63066 = get(i_31900, NM(64), SITE(38550)); add(t63066, Value(q2_31959)); })}; call(G.tar4_3189, undefined, t63065, uint32_t(2)); }), ({ const Value t63067[] = {i_31900, add(({ Value t63068 = get(i_31900, NM(64), SITE(38551)); add(t63068, Value(q2_31959)); }), Value(5.0))}; call(G.tar4_3189, undefined, t63067, uint32_t(2)); })});
if (less(({ const Value t63069 = global(NM(39), SITE(38552)); ({ Arr* t63070 = array(1); spread(t63070, t_31960); const Value t63070r = invoke(t63069, NM(259), SITE(38553), t63070->a, uint32_t(t63070->n)); keep(t63070); t63070r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t63071[] = {({ Value t63072 = get(i_31900, NM(64), SITE(38554)); add(t63072, Value(q2_31959)); }), add(({ Value t63073 = get(i_31900, NM(64), SITE(38555)); add(t63073, Value(q2_31959)); }), Value(5.0)), element(t_31960, 0.0), add(element(t_31960, 0.0), Value(1.9)), G.WALK2_3180, Value(0.14), Value(5.0), element(t_31960, 1.0), add(element(t_31960, 1.0), Value(1.9))}; call(flat10_31905, undefined, t63071, uint32_t(9)); });
(void)({ const Value t63074 = L3_31899; ({ const Value t63075[] = {({ const Value t63076[] = {({ Value t63077 = get(i_31900, NM(64), SITE(38556)); add(t63077, Value(q2_31959)); }), element(t_31960, 0.0), Value(0.0)}; call(a2_31904, undefined, t63076, uint32_t(3)); }), ({ const Value t63078[] = {add(({ Value t63079 = get(i_31900, NM(64), SITE(38557)); add(t63079, Value(q2_31959)); }), Value(5.0)), element(t_31960, 1.0), Value(0.0)}; call(a2_31904, undefined, t63078, uint32_t(3)); }), ({ const Value t63080[] = {add(({ Value t63081 = get(i_31900, NM(64), SITE(38558)); add(t63081, Value(q2_31959)); }), Value(5.0)), element(t_31960, 1.0), Value(0.14)}; call(a2_31904, undefined, t63080, uint32_t(3)); }), ({ const Value t63082[] = {({ Value t63083 = get(i_31900, NM(64), SITE(38559)); add(t63083, Value(q2_31959)); }), element(t_31960, 0.0), Value(0.14)}; call(a2_31904, undefined, t63082, uint32_t(3)); }), G.KERB3_3179, Value(3.0)}; invoke(t63074, NM(1606), SITE(38560), t63075, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t63084((fuel2_31909 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t63084.next();) { Value q2_31961 = t63084.now();
{
Value s2_31962 = add(get(i_31900, NM(64), SITE(38561)), q2_31961); Value o_31963 = ({ Value t63087 = ({ const Value t63085[] = {i_31900, s2_31962}; call(G.tar4_3189, undefined, t63085, uint32_t(2)); }); add(t63087, Value(((fuel2_31909 && less(({ const Value t63086[] = {q2_31961}; call(G.abs9_3183, undefined, t63086, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3791(s2_31962, S03_31907, S110_31908)) {
continue;
}
Value p_31964 = ({ const Value t63088 = sc_31898; ({ const Value t63089[] = {s2_31962, out9_31902}; invoke(t63088, NM(156), SITE(38562), t63089, uint32_t(2)); }); });
(void)({ const Value t63090 = sc_31898; ({ const Value t63091[] = {L3_31899, p_31964, at14_31901, o_31963, Value(0.16), Value(7.6), Value(0.16), G.POLE3_3181}; invoke(t63090, NM(863), SITE(38563), t63091, uint32_t(8)); }); });
(void)({ const Value t63092 = sc_31898; ({ const Value t63093[] = {L3_31899, p_31964, at14_31901, Value((num(o_31963) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3181, Value(7.5)}; invoke(t63092, NM(863), SITE(38564), t63093, uint32_t(9)); }); });
(void)({ const Value t63094 = sc_31898; ({ const Value t63095[] = {L3_31899, p_31964, at14_31901, Value((num(o_31963) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t63094, NM(863), SITE(38565), t63095, uint32_t(9)); }); });
(void)({ const Value t63096 = get(out9_31902, NM(226), SITE(38566)); ({ const Value t63097[] = {made(SHAPE(587), {({ const Value t63098[] = {s2_31962, Value((num(o_31963) - 1.7)), Value(7.36)}; call(a2_31904, undefined, t63098, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t63099[] = {q2_31961}; call(G.abs9_3183, undefined, t63099, uint32_t(1)); })), ({ const Value t63100[] = {s2_31962, Value((num(o_31963) - 3.0)), Value(0.05)}; call(a2_31904, undefined, t63100, uint32_t(3)); })})}; invoke(t63096, NM(5), SITE(38567), t63097, uint32_t(1)); }); });
}
}
return undefined;
}
// function 103765
Value w3868(const Call& c) { (void)c;   const Value q2_32408 = c.fn->held_()[0];  Value y2_32428 = c[0]; Value i_32429 = c[1]; Value l_32430 = c[2]; 
return Value((!truthy(i_32429) || ({ double t64325 = (num(y2_32428) - num(element(l_32430, (num(i_32429) - 1.0)))); (t64325 > ((num(get(q2_32408, NM(167), SITE(39676))) * 0.012) + 0.02)); })));
}
// w 105044
Value f4001(double a2_33202, double b_33203, double y02_33204, double y12_33205, Value c2_33206, double z_33207, Value K_33196, Value X_33197, Value e_33199) { if (missing(z_33207)) z_33207 = 0.0; 
return ({ const Value t65498 = K_33196; ({ const Value t65499[] = {add(X_33197, Value(a2_33202)), add(X_33197, Value(b_33203)), Value(y02_33204), Value(y12_33205), Value((num(e_33199) - z_33207)), c2_33206}; invoke(t65498, NM(317), SITE(40602), t65499, uint32_t(6)); }); });
}
// slab2 105408
Value f4053(Value X02_33451, Value X12_33452, double o0_33453, Value o1_33454, Value y_33455, Value c2_33456, double k_33457, Value L3_33314, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { if (missing(k_33457)) k_33457 = 3.0; 
return ({ const Value t66167 = L3_33314; ({ const Value t66168[] = {f4048(X02_33451, Value(o0_33453), y_33455, out9_33315, cache2_33320, sc_33313, S03_33317), f4048(X02_33451, o1_33454, y_33455, out9_33315, cache2_33320, sc_33313, S03_33317), f4048(X12_33452, o1_33454, y_33455, out9_33315, cache2_33320, sc_33313, S03_33317), f4048(X12_33452, Value(o0_33453), y_33455, out9_33315, cache2_33320, sc_33313, S03_33317), c2_33456, Value(k_33457)}; invoke(t66167, NM(1606), SITE(40926), t66168, uint32_t(6)); }); });
}
// s2 106015
Value f4107(double k_33859, double y_33860, Value e_33853, Value dx_33855, double r_33857, Value dz_33856) { 
return listed({({ Value t66771 = element(e_33853, 0.0); add(t66771, Value(((num(dx_33855) * k_33859) * r_33857))); }), add(element(e_33853, 1.0), Value(y_33860)), ({ Value t66772 = element(e_33853, 2.0); add(t66772, Value(((num(dz_33856) * k_33859) * r_33857))); })});
}
// seg2 106056
Value f4113(Value a2_33900, Value b_33901, Value col_33902, Value x_33903, Value y02_33904, double z0_33905, Value y12_33906, double z1_33907, Value L3_33873, Value at14_33874) { 
Value oa_33908 = ({ const Value t66857[] = {a2_33900}; call(x_33903, undefined, t66857, uint32_t(1)); }); Value ob_33909 = ({ const Value t66858[] = {b_33901}; call(x_33903, undefined, t66858, uint32_t(1)); });
(void)({ const Value t66859 = L3_33873; ({ const Value t66860[] = {({ const Value t66861[] = {a2_33900, add(oa_33908, Value(z0_33905)), add(get(a2_33900, NM(186), SITE(41448)), y02_33904)}; call(at14_33874, undefined, t66861, uint32_t(3)); }), ({ const Value t66862[] = {b_33901, add(ob_33909, Value(z0_33905)), add(get(b_33901, NM(186), SITE(41449)), y02_33904)}; call(at14_33874, undefined, t66862, uint32_t(3)); }), ({ const Value t66863[] = {b_33901, add(ob_33909, Value(z1_33907)), add(get(b_33901, NM(186), SITE(41450)), y12_33906)}; call(at14_33874, undefined, t66863, uint32_t(3)); }), ({ const Value t66864[] = {a2_33900, add(oa_33908, Value(z1_33907)), add(get(a2_33900, NM(186), SITE(41451)), y12_33906)}; call(at14_33874, undefined, t66864, uint32_t(3)); }), col_33902, Value(3.0)}; invoke(t66859, NM(1606), SITE(41452), t66860, uint32_t(6)); }); });
return undefined;
}
// split3 108390
Value f4177(Value poly2_34276, Value f3_34277) { 
Value v_34278 = ({ const Value t67260 = poly2_34276; ({ const Value t67261[] = {Value(function(w4178, "", 1, {f3_34277}, 2))}; invoke(t67260, NM(41), SITE(41694), t67261, uint32_t(1)); }); });
if (truthy(({ const Value t67262 = v_34278; ({ const Value t67263[] = {Value(function(w4179, "", 1, {}, 2))}; invoke(t67262, NM(276), SITE(41695), t67263, uint32_t(1)); }); }))) {
return listed({null, poly2_34276});
}
if (truthy(({ const Value t67264 = v_34278; ({ const Value t67265[] = {Value(function(w4180, "", 1, {}, 2))}; invoke(t67264, NM(276), SITE(41696), t67265, uint32_t(1)); }); }))) {
return listed({poly2_34276, null});
}
Value a2_34279 = Value(array()); Value b_34280 = Value(array());
(void)({ const Value t67266 = poly2_34276; ({ const Value t67267[] = {Value(function(w4181, "", 2, {poly2_34276, v_34278, a2_34279, b_34280}, 2))}; invoke(t67266, NM(12), SITE(41697), t67267, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_34279, SITE(41698)), Value(2.0), 1) ? a2_34279 : null), (less(lengthOf(b_34280, SITE(41699)), Value(2.0), 1) ? b_34280 : null)});
}
// l 108454
Value f4199(double least_34389, Value y02_34380, Value y12_34381, Value z_34385, double d_34386, Value trim__34320, Value two6_34306, Value body__34319, Value D9_34314, Value A3_34299, Value high4_34298, Value S37_34297) { 
Value o2_34390 = Value(array());
{ Box* y_34391 = box(y02_34380);
for (bool t67528 = false;; t67528 = true) { if (t67528) { y_34391 = box(y_34391->v); (void)(y_34391->v = add(y_34391->v, Value(0.5)));
 } if (!less(y_34391->v, y12_34381, 0)) break;
(void)({ const Value t67529 = o2_34390; ({ const Value t67530[] = {({ Value t67533 = ({ const Value t67531 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t67532[] = {Value(function(w4200, "", 1, {z_34385, Value(d_34386), Value(reinterpret_cast<uint64_t>(y_34391), 0), A3_34299, high4_34298, S37_34297}, 2))}; invoke(t67531, NM(41), SITE(41833), t67532, uint32_t(1)); }); }); f4192(t67533, f4189(y_34391->v, trim__34320, two6_34306, body__34319), Value(least_34389), D9_34314); })}; invoke(t67529, NM(5), SITE(41834), t67530, uint32_t(1)); }); });
} }
return o2_34390;
}
// function 108570
Value w4214(const Call& c) { (void)c;     Value v_34514 = c[0]; 
return v_34514;
}
// uS 108903
Value f4273(Value x_34808, Value y_34809, double kS_34627, double S37_34619, double sideY_34628, double TT_34621) { 
return listed({Value((((3.0 * kS_34627) + (num(x_34808) * kS_34627)) / S37_34619)), Value((((sideY_34628 - 3.0) - (num(y_34809) * kS_34627)) / TT_34621))});
}
// function 108972
Value w4293(const Call& c) { (void)c;   const double tw_34629 = num(c.fn->held_()[0]); const double kE_34631 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double sideY_34628 = num(c.fn->held_()[3]); const double th_34630 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]);  Value p_34941 = c[0]; 
return ({ Value t68616 = element(p_34941, 0.0); f4274(t68616, element(p_34941, 1.0), Value(0.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// function 109570
Value w4409(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_35498 = c.fn->held_()[0]; const Value v_35499 = c.fn->held_()[1]; const double at14_35503 = num(c.fn->held_()[2]);   
(void)({ const Value t69180[] = {P14_35498, Value((num(element(v_35499, 1.0)) * 0.47)), add(element(v_35499, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3462, undefined, t69180, uint32_t(5)); });
(void)f4387(P14_35498, Value(at14_35503), ({ const Value t69181[] = {element(v_35499, 0.0), element(v_35499, 2.0), Value(0.56)}; call(G.I_3449, undefined, t69181, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// limb5 133787
Value f4525(Value c2_36178, double w_36179, Value x02_36180, Value y02_36181, Value x12_36182, Value y12_36183, Value x2_36184, Value y2_36185, Value tint4_36186, Value fill_36187) { Globals& G = *now_; 
bool thin2_36188 = less(G.Fk_4074, Value(14.0), 0);
(void)({ const Value t70656 = c2_36178; invoke(t70656, NM(141), SITE(43369), nullptr, uint32_t(0)); });
(void)({ const Value t70657 = c2_36178; ({ const Value t70658[] = {x02_36180, y02_36181}; invoke(t70657, NM(148), SITE(43370), t70658, uint32_t(2)); }); });
(void)({ const Value t70659 = c2_36178; ({ const Value t70660[] = {x12_36182, y12_36183}; invoke(t70659, NM(147), SITE(43371), t70660, uint32_t(2)); }); });
(void)({ const Value t70661 = c2_36178; ({ const Value t70662[] = {x2_36184, y2_36185}; invoke(t70661, NM(147), SITE(43372), t70662, uint32_t(2)); }); });
(void)({ const double t70663 = (less(G.Fk_4074, Value(11.0), 0) ? Jmax(1.1, ((w_36179 * num(G.Fk_4074)) + 0.5)) : Jmax((thin2_36188 ? 2.2 : 3.0), ((w_36179 * num(G.Fk_4074)) + 1.7))); set(c2_36178, NM(144), Value(t70663), SITE(43373)); t70663; });
(void)({ const Value t70664 = (less(G.Fk_4074, Value(11.0), 0) ? fill_36187 : tint4_36186); set(c2_36178, NM(140), t70664, SITE(43374)); t70664; });
(void)({ const Value t70665 = c2_36178; invoke(t70665, NM(145), SITE(43375), nullptr, uint32_t(0)); });
if (less(G.Fk_4074, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t70666 = Jmax((thin2_36188 ? 0.7 : 1.0), (w_36179 * num(G.Fk_4074))); set(c2_36178, NM(144), Value(t70666), SITE(43376)); t70666; });
(void)({ const Value t70667 = fill_36187; set(c2_36178, NM(140), t70667, SITE(43377)); t70667; });
(void)({ const Value t70668 = c2_36178; invoke(t70668, NM(145), SITE(43378), nullptr, uint32_t(0)); });
return undefined;
}
// function 137288
Value w4561(const Call& c) { (void)c;     const Value t71269 = listOf(c[0]); Value head6_36448 = element(t71269, 0.0); Value cars7_36449 = element(t71269, 1.0); 
return made(SHAPE(663), {head6_36448, cars7_36449});
}
// function 137288
Value w4562(const Call& c) { (void)c;     Value g2_36450 = c[0]; 
return lengthOf(get(g2_36450, NM(1376), SITE(43738)), SITE(43739));
}
// function 137455
Value w4571(const Call& c) { (void)c;   const Value el2_36484 = c.fn->held_()[0]; const Value i_36485 = c.fn->held_()[1]; const Value o_36486 = c.fn->held_()[2];   
return f4569(el2_36484, i_36485, o_36486);
}
// function 141337
Value w4603(const Call& c) { (void)c;   const Value said_36637 = c.fn->held_()[0];  Value a2_36661 = c[0]; Value b_36662 = c[1]; 
return Value(({ Value t71654 = f4600(a2_36661, said_36637); (num(t71654) - num(f4600(b_36662, said_36637))); }));
}
// function 146263
Value w4633(const Call& c) { (void)c;   const Value id_36863 = c.fn->held_()[0];  Value g_36870 = c[0]; 
return Value(!equal(get(g_36870, NM(912), SITE(44300)), id_36863));
}
// function 146056
Value w4689(const Call& c) { (void)c;   const Value c2_37021 = c.fn->held_()[0];  Value g_37023 = c[0]; 
return Value(({ Value t72381 = get(g_37023, NM(912), SITE(44772)); !equal(t72381, get(c2_37021, NM(1), SITE(44773))); }));
}
// function 146126
Value w4701(const Call& c) { (void)c;     Value x_37060 = c[0]; 
return Value(!equal(x_37060, TX(2642)));
}
// safety 146364
Value f4729(Value s2_37127, Value c2_37128, Value place8_37129, Box* needs2_36771, Box* par_36770, Value K_36733, Box* sec7_36769, Box* GEAR2_36737) { 
Value l_37130 = ({ const Value t72717[] = {s2_37127, ({ Obj* t72718 = object(4); copyInto(t72718, c2_37128); t72718->put(NM(92), place8_37129); t72718->put(NM(1669), get(c2_37128, NM(1669), SITE(45059))); t72718->put(NM(1862), Value(array())); Value{t72718}; }), ({ const Value t72719[] = {place8_37129}; call(par_36770->v, undefined, t72719, uint32_t(1)); }), ({ const Value t72720 = K_36733; ({ const Value t72721[] = {place8_37129}; invoke(t72720, NM(1808), SITE(45060), t72721, uint32_t(1)); }); })}; call(needs2_36771->v, undefined, t72717, uint32_t(4)); });
return (truthy(lengthOf(l_37130, SITE(45063))) ? glue({TX(2853), ({ const Value t72722[] = {({ const Value t72723[] = {place8_37129}; call(par_36770->v, undefined, t72723, uint32_t(1)); })}; call(sec7_36769->v, undefined, t72722, uint32_t(1)); }), TX(2854), ({ const Value t72726 = ({ const Value t72724 = l_37130; ({ const Value t72725[] = {Value(function(w4730, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_36737), 0)}, 2))}; invoke(t72724, NM(41), SITE(45061), t72725, uint32_t(1)); }); }); ({ const Value t72727[] = {TX(2756)}; invoke(t72726, NM(42), SITE(45062), t72727, uint32_t(1)); }); }), TX(2700)}) : TX(26));
}
// function 146429
Value w4734(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_36755 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_36767 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_37137 = c[0]; 
return ({ const Value t72744[] = {glue({TX(2856), get(({ Value t72745 = G.KITS_164; element(t72745, get(e2_37137, NM(117), SITE(45076))); }), NM(122), SITE(45077))}), listed({TX(2857), get(e2_37137, NM(1), SITE(45078))}), made(SHAPE(718), {f4683(e2_37137, round53_36767), glue({(truthy(get(e2_37137, NM(382), SITE(45080))) ? TX(2858) : ({ const Value t72746[] = {({ const Value t72747[] = {get(e2_37137, NM(1866), SITE(45079))}; call(cond2_36755->v, undefined, t72747, uint32_t(1)); })}; call(cap4_36764->v, undefined, t72746, uint32_t(1)); })), TX(2859)})})}; call(ch2_36753->v, undefined, t72744, uint32_t(3)); });
}
// price 146431
Value w4736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37139 = c[0]; 
return Value((equal(({ Value t72750; t72750 = ({ const Value t72751 = get(s2_37139, NM(748), SITE(45087)); if (t72751.none()) goto L72749; get(t72751, NM(117), SITE(45088)); }); L72749: t72750; }), TX(2668)) ? (-num(get(({ Value t72748 = G.DOOMED_165; element(t72748, get(get(get(s2_37139, NM(1875), SITE(45083)), NM(1878), SITE(45084)), NM(117), SITE(45085))); }), NM(457), SITE(45086)))) : 0.0));
}
// function 147520
Value w4754(const Call& c) { (void)c;   const Value l_37223 = c.fn->held_()[0]; const Value x_37225 = c.fn->held_()[1];  Value k2_37233 = c[0]; 
return ({ const bool t72931 = !truthy(element(element(l_37223, k2_37233), 1.0)); t72931 ? Value(t72931) : ({ const Value t72928 = element(l_37223, k2_37233); const Value t72929 = element(t72928, Value(1.0)); ({ const Value t72930[] = {x_37225}; call(t72929, t72928, t72930, uint32_t(1)); }); }); });
}
// function 149583
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37711 = c.fn->held_()[0]; const bool low__37729 = truthy(c.fn->held_()[1]);  Value id_37733 = c[0]; 
return Value((({ Value t74621 = get(element(get(s2_37711, NM(1900), SITE(46769)), id_37733), NM(906), SITE(46770)); less(t74621, ({ const Value t74620[] = {s2_37711}; call(G.stamp2_4502, undefined, t74620, uint32_t(1)); }), 2); }) && !truthy(({ const bool t74624 = low__37729; !t74624 ? Value(t74624) : ({ const Value t74623 = ({ const Value t74622[] = {get(element(G.RIVALS_4455, id_37733), NM(92), SITE(46771))}; call(G.noRoof_4593, undefined, t74622, uint32_t(1)); }); truthy(t74623) ? t74623 : Value(equal(id_37733, TX(2438))); }); }))));
}
// nextRound 149617
Value f4905(Value s2_37745) { Globals& G = *now_; 
Value e_37746 = get(s2_37745, NM(1985), SITE(46783));
if (truthy(({ const Value t74634 = ({ const Value t74633 = get(e_37746, NM(40), SITE(46784)); !truthy(t74633) ? t74633 : Value(!equal(get(e_37746, NM(9), SITE(46785)), TX(3119))); }); !truthy(t74634) ? t74634 : Value(!equal(get(e_37746, NM(9), SITE(46786)), TX(3064))); }))) {
{
(void)({ const Value t74635 = f4910(s2_37745, e_37746, (truthy(get(e_37746, NM(2058), SITE(46788))) ? get(e_37746, NM(2049), SITE(46787)) : TX(2781))); set(e_37746, NM(2050), t74635, SITE(46789)); t74635; });
if (truthy(get(e_37746, NM(2058), SITE(46790)))) {
{
Value k2_37748 = ({ const Value t74641 = ({ const Value t74639 = ({ const Value t74636[] = {s2_37745, ({ const Value t74637 = get(e_37746, NM(2050), SITE(46791)); ({ const Value t74638[] = {Value(function(w4906, "", 2, {}, 2))}; invoke(t74637, NM(41), SITE(46792), t74638, uint32_t(1)); }); })}; call(G.shuffle_4409, undefined, t74636, uint32_t(2)); }); ({ const Value t74640[] = {Value(function(w4907, "", 2, {e_37746}, 2))}; invoke(t74639, NM(21), SITE(46793), t74640, uint32_t(1)); }); }); ({ const Value t74642[] = {Value(function(w4908, "", 1, {e_37746}, 2))}; invoke(t74641, NM(4), SITE(46794), t74642, uint32_t(1)); }); }); Value at14_37749 = ({ const Value t74645 = ({ const Value t74643 = k2_37748; ({ const Value t74644[] = {Value(function(w4909, "", 1, {e_37746}, 2))}; invoke(t74643, NM(332), SITE(46795), t74644, uint32_t(1)); }); }); !t74645.none() ? t74645 : element(k2_37748, 0.0); });
(void)({ const Value t74646 = TX(2781); put(get(e_37746, NM(2050), SITE(46796)), at14_37749, t74646); t74646; });
(void)({ const bool t74647 = false; set(e_37746, NM(2058), Value(t74647), SITE(46797)); t74647; });
}
}
}
}
({ const Value t74648 = e_37746; const Value t74650 = get(t74648, NM(40), SITE(46798)); const double t74651 = (num(t74650) + 1.0); set(t74648, NM(40), Value(t74651), SITE(46799)); t74651; });
Value k_37747 = ({ const Value t74652 = get(e_37746, NM(2050), SITE(46800)); ({ const Value t74653[] = {TX(2781)}; invoke(t74652, NM(334), SITE(46801), t74653, uint32_t(1)); }); });
if (!equal(get(e_37746, NM(9), SITE(46802)), TX(3119))) {
(void)({ const Value t74656 = ({ const Value t74655 = ({ Value t74654 = get(e_37746, NM(2050), SITE(46803)); element(t74654, double(i32(num(k_37747)) ^ i32(1.0))); }); !t74655.none() ? t74655 : null; }); set(e_37746, NM(2049), t74656, SITE(46804)); t74656; });
}
(void)({ const Value t74657 = TX(3202); set(e_37746, NM(1731), t74657, SITE(46805)); t74657; });
(void)({ const Value t74658 = TX(26); set(e_37746, NM(1001), t74658, SITE(46806)); t74658; });
(void)({ const Value t74659 = null; set(e_37746, NM(1851), t74659, SITE(46807)); t74659; });
(void)({ const Value t74663 = ({ const Value t74662 = ({ const Value t74661 = ({ const Value t74660 = null; set(e_37746, NM(1998), t74660, SITE(46808)); t74660; }); set(e_37746, NM(2059), t74661, SITE(46809)); t74661; }); set(e_37746, NM(2060), t74662, SITE(46810)); t74662; }); set(e_37746, NM(2061), t74663, SITE(46811)); t74663; });
(void)({ const Value t74664 = (truthy(get(e_37746, NM(2049), SITE(46812))) ? f4911(s2_37745, e_37746, undefined) : null); set(e_37746, NM(1933), t74664, SITE(46813)); t74664; });
(void)({ const Value t74670 = (truthy(({ const Value t74669 = ({ const Value t74668[] = {get(e_37746, NM(2049), SITE(46818))}; call(G.isRival_4506, undefined, t74668, uint32_t(1)); }); !truthy(t74669) ? t74669 : Value(!truthy(get(e_37746, NM(2057), SITE(46819)))); })) ? ({ const Value t74665 = G.TALE_4633; ({ const Value t74666[] = {s2_37745, get(e_37746, NM(2049), SITE(46814)), TX(563), ({ Value t74667 = get(s2_37745, NM(1900), SITE(46815)); element(t74667, get(e_37746, NM(2049), SITE(46816))); })}; invoke(t74665, NM(193), SITE(46817), t74666, uint32_t(4)); }); }) : TX(26)); set(e_37746, NM(2062), t74670, SITE(46820)); t74670; });
(void)({ const Value t74671 = TX(26); set(e_37746, NM(2063), t74671, SITE(46821)); t74671; });
return undefined;
}
// nextRun 149707
Value f4923(Value s2_37806) { Globals& G = *now_; 
Value e_37807 = get(s2_37806, NM(1985), SITE(47007));
if ((!truthy(e_37807) || !equal(get(e_37807, NM(1731), SITE(47008)), TX(502)))) {
return null;
}
Value car3_37808 = ({ const Value t74831[] = {s2_37806}; call(G.carOf_4586, undefined, t74831, uint32_t(1)); }); Value race_37809 = ({ const bool t74832 = equal(get(e_37807, NM(1001), SITE(47009)), TX(2928)); !t74832 ? Value(t74832) : get(e_37807, NM(2049), SITE(47010)); }); Value t_37810 = (truthy(race_37809) ? get(e_37807, NM(1933), SITE(47011)) : null); double w_37811 = (truthy(({ const Value t74834 = race_37809; !truthy(t74834) ? t74834 : get(e_37807, NM(2003), SITE(47014)); })) ? ({ Value t74833 = get(e_37807, NM(2004), SITE(47012)); Jmax(num(t74833), num(get(t_37810, NM(2004), SITE(47013)))); }) : 0.0);
return ({ Obj* t74835 = object(23); t74835->put(NM(9), get(e_37807, NM(9), SITE(47015))); t74835->put(NM(231), ({ const Value t74836[] = {s2_37806}; call(G.dayOf3_4617, undefined, t74836, uint32_t(1)); })); t74835->put(NM(911), made(SHAPE(784), {({ const Value t74837 = get(e_37807, NM(1431), SITE(47016)); truthy(t74837) ? t74837 : TX(26); }), ({ const Value t74838 = get(e_37807, NM(1716), SITE(47017)); truthy(t74838) ? t74838 : (truthy(get(e_37807, NM(1431), SITE(47021))) ? null : (equal(get(e_37807, NM(9), SITE(47020)), TX(3116)) ? TX(3220) : (equal(get(e_37807, NM(9), SITE(47019)), TX(3142)) ? (equal(get(e_37807, NM(179), SITE(47018)), TX(3167)) ? TX(2009) : TX(3220)) : TX(3221)))); })})); copyInto(t74835, (truthy(({ const Value t74839[] = {s2_37806, e_37807, get(e_37807, NM(1321), SITE(47022))}; call(G.flat8_4496, undefined, t74839, uint32_t(3)); })) ? made(SHAPE(605), {Value(400.0)}) : Value(object()))); t74835->put(NM(891), (((!truthy(get(e_37807, NM(1431), SITE(47025))) && !truthy(get(e_37807, NM(1716), SITE(47026)))) && !truthy(({ const Value t74843 = listed({TX(3116), TX(3142)}); ({ const Value t74844[] = {get(e_37807, NM(9), SITE(47027))}; invoke(t74843, NM(249), SITE(47028), t74844, uint32_t(1)); }); }))) ? ({ const Value t74840 = G.TALE_4633; ({ const Value t74841[] = {s2_37806, made(SHAPE(785), {({ const Value t74842[] = {s2_37806}; call(G.dayOf3_4617, undefined, t74842, uint32_t(1)); }), (truthy(race_37809) ? get(e_37807, NM(2049), SITE(47023)) : TX(26))})}; invoke(t74840, NM(1941), SITE(47024), t74841, uint32_t(2)); }); }) : TX(26))); t74835->put(NM(295), ({ const Value t74845[] = {e_37807}; call(G.skyAt_4583, undefined, t74845, uint32_t(1)); })); t74835->put(NM(2074), Value(!!truthy(get(e_37807, NM(468), SITE(47029))))); t74835->put(NM(1962), Value(({ Value t74849 = ({ const Value t74846[] = {get(car3_37808, NM(92), SITE(47030)), get(e_37807, NM(1321), SITE(47031)), ({ const Value t74847[] = {e_37807}; call(G.groundOf_4492, undefined, t74847, uint32_t(1)); })}; call(G.over19_4491, undefined, t74846, uint32_t(3)); }); (num(t74849) * num(({ const Value t74848[] = {s2_37806, e_37807, get(car3_37808, NM(92), SITE(47032)), get(e_37807, NM(1321), SITE(47033))}; call(G.flatK_4497, undefined, t74848, uint32_t(4)); }))); }))); t74835->put(NM(1001), get(e_37807, NM(1001), SITE(47034))); t74835->put(NM(1321), get(e_37807, NM(1321), SITE(47035))); t74835->put(NM(229), (truthy(get(e_37807, NM(1707), SITE(47036))) ? TX(3222) : TX(649))); t74835->put(NM(912), f4914(s2_37806, car3_37808)); t74835->put(NM(2004), (truthy(({ const Value t74850 = get(e_37807, NM(2003), SITE(47038)); !truthy(t74850) ? t74850 : race_37809; })) ? get(e_37807, NM(2004), SITE(47037)) : null)); t74835->put(NM(401), get(s2_37806, NM(401), SITE(47039))); t74835->put(NM(436), Value(!truthy(lengthOf(get(e_37807, NM(1862), SITE(47040)), SITE(47041))))); t74835->put(NM(2075), Value((truthy(get(e_37807, NM(1306), SITE(47043))) ? (truthy(get(e_37807, NM(2060), SITE(47042))) ? 30.0 : 12.0) : 45.0))); t74835->put(NM(2076), Value(!truthy(get(e_37807, NM(2052), SITE(47044))))); t74835->put(NM(280), f4918(s2_37806)); t74835->put(NM(2003), get(e_37807, NM(2003), SITE(47045))); t74835->put(NM(59), Value(!!truthy(get(e_37807, NM(59), SITE(47046))))); t74835->put(NM(908), get(e_37807, NM(908), SITE(47047))); t74835->put(NM(837), (truthy(race_37809) ? made(SHAPE(786), {({ const Value t74851[] = {Value((truthy(get(e_37807, NM(2003), SITE(47050))) ? (w_37811 - num(get(e_37807, NM(2004), SITE(47048)))) : Jmax(0.0, (-num(get(e_37807, NM(908), SITE(47049)))))))}; call(G.r2_4398, undefined, t74851, uint32_t(1)); }), ({ const Value t74852[] = {Value((truthy(get(e_37807, NM(2003), SITE(47053))) ? (w_37811 - num(get(t_37810, NM(2004), SITE(47051)))) : Jmax(0.0, num(get(e_37807, NM(908), SITE(47052))))))}; call(G.r2_4398, undefined, t74852, uint32_t(1)); })}) : made(SHAPE(786), {Value(0.0), Value(0.0)}))); t74835->put(NM(1933), (truthy(race_37809) ? made(SHAPE(787), {get(e_37807, NM(2049), SITE(47054)), (truthy(get(e_37807, NM(2057), SITE(47057))) ? ({ const Value t74853[] = {get(e_37807, NM(2057), SITE(47055))}; call(G.carName_4418, undefined, t74853, uint32_t(1)); }) : ({ const Value t74854[] = {s2_37806, get(e_37807, NM(2049), SITE(47056))}; call(G.nameOf_4508, undefined, t74854, uint32_t(2)); })), get(t_37810, NM(92), SITE(47058)), get(t_37810, NM(1450), SITE(47059)), get(t_37810, NM(2002), SITE(47060)), get(t_37810, NM(2004), SITE(47061)), (truthy(get(t_37810, NM(2002), SITE(47070))) ? ({ const Value t74855[] = {Value(({ double t74863 = ({ double t74861 = ({ Value t74858 = get(t_37810, NM(2002), SITE(47062)); (num(t74858) / num(({ Value t74857 = get(({ Value t74856 = G.T3_4417; element(t74856, get(t_37810, NM(92), SITE(47063))); }), NM(1807), SITE(47064)); element(t74857, get(e_37807, NM(1321), SITE(47065))); }))); }); (t74861 / num(({ const Value t74859[] = {get(t_37810, NM(92), SITE(47066)), get(e_37807, NM(1321), SITE(47067)), ({ const Value t74860[] = {e_37807}; call(G.groundOf_4492, undefined, t74860, uint32_t(1)); })}; call(G.over19_4491, undefined, t74859, uint32_t(3)); }))); }); (t74863 / num(({ const Value t74862[] = {s2_37806, e_37807, get(t_37810, NM(92), SITE(47068)), get(e_37807, NM(1321), SITE(47069))}; call(G.flatK_4497, undefined, t74862, uint32_t(4)); }))); }))}; call(G.r3_4399, undefined, t74855, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t74835}; });
}
// function 152374
Value w5141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38591 = c[0]; 
return ({ const Value t77227[] = {p2_38591}; call(G.silencer_1360, undefined, t77227, uint32_t(1)); });
}
// function 152720
Value w5167(const Call& c) { (void)c;     Value p2_38706 = c[0]; 
(void)({ const Value t77467 = p2_38706; ({ const Value t77468[] = {TX(3842), TX(3726), TX(3843), Value(0.006)}; invoke(t77467, NM(768), SITE(49186), t77468, uint32_t(4)); }); });
return undefined;
}
// function 152839
Value w5189(const Call& c) { (void)c;   const Value s2_38652 = c.fn->held_()[0];  Value p2_38755 = c[0]; 
(void)({ const Value t77643 = p2_38755; ({ const Value t77644[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t77643, NM(289), SITE(49271), t77644, uint32_t(3)); }); });
{ double r_38756 = 0.0;
for (; (r_38756 < 5.0); (r_38756 = (r_38756 + 1.0))) {
{ double c2_38757 = 0.0;
for (; ({ double t77647 = c2_38757; (t77647 < (6.0 - double(i32(r_38756) & i32(1.0)))); }); (c2_38757 = (c2_38757 + 1.0))) {
if (({ double t77650 = ({ double t77648 = (r_38756 * 6.0); (t77648 + c2_38757); }); (t77650 < (28.0 - num(({ const Value t77649 = get(s2_38652, NM(2020), SITE(49272)); truthy(t77649) ? t77649 : Value(0.0); })))); })) {
(void)({ const Value t77651 = p2_38755; ({ const Value t77652[] = {Value(({ double t77653 = (0.07 + (c2_38757 * 0.122)); (t77653 + (truthy(double(i32(r_38756) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_38756 * 0.105))), Value(0.058), ({ Value t77655 = listed({TX(3908), TX(3909), TX(3910)}); element(t77655, Jmod(({ double t77654 = r_38756; (t77654 + c2_38757); }), 3.0)); }), TX(3911), Value(0.014)}; invoke(t77651, NM(94), SITE(49273), t77652, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 152945
Value w5193(const Call& c) { (void)c;   const Value d_38764 = c.fn->held_()[0];  Value q2_38771 = c[0]; 
return Value(double(i32((num(q2_38771) * (0.2 + (0.8 * num(d_38764))))) | i32(0.0)));
}
// function 153550
Value w5233(const Call& c) { (void)c;     Value q3_38924 = c[0]; 
return listed({get(q3_38924, NM(1), SITE(49449)), q3_38924});
}
// function 153633
Value w5247(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0]; const Value D9_38937 = c.fn->held_()[1];  Value p2_38991 = c[0]; 
(void)({ const Value t78203 = p2_38991; ({ const Value t78204[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t78205[] = {get(D9_38937, NM(1038), SITE(49592))}; call(dim11_38939, undefined, t78205, uint32_t(1)); })}; invoke(t78203, NM(108), SITE(49593), t78204, uint32_t(5)); }); });
(void)({ const Value t78206 = p2_38991; ({ const Value t78207[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t78208[] = {get(D9_38937, NM(1038), SITE(49594))}; call(dim11_38939, undefined, t78208, uint32_t(1)); })}; invoke(t78206, NM(108), SITE(49595), t78207, uint32_t(5)); }); });
return undefined;
}
// plan7 154040
Value f5275(Value i_39060, Value wide4_39061, Value G15_39062, Value q2_39063) { Globals& G = *now_; if (missing(wide4_39061)) wide4_39061 = Value(0.0); if (missing(q2_39063)) q2_39063 = Value(object()); 
if (truthy(({ const Value t78570 = G15_39062; !truthy(t78570) ? t78570 : Value(!truthy(({ const Value t78569[] = {G15_39062}; call(G.fits2_4810, undefined, t78569, uint32_t(1)); }))); }))) {
return f5231(i_39060, wide4_39061, G15_39062, made(SHAPE(858), {TX(3221)}));
}
Value H6_39064 = ({ const Value t78571 = get(q2_39063, NM(426), SITE(49729)); truthy(t78571) ? t78571 : G.NONE7_4812; }); Value A3_39065 = element(G.ART_1168, i_39060); double c2_39066 = (num(({ Value t78572 = get(A3_39065, NM(514), SITE(49730)); add(t78572, get(A3_39065, NM(512), SITE(49731))); })) / 2.0); double h4_39067 = ({ double t78573 = G.HALF6_4809; Jmax(t78573, (num(lengthOf(A3_39065, SITE(49732))) / 2.0)); }); double l_39068 = ((c2_39066 - h4_39067) - 0.22); double r_39069 = ((c2_39066 + h4_39067) + 0.2); Value W8_39070 = Value(array()); Value bench2_39072 = ({ const Value t78574[] = {H6_39064, TX(1797)}; call(G.has7_4814, undefined, t78574, uint32_t(2)); });
(void)f5276(TX(1797), (l_39068 - 1.62), 0.0, TX(2394), made(SHAPE(190), {(truthy(bench2_39072) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_4801, NM(2165), SITE(49733)))}), W8_39070);
double top2_39073 = (truthy(bench2_39072) ? 0.88 : 0.8);
if (truthy(bench2_39072)) {
(void)f5276(TX(3637), (l_39068 - 0.5), 0.88, TX(1797), undefined, W8_39070);
}
(void)f5276(TX(3638), (l_39068 - 1.56), top2_39073, TX(1797), undefined, W8_39070);
(void)f5276(TX(4037), (l_39068 - 1.14), top2_39073, TX(1797), made(SHAPE(190), {listed({Value(0.3), Value(0.06)})}), W8_39070);
(void)f5276(TX(1072), (l_39068 - 0.74), top2_39073, TX(1797), made(SHAPE(190), {listed({Value(0.16), Value(0.09)})}), W8_39070);
(void)f5276(TX(4038), (l_39068 - 1.6), 1.24, TX(1069), made(SHAPE(190), {listed({Value(1.25), Value(0.78)})}), W8_39070);
(void)f5276(TX(3642), (c2_39066 - 2.0), 1.4, TX(1069), made(SHAPE(190), {listed({Value(0.92), Value(0.72)})}), W8_39070);
(void)f5276(TX(3643), (c2_39066 - 0.94), 1.42, TX(1069), made(SHAPE(190), {listed({Value(0.4), Value(0.59)})}), W8_39070);
(void)f5276(TX(138), (c2_39066 - 0.34), 1.9, TX(1069), made(SHAPE(190), {listed({Value(1.7), Value(0.03)})}), W8_39070);
(void)({ const Value t78577 = ({ const Value t78575 = get(H6_39064, NM(1345), SITE(49734)); ({ const Value t78576[] = {Value((-2.0))}; invoke(t78575, NM(197), SITE(49735), t78576, uint32_t(1)); }); }); ({ const Value t78578[] = {Value(function(w5277, "", 2, {Value(c2_39066), W8_39070}, 2))}; invoke(t78577, NM(12), SITE(49736), t78578, uint32_t(1)); }); });
{ double n3_39083 = 0.0;
for (; ({ double t78580 = n3_39083; (t78580 < Jmin(5.0, num(get(H6_39064, NM(1987), SITE(49737))))); }); (n3_39083 = (n3_39083 + 1.0))) {
(void)({ Value t78581 = add(TX(614), Value(n3_39083)); double t78582 = ((c2_39066 + 1.12) - (n3_39083 * 0.15)); f5276(t78581, t78582, 1.93, TX(138), made(SHAPE(190), {listed({Value(0.13), Value(0.24)})}), W8_39070); });
} }
(void)f5276(TX(3651), (c2_39066 - 0.34), 1.36, TX(1069), made(SHAPE(190), {listed({Value(1.7), Value(0.03)})}), W8_39070);
(void)f5276(TX(4039), (c2_39066 - 0.3), 1.39, TX(3651), made(SHAPE(190), {listed({Value(0.62), Value(0.2)})}), W8_39070);
if (truthy(get(get(H6_39064, NM(57), SITE(49738)), NM(1028), SITE(49739)))) {
(void)f5276(TX(2589), (c2_39066 + 0.42), 1.39, TX(3651), made(SHAPE(190), {listed({Value(0.3), Value(0.26)})}), W8_39070);
}
(void)f5276(TX(3801), (c2_39066 + 0.8), 1.39, TX(3651), made(SHAPE(190), {listed({Value(0.46), Value(0.15)})}), W8_39070);
(void)f5276(TX(4040), (c2_39066 + 1.52), 1.72, TX(1069), made(SHAPE(190), {listed({Value(0.42), Value(0.24)})}), W8_39070);
if (truthy(get(H6_39064, NM(994), SITE(49740)))) {
(void)f5276(TX(2647), (c2_39066 + 1.56), 1.2, TX(1069), made(SHAPE(190), {listed({Value(0.3), Value(0.4)})}), W8_39070);
}
(void)f5276(TX(4041), (r_39069 + 0.04), 0.0, TX(2394), undefined, W8_39070);
(void)f5276(TX(4042), (r_39069 + 0.1), 0.85, TX(4041), made(SHAPE(190), {listed({Value(0.2), Value(0.26)})}), W8_39070);
(void)f5276(TX(4043), (r_39069 + 0.14), 1.42, TX(1069), undefined, W8_39070);
(void)f5276(TX(630), (r_39069 + 0.76), 0.0, TX(2394), undefined, W8_39070);
(void)f5276(TX(4044), (r_39069 + 0.92), 2.24, TX(1069), made(SHAPE(190), {listed({Value(0.14), Value(0.06)})}), W8_39070);
if (truthy(get(get(H6_39064, NM(57), SITE(49741)), NM(2166), SITE(49742)))) {
(void)f5276(TX(2933), (r_39069 + 0.8), 1.44, TX(1069), made(SHAPE(190), {listed({Value(0.42), Value(0.32)})}), W8_39070);
}
if (truthy(lengthOf(get(H6_39064, NM(1920), SITE(49743)), SITE(49744)))) {
(void)f5276(TX(16), (r_39069 + 1.38), 0.0, TX(2394), made(SHAPE(817), {TX(4045)}), W8_39070);
} else {
if (truthy(({ const Value t78583[] = {H6_39064, TX(3756)}; call(G.has7_4814, undefined, t78583, uint32_t(2)); }))) {
(void)f5276(TX(3756), (r_39069 + 1.42), 0.0, TX(2394), undefined, W8_39070);
} else {
(void)f5276(TX(4046), (r_39069 + 1.42), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.5), Value(0.9)})}), W8_39070);
}
}
(void)f5276(TX(903), (r_39069 + 1.46), 1.06, TX(1069), made(SHAPE(190), {listed({Value(0.56), Value(1.1)})}), W8_39070);
if (less(wide4_39061, Value(0.9), 1)) {
(void)f5276(TX(1116), (l_39068 - 2.12), 0.0, TX(2394), undefined, W8_39070);
}
if (truthy(({ const Value t78586 = ({ const bool t78585 = less(wide4_39061, Value(0.75), 1); !t78585 ? Value(t78585) : ({ const Value t78584[] = {H6_39064, TX(3756)}; call(G.has7_4814, undefined, t78584, uint32_t(2)); }); }); !truthy(t78586) ? t78586 : lengthOf(get(H6_39064, NM(1920), SITE(49745)), SITE(49746)); }))) {
(void)f5276(TX(3756), (r_39069 + 2.3), 0.0, TX(2394), undefined, W8_39070);
}
if (truthy(({ const Value t78587[] = {H6_39064, TX(4047)}; call(G.has7_4814, undefined, t78587, uint32_t(2)); }))) {
(void)f5276(TX(3636), (l_39068 - 1.42), 0.155, TX(1797), undefined, W8_39070);
}
return made(SHAPE(859), {W8_39070, ({ const Value t78588 = global(NM(2), SITE(49747)); ({ const Value t78589[] = {({ const Value t78590 = W8_39070; ({ const Value t78591[] = {Value(function(w5278, "", 1, {}, 2))}; invoke(t78590, NM(41), SITE(49748), t78591, uint32_t(1)); }); })}; invoke(t78588, NM(1066), SITE(49749), t78589, uint32_t(1)); }); }), Value(l_39068), Value(r_39069), Value(c2_39066), Value((l_39068 - 0.62)), Value((l_39068 - 0.06)), H6_39064, Value(top2_39073), Value((c2_39066 + 0.15)), Value((r_39069 + 0.34)), Value(1.0)});
}
Value w5275(const Call& c) { (void)c;  return Value(f5275(c[0], c[1], c[2], c[3])); }
// function 155579
Value w5374(const Call& c) { (void)c;     Value p2_39342 = c[0]; 
return f5355(p2_39342, undefined);
}
// pushed 155645
Value f5395(Value c2_39375, Value d_39376) { Globals& G = *now_; 
const Value t79599 = c2_39375; needObject(t79599); Value P14_39377 = get(t79599, NM(614), SITE(50268)); Value G15_39378 = get(t79599, NM(404), SITE(50269)); double t1_39379 = 6.2; double run9_39380 = (({ Value t79600 = add(get(P14_39377, NM(110), SITE(50270)), Value(2.0)); (num(t79600) - (num(get(P14_39377, NM(37), SITE(50271))) - 0.4)); }) + 1.2); Value w_39382 = ({ const Value t79601[] = {G15_39378}; call(G.screen4_4868, undefined, t79601, uint32_t(1)); }); Value r_39383 = ({ const Value t79602[] = {TX(2675), Value((num(get(G15_39378, NM(514), SITE(50272))) - 0.28)), made(SHAPE(242), {Value(0.0)})}; construct(G.Way2_4691, t79602, uint32_t(3)); }); Value z_39384 = ({ const Value t79603[] = {TX(2694), Value((num(get(G15_39378, NM(514), SITE(50273))) - 0.62)), Value(object())}; construct(G.Way2_4691, t79603, uint32_t(3)); });
for (Walk t79604(listed({listed({r_39383, Value(0.0)}), listed({z_39384, Value(0.02)})})); t79604.next();) { const Value t79605 = listOf(t79604.now()); Value m3_39389 = element(t79605, 0.0); Value a2_39390 = element(t79605, 1.0);
(void)({ const Value t79606 = add(Value((t1_39379 + 0.3)), a2_39390); set(m3_39389, NM(104), t79606, SITE(50274)); t79606; });
}
(void)({ const Value t79607 = listed({listed({Value(0.0), Value((num(get(G15_39378, NM(514), SITE(50275))) - 0.28)), TX(1138)})}); set(r_39383, NM(117), t79607, SITE(50276)); t79607; });
(void)({ const Value t79608 = listed({listed({Value(0.0), Value((num(get(G15_39378, NM(514), SITE(50277))) - 0.62)), TX(1138)})}); set(z_39384, NM(117), t79608, SITE(50278)); t79608; });
(void)({ const Value t79611 = ({ const Value t79609 = r_39383; ({ const Value t79610[] = {add(element(w_39382, 0.0), Value(0.5)), Value(1.1)}; invoke(t79609, NM(900), SITE(50279), t79610, uint32_t(2)); }); }); ({ const Value t79612[] = {Value((-1.0))}; invoke(t79611, NM(625), SITE(50280), t79612, uint32_t(1)); }); });
Value t2_39385 = get(r_39383, NM(104), SITE(50281));
(void)({ const Value t79617 = ({ const Value t79615 = ({ const Value t79613 = r_39383; ({ const Value t79614[] = {TX(3938), Value(1.4)}; invoke(t79613, NM(904), SITE(50282), t79614, uint32_t(2)); }); }); ({ const Value t79616[] = {Value((num(get(P14_39377, NM(37), SITE(50283))) - 0.6)), Value(1.5)}; invoke(t79615, NM(900), SITE(50284), t79616, uint32_t(2)); }); }); ({ const Value t79618[] = {Value(1.0)}; invoke(t79617, NM(65), SITE(50285), t79618, uint32_t(1)); }); });
(void)({ const Value t79623 = ({ const Value t79621 = ({ const Value t79619 = z_39384; ({ const Value t79620[] = {TX(673), Value(2.4)}; invoke(t79619, NM(904), SITE(50286), t79620, uint32_t(2)); }); }); ({ const Value t79622[] = {Value((num(get(P14_39377, NM(168), SITE(50287))) - 0.78)), Value(0.7)}; invoke(t79621, NM(900), SITE(50288), t79622, uint32_t(2)); }); }); ({ const Value t79624[] = {Value((-1.0))}; invoke(t79623, NM(625), SITE(50289), t79624, uint32_t(1)); }); });
Value bang_39386 = get(z_39384, NM(104), SITE(50290));
(void)({ const Value t79629 = ({ const Value t79627 = ({ const Value t79625 = z_39384; ({ const Value t79626[] = {TX(941), Value(0.7)}; invoke(t79625, NM(904), SITE(50291), t79626, uint32_t(2)); }); }); ({ const Value t79628[] = {Value((num(get(P14_39377, NM(37), SITE(50292))) - 0.8)), Value(1.7)}; invoke(t79627, NM(900), SITE(50293), t79628, uint32_t(2)); }); }); ({ const Value t79630[] = {Value(1.0)}; invoke(t79629, NM(65), SITE(50294), t79630, uint32_t(1)); }); });
Value len_39387 = add(({ const Value t79631[] = {r_39383, z_39384}; call(G.longest_4692, undefined, t79631, uint32_t(2)); }), Value(0.3));
return made(SHAPE(867), {len_39387, listed({TX(4230), TX(4231)}), Value(function(w5397, "view", 1, {Value(t1_39379), P14_39377}, 2)), listed({listed({Value(1.4), TX(2694), TX(4230)}), listed({Value(4.6), TX(2675), TX(4232)}), listed({add(t2_39385, Value(1.5)), TX(2694), TX(4231)})}), listed({listed({Value(0.0), TX(4233), Value((-4.0)), Value(0.4), Value(t1_39379)}), listed({add(t2_39385, Value(0.7)), TX(684), Value((-2.0))}), listed({bang_39386, TX(4234), Value(0.0), Value(0.1)}), listed({add(bang_39386, Value(0.9)), TX(4235), Value(4.0), Value(0.9)})}), Value(function(w5398, "at", 1, {Value(t1_39379), z_39384, r_39383, G15_39378, t2_39385, w_39382, d_39376, P14_39377, Value(run9_39380)}, 0))});
}
// x 155887
double f5456(Value t_39594) { Globals& G = *now_; 
return ((-9.0) * ({ double t79912 = (1.0 - (num(({ const Value t79910[] = {Value(Jmin(1.0, (num(t_39594) / 4.4)))}; call(G.ease17_4847, undefined, t79910, uint32_t(1)); })) * 0.2)); (t79912 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t79911[] = {Value((num(t_39594) / 4.4))}; call(G.clamp38_4846, undefined, t79911, uint32_t(1)); }))), 2.0)))); }));
}
// function 155956
Value w5487(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39672 = c[0]; 
return ({ const Value t80061[] = {p2_39672, Value(0.44)}; call(G.sack_1419, undefined, t80061, uint32_t(2)); });
}
// function 155981
Value w5495(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39679 = c.fn->held_()[0]; const Value t_39689 = c.fn->held_()[1]; const double hit2_39681 = num(c.fn->held_()[2]);  Value p_39697 = c[0]; 
return ({ const Value t80109[] = {p_39697, get(P14_39679, NM(317), SITE(50666)), f5491(t_39689, hit2_39681), Value(0.0)}; call(G.mesh_1421, undefined, t80109, uint32_t(4)); });
}
// function 156548
Value w5620(const Call& c) { (void)c;   const Value t_40175 = c.fn->held_()[0];  Value p2_40181 = c[0]; 
(void)({ const Value t80999 = p2_40181; ({ const Value t81000[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t81001 = p2_40181; ({ const Value t81002[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4371)}), listed({Value(0.6), TX(1718)}), listed({Value(1.0), TX(4372)})}; invoke(t81001, NM(201), SITE(51191), t81002, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t80999, NM(108), SITE(51192), t81000, uint32_t(7)); }); });
(void)({ const Value t81003 = p2_40181; ({ const Value t81004[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3694)}; invoke(t81003, NM(108), SITE(51193), t81004, uint32_t(5)); }); });
if (less(t_40175, Value(2.2), 1)) {
(void)({ const Value t81005 = p2_40181; ({ const Value t81006[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3635), Value(0.025)}; invoke(t81005, NM(168), SITE(51194), t81006, uint32_t(3)); }); });
}
return undefined;
}
// fx 156632
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_40228 = c.fn->held_()[0]; const Value wux_40230 = c.fn->held_()[1]; const Value wy_40225 = c.fn->held_()[2]; const Value t_40227 = c.fn->held_()[3]; const Value gr_40232 = c.fn->held_()[4]; const Value gx_40233 = c.fn->held_()[5];  Value x_40236 = c[0]; Value V3_40237 = c[1]; Value X_40238 = c[2]; 
if (truthy(arc2_40228)) {
(void)({ const Value t81093[] = {x_40236, ({ const Value t81094[] = {wux_40230}; call(X_40238, undefined, t81094, uint32_t(1)); }), Value(({ Value t81095 = get(V3_40237, NM(33), SITE(51247)); (num(t81095) - (num(wy_40225) * num(get(V3_40237, NM(117), SITE(51248))))); })), get(V3_40237, NM(117), SITE(51249)), t_40227, Value(22.0), Value(0.7)}; call(G.sparks2_4670, undefined, t81093, uint32_t(7)); });
}
if (truthy(gr_40232)) {
(void)({ const Value t81096[] = {x_40236, ({ const Value t81097[] = {gx_40233}; call(X_40238, undefined, t81097, uint32_t(1)); }), Value(({ Value t81099 = get(V3_40237, NM(33), SITE(51250)); (num(t81099) - ({ Value t81098 = add(wy_40225, Value(0.045)); (num(t81098) * num(get(V3_40237, NM(117), SITE(51251)))); })); })), get(V3_40237, NM(117), SITE(51252)), t_40227, wy_40225}; call(G.stream5_4920, undefined, t81096, uint32_t(6)); });
}
return undefined;
}
// view 156653
Value w5639(const Call& c) { (void)c;   const Value near13_40257 = c.fn->held_()[0]; const Value all6_40258 = c.fn->held_()[1];  Value t_40259 = c[0]; 
double u_40260 = (less(t_40259, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t81123 = near13_40257; ({ const Value t81124[] = {Value(function(w5640, "", 2, {all6_40258, Value(u_40260)}, 2))}; invoke(t81123, NM(41), SITE(51283), t81124, uint32_t(1)); }); });
}
// function 157716
Value w5673(const Call& c) { (void)c;   const Value st4_40416 = c.fn->held_()[0]; const Value q2_40418 = c.fn->held_()[1]; const Value id_40417 = c.fn->held_()[2];   
return ({ const bool t81399 = equal(get(st4_40416, NM(1989), SITE(51432)), q2_40418); !t81399 ? Value(t81399) : f5672(0.0, id_40417, st4_40416, q2_40418); });
}
// haggle 159144
Value f5691(Value c2_40517, Value d_40518) { Globals& G = *now_; 
const Value t81597 = c2_40517; needObject(t81597); Value P14_40519 = get(t81597, NM(614), SITE(51609)); Value G15_40520 = get(t81597, NM(404), SITE(51610)); Value q2_40521 = ({ Value t81598 = G.SELLERS_5002; element(t81598, get(d_40518, NM(80), SITE(51611))); }); Value a2_40522 = ({ const Value t81599[] = {P14_40519}; call(G.spot4_5004, undefined, t81599, uint32_t(1)); }); double say5_40523 = 2.6; bool shut3_40524 = equal(get(d_40518, NM(65), SITE(51612)), TX(4414)); double len_40525 = (shut3_40524 ? 9.6 : (equal(get(d_40518, NM(65), SITE(51613)), TX(4415)) ? 7.6 : 6.4)); Value door4_40526 = add(get(P14_40519, NM(110), SITE(51614)), Value(0.1)); Value line8_40527 = ({ Value t81600 = made(SHAPE(985), {TX(4416), TX(4417), TX(4418), TX(4419)}); element(t81600, get(d_40518, NM(65), SITE(51615))); }); Value s2_40528 = ({ const Value t81601[] = {get(q2_40521, NM(891), SITE(51616)), add(a2_40522, Value(1.0))}; construct(G.Way2_4691, t81601, uint32_t(2)); });
(void)({ const Value t81604 = ({ const Value t81602 = s2_40528; ({ const Value t81603[] = {Value((-1.0))}; invoke(t81602, NM(625), SITE(51617), t81603, uint32_t(1)); }); }); ({ const Value t81605[] = {TX(932), Value(say5_40523)}; invoke(t81604, NM(904), SITE(51618), t81605, uint32_t(2)); }); });
if (shut3_40524) {
(void)({ const Value t81610 = ({ const Value t81608 = ({ const Value t81606 = s2_40528; ({ const Value t81607[] = {TX(460), Value(0.9)}; invoke(t81606, NM(904), SITE(51619), t81607, uint32_t(2)); }); }); ({ const Value t81609[] = {door4_40526, Value(1.7)}; invoke(t81608, NM(900), SITE(51620), t81609, uint32_t(2)); }); }); ({ const Value t81611[] = {Value(1.0)}; invoke(t81610, NM(65), SITE(51621), t81611, uint32_t(1)); }); });
} else {
(void)({ const Value t81614 = ({ const Value t81612 = s2_40528; ({ const Value t81613[] = {(equal(get(d_40518, NM(65), SITE(51623)), TX(4420)) ? TX(783) : (equal(get(d_40518, NM(65), SITE(51622)), TX(4415)) ? TX(726) : TX(932))), Value(9.0), (equal(get(d_40518, NM(65), SITE(51624)), TX(4415)) ? made(SHAPE(98), {TX(49)}) : Value(object()))}; invoke(t81612, NM(904), SITE(51625), t81613, uint32_t(3)); }); }); invoke(t81614, NM(65), SITE(51626), nullptr, uint32_t(0)); });
}
Value in__40529 = get(s2_40528, NM(104), SITE(51627)); Value y_40530 = G.man_6498;
return made(SHAPE(900), {Value(len_40525), ({ const Value t81615[] = {P14_40519, G15_40520}; call(G.look5_5005, undefined, t81615, uint32_t(2)); }), listed({listed({Value((shut3_40524 ? (say5_40523 + 0.1) : say5_40523)), get(q2_40521, NM(891), SITE(51628)), line8_40527})}), ({ Arr* t81616 = array(2); t81616->push(listed({Value(0.1), TX(4255), Value(0.0), Value(0.5), Value(len_40525)})); spread(t81616, (shut3_40524 ? listed({listed({add(in__40529, Value(1.88)), TX(1043), Value(0.0), Value(0.5)}), listed({add(in__40529, Value(2.64)), TX(139), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t81616}; }), Value(function(w5692, "at", 1, {y_40530, a2_40522, Value(say5_40523), d_40518, Value(shut3_40524), in__40529, q2_40521, c2_40517, G15_40520, s2_40528, P14_40519}, 0))});
}
// crease 163733
Value f5791(double x_40947, Value y_40948, Value p_40930) { 
return ({ const Value t82412 = p_40930; ({ const Value t82413[] = {listed({listed({Value(x_40947), Value((num(y_40948) - 0.006))}), listed({Value((x_40947 + 0.004)), add(y_40948, Value(0.006))})}), TX(4560), Value(0.0022)}; invoke(t82412, NM(168), SITE(52269), t82413, uint32_t(3)); }); });
}
// sets 167163
Value f5820() { Globals& G = *now_; 
(void)({ Value t82686 = G.strip4_5324; ({ const Value t82685 = get(get(G.S36_5332, NM(2279), SITE(52512)), NM(2281), SITE(52513)); set(t82686, NM(2281), t82685, SITE(52514)); t82685; }); });
Value mic_41027 = (truthy(({ const bool t82692 = G.afoot_5343; t82692 ? Value(t82692) : ({ const bool t82691 = equal(get(G.S36_5332, NM(705), SITE(52516)), Value(2.0)); !t82691 ? Value(t82691) : ({ Value t82688; t82688 = ({ const Value t82690 = ({ Value t82689 = G.ART_1168; element(t82689, get(G.S36_5332, NM(92), SITE(52517))); }); if (t82690.none()) goto L82687; get(t82690, NM(2282), SITE(52518)); }); L82687: t82688; }); }); })) ? Value(0.0) : get(G.S36_5332, NM(705), SITE(52515)));
(void)({ const Value t82693 = G.voice2_4956; ({ const Value t82694[] = {made(SHAPE(1031), {get(get(G.S36_5332, NM(562), SITE(52519)), NM(337), SITE(52520)), Value((num(get(G.S36_5332, NM(2284), SITE(52521))) / 0.9))})}; invoke(t82693, NM(162), SITE(52522), t82694, uint32_t(1)); }); });
(void)({ const Value t82695 = G.station4_5316; ({ const Value t82696[] = {made(SHAPE(1032), {get(get(G.S36_5332, NM(562), SITE(52523)), NM(2285), SITE(52524)), get(get(G.S36_5332, NM(562), SITE(52525)), NM(101), SITE(52526)), Value((num(get(G.S36_5332, NM(2284), SITE(52527))) / 0.9)), mic_41027})}; invoke(t82695, NM(162), SITE(52528), t82696, uint32_t(1)); }); });
(void)({ const Value t82697 = G.radio2_5317; ({ const Value t82698[] = {made(SHAPE(1033), {get(get(G.S36_5332, NM(562), SITE(52529)), NM(2286), SITE(52530)), Value((num(get(G.S36_5332, NM(2284), SITE(52531))) / 0.9)), (truthy(({ const bool t82703 = equal(mic_41027, Value(2.0)); !t82703 ? Value(t82703) : ({ Value t82700; t82700 = ({ const Value t82702 = ({ Value t82701 = G.ART_1168; element(t82701, get(G.S36_5332, NM(92), SITE(52532))); }); if (t82702.none()) goto L82699; get(t82702, NM(350), SITE(52533)); }); L82699: t82700; }); })) ? Value(3.0) : mic_41027)})}; invoke(t82697, NM(162), SITE(52534), t82698, uint32_t(1)); }); });
(void)({ const Value t82704 = G.stand7_5315; ({ const Value t82705[] = {made(SHAPE(1034), {Value((({ Value t82706 = get(get(G.S36_5332, NM(562), SITE(52535)), NM(1662), SITE(52536)); (num(t82706) * num(get(G.S36_5332, NM(2284), SITE(52537)))); }) / 0.9)), get(get(G.S36_5332, NM(2233), SITE(52538)), NM(1662), SITE(52539)), mic_41027})}; invoke(t82704, NM(162), SITE(52540), t82705, uint32_t(1)); }); });
(void)({ Value t82708 = G.pa_5314; ({ const bool t82707 = equal(get(get(G.S36_5332, NM(562), SITE(52541)), NM(2287), SITE(52542)), Value(0.0)); set(t82708, NM(835), Value(t82707), SITE(52543)); t82707; }); });
(void)({ const Value t82717 = ({ Arr* t82709 = array(24); spread(t82709, ({ const Value t82710[] = {call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.toSim_3825, undefined, t82710, uint32_t(1)); })); spread(t82709, (truthy(({ const bool t82711 = equal(get(G.S36_5332, NM(1001), SITE(52544)), TX(2686)); !t82711 ? Value(t82711) : get(G.S36_5332, NM(401), SITE(52545)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t82709->push(listed({Value(39.0), get(G.S36_5332, NM(1707), SITE(52546))})); t82709->push(listed({Value(26.0), get(get(G.S36_5332, NM(562), SITE(52547)), NM(74), SITE(52548))})); t82709->push(listed({Value(27.0), get(get(G.S36_5332, NM(562), SITE(52549)), NM(2288), SITE(52550))})); t82709->push(listed({Value(15.0), get(get(G.S36_5332, NM(562), SITE(52551)), NM(1732), SITE(52552))})); t82709->push(listed({Value(18.0), get(get(G.S36_5332, NM(562), SITE(52553)), NM(1669), SITE(52554))})); t82709->push(listed({Value(25.0), Value(((equal(get(G.S36_5332, NM(1001), SITE(52557)), TX(2186)) || G.airless_5344) ? 0.0 : ({ Value t82712 = get(get(G.S36_5332, NM(562), SITE(52555)), NM(245), SITE(52556)); (num(t82712) * num(G.thin_5345)); })))})); t82709->push(listed({Value(45.0), (equal(get(G.S36_5332, NM(1001), SITE(52560)), TX(2186)) ? Value(0.0) : get(get(G.S36_5332, NM(562), SITE(52558)), NM(391), SITE(52559)))})); t82709->push(listed({Value(84.0), Value(equal(get(G.S36_5332, NM(1001), SITE(52561)), TX(2186)))})); t82709->push(listed({Value(85.0), get(get(G.S36_5332, NM(562), SITE(52562)), NM(391), SITE(52563))})); t82709->push(listed({Value(80.0), get(get(G.S36_5332, NM(562), SITE(52564)), NM(57), SITE(52565))})); t82709->push(listed({Value(81.0), get(get(G.S36_5332, NM(562), SITE(52566)), NM(57), SITE(52567))})); t82709->push(listed({Value(82.0), get(get(G.S36_5332, NM(562), SITE(52568)), NM(766), SITE(52569))})); t82709->push(listed({Value(98.0), (equal(get(G.S36_5332, NM(1001), SITE(52572)), TX(2186)) ? Value(0.0) : get(get(G.S36_5332, NM(562), SITE(52570)), NM(101), SITE(52571)))})); t82709->push(listed({Value(79.0), Value((G.airless_5344 ? 0.0 : ({ Value t82713 = get(get(G.S36_5332, NM(562), SITE(52573)), NM(396), SITE(52574)); (num(t82713) * num(G.thin_5345)); })))})); t82709->push(listed({Value(87.0), Value(G.aside5_5342)})); t82709->push(listed({Value(78.0), get(get(G.S36_5332, NM(562), SITE(52575)), NM(2099), SITE(52576))})); t82709->push(listed({Value(21.0), (truthy(({ const Value t82715 = ({ const Value t82714 = call(G.racing_5353, undefined, nullptr, uint32_t(0)); !truthy(t82714) ? t82714 : get(get(G.S36_5332, NM(2233), SITE(52579)), NM(1662), SITE(52580)); }); !truthy(t82715) ? t82715 : Value(!truthy(get(G.stand7_5315, NM(1826), SITE(52581)))); })) ? get(get(G.S36_5332, NM(562), SITE(52577)), NM(1662), SITE(52578)) : Value(0.0))})); t82709->push(listed({Value(22.0), (truthy(call(G.racing_5353, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5332, NM(562), SITE(52582)), NM(2287), SITE(52583)) : Value(0.0))})); t82709->push(listed({Value(4.0), (truthy(({ const bool t82716 = G.afoot_5343; t82716 ? Value(t82716) : get(G.host3_5313, NM(1260), SITE(52585)); })) ? Value(0.0) : get(G.S36_5332, NM(705), SITE(52584)))})); t82709->push(listed({Value(5.0), get(G.S36_5332, NM(2284), SITE(52586))})); t82709->push(listed({Value(2.0), Value((truthy(get(G.S36_5332, NM(2276), SITE(52587))) ? 1.0 : 0.0))})); t82709->push(listed({Value(12.0), get(get(get(G.S36_5332, NM(912), SITE(52588)), NM(2066), SITE(52589)), NM(2001), SITE(52590))})); Value{t82709}; }); ({ const Value t82718[] = {Value(function(w5821, "", 1, {}, 2))}; invoke(t82717, NM(12), SITE(52591), t82718, uint32_t(1)); }); });
return undefined;
}
Value w5820(const Call& c) { (void)c;  return Value(f5820()); }
// text 169114
Value f5875(Value el2_41174, Value s2_41175) { 
if (!equal(get(get(el2_41174, NM(2316), SITE(53342)), NM(64), SITE(53343)), s2_41175)) {
{
(void)({ const Value t83463 = s2_41175; set(get(el2_41174, NM(2316), SITE(53344)), NM(64), t83463, SITE(53345)); t83463; });
(void)({ const Value t83464 = s2_41175; set(el2_41174, NM(2267), t83464, SITE(53346)); t83464; });
(void)({ const Value t83465 = el2_41174; ({ const Value t83466[] = {({ const Value t83467 = global(NM(31), SITE(53347)); ({ const Value t83468[] = {TX(2371)}; invoke(t83467, NM(604), SITE(53348), t83468, uint32_t(1)); }); })}; invoke(t83465, NM(2301), SITE(53349), t83466, uint32_t(1)); }); });
}
}
return undefined;
}
// function 3524
Value w6266(const Call& c) { (void)c;     Value q2_43204 = c[0]; 
return listed({element(q2_43204, 0.0), element(q2_43204, 1.0), add(element(q2_43204, 5.0), Value(2.0))});
}
// function 3799
Value w6291(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43385 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43390 = c.fn->held_()[3]; const Value hub2_43391 = c.fn->held_()[4];  Value f3_43392 = c[0]; Value i_43393 = c[1]; 
const Value t89317 = listOf(element(get(self, NM(1136), SITE(57950)), i_43393)); Value X_43394 = element(t89317, 0.0); Value y_43395 = element(t89317, 1.0); Value d_43396 = element(t89317, 2.0);
(void)({ const Value t89318 = p_43385; ({ const Value t89319[] = {X_43394, y_43395, ({ const Value t89320[] = {Value((num(d_43396) * ((-52.0) + (80.0 * num(({ const Value t89321[] = {f3_43392, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89321, uint32_t(3)); }))))))}; call(clk2_42348, undefined, t89320, uint32_t(1)); }), TX(5076), Value(17.0), Value(2.0), N8_43390, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89318, NM(527), SITE(57951), t89319, uint32_t(9)); }); });
(void)({ const Value t89322 = p_43385; ({ const Value t89323[] = {X_43394, y_43395, Value(4.4), hub2_43391}; invoke(t89322, NM(215), SITE(57952), t89323, uint32_t(4)); }); });
(void)({ const Value t89324 = p_43385; ({ const Value t89325[] = {X_43394, y_43395, Value(4.4), Value(0.7), TX(5570)}; invoke(t89324, NM(313), SITE(57953), t89325, uint32_t(5)); }); });
return undefined;
}
// major 6004
Value w6440(const Call& c) { (void)c;     Value r_44315 = c[0]; 
return Value((less(r_44315, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 6645
Value w6500(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44595 = c.fn->held_()[0]; const Value S37_44596 = c.fn->held_()[1];  Value i_44601 = c[0]; Value f3_44602 = c[1]; 
(void)({ const Value t92568 = self; ({ const Value t92569[] = {p_44595, Value((-1.0)), f3_44602, (({ double t92570 = (num(f3_44602) * num(get(S37_44596, NM(260), SITE(59995)))); less(Value(t92570), get(S37_44596, NM(1080), SITE(59996)), 3); }) ? TX(6073) : TX(6074))}; invoke(t92568, NM(1582), SITE(59997), t92569, uint32_t(4)); }); });
return undefined;
}
// back 6750
Value w6516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44660 = c[0]; Value S37_44661 = c[1]; 
(void)({ const Value t92691 = p_44660; ({ const Value t92692[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5266), TX(5905), Value(1.4)}; invoke(t92691, NM(250), SITE(60084), t92692, uint32_t(5)); }); });
(void)({ const Value t92693 = p_44660; ({ const Value t92694[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6098), TX(6099)}; invoke(t92693, NM(212), SITE(60085), t92694, uint32_t(7)); }); });
(void)({ const Value t92695 = p_44660; ({ const Value t92696[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6098), TX(6099)}; invoke(t92695, NM(212), SITE(60086), t92696, uint32_t(7)); }); });
{ double i_44665 = 0.0;
for (; (i_44665 < 5.0); (i_44665 = (i_44665 + 1.0))) {
(void)({ const Value t92698 = p_44660; ({ const Value t92699[] = {TX(6100), Value(1.0), Value((-134.0)), Value((34.0 - (i_44665 * 24.0))), Value(22.0), Value((34.0 - (i_44665 * 24.0)))}; invoke(t92698, NM(204), SITE(60087), t92699, uint32_t(6)); }); });
} }
(void)({ const Value t92700[] = {Value(36.0), Value(function(w6517, "", 2, {p_44660, S37_44661, self}, 2))}; call(G.rowOf_201, undefined, t92700, uint32_t(2)); });
double n3_44662 = ({ Value t92701 = get(S37_44661, NM(260), SITE(60088)); (num(t92701) / num(get(S37_44661, NM(2542), SITE(60089)))); }); Value e_44663 = ({ const Value t92702 = p_44660; ({ const Value t92703[] = {S37_44661, Value((152.0 / n3_44662)), Value(9.6)}; invoke(t92702, NM(276), SITE(60090), t92703, uint32_t(3)); }); });
{ Value i_44668 = Value(0.0);
for (; less(i_44668, Value(n3_44662), 2); (void)(i_44668 = add(i_44668, e_44663))) {
(void)({ const Value t92705 = p_44660; ({ const Value t92706[] = {Value(({ double t92708 = ({ Value t92707 = i_44668; (num(t92707) * num(get(S37_44661, NM(2542), SITE(60091)))); }); (t92708 / num(get(S37_44661, NM(2524), SITE(60092)))); })), ({ const Value t92709[] = {({ const Value t92710 = self; ({ const Value t92711[] = {Value((num(i_44668) / n3_44662))}; invoke(t92710, NM(90), SITE(60093), t92711, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp3_170, undefined, t92709, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t92713 = ({ Value t92712 = i_44668; (num(t92712) * num(get(S37_44661, NM(2542), SITE(60094)))); }); less(Value(t92713), get(S37_44661, NM(1080), SITE(60095)), 3); }) ? TX(6101) : TX(6102)), ({ Obj* t92714 = object(2); copyInto(t92714, G.SQUARE_195); t92714->put(NM(104), Value(0.13)); Value{t92714}; })}; invoke(t92705, NM(2521), SITE(60096), t92706, uint32_t(6)); }); });
} }
Value x_44664 = get(p_44660, NM(0), SITE(60097));
(void)({ const Value t92715 = TX(6102); set(x_44664, NM(140), t92715, SITE(60098)); t92715; });
(void)({ const double t92716 = 1.4; set(x_44664, NM(144), Value(t92716), SITE(60099)); t92716; });
(void)({ const Value t92717 = x_44664; invoke(t92717, NM(141), SITE(60100), nullptr, uint32_t(0)); });
{ double i_44669 = 0.0;
for (; (i_44669 <= 40.0); (i_44669 = (i_44669 + 1.0))) {
(void)({ const Value t92719 = x_44664; ({ const Value t92720[] = {({ const Value t92721 = self; ({ const Value t92722[] = {Value((i_44669 / 40.0))}; invoke(t92721, NM(90), SITE(60101), t92722, uint32_t(1)); }); }), Value((num(({ const Value t92723 = self; ({ const Value t92724[] = {Value((i_44669 / 40.0))}; invoke(t92723, NM(811), SITE(60102), t92724, uint32_t(1)); }); })) - 3.0))}; invoke(t92719, NM(147), SITE(60103), t92720, uint32_t(2)); }); });
} }
(void)({ const Value t92725 = x_44664; invoke(t92725, NM(145), SITE(60104), nullptr, uint32_t(0)); });
(void)({ const Value t92726 = p_44660; ({ const Value t92727[] = {add(TX(5291), get(S37_44661, NM(2524), SITE(60105))), Value((-56.0)), Value(64.0), Value(7.8), TX(4019)}; invoke(t92726, NM(570), SITE(60106), t92727, uint32_t(5)); }); });
(void)({ const Value t92728 = p_44660; ({ const Value t92729[] = {TX(5242), Value(90.0), Value(62.0), Value(7.8), TX(4019)}; invoke(t92728, NM(570), SITE(60107), t92729, uint32_t(5)); }); });
(void)({ const Value t92730 = p_44660; ({ const Value t92731[] = {TX(6099), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t92730, NM(204), SITE(60108), t92731, uint32_t(6)); }); });
return undefined;
}
// X 6768
Value w6518(const Call& c) { (void)c;     Value f3_44670 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_44670))));
}
// back 7064
Value w6549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44803 = c[0]; Value S37_44804 = c[1]; 
(void)({ const Value t93156 = p_44803; ({ const Value t93157[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3904), TX(5393), Value(1.4)}; invoke(t93156, NM(212), SITE(60400), t93157, uint32_t(8)); }); });
(void)({ const Value t93158 = p_44803; ({ const Value t93159[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6168), TX(6169)}; invoke(t93158, NM(212), SITE(60401), t93159, uint32_t(7)); }); });
(void)({ const Value t93160 = self; ({ const Value t93161[] = {p_44803, S37_44804, Value(function(w6550, "", 1, {S37_44804}, 2))}; invoke(t93160, NM(158), SITE(60402), t93161, uint32_t(3)); }); });
(void)({ const Value t93162 = p_44803; ({ const Value t93163[] = {S37_44804, Value(104.0), Value(10.5), TX(6170), made(SHAPE(1181), {({ Obj* t93164 = object(2); copyInto(t93164, G.SQUARE_195); t93164->put(NM(104), Value(0.13)); Value{t93164}; }), TX(6125), Value(((({ Value t93165 = get(S37_44804, NM(260), SITE(60403)); (num(t93165) / num(get(S37_44804, NM(2542), SITE(60404)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t93162, NM(2523), SITE(60405), t93163, uint32_t(5)); }); });
(void)({ const Value t93166 = p_44803; ({ const Value t93167[] = {add(TX(5093), get(S37_44804, NM(2524), SITE(60406))), Value(0.0), Value((-23.0)), Value(7.8), TX(6171)}; invoke(t93166, NM(570), SITE(60407), t93167, uint32_t(5)); }); });
(void)({ const Value t93168 = p_44803; ({ const Value t93169[] = {TX(5004), Value((-123.0)), Value(74.0), Value(7.6), TX(6171)}; invoke(t93168, NM(570), SITE(60408), t93169, uint32_t(5)); }); });
(void)({ const Value t93170 = p_44803; ({ const Value t93171[] = {TX(5001), Value(18.0), Value(74.0), Value(7.6), TX(6171)}; invoke(t93170, NM(570), SITE(60409), t93171, uint32_t(5)); }); });
(void)({ const Value t93172 = p_44803; ({ const Value t93173[] = {TX(6172), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t93172, NM(204), SITE(60410), t93173, uint32_t(6)); }); });
return undefined;
}
// begins 7414
Value w6579(const Call& c) { (void)c;     Value t_44996 = c[0]; Value l_44997 = c[1]; Value e_44998 = c[2]; 
Value a2_44999 = add(get(t_44996, NM(64), SITE(60869)), e_44998);
for (Walk t93618(l_44997); t93618.next();) { Value q2_45000 = t93618.now();
if ((((!equal(q2_45000, t_44996) && equal(get(q2_45000, NM(9), SITE(60870)), TX(40))) && !truthy(get(q2_45000, NM(74), SITE(60871)))) && ({ Value t93619 = get(q2_45000, NM(64), SITE(60872)); less(t93619, get(t_44996, NM(64), SITE(60873)), 0); }))) {
(void)(a2_44999 = Value(({ Value t93620 = a2_44999; Jmax(num(t93620), (num(get(q2_45000, NM(65), SITE(60874))) - num(e_44998))); })));
}
}
return a2_44999;
}
// setTransform 8944
Value w6646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_45224 = restArgs(c, 0); 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93924 = get(G.P_288, NM(1021), SITE(61058)); ({ const Value t93925[] = {self, l_45224}; invoke(t93924, NM(1642), SITE(61059), t93925, uint32_t(2)); }); });
return undefined;
}
// list 9187
Value w6666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_45301 = c[0]; Value b_45302 = c[1]; 
Value out9_45303 = Value(array()); Value w_45304 = get(self, NM(30), SITE(61193));
if (((({ Value t94052 = get(self, NM(75), SITE(61194)); !equal(t94052, ({ 0.0; undefined; })); }) && less(a2_45301, get(self, NM(75), SITE(61195)), 3)) && less(b_45302, get(self, NM(76), SITE(61196)), 2))) {
{
for (Walk t94053(get(self, NM(168), SITE(61197))); t94053.next();) { Value q2_45308 = t94053.now();
if ((less(({ Value t94055 = get(q2_45308, NM(64), SITE(61198)); add(t94055, ({ const Value t94054[] = {q2_45308}; call(G.wide_330, undefined, t94054, uint32_t(1)); })); }), a2_45301, 1) && less(Value(({ Value t94057 = get(q2_45308, NM(64), SITE(61199)); (num(t94057) - num(({ const Value t94056[] = {q2_45308}; call(G.wide_330, undefined, t94056, uint32_t(1)); }))); })), b_45302, 0))) {
(void)({ const Value t94058 = out9_45303; ({ const Value t94059[] = {q2_45308}; invoke(t94058, NM(5), SITE(61200), t94059, uint32_t(1)); }); });
}
}
return out9_45303;
}
}
double a0_45305 = (num(a2_45301) - 3000.0); Value b0_45306 = add(b_45302, Value(3000.0)); Value l_45307 = Value(array());
{ double i_45309 = std::floor(((a0_45305 - 12000.0) / G.CELL3_325));
for (; ({ double t94062 = i_45309; (t94062 <= ({ Value t94061 = add(b0_45306, Value(12000.0)); (num(t94061) / G.CELL3_325); })); }); (i_45309 = (i_45309 + 1.0))) {
{
Value q2_45310 = ({ const Value t94063 = self; ({ const Value t94064[] = {Value(i_45309)}; invoke(t94063, NM(1582), SITE(61201), t94064, uint32_t(1)); }); });
if (truthy(({ const Value t94070 = ({ const Value t94067 = q2_45310; !truthy(t94067) ? t94067 : Value(less(({ Value t94066 = get(q2_45310, NM(64), SITE(61202)); add(t94066, ({ const Value t94065[] = {q2_45310}; call(G.wide_330, undefined, t94065, uint32_t(1)); })); }), Value(a0_45305), 1)); }); !truthy(t94070) ? t94070 : Value(less(Value(({ Value t94069 = get(q2_45310, NM(64), SITE(61203)); (num(t94069) - num(({ const Value t94068[] = {q2_45310}; call(G.wide_330, undefined, t94068, uint32_t(1)); }))); })), b0_45306, 0)); }))) {
(void)({ const Value t94071 = l_45307; ({ const Value t94072[] = {q2_45310}; invoke(t94071, NM(5), SITE(61204), t94072, uint32_t(1)); }); });
}
}
} }
for (Walk t94073(({ const Value t94074 = w_45304; ({ const Value t94075[] = {Value((a0_45305 - 700.0)), add(b0_45306, Value(700.0)), TX(165)}; invoke(t94074, NM(73), SITE(61205), t94075, uint32_t(3)); }); })); t94073.next();) { Value i_45311 = t94073.now();
if ((equal(get(i_45311, NM(149), SITE(61206)), TX(174)) && !truthy(get(get(w_45304, NM(63), SITE(61207)), NM(829), SITE(61208))))) {
{
Value q2_45312 = ({ const Value t94076 = self; ({ const Value t94077[] = {i_45311}; invoke(t94076, NM(2559), SITE(61209), t94077, uint32_t(1)); }); });
if (truthy(q2_45312)) {
(void)({ const Value t94078 = l_45307; ({ const Value t94079[] = {q2_45312}; invoke(t94078, NM(5), SITE(61210), t94079, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t94080 = l_45307; ({ const Value t94081[] = {Value(function(w6667, "", 2, {}, 2))}; invoke(t94080, NM(21), SITE(61211), t94081, uint32_t(1)); }); });
(void)({ const Value t94086 = ({ const Value t94084 = ({ const Value t94082 = l_45307; ({ const Value t94083[] = {Value(function(w6668, "", 2, {l_45307}, 2))}; invoke(t94082, NM(4), SITE(61212), t94083, uint32_t(1)); }); }); ({ const Value t94085[] = {Value(function(w6670, "", 2, {}, 2))}; invoke(t94084, NM(21), SITE(61213), t94085, uint32_t(1)); }); }); set(self, NM(168), t94086, SITE(61214)); t94086; });
(void)({ const double t94087 = a0_45305; set(self, NM(75), Value(t94087), SITE(61215)); t94087; });
(void)({ const Value t94088 = b0_45306; set(self, NM(76), t94088, SITE(61216)); t94088; });
return ({ const Value t94089 = self; ({ const Value t94090[] = {a2_45301, b_45302}; invoke(t94089, NM(73), SITE(61217), t94090, uint32_t(2)); }); });
}
// winter 9279
Value w6677(const Call& c) { Globals& G = *now_; (void)c;     Value doy_45365 = c[0]; 
return ({ const Value t94188[] = {Value(std::cos(({ double t94189 = ((num(doy_45365) - 28.0) / 365.0); (t94189 * G.TAU8_332); }))), Value(0.72), Value(0.93)}; call(G.ease_28, undefined, t94188, uint32_t(3)); });
}
// river 9827
Value w6705(const Call& c) { (void)c;     Value K_45585 = c[0]; 
return ({ const Value t94858 = get(({ Value t94856 = get(K_45585, NM(351), SITE(61750)); element(t94856, get(K_45585, NM(352), SITE(61751))); }), NM(400), SITE(61752)); truthy(t94858) ? t94858 : get(({ Value t94857 = get(K_45585, NM(351), SITE(61753)); element(t94857, get(K_45585, NM(354), SITE(61754))); }), NM(400), SITE(61755)); });
}
// farm 11408
Value w6838(const Call& c) { Globals& G = *now_; (void)c;     Value K_46337 = c[0]; Value i_46338 = c[1]; Value T4_46339 = c[2]; 
const Value t96619 = T4_46339; needObject(t96619); Value m3_46340 = get(t96619, NM(200), SITE(62849)); Value r_46341 = get(t96619, NM(108), SITE(62850));
(void)({ Value t96621 = get(T4_46339, NM(90), SITE(62851)); Value t96622 = add(get(T4_46339, NM(33), SITE(62852)), Value(1.0)); f197(K_46337, t96621, t96622, m3_46340, made(SHAPE(1209), {Value((14.0 + (4.0 * num(({ const Value t96620[] = {Value(1.0)}; call(r_46341, undefined, t96620, uint32_t(1)); }))))), Value(2.0), get(i_46338, NM(86), SITE(62853)), Value(true), get(T4_46339, NM(206), SITE(62854)), get(T4_46339, NM(204), SITE(62855))})); });
(void)({ const Value t96623[] = {K_46337, ({ Value t96624 = get(T4_46339, NM(90), SITE(62856)); add(t96624, Value((24.0 * num(m3_46340)))); }), add(get(T4_46339, NM(33), SITE(62857)), Value(1.0)), Value((num(m3_46340) * 1.5)), add(get(i_46338, NM(86), SITE(62858)), Value(1.0)), get(T4_46339, NM(206), SITE(62859))}; call(G.hut_433, undefined, t96623, uint32_t(6)); });
if (less(({ const Value t96625[] = {Value(2.0)}; call(r_46341, undefined, t96625, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t96626 = K_46337; needObject(t96626); Value c2_46342 = get(t96626, NM(110), SITE(62860));
(void)({ const Value t96629 = ({ const Value t96627 = T4_46339; ({ const Value t96628[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t96627, NM(206), SITE(62861), t96628, uint32_t(1)); }); }); set(c2_46342, NM(49), t96629, SITE(62862)); t96629; });
(void)({ const Value t96630 = get(T4_46339, NM(204), SITE(62863)); set(c2_46342, NM(140), t96630, SITE(62864)); t96630; });
(void)({ const Value t96631 = c2_46342; invoke(t96631, NM(141), SITE(62865), nullptr, uint32_t(0)); });
(void)({ const Value t96632 = c2_46342; ({ const Value t96633[] = {Value(({ Value t96634 = get(T4_46339, NM(90), SITE(62866)); (num(t96634) - (6.0 * num(m3_46340))); })), Value(({ Value t96635 = get(T4_46339, NM(33), SITE(62867)); (num(t96635) - (9.0 * num(m3_46340))); })), Value((3.6 * num(m3_46340))), Value((9.4 * num(m3_46340)))}; invoke(t96632, NM(235), SITE(62868), t96633, uint32_t(4)); }); });
(void)({ const Value t96636 = c2_46342; ({ const Value t96637[] = {Value(({ Value t96638 = get(T4_46339, NM(90), SITE(62869)); (num(t96638) - (4.2 * num(m3_46340))); })), Value(({ Value t96639 = get(T4_46339, NM(33), SITE(62870)); (num(t96639) - (9.0 * num(m3_46340))); })), Value((1.8 * num(m3_46340))), Value(M_PI), Value(0.0)}; invoke(t96636, NM(158), SITE(62871), t96637, uint32_t(5)); }); });
(void)({ const Value t96640 = c2_46342; invoke(t96640, NM(143), SITE(62872), nullptr, uint32_t(0)); });
(void)({ const Value t96641 = c2_46342; invoke(t96641, NM(145), SITE(62873), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sleigh 12337
Value w6905(const Call& c) { Globals& G = *now_; (void)c;     Value K_46807 = c[0]; Value q2_46808 = c[1]; Value T4_46809 = c[2]; 
Value a2_46810 = ({ const Value t98020[] = {K_46807, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t98021 = T4_46809; ({ const Value t98022[] = {Value(1.0)}; invoke(t98021, NM(108), SITE(63895), t98022, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t98020, uint32_t(5)); }); Value X_46811 = ({ Value t98023 = get(q2_46808, NM(64), SITE(63896)); add(t98023, get(a2_46810, NM(0), SITE(63897))); }); Value d_46812 = get(a2_46810, NM(96), SITE(63898)); const Value t98024 = K_46807; needObject(t98024); Value c2_46813 = get(t98024, NM(110), SITE(63899)); const Value t98025 = T4_46809; needObject(t98025); Value m3_46814 = get(t98025, NM(200), SITE(63900)); const Value t98028 = listOf(({ const Value t98026 = T4_46809; ({ const Value t98027[] = {Value((num(X_46811) - (num(d_46812) * 3.2)))}; invoke(t98026, NM(6), SITE(63901), t98027, uint32_t(1)); }); })); Value x_46815 = element(t98028, 0.0); Value y_46816 = element(t98028, 1.0);
(void)({ const Value t98029 = K_46807; ({ const Value t98030[] = {TX(968), X_46811, get(q2_46808, NM(88), SITE(63902)), made(SHAPE(393), {d_46812, Value((num(get(a2_46810, NM(1181), SITE(63903))) * 1.6)), TX(6286), get(K_46807, NM(105), SITE(63904))})}; invoke(t98029, NM(928), SITE(63905), t98030, uint32_t(4)); }); });
(void)({ const Value t98031 = c2_46813; invoke(t98031, NM(54), SITE(63906), nullptr, uint32_t(0)); });
(void)({ const Value t98032 = c2_46813; invoke(t98032, NM(141), SITE(63907), nullptr, uint32_t(0)); });
(void)({ const Value t98033 = c2_46813; ({ const Value t98034[] = {Value((num(x_46815) - (4.0 * num(m3_46814)))), Value((num(y_46816) - (4.0 * num(m3_46814)))), Value((8.0 * num(m3_46814))), Value((3.5 * num(m3_46814)))}; invoke(t98033, NM(235), SITE(63908), t98034, uint32_t(4)); }); });
(void)({ const Value t98035 = c2_46813; invoke(t98035, NM(262), SITE(63909), nullptr, uint32_t(0)); });
for (Walk t98036(listed({Value((-0.7)), Value(0.5)})); t98036.next();) { Value e_46817 = t98036.now();
(void)({ const Value t98037 = K_46807; ({ const Value t98038[] = {Value((num(X_46811) - (num(d_46812) * (3.2 - num(e_46817))))), get(q2_46808, NM(88), SITE(63910)), ({ Obj* t98039 = object(6); copyInto(t98039, ({ const Value t98040 = K_46807; ({ const Value t98041[] = {({ Value t98042 = get(q2_46808, NM(92), SITE(63911)); add(t98042, Value((less(e_46817, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t98040, NM(330), SITE(63912), t98041, uint32_t(1)); }); })); t98039->put(NM(95), TX(857)); t98039->put(NM(96), d_46812); t98039->put(NM(125), Value(3.0)); t98039->put(NM(126), ({ Value t98043 = G.HATS_438; element(t98043, (less(e_46817, Value(0.0), 1) ? 1.0 : 3.0)); })); t98039->put(NM(117), Value(0.95)); Value{t98039}; })}; invoke(t98037, NM(107), SITE(63913), t98038, uint32_t(3)); }); });
}
(void)({ const Value t98044 = c2_46813; invoke(t98044, NM(61), SITE(63914), nullptr, uint32_t(0)); });
(void)({ const Value t98045 = get(T4_46809, NM(205), SITE(63915)); set(c2_46813, NM(140), t98045, SITE(63916)); t98045; });
(void)({ const double t98046 = 1.0; set(c2_46813, NM(144), Value(t98046), SITE(63917)); t98046; });
(void)({ const Value t98049 = ({ const Value t98047 = T4_46809; ({ const Value t98048[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t98047, NM(143), SITE(63918), t98048, uint32_t(1)); }); }); set(c2_46813, NM(49), t98049, SITE(63919)); t98049; });
(void)({ const Value t98050 = c2_46813; invoke(t98050, NM(141), SITE(63920), nullptr, uint32_t(0)); });
(void)({ const Value t98051 = c2_46813; ({ const Value t98052[] = {Value((num(x_46815) - ((num(d_46812) * 1.5) * num(m3_46814)))), Value((num(y_46816) - (1.3 * num(m3_46814))))}; invoke(t98051, NM(148), SITE(63921), t98052, uint32_t(2)); }); });
(void)({ const Value t98053 = c2_46813; ({ const Value t98054[] = {Value((num(x_46815) - ((num(d_46812) * 1.4) * num(m3_46814)))), Value((num(y_46816) - (0.35 * num(m3_46814)))), x_46815, Value((num(y_46816) - (0.4 * num(m3_46814))))}; invoke(t98053, NM(329), SITE(63922), t98054, uint32_t(4)); }); });
(void)({ const Value t98055 = c2_46813; ({ const Value t98056[] = {add(x_46815, Value(((num(d_46812) * 1.1) * num(m3_46814)))), Value((num(y_46816) - (0.45 * num(m3_46814))))}; invoke(t98055, NM(147), SITE(63923), t98056, uint32_t(2)); }); });
(void)({ const Value t98057 = c2_46813; ({ const Value t98058[] = {add(x_46815, Value(((num(d_46812) * 1.3) * num(m3_46814)))), Value((num(y_46816) - (1.05 * num(m3_46814))))}; invoke(t98057, NM(147), SITE(63924), t98058, uint32_t(2)); }); });
(void)({ const Value t98059 = c2_46813; ({ const Value t98060[] = {add(x_46815, Value(((num(d_46812) * 0.4) * num(m3_46814)))), Value((num(y_46816) - (0.8 * num(m3_46814))))}; invoke(t98059, NM(147), SITE(63925), t98060, uint32_t(2)); }); });
(void)({ const Value t98061 = c2_46813; ({ const Value t98062[] = {Value((num(x_46815) - ((num(d_46812) * 0.6) * num(m3_46814)))), Value((num(y_46816) - (0.8 * num(m3_46814))))}; invoke(t98061, NM(147), SITE(63926), t98062, uint32_t(2)); }); });
(void)({ const Value t98063 = c2_46813; invoke(t98063, NM(146), SITE(63927), nullptr, uint32_t(0)); });
(void)({ const Value t98064 = c2_46813; invoke(t98064, NM(143), SITE(63928), nullptr, uint32_t(0)); });
(void)({ const Value t98065 = c2_46813; invoke(t98065, NM(145), SITE(63929), nullptr, uint32_t(0)); });
(void)({ const Value t98066 = c2_46813; invoke(t98066, NM(141), SITE(63930), nullptr, uint32_t(0)); });
(void)({ const Value t98067 = c2_46813; ({ const Value t98068[] = {Value((num(x_46815) - ((num(d_46812) * 1.5) * num(m3_46814)))), y_46816}; invoke(t98067, NM(148), SITE(63931), t98068, uint32_t(2)); }); });
(void)({ const Value t98069 = c2_46813; ({ const Value t98070[] = {add(x_46815, Value(((num(d_46812) * 1.3) * num(m3_46814)))), y_46816}; invoke(t98069, NM(147), SITE(63932), t98070, uint32_t(2)); }); });
(void)({ const Value t98071 = c2_46813; ({ const Value t98072[] = {add(x_46815, Value(((num(d_46812) * 1.8) * num(m3_46814)))), Value((num(y_46816) - (0.1 * num(m3_46814)))), add(x_46815, Value(((num(d_46812) * 1.7) * num(m3_46814)))), Value((num(y_46816) - (0.6 * num(m3_46814))))}; invoke(t98071, NM(329), SITE(63933), t98072, uint32_t(4)); }); });
for (Walk t98073(listed({Value((-0.9)), Value(0.7)})); t98073.next();) { Value e_46818 = t98073.now();
{
(void)({ const Value t98074 = c2_46813; ({ const Value t98075[] = {add(x_46815, Value(((num(d_46812) * num(e_46818)) * num(m3_46814)))), y_46816}; invoke(t98074, NM(148), SITE(63934), t98075, uint32_t(2)); }); });
(void)({ const Value t98076 = c2_46813; ({ const Value t98077[] = {add(x_46815, Value(((num(d_46812) * num(e_46818)) * num(m3_46814)))), Value((num(y_46816) - (0.45 * num(m3_46814))))}; invoke(t98076, NM(147), SITE(63935), t98077, uint32_t(2)); }); });
}
}
(void)({ const Value t98078 = c2_46813; ({ const Value t98079[] = {add(x_46815, Value(((num(d_46812) * 1.2) * num(m3_46814)))), Value((num(y_46816) - (0.6 * num(m3_46814))))}; invoke(t98078, NM(148), SITE(63936), t98079, uint32_t(2)); }); });
(void)({ const Value t98080 = c2_46813; ({ const Value t98081[] = {add(x_46815, Value(((num(d_46812) * 3.6) * num(m3_46814)))), Value((num(y_46816) - (1.05 * num(m3_46814))))}; invoke(t98080, NM(147), SITE(63937), t98081, uint32_t(2)); }); });
(void)({ const Value t98082 = c2_46813; invoke(t98082, NM(145), SITE(63938), nullptr, uint32_t(0)); });
return undefined;
}
// move 15140
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value K_48207 = c[0]; Value i_48208 = c[1]; Value T4_48209 = c[2]; Value z_48210 = c[3]; 
double m3_48211 = ({ Value t102102 = get(K_48207, NM(166), SITE(66484)); (num(t102102) / num(add(z_48210, get(K_48207, NM(257), SITE(66485))))); });
return listed({({ Obj* t102103 = object(2); copyInto(t102103, i_48208); t102103->put(NM(88), z_48210); Value{t102103}; }), ({ Obj* t102104 = object(5); copyInto(t102104, T4_48209); t102104->put(NM(90), ({ const Value t102105 = K_48207; ({ const Value t102106[] = {get(i_48208, NM(64), SITE(66486)), z_48210}; invoke(t102105, NM(268), SITE(66487), t102106, uint32_t(2)); }); })); t102104->put(NM(33), ({ const Value t102107 = K_48207; ({ const Value t102108[] = {({ const Value t102109 = get(K_48207, NM(63), SITE(66488)); ({ const Value t102110[] = {get(i_48208, NM(64), SITE(66489)), z_48210}; invoke(t102109, NM(6), SITE(66490), t102110, uint32_t(2)); }); }), z_48210}; invoke(t102107, NM(269), SITE(66491), t102108, uint32_t(2)); }); })); t102104->put(NM(200), Value(m3_48211)); t102104->put(NM(206), ({ const Value t102111[] = {K_48207, z_48210}; call(G.near22_484, undefined, t102111, uint32_t(2)); })); Value{t102104}; })});
}
// function 15158
Value w7097(const Call& c) { Globals& G = *now_; (void)c;     Value K_48228 = c[0]; Value i_48229 = c[1]; Value T4_48230 = c[2]; 
Value key7_48231 = ({ Value t102134 = add(get(get(K_48228, NM(101), SITE(66516)), NM(86), SITE(66517)), TX(103)); add(t102134, get(i_48229, NM(64), SITE(66518))); });
Value g_48232 = ({ const Value t102135 = G.capes_512; ({ const Value t102136[] = {key7_48231}; invoke(t102135, NM(159), SITE(66519), t102136, uint32_t(1)); }); });
if (!truthy(g_48232)) {
{
(void)(g_48232 = made(SHAPE(822), {Value(1.0)}));
Value eye4_48234 = add(({ const Value t102137 = get(K_48228, NM(101), SITE(66520)); ({ const Value t102138[] = {get(i_48229, NM(64), SITE(66521))}; invoke(t102137, NM(344), SITE(66522), t102138, uint32_t(1)); }); }), Value(4.6));
{ double e_48235 = 0.0;
for (; truthy(({ const bool t102140 = (e_48235 < 60.0); !t102140 ? Value(t102140) : get(g_48232, NM(1168), SITE(66523)); })); (e_48235 = (e_48235 + 1.0))) {
{
Value X_48236 = ({ Value t102142 = get(i_48229, NM(64), SITE(66524)); add(t102142, Value((({ double t102141 = (truthy(double(i32(e_48235) & i32(1.0))) ? 1.0 : (-1.0)); (t102141 * double(i32(e_48235) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_48237 = ({ Value t102143 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t102143, Jmod(double(i32(e_48235) >> (u32(1.0) & 31)), 4.0)); }); Value h4_48238 = ({ const Value t102144 = get(K_48228, NM(63), SITE(66525)); ({ const Value t102145[] = {X_48236, z_48237}; invoke(t102144, NM(6), SITE(66526), t102145, uint32_t(2)); }); });
if (less(h4_48238, Value(22.0), 0)) {
continue;
}
bool ok2_48239 = true;
{ double p_48240 = 54.0;
for (; (({ double t102147 = p_48240; (t102147 < (num(z_48237) - 30.0)); }) && ok2_48239); (void)(p_48240 = (p_48240 * 1.1))) {
if (({ double t102151 = ({ double t102150 = (num(({ const Value t102148 = get(K_48228, NM(63), SITE(66527)); ({ const Value t102149[] = {X_48236, Value(p_48240)}; invoke(t102148, NM(6), SITE(66528), t102149, uint32_t(2)); }); })) - num(eye4_48234)); (t102150 / p_48240); }); (t102151 > (((num(h4_48238) - num(eye4_48234)) / num(z_48237)) + 0.004)); })) {
(void)(ok2_48239 = false);
}
} }
if (ok2_48239) {
(void)(g_48232 = made(SHAPE(1244), {X_48236, z_48237}));
}
}
} }
if (less(get(G.capes_512, NM(160), SITE(66529)), Value(200.0), 1)) {
(void)({ const Value t102152 = G.capes_512; invoke(t102152, NM(161), SITE(66530), nullptr, uint32_t(0)); });
}
(void)({ const Value t102153 = G.capes_512; ({ const Value t102154[] = {key7_48231, g_48232}; invoke(t102153, NM(162), SITE(66531), t102154, uint32_t(2)); }); });
}
}
if (truthy(get(g_48232, NM(1168), SITE(66532)))) {
return undefined;
}
double m3_48233 = ({ Value t102156 = get(K_48228, NM(166), SITE(66533)); (num(t102156) / num(({ Value t102155 = get(g_48232, NM(88), SITE(66534)); add(t102155, get(K_48228, NM(257), SITE(66535))); }))); });
(void)({ const Value t102157 = G.sights2_461; ({ const Value t102158[] = {K_48228, ({ Obj* t102159 = object(3); copyInto(t102159, i_48229); t102159->put(NM(64), get(g_48232, NM(90), SITE(66536))); t102159->put(NM(88), get(g_48232, NM(88), SITE(66537))); Value{t102159}; }), ({ Obj* t102160 = object(5); copyInto(t102160, T4_48230); t102160->put(NM(90), ({ const Value t102161 = K_48228; ({ const Value t102162[] = {get(g_48232, NM(90), SITE(66538)), get(g_48232, NM(88), SITE(66539))}; invoke(t102161, NM(268), SITE(66540), t102162, uint32_t(2)); }); })); t102160->put(NM(33), add(({ const Value t102163 = K_48228; ({ const Value t102164[] = {({ const Value t102165 = get(K_48228, NM(63), SITE(66541)); ({ const Value t102166[] = {get(g_48232, NM(90), SITE(66542)), get(g_48232, NM(88), SITE(66543))}; invoke(t102165, NM(6), SITE(66544), t102166, uint32_t(2)); }); }), get(g_48232, NM(88), SITE(66545))}; invoke(t102163, NM(269), SITE(66546), t102164, uint32_t(2)); }); }), Value(1.0))); t102160->put(NM(200), Value(m3_48233)); t102160->put(NM(206), ({ const Value t102167[] = {K_48228, get(g_48232, NM(88), SITE(66547))}; call(G.near22_484, undefined, t102167, uint32_t(2)); })); Value{t102160}; })}; invoke(t102157, NM(2572), SITE(66548), t102158, uint32_t(3)); }); });
return undefined;
}
// function 15942
Value w7155(const Call& c) { (void)c;     Value b_48466 = c[0]; 
return listed({listed({Value((-8.0)), b_48466}), listed({Value((-2.6)), b_48466})});
}
// function 19443
Value w7351(const Call& c) { (void)c;   const Value T4_49274 = c.fn->held_()[0];  Value a2_49285 = c[0]; Value b_49286 = c[1]; 
return Value(({ double t104838 = f7348(a2_49285, T4_49274); (t104838 - f7348(b_49286, T4_49274)); }));
}
// gate 19517
Value w7360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49309 = c[0]; Value v_49310 = c[1]; Value hit2_49311 = c[2]; Value t_49312 = c[3]; 
Value T4_49313 = get(self, NM(811), SITE(68648));
if (truthy(({ const bool t104879 = !truthy(hit2_49311); t104879 ? Value(t104879) : get(self, NM(1128), SITE(68649)); }))) {
return Value(true);
}
double half5_49314 = (num(({ Value t104880 = get(hit2_49311, NM(11), SITE(68650)); add(t104880, get(T4_49313, NM(11), SITE(68651))); })) / 2.0); Value need3_49315 = add(({ const Value t104881 = self; ({ const Value t104882[] = {Value(((num(get(hit2_49311, NM(64), SITE(68652))) - num(s2_49309)) - half5_49314)), Value(half5_49314), Value((num(v_49310) - num(get(hit2_49311, NM(150), SITE(68653)))))}; invoke(t104881, NM(514), SITE(68654), t104882, uint32_t(3)); }); }), Value(1.0));
for (Walk t104883(get(T4_49313, NM(168), SITE(68655))); t104883.next();) { Value o_49316 = t104883.now();
if (((less(get(o_49316, NM(96), SITE(68656)), Value(0.0), 0) && !truthy(get(o_49316, NM(502), SITE(68657)))) && less(get(o_49316, NM(150), SITE(68658)), Value(3.0), 1))) {
{
double d_49317 = (num(get(o_49316, NM(64), SITE(68659))) - num(s2_49309));
if (((d_49317 < 0.0) || less(Value(d_49317), add(Value(G.FAR_652), v_49310), 1))) {
continue;
}
double tm_49318 = ({ double t104885 = (d_49317 - (num(({ Value t104884 = get(o_49316, NM(11), SITE(68660)); add(t104884, get(T4_49313, NM(11), SITE(68661))); })) / 2.0)); (t104885 / num(add(v_49310, get(o_49316, NM(150), SITE(68662))))); });
if ((less(Value(tm_49318), need3_49315, 0) && (tm_49318 > (-0.2)))) {
{
if ((({ Value t104887 = get(T4_49313, NM(105), SITE(68663)); (num(t104887) - num(({ const Value t104886 = get(self, NM(1427), SITE(68664)); truthy(t104886) ? t104886 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t104888 = get(self, NM(2224), SITE(68665)); const Value t104890 = get(t104888, NM(837), SITE(68666)); const double t104891 = (num(t104890) + 1.0); set(t104888, NM(837), Value(t104891), SITE(68667)); t104891; });
}
(void)({ const Value t104892 = get(T4_49313, NM(105), SITE(68668)); set(self, NM(1427), t104892, SITE(68669)); t104892; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// tailOf 19997
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value o_49525 = c[0]; 
Value p_49526 = ({ const Value t105433[] = {o_49525}; call(G.partsOf_664, undefined, t105433, uint32_t(1)); }); double way2_49527 = (truthy(({ Value t105436; t105436 = ({ const Value t105437 = p_49526; if (t105437.none()) goto L105435; element(t105437, 1.0); }); L105435: t105436; })) ? (num(get(element(p_49526, 1.0), NM(11), SITE(69279))) * 0.75) : (less(({ const Value t105434 = get(o_49525, NM(11), SITE(69281)); truthy(t105434) ? t105434 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_49525, NM(11), SITE(69280))) * 0.4) : 0.0));
return Value((truthy(way2_49527) ? Jmin(1.6, ((1.45 * way2_49527) / Jmax(5.0, num(({ const Value t105438 = get(o_49525, NM(150), SITE(69282)); truthy(t105438) ? t105438 : Value(0.0); }))))) : 0.0));
}
// meet 20185
Value w7414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49625 = c[0]; Value q2_49626 = c[1]; Value W8_49627 = c[2]; Value t105660 = c[3]; if (t105660.undef()) t105660 = Value(1.2); Value pad2_49628 = t105660; 
double d_49629 = ({ Value t105661 = get(q2_49626, NM(64), SITE(69520)); (num(t105661) - num(get(o_49625, NM(64), SITE(69521)))); }); double u_49630 = ({ double t105664 = ({ Value t105662 = get(q2_49626, NM(150), SITE(69522)); (num(t105662) * num(get(q2_49626, NM(96), SITE(69523)))); }); (t105664 - ({ Value t105663 = get(o_49625, NM(150), SITE(69524)); (num(t105663) * num(get(o_49625, NM(96), SITE(69525)))); })); }); Value L3_49631 = add(Value((num(({ Value t105665 = get(q2_49626, NM(11), SITE(69526)); add(t105665, get(o_49625, NM(11), SITE(69527))); })) / 2.0)), pad2_49628);
if ((std::fabs(u_49630) < 0.05)) {
return (less(Value(std::fabs(d_49629)), L3_49631, 0) ? listed({Value(0.0), W8_49627}) : null);
}
Value a2_49632 = Value((((-num(L3_49631)) - d_49629) / u_49630)); Value b_49633 = Value(((num(L3_49631) - d_49629) / u_49630));
if (({ Value t105666 = a2_49632; less(t105666, b_49633, 1); })) {
(void)({ const Value t105667 = listed({b_49633, a2_49632}); const Value t105668 = listOf(t105667); a2_49632 = element(t105668, 0.0); b_49633 = element(t105668, 1.0); t105667; });
}
return ((less(b_49633, Value(0.0), 0) || less(a2_49632, W8_49627, 1)) ? null : listed({Value(Jmax(0.0, num(a2_49632))), Value(Jmin(num(W8_49627), num(b_49633)))}));
}
// out 20395
Value w7440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_49775 = c[0]; Value t105959 = c[1]; if (t105959.undef()) t105959 = get(get(self, NM(811), SITE(69770)), NM(447), SITE(69771)); Value q2_49776 = t105959; 
double e_49777 = ({ Value t105960 = get(q2_49776, NM(1290), SITE(69772)); (num(t105960) / G.LANE_32); }); double n3_49778 = (num(get(q2_49776, NM(97), SITE(69773))) - 1.0);
return (less(y_49775, Value(n3_49778), 2) ? y_49775 : Value((less(y_49775, Value(((n3_49778 + 1.0) + e_49777)), 3) ? (num(y_49775) - e_49777) : (num(add(y_49775, Value((e_49777 * n3_49778)))) / (1.0 + e_49777)))));
}
// sane 21092
Value w7495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50121 = c[0]; Value s2_50122 = c[1]; 
Value v_50123 = ({ const Value t107035 = self; ({ const Value t107036[] = {o_50121, ({ const Value t107037 = get(self, NM(1181), SITE(70904)); ({ const Value t107038[] = {s2_50122}; invoke(t107037, NM(6), SITE(70905), t107038, uint32_t(1)); }); })}; invoke(t107035, NM(2625), SITE(70906), t107036, uint32_t(2)); }); });
{ double q2_50124 = 1.0;
for (; ({ double t107042 = q2_50124; (t107042 < (6.0 + ({ double t107041 = (({ Value t107040 = v_50123; (num(t107040) * num(v_50123)); }) / 1.6); (t107041 / G.STEP_644); }))); }); (q2_50124 = (q2_50124 + 1.0))) {
{
Value x_50125 = ({ const Value t107043 = self; ({ const Value t107044[] = {o_50121, ({ const Value t107045 = get(self, NM(1181), SITE(70907)); ({ const Value t107046[] = {add(s2_50122, Value(({ double t107048 = ({ Value t107047 = get(o_50121, NM(96), SITE(70908)); (num(t107047) * q2_50124); }); (t107048 * G.STEP_644); })))}; invoke(t107045, NM(6), SITE(70909), t107046, uint32_t(1)); }); })}; invoke(t107043, NM(2625), SITE(70910), t107044, uint32_t(2)); }); });
if (less(x_50125, v_50123, 0)) {
(void)(v_50123 = Value(({ Value t107051 = v_50123; Jmin(num(t107051), std::sqrt(({ double t107050 = (num(x_50125) * num(x_50125)); (t107050 + ({ double t107049 = (1.6 * (q2_50124 - 1.0)); (t107049 * G.STEP_644); })); }))); })));
}
}
} }
return v_50123;
}
// rail 26443
Value w7739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50981 = c[0]; Value side7_50982 = c[1]; 
double i_50983 = std::floor((num(s2_50981) / G.STEP3_836));
if (!truthy(({ const Value t109067 = self; ({ const Value t109068[] = {Value(i_50983), side7_50982}; invoke(t109067, NM(81), SITE(72779), t109068, uint32_t(2)); }); }))) {
return null;
}
double a2_50984 = i_50983; double b_50985 = (i_50983 + 1.0);
{ double e_50993 = 0.0;
for (; truthy(({ const bool t109072 = (e_50993 < 4.0); !t109072 ? Value(t109072) : ({ const Value t109070 = self; ({ const Value t109071[] = {Value((a2_50984 - 1.0)), side7_50982}; invoke(t109070, NM(81), SITE(72780), t109071, uint32_t(2)); }); }); })); (e_50993 = (e_50993 + 1.0))) {
(a2_50984 = (a2_50984 - 1.0));
} }
{ double e_50994 = 0.0;
for (; truthy(({ const bool t109076 = (e_50994 < 4.0); !t109076 ? Value(t109076) : ({ const Value t109074 = self; ({ const Value t109075[] = {Value(b_50985), side7_50982}; invoke(t109074, NM(81), SITE(72781), t109075, uint32_t(2)); }); }); })); (e_50994 = (e_50994 + 1.0))) {
(b_50985 = (b_50985 + 1.0));
} }
double A3_50986 = ({ double t109077 = a2_50984; (t109077 * G.STEP3_836); }); double B12_50987 = ({ double t109078 = b_50985; (t109078 * G.STEP3_836); }); Value w_50988 = get(self, NM(30), SITE(72782)); Value R3_50989 = ({ Value t109081 = get(get(w_50988, NM(63), SITE(72783)), NM(371), SITE(72784)); element(t109081, get(({ const Value t109079 = w_50988; ({ const Value t109080[] = {s2_50981}; invoke(t109079, NM(66), SITE(72785), t109080, uint32_t(1)); }); }), NM(68), SITE(72786))); }); Value k_50990 = (truthy(get(R3_50989, NM(411), SITE(72788))) ? ({ const Value t109082[] = {get(w_50988, NM(86), SITE(72787)), Value(646.0), Value(std::floor(((i_50983 * G.STEP3_836) / 2600.0)))}; call(G.hash_29, undefined, t109082, uint32_t(3)); }) : Value(0.0));
double left_50991 = (truthy(({ const Value t109087 = ({ const Value t109083 = self; ({ const Value t109084[] = {Value((a2_50984 - 1.0)), side7_50982}; invoke(t109083, NM(81), SITE(72789), t109084, uint32_t(2)); }); }); truthy(t109087) ? t109087 : Value(equal(({ const Value t109085 = self; ({ const Value t109086[] = {Value((A3_50986 - 6.0)), side7_50982}; invoke(t109085, NM(362), SITE(72790), t109086, uint32_t(2)); }); }), TX(44))); })) ? 99.0 : (num(s2_50981) - A3_50986)); double right_50992 = (truthy(({ const Value t109092 = ({ const Value t109088 = self; ({ const Value t109089[] = {Value(b_50985), side7_50982}; invoke(t109088, NM(81), SITE(72791), t109089, uint32_t(2)); }); }); truthy(t109092) ? t109092 : Value(equal(({ const Value t109090 = self; ({ const Value t109091[] = {Value((B12_50987 + 6.0)), side7_50982}; invoke(t109090, NM(362), SITE(72792), t109091, uint32_t(2)); }); }), TX(44))); })) ? 99.0 : (B12_50987 - num(s2_50981)));
return made(SHAPE(1364), {Value(A3_50986), Value(B12_50987), Value((less(k_50990, Value(0.4), 0) ? 0.0 : (less(k_50990, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t109093[] = {({ const Value t109094[] = {Value((Jmin(left_50991, right_50992) / 9.0))}; call(G.clamp_25, undefined, t109094, uint32_t(1)); })}; call(G.S_27, undefined, t109093, uint32_t(1)); })});
}
// function 27798
Value w7871(const Call& c) { (void)c;   Box* x_51423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t110458 = listOf(c[0]); Value s2_51427 = element(t110458, 0.0); 
return Value(less(s2_51427, x_51423->v, 0));
}
// function 32570
static Sleeper g7969(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51768 = c[0]; 
Value a2_51769 = ({ const Value t111806 = S37_51768; ({ const Value t111807[] = {TX(675), TX(678)}; invoke(t111806, NM(902), SITE(75056), t111807, uint32_t(2)); }); });
(void)({ const Value t111808 = TX(614); set(a2_51769, NM(10), t111808, SITE(75057)); t111808; });
(void)(co_await Each{({ const Value t111809 = a2_51769; ({ const Value t111810[] = {get(S37_51768, NM(0), SITE(75058)), get(S37_51768, NM(88), SITE(75059))}; invoke(t111809, NM(900), SITE(75060), t111810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111811 = a2_51769; ({ const Value t111812[] = {TX(665), ({ const Value t111813 = S37_51768; ({ const Value t111814[] = {Value(14.0), Value(40.0)}; invoke(t111813, NM(97), SITE(75061), t111814, uint32_t(2)); }); })}; invoke(t111811, NM(904), SITE(75062), t111812, uint32_t(2)); }); })});
if (truthy(({ const Value t111815 = S37_51768; ({ const Value t111816[] = {Value(0.4)}; invoke(t111815, NM(584), SITE(75063), t111816, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111817[] = {S37_51768, a2_51769, Value(8.0)}; call(G.idle_5742, undefined, t111817, uint32_t(3)); })});
}
(void)({ const Value t111818 = ({ 0.0; undefined; }); set(a2_51769, NM(10), t111818, SITE(75064)); t111818; });
if (truthy(({ const Value t111819 = S37_51768; ({ const Value t111820[] = {Value(0.5)}; invoke(t111819, NM(584), SITE(75065), t111820, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111821 = a2_51769; invoke(t111821, NM(426), SITE(75066), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t111822 = a2_51769; invoke(t111822, NM(906), SITE(75067), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w7969(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7969(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33438
static Sleeper g8046(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51999 = c[0]; 
Value c2_52000 = ({ const Value t113548 = S37_51999; ({ const Value t113549[] = {TX(1261), null, made(SHAPE(200), {add(get(S37_51999, NM(0), SITE(76296)), Value(0.7)), Value((num(get(S37_51999, NM(88), SITE(76297))) - 0.05)), Value((-1.0))})}; invoke(t113548, NM(903), SITE(76298), t113549, uint32_t(3)); }); }); Value a2_52001 = ({ const Value t113550 = S37_51999; ({ const Value t113551[] = {TX(675), ({ const Value t113552 = S37_51999; ({ const Value t113553[] = {TX(35), TX(32)}; invoke(t113552, NM(901), SITE(76299), t113553, uint32_t(2)); }); })}; invoke(t113550, NM(902), SITE(76300), t113551, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t113554 = a2_52001; ({ const Value t113555[] = {Value((num(get(S37_51999, NM(0), SITE(76301))) - 0.5)), get(S37_51999, NM(88), SITE(76302))}; invoke(t113554, NM(900), SITE(76303), t113555, uint32_t(2)); }); })});
(void)({ const double t113556 = 1.0; set(a2_52001, NM(96), Value(t113556), SITE(76304)); t113556; });
(void)(co_await Each{({ const Value t113557 = a2_52001; ({ const Value t113558[] = {TX(780), ({ const Value t113559 = S37_51999; ({ const Value t113560[] = {Value(5.0), Value(10.0)}; invoke(t113559, NM(97), SITE(76305), t113560, uint32_t(2)); }); })}; invoke(t113557, NM(904), SITE(76306), t113558, uint32_t(2)); }); })});
(void)({ const Value t113561 = S37_51999; ({ const Value t113562[] = {TX(6482), Value((-22.0)), c2_52000}; invoke(t113561, NM(884), SITE(76307), t113562, uint32_t(3)); }); });
(void)({ const double t113563 = 0.5; set(c2_52000, NM(740), Value(t113563), SITE(76308)); t113563; });
(void)(co_await Each{({ const Value t113564 = a2_52001; ({ const Value t113565[] = {TX(780), Value(4.0)}; invoke(t113564, NM(904), SITE(76309), t113565, uint32_t(2)); }); })});
if (truthy(({ const Value t113566 = S37_51999; ({ const Value t113567[] = {Value(0.25)}; invoke(t113566, NM(584), SITE(76310), t113567, uint32_t(1)); }); }))) {
{
(void)({ const Value t113568 = S37_51999; ({ const Value t113569[] = {TX(1123), Value((-18.0)), c2_52000}; invoke(t113568, NM(884), SITE(76311), t113569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113570 = a2_52001; ({ const Value t113571[] = {TX(917), Value(1.4)}; invoke(t113570, NM(904), SITE(76312), t113571, uint32_t(2)); }); })});
}
}
(void)({ const Value t113572 = TX(901); set(c2_52000, NM(928), t113572, SITE(76313)); t113572; });
(void)({ const Value t113573 = S37_51999; ({ const Value t113574[] = {({ const Value t113575 = Value(function(w8047, "", 0, {c2_52000, S37_51999}, 0)); call(t113575, undefined, nullptr, uint32_t(0)); })}; invoke(t113573, NM(291), SITE(76314), t113574, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113576 = a2_52001; invoke(t113576, NM(906), SITE(76315), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34551
Value w8096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52181 = c[0]; Value b_52182 = c[1]; 
return add(a2_52181, Value(({ double t114219 = (num(b_52182) - num(a2_52181)); (t114219 * num(({ const Value t114218 = self; invoke(t114218, NM(108), SITE(76842), nullptr, uint32_t(0)); }))); })));
}
// end 34955
Value w8154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_52351 = c[0]; 
if (equal(S37_52351, get(self, NM(1704), SITE(77418)))) {
(void)({ const Value t114859 = null; set(self, NM(1704), t114859, SITE(77419)); t114859; });
}
for (Walk t114860(({ const Value t114861 = get(self, NM(1526), SITE(77420)); truthy(t114861) ? t114861 : Value(array()); })); t114860.next();) { Value t_52353 = t114860.now();
if (equal(get(t_52353, NM(1485), SITE(77421)), S37_52351)) {
(void)({ const Value t114862 = null; set(t_52353, NM(1485), t114862, SITE(77422)); t114862; });
}
}
Value i_52352 = ({ const Value t114863 = get(self, NM(2730), SITE(77423)); ({ const Value t114864[] = {S37_52351}; invoke(t114863, NM(334), SITE(77424), t114864, uint32_t(1)); }); });
if (less(i_52352, Value(0.0), 3)) {
(void)({ const Value t114865 = get(self, NM(2730), SITE(77425)); ({ const Value t114866[] = {i_52352, Value(1.0)}; invoke(t114865, NM(292), SITE(77426), t114866, uint32_t(2)); }); });
}
for (Walk t114867(get(S37_52351, NM(1376), SITE(77427))); t114867.next();) { Value g_52354 = t114867.now();
if (truthy(get(g_52354, NM(479), SITE(77428)))) {
{
(void)({ const bool t114868 = false; set(g_52354, NM(479), Value(t114868), SITE(77429)); t114868; });
(void)({ const Value t114871 = ({ const Value t114869[] = {({ const Value t114870 = get(g_52354, NM(65), SITE(77430)); !t114870.none() ? t114870 : Value(0.0); }), get(g_52354, NM(104), SITE(77431))}; call(G.min8_1022, undefined, t114869, uint32_t(2)); }); set(g_52354, NM(65), t114871, SITE(77432)); t114871; });
}
}
}
for (Walk t114872(({ Arr* t114873 = array(1); spread(t114873, get(self, NM(2728), SITE(77433))); Value{t114873}; })); t114872.next();) { Value q2_52355 = t114872.now();
if (equal(get(q2_52355, NM(1939), SITE(77434)), S37_52351)) {
(void)({ const Value t114874 = get(self, NM(2728), SITE(77435)); ({ const Value t114875[] = {q2_52355}; invoke(t114874, NM(476), SITE(77436), t114875, uint32_t(1)); }); });
}
}
(void)({ Value t114877; t114877 = ({ const Value t114878 = self; const Value t114879 = get(t114878, NM(1862), SITE(77437)); if (t114879.none()) goto L114876; ({ const Value t114880[] = {made(SHAPE(1419), {get(self, NM(104), SITE(77438)), get(get(S37_52351, NM(871), SITE(77439)), NM(1), SITE(77440)), get(S37_52351, NM(104), SITE(77441))})}; call(t114879, t114878, t114880, uint32_t(1)); }); }); L114876: t114877; });
return undefined;
}
// see3 37036
Value f8350(double gap3_53401, Value v2_53402, Value L3_53403, Box* t_53399) { 
if (((gap3_53401 < ((-num(L3_53403)) - 0.8)) || less(v2_53402, Value(0.3), 0))) {
return undefined;
}
if ((gap3_53401 < 0.6)) {
{
(void)(t_53399->v = Value(0.0));
return undefined;
}
}
double q2_53404 = (gap3_53401 / num(v2_53402));
if (((((num(v2_53402) * num(v2_53402)) / (2.0 * gap3_53401)) > 6.5) || (q2_53404 < 0.8))) {
(void)(t_53399->v = Value(Jmin(num(t_53399->v), q2_53404)));
}
return undefined;
}
// round4 38938
Value w8424(const Call& c) { (void)c;     Value g_53725 = c[0]; Value M7_53726 = c[1]; Value tone3_53727 = c[2]; 
for (Walk t117729(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t117729.next();) { const Value t117730 = listOf(t117729.now()); Value t_53728 = element(t117730, 0.0); Value n3_53729 = element(t117730, 1.0);
(void)({ const Value t117731 = g_53725; ({ const Value t117732[] = {t_53728, ({ const Value t117733[] = {element(M7_53726, n3_53729)}; call(tone3_53727, undefined, t117733, uint32_t(1)); })}; invoke(t117731, NM(234), SITE(79476), t117732, uint32_t(2)); }); });
}
return g_53725;
}
// function 41900
Value w8448(const Call& c) { (void)c;     const Value t117922 = listOf(c[0]); Value x_53831 = element(t117922, 0.0); Value y_53832 = element(t117922, 1.0); 
return made(SHAPE(73), {Value((num(x_53831) / 100.0)), Value((num(y_53832) / 100.0))});
}
// function 41926
Value w8458(const Call& c) { (void)c;   const Value c2_53850 = c.fn->held_()[0];  Value n3_53851 = c[0]; 
return ({ const Value t117972[] = {({ const Value t117973 = c2_53850; ({ const Value t117974[] = {n3_53851, add(n3_53851, Value(2.0))}; invoke(t117973, NM(197), SITE(79622), t117974, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(79621)), undefined, t117972, uint32_t(2)); });
}
// ease 43268
Value w8509(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1331;
}
// h 43386
Value w8556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53911 = c[0]; Value i_53912 = c[1]; Value t118125 = c[2]; if (t118125.undef()) t118125 = Value(0.0); Value j_53913 = t118125; 
return ({ const Value t118126[] = {get(self, NM(86), SITE(79712)), add(Value(G.SALT_1184), e_53911), i_53912, j_53913}; call(G.hash_29, undefined, t118126, uint32_t(4)); });
}
// function 44284
Value w8682(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54705 = c.fn->held_()[0]; const Value ph_54697 = c.fn->held_()[1]; const Value top2_54702 = c.fn->held_()[2]; const Value long3_54703 = c.fn->held_()[3]; const double x02_54700 = num(c.fn->held_()[4]); const double d_54699 = num(c.fn->held_()[5]); const Value slant_54704 = c.fn->held_()[6]; const double wide4_54701 = num(c.fn->held_()[7]);  Value x_54706 = c[0]; Value y_54707 = c[1]; 
Value m3_54708 = ({ const Value t119425[] = {add(Value((num(x_54706) * 0.12)), s2_54705), Value(({ double t119426 = (num(y_54707) * 0.12); (t119426 + (num(ph_54697) * 0.01)); }))}; call(G.fb_1220, undefined, t119425, uint32_t(2)); }); Value m22_54709 = ({ const Value t119427[] = {add(Value((num(x_54706) * 0.8)), s2_54705), Value((num(y_54707) * 0.8))}; call(G.fb_1220, undefined, t119427, uint32_t(2)); }); Value m32_54710 = ({ const Value t119428[] = {Value((num(x_54706) * 2.2)), add(Value((num(y_54707) * 2.2)), s2_54705)}; call(G.fb_1220, undefined, t119428, uint32_t(2)); }); double q2_54711 = (({ double t119429 = (num(top2_54702) - num(y_54707)); (t119429 + (0.1 * num(m3_54708))); }) / num(long3_54703)); Value p_54712 = ({ const Value t119430[] = {Value(q2_54711)}; call(G.clamp_25, undefined, t119430, uint32_t(1)); }); double P14_54713 = Jmax(0.0, q2_54711); double X_54714 = (({ double t119431 = (num(x_54706) - x02_54700); (t119431 + (((d_54699 * num(slant_54704)) * num(long3_54703)) * ((0.25 * P14_54713) + ((0.75 * P14_54713) * P14_54713)))); }) / wide4_54701); Value reach6_54715 = ({ const Value t119432[] = {Value(({ double t119435 = (0.62 + (0.9 * num(({ const Value t119433[] = {add(Value((X_54714 * 0.16)), s2_54705), Value(0.3)}; call(G.fb_1220, undefined, t119433, uint32_t(2)); })))); (t119435 + (0.35 * num(({ const Value t119434[] = {add(Value((X_54714 * 0.6)), s2_54705), Value(0.7)}; call(G.fb_1220, undefined, t119434, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t119432, uint32_t(3)); });
Value th_54716 = ({ const Value t119436[] = {add(Value((X_54714 * 0.24)), s2_54705), Value(({ double t119437 = (num(p_54712) * 0.05); (t119437 + (num(s2_54705) * 0.37)); }))}; call(G.fb_1220, undefined, t119436, uint32_t(2)); }); Value t2_54717 = ({ const Value t119438[] = {add(Value((X_54714 * 0.85)), s2_54705), Value(({ double t119439 = (num(p_54712) * 0.09); (t119439 + (0.01 * num(m22_54709))); }))}; call(G.fb_1220, undefined, t119438, uint32_t(2)); }); double t_54718 = ({ double t119445 = ({ double t119443 = (std::exp((((-X_54714) * X_54714) * 1.1)) * num(({ const Value t119440[] = {Value(({ double t119441 = (0.3 + (1.2 * num(th_54716))); (t119441 + (0.9 * num(t2_54717))); }))}; call(G.clamp_25, undefined, t119440, uint32_t(1)); }))); (t119443 * num(({ const Value t119442[] = {Value(q2_54711), Value((-0.06)), Value(0.1)}; call(G.ease_28, undefined, t119442, uint32_t(3)); }))); }); (t119445 * (1.0 - num(({ const Value t119444[] = {Value(q2_54711), Value((num(reach6_54715) * 0.35)), reach6_54715}; call(G.ease_28, undefined, t119444, uint32_t(3)); })))); }); double v_54719 = (({ double t119446 = (num(y_54707) - num(top2_54702)); (t119446 + (0.1 * num(m3_54708))); }) / 0.075); double cap4_54720 = (std::exp(((((-X_54714) * X_54714) * 0.8) - ((v_54719 * v_54719) * ((v_54719 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t119447[] = {Value(({ double t119448 = (0.55 + (1.3 * num(m22_54709))); (t119448 + (0.7 * num(m32_54710))); }))}; call(G.clamp_25, undefined, t119447, uint32_t(1)); })));
(void)(G.A_1222 = Value((1.0 - std::exp(((-1.6) * (cap4_54720 + (t_54718 * 0.9)))))));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value((0.2 * (1.0 - num(G.A_1222)))));
return undefined;
}
// cs 44399
Value w8701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54882 = c[0]; Value ph_54883 = c[1]; Value r_54884 = c[2]; 
Value a2_54885 = ({ const Value t119627[] = {Value((-0.7)), Value(0.7)}; call(r_54884, undefined, t119627, uint32_t(2)); }); double ca_54886 = std::cos(num(a2_54885)); double sa_54887 = std::sin(num(a2_54885)); Value s0_54888 = ({ const Value t119628[] = {s2_54882, Value(7.0)}; call(G.hash_29, undefined, t119628, uint32_t(2)); }); Value s1_54889 = ({ const Value t119629[] = {s2_54882, Value(8.0)}; call(G.hash_29, undefined, t119629, uint32_t(2)); });
return Value(function(w8702, "", 3, {s0_54888, Value(ca_54886), Value(sa_54887), s1_54889, ph_54883}, 2));
}
// function 44915
Value w8716(const Call& c) { (void)c;     const Value t119728 = listOf(c[0]); Value z_54960 = element(t119728, 0.0); Value gap3_54961 = element(t119728, 1.0); Value far6_54962 = element(t119728, 2.0); Value i_54963 = c[1]; 
return listed({made(SHAPE(1482), {TX(1585), Value((num(z_54960) * 1.04)), Value((num(gap3_54961) * 1.7)), (truthy(far6_54962) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_54962) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_54963, Value((less(i_54963, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1482), {TX(1586), z_54960, gap3_54961, (truthy(far6_54962) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_54962) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_54963, Value((less(i_54963, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// kind 45685
Value w8750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t120299 = ({ Value t120296; t120296 = ({ const Value t120298 = ({ Value t120297 = G.KINDS__1289; element(t120297, get(get(self, NM(74), SITE(80727)), NM(295), SITE(80728))); }); if (t120298.none()) goto L120295; element(t120298, 0.0); }); L120295: t120296; }); truthy(t120299) ? t120299 : TX(26); });
}
// things 47297
Value w8874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55833 = c[0]; 
if (truthy(get(self, NM(1255), SITE(82713)))) {
{
(void)({ const bool t122662 = false; set(self, NM(1255), Value(t122662), SITE(82714)); t122662; });
Value W8_55834 = get(self, NM(1023), SITE(82715));
(void)({ const Value t122663 = W8_55834; ({ const Value t122664[] = {K_55833, get(self, NM(2367), SITE(82716))}; invoke(t122663, NM(376), SITE(82717), t122664, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_55834, NM(1320), SITE(82718)), SITE(82719)))) {
(void)({ const Value t122667 = ({ const Value t122666 = get(K_55833, NM(63), SITE(82722)); Value t122665 = get(t122666, NM(1320), SITE(82720)); if (!truthy(t122665)) { t122665 = Value(array()); set(t122666, NM(1320), t122665, SITE(82721)); } t122665; }); ({ Arr* t122668 = array(1); spread(t122668, ({ const Value t122669 = get(W8_55834, NM(1320), SITE(82723)); ({ const Value t122670[] = {Value(0.0)}; invoke(t122669, NM(292), SITE(82724), t122670, uint32_t(1)); }); })); const Value t122668r = invoke(t122667, NM(5), SITE(82725), t122668->a, uint32_t(t122668->n)); keep(t122668); t122668r; }); });
}
}
}
return ({ const Value t122671 = get(self, NM(1023), SITE(82726)); ({ const Value t122672[] = {K_55833}; invoke(t122671, NM(1345), SITE(82727), t122672, uint32_t(1)); }); });
}
// puff 47315
Value w8878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55844 = c[0]; Value x_55845 = c[1]; Value y_55846 = c[2]; Value m3_55847 = c[3]; Value d_55848 = c[4]; Value X_55849 = c[5]; Value B12_55850 = c[6]; 
Value p_55851 = ({ const Value t122679 = get(B12_55850, NM(584), SITE(82734)); truthy(t122679) ? t122679 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t122680 = get(self, NM(1023), SITE(82735)); ({ const Value t122681[] = {K_55844, add(x_55845, Value(((num(d_55848) * num(({ Value t122682 = element(p_55851, 0.0); add(t122682, Value((less(get(B12_55850, NM(407), SITE(82736)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_55847)))), Value((num(y_55846) - (num(add(element(p_55851, 1.0), Value(0.12))) * num(m3_55847)))), m3_55847, d_55848, Value((num(X_55849) * 3.1)), Value((less(get(B12_55850, NM(407), SITE(82737)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t122680, NM(2802), SITE(82738), t122681, uint32_t(7)); }); });
return undefined;
}
// mix5 48018
Value w8927(const Call& c) { (void)c;     Value a2_56606 = c[0]; Value b_56607 = c[1]; Value u_56608 = c[2]; 
return add(a2_56606, Value(((num(b_56607) - num(a2_56606)) * num(u_56608))));
}
// t 48188
Value w8948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_56612 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_56695 = c[0]; Value a2_56696 = c[1]; Value b_56697 = c[2]; Value size2_56698 = c[3]; Value col_56699 = c[4]; Value t124092 = c[5]; if (t124092.undef()) t124092 = TX(34); Value al_56700 = t124092; Value t124093 = c[6]; if (t124093.undef()) t124093 = Value(700.0); Value w_56701 = t124093; 
Value x_56702 = get(self, NM(0), SITE(83903)); double z_56703 = ({ double t124094 = (num(get(self, NM(117), SITE(83904))) * num(size2_56698)); (t124094 * num(get(_Pen_56612->v, NM(88), SITE(83905)))); });
if ((z_56703 < 2.2)) {
{
if ((z_56703 > 1.1)) {
{
double l_56704 = ((num(lengthOf(text2_56695, SITE(83906))) * num(size2_56698)) * 0.4);
(void)({ const Value t124095 = self; ({ const Value t124096[] = {(equal(al_56700, TX(35)) ? a2_56696 : Value((equal(al_56700, TX(32)) ? (num(a2_56696) - l_56704) : (num(a2_56696) - (l_56704 / 2.0))))), add(b_56697, Value((num(size2_56698) * 0.18))), Value(l_56704), Value((num(size2_56698) * 0.3)), col_56699, Value(0.0)}; invoke(t124095, NM(108), SITE(83907), t124096, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t124097 = x_56702; invoke(t124097, NM(54), SITE(83908), nullptr, uint32_t(0)); });
(void)({ const Value t124098 = x_56702; ({ const Value t124099[] = {a2_56696, b_56697}; invoke(t124098, NM(165), SITE(83909), t124099, uint32_t(2)); }); });
(void)({ const Value t124100 = x_56702; ({ const Value t124101[] = {Value((num(size2_56698) / 20.0)), Value(((-num(size2_56698)) / 20.0))}; invoke(t124100, NM(137), SITE(83910), t124101, uint32_t(2)); }); });
(void)({ const Value t124102 = glue({w_56701, TX(6693)}); set(x_56702, NM(48), t124102, SITE(83911)); t124102; });
(void)({ const Value t124103 = al_56700; set(x_56702, NM(52), t124103, SITE(83912)); t124103; });
(void)({ const Value t124104 = col_56699; set(x_56702, NM(49), t124104, SITE(83913)); t124104; });
(void)({ const Value t124105 = x_56702; ({ const Value t124106[] = {text2_56695, Value(0.0), Value(0.0)}; invoke(t124105, NM(53), SITE(83914), t124106, uint32_t(3)); }); });
(void)({ const Value t124107 = x_56702; invoke(t124107, NM(61), SITE(83915), nullptr, uint32_t(0)); });
return undefined;
}
// packed 49267
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value p_57149 = c[0]; Value t125343 = c[1]; if (t125343.undef()) t125343 = Value(0.34); Value w_57150 = t125343; 
(void)({ const Value t125344 = p_57149; ({ const Value t125345[] = {Value(((-num(w_57150)) / 2.0)), Value(0.0), w_57150, Value((num(w_57150) * 0.72)), TX(6925), G.INK4_1401, Value(0.05)}; invoke(t125344, NM(108), SITE(84600), t125345, uint32_t(7)); }); });
(void)({ const Value t125346 = p_57149; ({ const Value t125347[] = {listed({listed({Value(((-num(w_57150)) / 2.0)), Value((num(w_57150) * 0.5))}), listed({Value((num(w_57150) / 2.0)), Value((num(w_57150) * 0.5))})}), TX(6949), Value(0.012)}; invoke(t125346, NM(168), SITE(84601), t125347, uint32_t(3)); }); });
for (Walk t125348(listed({Value((-0.28)), Value(0.28)})); t125348.next();) { Value a2_57151 = t125348.now();
(void)({ const Value t125349 = p_57149; ({ const Value t125350[] = {Value(((num(a2_57151) * num(w_57150)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_57150) * 0.72)), TX(6949), Value(0.0)}; invoke(t125349, NM(108), SITE(84602), t125350, uint32_t(6)); }); });
}
(void)({ const Value t125351 = p_57149; ({ const Value t125352[] = {Value(((-num(w_57150)) * 0.2)), Value((num(w_57150) * 0.16)), Value((num(w_57150) * 0.4)), Value((num(w_57150) * 0.2)), TX(4251), G.INK4_1401, Value(0.004)}; invoke(t125351, NM(108), SITE(84603), t125352, uint32_t(7)); }); });
(void)({ const Value t125353 = p_57149; ({ const Value t125354[] = {TX(6950), Value(0.0), Value((num(w_57150) * 0.2)), Value((num(w_57150) * 0.13)), TX(1611)}; invoke(t125353, NM(104), SITE(84604), t125354, uint32_t(5)); }); });
(void)({ const Value t125355 = p_57149; ({ const Value t125356[] = {glue({TX(1626), Value((num(w_57150) * 0.5)), TX(190), Value((num(w_57150) * 0.3)), TX(6951)}), Value(0.0), TX(1702), Value(0.012)}; invoke(t125355, NM(768), SITE(84605), t125356, uint32_t(4)); }); });
return undefined;
}
// constructor 51033
Value w9161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t125998 = Value(array()); set(self, NM(179), t125998, SITE(84991)); t125998; });
(void)({ const Value t125999 = null; set(self, NM(154), t125999, SITE(84992)); t125999; });
(void)({ const double t126000 = 0.0; set(self, NM(97), Value(t126000), SITE(84993)); t126000; });
(void)({ const Value t126003 = ({ const Value t126001[] = {Value((({ double t126002 = G.TX_1499; (t126002 * G.TY_1500); }) * 4.0))}; construct(global(NM(490), SITE(84994)), t126001, uint32_t(1)); }); set(self, NM(1303), t126003, SITE(84995)); t126003; });
return self;
}
// regions3 57307
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value village_58772 = c[0]; 
return made(SHAPE(1536), {({ Obj* t129153 = object(15); copyInto(t129153, village_58772); t129153->put(NM(18), TX(6965)); t129153->put(NM(425), TX(6966)); t129153->put(NM(1489), Value(true)); t129153->put(NM(1790), G.shape5_1631); t129153->put(NM(636), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t129153->put(NM(62), Value(0.0)); t129153->put(NM(873), Value(0.3)); t129153->put(NM(1393), Value(0.0)); t129153->put(NM(1340), Value(0.02)); t129153->put(NM(402), Value(60.0)); t129153->put(NM(420), Value(6.0)); t129153->put(NM(436), listed({Value(1000.0), Value(1400.0)})); t129153->put(NM(434), listed({listed({TX(6963), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6964), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6967), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6968), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6969), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6963), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6964), Value(94.0), Value(94.5), Value(1.0)})})); t129153->put(NM(1115), listed({listed({TX(6970), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1652}), listed({TX(6971), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1652}), listed({TX(6972), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1652}), listed({TX(6973), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1652}), listed({TX(6974), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1652}), listed({TX(6975), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1652}), listed({TX(6976), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1652}), listed({TX(6977), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1651}), listed({TX(6251), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1651}), listed({TX(6252), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1651}), listed({TX(3491), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1651}), listed({TX(6256), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6978), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1792), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2114), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6979), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1651}), listed({TX(1797), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1794), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1651})})); Value{t129153}; })});
}
// function 57902
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value e_59030 = c[0]; 
return ({ const Value t129567 = ({ const Value t129566[] = {e_59030}; call(G.open3_1681, undefined, t129566, uint32_t(1)); }); !truthy(t129567) ? t129567 : Value(less(get(get(e_59030, NM(102), SITE(87264)), NM(344), SITE(87265)), Value(2150.0), 0)); });
}
// function 60074
Value w9629(const Call& c) { (void)c;   const double breath_60010 = num(c.fn->held_()[0]);  Value p_60019 = c[0]; 
return listed({element(p_60019, 0.0), add(element(p_60019, 1.0), Value(breath_60010))});
}
// howl 60133
Value w9641(const Call& c) { (void)c;     Value K_60066 = c[0]; Value q2_60067 = c[1]; Value T4_60068 = c[2]; 
{ double j_60069 = 0.0;
for (; ({ double t132324 = j_60069; (t132324 < (1.0 + double(i32((num(({ const Value t132322 = T4_60068; ({ const Value t132323[] = {Value(1.0)}; invoke(t132322, NM(108), SITE(88947), t132323, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_60069 = (j_60069 + 1.0))) {
{
Value X_60070 = ({ Value t132325 = get(q2_60067, NM(64), SITE(88948)); add(t132325, Value((j_60069 * 5.0))); });
(void)({ const Value t132326 = K_60066; ({ const Value t132327[] = {TX(7199), X_60070, get(q2_60067, NM(88), SITE(88949)), made(SHAPE(1569), {Value((truthy(double(i32(j_60069) & i32(1.0))) ? (-1.0) : 1.0)), TX(7200)})}; invoke(t132326, NM(928), SITE(88950), t132327, uint32_t(4)); }); });
}
} }
return undefined;
}
// ponderosa 60745
Value w9718(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t133221[] = {Value(6.0), G.jeffrey_1801}; call(G.set4_1796, undefined, t133221, uint32_t(2)); });
}
// day7 63949
Value w9964(const Call& c) { (void)c;     Value K_61703 = c[0]; 
return Value(less(get(get(K_61703, NM(154), SITE(91343)), NM(328), SITE(91344)), Value((-2.0)), 1));
}
// stargazers 64104
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value K_61845 = c[0]; Value q2_61846 = c[1]; Value T4_61847 = c[2]; 
Value P14_61848 = f92(K_61845, T4_61847, undefined);
if ((less(get(get(K_61845, NM(102), SITE(91561)), NM(83), SITE(91562)), Value(0.1), 1) || less(get(get(K_61845, NM(154), SITE(91563)), NM(328), SITE(91564)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t136575(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t136575.next();) { const Value t136576 = listOf(t136575.now()); Value a2_61849 = element(t136576, 0.0); Value d_61850 = element(t136576, 1.0);
{
(void)({ const Value t136577 = P14_61848; ({ const Value t136578[] = {listed({listed({listed({Value((num(a2_61849) - 0.5)), Value(0.0)}), listed({a2_61849, Value(1.1)}), listed({add(a2_61849, Value(0.5)), Value(0.0)})}), listed({listed({a2_61849, Value(1.1)}), listed({a2_61849, Value(0.1)})})}), get(P14_61848, NM(205), SITE(91565)), Value(1.0)}; invoke(t136577, NM(213), SITE(91566), t136578, uint32_t(3)); }); });
(void)({ const Value t136579 = P14_61848; ({ const Value t136580[] = {Value((num(a2_61849) - (0.5 * num(d_61850)))), Value(0.95), add(a2_61849, Value((0.7 * num(d_61850)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t136579, NM(214), SITE(91567), t136580, uint32_t(6)); }); });
(void)({ const Value t136581[] = {K_61845, q2_61846, Value((num(a2_61849) - (1.1 * num(d_61850)))), made(SHAPE(1600), {d_61850, TX(616), Value(3.0)}), Value((less(a2_61849, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_1906, undefined, t136581, uint32_t(5)); });
}
}
(void)({ const Value t136582 = P14_61848; ({ const Value t136583[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t136582, NM(225), SITE(91568), t136583, uint32_t(5)); }); });
(void)({ const Value t136584[] = {K_61845, q2_61846, Value(0.4), made(SHAPE(1585), {TX(857), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_1906, undefined, t136584, uint32_t(5)); });
(void)({ const Value t136585[] = {K_61845, q2_61846, Value(7.6), TX(2043), Value(4.8), ({ Value t136586 = G.PAINT2_1910; element(t136586, Jmod(std::fabs(num(get(q2_61846, NM(92), SITE(91569)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1911, undefined, t136585, uint32_t(7)); });
return undefined;
}
// boulders 64135
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value K_61863 = c[0]; Value q2_61864 = c[1]; Value T4_61865 = c[2]; 
Value P14_61866 = f92(K_61863, T4_61865, undefined); double n3_61867 = (3.0 + double(i32((num(({ const Value t136625 = T4_61865; ({ const Value t136626[] = {Value(1.0)}; invoke(t136625, NM(108), SITE(91595), t136626, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_61868 = ({ Value t136628; t136628 = ({ const Value t136629 = get(K_61863, NM(10), SITE(91596)); if (t136629.none()) goto L136627; get(t136629, NM(2878), SITE(91597)); }); L136627: t136628; }); Value c2_61869 = (truthy(g_61868) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t136630 = K_61863; ({ const Value t136631[] = {({ const Value t136632 = get(K_61863, NM(154), SITE(91598)); ({ const Value t136633[] = {({ const Value t136638 = ({ Value t136635; t136635 = ({ const Value t136637 = ({ Value t136636 = get(K_61863, NM(351), SITE(91599)); element(t136636, get(get(K_61863, NM(102), SITE(91600)), NM(355), SITE(91601))); }); if (t136637.none()) goto L136634; get(t136637, NM(315), SITE(91602)); }); L136634: t136635; }); truthy(t136638) ? t136638 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t136632, NM(237), SITE(91603), t136633, uint32_t(1)); }); }), Value(0.2)}; invoke(t136630, NM(253), SITE(91604), t136631, uint32_t(2)); }); }));
(void)({ const Value t136639 = T4_61865; ({ const Value t136640[] = {get(T4_61865, NM(0), SITE(91605)), get(T4_61865, NM(33), SITE(91606)), Value(3.4)}; invoke(t136639, NM(289), SITE(91607), t136640, uint32_t(3)); }); });
{ double e_61870 = 0.0;
for (; (e_61870 < n3_61867); (e_61870 = (e_61870 + 1.0))) {
(void)({ const Value t136642[] = {P14_61866, ({ double t136645 = (((e_61870 - (n3_61867 / 2.0)) + 0.5) * 2.0); add(Value(t136645), ({ const Value t136643 = T4_61865; ({ const Value t136644[] = {Value((e_61870 + 3.0))}; invoke(t136643, NM(108), SITE(91608), t136644, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_61870, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t136646 = T4_61865; ({ const Value t136647[] = {Value((e_61870 + 9.0))}; invoke(t136646, NM(108), SITE(91609), t136647, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t136648 = T4_61865; ({ const Value t136649[] = {Value((e_61870 + 15.0))}; invoke(t136648, NM(108), SITE(91610), t136649, uint32_t(1)); }); }))))), ({ Value t136650 = get(q2_61864, NM(92), SITE(91611)); add(t136650, Value(e_61870)); }), c2_61869}; call(G.rockOf_1917, undefined, t136642, uint32_t(7)); });
} }
(void)({ const Value t136651[] = {P14_61866, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t136652 = T4_61865; ({ const Value t136653[] = {Value(30.0)}; invoke(t136652, NM(108), SITE(91612), t136653, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_61864, NM(92), SITE(91613)), Value(40.0)), c2_61869}; call(G.rockOf_1917, undefined, t136651, uint32_t(7)); });
return undefined;
}
// function 64508
Value w10033(const Call& c) { (void)c;     const Value t137178 = listOf(c[0]); Value a2_62091 = element(t137178, 0.0); Value b_62092 = element(t137178, 1.0); 
return listed({a2_62091, Value((5.6 - num(b_62092)))});
}
// shades 64555
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62114 = c[0]; Value q2_62115 = c[1]; Value T4_62116 = c[2]; 
if (!truthy(({ const Value t137231[] = {K_62114, q2_62115}; call(G.byWater_1901, undefined, t137231, uint32_t(2)); }))) {
return undefined;
}
Value P14_62117 = f92(K_62114, T4_62116, undefined);
if ((less(get(get(K_62114, NM(102), SITE(91960)), NM(83), SITE(91961)), Value(0.3), 1) || !truthy(({ const Value t137232[] = {K_62114}; call(G.day7_1905, undefined, t137232, uint32_t(1)); })))) {
return undefined;
}
{ double e_62118 = 0.0;
for (; (e_62118 < 3.0); (e_62118 = (e_62118 + 1.0))) {
{
(void)({ const Value t137234[] = {P14_62117, Value(((-5.0) + (e_62118 * 4.6))), Value(2.3), Value(1.4), ({ Value t137236 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t137236, Jmod(double(i32(num(({ double t137235 = e_62118; add(Value(t137235), get(q2_62115, NM(92), SITE(91962))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_1913, undefined, t137234, uint32_t(5)); });
(void)({ const Value t137237[] = {K_62114, q2_62115, Value(((-5.6) + (e_62118 * 4.6))), made(SHAPE(1265), {TX(857), Value(1.0), TX(7548)}), Value(e_62118)}; call(G.one4_1906, undefined, t137237, uint32_t(5)); });
(void)({ const Value t137238 = P14_62117; ({ const Value t137239[] = {Value(((-4.2) + (e_62118 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t137238, NM(212), SITE(91963), t137239, uint32_t(5)); }); });
}
} }
(void)({ const Value t137240 = K_62114; ({ const Value t137241[] = {add(get(q2_62115, NM(64), SITE(91964)), Value(7.0)), get(q2_62115, NM(88), SITE(91965)), ({ const Value t137242[] = {K_62114, get(q2_62115, NM(92), SITE(91966)), made(SHAPE(1246), {Value((-1.0)), TX(616)})}; call(G.kids_285, undefined, t137242, uint32_t(3)); })}; invoke(t137240, NM(107), SITE(91967), t137241, uint32_t(3)); }); });
return undefined;
}
// aspencarving 64618
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value K_62148 = c[0]; Value q2_62149 = c[1]; Value T4_62150 = c[2]; 
Value P14_62151 = f92(K_62148, T4_62150, undefined); double q0_62152 = std::fabs(num(get(q2_62149, NM(92), SITE(92009)))); Value S37_62153 = get(get(K_62148, NM(247), SITE(92010)), NM(1500), SITE(92011)); Value leafy_62154 = ({ const Value t137320 = K_62148; ({ const Value t137321[] = {({ const Value t137322 = K_62148; ({ const Value t137323[] = {({ const Value t137324 = K_62148; ({ const Value t137325[] = {get(q2_62149, NM(88), SITE(92012)), ({ const Value t137326 = K_62148; ({ const Value t137327[] = {({ const Value t137328 = get(K_62148, NM(154), SITE(92013)); ({ const Value t137329[] = {get(({ Value t137331 = G.leaf2_1806; f2383(t137331, ({ const Value t137330[] = {K_62148}; call(G.doyOf_284, undefined, t137330, uint32_t(1)); })); }), NM(1500), SITE(92014))}; invoke(t137328, NM(237), SITE(92015), t137329, uint32_t(1)); }); }), Value(0.45)}; invoke(t137326, NM(253), SITE(92016), t137327, uint32_t(2)); }); })}; invoke(t137324, NM(256), SITE(92017), t137325, uint32_t(2)); }); }), get(get(K_62148, NM(154), SITE(92018)), NM(63), SITE(92019)), Value((0.5 * (1.0 - num(get(get(K_62148, NM(154), SITE(92020)), NM(231), SITE(92021))))))}; invoke(t137322, NM(199), SITE(92022), t137323, uint32_t(3)); }); })}; invoke(t137320, NM(198), SITE(92023), t137321, uint32_t(1)); }); });
for (Walk t137332(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t137332.next();) { const Value t137333 = listOf(t137332.now()); Value a2_62155 = element(t137333, 0.0); Value w_62156 = element(t137333, 1.0); Value h4_62157 = element(t137333, 2.0); Value j_62158 = element(t137333, 3.0);
{
(void)({ const Value t137334 = get(K_62148, NM(110), SITE(92024)); invoke(t137334, NM(141), SITE(92025), nullptr, uint32_t(0)); });
(void)({ const Value t137335 = K_62148; ({ const Value t137336[] = {get(K_62148, NM(110), SITE(92026)), element(S37_62153, ({ Value t137337 = add(Value(q0_62152), j_62158); Jmod(num(t137337), num(lengthOf(S37_62153, SITE(92027)))); })), ({ const Value t137338 = P14_62151; ({ const Value t137339[] = {a2_62155}; invoke(t137338, NM(90), SITE(92028), t137339, uint32_t(1)); }); }), ({ const Value t137340 = P14_62151; ({ const Value t137341[] = {Value(0.0)}; invoke(t137340, NM(207), SITE(92029), t137341, uint32_t(1)); }); }), Value((num(h4_62157) * num(get(T4_62150, NM(200), SITE(92030)))))}; invoke(t137335, NM(250), SITE(92031), t137336, uint32_t(5)); }); });
(void)({ const Value t137342 = leafy_62154; set(get(K_62148, NM(110), SITE(92032)), NM(49), t137342, SITE(92033)); t137342; });
(void)({ const Value t137343 = get(K_62148, NM(110), SITE(92034)); invoke(t137343, NM(143), SITE(92035), nullptr, uint32_t(0)); });
(void)({ Value t137345 = get(K_62148, NM(110), SITE(92037)); ({ const Value t137344 = get(P14_62151, NM(205), SITE(92036)); set(t137345, NM(140), t137344, SITE(92038)); t137344; }); });
(void)({ const double t137346 = 0.7; set(get(K_62148, NM(110), SITE(92039)), NM(144), Value(t137346), SITE(92040)); t137346; });
(void)({ const Value t137347 = get(K_62148, NM(110), SITE(92041)); invoke(t137347, NM(54), SITE(92042), nullptr, uint32_t(0)); });
(void)({ const Value t137348 = get(K_62148, NM(110), SITE(92043)); const Value t137350 = get(t137348, NM(163), SITE(92044)); const double t137351 = (num(t137350) * 0.5); set(t137348, NM(163), Value(t137351), SITE(92045)); t137351; });
(void)({ const Value t137352 = get(K_62148, NM(110), SITE(92046)); invoke(t137352, NM(145), SITE(92047), nullptr, uint32_t(0)); });
(void)({ const Value t137353 = get(K_62148, NM(110), SITE(92048)); invoke(t137353, NM(61), SITE(92049), nullptr, uint32_t(0)); });
(void)({ const Value t137354 = P14_62151; ({ const Value t137355[] = {listed({listed({Value((num(a2_62155) - (num(w_62156) / 2.0))), Value(0.0)}), listed({Value((num(a2_62155) - (num(w_62156) * 0.34))), Value((num(h4_62157) * 0.46))}), listed({add(a2_62155, Value((num(w_62156) * 0.34))), Value((num(h4_62157) * 0.46))}), listed({add(a2_62155, Value((num(w_62156) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t137354, NM(211), SITE(92050), t137355, uint32_t(2)); }); });
{ double e_62159 = 0.0;
for (; (e_62159 < 7.0); (e_62159 = (e_62159 + 1.0))) {
(void)({ const Value t137357 = P14_62151; ({ const Value t137358[] = {listed({listed({listed({Value((num(a2_62155) - (num(w_62156) * 0.36))), Value((0.7 + ((e_62159 * num(h4_62157)) * 0.06)))}), listed({Value(({ double t137359 = (num(a2_62155) - (num(w_62156) * 0.36)); (t137359 + (num(w_62156) * 0.4)); })), Value((0.74 + ((e_62159 * num(h4_62157)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t137357, NM(213), SITE(92051), t137358, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t137360 = P14_62151; ({ const Value t137361[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t137360, NM(213), SITE(92052), t137361, uint32_t(3)); }); });
if (truthy(({ const Value t137362[] = {K_62148}; call(G.out5_1903, undefined, t137362, uint32_t(1)); }))) {
{
(void)({ const Value t137363[] = {K_62148, q2_62149, Value((-3.0)), made(SHAPE(181), {Value(1.0), TX(615)})}; call(G.one4_1906, undefined, t137363, uint32_t(4)); });
(void)({ const Value t137364[] = {K_62148, q2_62149, Value(1.2), made(SHAPE(1246), {Value((-1.0)), TX(950)}), Value(1.0)}; call(G.one4_1906, undefined, t137364, uint32_t(5)); });
}
}
return undefined;
}
// stick2 66482
Value w10196(const Call& c) { (void)c;     Value x02_62996 = c[0]; Value y02_62997 = c[1]; Value x12_62998 = c[2]; Value y12_62999 = c[3]; Value w0_63000 = c[4]; Value t139475 = c[5]; if (t139475.undef()) t139475 = w0_63000; Value w1_63001 = t139475; 
double d_63002 = ({ const double t139477 = ({ double t139476 = (num(x12_62998) - num(x02_62996)); Jhypot(t139476, (num(y12_62999) - num(y02_62997))); }); truthy(t139477) ? t139477 : 1.0; }); double a2_63003 = ((-(num(y12_62999) - num(y02_62997))) / d_63002); double b_63004 = ((num(x12_62998) - num(x02_62996)) / d_63002);
return listed({listed({add(x02_62996, Value((a2_63003 * num(w0_63000)))), add(y02_62997, Value((b_63004 * num(w0_63000))))}), listed({add(x12_62998, Value((a2_63003 * num(w1_63001)))), add(y12_62999, Value((b_63004 * num(w1_63001))))}), listed({Value((num(x12_62998) - (a2_63003 * num(w1_63001)))), Value((num(y12_62999) - (b_63004 * num(w1_63001))))}), listed({Value((num(x02_62996) - (a2_63003 * num(w0_63000)))), Value((num(y02_62997) - (b_63004 * num(w0_63000))))})});
}
// function 66693
Value w10235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63229 = c[0]; 
return ({ const Value t139754[] = {add(s2_63229, Value(20.0)), made(SHAPE(1654), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_1964, undefined, t139754, uint32_t(2)); });
}
// function 67089
Value w10301(const Call& c) { (void)c;   const Value T4_63439 = c.fn->held_()[0]; const Value K_63437 = c.fn->held_()[1]; const Value q2_63438 = c.fn->held_()[2]; const Value P14_63440 = c.fn->held_()[3];  const Value t140075 = listOf(c[0]); Value a2_63443 = element(t140075, 0.0); Value b_63444 = element(t140075, 1.0); Value j_63445 = c[1]; 
return ({ const bool t140083 = less(({ const Value t140076 = T4_63439; ({ const Value t140077[] = {add(Value(9.0), j_63445)}; invoke(t140076, NM(108), SITE(93573), t140077, uint32_t(1)); }); }), Value(0.85), 0); !t140083 ? Value(t140083) : ({ const Value t140078 = K_63437; ({ const Value t140079[] = {TX(7672), add(get(q2_63438, NM(64), SITE(93574)), a2_63443), get(q2_63438, NM(88), SITE(93575)), made(SHAPE(1670), {Value((truthy(double(i32(num(j_63445)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t140080 = P14_63440; ({ const Value t140081[] = {b_63444}; invoke(t140080, NM(207), SITE(93576), t140081, uint32_t(1)); }); }), Value(((std::sin(({ double t140082 = (num(get(K_63437, NM(105), SITE(93577))) * 0.5); (t140082 + (num(j_63445) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t140078, NM(928), SITE(93578), t140079, uint32_t(4)); }); }); });
}
// mokoro 67974
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value K_64073 = c[0]; Value i_64074 = c[1]; Value T4_64075 = c[2]; 
if (!truthy(({ const Value t141968[] = {K_64073, i_64074, Value((-160.0)), Value(160.0)}; call(G.wide2_2020, undefined, t141968, uint32_t(4)); }))) {
return undefined;
}
double u_64076 = Jmod(num(({ double t141971 = ((num(get(K_64073, NM(105), SITE(94800))) * 0.9) / 300.0); add(Value(t141971), ({ const Value t141969 = T4_64075; ({ const Value t141970[] = {Value(1.0)}; invoke(t141969, NM(108), SITE(94801), t141970, uint32_t(1)); }); })); })), 2.0); double a2_64077 = ((((u_64076 < 1.0) ? u_64076 : (2.0 - u_64076)) * 300.0) - 150.0); double d_64078 = ((u_64076 < 1.0) ? 1.0 : (-1.0)); Value x_64079 = ({ const Value t141972 = K_64073; ({ const Value t141973[] = {add(get(i_64074, NM(64), SITE(94802)), Value(a2_64077)), get(i_64074, NM(88), SITE(94803))}; invoke(t141972, NM(268), SITE(94804), t141973, uint32_t(2)); }); }); double y_64080 = ({ Value t141976 = ({ const Value t141974 = K_64073; ({ const Value t141975[] = {Value(G.RIVER2_2028), get(i_64074, NM(88), SITE(94805))}; invoke(t141974, NM(269), SITE(94806), t141975, uint32_t(2)); }); }); (num(t141976) - (0.3 * std::sin((num(get(K_64073, NM(105), SITE(94807))) * 1.4)))); }); Value P14_64081 = ({ const Value t141977[] = {K_64073, x_64079, Value(y_64080), get(T4_64075, NM(200), SITE(94808)), get(T4_64075, NM(204), SITE(94809)), Value(d_64078)}; call(G.pen4_1731, undefined, t141977, uint32_t(6)); });
(void)({ const Value t141978[] = {K_64073, x_64079, Value((y_64080 + 2.0)), Value((4.0 * num(get(T4_64075, NM(200), SITE(94810))))), Value(2.0)}; call(G.ripple_2026, undefined, t141978, uint32_t(5)); });
double sway_64082 = (std::sin((num(get(K_64073, NM(105), SITE(94811))) * 0.9)) * 0.5);
Value Q_64083 = ({ const Value t141979[] = {K_64073, Value((num(add(get(i_64074, NM(64), SITE(94812)), Value(a2_64077))) - (d_64078 * 2.0))), get(i_64074, NM(88), SITE(94813)), get(T4_64075, NM(204), SITE(94814)), Value(d_64078), Value((y_64080 - (0.2 * num(get(T4_64075, NM(200), SITE(94815))))))}; call(G.spot_1993, undefined, t141979, uint32_t(6)); });
(void)({ const Value t141980 = K_64073; ({ const Value t141981[] = {get(K_64073, NM(110), SITE(94816)), ({ const Value t141982 = Q_64083; ({ const Value t141983[] = {Value(0.0)}; invoke(t141982, NM(90), SITE(94817), t141983, uint32_t(1)); }); }), ({ const Value t141984 = Q_64083; ({ const Value t141985[] = {Value(0.0)}; invoke(t141984, NM(207), SITE(94818), t141985, uint32_t(1)); }); }), get(T4_64075, NM(200), SITE(94819)), ({ Obj* t141986 = object(5); copyInto(t141986, ({ const Value t141987 = K_64073; ({ const Value t141988[] = {Value(Jmod(num(get(i_64074, NM(86), SITE(94820))), 37.0))}; invoke(t141987, NM(330), SITE(94821), t141988, uint32_t(1)); }); })); t141986->put(NM(96), Value(d_64078)); t141986->put(NM(204), get(T4_64075, NM(204), SITE(94822))); t141986->put(NM(105), get(K_64073, NM(105), SITE(94823))); t141986->put(NM(95), TX(616)); Value{t141986}; })}; invoke(t141980, NM(1465), SITE(94824), t141981, uint32_t(5)); }); });
Value S37_64084 = ({ const Value t141989[] = {K_64073, add(add(get(i_64074, NM(64), SITE(94825)), Value(a2_64077)), Value((d_64078 * 0.8))), get(i_64074, NM(88), SITE(94826)), get(T4_64075, NM(204), SITE(94827)), Value(d_64078), Value((y_64080 - (0.12 * num(get(T4_64075, NM(200), SITE(94828))))))}; call(G.spot_1993, undefined, t141989, uint32_t(6)); });
(void)({ const Value t141990 = K_64073; ({ const Value t141991[] = {get(K_64073, NM(110), SITE(94829)), ({ const Value t141992 = S37_64084; ({ const Value t141993[] = {Value(0.0)}; invoke(t141992, NM(90), SITE(94830), t141993, uint32_t(1)); }); }), ({ const Value t141994 = S37_64084; ({ const Value t141995[] = {Value(0.0)}; invoke(t141994, NM(207), SITE(94831), t141995, uint32_t(1)); }); }), get(T4_64075, NM(200), SITE(94832)), ({ Obj* t141996 = object(5); copyInto(t141996, ({ const Value t141997 = K_64073; ({ const Value t141998[] = {Value(Jmod(num(get(i_64074, NM(86), SITE(94833))), 41.0))}; invoke(t141997, NM(330), SITE(94834), t141998, uint32_t(1)); }); })); t141996->put(NM(96), Value(d_64078)); t141996->put(NM(204), get(T4_64075, NM(204), SITE(94835))); t141996->put(NM(105), get(K_64073, NM(105), SITE(94836))); t141996->put(NM(95), TX(857)); Value{t141996}; })}; invoke(t141990, NM(1465), SITE(94837), t141991, uint32_t(5)); }); });
(void)({ const Value t141999 = P14_64081; ({ const Value t142000[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway_64082)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway_64082 * 0.4))), Value(0.0)})})}), get(T4_64075, NM(204), SITE(94838)), Value(Jmax(0.8, (0.07 * num(get(T4_64075, NM(200), SITE(94839))))))}; invoke(t141999, NM(213), SITE(94840), t142000, uint32_t(3)); }); });
(void)({ const Value t142001 = P14_64081; ({ const Value t142002[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t142003 = T4_64075; ({ const Value t142004[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t142003, NM(206), SITE(94841), t142004, uint32_t(1)); }); })}; invoke(t142001, NM(211), SITE(94842), t142002, uint32_t(2)); }); });
return undefined;
}
// grain 69076
Value w10515(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64518 = c[0]; 
const Value t143296 = S37_64518; needObject(t143296); Value P14_64519 = get(t143296, NM(614), SITE(95690)); Value mat5_64520 = get(t143296, NM(206), SITE(95691));
(void)({ const Value t143297[] = {S37_64518, Value(0.0), Value(4.0), Value(2.1), ({ const Value t143298 = S37_64518; ({ const Value t143299[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143298, NM(901), SITE(95692), t143299, uint32_t(2)); }); })}; call(G.tarp_5926, undefined, t143297, uint32_t(5)); });
(void)({ const Value t143300 = S37_64518; ({ const Value t143301[] = {Value(function(w10516, "", 0, {S37_64518, P14_64519, mat5_64520}, 2))}; invoke(t143300, NM(1016), SITE(95693), t143301, uint32_t(1)); }); });
(void)({ const Value t143302[] = {S37_64518, Value((-0.4))}; call(G.seller_2056, undefined, t143302, uint32_t(2)); });
(void)({ const Value t143303[] = {S37_64518, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2057, undefined, t143303, uint32_t(2)); });
(void)({ const Value t143304 = S37_64518; ({ const Value t143305[] = {Value(0.2), Value(1.95)}; invoke(t143304, NM(1527), SITE(95694), t143305, uint32_t(2)); }); });
return undefined;
}
// add3 69836
Value w10622(const Call& c) { Globals& G = *now_; (void)c;     Value name_64936 = c[0]; Value q2_64937 = c[1]; 
for (Walk t144320(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389)})); t144320.next();) { Value k_64938 = t144320.now();
if (equal(Value(kindOf(element(q2_64937, k_64938))), TX(88))) {
(void)({ const Value t144322 = ({ const Value t144321[] = {element(q2_64937, k_64938)}; call(G.P26_2072, undefined, t144321, uint32_t(1)); }); put(q2_64937, k_64938, t144322); t144322; });
}
}
(void)({ const Value t144324 = G.CARS_601; const Value t144325 = name_64936; Value t144323 = element(t144324, t144325); if (!truthy(t144323)) { t144323 = q2_64937; put(t144324, t144325, t144323); } t144323; });
return undefined;
}
// waterfall 70566
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value K_65038 = c[0]; Value i_65039 = c[1]; Value T4_65040 = c[2]; 
const Value t144532 = T4_65040; needObject(t144532); Value r_65041 = get(t144532, NM(108), SITE(96402)); Value P14_65042 = ({ const Value t144533[] = {K_65038, get(T4_65040, NM(90), SITE(96403)), add(get(T4_65040, NM(33), SITE(96404)), Value(1.0)), get(T4_65040, NM(200), SITE(96405)), get(T4_65040, NM(204), SITE(96406))}; call(G.pen5_2079, undefined, t144533, uint32_t(5)); }); const Value t144534 = K_65038; needObject(t144534); Value c2_65043 = get(t144534, NM(110), SITE(96407)); Value css11_65044 = get(t144534, NM(198), SITE(96408)); Value L3_65045 = get(t144534, NM(154), SITE(96409)); Value time_65046 = get(t144534, NM(105), SITE(96410)); double H6_65047 = (24.0 + (12.0 * num(({ const Value t144535[] = {Value(1.0)}; call(r_65041, undefined, t144535, uint32_t(1)); })))); Value st4_65048 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t144536[] = {Value(2.0)}; call(r_65041, undefined, t144536, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t144537[] = {Value(3.0)}; call(r_65041, undefined, t144537, uint32_t(1)); }))))), Value(1.0)}); double W8_65049 = (30.0 + (12.0 * num(({ const Value t144538[] = {Value(4.0)}; call(r_65041, undefined, t144538, uint32_t(1)); })))); Value face4_65050 = ({ const Value t144539 = T4_65040; ({ const Value t144540[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t144539, NM(206), SITE(96411), t144540, uint32_t(1)); }); }); Value wood4_65051 = ({ const Value t144541 = T4_65040; ({ const Value t144542[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t144541, NM(206), SITE(96412), t144542, uint32_t(1)); }); }); Value wood22_65052 = ({ const Value t144543 = T4_65040; ({ const Value t144544[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t144543, NM(206), SITE(96413), t144544, uint32_t(1)); }); }); Value out9_65053 = listed({listed({Value(((-W8_65049) * 1.5)), Value((-1.0))})}); double full_65054 = (0.6 + (0.4 * num(get(get(K_65038, NM(102), SITE(96414)), NM(468), SITE(96415)))));
{ double e_65057 = 0.0;
for (; (e_65057 <= 12.0); (e_65057 = (e_65057 + 1.0))) {
{
double u_65058 = (((e_65057 / 12.0) * 2.0) - 1.0);
(void)({ const Value t144546 = out9_65053; ({ const Value t144547[] = {listed({Value(((u_65058 * W8_65049) * (1.25 - (0.3 * (1.0 - std::fabs(u_65058)))))), Value(((H6_65047 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_65058), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t144548[] = {Value((10.0 + e_65057))}; call(r_65041, undefined, t144548, uint32_t(1)); })) - 0.5)))))})}; invoke(t144546, NM(5), SITE(96416), t144547, uint32_t(1)); }); });
}
} }
(void)({ const Value t144549 = out9_65053; ({ const Value t144550[] = {listed({Value((W8_65049 * 1.5)), Value((-1.0))})}; invoke(t144549, NM(5), SITE(96417), t144550, uint32_t(1)); }); });
(void)({ const double t144551 = 0.8; set(get(K_65038, NM(110), SITE(96418)), NM(144), Value(t144551), SITE(96419)); t144551; });
(void)({ const Value t144552 = P14_65042; ({ const Value t144553[] = {out9_65053, face4_65050}; invoke(t144552, NM(211), SITE(96420), t144553, uint32_t(2)); }); });
{ double e_65059 = 0.0;
for (; (e_65059 < 9.0); (e_65059 = (e_65059 + 1.0))) {
{
double a2_65060 = (((num(({ const Value t144555[] = {Value((30.0 + e_65059))}; call(r_65041, undefined, t144555, uint32_t(1)); })) - 0.5) * W8_65049) * 1.7); double h4_65061 = (H6_65047 * (0.2 + (0.5 * num(({ const Value t144556[] = {Value((40.0 + e_65059))}; call(r_65041, undefined, t144556, uint32_t(1)); })))));
(void)({ const Value t144557 = P14_65042; ({ const Value t144558[] = {listed({listed({listed({Value(a2_65060), Value(h4_65061)}), listed({Value((a2_65060 + (1.5 * (num(({ const Value t144559[] = {Value((50.0 + e_65059))}; call(r_65041, undefined, t144559, uint32_t(1)); })) - 0.5)))), Value((h4_65061 - (H6_65047 * 0.2)))})})}), ({ const Value t144560[] = {G.BLACK11_2071, Value(0.28)}; call(css11_65044, undefined, t144560, uint32_t(2)); }), Value(1.0)}; invoke(t144557, NM(213), SITE(96421), t144558, uint32_t(3)); }); });
}
} }
{ double e_65062 = 0.0;
for (; (e_65062 < 15.0); (e_65062 = (e_65062 + 1.0))) {
{
double u_65063 = (((e_65062 / 14.0) * 2.0) - 1.0); Value b_65064 = element(out9_65053, (1.0 + Jround(((u_65063 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_65064, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t144562 = P14_65042; ({ const Value t144563[] = {({ const Value t144564[] = {({ Value t144565 = get(i_65039, NM(86), SITE(96422)); add(t144565, Value(e_65062)); }), element(b_65064, 0.0), Value((Jmax(1.5, num(element(b_65064, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t144566[] = {Value((60.0 + e_65062))}; call(r_65041, undefined, t144566, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t144567[] = {Value((80.0 + e_65062))}; call(r_65041, undefined, t144567, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2093, undefined, t144564, uint32_t(7)); }), (truthy(double(i32(e_65062) & i32(1.0))) ? wood4_65051 : wood22_65052), Value(false)}; invoke(t144562, NM(211), SITE(96423), t144563, uint32_t(3)); }); });
}
} }
Value x02_65055 = ({ const Value t144568 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t144569[] = {Value(function(w10640, "", 2, {r_65041}, 2))}; invoke(t144568, NM(41), SITE(96424), t144569, uint32_t(1)); }); }); Value w_65056 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_65067 = 0.0;
for (; (e_65067 < 3.0); (e_65067 = (e_65067 + 1.0))) {
{
Value a2_65068 = element(x02_65055, e_65067); double top2_65069 = ((H6_65047 * (1.0 - num(element(st4_65048, e_65067)))) - 0.3); double bot_65070 = Jmax(0.0, (H6_65047 * (1.0 - num(element(st4_65048, (e_65067 + 1.0)))))); double q2_65071 = (num(element(w_65056, e_65067)) * full_65054);
(void)({ const Value t144571 = P14_65042; ({ const Value t144572[] = {listed({listed({Value((num(a2_65068) - (q2_65071 * 0.42))), Value(top2_65069)}), listed({add(a2_65068, Value((q2_65071 * 0.42))), Value(top2_65069)}), listed({add(a2_65068, Value((q2_65071 * 0.56))), Value(bot_65070)}), listed({Value((num(a2_65068) - (q2_65071 * 0.56))), Value(bot_65070)})}), ({ const Value t144573[] = {({ const Value t144574 = K_65038; ({ const Value t144575[] = {get(L3_65045, NM(246), SITE(96425)), G.WHITE12_2069, Value((0.3 + (0.5 * num(get(L3_65045, NM(231), SITE(96426))))))}; invoke(t144574, NM(199), SITE(96427), t144575, uint32_t(3)); }); }), Value(0.92)}; call(css11_65044, undefined, t144573, uint32_t(2)); }), Value(false)}; invoke(t144571, NM(211), SITE(96428), t144572, uint32_t(3)); }); });
Value l_65072 = Value(array());
{ double g_65073 = 0.0;
for (; (g_65073 < 7.0); (g_65073 = (g_65073 + 1.0))) {
{
double u_65074 = (((g_65073 + 0.5) / 7.0) - 0.5); double v_65075 = Jmod(num(({ double t144578 = (num(time_65046) * 0.55); add(Value(t144578), ({ const Value t144577[] = {Value(g_65073), Value(e_65067)}; call(G.hash_29, undefined, t144577, uint32_t(2)); })); })), 1.0);
(void)({ const Value t144579 = l_65072; ({ const Value t144580[] = {listed({listed({add(a2_65068, Value(((u_65074 * q2_65071) * 0.9))), ({ const Value t144581[] = {Value(top2_65069), Value(bot_65070), Value(v_65075)}; call(G.mix_26, undefined, t144581, uint32_t(3)); })}), listed({add(a2_65068, Value((u_65074 * q2_65071))), ({ const Value t144582[] = {Value(top2_65069), Value(bot_65070), Value(Jmin(1.0, (v_65075 + 0.22)))}; call(G.mix_26, undefined, t144582, uint32_t(3)); })})})}; invoke(t144579, NM(5), SITE(96429), t144580, uint32_t(1)); }); });
}
} }
(void)({ const Value t144583 = P14_65042; ({ const Value t144584[] = {l_65072, ({ const Value t144585[] = {({ const Value t144586 = K_65038; ({ const Value t144587[] = {get(L3_65045, NM(246), SITE(96430)), ({ const Value t144588 = face4_65050; !truthy(t144588) ? t144588 : get(L3_65045, NM(63), SITE(96431)); }), Value(0.3)}; invoke(t144586, NM(199), SITE(96432), t144587, uint32_t(3)); }); }), Value(0.4)}; call(css11_65044, undefined, t144585, uint32_t(2)); }), Value(0.8)}; invoke(t144583, NM(213), SITE(96433), t144584, uint32_t(3)); }); });
(void)({ const Value t144589 = P14_65042; ({ const Value t144590[] = {({ const Value t144591[] = {({ double t144592 = e_65067; add(Value(t144592), get(i_65039, NM(86), SITE(96434))); }), a2_65068, Value((bot_65070 + 0.1)), Value((q2_65071 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2093, undefined, t144591, uint32_t(7)); }), ({ const Value t144593[] = {({ const Value t144594 = K_65038; ({ const Value t144595[] = {get(L3_65045, NM(246), SITE(96435)), G.WHITE12_2069, Value((0.4 + (0.4 * num(get(L3_65045, NM(231), SITE(96436))))))}; invoke(t144594, NM(199), SITE(96437), t144595, uint32_t(3)); }); }), Value(0.75)}; call(css11_65044, undefined, t144593, uint32_t(2)); }), Value(false)}; invoke(t144589, NM(211), SITE(96438), t144590, uint32_t(3)); }); });
if ((e_65067 < 2.0)) {
{
(void)({ const Value t144596 = P14_65042; ({ const Value t144597[] = {({ const Value t144598[] = {({ double t144599 = (e_65067 * 7.0); add(Value(t144599), get(i_65039, NM(86), SITE(96439))); }), Value(((num(a2_65068) - q2_65071) - 2.2)), Value((bot_65070 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t144598, uint32_t(7)); }), wood4_65051, Value(false)}; invoke(t144596, NM(211), SITE(96440), t144597, uint32_t(3)); }); });
(void)({ const Value t144600 = P14_65042; ({ const Value t144601[] = {({ const Value t144602[] = {({ double t144603 = (e_65067 * 9.0); add(Value(t144603), get(i_65039, NM(86), SITE(96441))); }), add(add(a2_65068, Value(q2_65071)), Value(2.0)), Value((bot_65070 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t144602, uint32_t(7)); }), wood22_65052, Value(false)}; invoke(t144600, NM(211), SITE(96442), t144601, uint32_t(3)); }); });
}
}
}
} }
{ double e_65076 = 0.0;
for (; (e_65076 < 4.0); (e_65076 = (e_65076 + 1.0))) {
{
Value u_65077 = f47(time_65046, 0.07, e_65076, Value(4.0), undefined);
(void)({ const Value t144608 = ({ const Value t144605[] = {({ const Value t144606 = K_65038; ({ const Value t144607[] = {get(L3_65045, NM(246), SITE(96443)), G.WHITE12_2069, Value((0.5 * num(get(L3_65045, NM(231), SITE(96444)))))}; invoke(t144606, NM(199), SITE(96445), t144607, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_65077) * M_PI))))}; call(css11_65044, undefined, t144605, uint32_t(2)); }); set(c2_65043, NM(49), t144608, SITE(96446)); t144608; });
(void)({ const Value t144609 = c2_65043; invoke(t144609, NM(141), SITE(96447), nullptr, uint32_t(0)); });
(void)({ const Value t144610 = c2_65043; ({ const Value t144611[] = {({ const Value t144612 = P14_65042; ({ const Value t144613[] = {({ Value t144614 = add(element(x02_65055, 2.0), Value(2.0)); add(t144614, Value((num(u_65077) * 9.0))); })}; invoke(t144612, NM(90), SITE(96448), t144613, uint32_t(1)); }); }), ({ const Value t144615 = P14_65042; ({ const Value t144616[] = {Value((1.5 + (num(u_65077) * 5.0)))}; invoke(t144615, NM(207), SITE(96449), t144616, uint32_t(1)); }); }), Value(({ double t144617 = (3.0 + (num(u_65077) * 6.0)); (t144617 * num(get(T4_65040, NM(200), SITE(96450)))); })), Value(({ double t144618 = (2.0 + (num(u_65077) * 3.0)); (t144618 * num(get(T4_65040, NM(200), SITE(96451)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2068)}; invoke(t144610, NM(142), SITE(96452), t144611, uint32_t(7)); }); });
(void)({ const Value t144619 = c2_65043; invoke(t144619, NM(143), SITE(96453), nullptr, uint32_t(0)); });
}
} }
{ double e_65078 = 0.0;
for (; (e_65078 < 7.0); (e_65078 = (e_65078 + 1.0))) {
(void)({ const Value t144621 = P14_65042; ({ const Value t144622[] = {({ const Value t144623[] = {({ double t144624 = (e_65078 + 40.0); add(Value(t144624), get(i_65039, NM(86), SITE(96454))); }), Value((((((e_65078 / 6.0) * 2.0) - 1.0) * W8_65049) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t144625[] = {Value((90.0 + e_65078))}; call(r_65041, undefined, t144625, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t144626[] = {Value((100.0 + e_65078))}; call(r_65041, undefined, t144626, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2093, undefined, t144623, uint32_t(7)); }), (truthy(double(i32(e_65078) & i32(1.0))) ? wood22_65052 : wood4_65051), Value(false)}; invoke(t144621, NM(211), SITE(96455), t144622, uint32_t(3)); }); });
} }
return undefined;
}
// ledboards 71184
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65491 = c[0]; Value i_65492 = c[1]; Value T4_65493 = c[2]; 
const Value t146019 = T4_65493; needObject(t146019); Value r_65494 = get(t146019, NM(108), SITE(97351)); Value P14_65495 = ({ const Value t146020[] = {K_65491, get(T4_65493, NM(90), SITE(97352)), add(get(T4_65493, NM(33), SITE(97353)), Value(1.0)), get(T4_65493, NM(200), SITE(97354)), get(T4_65493, NM(204), SITE(97355))}; call(G.pen5_2079, undefined, t146020, uint32_t(5)); }); Value mat5_65496 = ({ const Value t146021[] = {K_65491}; call(G.near6_2076, undefined, t146021, uint32_t(1)); }); const Value t146022 = K_65491; needObject(t146022); Value c2_65497 = get(t146022, NM(110), SITE(97356)); Value css11_65498 = get(t146022, NM(198), SITE(97357)); Value L3_65499 = get(t146022, NM(154), SITE(97358)); Value time_65500 = get(t146022, NM(105), SITE(97359)); Value q2_65501 = ({ Value t146024 = G.NEON3_2074; element(t146024, ({ Value t146023 = G.COLS3_2075; element(t146023, Jmod(num(get(i_65492, NM(86), SITE(97360))), 7.0)); })); }); Value q22_65502 = ({ Value t146026 = G.NEON3_2074; element(t146026, ({ Value t146025 = G.COLS3_2075; element(t146025, Jmod(num(add(get(i_65492, NM(86), SITE(97361)), Value(3.0))), 7.0)); })); }); double H6_65503 = 9.0; double W8_65504 = 15.0; double on13_65505 = (0.45 + (0.55 * num(get(L3_65499, NM(189), SITE(97362)))));
(void)({ const double t146027 = 1.0; set(c2_65497, NM(144), Value(t146027), SITE(97363)); t146027; });
(void)({ const Value t146028 = P14_65495; ({ const Value t146029[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_65503), ({ const Value t146030[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_65496, undefined, t146030, uint32_t(1)); })}; invoke(t146028, NM(212), SITE(97364), t146029, uint32_t(5)); }); });
(void)({ const Value t146031 = P14_65495; ({ const Value t146032[] = {Value((((-W8_65504) / 2.0) - 0.3)), Value((H6_65503 - 0.3)), Value((W8_65504 + 0.6)), Value(7.6), ({ const Value t146033[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_65496, undefined, t146033, uint32_t(1)); })}; invoke(t146031, NM(212), SITE(97365), t146032, uint32_t(5)); }); });
(void)({ const Value t146034[] = {K_65491, ({ const Value t146035 = P14_65495; ({ const Value t146036[] = {Value(0.0)}; invoke(t146035, NM(90), SITE(97366), t146036, uint32_t(1)); }); }), ({ const Value t146037 = P14_65495; ({ const Value t146038[] = {Value((H6_65503 + 3.5))}; invoke(t146037, NM(207), SITE(97367), t146038, uint32_t(1)); }); }), Value((17.0 * num(get(T4_65493, NM(200), SITE(97368))))), q2_65501, Value((0.3 * num(get(L3_65499, NM(189), SITE(97369)))))}; call(G.glow2_2080, undefined, t146034, uint32_t(6)); });
(void)({ const Value t146039 = c2_65497; invoke(t146039, NM(54), SITE(97370), nullptr, uint32_t(0)); });
(void)({ const Value t146040 = c2_65497; invoke(t146040, NM(141), SITE(97371), nullptr, uint32_t(0)); });
(void)({ const Value t146041 = c2_65497; ({ const Value t146042[] = {({ const Value t146043 = P14_65495; ({ const Value t146044[] = {Value(((-W8_65504) / 2.0))}; invoke(t146043, NM(90), SITE(97372), t146044, uint32_t(1)); }); }), ({ const Value t146045 = P14_65495; ({ const Value t146046[] = {Value((H6_65503 + 7.0))}; invoke(t146045, NM(207), SITE(97373), t146046, uint32_t(1)); }); }), Value((W8_65504 * num(get(T4_65493, NM(200), SITE(97374))))), Value((7.0 * num(get(T4_65493, NM(200), SITE(97375)))))}; invoke(t146041, NM(235), SITE(97376), t146042, uint32_t(4)); }); });
(void)({ const Value t146047 = c2_65497; invoke(t146047, NM(262), SITE(97377), nullptr, uint32_t(0)); });
(void)({ const Value t146051 = ({ const Value t146048[] = {({ const Value t146049 = K_65491; ({ const Value t146050[] = {G.BLACK11_2071, q2_65501, Value((0.16 * on13_65505))}; invoke(t146049, NM(199), SITE(97378), t146050, uint32_t(3)); }); })}; call(css11_65498, undefined, t146048, uint32_t(1)); }); set(c2_65497, NM(49), t146051, SITE(97379)); t146051; });
(void)({ const Value t146052 = c2_65497; ({ const Value t146053[] = {({ const Value t146054 = P14_65495; ({ const Value t146055[] = {Value(((-W8_65504) / 2.0))}; invoke(t146054, NM(90), SITE(97380), t146055, uint32_t(1)); }); }), ({ const Value t146056 = P14_65495; ({ const Value t146057[] = {Value((H6_65503 + 7.0))}; invoke(t146056, NM(207), SITE(97381), t146057, uint32_t(1)); }); }), Value((W8_65504 * num(get(T4_65493, NM(200), SITE(97382))))), Value((7.0 * num(get(T4_65493, NM(200), SITE(97383)))))}; invoke(t146052, NM(243), SITE(97384), t146053, uint32_t(4)); }); });
double k_65506 = Jmod(std::floor(num(({ double t146058 = (num(time_65500) / 7.0); add(Value(t146058), get(i_65492, NM(86), SITE(97385))); }))), 3.0); double u_65507 = Jmod((num(time_65500) / 7.0), 1.0);
if ((k_65506 == 0.0)) {
{
Value x_65508 = ({ const Value t146059[] = {Value((-10.0)), Value(10.0), Value(u_65507)}; call(G.mix_26, undefined, t146059, uint32_t(3)); });
(void)({ const Value t146060 = P14_65495; ({ const Value t146061[] = {listed({listed({Value((num(x_65508) - 3.0)), Value((H6_65503 + 3.5))}), listed({Value((num(x_65508) - 1.0)), Value((H6_65503 + 6.2)), add(x_65508, Value(2.4)), Value((H6_65503 + 3.6))}), listed({Value((num(x_65508) - 1.0)), Value((H6_65503 + 1.0)), Value((num(x_65508) - 3.0)), Value((H6_65503 + 3.5))})}), ({ const Value t146062[] = {q22_65502, Value(on13_65505)}; call(css11_65498, undefined, t146062, uint32_t(2)); }), Value(false)}; invoke(t146060, NM(461), SITE(97386), t146061, uint32_t(3)); }); });
(void)({ const Value t146063 = P14_65495; ({ const Value t146064[] = {listed({listed({Value((num(x_65508) - 2.6)), Value((H6_65503 + 3.5))}), listed({Value((num(x_65508) - 4.6)), Value((H6_65503 + 5.2))}), listed({Value((num(x_65508) - 4.2)), Value((H6_65503 + 3.5))}), listed({Value((num(x_65508) - 4.6)), Value((H6_65503 + 1.9))})}), ({ const Value t146065[] = {q22_65502, Value(on13_65505)}; call(css11_65498, undefined, t146065, uint32_t(2)); }), Value(false)}; invoke(t146063, NM(211), SITE(97387), t146064, uint32_t(3)); }); });
(void)({ const Value t146066 = P14_65495; ({ const Value t146067[] = {add(x_65508, Value(1.2)), Value((H6_65503 + 4.0)), Value(0.3), ({ const Value t146068[] = {G.BLACK11_2071, Value(0.9)}; call(css11_65498, undefined, t146068, uint32_t(2)); })}; invoke(t146066, NM(215), SITE(97388), t146067, uint32_t(4)); }); });
{ double e_65509 = 0.0;
for (; (e_65509 < 6.0); (e_65509 = (e_65509 + 1.0))) {
{
const Value t146070 = listOf(f48(time_65500, Value(0.13), Value(e_65509), Value(53.0))); Value u2_65510 = element(t146070, 0.0); Value r4_65511 = element(t146070, 1.0);
(void)({ const Value t146071 = P14_65495; ({ const Value t146072[] = {Value(((-7.0) + (14.0 * num(({ const Value t146073[] = {Value(1.0)}; call(r4_65511, undefined, t146073, uint32_t(1)); }))))), Value((H6_65503 + (7.0 * num(u2_65510)))), Value((0.14 + (0.14 * num(({ const Value t146074[] = {Value(2.0)}; call(r4_65511, undefined, t146074, uint32_t(1)); }))))), ({ const Value t146075[] = {G.WHITE12_2069, Value((0.5 * on13_65505))}; call(css11_65498, undefined, t146075, uint32_t(2)); })}; invoke(t146071, NM(215), SITE(97389), t146072, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_65506 == 1.0)) {
{
double o_65512 = std::sin((u_65507 * M_PI));
{ double e_65513 = 0.0;
for (; (e_65513 < 8.0); (e_65513 = (e_65513 + 1.0))) {
{
double a2_65514 = ({ double t146078 = (({ double t146077 = e_65513; (t146077 * G.TAU38_2068); }) / 8.0); (t146078 + (num(time_65500) * 0.2)); });
(void)({ const Value t146079 = P14_65495; ({ const Value t146080[] = {listed({listed({Value(0.0), Value((H6_65503 + 3.5))}), listed({Value(((std::cos((a2_65514 - 0.3)) * 3.0) * o_65512)), Value(((H6_65503 + 3.5) + ((std::sin((a2_65514 - 0.3)) * 3.0) * o_65512))), Value(((std::cos(a2_65514) * 3.4) * o_65512)), Value(((H6_65503 + 3.5) + ((std::sin(a2_65514) * 3.4) * o_65512)))}), listed({Value(((std::cos((a2_65514 + 0.3)) * 3.0) * o_65512)), Value(((H6_65503 + 3.5) + ((std::sin((a2_65514 + 0.3)) * 3.0) * o_65512))), Value(0.0), Value((H6_65503 + 3.5))})}), ({ const Value t146081[] = {(truthy(double(i32(e_65513) & i32(1.0))) ? q2_65501 : q22_65502), Value(on13_65505)}; call(css11_65498, undefined, t146081, uint32_t(2)); }), Value(false)}; invoke(t146079, NM(461), SITE(97390), t146080, uint32_t(3)); }); });
}
} }
(void)({ const Value t146082 = P14_65495; ({ const Value t146083[] = {Value(0.0), Value((H6_65503 + 3.5)), Value(0.8), ({ const Value t146084[] = {get(G.NEON3_2074, NM(878), SITE(97391)), Value(on13_65505)}; call(css11_65498, undefined, t146084, uint32_t(2)); })}; invoke(t146082, NM(215), SITE(97392), t146083, uint32_t(4)); }); });
}
} else {
{
Value t_65515 = ({ Value t146085 = get(G.SIGNS2_2115, NM(337), SITE(97393)); element(t146085, Jmod(num(get(i_65492, NM(86), SITE(97394))), 12.0)); });
(void)({ const Value t146086 = P14_65495; ({ const Value t146087[] = {t_65515, ({ const Value t146088[] = {Value(12.0), Value((-12.0)), Value(u_65507)}; call(G.mix_26, undefined, t146088, uint32_t(3)); }), Value((H6_65503 + 2.2)), Value(3.4), ({ const Value t146089[] = {({ const Value t146090 = K_65491; ({ const Value t146091[] = {q2_65501, G.WHITE12_2069, Value(0.4)}; invoke(t146090, NM(199), SITE(97395), t146091, uint32_t(3)); }); }), Value(on13_65505)}; call(css11_65498, undefined, t146089, uint32_t(2)); })}; invoke(t146086, NM(60), SITE(97396), t146087, uint32_t(5)); }); });
(void)({ const Value t146092 = P14_65495; ({ const Value t146093[] = {Value(((-W8_65504) / 2.0)), Value((H6_65503 + 1.0)), Value((W8_65504 * u_65507)), Value(0.4), ({ const Value t146094[] = {q22_65502, Value(on13_65505)}; call(css11_65498, undefined, t146094, uint32_t(2)); }), Value(false)}; invoke(t146092, NM(212), SITE(97397), t146093, uint32_t(6)); }); });
}
}
}
if (less(get(T4_65493, NM(200), SITE(97398)), Value(4.0), 1)) {
{
(void)({ const Value t146095 = c2_65497; invoke(t146095, NM(141), SITE(97399), nullptr, uint32_t(0)); });
{ double e_65516 = 1.0;
for (; (e_65516 < 30.0); (e_65516 = (e_65516 + 1.0))) {
{
(void)({ const Value t146097 = c2_65497; ({ const Value t146098[] = {({ const Value t146099 = P14_65495; ({ const Value t146100[] = {Value((((-W8_65504) / 2.0) + (e_65516 * 0.5)))}; invoke(t146099, NM(90), SITE(97400), t146100, uint32_t(1)); }); }), ({ const Value t146101 = P14_65495; ({ const Value t146102[] = {Value(H6_65503)}; invoke(t146101, NM(207), SITE(97401), t146102, uint32_t(1)); }); })}; invoke(t146097, NM(148), SITE(97402), t146098, uint32_t(2)); }); });
(void)({ const Value t146103 = c2_65497; ({ const Value t146104[] = {({ const Value t146105 = P14_65495; ({ const Value t146106[] = {Value((((-W8_65504) / 2.0) + (e_65516 * 0.5)))}; invoke(t146105, NM(90), SITE(97403), t146106, uint32_t(1)); }); }), ({ const Value t146107 = P14_65495; ({ const Value t146108[] = {Value((H6_65503 + 7.0))}; invoke(t146107, NM(207), SITE(97404), t146108, uint32_t(1)); }); })}; invoke(t146103, NM(147), SITE(97405), t146104, uint32_t(2)); }); });
}
} }
(void)({ const Value t146110 = ({ const Value t146109[] = {G.BLACK11_2071, Value(0.28)}; call(css11_65498, undefined, t146109, uint32_t(2)); }); set(c2_65497, NM(140), t146110, SITE(97406)); t146110; });
(void)({ const double t146111 = 0.6; set(c2_65497, NM(144), Value(t146111), SITE(97407)); t146111; });
(void)({ const Value t146112 = c2_65497; invoke(t146112, NM(145), SITE(97408), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146113 = c2_65497; invoke(t146113, NM(61), SITE(97409), nullptr, uint32_t(0)); });
(void)({ r_65494; undefined; });
return undefined;
}
// stall 71256
Value w10687(const Call& c) { Globals& G = *now_; (void)c;     Value K_65541 = c[0]; Value q2_65542 = c[1]; Value T4_65543 = c[2]; 
const Value t146161 = T4_65543; needObject(t146161); Value r_65544 = get(t146161, NM(108), SITE(97431)); Value m3_65545 = get(t146161, NM(200), SITE(97432)); Value P14_65546 = ({ const Value t146162[] = {K_65541, get(T4_65543, NM(0), SITE(97433)), get(T4_65543, NM(33), SITE(97434)), m3_65545, get(T4_65543, NM(205), SITE(97435))}; call(G.pen5_2079, undefined, t146162, uint32_t(5)); }); Value f3_65547 = get(T4_65543, NM(143), SITE(97436)); const Value t146163 = K_65541; needObject(t146163); Value L3_65548 = get(t146163, NM(154), SITE(97437)); Value blue2_65549 = (less(({ const Value t146164[] = {Value(1.0)}; call(r_65544, undefined, t146164, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t146165 = T4_65543; ({ const Value t146166[] = {get(T4_65543, NM(0), SITE(97438)), get(T4_65543, NM(33), SITE(97439)), Value(2.0)}; invoke(t146165, NM(289), SITE(97440), t146166, uint32_t(3)); }); });
(void)({ const double t146167 = 0.9; set(get(K_65541, NM(110), SITE(97441)), NM(144), Value(t146167), SITE(97442)); t146167; });
(void)({ const Value t146168 = P14_65546; ({ const Value t146169[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t146170[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_65547, undefined, t146170, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_65545))))}; invoke(t146168, NM(213), SITE(97443), t146169, uint32_t(3)); }); });
(void)({ const Value t146171[] = {K_65541, P14_65546, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t146172[] = {blue2_65549}; call(f3_65547, undefined, t146172, uint32_t(1)); })}; call(G.tarp2_2133, undefined, t146171, uint32_t(6)); });
(void)({ const Value t146173 = K_65541; ({ const Value t146174[] = {add(get(q2_65542, NM(64), SITE(97444)), Value(0.4)), add(get(q2_65542, NM(88), SITE(97445)), Value(0.4)), ({ Obj* t146175 = object(3); copyInto(t146175, ({ const Value t146176 = K_65541; ({ const Value t146177[] = {get(q2_65542, NM(92), SITE(97446))}; invoke(t146176, NM(330), SITE(97447), t146177, uint32_t(1)); }); })); t146175->put(NM(95), TX(51)); t146175->put(NM(96), Value((-1.0))); Value{t146175}; })}; invoke(t146173, NM(107), SITE(97448), t146174, uint32_t(3)); }); });
(void)({ const Value t146178[] = {K_65541, ({ const Value t146179 = K_65541; ({ const Value t146180[] = {add(get(q2_65542, NM(64), SITE(97449)), Value(0.4)), add(get(q2_65542, NM(88), SITE(97450)), Value(0.4))}; invoke(t146179, NM(268), SITE(97451), t146180, uint32_t(2)); }); }), get(T4_65543, NM(33), SITE(97452)), m3_65545, Value(1.74), Value(0.27)}; call(G.cone4_2120, undefined, t146178, uint32_t(6)); });
(void)({ const Value t146181 = P14_65546; ({ const Value t146182[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t146183[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_65547, undefined, t146183, uint32_t(1)); })}; invoke(t146181, NM(212), SITE(97453), t146182, uint32_t(5)); }); });
{ double j_65550 = 0.0;
for (; (j_65550 < 4.0); (j_65550 = (j_65550 + 1.0))) {
for (Walk t146185(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t146185.next();) { const Value t146186 = listOf(t146185.now()); Value a2_65551 = element(t146186, 0.0); Value b_65552 = element(t146186, 1.0);
(void)({ const Value t146187 = P14_65546; ({ const Value t146188[] = {add(Value(((-1.55) + (j_65550 * 0.8))), a2_65551), add(Value(0.84), b_65552), Value(0.1), ({ const Value t146189[] = {({ Value t146191 = G.FRUIT3_2131; element(t146191, Jmod(num(({ double t146190 = j_65550; add(Value(t146190), get(q2_65542, NM(92), SITE(97454))); })), 5.0)); })}; call(f3_65547, undefined, t146189, uint32_t(1)); }), Value(less(m3_65545, Value(14.0), 1))}; invoke(t146187, NM(215), SITE(97455), t146188, uint32_t(5)); }); });
}
} }
if (less(({ const Value t146192[] = {Value(2.0)}; call(r_65544, undefined, t146192, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_65553 = 0.0;
for (; (e_65553 < 5.0); (e_65553 = (e_65553 + 1.0))) {
(void)({ const Value t146194 = P14_65546; ({ const Value t146195[] = {Value(((-2.7) + (e_65553 * 0.2))), Value((0.16 + (double(i32(e_65553) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t146196[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_65547, undefined, t146196, uint32_t(1)); }), Value(less(m3_65545, Value(14.0), 1))}; invoke(t146194, NM(215), SITE(97456), t146195, uint32_t(5)); }); });
} }
}
if (less(get(L3_65548, NM(189), SITE(97457)), Value(0.01), 1)) {
(void)({ const Value t146197[] = {K_65541, P14_65546, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM11_2070, Value(1.0), Value(1.8)}; call(G.lampRow_2129, undefined, t146197, uint32_t(6)); });
}
if (less(({ const Value t146198[] = {Value(3.0)}; call(r_65544, undefined, t146198, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146199[] = {K_65541, add(get(q2_65542, NM(64), SITE(97458)), Value(3.6)), get(q2_65542, NM(88), SITE(97459)), get(q2_65542, NM(92), SITE(97460))}; call(G.scoot_2136, undefined, t146199, uint32_t(4)); });
}
return undefined;
}
// kmstone 71361
Value w10693(const Call& c) { Globals& G = *now_; (void)c;     Value K_65606 = c[0]; Value q2_65607 = c[1]; Value T4_65608 = c[2]; 
const Value t146409 = T4_65608; needObject(t146409); Value m3_65609 = get(t146409, NM(200), SITE(97604)); Value P14_65610 = ({ const Value t146410[] = {K_65606, get(T4_65608, NM(0), SITE(97605)), get(T4_65608, NM(33), SITE(97606)), m3_65609, get(T4_65608, NM(205), SITE(97607))}; call(G.pen5_2079, undefined, t146410, uint32_t(5)); }); Value f3_65611 = get(T4_65608, NM(143), SITE(97608)); double km_65612 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_65607, NM(64), SITE(97609))) / 1000.0))), 98.0));
(void)({ const Value t146411 = T4_65608; ({ const Value t146412[] = {get(T4_65608, NM(0), SITE(97610)), get(T4_65608, NM(33), SITE(97611)), Value(0.4)}; invoke(t146411, NM(289), SITE(97612), t146412, uint32_t(3)); }); });
(void)({ const double t146413 = 1.0; set(get(K_65606, NM(110), SITE(97613)), NM(144), Value(t146413), SITE(97614)); t146413; });
(void)({ const Value t146414 = P14_65610; ({ const Value t146415[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t146416[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_65611, undefined, t146416, uint32_t(1)); })}; invoke(t146414, NM(461), SITE(97615), t146415, uint32_t(2)); }); });
(void)({ const Value t146417 = P14_65610; ({ const Value t146418[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t146419[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_65611, undefined, t146419, uint32_t(1)); })}; invoke(t146417, NM(461), SITE(97616), t146418, uint32_t(2)); }); });
(void)({ const Value t146420 = P14_65610; ({ const Value t146421[] = {Value(toStr(Value(km_65612))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t146422 = K_65606; ({ const Value t146423[] = {G.BLACK11_2071, Value(0.8)}; invoke(t146422, NM(198), SITE(97617), t146423, uint32_t(2)); }); })}; invoke(t146420, NM(60), SITE(97618), t146421, uint32_t(5)); }); });
if (less(({ const Value t146424 = T4_65608; ({ const Value t146425[] = {Value(1.0)}; invoke(t146424, NM(108), SITE(97619), t146425, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_65613 = 0.0;
for (; (e_65613 < 5.0); (e_65613 = (e_65613 + 1.0))) {
{
double a2_65614 = (0.34 + (e_65613 * 0.07)); double h4_65615 = (0.16 + (0.2 * num(({ const Value t146427[] = {get(q2_65607, NM(92), SITE(97620)), Value(e_65613)}; call(G.hash_29, undefined, t146427, uint32_t(2)); })))); double s2_65616 = ((e_65613 - 2.0) * 0.05);
(void)({ const Value t146428 = P14_65610; ({ const Value t146429[] = {listed({listed({Value((a2_65614 - 0.025)), Value(0.0)}), listed({Value((a2_65614 + s2_65616)), Value(h4_65615)}), listed({Value((a2_65614 + 0.025)), Value(0.0)})}), ({ const Value t146430[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_65611, undefined, t146430, uint32_t(1)); }), Value(false)}; invoke(t146428, NM(211), SITE(97621), t146429, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// cyclos 73525
Value w10830(const Call& c) { Globals& G = *now_; (void)c;     Value K_66646 = c[0]; Value q2_66647 = c[1]; Value T4_66648 = c[2]; 
Value f3_66649 = get(T4_66648, NM(143), SITE(99478)); bool ride4_66650 = less(({ const Value t149362 = T4_66648; ({ const Value t149363[] = {Value(1.0)}; invoke(t149362, NM(108), SITE(99479), t149363, uint32_t(1)); }); }), Value(0.5), 0); double n3_66651 = (ride4_66650 ? 2.0 : 3.0);
{ double j_66652 = 0.0;
for (; (j_66652 < n3_66651); (j_66652 = (j_66652 + 1.0))) {
{
double dir_66653 = (less(({ const Value t149365 = T4_66648; ({ const Value t149366[] = {Value(2.0)}; invoke(t149365, NM(108), SITE(99480), t149366, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_66654 = (ride4_66650 ? (Jmod((Jmod(({ double t149370 = ({ double t149367 = (num(get(K_66646, NM(105), SITE(99481))) * 1.9); (t149367 + (j_66652 * 5.0)); }); (t149370 + (num(({ const Value t149368 = T4_66648; ({ const Value t149369[] = {Value(3.0)}; invoke(t149368, NM(108), SITE(99482), t149369, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_66652 * 2.7) - 3.0)); Value X_66655 = add(get(q2_66647, NM(64), SITE(99483)), Value((dir_66653 * u_66654))); const Value t149372 = listOf(({ const Value t149371[] = {K_66646, X_66655, get(q2_66647, NM(88), SITE(99484))}; call(G.foot4_2121, undefined, t149371, uint32_t(3)); })); Value x_66656 = element(t149372, 0.0); Value y_66657 = element(t149372, 1.0); Value m3_66658 = element(t149372, 2.0); Value P14_66659 = ({ const Value t149373[] = {K_66646, x_66656, y_66657, m3_66658, get(T4_66648, NM(205), SITE(99485)), Value(dir_66653)}; call(G.pen5_2079, undefined, t149373, uint32_t(6)); }); Value a2_66660 = get(get(K_66646, NM(110), SITE(99486)), NM(163), SITE(99487));
if (ride4_66650) {
(void)({ Value t149376 = get(K_66646, NM(110), SITE(99488)); ({ const double t149375 = (num(a2_66660) * num(({ const Value t149374[] = {Value(std::fabs(u_66654)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t149374, uint32_t(3)); }))); set(t149376, NM(163), Value(t149375), SITE(99489)); t149375; }); });
}
(void)({ const double t149377 = 0.9; set(get(K_66646, NM(110), SITE(99490)), NM(144), Value(t149377), SITE(99491)); t149377; });
for (Walk t149378(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t149378.next();) { const Value t149379 = listOf(t149378.now()); Value b_66662 = element(t149379, 0.0); Value R3_66663 = element(t149379, 1.0);
{
(void)({ const Value t149380 = P14_66659; ({ const Value t149381[] = {b_66662, R3_66663, R3_66663, null, Value(true)}; invoke(t149380, NM(215), SITE(99492), t149381, uint32_t(5)); }); });
if (less(m3_66658, Value(7.0), 1)) {
{ double e_66664 = 0.0;
for (; (e_66664 < 3.0); (e_66664 = (e_66664 + 1.0))) {
{
double g_66665 = ({ double t149384 = (({ double t149383 = e_66664; (t149383 * G.TAU39_2144); }) / 6.0); (t149384 + (ride4_66650 ? (u_66654 / num(R3_66663)) : 0.0)); });
(void)({ const Value t149385 = P14_66659; ({ const Value t149386[] = {listed({listed({listed({Value((num(b_66662) - (std::cos(g_66665) * num(R3_66663)))), Value((num(R3_66663) - (std::sin(g_66665) * num(R3_66663))))}), listed({add(b_66662, Value((std::cos(g_66665) * num(R3_66663)))), add(R3_66663, Value((std::sin(g_66665) * num(R3_66663))))})})}), ({ const Value t149387 = K_66646; ({ const Value t149388[] = {get(K_66646, NM(204), SITE(99493)), Value(0.4)}; invoke(t149387, NM(198), SITE(99494), t149388, uint32_t(2)); }); }), Value(0.5)}; invoke(t149385, NM(213), SITE(99495), t149386, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t149389 = P14_66659; ({ const Value t149390[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t149391[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_66649, undefined, t149391, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_66658))))}; invoke(t149389, NM(213), SITE(99496), t149390, uint32_t(3)); }); });
(void)({ const Value t149392 = P14_66659; ({ const Value t149393[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t149394[] = {({ Value t149396 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t149396, Jmod(double(i32(num(({ Value t149395 = get(q2_66647, NM(92), SITE(99497)); add(t149395, Value(j_66652)); }))) & i32(255.0)), 3.0)); })}; call(f3_66649, undefined, t149394, uint32_t(1)); })}; invoke(t149392, NM(461), SITE(99498), t149393, uint32_t(2)); }); });
(void)({ const Value t149397 = P14_66659; ({ const Value t149398[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t149399[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_66649, undefined, t149399, uint32_t(1)); })}; invoke(t149397, NM(461), SITE(99499), t149398, uint32_t(2)); }); });
if ((ride4_66650 || (j_66652 == 0.0))) {
{
(void)({ const Value t149400 = P14_66659; ({ const Value t149401[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t149402[] = {({ Value t149403 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t149403, double(i32(num(get(q2_66647, NM(92), SITE(99500)))) & i32(1.0))); })}; call(f3_66649, undefined, t149402, uint32_t(1)); })}; invoke(t149400, NM(211), SITE(99501), t149401, uint32_t(2)); }); });
(void)({ const Value t149404 = P14_66659; ({ const Value t149405[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t149406[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_66649, undefined, t149406, uint32_t(1)); })}; invoke(t149404, NM(215), SITE(99502), t149405, uint32_t(4)); }); });
}
}
double s2_66661 = (ride4_66650 ? (std::sin((u_66654 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t149407 = P14_66659; ({ const Value t149408[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_66661))}), listed({Value((-0.62)), Value((0.26 + s2_66661))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_66661))}), listed({Value((-0.54)), Value((0.26 - s2_66661))})})}), ({ const Value t149409[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_66649, undefined, t149409, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_66658))))}; invoke(t149407, NM(213), SITE(99503), t149408, uint32_t(3)); }); });
(void)({ const Value t149410 = P14_66659; ({ const Value t149411[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t149412[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_66649, undefined, t149412, uint32_t(1)); })}; invoke(t149410, NM(211), SITE(99504), t149411, uint32_t(2)); }); });
(void)({ const Value t149413 = P14_66659; ({ const Value t149414[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t149415[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_66649, undefined, t149415, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_66658))))}; invoke(t149413, NM(213), SITE(99505), t149414, uint32_t(3)); }); });
if (less(m3_66658, Value(3.0), 1)) {
(void)({ const Value t149416[] = {K_66646, ({ const Value t149417 = P14_66659; ({ const Value t149418[] = {Value((-0.6))}; invoke(t149417, NM(90), SITE(99506), t149418, uint32_t(1)); }); }), y_66657, m3_66658, Value(1.84), Value(0.24)}; call(G.cone4_2120, undefined, t149416, uint32_t(6)); });
}
(void)({ const Value t149419 = P14_66659; ({ const Value t149420[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t149421[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_66649, undefined, t149421, uint32_t(1)); }), Value(false)}; invoke(t149419, NM(215), SITE(99507), t149420, uint32_t(5)); }); });
(void)({ const Value t149422 = a2_66660; set(get(K_66646, NM(110), SITE(99508)), NM(163), t149422, SITE(99509)); t149422; });
}
} }
return undefined;
}
// latex 73749
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value K_66794 = c[0]; Value q2_66795 = c[1]; Value T4_66796 = c[2]; 
Value P14_66797 = ({ const Value t149816[] = {K_66794, get(T4_66796, NM(0), SITE(99777)), get(T4_66796, NM(33), SITE(99778)), get(T4_66796, NM(200), SITE(99779)), get(T4_66796, NM(205), SITE(99780))}; call(G.pen5_2079, undefined, t149816, uint32_t(5)); }); Value f3_66798 = get(T4_66796, NM(143), SITE(99781));
(void)({ const double t149817 = 0.9; set(get(K_66794, NM(110), SITE(99782)), NM(144), Value(t149817), SITE(99783)); t149817; });
(void)({ const Value t149818 = P14_66797; ({ const Value t149819[] = {({ const Value t149822 = ({ const Value t149820 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t149821[] = {Value(function(w10843, "", 1, {}, 2))}; invoke(t149820, NM(41), SITE(99784), t149821, uint32_t(1)); }); }); ({ const Value t149823[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t149822, NM(366), SITE(99785), t149823, uint32_t(1)); }); }), ({ const Value t149824[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_66798, undefined, t149824, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_66796, NM(200), SITE(99786))))))}; invoke(t149818, NM(213), SITE(99787), t149819, uint32_t(3)); }); });
{ double j_66800 = 0.0;
for (; (j_66800 < 2.0); (j_66800 = (j_66800 + 1.0))) {
{ double e_66801 = 0.0;
for (; (e_66801 < 11.0); (e_66801 = (e_66801 + 1.0))) {
{
double a2_66802 = ((-3.4) + (e_66801 * 0.62)); double s2_66803 = (0.03 * std::sin(({ double t149827 = (num(get(K_66794, NM(105), SITE(99788))) * 1.4); (t149827 + e_66801); })));
(void)({ const Value t149828 = P14_66797; ({ const Value t149829[] = {listed({listed({Value(a2_66802), Value((1.88 - (j_66800 * 0.9)))}), listed({Value((a2_66802 + 0.48)), Value((1.88 - (j_66800 * 0.9)))}), listed({Value(((a2_66802 + 0.48) + s2_66803)), Value((1.12 - (j_66800 * 0.9)))}), listed({Value((a2_66802 + s2_66803)), Value((1.12 - (j_66800 * 0.9)))})}), ({ const Value t149830[] = {((double(i32(num(({ double t149832 = e_66801; add(Value(t149832), get(q2_66795, NM(92), SITE(99789))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t149831 = e_66801; (t149831 + j_66800); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_66798, undefined, t149830, uint32_t(1)); })}; invoke(t149828, NM(211), SITE(99790), t149829, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t149833 = K_66794; ({ const Value t149834[] = {add(get(q2_66795, NM(64), SITE(99791)), Value(4.7)), get(q2_66795, NM(88), SITE(99792)), ({ Obj* t149835 = object(3); copyInto(t149835, ({ const Value t149836 = K_66794; ({ const Value t149837[] = {get(q2_66795, NM(92), SITE(99793))}; invoke(t149836, NM(330), SITE(99794), t149837, uint32_t(1)); }); })); t149835->put(NM(95), TX(648)); t149835->put(NM(96), Value((-1.0))); Value{t149835}; })}; invoke(t149833, NM(107), SITE(99795), t149834, uint32_t(3)); }); });
return undefined;
}
// u 74450
double f10887(double y_67080) { 
return (2.7 - (0.06 * y_67080));
}
// desertwell 74831
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67364 = c[0]; Value i_67365 = c[1]; Value T4_67366 = c[2]; 
Value P14_67367 = ({ const Value t151344[] = {K_67364, T4_67366, ({ const Value t151345[] = {T4_67366}; call(G.flip_2190, undefined, t151345, uint32_t(1)); })}; call(G.P02_2187, undefined, t151344, uint32_t(3)); }); Value wood4_67368 = ({ const Value t151346 = T4_67366; ({ const Value t151347[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t151346, NM(206), SITE(100618), t151347, uint32_t(1)); }); }); double u_67369 = (0.5 + (0.5 * std::sin((num(get(K_67364, NM(105), SITE(100619))) * 0.22))));
(void)({ const Value t151348 = P14_67367; ({ const Value t151349[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t151350 = T4_67366; ({ const Value t151351[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t151350, NM(206), SITE(100620), t151351, uint32_t(1)); }); })}; invoke(t151348, NM(461), SITE(100621), t151349, uint32_t(2)); }); });
(void)({ const Value t151352 = P14_67367; ({ const Value t151353[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_67368, Value(Jmax(1.4, (0.2 * num(get(T4_67366, NM(200), SITE(100622))))))}; invoke(t151352, NM(213), SITE(100623), t151353, uint32_t(3)); }); });
(void)({ const Value t151354 = P14_67367; ({ const Value t151355[] = {Value(0.0), Value(3.0), Value(0.36), wood4_67368}; invoke(t151354, NM(215), SITE(100624), t151355, uint32_t(4)); }); });
(void)({ const Value t151356 = P14_67367; ({ const Value t151357[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_67369))), Value(0.9)})})}), get(T4_67366, NM(204), SITE(100625)), Value(0.9)}; invoke(t151356, NM(213), SITE(100626), t151357, uint32_t(3)); }); });
(void)({ const Value t151358 = K_67364; ({ const Value t151359[] = {TX(7692), ({ Value t151360 = get(i_67365, NM(64), SITE(100627)); add(t151360, Value((num(get(P14_67367, NM(96), SITE(100628))) * (8.0 + (8.0 * u_67369))))); }), get(i_67365, NM(88), SITE(100629)), made(SHAPE(393), {((std::cos((num(get(K_67364, NM(105), SITE(100632))) * 0.22)) > 0.0) ? get(P14_67367, NM(96), SITE(100630)) : Value((-num(get(P14_67367, NM(96), SITE(100631)))))), Value(((num(get(K_67364, NM(105), SITE(100633))) * 0.22) * 4.0)), TX(7831), get(K_67364, NM(105), SITE(100634))})}; invoke(t151358, NM(928), SITE(100635), t151359, uint32_t(4)); }); });
(void)({ Value t151362 = ({ Value t151361 = get(i_67365, NM(64), SITE(100636)); add(t151361, Value((num(get(P14_67367, NM(96), SITE(100637))) * (6.6 + (8.0 * u_67369))))); }); double t151363 = (num(get(i_67365, NM(88), SITE(100638))) - 0.4); Value t151364 = get(i_67365, NM(86), SITE(100639)); Value t151365 = get(P14_67367, NM(96), SITE(100640)); f2803(K_67364, t151362, Value(t151363), t151364, t151365, Value((num(get(K_67364, NM(105), SITE(100641))) * 2.0))); });
(void)({ double t151367 = ({ Value t151366 = get(i_67365, NM(64), SITE(100642)); (num(t151366) - (num(get(P14_67367, NM(96), SITE(100643))) * 2.8)); }); double t151368 = (num(get(i_67365, NM(88), SITE(100644))) - 0.4); Value t151369 = add(get(i_67365, NM(86), SITE(100645)), Value(1.0)); f2803(K_67364, Value(t151367), Value(t151368), t151369, get(P14_67367, NM(96), SITE(100646)), undefined); });
(void)({ const Value t151370 = P14_67367; ({ const Value t151371[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t151372 = T4_67366; ({ const Value t151373[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t151372, NM(206), SITE(100647), t151373, uint32_t(1)); }); })}; invoke(t151370, NM(212), SITE(100648), t151371, uint32_t(5)); }); });
{ double e_67370 = 0.0;
for (; (e_67370 < 4.0); (e_67370 = (e_67370 + 1.0))) {
(void)({ const Value t151375 = K_67364; ({ const Value t151376[] = {TX(1957), Value(({ Value t151378 = get(i_67365, NM(64), SITE(100649)); (num(t151378) - ({ Value t151377 = get(P14_67367, NM(96), SITE(100650)); (num(t151377) * (8.0 + (e_67370 * 4.4))); })); })), add(get(i_67365, NM(88), SITE(100651)), Value(0.5)), made(SHAPE(1738), {(truthy(Jmod(e_67370, 3.0)) ? get(P14_67367, NM(96), SITE(100652)) : Value((-num(get(P14_67367, NM(96), SITE(100653)))))), Value(((e_67370 == 1.0) ? 1.0 : 0.1)), ({ Value t151379 = listed({TX(7832), TX(7833), TX(7834), TX(7835)}); element(t151379, e_67370); }), ({ Value t151380 = get(K_67364, NM(105), SITE(100654)); add(t151380, Value(e_67370)); }), Value((0.92 + (0.1 * e_67370)))})}; invoke(t151375, NM(928), SITE(100655), t151376, uint32_t(4)); }); });
} }
(void)({ Value t151382 = ({ Value t151381 = get(i_67365, NM(64), SITE(100656)); add(t151381, Value((num(get(P14_67367, NM(96), SITE(100657))) * 21.0))); }); Value t151383 = add(get(i_67365, NM(88), SITE(100658)), Value(1.0)); f2531(K_67364, TX(2022), t151382, t151383, Value(5.0), Value(3.0), get(T4_67366, NM(206), SITE(100659)), undefined, undefined); });
return undefined;
}
// function 74967
Value w10938(const Call& c) { (void)c;     Value a2_67462 = c[0]; 
return listed({a2_67462, Value(4.0)});
}
// species 76104
Value w11028(const Call& c) { (void)c;     Value r_67875 = c[0]; 
return (less(r_67875, Value(0.56), 0) ? listed({TX(7854), Value(1.0), Value(2.6)}) : (less(r_67875, Value(0.7), 0) ? listed({TX(7713), Value(1.2), Value(2.6)}) : (less(r_67875, Value(0.84), 0) ? listed({TX(79), Value(0.8), Value(1.8)}) : listed({TX(97), Value(0.6), Value(2.0)}))));
}
// bank 77283
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68242 = c[0]; Value X_68243 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t153472[] = {sd_68242, Value(1420.0), Value((num(X_68243) / 2600.0))}; call(G.noise_30, undefined, t153472, uint32_t(3)); })))));
}
// add4 78194
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value name_68424 = c[0]; Value q2_68425 = c[1]; Value can5_68426 = c[2]; 
for (Walk t153753(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389)})); t153753.next();) { Value k_68427 = t153753.now();
if (equal(Value(kindOf(element(q2_68425, k_68427))), TX(88))) {
(void)({ const Value t153755 = ({ const Value t153754[] = {element(q2_68425, k_68427)}; call(G.P27_2308, undefined, t153754, uint32_t(1)); }); put(q2_68425, k_68427, t153755); t153755; });
}
}
(void)({ const Value t153757 = G.CARS_601; const Value t153758 = name_68424; Value t153756 = element(t153757, t153758); if (!truthy(t153756)) { t153756 = q2_68425; put(t153757, t153758, t153756); } t153756; });
(void)({ const Value t153760 = G.CAN_633; const Value t153761 = name_68424; Value t153759 = element(t153760, t153761); if (!truthy(t153759)) { t153759 = can5_68426; put(t153760, t153761, t153759); } t153759; });
return undefined;
}
// function 80251
Value w11351(const Call& c) { (void)c;   const Value g_69563 = c.fn->held_()[0];   
return call(g_69563, undefined, nullptr, uint32_t(0));
}
// function 81629
Value w11440(const Call& c) { (void)c;   const Value K_70122 = c.fn->held_()[0]; const Value i_70123 = c.fn->held_()[1];  Value X_70135 = c[0]; 
return ({ const Value t158978 = get(K_70122, NM(63), SITE(105148)); ({ const Value t158979[] = {X_70135, Value((num(get(i_70123, NM(88), SITE(105149))) - 2.0))}; invoke(t158978, NM(6), SITE(105150), t158979, uint32_t(2)); }); });
}
// x 82290
double f11513(double u_70634, double a2_70628, double d_70631) { 
return (a2_70628 + (u_70634 * d_70631));
}
// r 82715
Value w11557(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_70877 = c.fn->held_()[0];  Value n3_70883 = c[0]; 
return ({ const Value t161240[] = {seed2_70877, n3_70883}; call(G.hash_29, undefined, t161240, uint32_t(2)); });
}
// species 83527
Value w11621(const Call& c) { (void)c;     Value r_71030 = c[0]; 
return (less(r_71030, Value(0.7), 0) ? listed({TX(2035), Value(11.0), Value(18.0)}) : (less(r_71030, Value(0.86), 0) ? listed({TX(8126), Value(14.0), Value(22.0)}) : listed({TX(2044), Value(6.0), Value(10.0)})));
}
// function 83618
Value w11629(const Call& c) { (void)c;     Value e_71038 = c[0]; 
return Value(less(get(get(e_71038, NM(102), SITE(106562)), NM(83), SITE(106563)), Value(0.3), 0));
}
// function 83900
Value w11655(const Call& c) { (void)c;      
return construct(global(NM(433), SITE(106658)), nullptr, uint32_t(0));
}
// sail 84511
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71368 = c[0]; Value w_71369 = c[1]; Value h4_71370 = c[2]; Value sd_71371 = c[3]; 
double s2_71372 = (truthy(double(i32(num(sd_71371)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_71375 = Value(array()); double n3_71376 = 14.0;
{ double i_71380 = 0.0;
for (; (i_71380 <= n3_71376); (i_71380 = (i_71380 + 1.0))) {
(void)({ const Value t162054 = l_71375; ({ const Value t162055[] = {listed({Value((s2_71372 * f11713((i_71380 / n3_71376), w_71369))), Value(((num(h4_71370) * i_71380) / n3_71376))})}; invoke(t162054, NM(5), SITE(106935), t162055, uint32_t(1)); }); });
} }
{ double i_71381 = n3_71376;
for (; (i_71381 >= 0.0); (i_71381 = (i_71381 - 1.0))) {
(void)({ const Value t162057 = l_71375; ({ const Value t162058[] = {listed({Value((s2_71372 * f11714((i_71381 / n3_71376), w_71369))), Value(((num(h4_71370) * i_71381) / n3_71376))})}; invoke(t162057, NM(5), SITE(106936), t162058, uint32_t(1)); }); });
} }
(void)({ const Value t162059 = B12_71368; ({ const Value t162060[] = {l_71375, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t162059, NM(211), SITE(106937), t162060, uint32_t(2)); }); });
Value c2_71377 = get(B12_71368, NM(110), SITE(106938));
(void)({ const Value t162061 = c2_71377; invoke(t162061, NM(54), SITE(106939), nullptr, uint32_t(0)); });
(void)({ const Value t162062 = B12_71368; ({ const Value t162063[] = {l_71375}; invoke(t162062, NM(210), SITE(106940), t162063, uint32_t(1)); }); });
(void)({ const Value t162064 = c2_71377; invoke(t162064, NM(146), SITE(106941), nullptr, uint32_t(0)); });
(void)({ const Value t162065 = c2_71377; invoke(t162065, NM(262), SITE(106942), nullptr, uint32_t(0)); });
(void)({ const Value t162066 = B12_71368; ({ const Value t162067[] = {Value(((-num(w_71369)) / 2.0)), Value((num(w_71369) / 2.0)), Value(3.0), Value((num(h4_71370) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_71371, Value(0.56), (truthy(Jmod(num(sd_71371), 3.0)) ? G.WARM17_2520 : G.TEAL_2523)}; invoke(t162066, NM(1586), SITE(106943), t162067, uint32_t(11)); }); });
{ double y_71382 = (-num(w_71369));
for (; ({ double t162070 = y_71382; less(Value(t162070), add(h4_71370, w_71369), 0); }); (void)(y_71382 = ({ double t162068 = y_71382; (t162068 + (num(w_71369) * 0.62)); }))) {
{
(void)({ const Value t162071 = B12_71368; ({ const Value t162072[] = {listed({listed({Value(((-num(w_71369)) / 2.0)), Value(y_71382)}), listed({Value((num(w_71369) / 2.0)), Value(({ double t162073 = y_71382; (t162073 + (num(w_71369) * 0.8)); }))})}), element(G.STONE3_2527, 2.0), Value(0.8), Value(0.9)}; invoke(t162071, NM(204), SITE(106944), t162072, uint32_t(4)); }); });
(void)({ const Value t162074 = B12_71368; ({ const Value t162075[] = {listed({listed({Value((num(w_71369) / 2.0)), Value(y_71382)}), listed({Value(((-num(w_71369)) / 2.0)), Value(({ double t162076 = y_71382; (t162076 + (num(w_71369) * 0.8)); }))})}), element(G.STONE3_2527, 2.0), Value(0.8), Value(0.9)}; invoke(t162074, NM(204), SITE(106945), t162075, uint32_t(4)); }); });
}
} }
(void)({ const Value t162077 = c2_71377; invoke(t162077, NM(61), SITE(106946), nullptr, uint32_t(0)); });
(void)({ const Value t162078 = B12_71368; ({ const Value t162079[] = {({ const Value t162080 = l_71375; ({ const Value t162081[] = {Value(0.0), Value((n3_71376 + 1.0))}; invoke(t162080, NM(197), SITE(106947), t162081, uint32_t(2)); }); }), element(G.STONE3_2527, 2.0), Value(1.1)}; invoke(t162078, NM(204), SITE(106948), t162079, uint32_t(3)); }); });
(void)({ const Value t162082 = B12_71368; ({ const Value t162083[] = {({ const Value t162084 = l_71375; ({ const Value t162085[] = {Value((n3_71376 + 1.0))}; invoke(t162084, NM(197), SITE(106949), t162085, uint32_t(1)); }); }), element(G.STONE3_2527, 2.0), Value(1.1)}; invoke(t162082, NM(204), SITE(106950), t162083, uint32_t(3)); }); });
return undefined;
}
// cloth2 85139
Value w11789(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71796 = c[0]; Value w_71797 = c[1]; 
const Value t162983 = E2_71796; needObject(t162983); Value K_71798 = get(t162983, NM(970), SITE(107311)); Value P14_71799 = get(t162983, NM(614), SITE(107312)); Value t_71800 = get(t162983, NM(104), SITE(107313)); Value C5_71801 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_71802 = 0.0;
for (; ({ double t162985 = i_71802; (t162985 < ((num(w_71797) / 0.75) - 1.0)); }); (i_71802 = (i_71802 + 1.0))) {
{
double x_71803 = ({ double t162986 = (((-num(w_71797)) / 2.0) + 0.5); (t162986 + (i_71802 * 0.75)); }); double s2_71804 = (0.06 * std::sin(({ double t162987 = (num(t_71800) * 1.1); (t162987 + (i_71802 * 0.8)); }))); double h4_71805 = (0.7 + (0.5 * num(({ const Value t162988[] = {Value(i_71802), Value(5.0)}; call(G.hash_29, undefined, t162988, uint32_t(2)); })))); double y_71806 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_71803) / num(w_71797)), 2.0))));
(void)({ const Value t162989 = P14_71799; ({ const Value t162990[] = {listed({listed({Value(x_71803), Value(y_71806)}), listed({Value((x_71803 + 0.56)), Value(y_71806)}), listed({Value(((x_71803 + 0.54) + s2_71804)), Value((y_71806 - h4_71805))}), listed({Value(((x_71803 + 0.02) + s2_71804)), Value((y_71806 - h4_71805))})}), ({ const Value t162991 = E2_71796; ({ const Value t162992[] = {element(C5_71801, ((Jmod(num(({ double t162994 = (i_71802 * 3.0); add(Value(t162994), get(E2_71796, NM(92), SITE(107315))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t162993 = (i_71802 * 3.0); add(Value(t162993), get(E2_71796, NM(92), SITE(107314))); }))), 5.0)))}; invoke(t162991, NM(156), SITE(107316), t162992, uint32_t(1)); }); }), Value(true)}; invoke(t162989, NM(211), SITE(107317), t162990, uint32_t(3)); }); });
}
} }
return undefined;
}
// orchard 85171
Value w11795(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71823 = c[0]; 
for (Walk t163040(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t163040.next();) { Value x_71824 = t163040.now();
(void)({ const Value t163041 = E2_71823; ({ const Value t163042[] = {x_71824, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_71823, NM(92), SITE(107347)))) & i32(1.0)) * 3.0)))}; invoke(t163041, NM(229), SITE(107348), t163042, uint32_t(5)); }); });
}
(void)({ const Value t163043 = get(E2_71823, NM(614), SITE(107349)); ({ const Value t163044[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t163045 = E2_71823; ({ const Value t163046[] = {G.POST_2560}; invoke(t163045, NM(156), SITE(107350), t163046, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_71823, NM(200), SITE(107351))))))}; invoke(t163043, NM(213), SITE(107352), t163044, uint32_t(3)); }); });
if (less(get(E2_71823, NM(905), SITE(107353)), Value(0.3), 1)) {
{
(void)({ const Value t163047 = E2_71823; ({ const Value t163048[] = {Value(1.0), Value(0.95), made(SHAPE(1785), {TX(781), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t163047, NM(891), SITE(107354), t163048, uint32_t(4)); }); });
(void)({ const Value t163049 = E2_71823; ({ const Value t163050[] = {Value(2.0), Value(2.2), made(SHAPE(1787), {TX(910), TX(242), Value((-1.0)), Value(0.0)})}; invoke(t163049, NM(891), SITE(107355), t163050, uint32_t(3)); }); });
}
}
return undefined;
}
// lawn 85257
Value w11805(const Call& c) { (void)c;     Value E2_71861 = c[0]; 
if (less(get(E2_71861, NM(905), SITE(107444)), Value(0.25), 0)) {
return undefined;
}
Value p_71862 = listed({TX(620), TX(916), TX(1207), TX(620), TX(8215)});
{ double k_71863 = 0.0;
for (; (k_71863 < 4.0); (k_71863 = (k_71863 + 1.0))) {
if (less(({ const Value t163170 = E2_71861; ({ const Value t163171[] = {Value((5.0 + k_71863))}; invoke(t163170, NM(108), SITE(107445), t163171, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t163172 = E2_71861; ({ const Value t163173[] = {Value((1.0 + k_71863)), Value(((-2.4) + (k_71863 * 1.5))), made(SHAPE(1794), {element(p_71862, Jmod((({ double t163174 = k_71863; (t163174 + Jmod(num(get(E2_71861, NM(92), SITE(107446))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_71863) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t163172, NM(891), SITE(107447), t163173, uint32_t(3)); }); });
}
} }
return undefined;
}
// cabin 87908
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72279 = c[0]; Value w_72280 = c[1]; Value h4_72281 = c[2]; Value sd_72282 = c[3]; 
(void)({ const Value t164045[] = {B12_72279, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2659, undefined, t164045, uint32_t(3)); });
(void)({ const Value t164046 = B12_72279; ({ const Value t164047[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t164048 = B12_72279; ({ const Value t164049[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t164048, NM(81), SITE(108016), t164049, uint32_t(3)); }); }), Value(0.8)}; invoke(t164046, NM(212), SITE(108017), t164047, uint32_t(6)); }); });
(void)({ const Value t164050 = B12_72279; ({ const Value t164051[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t164050, NM(212), SITE(108018), t164051, uint32_t(5)); }); });
(void)({ const Value t164052 = B12_72279; ({ const Value t164053[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t164052, NM(212), SITE(108019), t164053, uint32_t(5)); }); });
{ double e_72283 = 0.0;
for (; (e_72283 < 3.0); (e_72283 = (e_72283 + 1.0))) {
{
(void)({ const Value t164055 = B12_72279; ({ const Value t164056[] = {Value((1.3 + (e_72283 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t164055, NM(212), SITE(108020), t164056, uint32_t(6)); }); });
(void)({ const Value t164057 = B12_72279; ({ const Value t164058[] = {Value((1.36 + (e_72283 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t164059 = B12_72279; ({ const Value t164060[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t164059, NM(81), SITE(108021), t164060, uint32_t(3)); }); }), Value(0.0)}; invoke(t164057, NM(212), SITE(108022), t164058, uint32_t(6)); }); });
}
} }
(void)({ const Value t164061 = B12_72279; ({ const Value t164062[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t164061, NM(212), SITE(108023), t164062, uint32_t(6)); }); });
{ double e_72284 = 0.0;
for (; (e_72284 < 6.0); (e_72284 = (e_72284 + 1.0))) {
(void)({ const Value t164064 = B12_72279; ({ const Value t164065[] = {Value(((-3.68) + (Jmod(e_72284, 3.0) * 0.6))), Value((2.75 + ((e_72284 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t164066 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t164066, Jmod(num(add(Value(e_72284), sd_72282)), 3.0)); }), Value(0.0)}; invoke(t164064, NM(212), SITE(108024), t164065, uint32_t(6)); }); });
} }
(void)({ const Value t164067 = B12_72279; ({ const Value t164068[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_72282, Value(1.4)}; invoke(t164067, NM(25), SITE(108025), t164068, uint32_t(6)); }); });
(void)({ const Value t164069 = B12_72279; ({ const Value t164070[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t164069, NM(204), SITE(108026), t164070, uint32_t(3)); }); });
(void)({ const Value t164071 = B12_72279; ({ const Value t164072[] = {TX(8246), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t164071, NM(60), SITE(108027), t164072, uint32_t(5)); }); });
(void)({ const Value t164073[] = {B12_72279, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2658, undefined, t164073, uint32_t(2)); });
return undefined;
}
// ROOF2 88052
Value w11943(const Call& c) { (void)c;     Value B12_72307 = c[0]; Value w_72308 = c[1]; Value h4_72309 = c[2]; Value sd_72310 = c[3]; 
(void)({ const Value t164106 = B12_72307; ({ const Value t164107[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t164106, NM(212), SITE(108047), t164107, uint32_t(6)); }); });
(void)({ const Value t164108 = B12_72307; ({ const Value t164109[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t164108, NM(212), SITE(108048), t164109, uint32_t(6)); }); });
{ double x_72312 = (-6.0);
for (; (x_72312 < 6.0); (void)(x_72312 = (x_72312 + 3.0))) {
(void)({ const Value t164111 = B12_72307; ({ const Value t164112[] = {listed({listed({Value(x_72312), Value(0.0)}), listed({Value(x_72312), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t164111, NM(204), SITE(108049), t164112, uint32_t(4)); }); });
} }
(void)({ const Value t164113 = B12_72307; ({ const Value t164114[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t164113, NM(204), SITE(108050), t164114, uint32_t(4)); }); });
(void)({ const Value t164115 = B12_72307; ({ const Value t164116[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t164115, NM(212), SITE(108051), t164116, uint32_t(6)); }); });
(void)({ const Value t164117 = B12_72307; ({ const Value t164118[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t164117, NM(212), SITE(108052), t164118, uint32_t(6)); }); });
double y_72311 = 1.5;
if ((Jmod(num(sd_72310), 3.0) == 0.0)) {
{
{ double x_72313 = (-4.6);
for (; (x_72313 < 4.6); (void)(x_72313 = (x_72313 + 0.5))) {
(void)({ const Value t164120 = B12_72307; ({ const Value t164121[] = {Value(x_72313), Value(y_72311), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t164120, NM(212), SITE(108053), t164121, uint32_t(6)); }); });
} }
(void)({ const Value t164122 = B12_72307; ({ const Value t164123[] = {Value((-4.7)), Value((y_72311 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t164122, NM(212), SITE(108054), t164123, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_72310), 3.0) == 1.0)) {
{
(void)({ const Value t164124 = B12_72307; ({ const Value t164125[] = {listed({listed({Value((-6.0)), Value((y_72311 + 0.32))}), listed({Value(6.0), Value((y_72311 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t164124, NM(204), SITE(108055), t164125, uint32_t(3)); }); });
(void)({ const Value t164126 = B12_72307; ({ const Value t164127[] = {listed({listed({Value((-6.0)), Value((y_72311 + 0.7))}), listed({Value(6.0), Value((y_72311 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t164126, NM(204), SITE(108056), t164127, uint32_t(3)); }); });
for (Walk t164128(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t164128.next();) { Value x_72314 = t164128.now();
(void)({ const Value t164129 = B12_72307; ({ const Value t164130[] = {x_72314, Value(y_72311), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t164129, NM(212), SITE(108057), t164130, uint32_t(5)); }); });
}
}
} else {
{ double j_72315 = 0.0;
for (; (j_72315 < 2.0); (j_72315 = (j_72315 + 1.0))) {
{ double i_72316 = 0.0;
for (; ({ double t164133 = i_72316; (t164133 < (9.0 - j_72315)); }); (i_72316 = (i_72316 + 1.0))) {
{
double x_72317 = ({ double t164134 = ((-5.0) + (i_72316 * 1.1)); (t164134 + (j_72315 * 0.55)); }); double Y_72318 = (y_72311 + (j_72315 * 0.36));
(void)({ const Value t164135 = B12_72307; ({ const Value t164136[] = {listed({listed({Value(x_72317), Value(Y_72318)}), listed({Value((x_72317 - 0.1)), Value((Y_72318 + 0.2))}), listed({Value((x_72317 + 0.1)), Value((Y_72318 + 0.38))}), listed({Value((x_72317 + 0.9)), Value((Y_72318 + 0.38))}), listed({Value((x_72317 + 1.06)), Value((Y_72318 + 0.18))}), listed({Value((x_72317 + 0.94)), Value(Y_72318)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t164135, NM(211), SITE(108058), t164136, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_72308; undefined; });
(void)({ h4_72309; undefined; });
return undefined;
}
// cliffhomes 88523
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_72438 = c[0]; Value i_72439 = c[1]; Value T4_72440 = c[2]; 
Value P14_72441 = ({ const Value t164378[] = {K_72438, i_72439, T4_72440}; call(G.begin2_2737, undefined, t164378, uint32_t(3)); }); Value mat5_72442 = ({ const Value t164379[] = {K_72438, T4_72440}; call(G.matOf_2754, undefined, t164379, uint32_t(2)); }); const Value t164380 = K_72438; needObject(t164380); Value c2_72443 = get(t164380, NM(110), SITE(108210)); Value L3_72444 = get(t164380, NM(154), SITE(108211)); Value r_72445 = get(T4_72440, NM(108), SITE(108212)); Value rock3_72446 = ({ const Value t164381 = K_72438; ({ const Value t164382[] = {get(i_72439, NM(88), SITE(108213)), get(K_72438, NM(342), SITE(108214))}; invoke(t164381, NM(256), SITE(108215), t164382, uint32_t(2)); }); }); Value edge5_72447 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t164383 = P14_72441; ({ const Value t164384[] = {edge5_72447, ({ const Value t164385 = K_72438; ({ const Value t164386[] = {({ const Value t164387 = K_72438; ({ const Value t164388[] = {rock3_72446, G.BLACK18_2682, Value(0.05)}; invoke(t164387, NM(199), SITE(108216), t164388, uint32_t(3)); }); })}; invoke(t164385, NM(198), SITE(108217), t164386, uint32_t(1)); }); }), Value(false)}; invoke(t164383, NM(461), SITE(108218), t164384, uint32_t(3)); }); });
(void)({ const Value t164389 = P14_72441; ({ const Value t164390[] = {edge5_72447, null}; invoke(t164389, NM(461), SITE(108219), t164390, uint32_t(2)); }); });
(void)({ const Value t164391 = P14_72441; ({ const Value t164392[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t164393 = K_72438; ({ const Value t164394[] = {({ const Value t164395 = K_72438; ({ const Value t164396[] = {rock3_72446, G.BLACK18_2682, Value(((0.3 * num(get(L3_72444, NM(231), SITE(108220)))) + 0.1))}; invoke(t164395, NM(199), SITE(108221), t164396, uint32_t(3)); }); })}; invoke(t164393, NM(198), SITE(108222), t164394, uint32_t(1)); }); }), Value(false)}; invoke(t164391, NM(461), SITE(108223), t164392, uint32_t(3)); }); });
{ double j_72450 = 0.0;
for (; (j_72450 < 4.0); (j_72450 = (j_72450 + 1.0))) {
{
double y_72451 = (7.0 + (j_72450 * 11.0)); double a2_72452 = ({ double t164399 = ((-70.0) + (9.0 * j_72450)); (t164399 + (8.0 * num(({ const Value t164398[] = {Value(j_72450)}; call(r_72445, undefined, t164398, uint32_t(1)); })))); }); double b_72453 = ({ double t164401 = (66.0 - (9.0 * j_72450)); (t164401 - (9.0 * num(({ const Value t164400[] = {Value((j_72450 + 4.0))}; call(r_72445, undefined, t164400, uint32_t(1)); })))); });
(void)({ const Value t164402 = P14_72441; ({ const Value t164403[] = {Value(a2_72452), Value((y_72451 - 1.2)), Value((b_72453 - a2_72452)), Value(1.2), ({ const Value t164404[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_72442, undefined, t164404, uint32_t(1)); })}; invoke(t164402, NM(212), SITE(108224), t164403, uint32_t(5)); }); });
{ double x_72454 = (a2_72452 + 1.0);
for (; (x_72454 < (b_72453 - 5.0)); (void)(x_72454 = (x_72454 + 7.4))) {
{
Value q2_72455 = ({ const Value t164406[] = {get(i_72439, NM(86), SITE(108225)), Value(j_72450), Value(double(i32(x_72454) | i32(0.0)))}; call(G.hash_29, undefined, t164406, uint32_t(3)); });
if (less(q2_72455, Value(0.24), 0)) {
continue;
}
(void)({ const Value t164407 = P14_72441; ({ const Value t164408[] = {listed({listed({Value(x_72454), Value(y_72451)}), listed({Value(x_72454), Value((y_72451 + 5.4)), Value((x_72454 + 2.8)), Value((y_72451 + 5.6))}), listed({Value((x_72454 + 5.6)), Value((y_72451 + 5.4)), Value((x_72454 + 5.6)), Value(y_72451)})}), ({ const Value t164409 = K_72438; ({ const Value t164410[] = {({ const Value t164411 = K_72438; ({ const Value t164412[] = {({ const Value t164413 = mat5_72442; ({ const Value t164414[] = {(less(q2_72455, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t164413, NM(1611), SITE(108226), t164414, uint32_t(1)); }); }), (less(q2_72455, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM17_2520), Value((0.75 * num(({ const Value t164415 = L3_72444; ({ const Value t164416[] = {q2_72455, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t164415, NM(81), SITE(108227), t164416, uint32_t(4)); }); }))))}; invoke(t164411, NM(199), SITE(108228), t164412, uint32_t(3)); }); })}; invoke(t164409, NM(198), SITE(108229), t164410, uint32_t(1)); }); })}; invoke(t164407, NM(461), SITE(108230), t164408, uint32_t(2)); }); });
}
} }
}
} }
double u_72448 = Jmod(num(({ double t164418 = (num(get(K_72438, NM(105), SITE(108231))) * 0.06); add(Value(t164418), ({ const Value t164417[] = {Value(9.0)}; call(r_72445, undefined, t164417, uint32_t(1)); })); })), 2.0); double h4_72449 = (44.0 * num(({ const Value t164419[] = {Value(((u_72448 < 1.0) ? u_72448 : (2.0 - u_72448))), Value(0.15), Value(0.85)}; call(G.ease_28, undefined, t164419, uint32_t(3)); })));
(void)({ const Value t164420 = P14_72441; ({ const Value t164421[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t164422[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_72442, undefined, t164422, uint32_t(1)); }), Value(1.4)}; invoke(t164420, NM(213), SITE(108232), t164421, uint32_t(3)); }); });
(void)({ const Value t164423 = P14_72441; ({ const Value t164424[] = {Value(6.4), Value(h4_72449), Value(3.2), Value(3.6), ({ const Value t164425 = K_72438; ({ const Value t164426[] = {G.WARM17_2520, Value(0.9)}; invoke(t164425, NM(198), SITE(108233), t164426, uint32_t(2)); }); })}; invoke(t164423, NM(212), SITE(108234), t164424, uint32_t(5)); }); });
if (less(get(L3_72444, NM(189), SITE(108235)), Value(0.02), 1)) {
(void)({ const Value t164427[] = {K_72438, ({ const Value t164428 = P14_72441; ({ const Value t164429[] = {Value(0.0)}; invoke(t164428, NM(90), SITE(108236), t164429, uint32_t(1)); }); }), ({ const Value t164430 = P14_72441; ({ const Value t164431[] = {Value(22.0)}; invoke(t164430, NM(207), SITE(108237), t164431, uint32_t(1)); }); }), Value((80.0 * num(get(P14_72441, NM(200), SITE(108238))))), G.WARM17_2520, Value((0.2 * num(get(L3_72444, NM(189), SITE(108239)))))}; call(G.glow2_2080, undefined, t164427, uint32_t(6)); });
}
(void)({ const double t164432 = 1.0; set(c2_72443, NM(163), Value(t164432), SITE(108240)); t164432; });
return undefined;
}
// c4 89713
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_72879 = c[0]; Value P14_72880 = c[1]; Value x_72881 = c[2]; Value y_72882 = c[3]; Value col_72883 = c[4]; Value a2_72884 = c[5]; 
(void)({ Value t165677 = get(K_72879, NM(110), SITE(108979)); ({ const Value t165676 = ({ const Value t165674 = K_72879; ({ const Value t165675[] = {col_72883, Value((num(a2_72884) * (0.4 + (0.6 * num(get(get(K_72879, NM(154), SITE(108976)), NM(189), SITE(108977)))))))}; invoke(t165674, NM(198), SITE(108978), t165675, uint32_t(2)); }); }); set(t165677, NM(49), t165676, SITE(108980)); t165676; }); });
(void)({ const Value t165678 = get(K_72879, NM(110), SITE(108981)); ({ const Value t165679[] = {Value((num(({ const Value t165680 = P14_72880; ({ const Value t165681[] = {x_72881}; invoke(t165680, NM(90), SITE(108982), t165681, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t165682 = P14_72880; ({ const Value t165683[] = {y_72882}; invoke(t165682, NM(207), SITE(108983), t165683, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t165678, NM(243), SITE(108984), t165679, uint32_t(4)); }); });
if ((less(a2_72884, Value(0.5), 1) && less(get(get(K_72879, NM(154), SITE(108985)), NM(189), SITE(108986)), Value(0.05), 1))) {
(void)({ const Value t165684[] = {K_72879, ({ const Value t165685 = P14_72880; ({ const Value t165686[] = {x_72881}; invoke(t165685, NM(90), SITE(108987), t165686, uint32_t(1)); }); }), ({ const Value t165687 = P14_72880; ({ const Value t165688[] = {y_72882}; invoke(t165687, NM(207), SITE(108988), t165688, uint32_t(1)); }); }), Value(9.0), col_72883, Value((0.5 * num(get(get(K_72879, NM(154), SITE(108989)), NM(189), SITE(108990)))))}; call(G.glow2_2080, undefined, t165684, uint32_t(6)); });
}
return undefined;
}
// crop2 90640
Value w12138(const Call& c) { (void)c;     Value d_73342 = c[0]; 
(void)(d_73342 = Value(Jmod((Jmod(num(d_73342), 365.0) + 365.0), 365.0)));
for (Walk t166809(listed({listed({Value(108.0), Value(128.0), TX(47)}), listed({Value(128.0), Value(156.0), TX(13)}), listed({Value(156.0), Value(230.0), TX(20)}), listed({Value(230.0), Value(268.0), TX(1968)})})); t166809.next();) { const Value t166810 = listOf(t166809.now()); Value a2_73343 = element(t166810, 0.0); Value b_73344 = element(t166810, 1.0); Value k_73345 = element(t166810, 2.0);
if ((less(d_73342, a2_73343, 3) && less(d_73342, b_73344, 0))) {
return listed({k_73345, Value(({ double t166811 = (num(d_73342) - num(a2_73343)); (t166811 / (num(b_73344) - num(a2_73343))); }))});
}
}
return listed({TX(1969), Value((less(d_73342, Value(268.0), 1) ? ((num(d_73342) - 268.0) / 205.0) : (num(add(d_73342, Value(97.0))) / 205.0)))});
}
// plate3 90723
Value w12150(const Call& c) { Globals& G = *now_; (void)c;     Value K_73401 = c[0]; Value P14_73402 = c[1]; Value a2_73403 = c[2]; Value b_73404 = c[3]; Value w_73405 = c[4]; Value h4_73406 = c[5]; Value t_73407 = c[6]; Value q2_73408 = c[7]; Value t166932 = c[8]; if (t166932.undef()) t166932 = Value(object()); Value o_73409 = t166932; 
Value ink_73410 = ({ const Value t166935 = get(o_73409, NM(205), SITE(109705)); truthy(t166935) ? t166935 : (less(({ Value t166934 = ({ Value t166933 = element(q2_73408, 0.0); add(t166933, element(q2_73408, 1.0)); }); add(t166934, element(q2_73408, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_73411 = ({ const Value t166936 = get(o_73409, NM(81), SITE(109706)); !t166936.none() ? t166936 : Value(1.0); });
if (!equal(get(o_73409, NM(1166), SITE(109707)), Value(0.0))) {
(void)({ const Value t166937[] = {K_73401, P14_73402, a2_73403, b_73404, w_73405, h4_73406, q2_73408, Value(((num(({ const Value t166938 = get(o_73409, NM(1166), SITE(109708)); !t166938.none() ? t166938 : Value(1.0); })) * 0.5) * num(on13_73411)))}; call(G.halo4_2807, undefined, t166937, uint32_t(8)); });
}
(void)({ const Value t166939[] = {Value(function(w12151, "", 0, {P14_73402, a2_73403, b_73404, w_73405, h4_73406, K_73401, q2_73408, on13_73411, o_73409}, 2))}; call(G.plain_322, undefined, t166939, uint32_t(1)); });
if (!truthy(t_73407)) {
return undefined;
}
Value col_73412 = ({ const Value t166940 = K_73401; ({ const Value t166941[] = {({ const Value t166942 = K_73401; ({ const Value t166943[] = {({ const Value t166944 = get(K_73401, NM(154), SITE(109709)); ({ const Value t166945[] = {ink_73410}; invoke(t166944, NM(237), SITE(109710), t166945, uint32_t(1)); }); }), ink_73410, Value((num(({ const Value t166946[] = {K_73401}; call(G.eve3_2802, undefined, t166946, uint32_t(1)); })) * num(on13_73411)))}; invoke(t166942, NM(199), SITE(109711), t166943, uint32_t(3)); }); }), Value(0.97)}; invoke(t166940, NM(198), SITE(109712), t166941, uint32_t(2)); }); });
if (truthy(get(o_73409, NM(743), SITE(109713)))) {
{
Value n3_73413 = lengthOf(({ Arr* t166947 = array(1); spread(t166947, t_73407); Value{t166947}; }), SITE(109714)); double e_73414 = ({ double t166948 = (num(w_73405) * 0.82); Jmin(t166948, ((num(h4_73406) / num(n3_73413)) / 1.1)); });
(void)({ const Value t166949[] = {K_73401, P14_73402, t_73407, add(a2_73403, Value((num(w_73405) / 2.0))), Value(({ Value t166950 = add(b_73404, h4_73406); (num(t166950) - ((num(h4_73406) - ((num(n3_73413) * e_73414) * 1.08)) / 2.0)); })), Value(e_73414), col_73412, get(o_73409, NM(30), SITE(109715))}; call(G.down2_2801, undefined, t166949, uint32_t(8)); });
}
} else {
{
Value n3_73415 = ({ const Value t166952 = ({ Arr* t166951 = array(1); spread(t166951, t_73407); Value{t166951}; }); ({ const Value t166953[] = {Value(function(w12152, "", 2, {}, 2)), Value(0.0)}; invoke(t166952, NM(478), SITE(109716), t166953, uint32_t(2)); }); }); double e_73416 = ({ double t166954 = (num(h4_73406) * 0.74); Jmin(t166954, ((num(w_73405) * 0.92) / num(n3_73415))); });
(void)({ const Value t166955 = P14_73402; ({ const Value t166956[] = {t_73407, add(a2_73403, Value((num(w_73405) / 2.0))), Value((num(add(b_73404, Value((num(h4_73406) / 2.0)))) - (e_73416 * 0.36))), Value(e_73416), col_73412, TX(34), ({ const Value t166957 = get(o_73409, NM(30), SITE(109717)); truthy(t166957) ? t166957 : Value(700.0); })}; invoke(t166955, NM(60), SITE(109718), t166956, uint32_t(7)); }); });
}
}
return undefined;
}
// seasonHue 91435
Value w12200(const Call& c) { Globals& G = *now_; (void)c;     Value K_73733 = c[0]; 
Value d_73734 = ({ const Value t167533[] = {K_73733}; call(G.dayOf2_2790, undefined, t167533, uint32_t(1)); }); Value r_73735 = ({ const Value t167534 = G.WHEN_2795; ({ const Value t167535[] = {d_73734}; invoke(t167534, NM(596), SITE(109958), t167535, uint32_t(1)); }); }); double b_73736 = ({ Value t167538 = ({ const Value t167536 = G.WHEN_2795; ({ const Value t167537[] = {d_73734}; invoke(t167536, NM(248), SITE(109959), t167537, uint32_t(1)); }); }); (num(t167538) * (1.0 - num(r_73735))); }); Value s2_73737 = ({ const Value t167539 = G.WHEN_2795; ({ const Value t167540[] = {Value((num(d_73734) - 5.0))}; invoke(t167539, NM(2935), SITE(109960), t167540, uint32_t(1)); }); });
return listed({({ const Value t167541[] = {({ const Value t167542[] = {({ const Value t167543[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_73735}; call(G.rgb4_2797, undefined, t167543, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_73736 * 0.85))}; call(G.rgb4_2797, undefined, t167542, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_73737) * 0.5))}; call(G.rgb4_2797, undefined, t167541, uint32_t(3)); }), ({ const Value t167544[] = {({ const Value t167545[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_73735}; call(G.rgb4_2797, undefined, t167545, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_73736 * 0.8))}; call(G.rgb4_2797, undefined, t167544, uint32_t(3)); })});
}
// steam 91459
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value K_73738 = c[0]; Value P14_73739 = c[1]; Value a2_73740 = c[2]; Value b_73741 = c[3]; Value w_73742 = c[4]; Value h4_73743 = c[5]; Value t167546 = c[6]; if (t167546.undef()) t167546 = Value(1.0); Value k_73744 = t167546; Value t167547 = c[7]; if (t167547.undef()) t167547 = Value(0.0); Value seed2_73745 = t167547; Value t167548 = c[8]; if (t167548.undef()) t167548 = null; Value q2_73746 = t167548; 
const Value t167549 = K_73738; needObject(t167549); Value c2_73747 = get(t167549, NM(110), SITE(109961)); double n3_73748 = 8.0; Value wind_73749 = ({ const Value t167550[] = {Value((num(({ const Value t167555 = ({ const Value t167554 = ({ Value t167552; t167552 = ({ const Value t167553 = get(get(K_73738, NM(102), SITE(109962)), NM(245), SITE(109963)); if (t167553.none()) goto L167551; get(t167553, NM(881), SITE(109964)); }); L167551: t167552; }); !t167554.none() ? t167554 : get(get(K_73738, NM(102), SITE(109965)), NM(245), SITE(109966)); }); !t167555.none() ? t167555 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_25, undefined, t167550, uint32_t(3)); }); Value col_73750 = ({ const Value t167558 = q2_73746; truthy(t167558) ? t167558 : ({ const Value t167556 = K_73738; ({ const Value t167557[] = {get(get(K_73738, NM(154), SITE(109967)), NM(246), SITE(109968)), G.WHITE23_2782, Value((0.25 + (0.5 * num(get(get(K_73738, NM(154), SITE(109969)), NM(231), SITE(109970))))))}; invoke(t167556, NM(199), SITE(109971), t167557, uint32_t(3)); }); }); });
if (((num(w_73742) * num(get(P14_73739, NM(200), SITE(109972)))) < 0.8)) {
return undefined;
}
{ double e_73751 = 0.0;
for (; (e_73751 < n3_73748); (e_73751 = (e_73751 + 1.0))) {
{
Value u_73752 = ({ Value t167560 = get(K_73738, NM(105), SITE(109973)); double t167561 = e_73751; f47(t167560, 0.09, t167561, Value(n3_73748), Value((num(seed2_73745) * 0.37))); }); double al_73753 = ({ double t167564 = ({ double t167562 = (0.34 * num(k_73744)); (t167562 * Jpow((1.0 - num(u_73752)), 1.4)); }); (t167564 * num(({ const Value t167563[] = {u_73752, Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t167563, uint32_t(3)); }))); });
if ((al_73753 < 0.01)) {
continue;
}
double r_73754 = ({ double t167565 = (num(w_73742) * (0.5 + (1.5 * num(u_73752)))); (t167565 * num(get(P14_73739, NM(200), SITE(109974)))); }); Value x_73755 = ({ const Value t167566 = P14_73739; ({ const Value t167567[] = {({ Value t167572 = ({ Value t167569 = add(a2_73740, Value((((num(({ const Value t167568[] = {seed2_73745, Value(e_73751)}; call(G.hash_29, undefined, t167568, uint32_t(2)); })) - 0.5) * num(w_73742)) * 0.5))); add(t167569, Value((((num(u_73752) * num(u_73752)) * num(h4_73743)) * num(wind_73749)))); }); add(t167572, Value(({ double t167571 = (0.3 * num(w_73742)); (t167571 * std::sin(({ double t167570 = (num(u_73752) * 5.0); (t167570 + e_73751); }))); }))); })}; invoke(t167566, NM(90), SITE(109975), t167567, uint32_t(1)); }); }); Value y_73756 = ({ const Value t167573 = P14_73739; ({ const Value t167574[] = {add(b_73741, Value((num(u_73752) * num(h4_73743))))}; invoke(t167573, NM(207), SITE(109976), t167574, uint32_t(1)); }); }); Value g_73757 = ({ const Value t167575 = c2_73747; ({ const Value t167576[] = {x_73755, y_73756, Value(0.0), x_73755, y_73756, Value(r_73754)}; invoke(t167575, NM(244), SITE(109977), t167576, uint32_t(6)); }); });
(void)({ const Value t167577 = g_73757; ({ const Value t167578[] = {Value(0.0), ({ const Value t167579 = K_73738; ({ const Value t167580[] = {col_73750, Value(al_73753)}; invoke(t167579, NM(198), SITE(109978), t167580, uint32_t(2)); }); })}; invoke(t167577, NM(234), SITE(109979), t167578, uint32_t(2)); }); });
(void)({ const Value t167581 = g_73757; ({ const Value t167582[] = {Value(0.5), ({ const Value t167583 = K_73738; ({ const Value t167584[] = {col_73750, Value((al_73753 * 0.55))}; invoke(t167583, NM(198), SITE(109980), t167584, uint32_t(2)); }); })}; invoke(t167581, NM(234), SITE(109981), t167582, uint32_t(2)); }); });
(void)({ const Value t167585 = g_73757; ({ const Value t167586[] = {Value(1.0), ({ const Value t167587 = K_73738; ({ const Value t167588[] = {col_73750, Value(0.0)}; invoke(t167587, NM(198), SITE(109982), t167588, uint32_t(2)); }); })}; invoke(t167585, NM(234), SITE(109983), t167586, uint32_t(2)); }); });
(void)({ const Value t167589 = g_73757; set(c2_73747, NM(49), t167589, SITE(109984)); t167589; });
(void)({ const Value t167590 = c2_73747; ({ const Value t167591[] = {Value((num(x_73755) - r_73754)), Value((num(y_73756) - r_73754)), Value((2.0 * r_73754)), Value((2.0 * r_73754))}; invoke(t167590, NM(243), SITE(109985), t167591, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 92601
Value w12253(const Call& c) { (void)c;   const Value X_73977 = c.fn->held_()[0]; const Value q2_73978 = c.fn->held_()[1]; const Value k_73979 = c.fn->held_()[2];  Value K2_73980 = c[0]; 
return ({ const Value t167846 = ({ const Value t167845 = K2_73980; Value t167844 = get(t167845, NM(1626), SITE(110104)); if (!truthy(t167844)) { t167844 = Value(array()); set(t167845, NM(1626), t167844, SITE(110105)); } t167844; }); ({ const Value t167847[] = {listed({X_73977, q2_73978, k_73979})}; invoke(t167846, NM(5), SITE(110106), t167847, uint32_t(1)); }); });
}
// komainu 92717
Value w12258(const Call& c) { Globals& G = *now_; (void)c;     Value K_74016 = c[0]; Value P14_74017 = c[1]; Value x_74018 = c[2]; Value d_74019 = c[3]; 
Value f3_74020 = ({ const Value t167914 = ({ const Value t167913[] = {K_74016}; call(G.near6_2076, undefined, t167913, uint32_t(1)); }); ({ const Value t167915[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t167914, undefined, t167915, uint32_t(1)); }); });
(void)({ const Value t167916 = P14_74017; ({ const Value t167917[] = {Value((num(x_74018) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_74020}; invoke(t167916, NM(212), SITE(110139), t167917, uint32_t(5)); }); });
(void)({ const Value t167918 = P14_74017; ({ const Value t167919[] = {listed({listed({Value((num(x_74018) - (0.34 * num(d_74019)))), Value(0.9)}), listed({Value((num(x_74018) - (0.4 * num(d_74019)))), Value(1.5)}), listed({Value((num(x_74018) - (0.16 * num(d_74019)))), Value(1.86)}), listed({add(x_74018, Value((0.02 * num(d_74019)))), Value(2.02)}), listed({add(x_74018, Value((0.3 * num(d_74019)))), Value(1.96)}), listed({add(x_74018, Value((0.36 * num(d_74019)))), Value(1.74)}), listed({add(x_74018, Value((0.2 * num(d_74019)))), Value(1.62)}), listed({add(x_74018, Value((0.3 * num(d_74019)))), Value(0.9)})}), f3_74020}; invoke(t167918, NM(211), SITE(110140), t167919, uint32_t(2)); }); });
return undefined;
}
// looksAt 92919
Value w12263(const Call& c) { (void)c;     Value K_74053 = c[0]; Value l_74054 = c[1]; 
return ({ const Value t167960 = listed({Value((num(get(K_74053, NM(99), SITE(110158))) - 40.0)), get(K_74053, NM(64), SITE(110159)), add(get(K_74053, NM(100), SITE(110160)), Value(40.0))}); ({ const Value t167961[] = {Value(function(w12264, "", 1, {l_74054, K_74053}, 2))}; invoke(t167960, NM(8), SITE(110161), t167961, uint32_t(1)); }); });
}
// function 95240
Value w12429(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75228 = c.fn->held_()[0]; const Value q2_75229 = c.fn->held_()[1]; const Value T4_75230 = c.fn->held_()[2];  Value X_75231 = c[0]; Value j_75232 = c[1]; Value dir_75233 = c[2]; Value u_75234 = c[3]; 
(void)({ Value t171283 = get(q2_75229, NM(88), SITE(111924)); Value t171284 = add(get(q2_75229, NM(92), SITE(111925)), j_75232); f3552(K_75228, X_75231, t171283, t171284, made(SHAPE(1862), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_75233, add(({ const Value t171282[] = {u_75234}; call(G.step3_2952, undefined, t171282, uint32_t(1)); }), j_75232), made(SHAPE(98), {TX(925)})})); });
Value P14_75235 = ({ const Value t171285[] = {K_75228, ({ const Value t171286 = K_75228; ({ const Value t171287[] = {X_75231, get(q2_75229, NM(88), SITE(111926))}; invoke(t171286, NM(268), SITE(111927), t171287, uint32_t(2)); }); }), ({ const Value t171288 = K_75228; ({ const Value t171289[] = {({ const Value t171290 = get(K_75228, NM(101), SITE(111928)); ({ const Value t171291[] = {X_75231}; invoke(t171290, NM(344), SITE(111929), t171291, uint32_t(1)); }); }), get(q2_75229, NM(88), SITE(111930))}; invoke(t171288, NM(269), SITE(111931), t171289, uint32_t(2)); }); }), get(T4_75230, NM(200), SITE(111932)), get(T4_75230, NM(205), SITE(111933)), dir_75233}; call(G.pen6_2793, undefined, t171285, uint32_t(6)); });
(void)({ const Value t171292 = P14_75235; ({ const Value t171293[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t171295 = ({ const Value t171294[] = {K_75228}; call(G.near6_2076, undefined, t171294, uint32_t(1)); }); ({ const Value t171296[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t171295, undefined, t171296, uint32_t(1)); }); })}; invoke(t171292, NM(211), SITE(111934), t171293, uint32_t(2)); }); });
(void)({ const Value t171297 = P14_75235; ({ const Value t171298[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t171300 = ({ const Value t171299[] = {K_75228}; call(G.near6_2076, undefined, t171299, uint32_t(1)); }); ({ const Value t171301[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t171300, undefined, t171301, uint32_t(1)); }); }), Value(false)}; invoke(t171297, NM(212), SITE(111935), t171298, uint32_t(6)); }); });
return undefined;
}
// manju 95446
Value w12453(const Call& c) { Globals& G = *now_; (void)c;     Value K_75387 = c[0]; Value q2_75388 = c[1]; Value T4_75389 = c[2]; 
Value P14_75390 = ({ const Value t171782[] = {K_75387, T4_75389}; call(G.at7_2947, undefined, t171782, uint32_t(2)); }); Value f3_75391 = ({ const Value t171783[] = {K_75387}; call(G.near6_2076, undefined, t171783, uint32_t(1)); });
(void)({ const Value t171784 = T4_75389; ({ const Value t171785[] = {get(T4_75389, NM(0), SITE(112208)), get(T4_75389, NM(33), SITE(112209)), Value(1.7)}; invoke(t171784, NM(289), SITE(112210), t171785, uint32_t(3)); }); });
(void)({ const Value t171786[] = {K_75387, P14_75390, Value(2.6), TX(8397), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_75388, NM(92), SITE(112211))}; call(G.stand4_2954, undefined, t171786, uint32_t(7)); });
{ double e_75392 = 0.0;
for (; (e_75392 < 3.0); (e_75392 = (e_75392 + 1.0))) {
(void)({ const Value t171788 = P14_75390; ({ const Value t171789[] = {Value((-0.9)), Value((0.86 + (e_75392 * 0.26))), Value(0.9), Value(0.24), ({ const Value t171790[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_75391, undefined, t171790, uint32_t(1)); })}; invoke(t171788, NM(212), SITE(112212), t171789, uint32_t(5)); }); });
} }
(void)({ const Value t171791[] = {K_75387, P14_75390, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_75388, NM(92), SITE(112213))}; call(G.steam_2851, undefined, t171791, uint32_t(8)); });
(void)({ const Value t171792 = K_75387; ({ const Value t171793[] = {add(get(q2_75388, NM(64), SITE(112214)), Value(0.7)), add(get(q2_75388, NM(88), SITE(112215)), Value(0.3)), ({ Obj* t171794 = object(4); copyInto(t171794, ({ const Value t171795 = K_75387; ({ const Value t171796[] = {get(q2_75388, NM(92), SITE(112216))}; invoke(t171795, NM(330), SITE(112217), t171796, uint32_t(1)); }); })); t171794->put(NM(112), TX(8363)); t171794->put(NM(125), Value(1.0)); t171794->put(NM(126), TX(2082)); Value{t171794}; })}; invoke(t171792, NM(107), SITE(112218), t171793, uint32_t(3)); }); });
if (less(({ const Value t171797 = T4_75389; ({ const Value t171798[] = {Value(1.0)}; invoke(t171797, NM(108), SITE(112219), t171798, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t171799 = (num(get(q2_75388, NM(64), SITE(112220))) - 1.9); double t171800 = (num(get(q2_75388, NM(88), SITE(112221))) - 0.2); Value t171801 = add(get(q2_75388, NM(92), SITE(112222)), Value(3.0)); f3552(K_75387, Value(t171799), Value(t171800), t171801, made(SHAPE(1867), {Value(1.0)})); });
}
return undefined;
}
// fireworks 95554
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value K_75458 = c[0]; Value q2_75459 = c[1]; Value T4_75460 = c[2]; 
const Value t172029 = K_75458; needObject(t172029); Value c2_75461 = get(t172029, NM(110), SITE(112383)); Value L3_75462 = get(t172029, NM(154), SITE(112384)); Value C5_75463 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t172030[] = {K_75458}; call(G.eve3_2802, undefined, t172030, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t172031 = c2_75461; invoke(t172031, NM(54), SITE(112385), nullptr, uint32_t(0)); });
(void)({ const Value t172032 = TX(290); set(c2_75461, NM(281), t172032, SITE(112386)); t172032; });
{ Box* j_75464 = box(Value(0.0));
for (bool t172033 = false;; t172033 = true) { if (t172033) { j_75464 = box(j_75464->v); (j_75464->v = Value((num(j_75464->v) + 1.0)));
 } if (!less(j_75464->v, Value(4.0), 0)) break;
{
Value p_75465 = ({ double t172037 = ({ Value t172035 = get(K_75458, NM(105), SITE(112387)); (num(t172035) / (3.4 + (0.7 * num(({ const Value t172034[] = {get(q2_75459, NM(92), SITE(112388)), j_75464->v}; call(G.hash_29, undefined, t172034, uint32_t(2)); }))))); }); add(Value(t172037), ({ const Value t172036[] = {get(q2_75459, NM(92), SITE(112389)), j_75464->v, Value(1.0)}; call(G.hash_29, undefined, t172036, uint32_t(3)); })); }); double k_75466 = std::floor(num(p_75465)); double u_75467 = (num(p_75465) - k_75466); Value X_75469 = ({ Value t172039 = get(T4_75460, NM(0), SITE(112390)); add(t172039, Value(({ double t172038 = ((num(f12466(1.0, q2_75459, j_75464, k_75466)) - 0.5) * 210.0); (t172038 * num(get(T4_75460, NM(200), SITE(112391)))); }))); }); double H6_75470 = ({ double t172040 = (90.0 + (130.0 * num(f12466(2.0, q2_75459, j_75464, k_75466)))); (t172040 * num(get(T4_75460, NM(200), SITE(112392)))); });
if (less(f12466(9.0, q2_75459, j_75464, k_75466), Value(0.2), 0)) {
continue;
}
if ((u_75467 < 0.25)) {
{
double e2_75480 = (u_75467 / 0.25);
(void)({ const Value t172044 = ({ const Value t172041 = K_75458; ({ const Value t172042[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t172043[] = {K_75458}; call(G.eve3_2802, undefined, t172043, uint32_t(1)); }))))}; invoke(t172041, NM(198), SITE(112393), t172042, uint32_t(2)); }); }); set(c2_75461, NM(49), t172044, SITE(112394)); t172044; });
(void)({ const Value t172045 = c2_75461; ({ const Value t172046[] = {Value((num(X_75469) - 0.7)), Value((num(get(T4_75460, NM(33), SITE(112395))) - (H6_75470 * (1.0 - Jpow((1.0 - e2_75480), 2.0))))), Value(1.4), Value(5.0)}; invoke(t172045, NM(243), SITE(112396), t172046, uint32_t(4)); }); });
continue;
}
}
double e_75471 = ((u_75467 - 0.25) / 0.75); double R3_75472 = (({ double t172047 = (34.0 + (40.0 * num(f12466(3.0, q2_75459, j_75464, k_75466)))); (t172047 * num(get(T4_75460, NM(200), SITE(112397)))); }) * (1.0 - Jpow((1.0 - e_75471), 3.0))); double a2_75473 = (Jpow((1.0 - e_75471), 1.2) * num(({ const Value t172048[] = {K_75458}; call(G.eve3_2802, undefined, t172048, uint32_t(1)); }))); Value col_75474 = element(C5_75463, double(i32((num(f12466(4.0, q2_75459, j_75464, k_75466)) * 6.0)) | i32(0.0))); Value col2_75475 = element(C5_75463, double(i32((num(f12466(5.0, q2_75459, j_75464, k_75466)) * 6.0)) | i32(0.0))); double n3_75476 = 26.0; bool will_75477 = less(f12466(6.0, q2_75459, j_75464, k_75466), Value(0.3), 0); double fall3_75478 = (((e_75471 * e_75471) * (will_75477 ? 40.0 : 16.0)) * num(get(T4_75460, NM(200), SITE(112398))));
if ((e_75471 < 0.3)) {
(void)({ const Value t172049[] = {K_75458, X_75469, Value((num(get(T4_75460, NM(33), SITE(112399))) - H6_75470)), Value(((R3_75472 * 1.6) + 8.0)), col_75474, Value(((0.5 * (1.0 - (e_75471 / 0.3))) * num(({ const Value t172050[] = {K_75458}; call(G.eve3_2802, undefined, t172050, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t172049, uint32_t(6)); });
}
for (Walk t172051(listed({listed({Value(1.0), col_75474}), listed({Value(0.62), col2_75475})})); t172051.next();) { const Value t172052 = listOf(t172051.now()); Value rr2_75481 = element(t172052, 0.0); Value qq_75482 = element(t172052, 1.0);
{
(void)({ const Value t172053 = c2_75461; invoke(t172053, NM(141), SITE(112400), nullptr, uint32_t(0)); });
{ double s2_75483 = 0.0;
for (; (s2_75483 < n3_75476); (s2_75483 = (s2_75483 + 1.0))) {
{
Value A3_75484 = ({ double t172056 = ({ double t172055 = (s2_75483 / n3_75476); (t172055 * G.TAU52_2781); }); add(Value(t172056), f12466(7.0, q2_75459, j_75464, k_75466)); }); Value x_75485 = add(X_75469, Value(((std::cos(num(A3_75484)) * R3_75472) * num(rr2_75481)))); double y_75486 = (({ double t172057 = (num(get(T4_75460, NM(33), SITE(112401))) - H6_75470); (t172057 - ((std::sin(num(A3_75484)) * R3_75472) * num(rr2_75481))); }) + fall3_75478);
(void)({ const Value t172058 = c2_75461; ({ const Value t172059[] = {add(X_75469, Value((((std::cos(num(A3_75484)) * R3_75472) * num(rr2_75481)) * (will_75477 ? 0.5 : 0.8)))), Value((({ double t172060 = (num(get(T4_75460, NM(33), SITE(112402))) - H6_75470); (t172060 - (((std::sin(num(A3_75484)) * R3_75472) * num(rr2_75481)) * (will_75477 ? 0.5 : 0.8))); }) + (fall3_75478 * 0.8)))}; invoke(t172058, NM(148), SITE(112403), t172059, uint32_t(2)); }); });
(void)({ const Value t172061 = c2_75461; ({ const Value t172062[] = {x_75485, Value(y_75486)}; invoke(t172061, NM(147), SITE(112404), t172062, uint32_t(2)); }); });
}
} }
(void)({ const Value t172065 = ({ const Value t172063 = K_75458; ({ const Value t172064[] = {qq_75482, Value(a2_75473)}; invoke(t172063, NM(198), SITE(112405), t172064, uint32_t(2)); }); }); set(c2_75461, NM(140), t172065, SITE(112406)); t172065; });
(void)({ const double t172066 = 1.3; set(c2_75461, NM(144), Value(t172066), SITE(112407)); t172066; });
(void)({ const Value t172067 = c2_75461; invoke(t172067, NM(145), SITE(112408), nullptr, uint32_t(0)); });
}
}
if (({ Value t172068 = get(get(K_75458, NM(102), SITE(112409)), NM(355), SITE(112410)); !equal(t172068, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t172071 = ({ const Value t172069 = K_75458; ({ const Value t172070[] = {col_75474, Value((0.1 * a2_75473))}; invoke(t172069, NM(198), SITE(112411), t172070, uint32_t(2)); }); }); set(c2_75461, NM(49), t172071, SITE(112412)); t172071; });
(void)({ const Value t172072 = c2_75461; ({ const Value t172073[] = {Value((num(X_75469) - 12.0)), ({ const Value t172074 = K_75458; ({ const Value t172075[] = {Value(0.0), get(q2_75459, NM(88), SITE(112413))}; invoke(t172074, NM(269), SITE(112414), t172075, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t172072, NM(243), SITE(112415), t172073, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t172076 = c2_75461; invoke(t172076, NM(61), SITE(112416), nullptr, uint32_t(0)); });
return undefined;
}
// tunercars 95842
Value w12500(const Call& c) { Globals& G = *now_; (void)c;     Value K_75691 = c[0]; Value q2_75692 = c[1]; Value T4_75693 = c[2]; 
Value l_75694 = listed({TX(2240), TX(1944), TX(2238)});
{ double e_75695 = 0.0;
for (; (e_75695 < 2.0); (e_75695 = (e_75695 + 1.0))) {
(void)({ const Value t172635[] = {K_75691, Value(({ double t172636 = (num(get(q2_75692, NM(64), SITE(112692))) - 2.6); (t172636 + (e_75695 * 5.4)); })), get(q2_75692, NM(88), SITE(112693)), element(l_75694, ({ const Value t172637[] = {({ Value t172638 = get(q2_75692, NM(92), SITE(112694)); add(t172638, Value(e_75695)); }), Value(2.0)}; call(G.mod2_2856, undefined, t172637, uint32_t(2)); })), Value((truthy(e_75695) ? (-1.0) : 1.0)), ({ Value t172639 = get(q2_75692, NM(92), SITE(112695)); add(t172639, Value((e_75695 * 3.0))); })}; call(G.park3_2911, undefined, t172635, uint32_t(6)); });
} }
(void)({ const Value t172640[] = {K_75691, get(q2_75692, NM(64), SITE(112696)), Value((num(get(q2_75692, NM(88), SITE(112697))) - 0.5)), Value(3.0), get(q2_75692, NM(92), SITE(112698)), Value(5.0), Value(object())}; call(G.crowd_2910, undefined, t172640, uint32_t(7)); });
if (less(({ const Value t172641[] = {K_75691}; call(G.eve3_2802, undefined, t172641, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_75696 = ({ const Value t172642[] = {K_75691, T4_75693}; call(G.at7_2947, undefined, t172642, uint32_t(2)); });
(void)({ const Value t172643 = get(K_75691, NM(110), SITE(112699)); invoke(t172643, NM(54), SITE(112700), nullptr, uint32_t(0)); });
(void)({ const Value t172644 = get(K_75691, NM(110), SITE(112701)); ({ const Value t172645[] = {({ const Value t172646 = P14_75696; ({ const Value t172647[] = {Value(0.0)}; invoke(t172646, NM(90), SITE(112702), t172647, uint32_t(1)); }); }), ({ const Value t172648 = P14_75696; ({ const Value t172649[] = {Value(0.0)}; invoke(t172648, NM(207), SITE(112703), t172649, uint32_t(1)); }); })}; invoke(t172644, NM(165), SITE(112704), t172645, uint32_t(2)); }); });
(void)({ const Value t172650 = get(K_75691, NM(110), SITE(112705)); ({ const Value t172651[] = {Value(1.0), Value(0.18)}; invoke(t172650, NM(137), SITE(112706), t172651, uint32_t(2)); }); });
(void)({ const Value t172652[] = {K_75691, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_75696, NM(200), SITE(112707))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t172653[] = {K_75691}; call(G.eve3_2802, undefined, t172653, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t172652, uint32_t(6)); });
(void)({ const Value t172654 = get(K_75691, NM(110), SITE(112708)); invoke(t172654, NM(61), SITE(112709), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 96518
Value w12561(const Call& c) { (void)c;     Value r_75941 = c[0]; 
return (less(r_75941, Value(0.5), 0) ? listed({TX(2315), Value(12.0), Value(22.0)}) : (less(r_75941, Value(0.78), 0) ? listed({TX(8270), Value(7.0), Value(13.0)}) : (less(r_75941, Value(0.9), 0) ? listed({TX(8271), Value(8.0), Value(13.0)}) : listed({TX(2298), Value(5.0), Value(8.0)}))));
}
// back 97055
Value w12580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_75976 = c[0]; 
while (less(get(self, NM(200), SITE(112938)), m3_75976, 1)) {
{
if (less(({ Value t173133 = get(self, NM(94), SITE(112939)); add(t173133, get(self, NM(200), SITE(112940))); }), Value(1.0), 0)) {
(void)({ const Value t173134 = self; ({ const Value t173135[] = {Value((G.BLOCK2_3025 * 4.0)), Value(0.0)}; invoke(t173134, NM(398), SITE(112941), t173135, uint32_t(2)); }); });
}
Value i_75977 = ({ Value t173136 = get(self, NM(94), SITE(112942)); add(t173136, get(self, NM(200), SITE(112943))); }); Value s2_75978 = ({ Value t173138 = get(self, NM(78), SITE(112944)); add(t173138, Value(({ Value t173137 = get(self, NM(200), SITE(112945)); (num(t173137) * G.STEP9_3024); }))); }); Value a1_75979 = element(get(self, NM(1370), SITE(112946)), i_75977); Value want_75980 = ({ const Value t173139 = self; ({ const Value t173140[] = {Value((num(s2_75978) - G.STEP9_3024))}; invoke(t173139, NM(2959), SITE(112947), t173140, uint32_t(1)); }); }); Value was_75981 = ({ const Value t173141 = self; ({ const Value t173142[] = {s2_75978}; invoke(t173141, NM(2959), SITE(112948), t173142, uint32_t(1)); }); }); Value k1_75982 = (less(get(self, NM(200), SITE(112950)), Value(0.0), 0) ? ({ Value t173143 = get(self, NM(970), SITE(112949)); element(t173143, add(i_75977, Value(1.0))); }) : Value(0.0)); Value k_75983 = ({ const Value t173144[] = {Value(({ double t173147 = ({ double t173145 = (num(was_75981) - num(want_75980)); (t173145 / G.STEP9_3024); }); (t173147 - num(({ const Value t173146[] = {Value(((num(want_75980) - num(a1_75979)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t173146, uint32_t(3)); }))); })), Value((-G.BEND2_3026)), Value(G.BEND2_3026)}; call(G.clamp_25, undefined, t173144, uint32_t(3)); }); Value k0_75984 = (less(get(self, NM(200), SITE(112951)), Value(0.0), 0) ? add(k1_75982, ({ const Value t173148[] = {Value((num(k_75983) - num(k1_75982))), Value(((-0.000022) * G.STEP9_3024)), Value((0.000022 * G.STEP9_3024))}; call(G.clamp_25, undefined, t173148, uint32_t(3)); })) : Value(0.0)); double a2_75985 = (num(a1_75979) - (num(k0_75984) * G.STEP9_3024));
(void)({ const Value t173149 = k0_75984; put(get(self, NM(970), SITE(112952)), i_75977, t173149); t173149; });
(void)({ Value t173151 = get(self, NM(1370), SITE(112953)); ({ const double t173150 = a2_75985; put(t173151, Value((num(i_75977) - 1.0)), Value(t173150)); t173150; }); });
(void)({ Value t173155 = get(self, NM(90), SITE(112955)); double t173156 = (num(i_75977) - 1.0); ({ const double t173154 = ({ Value t173153 = element(get(self, NM(90), SITE(112954)), i_75977); (num(t173153) - ({ double t173152 = std::sin((num(add(Value(a2_75985), a1_75979)) / 2.0)); (t173152 * G.STEP9_3024); })); }); put(t173155, Value(t173156), Value(t173154)); t173154; }); });
(void)({ Value t173160 = get(self, NM(598), SITE(112957)); double t173161 = (num(i_75977) - 1.0); ({ const Value t173159 = ({ Value t173158 = element(get(self, NM(598), SITE(112956)), i_75977); add(t173158, Value(({ double t173157 = std::cos((num(add(Value(a2_75985), a1_75979)) / 2.0)); (t173157 * G.STEP9_3024); }))); }); put(t173160, Value(t173161), t173159); t173159; }); });
({ const Value t173162 = self; const Value t173164 = get(t173162, NM(200), SITE(112958)); const double t173165 = (num(t173164) - 1.0); set(t173162, NM(200), Value(t173165), SITE(112959)); t173165; });
}
}
return undefined;
}
// go4 97416
Value w12609(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out9_76070 = c.fn->held_()[0]; Box* text2_76073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_76058 = c.fn->held_()[2]; const double w_76059 = num(c.fn->held_()[3]); const double h4_76060 = num(c.fn->held_()[4]); Box* m3_76051 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_76071 = num(c.fn->held_()[6]); const double oy_76072 = num(c.fn->held_()[7]); const double kx2_76067 = num(c.fn->held_()[8]); const double ky2_76068 = num(c.fn->held_()[9]); const Value at14_76046 = c.fn->held_()[10];  Value time_76108 = c[0]; 
(void)({ const Value t173406 = null; set(self, NM(804), t173406, SITE(113165)); t173406; });
Value t2_76109 = get(self, NM(105), SITE(113166));
if (!equal(time_76108, ({ 0.0; undefined; }))) {
(void)({ const Value t173407 = time_76108; set(self, NM(105), t173407, SITE(113167)); t173407; });
}
(void)({ const Value t173408 = self; ({ const Value t173409[] = {Value(true)}; invoke(t173408, NM(262), SITE(113168), t173409, uint32_t(1)); }); });
Value own8_76110 = ({ const Value t173410 = global(NM(2), SITE(113169)); ({ const Value t173411[] = {out9_76070}; invoke(t173410, NM(1407), SITE(113170), t173411, uint32_t(1)); }); }); Value left_76111 = ({ const Value t173412[] = {get(self, NM(30), SITE(113171))}; call(G.leftHand_3041, undefined, t173412, uint32_t(1)); });
(void)({ const Value t173413 = f12610(TX(8439), text2_76073, left_76111, own8_76110, out9_76070); set(out9_76070, NM(53), t173413, SITE(113172)); t173413; });
(void)({ const Value t173414 = f12610(TX(8440), text2_76073, left_76111, own8_76110, out9_76070); set(out9_76070, NM(1709), t173414, SITE(113173)); t173414; });
{ Finally fin_173415([&] {
(void)eraseName(out9_76070, NM(53));
(void)eraseName(out9_76070, NM(1709));
(void)({ const Value t173416 = self; ({ const Value t173417[] = {Value(false)}; invoke(t173416, NM(262), SITE(113174), t173417, uint32_t(1)); }); });
(void)({ const Value t173418 = t2_76109; set(self, NM(105), t173418, SITE(113175)); t173418; });
});
{
(void)({ const Value t173419[] = {out9_76070, Value(w_76059), Value(h4_76060), m3_76051->v, Value(ox_76071), Value(oy_76072), Value(kx2_76067), Value(ky2_76068), get(at14_76046, NM(2964), SITE(113176))}; call(run9_76058, undefined, t173419, uint32_t(9)); });
}
}
return undefined;
}
// put6 97421
Value f12610(Value n3_76113, Box* text2_76073, Value left_76111, Value own8_76110, Value out9_76070) { 
return Value(function(w12611, "", 3, {Value(reinterpret_cast<uint64_t>(text2_76073), 0), left_76111, own8_76110, n3_76113, out9_76070}, 2));
}
// cross2 97692
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value w_76208 = c[0]; Value i_76209 = c[1]; Value W8_76210 = c[2]; Value n3_76211 = c[3]; Value asia2_76212 = c[4]; Value k_76213 = c[5]; 
return Value((num(add(i_76209, Value(({ double t173596 = (truthy(asia2_76212) ? 0.22 : 0.1); (t173596 * num(({ const Value t173595[] = {get(w_76208, NM(86), SITE(113333)), Value((truthy(asia2_76212) ? 1409.0 : 3409.0)), add(i_76209, k_76213), n3_76211}; call(G.hash_29, undefined, t173595, uint32_t(4)); }))); })))) * num(W8_76210)));
}
// function 101500
Value w12883(const Call& c) { (void)c;   const Value s2_77727 = c.fn->held_()[0];  Value a2_77734 = c[0]; Value b_77735 = c[1]; 
return Value(({ double t176976 = std::fabs((num(get(a2_77734, NM(90), SITE(115135))) - num(s2_77727))); (t176976 - std::fabs((num(get(b_77735, NM(90), SITE(115136))) - num(s2_77727)))); }));
}
// backsOf 101755
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value land_77804 = c[0]; Value R3_77805 = c[1]; 
return ({ const Value t177026 = ({ Value t177022; t177022 = ({ const Value t177023 = G.LANDS3_3197; const Value t177024 = element(t177023, get(land_77804, NM(1), SITE(115175))); if (t177024.none()) goto L177021; ({ const Value t177025[] = {R3_77805}; call(t177024, t177023, t177025, uint32_t(1)); }); }); L177021: t177022; }); truthy(t177026) ? t177026 : Value(array()); });
}
// function 102019
Value w12936(const Call& c) { (void)c;   Box* k_78000 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_78001 = c[0]; 
(void)(k_78000->v = made(SHAPE(1912), {get(K_78001, NM(247), SITE(115454)), get(K_78001, NM(250), SITE(115455)), get(K_78001, NM(1358), SITE(115456)), get(K_78001, NM(248), SITE(115457)), get(K_78001, NM(252), SITE(115458))}));
return Value(1.0);
}
// function 102639
Value w13097(const Call& c) { (void)c;   const Value o_78785 = c.fn->held_()[0]; const double e_78789 = num(c.fn->held_()[1]);  Value f3_78795 = c[0]; 
return Value((num(({ const Value t178587[] = {f3_78795}; call(o_78785, undefined, t178587, uint32_t(1)); })) - e_78789));
}
// function 103009
Value w13179(const Call& c) { (void)c;     Value e_79155 = c[0]; 
return Value((({ Value t179085 = element(e_79155, 1.0); (num(t179085) - num(element(e_79155, 0.0))); }) > 1.8));
}
// function 106261
Value w13348(const Call& c) { (void)c;     Value q2_79770 = c[0]; 
return Value((truthy(get(q2_79770, NM(3048), SITE(117494))) ? 1.0 : 0.0));
}
// freeOf 106674
double f13411(Value X2_80043, Value z_80044, Value seen2_80008) { Globals& G = *now_; 
double k2_80045 = 1.0;
for (Walk t181124(seen2_80008); t181124.next();) { Value g_80046 = t181124.now();
(void)(k2_80045 = ({ double t181130 = k2_80045; Jmin(t181130, ({ Value t181128 = ({ const Value t181125[] = {Value((num(get(g_80046, NM(64), SITE(118256))) - num(X2_80043))), Value(150.0), Value(230.0)}; call(G.ease_28, undefined, t181125, uint32_t(3)); }); Value t181129 = ({ const Value t181126[] = {Value((num(X2_80043) - num(get(g_80046, NM(64), SITE(118257))))), Value(14.0), Value(50.0)}; call(G.ease_28, undefined, t181126, uint32_t(3)); }); Jmax(Jmax(num(t181128), num(t181129)), num(({ const Value t181127[] = {z_80044, add(get(g_80046, NM(88), SITE(118258)), Value(36.0)), add(get(g_80046, NM(88), SITE(118259)), Value(70.0))}; call(G.ease_28, undefined, t181127, uint32_t(3)); }))); })); }));
}
return k2_80045;
}
// end_ 106977
Value w13480(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out9_80292 = c.fn->held_()[0]; const Value t__80321 = c.fn->held_()[1];  Value q2_80325 = c[0]; 
return ({ Obj* t181612 = object(2); copyInto(t181612, ({ const Value t181613 = self; ({ const Value t181614[] = {q2_80325, out9_80292}; invoke(t181613, NM(156), SITE(118675), t181614, uint32_t(2)); }); })); t181612->put(NM(1756), t__80321); Value{t181612}; });
}
// Q 107110
Value f13509(Value X_80458, double off3_80459, double h4_80460, Value C5_80412, Value at14_80404, Value o_80445, Value side7_80424, Box* gb_80440, Value g_80438, Box* ga_80439, Value to_80441) { 
Value p_80461 = ({ const Value t181814[] = {X_80458}; call(C5_80412, undefined, t181814, uint32_t(1)); }); Value u_80462 = f13506(X_80458, gb_80440, g_80438, ga_80439);
return ({ const Value t181815[] = {p_80461, ({ Value t181817 = ({ const Value t181816[] = {p_80461}; call(o_80445, undefined, t181816, uint32_t(1)); }); add(t181817, Value((num(side7_80424) * off3_80459))); }), Value(({ Value t181819 = ({ Value t181818 = get(p_80461, NM(186), SITE(118854)); add(t181818, Value(((h4_80460 + f13508(X_80458, g_80438, to_80441)) * num(u_80462)))); }); (num(t181819) - (less(u_80462, Value(0.999), 0) ? (0.3 * (1.0 - num(u_80462))) : 0.0)); }))}; call(at14_80404, undefined, t181815, uint32_t(3)); });
}
// P14 107142
Value w13512(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_80484 = c.fn->held_()[0]; const Value X_80482 = c.fn->held_()[1]; const Value out9_80405 = c.fn->held_()[2]; const Value at14_80404 = c.fn->held_()[3]; const Value side7_80424 = c.fn->held_()[4];  Value o_80488 = c[0]; Value d_80489 = c[1]; 
double w_80490 = (num(d_80489) * (1.35 + (1.6 * (1.0 - num(({ const Value t181826[] = {o_80488, e_80484, add(e_80484, Value(5.0))}; call(G.ease_28, undefined, t181826, uint32_t(3)); })))))); Value c2_80491 = ({ const Value t181827 = self; ({ const Value t181828[] = {add(X_80482, Value(w_80490)), out9_80405}; invoke(t181827, NM(156), SITE(118859), t181828, uint32_t(2)); }); });
return ({ const Value t181829[] = {c2_80491, Value((num(side7_80424) * num(o_80488))), add((less(o_80488, add(e_80484, Value(0.7)), 0) ? get(c2_80491, NM(186), SITE(118860)) : ({ const Value t181830 = self; ({ const Value t181831[] = {c2_80491, side7_80424, o_80488, add(X_80482, Value(w_80490))}; invoke(t181830, NM(1148), SITE(118861), t181831, uint32_t(4)); }); })), Value(0.06))}; call(at14_80404, undefined, t181829, uint32_t(3)); });
}
// W8 107578
Value w13578(const Call& c) { (void)c;     Value X_80972 = c[0]; Value o_80973 = c[1]; 
return listed({Value(Jmod(num(X_80972), 4000.0)), o_80973});
}
// function 108306
Value w13666(const Call& c) { (void)c;   const double W8_81466 = num(c.fn->held_()[0]); const double H6_81467 = num(c.fn->held_()[1]);  Value e2_81474 = c[0]; 
(void)({ const double t183921 = W8_81466; set(e2_81474, NM(51), Value(t183921), SITE(121105)); t183921; });
(void)({ const double t183922 = H6_81467; set(e2_81474, NM(344), Value(t183922), SITE(121106)); t183922; });
return ({ const Value t183923 = e2_81474; ({ const Value t183924[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t183923, NM(605), SITE(121107), t183924, uint32_t(2)); }); });
}
// e 108339
Value f13670(Value a2_81497, Value q2_81498, Value x_81490, Value y_81491) { 
return glue({TX(1626), Value((num(x_81490) - num(a2_81497))), TX(25), y_81491, TX(8547), a2_81497, TX(25), q2_81498, TX(2565), Value((2.0 * num(a2_81497))), TX(8548), a2_81497, TX(25), q2_81498, TX(2565), Value(((-2.0) * num(a2_81497))), TX(8549)});
}
// nose 110418
Value w13774(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81807 = c[0]; 
Value roof4_81808 = ({ const Value t184963[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t184963, uint32_t(7)); });
(void)({ const Value t184964 = P14_81807; ({ const Value t184965[] = {roof4_81808, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t184964, NM(201), SITE(121420), t184965, uint32_t(4)); }); });
(void)({ const Value t184966[] = {P14_81807, ({ const Value t184967[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t184967, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3494, undefined, t184966, uint32_t(5)); });
Value c2_81809 = ({ const Value t184968[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3450, undefined, t184968, uint32_t(8)); });
(void)({ const Value t184969 = P14_81807; ({ const Value t184970[] = {TX(8621), Value(1.4), TX(1415), Value(0.35)}; invoke(t184969, NM(1775), SITE(121421), t184970, uint32_t(4)); }); });
(void)({ const Value t184971 = P14_81807; ({ const Value t184972[] = {c2_81809, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3459, Value(0.45)}), listed({Value(0.3), G.SH_3459, Value(0.0)})})}; invoke(t184971, NM(201), SITE(121422), t184972, uint32_t(4)); }); });
(void)({ Value t184973 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4418(P14_81807, t184973, TX(35), made(SHAPE(1993), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t184974 = P14_81807; ({ const Value t184975[] = {({ const Value t184976[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3453, undefined, t184976, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t184974, NM(201), SITE(121423), t184975, uint32_t(4)); }); });
(void)({ const Value t184977[] = {P14_81807, TX(8622), TX(8623)}; call(G.line5_3474, undefined, t184977, uint32_t(3)); });
(void)({ const Value t184978[] = {P14_81807, Value(90.0)}; call(G.vanface_3504, undefined, t184978, uint32_t(2)); });
(void)({ const Value t184979[] = {P14_81807, ({ const Value t184980[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184980, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3476, undefined, t184979, uint32_t(4)); });
(void)({ const Value t184981[] = {P14_81807, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2521), Value(0.7), Value(1.2)}; call(G.slats_3475, undefined, t184981, uint32_t(9)); });
(void)({ const Value t184982[] = {P14_81807, Value(38.0), Value(70.0), TX(2489), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6335, undefined, t184982, uint32_t(7)); });
(void)({ const Value t184983[] = {P14_81807, Value(56.0), TX(1813)}; call(G.plate4_6336, undefined, t184983, uint32_t(3)); });
return undefined;
}
// front 113178
Value w13984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82323 = c[0]; 
Value c2_82324 = ({ const Value t188012[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3451, undefined, t188012, uint32_t(5)); });
(void)({ const Value t188013 = P14_82323; ({ const Value t188014[] = {c2_82324, TX(2534)}; invoke(t188013, NM(76), SITE(122330), t188014, uint32_t(2)); }); });
(void)({ const Value t188015 = P14_82323; ({ const Value t188016[] = {c2_82324, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(1.0), TX(1415), Value(0.15)})})}; invoke(t188015, NM(1776), SITE(122331), t188016, uint32_t(4)); }); });
(void)({ const Value t188017[] = {P14_82323, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3553}; call(G.arm_3556, undefined, t188017, uint32_t(5)); });
(void)({ const Value t188018[] = {P14_82323, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3553}; call(G.leg_3555, undefined, t188018, uint32_t(5)); });
(void)({ const Value t188019[] = {P14_82323, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3553}; call(G.trunk2_3557, undefined, t188019, uint32_t(6)); });
(void)({ const Value t188020 = P14_82323; ({ const Value t188021[] = {TX(8793), Value(0.8), TX(1415), Value(0.7)}; invoke(t188020, NM(168), SITE(122332), t188021, uint32_t(4)); }); });
(void)({ const Value t188022 = P14_82323; ({ const Value t188023[] = {({ const Value t188024[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3452, undefined, t188024, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188022, NM(76), SITE(122333), t188023, uint32_t(2)); }); });
(void)({ const Value t188025 = P14_82323; ({ const Value t188026[] = {({ const Value t188027[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3452, undefined, t188027, uint32_t(4)); }), Value(1.0), TX(1415), Value(0.7)}; invoke(t188025, NM(1775), SITE(122334), t188026, uint32_t(4)); }); });
(void)({ const Value t188028[] = {P14_82323, Value(33.0), Value(13.0)}; call(G.tyre_3552, undefined, t188028, uint32_t(3)); });
(void)({ const Value t188029 = P14_82323; ({ const Value t188030[] = {TX(8794), Value(4.8), TX(2502), Value(1.0)}; invoke(t188029, NM(1775), SITE(122335), t188030, uint32_t(4)); }); });
(void)({ const Value t188031 = P14_82323; ({ const Value t188032[] = {TX(8795), Value(1.2), TX(1415), Value(0.4)}; invoke(t188031, NM(1775), SITE(122336), t188032, uint32_t(4)); }); });
(void)({ const Value t188033 = P14_82323; ({ const Value t188034[] = {({ const Value t188035[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3451, undefined, t188035, uint32_t(5)); }), TX(2521)}; invoke(t188033, NM(76), SITE(122337), t188034, uint32_t(2)); }); });
(void)({ const Value t188036 = P14_82323; ({ const Value t188037[] = {({ const Value t188038[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3451, undefined, t188038, uint32_t(5)); }), TX(2489)}; invoke(t188036, NM(76), SITE(122338), t188037, uint32_t(2)); }); });
(void)({ const Value t188039 = P14_82323; ({ const Value t188040[] = {TX(8796), TX(1437)}; invoke(t188039, NM(166), SITE(122339), t188040, uint32_t(2)); }); });
(void)({ const Value t188041[] = {P14_82323, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3561, undefined, t188041, uint32_t(4)); });
Value f3_82325 = ({ const Value t188042[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3450, undefined, t188042, uint32_t(6)); });
(void)({ const Value t188043 = P14_82323; ({ const Value t188044[] = {f3_82325, TX(1437)}; invoke(t188043, NM(166), SITE(122340), t188044, uint32_t(2)); }); });
(void)({ const Value t188045 = P14_82323; ({ const Value t188046[] = {f3_82325, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.5), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t188045, NM(201), SITE(122341), t188046, uint32_t(4)); }); });
(void)({ const Value t188047 = P14_82323; ({ const Value t188048[] = {f3_82325, Value(0.6), TX(2484), Value(0.7)}; invoke(t188047, NM(168), SITE(122342), t188048, uint32_t(4)); }); });
(void)({ const Value t188049 = P14_82323; ({ const Value t188050[] = {({ const Value t188051[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t188051, uint32_t(7)); }), G.SKY3_3461, Value(0.55)}; invoke(t188049, NM(166), SITE(122343), t188050, uint32_t(3)); }); });
(void)({ const Value t188052 = P14_82323; ({ const Value t188053[] = {({ const Value t188054[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t188054, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t188052, NM(201), SITE(122344), t188053, uint32_t(4)); }); });
(void)({ const Value t188055 = P14_82323; ({ const Value t188056[] = {({ const Value t188057[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t188057, uint32_t(7)); }), Value(0.8), TX(2489), Value(0.9)}; invoke(t188055, NM(168), SITE(122345), t188056, uint32_t(4)); }); });
(void)({ const Value t188058 = P14_82323; ({ const Value t188059[] = {({ const Value t188060[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3452, undefined, t188060, uint32_t(4)); }), TX(1415)}; invoke(t188058, NM(166), SITE(122346), t188059, uint32_t(2)); }); });
(void)({ const Value t188061 = P14_82323; ({ const Value t188062[] = {TX(173), ({ const Value t188063[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3450, undefined, t188063, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t188061, NM(225), SITE(122347), t188062, uint32_t(3)); }); });
(void)({ const Value t188064 = P14_82323; ({ const Value t188065[] = {TX(1839), ({ const Value t188066[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3450, undefined, t188066, uint32_t(4)); })}; invoke(t188064, NM(225), SITE(122348), t188065, uint32_t(2)); }); });
Value g_82326 = ({ const Value t188067[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3451, undefined, t188067, uint32_t(5)); });
(void)({ const Value t188068 = P14_82323; ({ const Value t188069[] = {g_82326, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t188068, NM(76), SITE(122349), t188069, uint32_t(2)); }); });
(void)({ const Value t188070 = P14_82323; ({ const Value t188071[] = {g_82326, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t188070, NM(1776), SITE(122350), t188071, uint32_t(4)); }); });
(void)({ const Value t188072[] = {P14_82323, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3558, undefined, t188072, uint32_t(4)); });
return undefined;
}
// lid 113711
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82407 = c[0]; 
(void)({ const Value t188709 = P14_82407; ({ const Value t188710[] = {({ const Value t188711[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3451, undefined, t188711, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188709, NM(166), SITE(122571), t188710, uint32_t(3)); }); });
return undefined;
}
// draw 114577
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82601 = c[0]; 
(void)({ const Value t189761 = P14_82601; ({ const Value t189762[] = {({ const Value t189763[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3583, undefined, t189763, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t189761, NM(168), SITE(122896), t189762, uint32_t(4)); }); });
(void)({ const Value t189764 = P14_82601; ({ const Value t189765[] = {({ const Value t189766[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3583, undefined, t189766, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t189764, NM(168), SITE(122897), t189765, uint32_t(4)); }); });
(void)({ const Value t189767 = P14_82601; ({ const Value t189768[] = {({ const Value t189769[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3583, undefined, t189769, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t189767, NM(168), SITE(122898), t189768, uint32_t(4)); }); });
(void)({ const Value t189770 = P14_82601; ({ const Value t189771[] = {({ const Value t189772[] = {TX(8974)}; call(G.s_3580, undefined, t189772, uint32_t(1)); }), TX(2489)}; invoke(t189770, NM(76), SITE(122899), t189771, uint32_t(2)); }); });
(void)({ const Value t189773 = P14_82601; ({ const Value t189774[] = {({ const Value t189775[] = {TX(8975)}; call(G.s_3580, undefined, t189775, uint32_t(1)); }), TX(2521)}; invoke(t189773, NM(76), SITE(122900), t189774, uint32_t(2)); }); });
(void)({ const Value t189776 = P14_82601; ({ const Value t189777[] = {({ const Value t189778[] = {TX(8976)}; call(G.s_3580, undefined, t189778, uint32_t(1)); }), TX(1415)}; invoke(t189776, NM(76), SITE(122901), t189777, uint32_t(2)); }); });
(void)({ const Value t189779 = P14_82601; ({ const Value t189780[] = {({ const Value t189781[] = {TX(8977)}; call(G.s_3580, undefined, t189781, uint32_t(1)); }), TX(2521)}; invoke(t189779, NM(166), SITE(122902), t189780, uint32_t(2)); }); });
(void)({ const Value t189782 = P14_82601; ({ const Value t189783[] = {({ const Value t189784[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3583, undefined, t189784, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t189782, NM(166), SITE(122903), t189783, uint32_t(2)); }); });
(void)({ const Value t189785 = P14_82601; ({ const Value t189786[] = {({ const Value t189787[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3583, undefined, t189787, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t189785, NM(168), SITE(122904), t189786, uint32_t(4)); }); });
(void)({ const Value t189788 = P14_82601; ({ const Value t189789[] = {({ const Value t189790[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3583, undefined, t189790, uint32_t(3)); }), Value(0.8), TX(1414), Value(0.95)}; invoke(t189788, NM(168), SITE(122905), t189789, uint32_t(4)); }); });
(void)({ const Value t189791 = P14_82601; ({ const Value t189792[] = {({ const Value t189793[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3583, undefined, t189793, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t189791, NM(201), SITE(122906), t189792, uint32_t(4)); }); });
return undefined;
}
// front 115214
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82738 = c[0]; 
Value B12_82739 = ({ const Value t191105[] = {G.S46_3595, TX(9291)}; call(G.hull4_3582, undefined, t191105, uint32_t(2)); });
(void)({ const Value t191106 = P14_82738; ({ const Value t191107[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t191106, NM(518), SITE(123351), t191107, uint32_t(3)); }); });
(void)({ const Value t191108 = P14_82738; ({ const Value t191109[] = {({ const Value t191110[] = {TX(9292)}; call(G.m_3581, undefined, t191110, uint32_t(1)); }), TX(1415)}; invoke(t191108, NM(166), SITE(123352), t191109, uint32_t(2)); }); });
(void)({ const Value t191111 = P14_82738; ({ const Value t191112[] = {B12_82739}; invoke(t191111, NM(166), SITE(123353), t191112, uint32_t(1)); }); });
(void)({ const Value t191113[] = {P14_82738, B12_82739, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3585, undefined, t191113, uint32_t(6)); });
(void)({ const Value t191114[] = {P14_82738, B12_82739, Value(115.0), Value(126.0), TX(1346), Value(0.16)}; call(G.band3_3586, undefined, t191114, uint32_t(6)); });
(void)({ const Value t191115 = P14_82738; ({ const Value t191116[] = {({ const Value t191117[] = {TX(9293)}; call(G.m_3581, undefined, t191117, uint32_t(1)); }), TX(1415)}; invoke(t191115, NM(166), SITE(123354), t191116, uint32_t(2)); }); });
(void)({ const Value t191118 = P14_82738; ({ const Value t191119[] = {({ const Value t191120[] = {TX(9294)}; call(G.m_3581, undefined, t191120, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t191118, NM(201), SITE(123355), t191119, uint32_t(4)); }); });
(void)({ const Value t191121 = P14_82738; ({ const Value t191122[] = {({ const Value t191123[] = {TX(9295)}; call(G.m_3581, undefined, t191123, uint32_t(1)); }), TX(1415), Value(0.6)}; invoke(t191121, NM(166), SITE(123356), t191122, uint32_t(3)); }); });
(void)({ const Value t191124 = P14_82738; ({ const Value t191125[] = {({ const Value t191126[] = {TX(9296)}; call(G.s_3580, undefined, t191126, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t191124, NM(1775), SITE(123357), t191125, uint32_t(4)); }); });
(void)({ const Value t191127 = P14_82738; ({ const Value t191128[] = {({ const Value t191129[] = {TX(9297)}; call(G.s_3580, undefined, t191129, uint32_t(1)); }), Value(0.8), TX(1415), Value(0.9)}; invoke(t191127, NM(168), SITE(123358), t191128, uint32_t(4)); }); });
(void)({ const Value t191130 = P14_82738; ({ const Value t191131[] = {({ const Value t191132[] = {TX(9298)}; call(G.s_3580, undefined, t191132, uint32_t(1)); }), Value(0.8), TX(1415), Value(0.9)}; invoke(t191130, NM(168), SITE(123359), t191131, uint32_t(4)); }); });
Value K_82740 = ({ const Value t191133[] = {TX(9299)}; call(G.m_3581, undefined, t191133, uint32_t(1)); });
(void)({ const Value t191134 = P14_82738; ({ const Value t191135[] = {K_82740, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1407), Value(0.08)}), listed({Value(0.35), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.46)})})}; invoke(t191134, NM(201), SITE(123360), t191135, uint32_t(4)); }); });
(void)({ const Value t191136 = P14_82738; ({ const Value t191137[] = {({ const Value t191138[] = {TX(9300)}; call(G.s_3580, undefined, t191138, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t191136, NM(168), SITE(123361), t191137, uint32_t(4)); }); });
(void)({ const Value t191139 = P14_82738; ({ const Value t191140[] = {({ const Value t191141[] = {TX(9301)}; call(G.s_3580, undefined, t191141, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t191139, NM(168), SITE(123362), t191140, uint32_t(4)); }); });
(void)({ const Value t191142 = P14_82738; ({ const Value t191143[] = {({ const Value t191144[] = {TX(9302)}; call(G.s_3580, undefined, t191144, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1407), Value(0.32)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t191142, NM(1776), SITE(123363), t191143, uint32_t(4)); }); });
(void)({ const Value t191145 = P14_82738; ({ const Value t191146[] = {({ const Value t191147[] = {TX(9303)}; call(G.s_3580, undefined, t191147, uint32_t(1)); }), Value(0.5), TX(1346), Value(0.45)}; invoke(t191145, NM(1775), SITE(123364), t191146, uint32_t(4)); }); });
(void)({ const Value t191148 = P14_82738; ({ const Value t191149[] = {({ const Value t191150[] = {TX(9304)}; call(G.s_3580, undefined, t191150, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.14)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t191148, NM(1776), SITE(123365), t191149, uint32_t(4)); }); });
Value L3_82741 = TX(9305);
(void)({ const Value t191151 = P14_82738; ({ const Value t191152[] = {({ const Value t191153[] = {L3_82741}; call(G.s_3580, undefined, t191153, uint32_t(1)); }), TX(1415)}; invoke(t191151, NM(76), SITE(123366), t191152, uint32_t(2)); }); });
(void)({ const Value t191154 = P14_82738; ({ const Value t191155[] = {({ const Value t191156[] = {TX(9306)}; call(G.s_3580, undefined, t191156, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t191154, NM(76), SITE(123367), t191155, uint32_t(2)); }); });
(void)({ const Value t191157 = P14_82738; ({ const Value t191158[] = {({ const Value t191159[] = {TX(9306)}; call(G.s_3580, undefined, t191159, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t191157, NM(1776), SITE(123368), t191158, uint32_t(4)); }); });
(void)({ const Value t191160 = P14_82738; ({ const Value t191161[] = {({ const Value t191162[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3583, undefined, t191162, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t191160, NM(76), SITE(123369), t191161, uint32_t(2)); }); });
(void)({ const Value t191163 = P14_82738; ({ const Value t191164[] = {({ const Value t191165[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3583, undefined, t191165, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t191163, NM(1775), SITE(123370), t191164, uint32_t(4)); }); });
(void)({ const Value t191166 = P14_82738; ({ const Value t191167[] = {TX(173), ({ const Value t191168[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3583, undefined, t191168, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t191166, NM(225), SITE(123371), t191167, uint32_t(3)); }); });
(void)({ const Value t191169 = P14_82738; ({ const Value t191170[] = {({ const Value t191171[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3583, undefined, t191171, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t191169, NM(1776), SITE(123372), t191170, uint32_t(4)); }); });
for (Walk t191172(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t191172.next();) { const Value t191173 = listOf(t191172.now()); Value x_82746 = element(t191173, 0.0); Value y_82747 = element(t191173, 1.0); Value r_82748 = element(t191173, 2.0);
{
(void)({ const Value t191174 = P14_82738; ({ const Value t191175[] = {({ const Value t191176[] = {glue({Value((num(x_82746) - num(r_82748))), TX(25), Value((num(y_82747) - 2.6)), TX(8931), add(x_82746, r_82748), TX(25), Value((num(y_82747) - 2.0)), TX(8931), Value((num(add(x_82746, r_82748)) - 0.3)), TX(25), add(y_82747, Value(1.6)), TX(190), x_82746, TX(25), Value((num(add(y_82747, r_82748)) - 0.4)), TX(190), Value(((num(x_82746) - num(r_82748)) + 0.4)), TX(25), add(y_82747, Value(0.8)), TX(9232)})}; call(G.s_3580, undefined, t191176, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t191174, NM(76), SITE(123373), t191175, uint32_t(2)); }); });
(void)({ const Value t191177 = P14_82738; ({ const Value t191178[] = {TX(173), ({ const Value t191179[] = {glue({Value(((num(x_82746) - num(r_82748)) + 1.2)), TX(25), Value((num(y_82747) - 1.8)), TX(8931), Value((num(add(x_82746, r_82748)) - 1.2)), TX(25), Value((num(y_82747) - 1.4)), TX(8931), Value((num(add(x_82746, r_82748)) - 1.4)), TX(25), add(y_82747, Value(1.0)), TX(190), x_82746, TX(25), Value((num(add(y_82747, r_82748)) - 1.5)), TX(190), Value(((num(x_82746) - num(r_82748)) + 1.5)), TX(25), add(y_82747, Value(0.4)), TX(9232)})}; call(G.s_3580, undefined, t191179, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t191177, NM(225), SITE(123374), t191178, uint32_t(3)); }); });
(void)({ const Value t191180 = P14_82738; ({ const Value t191181[] = {glue({TX(1626), x_82746, TX(25), Value((num(y_82747) - 2.0)), TX(9307), add(y_82747, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t191180, NM(1775), SITE(123375), t191181, uint32_t(4)); }); });
}
}
(void)({ const Value t191182 = P14_82738; ({ const Value t191183[] = {TX(1839), ({ const Value t191184[] = {TX(9308)}; call(G.s_3580, undefined, t191184, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t191182, NM(225), SITE(123376), t191183, uint32_t(3)); }); });
(void)({ const Value t191185 = P14_82738; ({ const Value t191186[] = {TX(8540), ({ const Value t191187[] = {TX(9309)}; call(G.s_3580, undefined, t191187, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t191185, NM(225), SITE(123377), t191186, uint32_t(3)); }); });
(void)({ const Value t191188 = P14_82738; ({ const Value t191189[] = {({ const Value t191190[] = {L3_82741}; call(G.s_3580, undefined, t191190, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t191188, NM(1775), SITE(123378), t191189, uint32_t(4)); }); });
Value M7_82742 = TX(9310);
(void)({ const Value t191191 = P14_82738; ({ const Value t191192[] = {({ const Value t191193[] = {M7_82742}; call(G.s_3580, undefined, t191193, uint32_t(1)); }), TX(1415)}; invoke(t191191, NM(76), SITE(123379), t191192, uint32_t(2)); }); });
(void)({ const Value t191194 = P14_82738; ({ const Value t191195[] = {({ const Value t191196[] = {M7_82742}; call(G.s_3580, undefined, t191196, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t191194, NM(1776), SITE(123380), t191195, uint32_t(4)); }); });
(void)({ const Value t191197 = P14_82738; ({ const Value t191198[] = {({ const Value t191199[] = {M7_82742}; call(G.s_3580, undefined, t191199, uint32_t(1)); }), Value(0.5), TX(1346), Value(0.4)}; invoke(t191197, NM(1775), SITE(123381), t191198, uint32_t(4)); }); });
(void)({ const Value t191200 = P14_82738; ({ const Value t191201[] = {({ const Value t191202[] = {TX(9311)}; call(G.s_3580, undefined, t191202, uint32_t(1)); }), Value(1.1), TX(1407), Value(0.8)}; invoke(t191200, NM(1775), SITE(123382), t191201, uint32_t(4)); }); });
{ double y_82749 = 26.0;
for (; (y_82749 < 46.0); (void)(y_82749 = (y_82749 + 2.0))) {
(void)({ const Value t191204 = P14_82738; ({ const Value t191205[] = {glue({TX(1626), ({ const Value t191206[] = {Value((46.0 + ((y_82749 - 26.0) * 0.36)))}; call(G.n2_3578, undefined, t191206, uint32_t(1)); }), TX(25), Value(y_82749), TX(2481), ({ const Value t191207[] = {Value((80.0 + Jmin(7.0, ((y_82749 - 26.0) * 0.5))))}; call(G.n2_3578, undefined, t191207, uint32_t(1)); }), TX(25), ({ const Value t191208[] = {Value((y_82749 + 2.2))}; call(G.n2_3578, undefined, t191208, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t191204, NM(1775), SITE(123383), t191205, uint32_t(4)); }); });
} }
{ double x_82750 = 48.0;
for (; (x_82750 < 84.0); (void)(x_82750 = (x_82750 + 2.6))) {
(void)({ const Value t191210 = P14_82738; ({ const Value t191211[] = {glue({TX(1626), Value(x_82750), TX(25), ({ const Value t191212[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_82750)) * 0.9)))}; call(G.n2_3578, undefined, t191212, uint32_t(1)); }), TX(2481), ({ const Value t191213[] = {Value((x_82750 + 1.0))}; call(G.n2_3578, undefined, t191213, uint32_t(1)); }), TX(25), ({ const Value t191214[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_82750)) * 2.0)))}; call(G.n2_3578, undefined, t191214, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t191210, NM(1775), SITE(123384), t191211, uint32_t(4)); }); });
} }
for (Walk t191215(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t191215.next();) { const Value t191216 = listOf(t191215.now()); Value a2_82751 = element(t191216, 0.0); Value b_82752 = element(t191216, 1.0); Value c2_82753 = element(t191216, 2.0); Value d_82754 = element(t191216, 3.0);
{
(void)({ const Value t191217 = P14_82738; ({ const Value t191218[] = {({ const Value t191219[] = {glue({a2_82751, TX(25), b_82752, TX(8931), Value((num(add(a2_82751, c2_82753)) / 2.0)), TX(25), Value((({ double t191220 = (num(b_82752) * 0.25); (t191220 + (num(d_82754) * 0.75)); }) - 0.2)), TX(190), c2_82753, TX(25), d_82754, TX(8931), Value((num(c2_82753) - 0.3)), TX(25), Value((num(d_82754) - 2.4)), TX(8931), Value((num(add(a2_82751, c2_82753)) / 2.0)), TX(25), Value((({ double t191221 = (num(b_82752) * 0.25); (t191221 + (num(d_82754) * 0.75)); }) - 2.6)), TX(190), Value((num(a2_82751) - 0.9)), TX(25), Value((num(b_82752) - 2.2)), TX(8932)})}; call(G.s_3580, undefined, t191219, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t191217, NM(76), SITE(123385), t191218, uint32_t(2)); }); });
(void)({ const Value t191222 = P14_82738; ({ const Value t191223[] = {({ const Value t191224[] = {glue({a2_82751, TX(25), b_82752, TX(8931), Value((num(add(a2_82751, c2_82753)) / 2.0)), TX(25), Value((({ double t191225 = (num(b_82752) * 0.25); (t191225 + (num(d_82754) * 0.75)); }) - 0.2)), TX(190), c2_82753, TX(25), d_82754, TX(1387)})}; call(G.s_3580, undefined, t191224, uint32_t(1)); }), Value(0.55), TX(1414), Value(0.85)}; invoke(t191222, NM(1775), SITE(123386), t191223, uint32_t(4)); }); });
}
}
Value F6_82743 = ({ const Value t191226[] = {TX(9312)}; call(G.m_3581, undefined, t191226, uint32_t(1)); }); Value I2_82744 = ({ const Value t191227[] = {TX(9313)}; call(G.m_3581, undefined, t191227, uint32_t(1)); });
(void)({ const Value t191228 = P14_82738; ({ const Value t191229[] = {F6_82743, TX(1414)}; invoke(t191228, NM(166), SITE(123387), t191229, uint32_t(2)); }); });
(void)({ const Value t191230 = P14_82738; ({ const Value t191231[] = {F6_82743, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1558), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t191230, NM(201), SITE(123388), t191231, uint32_t(4)); }); });
(void)({ const Value t191232 = P14_82738; ({ const Value t191233[] = {F6_82743, Value(0.4), TX(2484), Value(0.8)}; invoke(t191232, NM(168), SITE(123389), t191233, uint32_t(4)); }); });
(void)({ const Value t191234 = P14_82738; ({ const Value t191235[] = {I2_82744, TX(1415)}; invoke(t191234, NM(166), SITE(123390), t191235, uint32_t(2)); }); });
(void)({ const Value t191236 = P14_82738; ({ const Value t191237[] = {I2_82744, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1415)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t191236, NM(201), SITE(123391), t191237, uint32_t(4)); }); });
for (Walk t191238(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t191238.next();) { Value y_82755 = t191238.now();
(void)({ const Value t191239 = P14_82738; ({ const Value t191240[] = {glue({TX(1626), ({ const Value t191241[] = {Value((-(38.0 + ((num(y_82755) - 22.0) * 0.23))))}; call(G.n2_3578, undefined, t191241, uint32_t(1)); }), TX(25), y_82755, TX(8967), ({ const Value t191242[] = {Value((38.0 + ((num(y_82755) - 22.0) * 0.23)))}; call(G.n2_3578, undefined, t191242, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t191239, NM(168), SITE(123392), t191240, uint32_t(4)); }); });
}
(void)({ const Value t191243 = P14_82738; ({ const Value t191244[] = {({ const Value t191245[] = {TX(9314)}; call(G.m_3581, undefined, t191245, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t191243, NM(166), SITE(123393), t191244, uint32_t(2)); }); });
(void)({ const Value t191246 = P14_82738; ({ const Value t191247[] = {({ const Value t191248[] = {TX(9314)}; call(G.m_3581, undefined, t191248, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t191246, NM(201), SITE(123394), t191247, uint32_t(4)); }); });
for (Walk t191249(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t191249.next();) { const Value t191250 = listOf(t191249.now()); Value y_82756 = element(t191250, 0.0); Value w_82757 = element(t191250, 1.0);
{
(void)({ const Value t191251 = P14_82738; ({ const Value t191252[] = {glue({TX(1626), Value((-num(w_82757))), TX(25), y_82756, TX(8967), w_82757}), Value(0.9), TX(1414), Value(1.0)}; invoke(t191251, NM(168), SITE(123395), t191252, uint32_t(4)); }); });
(void)({ const Value t191253 = P14_82738; ({ const Value t191254[] = {glue({TX(1626), Value((-num(w_82757))), TX(25), Value((num(y_82756) - 0.55)), TX(8967), w_82757}), Value(0.35), TX(1415), Value(0.7)}; invoke(t191253, NM(168), SITE(123396), t191254, uint32_t(4)); }); });
}
}
for (Walk t191255(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t191255.next();) { const Value t191256 = listOf(t191255.now()); Value a2_82758 = element(t191256, 0.0); Value b_82759 = element(t191256, 1.0);
for (Walk t191257(listed({Value(7.2), Value(21.8), Value(36.2)})); t191257.next();) { Value x_82760 = t191257.now();
{

(void)({ const Value t191258 = P14_82738; ({ const Value t191259[] = {glue({TX(1626), f14116(a2_82758, x_82760), TX(25), a2_82758, TX(2481), f14116(b_82759, x_82760), TX(25), b_82759}), Value(0.75), TX(1414), Value(0.95)}; invoke(t191258, NM(1775), SITE(123397), t191259, uint32_t(4)); }); });
(void)({ const Value t191260 = P14_82738; ({ const Value t191261[] = {glue({TX(1626), add(f14116(a2_82758, x_82760), Value(0.5)), TX(25), a2_82758, TX(2481), add(f14116(b_82759, x_82760), Value(0.5)), TX(25), b_82759}), Value(0.3), TX(1415), Value(0.7)}; invoke(t191260, NM(1775), SITE(123398), t191261, uint32_t(4)); }); });
}
}
}
(void)({ const Value t191262 = P14_82738; ({ const Value t191263[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t191262, NM(547), SITE(123399), t191263, uint32_t(4)); }); });
(void)({ const Value t191264[] = {P14_82738, B12_82739, Value(12.0), Value(24.0), TX(1346), Value(0.16)}; call(G.band3_3586, undefined, t191264, uint32_t(6)); });
Value U2_82745 = ({ const Value t191265[] = {TX(9315)}; call(G.m_3581, undefined, t191265, uint32_t(1)); });
(void)({ const Value t191266 = P14_82738; ({ const Value t191267[] = {U2_82745, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t191266, NM(166), SITE(123400), t191267, uint32_t(2)); }); });
(void)({ const Value t191268 = P14_82738; ({ const Value t191269[] = {U2_82745, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t191268, NM(201), SITE(123401), t191269, uint32_t(4)); }); });
(void)({ const Value t191270 = P14_82738; ({ const Value t191271[] = {({ const Value t191272[] = {TX(9316)}; call(G.s_3580, undefined, t191272, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t191270, NM(168), SITE(123402), t191271, uint32_t(4)); }); });
for (Walk t191273(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t191273.next();) { const Value t191274 = listOf(t191273.now()); Value x_82763 = element(t191274, 0.0); Value y_82764 = element(t191274, 1.0);
(void)({ const Value t191275 = P14_82738; ({ const Value t191276[] = {({ const Value t191277[] = {x_82763, y_82764, Value(0.9)}; call(G.ring3_3583, undefined, t191277, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t191275, NM(1775), SITE(123403), t191276, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 118604
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83586 = c[0]; 
Value s2_83587 = ({ const Value t198072[] = {TX(10560)}; call(G.half2_3605, undefined, t198072, uint32_t(1)); });
(void)({ const Value t198073 = P14_83586; ({ const Value t198074[] = {s2_83587, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t198073, NM(166), SITE(125709), t198074, uint32_t(3)); }); });
(void)({ const Value t198075 = P14_83586; ({ const Value t198076[] = {({ const Value t198077[] = {TX(10561)}; call(G.arch2_3606, undefined, t198077, uint32_t(1)); }), Value(0.8), TX(1415), Value(0.75)}; invoke(t198075, NM(168), SITE(125710), t198076, uint32_t(4)); }); });
(void)({ const Value t198078 = P14_83586; ({ const Value t198079[] = {({ const Value t198080[] = {TX(10562)}; call(G.run4_3608, undefined, t198080, uint32_t(1)); }), Value(0.5), TX(1558), Value(0.3)}; invoke(t198078, NM(168), SITE(125711), t198079, uint32_t(4)); }); });
Value n3_83588 = ({ const Value t198081[] = {TX(10563)}; call(G.half2_3605, undefined, t198081, uint32_t(1)); });
(void)({ const Value t198082 = P14_83586; ({ const Value t198083[] = {n3_83588, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198082, NM(166), SITE(125712), t198083, uint32_t(2)); }); });
(void)({ const Value t198084 = P14_83586; ({ const Value t198085[] = {n3_83588, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t198084, NM(201), SITE(125713), t198085, uint32_t(4)); }); });
return undefined;
}
// rear 118797
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83626 = c[0]; 
(void)({ const Value t198417 = P14_83626; ({ const Value t198418[] = {TX(10624), Value(1.2), TX(1415), Value(1.0)}; invoke(t198417, NM(1775), SITE(125824), t198418, uint32_t(4)); }); });
(void)({ const Value t198419 = P14_83626; ({ const Value t198420[] = {({ const Value t198421[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3609, undefined, t198421, uint32_t(4)); }), TX(1415)}; invoke(t198419, NM(76), SITE(125825), t198420, uint32_t(2)); }); });
(void)({ const Value t198422 = P14_83626; ({ const Value t198423[] = {({ const Value t198424[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3609, undefined, t198424, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t198422, NM(1776), SITE(125826), t198423, uint32_t(4)); }); });
(void)({ const Value t198425[] = {P14_83626, ({ const Value t198426[] = {TX(10625)}; call(G.run4_3608, undefined, t198426, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3631, undefined, t198425, uint32_t(5)); });
(void)({ const Value t198427[] = {P14_83626, TX(10626), Value(3.4), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t198427, uint32_t(5)); });
(void)({ const Value t198428 = P14_83626; ({ const Value t198429[] = {({ const Value t198430[] = {TX(10627)}; call(G.half2_3605, undefined, t198430, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t198428, NM(166), SITE(125827), t198429, uint32_t(2)); }); });
(void)({ const Value t198431 = P14_83626; ({ const Value t198432[] = {({ const Value t198433[] = {TX(10628)}; call(G.half2_3605, undefined, t198433, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198431, NM(166), SITE(125828), t198432, uint32_t(2)); }); });
(void)({ const Value t198434[] = {P14_83626, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198434, uint32_t(3)); });
(void)({ const Value t198435[] = {P14_83626, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3623, undefined, t198435, uint32_t(2)); });
(void)({ const Value t198436[] = {P14_83626, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3623, undefined, t198436, uint32_t(2)); });
(void)({ const Value t198437[] = {P14_83626, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198437, uint32_t(3)); });
(void)({ const Value t198438[] = {P14_83626, Value(138.0)}; call(G.hat2_3626, undefined, t198438, uint32_t(2)); });
(void)({ const Value t198439[] = {P14_83626, ({ const Value t198440[] = {TX(10629)}; call(G.half2_3605, undefined, t198440, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3624, undefined, t198439, uint32_t(4)); });
(void)({ const Value t198441 = P14_83626; ({ const Value t198442[] = {({ const Value t198443[] = {TX(10630)}; call(G.shut_3607, undefined, t198443, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t198441, NM(76), SITE(125829), t198442, uint32_t(2)); }); });
(void)({ const Value t198444 = P14_83626; ({ const Value t198445[] = {({ const Value t198446[] = {TX(10630)}; call(G.shut_3607, undefined, t198446, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t198444, NM(1775), SITE(125830), t198445, uint32_t(4)); }); });
Value e_83627 = ({ const Value t198447[] = {TX(10631)}; call(G.shut_3607, undefined, t198447, uint32_t(1)); });
(void)({ const Value t198448 = P14_83626; ({ const Value t198449[] = {e_83627, TX(2502)}; invoke(t198448, NM(166), SITE(125831), t198449, uint32_t(2)); }); });
(void)({ const Value t198450 = P14_83626; ({ const Value t198451[] = {e_83627, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t198450, NM(201), SITE(125832), t198451, uint32_t(4)); }); });
(void)({ const Value t198452 = P14_83626; ({ const Value t198453[] = {e_83627, Value(0.4), TX(1415), Value(0.7)}; invoke(t198452, NM(168), SITE(125833), t198453, uint32_t(4)); }); });
(void)({ const Value t198454 = P14_83626; ({ const Value t198455[] = {({ const Value t198456[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3609, undefined, t198456, uint32_t(3)); }), TX(1415)}; invoke(t198454, NM(166), SITE(125834), t198455, uint32_t(2)); }); });
(void)({ const Value t198457 = P14_83626; ({ const Value t198458[] = {({ const Value t198459[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3609, undefined, t198459, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198457, NM(166), SITE(125835), t198458, uint32_t(2)); }); });
(void)({ const Value t198460 = P14_83626; ({ const Value t198461[] = {({ const Value t198462[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3609, undefined, t198462, uint32_t(3)); }), TX(1415)}; invoke(t198460, NM(166), SITE(125836), t198461, uint32_t(2)); }); });
(void)({ const Value t198463 = P14_83626; ({ const Value t198464[] = {({ const Value t198465[] = {TX(10632)}; call(G.half2_3605, undefined, t198465, uint32_t(1)); }), TX(1415)}; invoke(t198463, NM(166), SITE(125837), t198464, uint32_t(2)); }); });
(void)({ const Value t198466 = P14_83626; ({ const Value t198467[] = {({ const Value t198468[] = {TX(10633)}; call(G.shut_3607, undefined, t198468, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t198466, NM(76), SITE(125838), t198467, uint32_t(2)); }); });
(void)({ const Value t198469 = P14_83626; ({ const Value t198470[] = {({ const Value t198471[] = {TX(10633)}; call(G.shut_3607, undefined, t198471, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t198469, NM(1775), SITE(125839), t198470, uint32_t(4)); }); });
(void)({ const Value t198472 = P14_83626; ({ const Value t198473[] = {({ const Value t198474[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3609, undefined, t198474, uint32_t(3)); }), TX(2502)}; invoke(t198472, NM(76), SITE(125840), t198473, uint32_t(2)); }); });
(void)({ const Value t198475 = P14_83626; ({ const Value t198476[] = {({ const Value t198477[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3610, undefined, t198477, uint32_t(5)); }), TX(2502)}; invoke(t198475, NM(166), SITE(125841), t198476, uint32_t(2)); }); });
(void)({ const Value t198478[] = {P14_83626, Value(31.65), Value(18.0)}; call(G.tread_3630, undefined, t198478, uint32_t(3)); });
(void)({ const Value t198479 = P14_83626; ({ const Value t198480[] = {({ const Value t198481[] = {TX(10634)}; call(G.half2_3605, undefined, t198481, uint32_t(1)); }), TX(1415)}; invoke(t198479, NM(166), SITE(125842), t198480, uint32_t(2)); }); });
(void)({ const Value t198482 = P14_83626; ({ const Value t198483[] = {TX(10635), Value(1.3), TX(1415), Value(1.0)}; invoke(t198482, NM(1775), SITE(125843), t198483, uint32_t(4)); }); });
(void)({ const Value t198484 = P14_83626; ({ const Value t198485[] = {({ const Value t198486[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3609, undefined, t198486, uint32_t(4)); }), TX(1415)}; invoke(t198484, NM(76), SITE(125844), t198485, uint32_t(2)); }); });
(void)({ const Value t198487 = P14_83626; ({ const Value t198488[] = {TX(1839), ({ const Value t198489[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3609, undefined, t198489, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t198487, NM(225), SITE(125845), t198488, uint32_t(3)); }); });
(void)({ const Value t198490 = P14_83626; ({ const Value t198491[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t198490, NM(547), SITE(125846), t198491, uint32_t(4)); }); });
(void)({ const Value t198492 = P14_83626; ({ const Value t198493[] = {({ const Value t198494[] = {TX(10636)}; call(G.half2_3605, undefined, t198494, uint32_t(1)); }), TX(10471)}; invoke(t198492, NM(166), SITE(125847), t198493, uint32_t(2)); }); });
Value t_83628 = ({ const Value t198495[] = {TX(10637)}; call(G.half2_3605, undefined, t198495, uint32_t(1)); });
(void)({ const Value t198496 = P14_83626; ({ const Value t198497[] = {t_83628}; invoke(t198496, NM(166), SITE(125848), t198497, uint32_t(1)); }); });
(void)({ const Value t198498 = P14_83626; ({ const Value t198499[] = {t_83628, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t198498, NM(201), SITE(125849), t198499, uint32_t(4)); }); });
(void)({ const Value t198500 = P14_83626; ({ const Value t198501[] = {t_83628, Value(0.4), TX(2484), Value(0.7)}; invoke(t198500, NM(168), SITE(125850), t198501, uint32_t(4)); }); });
(void)({ const Value t198502 = P14_83626; ({ const Value t198503[] = {({ const Value t198504[] = {TX(10638)}; call(G.half2_3605, undefined, t198504, uint32_t(1)); }), TX(1415)}; invoke(t198502, NM(166), SITE(125851), t198503, uint32_t(2)); }); });
(void)({ const Value t198505 = P14_83626; ({ const Value t198506[] = {TX(23), ({ const Value t198507[] = {TX(10639)}; call(G.shut_3607, undefined, t198507, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t198505, NM(225), SITE(125852), t198506, uint32_t(3)); }); });
return undefined;
}
// rear 119877
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83891 = c[0]; 
Value D9_83892 = ({ const Value t200205[] = {G.B35_3676}; call(G.sym_3656, undefined, t200205, uint32_t(1)); });
(void)({ const Value t200206 = P14_83891; ({ const Value t200207[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t200206, NM(518), SITE(126522), t200207, uint32_t(3)); }); });
(void)({ const Value t200208[] = {P14_83891, Value(126.0), Value(12.0), Value(29.0)}; call(G.under5_3662, undefined, t200208, uint32_t(4)); });
(void)({ const Value t200209 = P14_83891; ({ const Value t200210[] = {({ const Value t200211[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3659, undefined, t200211, uint32_t(5)); }), TX(2502)}; invoke(t200209, NM(166), SITE(126523), t200210, uint32_t(2)); }); });
(void)({ const Value t200212 = P14_83891; ({ const Value t200213[] = {({ const Value t200214[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3659, undefined, t200214, uint32_t(5)); }), TX(1415)}; invoke(t200212, NM(166), SITE(126524), t200213, uint32_t(2)); }); });
(void)({ const Value t200215 = P14_83891; ({ const Value t200216[] = {D9_83892}; invoke(t200215, NM(166), SITE(126525), t200216, uint32_t(1)); }); });
(void)({ const Value t200217[] = {P14_83891, D9_83892, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3660, undefined, t200217, uint32_t(5)); });
(void)({ const Value t200218[] = {P14_83891, D9_83892, Value(55.0), Value(60.0), Value(64.4), TX(1346), Value(0.55)}; call(G.band4_3661, undefined, t200218, uint32_t(7)); });
(void)({ const Value t200219[] = {P14_83891, D9_83892, Value(33.0), Value(41.0), Value(55.0), TX(1407), Value(0.32)}; call(G.band4_3661, undefined, t200219, uint32_t(7)); });
(void)({ const Value t200220[] = {P14_83891, D9_83892, Value(27.0), Value(32.0), Value(36.0), TX(1346), Value(0.22)}; call(G.band4_3661, undefined, t200220, uint32_t(7)); });
Value W8_83893 = TX(10996);
(void)({ const Value t200221[] = {P14_83891, W8_83893, TX(10997), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3663, undefined, t200221, uint32_t(6)); });
(void)({ const Value t200222 = P14_83891; ({ const Value t200223[] = {W8_83893, Value(0.45), TX(2484), Value(0.7)}; invoke(t200222, NM(168), SITE(126526), t200223, uint32_t(4)); }); });
(void)({ const Value t200224 = P14_83891; ({ const Value t200225[] = {({ const Value t200226[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3658, undefined, t200226, uint32_t(4)); }), TX(1415)}; invoke(t200224, NM(166), SITE(126527), t200225, uint32_t(2)); }); });
(void)({ const Value t200227 = P14_83891; ({ const Value t200228[] = {TX(10998), Value(1.2), TX(1415), Value(1.0)}; invoke(t200227, NM(168), SITE(126528), t200228, uint32_t(4)); }); });
(void)({ const Value t200229 = P14_83891; ({ const Value t200230[] = {TX(10999), Value(0.8), TX(1415), Value(1.0)}; invoke(t200229, NM(168), SITE(126529), t200230, uint32_t(4)); }); });
Value S37_83894 = TX(11000);
(void)({ const Value t200231 = P14_83891; ({ const Value t200232[] = {S37_83894}; invoke(t200231, NM(166), SITE(126530), t200232, uint32_t(1)); }); });
(void)({ const Value t200233 = P14_83891; ({ const Value t200234[] = {S37_83894, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(0.4), TX(1407), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t200233, NM(201), SITE(126531), t200234, uint32_t(4)); }); });
(void)({ const Value t200235 = P14_83891; ({ const Value t200236[] = {TX(11001), Value(0.5), TX(2484), Value(0.85)}; invoke(t200235, NM(168), SITE(126532), t200236, uint32_t(4)); }); });
(void)({ const Value t200237 = P14_83891; ({ const Value t200238[] = {TX(1412), TX(11002), TX(8564)}; invoke(t200237, NM(225), SITE(126533), t200238, uint32_t(3)); }); });
(void)({ const Value t200239 = P14_83891; ({ const Value t200240[] = {TX(11003), Value(0.55), TX(2484), Value(0.85)}; invoke(t200239, NM(1775), SITE(126534), t200240, uint32_t(4)); }); });
(void)({ const Value t200241 = P14_83891; ({ const Value t200242[] = {TX(11004), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t200241, NM(1776), SITE(126535), t200242, uint32_t(4)); }); });
Value H6_83895 = TX(11005);
(void)({ const Value t200243 = P14_83891; ({ const Value t200244[] = {H6_83895, TX(2489)}; invoke(t200243, NM(166), SITE(126536), t200244, uint32_t(2)); }); });
(void)({ const Value t200245 = P14_83891; ({ const Value t200246[] = {H6_83895, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2503), Value(0.5)}), listed({Value(0.3), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.85)})})}; invoke(t200245, NM(201), SITE(126537), t200246, uint32_t(4)); }); });
(void)({ const Value t200247 = P14_83891; ({ const Value t200248[] = {H6_83895, Value(0.5), TX(2484), Value(0.7)}; invoke(t200247, NM(168), SITE(126538), t200248, uint32_t(4)); }); });
(void)({ const Value t200249 = P14_83891; ({ const Value t200250[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t200249, NM(547), SITE(126539), t200250, uint32_t(4)); }); });
(void)({ const Value t200251 = P14_83891; ({ const Value t200252[] = {({ const Value t200253[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3659, undefined, t200253, uint32_t(5)); }), TX(1415)}; invoke(t200251, NM(166), SITE(126540), t200252, uint32_t(2)); }); });
Value L3_83896 = TX(11006);
(void)({ const Value t200254 = P14_83891; ({ const Value t200255[] = {L3_83896, TX(1415)}; invoke(t200254, NM(76), SITE(126541), t200255, uint32_t(2)); }); });
(void)({ const Value t200256 = P14_83891; ({ const Value t200257[] = {TX(23), TX(11007), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t200256, NM(225), SITE(126542), t200257, uint32_t(3)); }); });
(void)({ const Value t200258 = P14_83891; ({ const Value t200259[] = {TX(1839), TX(11008), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t200258, NM(225), SITE(126543), t200259, uint32_t(3)); }); });
(void)({ const Value t200260 = P14_83891; ({ const Value t200261[] = {TX(2514), TX(11009), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t200260, NM(225), SITE(126544), t200261, uint32_t(3)); }); });
for (Walk t200262(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t200262.next();) { Value y_83898 = t200262.now();
(void)({ const Value t200263 = P14_83891; ({ const Value t200264[] = {glue({TX(11010), y_83898, TX(2481), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_83898) - 74.0)), 1.6) * 0.072)))), TX(25), y_83898}), Value(0.25), TX(8564), Value(0.55)}; invoke(t200263, NM(1775), SITE(126545), t200264, uint32_t(4)); }); });
}
(void)({ const Value t200265 = P14_83891; ({ const Value t200266[] = {L3_83896, Value(0.45), TX(2484), Value(0.8)}; invoke(t200265, NM(1775), SITE(126546), t200266, uint32_t(4)); }); });
(void)({ const Value t200267 = P14_83891; ({ const Value t200268[] = {TX(11011), Value(0.5), TX(2484), Value(0.7)}; invoke(t200267, NM(1775), SITE(126547), t200268, uint32_t(4)); }); });
Value K_83897 = TX(11012);
(void)({ const Value t200269 = P14_83891; ({ const Value t200270[] = {K_83897, TX(2489)}; invoke(t200269, NM(76), SITE(126548), t200270, uint32_t(2)); }); });
(void)({ const Value t200271 = P14_83891; ({ const Value t200272[] = {K_83897, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t200271, NM(1776), SITE(126549), t200272, uint32_t(4)); }); });
(void)({ const Value t200273 = P14_83891; ({ const Value t200274[] = {K_83897, Value(0.4), TX(2484), Value(0.7)}; invoke(t200273, NM(1775), SITE(126550), t200274, uint32_t(4)); }); });
return undefined;
}
// dash 120122
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83940 = c[0]; 
(void)({ const Value t200619 = P14_83940; ({ const Value t200620[] = {TX(11087), Value(1.6), TX(1415), Value(1.0)}; invoke(t200619, NM(168), SITE(126686), t200620, uint32_t(4)); }); });
(void)({ const Value t200621 = P14_83940; ({ const Value t200622[] = {TX(11088), Value(0.7), TX(2521), Value(0.95)}; invoke(t200621, NM(168), SITE(126687), t200622, uint32_t(4)); }); });
(void)({ const Value t200623 = P14_83940; ({ const Value t200624[] = {TX(11089), Value(0.7), TX(2521), Value(0.95)}; invoke(t200623, NM(168), SITE(126688), t200624, uint32_t(4)); }); });
(void)({ const Value t200625 = P14_83940; ({ const Value t200626[] = {TX(11090), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t200625, NM(166), SITE(126689), t200626, uint32_t(2)); }); });
(void)({ const Value t200627 = P14_83940; ({ const Value t200628[] = {TX(11091), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t200627, NM(201), SITE(126690), t200628, uint32_t(4)); }); });
(void)({ const Value t200629 = P14_83940; ({ const Value t200630[] = {({ const Value t200631[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3659, undefined, t200631, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t200629, NM(166), SITE(126691), t200630, uint32_t(2)); }); });
(void)({ const Value t200632 = P14_83940; ({ const Value t200633[] = {({ const Value t200634[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3659, undefined, t200634, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t200632, NM(168), SITE(126692), t200633, uint32_t(4)); }); });
(void)({ const Value t200635[] = {P14_83940, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2503)}; call(G.vent3_3684, undefined, t200635, uint32_t(5)); });
(void)({ const Value t200636 = P14_83940; ({ const Value t200637[] = {({ const Value t200638[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3659, undefined, t200638, uint32_t(5)); }), TX(1415)}; invoke(t200636, NM(166), SITE(126693), t200637, uint32_t(2)); }); });
(void)({ const Value t200639 = listed({listed({TX(22), Value(27.6)}), listed({TX(22), Value(29.2)}), listed({TX(1558), Value(30.8)}), listed({TX(1558), Value(32.4)})}); ({ const Value t200640[] = {Value(function(w14320, "", 2, {P14_83940}, 2))}; invoke(t200639, NM(12), SITE(126694), t200640, uint32_t(1)); }); });
(void)({ const Value t200641 = P14_83940; ({ const Value t200642[] = {({ const Value t200643[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3659, undefined, t200643, uint32_t(5)); }), TX(1415)}; invoke(t200641, NM(166), SITE(126695), t200642, uint32_t(2)); }); });
(void)({ const Value t200644 = P14_83940; ({ const Value t200645[] = {({ const Value t200646[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3659, undefined, t200646, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t200644, NM(166), SITE(126696), t200645, uint32_t(2)); }); });
for (Walk t200647(listed({Value(37.8), Value(56.2)})); t200647.next();) { Value x_83945 = t200647.now();
(void)({ const Value t200648 = P14_83940; ({ const Value t200649[] = {({ const Value t200650[] = {x_83945, Value((-26.0)), Value(1.7)}; call(G.ell_3658, undefined, t200650, uint32_t(3)); }), TX(2521)}; invoke(t200648, NM(166), SITE(126697), t200649, uint32_t(2)); }); });
}
Value H6_83941 = TX(11092);
(void)({ const Value t200651 = P14_83940; ({ const Value t200652[] = {H6_83941, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t200651, NM(166), SITE(126698), t200652, uint32_t(2)); }); });
(void)({ const Value t200653 = P14_83940; ({ const Value t200654[] = {H6_83941, Value(0.5), TX(1415), Value(0.8)}; invoke(t200653, NM(168), SITE(126699), t200654, uint32_t(4)); }); });
(void)({ const Value t200655 = P14_83940; ({ const Value t200656[] = {TX(11093), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t200655, NM(166), SITE(126700), t200656, uint32_t(2)); }); });
(void)({ const Value t200657 = P14_83940; ({ const Value t200658[] = {TX(11094)}; invoke(t200657, NM(166), SITE(126701), t200658, uint32_t(1)); }); });
(void)({ const Value t200659 = P14_83940; ({ const Value t200660[] = {TX(11094), TX(1407), Value(0.6)}; invoke(t200659, NM(166), SITE(126702), t200660, uint32_t(3)); }); });
(void)({ const Value t200661 = P14_83940; ({ const Value t200662[] = {TX(11095), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t200661, NM(168), SITE(126703), t200662, uint32_t(4)); }); });
(void)({ const Value t200663[] = {P14_83940, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3664, undefined, t200663, uint32_t(5)); });
return undefined;
}
// bonnet 122053
Value w14408(const Call& c) { (void)c;     Value P14_84457 = c[0]; 
(void)({ const Value t203990 = P14_84457; ({ const Value t203991[] = {TX(11752), TX(1415)}; invoke(t203990, NM(166), SITE(128003), t203991, uint32_t(2)); }); });
Value d_84458 = TX(11753);
(void)({ const Value t203992 = P14_84457; ({ const Value t203993[] = {d_84458, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.5), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t203992, NM(201), SITE(128004), t203993, uint32_t(4)); }); });
(void)({ const Value t203994 = P14_84457; ({ const Value t203995[] = {d_84458, Value(0.35), TX(2484), Value(0.5)}; invoke(t203994, NM(168), SITE(128005), t203995, uint32_t(4)); }); });
(void)({ const Value t203996 = P14_84457; ({ const Value t203997[] = {TX(11754), TX(1415)}; invoke(t203996, NM(166), SITE(128006), t203997, uint32_t(2)); }); });
(void)({ const Value t203998 = P14_84457; ({ const Value t203999[] = {TX(11755), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t203998, NM(168), SITE(128007), t203999, uint32_t(4)); }); });
return undefined;
}
// rear 122559
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84613 = c[0]; 
Value D9_84614 = ({ const Value t204825[] = {G.B37_3721}; call(G.sym_3656, undefined, t204825, uint32_t(1)); });
(void)({ const Value t204826 = P14_84613; ({ const Value t204827[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t204826, NM(518), SITE(128329), t204827, uint32_t(3)); }); });
(void)({ const Value t204828[] = {P14_84613, Value(118.0), Value(14.0), Value(30.0)}; call(G.under5_3662, undefined, t204828, uint32_t(4)); });
Value X_84615 = TX(11919);
(void)({ const Value t204829 = P14_84613; ({ const Value t204830[] = {X_84615, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), TX(2503)})})}; invoke(t204829, NM(201), SITE(128330), t204830, uint32_t(4)); }); });
(void)({ const Value t204831 = P14_84613; ({ const Value t204832[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t204831, NM(722), SITE(128331), t204832, uint32_t(5)); }); });
(void)({ const Value t204833 = P14_84613; ({ const Value t204834[] = {D9_84614}; invoke(t204833, NM(166), SITE(128332), t204834, uint32_t(1)); }); });
(void)({ const Value t204835[] = {P14_84613, D9_84614, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3660, undefined, t204835, uint32_t(5)); });
(void)({ const Value t204836 = P14_84613; ({ const Value t204837[] = {TX(11920), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t204836, NM(76), SITE(128333), t204837, uint32_t(3)); }); });
Value V3_84616 = TX(11921);
(void)({ const Value t204838 = P14_84613; ({ const Value t204839[] = {V3_84616, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t204838, NM(76), SITE(128334), t204839, uint32_t(2)); }); });
for (Walk t204840(listed({Value(87.0), Value(89.6), Value(92.2)})); t204840.next();) { Value y_84622 = t204840.now();
(void)({ const Value t204841 = P14_84613; ({ const Value t204842[] = {glue({TX(11922), y_84622, TX(2481), Value((69.4 - ((num(y_84622) - 87.0) * 0.56))), TX(25), y_84622}), Value(0.5), TX(1415), Value(0.9)}; invoke(t204841, NM(1775), SITE(128335), t204842, uint32_t(4)); }); });
}
(void)({ const Value t204843 = P14_84613; ({ const Value t204844[] = {V3_84616, Value(0.35), TX(2484), Value(0.7)}; invoke(t204843, NM(1775), SITE(128336), t204844, uint32_t(4)); }); });
(void)({ const Value t204845 = P14_84613; ({ const Value t204846[] = {TX(11923), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(0.6), TX(1407), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t204845, NM(1776), SITE(128337), t204846, uint32_t(4)); }); });
(void)({ const Value t204847 = P14_84613; ({ const Value t204848[] = {TX(11924), Value(0.5), TX(2484), Value(0.8)}; invoke(t204847, NM(1775), SITE(128338), t204848, uint32_t(4)); }); });
(void)({ const Value t204849 = P14_84613; ({ const Value t204850[] = {TX(11925), Value(0.5), TX(2484), Value(0.7)}; invoke(t204849, NM(168), SITE(128339), t204850, uint32_t(4)); }); });
Value W8_84617 = TX(11926);
(void)({ const Value t204851[] = {P14_84613, W8_84617, TX(11927), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3663, undefined, t204851, uint32_t(6)); });
(void)({ const Value t204852 = P14_84613; ({ const Value t204853[] = {W8_84617, Value(0.5), TX(2489), Value(0.8)}; invoke(t204852, NM(168), SITE(128340), t204853, uint32_t(4)); }); });
{ double y_84623 = 103.0;
for (; (y_84623 < 124.0); (void)(y_84623 = (y_84623 + 3.0))) {
(void)({ const Value t204855 = P14_84613; ({ const Value t204856[] = {glue({TX(11928), Value(y_84623), TX(2499), Value((y_84623 + 1.4)), TX(11929), Value(y_84623)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t204855, NM(168), SITE(128341), t204856, uint32_t(4)); }); });
} }
Value L3_84618 = TX(11930);
(void)({ const Value t204857 = P14_84613; ({ const Value t204858[] = {L3_84618, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t204857, NM(201), SITE(128342), t204858, uint32_t(4)); }); });
(void)({ const Value t204859 = P14_84613; ({ const Value t204860[] = {TX(11931), Value(0.35), TX(1346), Value(0.7)}; invoke(t204859, NM(168), SITE(128343), t204860, uint32_t(4)); }); });
(void)({ const Value t204861 = P14_84613; ({ const Value t204862[] = {TX(11932), Value(0.55), TX(2484), Value(0.85)}; invoke(t204861, NM(168), SITE(128344), t204862, uint32_t(4)); }); });
(void)({ const Value t204863 = P14_84613; ({ const Value t204864[] = {({ const Value t204865[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3658, undefined, t204865, uint32_t(4)); }), TX(2521)}; invoke(t204863, NM(166), SITE(128345), t204864, uint32_t(2)); }); });
(void)({ const Value t204866 = P14_84613; ({ const Value t204867[] = {({ const Value t204868[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3658, undefined, t204868, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t204866, NM(166), SITE(128346), t204867, uint32_t(2)); }); });
(void)({ const Value t204869 = P14_84613; ({ const Value t204870[] = {({ const Value t204871[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3658, undefined, t204871, uint32_t(3)); }), TX(1415)}; invoke(t204869, NM(166), SITE(128347), t204870, uint32_t(2)); }); });
(void)({ const Value t204872 = P14_84613; ({ const Value t204873[] = {({ const Value t204874[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3658, undefined, t204874, uint32_t(3)); }), Value(0.3), TX(2521), Value(0.8)}; invoke(t204872, NM(168), SITE(128348), t204873, uint32_t(4)); }); });
(void)({ const Value t204875 = P14_84613; ({ const Value t204876[] = {({ const Value t204877[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3659, undefined, t204877, uint32_t(5)); }), TX(2521), Value(0.9)}; invoke(t204875, NM(166), SITE(128349), t204876, uint32_t(3)); }); });
(void)({ const Value t204878 = P14_84613; ({ const Value t204879[] = {({ const Value t204880[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3659, undefined, t204880, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t204878, NM(166), SITE(128350), t204879, uint32_t(2)); }); });
(void)({ const Value t204881 = P14_84613; ({ const Value t204882[] = {TX(11933), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t204881, NM(201), SITE(128351), t204882, uint32_t(4)); }); });
Value R3_84619 = TX(11934);
(void)({ const Value t204883 = P14_84613; ({ const Value t204884[] = {R3_84619, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1407), Value(0.12)}), listed({Value(0.7), TX(1407), Value(0.26)}), listed({Value(1.0), TX(1749), Value(0.75)})})}; invoke(t204883, NM(201), SITE(128352), t204884, uint32_t(4)); }); });
(void)({ const Value t204885 = P14_84613; ({ const Value t204886[] = {TX(11935), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.7)})})}; invoke(t204885, NM(1776), SITE(128353), t204886, uint32_t(4)); }); });
(void)({ const Value t204887 = P14_84613; ({ const Value t204888[] = {R3_84619, Value(0.35), TX(2484), Value(0.5)}; invoke(t204887, NM(168), SITE(128354), t204888, uint32_t(4)); }); });
(void)({ const Value t204889 = P14_84613; ({ const Value t204890[] = {({ const Value t204891[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3659, undefined, t204891, uint32_t(5)); }), TX(1415)}; invoke(t204889, NM(166), SITE(128355), t204890, uint32_t(2)); }); });
Value T4_84620 = TX(11936);
(void)({ const Value t204892 = P14_84613; ({ const Value t204893[] = {T4_84620, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204892, NM(76), SITE(128356), t204893, uint32_t(2)); }); });
(void)({ const Value t204894 = P14_84613; ({ const Value t204895[] = {T4_84620, Value(0.4), TX(2484), Value(0.8)}; invoke(t204894, NM(1775), SITE(128357), t204895, uint32_t(4)); }); });
(void)({ const Value t204896 = P14_84613; ({ const Value t204897[] = {TX(23), TX(11937), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t204896, NM(225), SITE(128358), t204897, uint32_t(3)); }); });
(void)({ const Value t204898 = P14_84613; ({ const Value t204899[] = {TX(11938), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t204898, NM(76), SITE(128359), t204899, uint32_t(3)); }); });
for (Walk t204900(listed({Value(44.8), Value(57.6)})); t204900.next();) { Value x_84624 = t204900.now();
(void)({ const Value t204901 = P14_84613; ({ const Value t204902[] = {glue({TX(1626), x_84624, TX(11939), x_84624, TX(11940)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t204901, NM(1775), SITE(128360), t204902, uint32_t(4)); }); });
}
{ double y_84625 = 70.0;
for (; (y_84625 < 78.0); (void)(y_84625 = (y_84625 + 1.3))) {
(void)({ const Value t204904 = P14_84613; ({ const Value t204905[] = {glue({TX(11941), Value(y_84625), TX(2481), Value((70.0 - (Jmax(0.0, (y_84625 - 70.0)) * 0.95))), TX(25), Value(y_84625)}), Value(0.2), TX(1415), Value(0.35)}; invoke(t204904, NM(1775), SITE(128361), t204905, uint32_t(4)); }); });
} }
(void)({ const Value t204906 = P14_84613; ({ const Value t204907[] = {TX(1839), TX(11942), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t204906, NM(225), SITE(128362), t204907, uint32_t(3)); }); });
(void)({ const Value t204908 = P14_84613; ({ const Value t204909[] = {TX(2514), TX(11943), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t204908, NM(225), SITE(128363), t204909, uint32_t(3)); }); });
(void)({ const Value t204910 = P14_84613; ({ const Value t204911[] = {TX(11944), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1415), Value(0.24)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t204910, NM(1776), SITE(128364), t204911, uint32_t(4)); }); });
(void)({ const Value t204912 = P14_84613; ({ const Value t204913[] = {TX(11945), Value(0.7), TX(1415), Value(0.9)}; invoke(t204912, NM(1775), SITE(128365), t204913, uint32_t(4)); }); });
(void)({ const Value t204914 = P14_84613; ({ const Value t204915[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t204914, NM(547), SITE(128366), t204915, uint32_t(4)); }); });
(void)({ const Value t204916 = P14_84613; ({ const Value t204917[] = {TX(11946), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t204916, NM(201), SITE(128367), t204917, uint32_t(4)); }); });
Value U2_84621 = ({ const Value t204918[] = {TX(11947)}; call(G.sym_3656, undefined, t204918, uint32_t(1)); });
(void)({ const Value t204919 = P14_84613; ({ const Value t204920[] = {U2_84621, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t204919, NM(166), SITE(128368), t204920, uint32_t(2)); }); });
(void)({ const Value t204921 = P14_84613; ({ const Value t204922[] = {U2_84621, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.3), TX(1415), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t204921, NM(201), SITE(128369), t204922, uint32_t(4)); }); });
(void)({ const Value t204923 = P14_84613; ({ const Value t204924[] = {TX(11948), Value(0.5), TX(1415), Value(0.9)}; invoke(t204923, NM(168), SITE(128370), t204924, uint32_t(4)); }); });
(void)({ const Value t204925 = P14_84613; ({ const Value t204926[] = {TX(11949), Value(0.4), TX(2521), Value(0.55)}; invoke(t204925, NM(168), SITE(128371), t204926, uint32_t(4)); }); });
(void)({ const Value t204927 = P14_84613; ({ const Value t204928[] = {TX(11950), Value(0.9), TX(1415), Value(0.95)}; invoke(t204927, NM(168), SITE(128372), t204928, uint32_t(4)); }); });
(void)({ const Value t204929 = P14_84613; ({ const Value t204930[] = {TX(11951), Value(0.4), TX(2503), Value(0.8)}; invoke(t204929, NM(168), SITE(128373), t204930, uint32_t(4)); }); });
(void)({ const Value t204931 = P14_84613; ({ const Value t204932[] = {TX(11952), TX(1415), Value(0.45)}; invoke(t204931, NM(76), SITE(128374), t204932, uint32_t(3)); }); });
(void)({ const Value t204933 = P14_84613; ({ const Value t204934[] = {TX(11953), Value(0.35), TX(2503), Value(0.55)}; invoke(t204933, NM(1775), SITE(128375), t204934, uint32_t(4)); }); });
(void)({ const Value t204935 = P14_84613; ({ const Value t204936[] = {U2_84621, Value(0.35), TX(2484), Value(0.8)}; invoke(t204935, NM(168), SITE(128376), t204936, uint32_t(4)); }); });
(void)({ const Value t204937 = P14_84613; ({ const Value t204938[] = {({ const Value t204939[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3659, undefined, t204939, uint32_t(5)); }), TX(1415)}; invoke(t204937, NM(76), SITE(128377), t204938, uint32_t(2)); }); });
return undefined;
}
// dim9 125834
Value w14542(const Call& c) { (void)c;     Value P14_85439 = c[0]; Value d_85440 = c[1]; Value w_85441 = c[2]; Value a2_85442 = c[3]; 
if (!truthy(get(get(P14_85439, NM(94), SITE(130547)), NM(361), SITE(130548)))) {
(void)({ const Value t210920 = P14_85439; ({ const Value t210921[] = {d_85440, w_85441, TX(1415), a2_85442}; invoke(t210920, NM(1775), SITE(130549), t210921, uint32_t(4)); }); });
}
return undefined;
}
// function 126484
Value w14644(const Call& c) { Globals& G = *now_; (void)c;   Box* u_85928 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_85932 = c.fn->held_()[1];  Value v_85935 = c[0]; 
return Value((num(v_85935) * num(({ const Value t212100[] = {u_85928->v, d_85932}; call(G.dot2_3790, undefined, t212100, uint32_t(2)); }))));
}
// function 127537
Value w14773(const Call& c) { (void)c;     Value q2_86470 = c[0]; 
return Value(equal(get(q2_86470, NM(9), SITE(131931)), TX(144)));
}
// constructor 128761
Value w14867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t215184 = ({ const Value t215183[] = {Value(60000.0)}; construct(global(NM(490), SITE(133561)), t215183, uint32_t(1)); }); set(self, NM(75), t215184, SITE(133562)); t215184; });
(void)({ const double t215185 = 0.0; set(self, NM(97), Value(t215185), SITE(133563)); t215185; });
(void)({ const Value t215186 = construct(global(NM(375), SITE(133564)), nullptr, uint32_t(0)); set(self, NM(59), t215186, SITE(133565)); t215186; });
return self;
}
// function 130845
Value w15110(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t218312 = listOf(c[0]); Value u_88459 = element(t218312, 0.0); Value v_88460 = element(t218312, 1.0); Value c2_88461 = element(t218312, 2.0); 
return listed({Value((num(u_88459) * num(get(self, NM(64), SITE(136304))))), v_88460, c2_88461});
}
// felt 130855
Value w15112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t218319 = c[0]; if (t218319.undef()) t218319 = Value(0.9); Value w_88465 = t218319; Value t218320 = c[1]; if (t218320.undef()) t218320 = TX(1415); Value col_88466 = t218320; 
Value e_88467 = Value(array());
{ Value u_88468 = ({ Value t218323 = element(get(get(self, NM(529), SITE(136307)), NM(173), SITE(136308)), 0.0); add(t218323, Value((num(element(({ const Value t218322 = get(get(self, NM(529), SITE(136309)), NM(271), SITE(136310)); truthy(t218322) ? t218322 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_88468, Value(104.0), 2); (void)(u_88468 = add(u_88468, Value(6.0)))) {
(void)({ const Value t218324 = e_88467; ({ const Value t218325[] = {listed({u_88468, ({ Value t218328 = ({ const Value t218326 = self; ({ const Value t218327[] = {u_88468}; invoke(t218326, NM(38), SITE(136311), t218327, uint32_t(1)); }); }); add(t218328, Value((num(w_88465) * 0.3))); })})}; invoke(t218324, NM(5), SITE(136312), t218325, uint32_t(1)); }); });
} }
(void)({ const Value t218329 = get(self, NM(614), SITE(136313)); ({ const Value t218330[] = {({ const Value t218331 = self; ({ const Value t218332[] = {e_88467, Value(false)}; invoke(t218331, NM(584), SITE(136314), t218332, uint32_t(2)); }); }), w_88465, col_88466, Value(0.95)}; invoke(t218329, NM(168), SITE(136315), t218330, uint32_t(4)); }); });
return undefined;
}
// base9 130875
Value w15118(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_88491 = c.fn->held_()[0];  Value u_88504 = c[0]; 
return Value((num(({ const Value t218420 = self; ({ const Value t218421[] = {Value(Jmax(num(uf_88491), num(u_88504)))}; invoke(t218420, NM(38), SITE(136363), t218421, uint32_t(1)); }); })) - 0.7));
}
// function 130928
Value w15130(const Call& c) { (void)c;   const Value u_88555 = c.fn->held_()[0]; const Value v_88556 = c.fn->held_()[1];  const Value t218564 = listOf(c[0]); Value x_88570 = element(t218564, 0.0); Value y_88571 = element(t218564, 1.0); 
return listed({add(u_88555, x_88570), add(v_88556, y_88571)});
}
// far5 131742
Value w15184(const Call& c) { (void)c;     Value v_88745 = c[0]; Value t219560 = c[1]; if (t219560.undef()) t219560 = Value(0.0); Value x_88746 = t219560; 
return made(SHAPE(2107), {listed({add(Value(71.0), x_88746), v_88745}), listed({add(Value(98.0), x_88746), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_88746), Value((num(v_88745) - 0.8))}), Value((num(v_88745) - 1.6)), Value(128.0)});
}
// lowest 132605
Value w15246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88940 = c[0]; Value box10_88941 = c[1]; Value k_88942 = c[2]; Value q2_88943 = c[3]; 
Value D9_88944 = ({ const Value t220538[] = {i_88940, get(element(G.ENDS_3784, i_88940), NM(3266), SITE(137469))}; call(G.chief_3942, undefined, t220538, uint32_t(2)); }); Value f3_88945 = ({ const Value t220539 = get(q2_88943, NM(402), SITE(137470)); truthy(t220539) ? t220539 : Value(function(w15247, "", 0, {}, 2)); }); Value m3_88946 = ({ const Value t220540[] = {i_88940, box10_88941, k_88942}; call(G.aside4_3981, undefined, t220540, uint32_t(3)); });
double y_88947 = (-INFINITY);
for (Walk t220541(({ Arr* t220543 = array(2); t220543->push(listed({get(D9_88944, NM(0), SITE(137471)), get(D9_88944, NM(33), SITE(137472)), get(D9_88944, NM(108), SITE(137473))})); spread(t220543, ({ const Value t220544[] = {i_88940}; call(G.large_3939, undefined, t220544, uint32_t(1)); })); Value{t220543}; })); t220541.next();) { const Value t220542 = listOf(t220541.now()); Value cx_88948 = element(t220542, 0.0); Value cy_88949 = element(t220542, 1.0); Value r_88950 = element(t220542, 2.0);
(void)(y_88947 = ({ double t220550 = y_88947; Jmax(t220550, ({ double t220549 = ((num(r_88950) - num(cy_88949)) * num(k_88942)); (t220549 - ({ Value t220548 = get(box10_88941, NM(167), SITE(137474)); (num(t220548) * num(({ const Value t220545[] = {Value((0.5 + ({ double t220546 = (((num(cx_88948) - num(r_88950)) - num(m3_88946)) * num(k_88942)); (t220546 / num(get(box10_88941, NM(30), SITE(137475)))); }))), Value((0.5 + ({ double t220547 = ((num(add(cx_88948, r_88950)) - num(m3_88946)) * num(k_88942)); (t220547 / num(get(box10_88941, NM(30), SITE(137476)))); })))}; call(f3_88945, undefined, t220545, uint32_t(2)); }))); })); })); }));
}
return Value(y_88947);
}
// function 133304
Value w15301(const Call& c) { (void)c;     Value p_89232 = c[0]; 
return element(p_89232, 0.0);
}
// function 135536
Value w15456(const Call& c) { (void)c;   const Value T4_90166 = c.fn->held_()[0]; const Value B12_90167 = c.fn->held_()[1];  Value q2_90171 = c[0]; 
return listed({q2_90171, ({ const Value t224152[] = {element(B12_90167, q2_90171)}; call(T4_90166, undefined, t224152, uint32_t(1)); })});
}
// function 139103
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value e_91699 = c[0]; 
return Value((({ double t229172 = ({ Value t229169 = ({ const Value t229167[] = {e_91699, TX(13791), TX(13788)}; call(G.at12_4200, undefined, t229167, uint32_t(3)); }); (num(t229169) * num(({ Value t229168 = get(e_91699, NM(3535), SITE(145252)); add(t229168, get(e_91699, NM(300), SITE(145253))); }))); }); (t229172 * num(({ const Value t229170 = e_91699; ({ const Value t229171[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t229170, NM(374), SITE(145254), t229171, uint32_t(3)); }); }))); }) * 1.2));
}
// function 139235
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value e_91821 = c[0]; 
return Value((({ double t230079 = ({ double t230077 = ({ double t230074 = ({ Value t230072 = ({ const Value t230068 = e_91821; ({ const Value t230069[] = {TX(198)}; invoke(t230068, NM(6), SITE(145670), t230069, uint32_t(1)); }); }); (num(t230072) * (truthy(({ const Value t230070 = e_91821; ({ const Value t230071[] = {TX(143)}; invoke(t230070, NM(6), SITE(145671), t230071, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t230074 * num(({ const Value t230073[] = {e_91821, Value(10.5), Value(21.8)}; call(G.hours_4201, undefined, t230073, uint32_t(3)); }))); }); (t230077 * num(({ const Value t230075 = e_91821; ({ const Value t230076[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t230075, NM(374), SITE(145672), t230076, uint32_t(3)); }); }))); }); (t230079 * num(({ const Value t230078[] = {get(e_91821, NM(84), SITE(145673)), Value(15.0), Value(20.0)}; call(G.up3_4198, undefined, t230078, uint32_t(3)); }))); }) * 0.6));
}
// function 139273
Value w15988(const Call& c) { Globals& G = *now_; (void)c;     Value e_91856 = c[0]; 
return Value(({ Value t230300 = ({ const Value t230296[] = {e_91856}; call(G.big2_4209, undefined, t230296, uint32_t(1)); }); (num(t230300) * ({ double t230299 = ({ double t230298 = ({ double t230297 = (0.35 * num(get(e_91856, NM(300), SITE(145783)))); (t230297 + (0.9 * num(get(e_91856, NM(231), SITE(145784))))); }); (t230298 + (0.8 * num(get(e_91856, NM(3535), SITE(145785))))); }); (t230299 + (0.5 * num(get(e_91856, NM(3534), SITE(145786))))); })); }));
}
// warm13 139287
Value w16004(const Call& c) { Globals& G = *now_; (void)c;     Value e_91874 = c[0]; 
return ({ const Value t230407[] = {get(e_91874, NM(84), SITE(145837)), Value(25.0), Value(30.0)}; call(G.up3_4198, undefined, t230407, uint32_t(3)); });
}
// function 139397
Value w16055(const Call& c) { (void)c;     Value e_91931 = c[0]; 
return Value((({ double t230621 = ({ double t230618 = ({ bool t230615 = less(get(e_91931, NM(167), SITE(145928)), Value(1500.0), 1); (double(t230615) * num(({ const Value t230613 = e_91931; ({ const Value t230614[] = {TX(13793)}; invoke(t230613, NM(6), SITE(145929), t230614, uint32_t(1)); }); }))); }); (t230618 * num(({ const Value t230616 = e_91931; ({ const Value t230617[] = {Value(4.0), Value(12.0)}; invoke(t230616, NM(357), SITE(145930), t230617, uint32_t(2)); }); }))); }); (t230621 * num(({ const Value t230619 = e_91931; ({ const Value t230620[] = {Value(118.0), Value(272.0)}; invoke(t230619, NM(374), SITE(145931), t230620, uint32_t(2)); }); }))); }) * 1.5));
}
// function 139455
Value w16109(const Call& c) { (void)c;     Value e_91985 = c[0]; 
return Value(({ Value t230997 = ({ const Value t230992 = e_91985; ({ const Value t230993[] = {TX(3220), TX(175), TX(40), TX(7879), TX(47)}; invoke(t230992, NM(6), SITE(146140), t230993, uint32_t(5)); }); }); (num(t230997) * ({ double t230996 = ({ double t230995 = ({ double t230994 = (num(get(e_91985, NM(3534), SITE(146141))) * 2.0); (t230994 + (0.5 * num(get(e_91985, NM(231), SITE(146142))))); }); (t230995 + (0.7 * num(get(e_91985, NM(3535), SITE(146143))))); }); (t230996 + (0.08 * num(get(e_91985, NM(300), SITE(146144))))); })); }));
}
// function 139462
Value w16116(const Call& c) { (void)c;     Value e_91992 = c[0]; 
return Value((({ Value t231032 = ({ Value t231029 = get(e_91992, NM(300), SITE(146162)); add(t231029, get(e_91992, NM(3535), SITE(146163))); }); (num(t231032) * num(({ const Value t231030 = e_91992; ({ const Value t231031[] = {TX(3220), TX(7879), TX(175)}; invoke(t231030, NM(6), SITE(146164), t231031, uint32_t(3)); }); }))); }) * 0.9));
}
// function 139465
Value w16119(const Call& c) { (void)c;     Value e_91995 = c[0]; 
return Value((({ Value t231048 = ({ const Value t231044 = e_91995; ({ const Value t231045[] = {TX(175), TX(40), TX(3220), TX(192)}; invoke(t231044, NM(6), SITE(146174), t231045, uint32_t(4)); }); }); (num(t231048) * ({ double t231047 = ({ double t231046 = (0.9 * num(get(e_91995, NM(231), SITE(146175)))); (t231046 + (0.7 * num(get(e_91995, NM(3535), SITE(146176))))); }); (t231047 + (0.25 * num(get(e_91995, NM(300), SITE(146177))))); })); }) * 0.8));
}
// function 139474
Value w16126(const Call& c) { (void)c;     Value e_92002 = c[0]; 
return Value((({ Value t231098 = ({ Value t231095 = ({ const Value t231091 = e_92002; ({ const Value t231092[] = {TX(192), TX(47)}; invoke(t231091, NM(6), SITE(146200), t231092, uint32_t(2)); }); }); add(t231095, Value((0.45 * num(({ const Value t231093 = e_92002; ({ const Value t231094[] = {TX(1744), TX(3220)}; invoke(t231093, NM(6), SITE(146201), t231094, uint32_t(2)); }); }))))); }); (num(t231098) * num(({ const Value t231096 = e_92002; ({ const Value t231097[] = {Value(6.0), Value(14.0)}; invoke(t231096, NM(357), SITE(146202), t231097, uint32_t(2)); }); }))); }) * 1.1));
}
// constructor 139518
Value w16179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_92056 = c[0]; Value t231474 = c[1]; if (t231474.undef()) t231474 = Value(object()); const Value t231475 = t231474; needObject(t231475); Value t231476 = get(t231475, NM(1252), SITE(146413)); if (t231476.undef()) t231476 = get(global(NM(39), SITE(146414)), NM(1252), SITE(146415)); Value random_92057 = t231476; Value t231477 = get(t231475, NM(1862), SITE(146416)); if (t231477.undef()) t231477 = null; Value log_92058 = t231477; 
(void)({ const Value t231478 = host4_92056; set(self, NM(94), t231478, SITE(146417)); t231478; });
(void)({ const Value t231479 = random_92057; set(self, NM(1251), t231479, SITE(146418)); t231479; });
(void)({ const Value t231480 = log_92058; set(self, NM(1862), t231480, SITE(146419)); t231480; });
(void)({ const Value t231481 = self; invoke(t231481, NM(161), SITE(146420), nullptr, uint32_t(0)); });
return self;
}
// function 142529
Value w16527(const Call& c) { (void)c;     Value q2_93442 = c[0]; Value n3_93443 = c[1]; 
return listed({Value((num(n3_93443) * 100.0)), q2_93442});
}
// function 142529
Value w16528(const Call& c) { (void)c;     Value q2_93444 = c[0]; 
return Value((({ Value t236203 = element(q2_93444, 1.0); !equal(t236203, ({ 0.0; undefined; })); }) && less(element(q2_93444, 0.0), Value(300.0), 1)));
}
// function 142776
Value w16542(const Call& c) { (void)c;   const Value x_93511 = c.fn->held_()[0]; const Value a3_93541 = c.fn->held_()[1]; const double y2_93542 = num(c.fn->held_()[2]); const Value k_93513 = c.fn->held_()[3]; const double shake_93520 = num(c.fn->held_()[4]);   
(void)({ const Value t236483 = x_93511; invoke(t236483, NM(141), SITE(150974), nullptr, uint32_t(0)); });
(void)({ const Value t236484 = x_93511; ({ const Value t236485[] = {a3_93541, Value((y2_93542 - (0.12 * num(k_93513))))}; invoke(t236484, NM(148), SITE(150975), t236485, uint32_t(2)); }); });
(void)({ const Value t236486 = x_93511; ({ const Value t236487[] = {add(a3_93541, Value(shake_93520)), Value((-9.0))}; invoke(t236486, NM(147), SITE(150976), t236487, uint32_t(2)); }); });
return undefined;
}
// function 143574
Value w16634(const Call& c) { (void)c;     Value q2_94028 = c[0]; 
return lengthOf(get(q2_94028, NM(107), SITE(152170)), SITE(152171));
}
// cut 144721
Value w16744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(906), SITE(153570)))) {
(void)({ const Value t239270 = get(self, NM(854), SITE(153571)); ({ const Value t239271[] = {get(self, NM(906), SITE(153572))}; invoke(t239270, NM(65), SITE(153573), t239271, uint32_t(1)); }); });
}
return undefined;
}
// then 146734
Value w16953(const Call& c) { Globals& G = *now_; (void)c;     Value x_95125 = c[0]; Value k_95126 = c[1]; 
return (equal(k_95126, TX(2467)) ? listed({listed({TX(14162), TX(14432), TX(14433)}), listed({TX(26), TX(14434)})}) : (equal(k_95126, TX(8209)) ? listed({listed({TX(2786), TX(14435), TX(2367)}), listed({TX(26), TX(14436)})}) : listed({listed({TX(26), TX(14437)}), listed({TX(14162), TX(14438), TX(14439)}), listed({TX(2787), TX(14440), TX(14441)}), listed({TX(1383), TX(2873)}), listed({TX(26), TX(14442)}), listed({TX(26), TX(14443)}), listed({TX(26), TX(14444)}), listed({TX(26), glue({({ const Value t240917[] = {G.FOOT_4375}; call(G.cap2_4377, undefined, t240917, uint32_t(1)); }), TX(14445)})})})));
}
// lines 146905
Value w17011(const Call& c) { (void)c;      
return listed({listed({TX(2438), TX(14636), TX(150)}), listed({TX(26), TX(14637)}), listed({TX(2438), TX(14638), TX(150)})});
}
// ask 147015
Value w17041(const Call& c) { (void)c;     Value x_95208 = c[0]; 
return (truthy(get(get(x_95208, NM(166), SITE(155451)), NM(1711), SITE(155452))) ? listed({TX(14786), listed({listed({TX(198), TX(14787), TX(14788)}), listed({TX(2769), TX(14789), TX(14790)})})}) : null);
}
// function 147328
Value w17125(const Call& c) { (void)c;     Value x_95296 = c[0]; 
return Value(equal(get(get(get(x_95296, NM(64), SITE(155633)), NM(1934), SITE(155634)), NM(65), SITE(155635)), TX(2868)));
}
// function 147918
Value w17218(const Call& c) { (void)c;     Value l_95463 = c[0]; 
return get(l_95463, NM(2002), SITE(155822));
}
// function 148025
Value w17240(const Call& c) { (void)c;     Value h4_95515 = c[0]; 
return ({ const bool t241382 = less(get(h4_95515, NM(97), SITE(155878)), Value(0.0), 1); !t241382 ? Value(t241382) : get(h4_95515, NM(18), SITE(155879)); });
}
// advert 148049
Value w17254(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95530 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t241425[] = {car3_95530}; call(G.told3_4525, undefined, t241425, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t241426[] = {car3_95530}; call(G.told3_4525, undefined, t241426, uint32_t(1)); })))))});
}
// text 148448
Value w17325(const Call& c) { (void)c;      
return TX(15147);
}
// title 148455
Value w17350(const Call& c) { (void)c;      
return TX(15161);
}
// function 148455
Value w17352(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95629 = c.fn->held_()[0];  Value c2_95630 = c[0]; 
return ({ const Value t241627 = ({ const Value t241624[] = {s2_95629, c2_95630}; call(G.fit_4559, undefined, t241624, uint32_t(2)); }); !truthy(t241627) ? t241627 : ({ const Value t241625 = get(c2_95630, NM(1861), SITE(156070)); ({ const Value t241626[] = {Value(function(w17353, "", 1, {}, 2))}; invoke(t241625, NM(8), SITE(156071), t241626, uint32_t(1)); }); }); });
}
// function 149086
Value w17437(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95844 = c.fn->held_()[0];  Value c3_95857 = c[0]; 
return ({ const Value t242640 = ({ const Value t242639[] = {s2_95844, c3_95857}; call(G.fit_4559, undefined, t242639, uint32_t(2)); }); !truthy(t242640) ? t242640 : Value((f4795(c3_95857) > 1200.0)); });
}
// f3 150018
Value f17506(Value v_96010, Value s2_96006, Value e_96007) { Globals& G = *now_; 
return ({ const Value t242979[] = {Value(Jround(({ double t242984 = ({ Value t242983 = ({ const Value t242980[] = {s2_96006, ({ const Value t242981 = v_96010; truthy(t242981) ? t242981 : Value(0.0); })}; call(G.pays_4619, undefined, t242980, uint32_t(2)); }); (num(t242983) * num(({ const Value t242982 = get(e_96007, NM(14), SITE(157119)); truthy(t242982) ? t242982 : Value(1.0); }))); }); (t242984 * (truthy(get(e_96007, NM(1868), SITE(157120))) ? G.CLUTCHPAY_4444 : 1.0)); })))}; call(G.money_4401, undefined, t242979, uint32_t(1)); });
}
// function 150547
Value w17586(const Call& c) { Globals& G = *now_; (void)c;     const Value t243695 = listOf(c[0]); Value n3_96180 = element(t243695, 0.0); Value v_96181 = element(t243695, 1.0); 
return listed({({ const Value t243696[] = {n3_96180}; call(G.cap3_4465, undefined, t243696, uint32_t(1)); }), ({ const Value t243697[] = {v_96181}; call(G.money_4401, undefined, t243697, uint32_t(1)); })});
}
// function 150585
Value w17622(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value x_96238 = c[0]; 
return ({ const Value t244028[] = {get(element(G.GEAR_4504, x_96238), NM(18), SITE(158226)), listed({TX(2599), x_96238, get(c2_96192, NM(1), SITE(158227))}), made(SHAPE(2441), {get(element(G.GEAR_4504, x_96238), NM(457), SITE(158228)), glue({TX(15484), get(element(G.GEAR_4504, x_96238), NM(2005), SITE(158229)), TX(2700)})})}; call(G.ch_4625, undefined, t244028, uint32_t(3)); });
}
// function 150608
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value f3_96276 = c[0]; 
return get(element(G.FAULTS_4428, f3_96276), NM(110), SITE(158412));
}
// known 150665
Value w17669(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96324 = c[0]; 
return ({ const Value t244308 = G.TALE_4633; ({ const Value t244309[] = {s2_96324}; invoke(t244308, NM(1824), SITE(158529), t244309, uint32_t(1)); }); });
}
// function 151552
Value w17756(const Call& c) { (void)c;   const Value c2_96519 = c.fn->held_()[0];  Value p_96520 = c[0]; 
return ({ Value t244873 = get(c2_96519, NM(64), SITE(159288)); f5025(p_96520, Value(1.3), Value(0.95), t244873, get(c2_96519, NM(104), SITE(159289)), TX(2748)); });
}
// function 151604
Value w17773(const Call& c) { (void)c;   const Value c2_96556 = c.fn->held_()[0];  Value p_96557 = c[0]; 
double u_96558 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_96556, NM(104), SITE(159378))) / 17.0)) * 1.9))));
(void)({ const Value t244961 = p_96557; ({ const Value t244962[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_96556, NM(64), SITE(159379)), NM(2286), SITE(159380)), Value(false)) ? TX(15863) : TX(6784)), Value(0.0)}; invoke(t244961, NM(108), SITE(159381), t244962, uint32_t(6)); }); });
(void)({ const Value t244963 = p_96557; ({ const Value t244964[] = {listed({listed({Value((0.18 + (0.06 * u_96558))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_96558))), Value(0.143)})}), TX(1611), Value(0.006)}; invoke(t244963, NM(168), SITE(159382), t244964, uint32_t(3)); }); });
if (!equal(get(get(c2_96556, NM(64), SITE(159383)), NM(2286), SITE(159384)), Value(false))) {
{
double f3_96559 = Jmod((num(get(c2_96556, NM(104), SITE(159385))) * 0.8), 1.0);
(void)({ const Value t244965 = p_96557; ({ const Value t244966[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_96559 * 0.1))), Value(1.9), Value(2.7), glue({TX(15864), Value((0.5 * (1.0 - f3_96559))), TX(76)}), Value(0.008)}; invoke(t244965, NM(158), SITE(159386), t244966, uint32_t(7)); }); });
}
}
return undefined;
}
// state 152266
Value w17893(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4759;
}
// lidAt 153126
Value w17992(const Call& c) { (void)c;     Value shop2_97097 = c[0]; Value x_97098 = c[1]; 
Value L3_97099 = get(get(get(shop2_97097, NM(912), SITE(160500)), NM(1128), SITE(160501)), NM(832), SITE(160502)); Value q2_97100 = ({ const Value t246321 = L3_97099; !truthy(t246321) ? t246321 : (truthy(get(get(shop2_97097, NM(404), SITE(160505)), NM(530), SITE(160506))) ? get(L3_97099, NM(755), SITE(160503)) : get(L3_97099, NM(1261), SITE(160504))); });
Value y_97101 = Value(0.0); double r_97102 = 0.0;
if (truthy(q2_97100)) {
{ double n3_97103 = 1.0;
for (; ({ double t246323 = n3_97103; less(Value(t246323), lengthOf(q2_97100, SITE(160507)), 0); }); (n3_97103 = (n3_97103 + 1.0))) {
{
const Value t246324 = listOf(element(q2_97100, (n3_97103 - 1.0))); Value a2_97104 = element(t246324, 0.0); Value b_97105 = element(t246324, 1.0); const Value t246325 = listOf(element(q2_97100, n3_97103)); Value c2_97106 = element(t246325, 0.0); Value d_97107 = element(t246325, 1.0);
if ((((std::fabs((num(c2_97106) - num(a2_97104))) > 0.01) && less(x_97098, Value(Jmin(num(a2_97104), num(c2_97106))), 3)) && less(x_97098, Value(Jmax(num(a2_97104), num(c2_97106))), 2))) {
{
Value v_97108 = add(b_97105, Value(({ double t246327 = ({ double t246326 = (num(d_97107) - num(b_97105)); (t246326 * (num(x_97098) - num(a2_97104))); }); (t246327 / (num(c2_97106) - num(a2_97104))); })));
if (less(v_97108, y_97101, 1)) {
{
(void)(y_97101 = v_97108);
(void)(r_97102 = std::atan(({ double t246328 = (num(d_97107) - num(b_97105)); (t246328 / (num(c2_97106) - num(a2_97104))); })));
}
}
}
}
}
} }
}
return (less(y_97101, Value(0.3), 1) ? listed({y_97101, Value(r_97102)}) : null);
}
// at 153350
Value w18026(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97195 = c.fn->held_()[0]; const Value t0_97196 = c.fn->held_()[1]; const Value P14_97194 = c.fn->held_()[2];  Value t_97197 = c[0]; 
return made(SHAPE(2488), {({ const Value t246532 = w_97195; ({ const Value t246533[] = {t_97197}; invoke(t246532, NM(6), SITE(160669), t246533, uint32_t(1)); }); }), made(SHAPE(2483), {({ const Value t246536 = ({ const Value t246534[] = {t_97197, Value(0.4), Value(4.4)}; call(G.on4_4714, undefined, t246534, uint32_t(3)); }); truthy(t246536) ? t246536 : ({ const Value t246535[] = {t_97197, add(t0_97196, Value(2.8)), add(t0_97196, Value(4.2))}; call(G.on4_4714, undefined, t246535, uint32_t(3)); }); })}), (truthy(({ const Value t246537[] = {t_97197, t0_97196, add(t0_97196, Value(2.6))}; call(G.on4_4714, undefined, t246537, uint32_t(3)); })) ? listed({Value(function(w18027, "", 1, {P14_97194}, 2))}) : Value(array()))});
}
// function 153446
Value w18058(const Call& c) { (void)c;      
return Value(1.0);
}
// key5 153552
Value w18113(const Call& c) { (void)c;     Value s2_97281 = c[0]; 
return ({ const Value t246788 = listed({TX(2642), Value(Jround((num(({ const Value t246787 = get(s2_97281, NM(82), SITE(160847)); !t246787.none() ? t246787 : Value(14.0); })) * 3.0))), get(s2_97281, NM(468), SITE(160848)), get(s2_97281, NM(1330), SITE(160849)), get(s2_97281, NM(26), SITE(160850))}); invoke(t246788, NM(42), SITE(160851), nullptr, uint32_t(0)); });
}
// function 154137
Value w18164(const Call& c) { (void)c;   const Value p_97417 = c.fn->held_()[0];  Value q2_97423 = c[0]; Value n3_97424 = c[1]; 
(void)({ const Value t247197 = p_97417; ({ const Value t247198[] = {q2_97423, Value(0.14), Value((0.735 - (num(n3_97424) * 0.05))), Value(0.036), TX(4101), TX(35)}; invoke(t247197, NM(104), SITE(161197), t247198, uint32_t(6)); }); });
return undefined;
}
// function 154696
Value w18219(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97557 = c[0]; 
double u_97558 = Jmod((num(get(c2_97557, NM(104), SITE(161455))) * 0.13), 1.0); Value a2_97559 = ({ const Value t247604[] = {Value((num(get(get(c2_97557, NM(614), SITE(161456)), NM(37), SITE(161457))) - 0.1)), add(get(get(c2_97557, NM(614), SITE(161458)), NM(37), SITE(161459)), Value(0.9)), Value(((u_97558 < 0.7) ? (u_97558 / 0.7) : 1.0))}; call(G.mix24_4798, undefined, t247604, uint32_t(3)); });
if ((!equal(get(get(c2_97557, NM(64), SITE(161460)), NM(1330), SITE(161461)), TX(3916)) && !equal(get(get(c2_97557, NM(64), SITE(161462)), NM(1330), SITE(161463)), TX(3919)))) {
return undefined;
}
(void)({ const Value t247605 = get(c2_97557, NM(584), SITE(161464)); ({ const Value t247606[] = {({ const Value t247607 = c2_97557; ({ const Value t247608[] = {a2_97559}; invoke(t247607, NM(90), SITE(161465), t247608, uint32_t(1)); }); }), Value(({ Value t247610 = get(get(c2_97557, NM(2150), SITE(161466)), NM(33), SITE(161467)); (num(t247610) - ({ double t247609 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_97557, NM(104), SITE(161468))) * 2.0)))) * ((u_97558 < 0.7) ? 1.0 : 0.0))); (t247609 * num(get(get(c2_97557, NM(2150), SITE(161469)), NM(117), SITE(161470)))); })); })), Value(function(w18220, "", 1, {c2_97557, Value(u_97558)}, 2))}; invoke(t247605, NM(6), SITE(161471), t247606, uint32_t(3)); }); });
return undefined;
}
// at 154836
Value w18235(const Call& c) { (void)c;   const Value a2_97598 = c.fn->held_()[0];  Value t_97600 = c[0]; 
Value q2_97601 = ({ const Value t247712 = a2_97598; ({ const Value t247713[] = {t_97600}; invoke(t247712, NM(6), SITE(161570), t247713, uint32_t(1)); }); });
return ({ Obj* t247714 = object(2); copyInto(t247714, q2_97601); t247714->put(NM(513), ({ Arr* t247715 = array(1); spread(t247715, ({ const Value t247716 = get(q2_97601, NM(513), SITE(161571)); truthy(t247716) ? t247716 : Value(array()); })); Value{t247715}; })); Value{t247714}; });
}
// function 154909
Value w18253(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97649 = c[0]; 
const Value t247869 = c2_97649; needObject(t247869); Value P14_97650 = get(t247869, NM(614), SITE(161670)); Value G15_97651 = get(t247869, NM(404), SITE(161671)); Value x_97652 = add(get(P14_97650, NM(168), SITE(161672)), Value(0.16)); Value w_97653 = ({ const Value t247870[] = {TX(2781), get(P14_97650, NM(426), SITE(161673))}; construct(G.Way2_4691, t247870, uint32_t(2)); });
(void)({ const Value t247873 = ({ const Value t247871 = w_97653; ({ const Value t247872[] = {Value((num(x_97652) - 0.4)), Value(1.0)}; invoke(t247871, NM(900), SITE(161674), t247872, uint32_t(2)); }); }); ({ const Value t247874[] = {Value(1.0)}; invoke(t247873, NM(625), SITE(161675), t247874, uint32_t(1)); }); });
Value t0_97654 = get(w_97653, NM(104), SITE(161676));
(void)({ const Value t247881 = ({ const Value t247879 = ({ const Value t247877 = ({ const Value t247875 = w_97653; ({ const Value t247876[] = {TX(857), Value(9.6), made(SHAPE(863), {made(SHAPE(887), {Value(0.04)})})}; invoke(t247875, NM(904), SITE(161677), t247876, uint32_t(3)); }); }); ({ const Value t247878[] = {TX(721), Value(2.0)}; invoke(t247877, NM(904), SITE(161678), t247878, uint32_t(2)); }); }); ({ const Value t247880[] = {get(P14_97650, NM(426), SITE(161679)), Value(1.0)}; invoke(t247879, NM(900), SITE(161680), t247880, uint32_t(2)); }); }); invoke(t247881, NM(65), SITE(161681), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97653, NM(104), SITE(161682)), Value(array()), Value(array()), Value(function(w18254, "at", 1, {w_97653, t0_97654, x_97652}, 2))});
}
// function 155181
Value w18304(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_97737 = c.fn->held_()[0]; const bool truck3_97749 = truthy(c.fn->held_()[1]);  Value p3_97771 = c[0]; 
(void)({ const Value t248253 = p3_97771; ({ const Value t248254[] = {Value(0.0), Value(0.06), Value(0.012), TX(1680)}; invoke(t248253, NM(94), SITE(161894), t248254, uint32_t(4)); }); });
Value D9_97772 = get(get(shop2_97737, NM(529), SITE(161895)), NM(1878), SITE(161896));
if (truck3_97749) {
{
(void)({ const Value t248255 = p3_97771; ({ const Value t248256[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3679), G.INK14_4849, Value(0.01)}; invoke(t248255, NM(108), SITE(161897), t248256, uint32_t(7)); }); });
(void)({ const Value t248257 = p3_97771; ({ const Value t248258[] = {TX(16230), Value(0.0), Value((-0.07)), Value(0.045), TX(16231)}; invoke(t248257, NM(104), SITE(161898), t248258, uint32_t(5)); }); });
}
} else {
if (equal(D9_97772, TX(2555))) {
{
(void)({ const Value t248259 = p3_97771; ({ const Value t248260[] = {TX(16232), TX(16233), G.INK14_4849, Value(0.008)}; invoke(t248259, NM(768), SITE(161899), t248260, uint32_t(4)); }); });
(void)({ const Value t248261 = p3_97771; ({ const Value t248262[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1707), G.INK14_4849, Value(0.02)}; invoke(t248261, NM(108), SITE(161900), t248262, uint32_t(7)); }); });
(void)({ const Value t248263 = p3_97771; ({ const Value t248264[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1707), G.INK14_4849, Value(0.02)}; invoke(t248263, NM(108), SITE(161901), t248264, uint32_t(7)); }); });
}
} else {
if (equal(D9_97772, TX(4250))) {
{
(void)({ const Value t248265 = p3_97771; ({ const Value t248266[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1644), Value(0.014)}; invoke(t248265, NM(168), SITE(161902), t248266, uint32_t(3)); }); });
(void)({ const Value t248267 = p3_97771; ({ const Value t248268[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16234), G.INK14_4849, Value(0.012)}; invoke(t248267, NM(108), SITE(161903), t248268, uint32_t(7)); }); });
(void)({ const Value t248269 = p3_97771; ({ const Value t248270[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1717), G.INK14_4849, Value(0.004)}; invoke(t248269, NM(108), SITE(161904), t248270, uint32_t(7)); }); });
(void)({ const Value t248271 = p3_97771; ({ const Value t248272[] = {TX(16235), Value(0.0), Value((-0.238)), Value(0.045), TX(1693)}; invoke(t248271, NM(104), SITE(161905), t248272, uint32_t(5)); }); });
}
} else {
(void)({ const Value t248273[] = {p3_97771}; call(G.shadesOn_4857, undefined, t248273, uint32_t(1)); });
}
}
}
return undefined;
}
// say 157574
Value w18604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_98549 = c[0]; Value t250029 = c[1]; if (t250029.undef()) t250029 = Value(object()); const Value t250030 = t250029; needObject(t250030); Value t250031 = get(t250030, NM(398), SITE(163167)); if (t250031.undef()) t250031 = TX(2785); Value room8_98550 = t250031; Value t250032 = get(t250030, NM(603), SITE(163168)); if (t250032.undef()) t250032 = Value(1.0); Value gain2_98551 = t250032; Value t250033 = get(t250030, NM(720), SITE(163169)); if (t250033.undef()) t250033 = Value(0.0); Value pan3_98552 = t250033; Value t250034 = get(t250030, NM(1368), SITE(163170)); if (t250034.undef()) t250034 = Value(0.0); Value behind6_98553 = t250034; Value as_98554 = get(t250030, NM(2110), SITE(163171)); Value t250035 = get(t250030, NM(837), SITE(163172)); if (t250035.undef()) t250035 = Value(0.0); Value wait_98555 = t250035; 
Value x_98556 = get(self, NM(1942), SITE(163173)); Value k_98557 = ({ const Value t250036 = self; ({ const Value t250037[] = {id_98549, as_98554}; invoke(t250036, NM(3835), SITE(163174), t250037, uint32_t(2)); }); }); Value g_98558 = ({ const Value t250038 = self; invoke(t250038, NM(603), SITE(163175), nullptr, uint32_t(0)); });
(void)({ const Value t250039 = null; set(self, NM(1625), t250039, SITE(163176)); t250039; });
if (truthy(({ const Value t250057 = ({ const Value t250045 = ({ const Value t250044 = ({ const Value t250043 = ({ const Value t250040 = x_98556; !truthy(t250040) ? t250040 : g_98558; }); !truthy(t250043) ? t250043 : Value(!truthy(({ const Value t250041 = self; ({ const Value t250042[] = {k_98557}; invoke(t250041, NM(10), SITE(163177), t250042, uint32_t(1)); }); }))); }); !truthy(t250044) ? t250044 : get(self, NM(2596), SITE(163178)); }); !truthy(t250045) ? t250045 : Value(!truthy(get(self, NM(41), SITE(163179)))); }); truthy(t250057) ? t250057 : ({ const Value t250056 = ({ const Value t250053 = ({ const Value t250050 = ({ const Value t250049 = ({ Value t250047; t250047 = element(({ const Value t250048 = get(self, NM(41), SITE(163180)); if (t250048.none()) goto L250046; get(t250048, NM(3448), SITE(163181)); }), k_98557); L250046: t250047; }); !truthy(t250049) ? t250049 : x_98556; }); !truthy(t250050) ? t250050 : g_98558; }); !truthy(t250053) ? t250053 : Value(!truthy(({ const Value t250051 = self; ({ const Value t250052[] = {k_98557}; invoke(t250051, NM(10), SITE(163182), t250052, uint32_t(1)); }); }))); }); !truthy(t250056) ? t250056 : Value(({ Value t250055 = get(self, NM(1538), SITE(163183)); less(t250055, ({ const Value t250054 = global(NM(491), SITE(163184)); invoke(t250054, NM(921), SITE(163185), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_98559 = ({ Value t250059 = ({ const Value t250058 = global(NM(491), SITE(163186)); invoke(t250058, NM(921), SITE(163187), nullptr, uint32_t(0)); }); add(t250059, Value((num(wait_98555) * 1000.0))); });
(void)({ const Value t250060 = made(SHAPE(2557), {id_98549, made(SHAPE(2558), {room8_98550, gain2_98551, pan3_98552, behind6_98553, as_98554}), at14_98559, add(at14_98559, Value(2000.0))}); set(self, NM(1625), t250060, SITE(163188)); t250060; });
Value p_98560 = ({ Value t250062; t250062 = element(element(({ const Value t250063 = get(self, NM(41), SITE(163189)); if (t250063.none()) goto L250061; get(t250063, NM(3448), SITE(163190)); }), k_98557), 5.0); L250061: t250062; });
if ((!looseEqual(p_98560, null) && !truthy(element(get(self, NM(905), SITE(163191)), p_98560)))) {
(void)({ const Value t250064 = self; ({ const Value t250065[] = {x_98556, listed({element(get(get(self, NM(41), SITE(163192)), NM(891), SITE(163193)), p_98560)})}; invoke(t250064, NM(544), SITE(163194), t250065, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_98556) || !equal(get(x_98556, NM(499), SITE(163195)), TX(13785))) || !truthy(g_98558)) || !less(gain2_98551, Value(0.0), 1)) || !truthy(({ const Value t250066 = self; ({ const Value t250067[] = {k_98557}; invoke(t250066, NM(10), SITE(163196), t250067, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t250069 = listOf(element(get(get(self, NM(41), SITE(163197)), NM(3448), SITE(163198)), k_98557)); Value at14_98561 = element(t250069, 0.0); Value len_98562 = element(t250069, 1.0); Value t250070 = element(t250069, 5.0); if (t250070.undef()) t250070 = Value(0.0); Value part_98563 = t250070; Value P14_98564 = element(get(self, NM(3834), SITE(163199)), part_98563); Value b_98565 = ({ const Value t250071 = x_98556; ({ const Value t250072[] = {get(P14_98564, NM(3834), SITE(163200)), at14_98561, len_98562}; invoke(t250071, NM(3078), SITE(163201), t250072, uint32_t(3)); }); });
if (!truthy(b_98565)) {
return Value(0.0);
}
Value who4_98566 = ({ const Value t250073 = element(element(get(get(self, NM(41), SITE(163202)), NM(3448), SITE(163203)), k_98557), 6.0); truthy(t250073) ? t250073 : element(id_98549, 0.0); });
(void)({ const Value t250074 = self; ({ const Value t250075[] = {who4_98566}; invoke(t250074, NM(2332), SITE(163204), t250075, uint32_t(1)); }); });
Value s2_98567 = ({ const Value t250076 = x_98556; invoke(t250076, NM(3519), SITE(163205), nullptr, uint32_t(0)); }); Value v_98568 = ({ const Value t250077 = x_98556; invoke(t250077, NM(3514), SITE(163206), nullptr, uint32_t(0)); });
(void)({ const Value t250078 = b_98565; set(s2_98567, NM(1644), t250078, SITE(163207)); t250078; });
(void)({ Value t250083 = get(v_98568, NM(603), SITE(163208)); ({ const double t250082 = ({ Value t250081 = ({ const Value t250079[] = {gain2_98551, Value(0.0), Value(2.0)}; call(G.lim7_4948, undefined, t250079, uint32_t(3)); }); (num(t250081) * (1.0 - (0.35 * num(({ const Value t250080[] = {behind6_98553, Value(0.0), Value(1.0)}; call(G.lim7_4948, undefined, t250080, uint32_t(3)); }))))); }); set(t250083, NM(475), Value(t250082), SITE(163209)); t250082; }); });
Value e_98569 = s2_98567;
if (less(behind6_98553, Value(0.0), 1)) {
{
Value l_98572 = ({ const Value t250084 = x_98556; invoke(t250084, NM(3515), SITE(163210), nullptr, uint32_t(0)); });
(void)({ const Value t250085 = TX(13783); set(l_98572, NM(68), t250085, SITE(163211)); t250085; });
(void)({ Value t250088 = get(l_98572, NM(3516), SITE(163212)); ({ const double t250087 = ((7000.0 * (1.0 - num(({ const Value t250086[] = {behind6_98553, Value(0.0), Value(1.0)}; call(G.lim7_4948, undefined, t250086, uint32_t(3)); })))) + 1300.0); set(t250088, NM(475), Value(t250087), SITE(163213)); t250087; }); });
(void)({ const Value t250089 = s2_98567; ({ const Value t250090[] = {l_98572}; invoke(t250089, NM(3506), SITE(163214), t250090, uint32_t(1)); }); });
(void)(e_98569 = l_98572);
}
}
for (Walk t250091(listed({listed({TX(16373), Value(220.0), element(({ const Value t250093[] = {room8_98550}; call(G.tone2_4954, undefined, t250093, uint32_t(1)); }), 0.0)}), listed({TX(16374), Value(2600.0), element(({ const Value t250094[] = {room8_98550}; call(G.tone2_4954, undefined, t250094, uint32_t(1)); }), 1.0)})})); t250091.next();) { const Value t250092 = listOf(t250091.now()); Value type_98573 = element(t250092, 0.0); Value f3_98574 = element(t250092, 1.0); Value db5_98575 = element(t250092, 2.0);
if (truthy(get(x_98556, NM(3515), SITE(163215)))) {
{
Value l_98576 = ({ const Value t250095 = x_98556; invoke(t250095, NM(3515), SITE(163216), nullptr, uint32_t(0)); });
(void)({ const Value t250096 = type_98573; set(l_98576, NM(68), t250096, SITE(163217)); t250096; });
(void)({ const Value t250097 = f3_98574; set(get(l_98576, NM(3516), SITE(163218)), NM(475), t250097, SITE(163219)); t250097; });
if (truthy(get(l_98576, NM(603), SITE(163220)))) {
{
(void)({ const Value t250098 = db5_98575; set(get(l_98576, NM(603), SITE(163221)), NM(475), t250098, SITE(163222)); t250098; });
if (equal(type_98573, TX(16374))) {
(void)({ const Value t250099 = self; ({ const Value t250100[] = {get(l_98576, NM(603), SITE(163223)), db5_98575, add(get(x_98556, NM(3496), SITE(163224)), Value(Jmax(0.0, num(wait_98555)))), len_98562}; invoke(t250099, NM(341), SITE(163225), t250100, uint32_t(4)); }); });
}
}
}
(void)({ const Value t250101 = e_98569; ({ const Value t250102[] = {l_98576}; invoke(t250101, NM(3506), SITE(163226), t250102, uint32_t(1)); }); });
(void)(e_98569 = l_98576);
}
}
}
(void)({ const Value t250103 = e_98569; ({ const Value t250104[] = {v_98568}; invoke(t250103, NM(3506), SITE(163227), t250104, uint32_t(1)); }); });
Value to_98570 = ({ const Value t250105 = self; ({ const Value t250106[] = {room8_98550}; invoke(t250105, NM(398), SITE(163228), t250106, uint32_t(1)); }); });
if (truthy(get(x_98556, NM(3524), SITE(163229)))) {
{
Value p_98577 = ({ const Value t250107 = x_98556; invoke(t250107, NM(3524), SITE(163230), nullptr, uint32_t(0)); });
(void)({ Value t250110 = get(p_98577, NM(720), SITE(163231)); ({ const double t250109 = (num(({ const Value t250108[] = {pan3_98552, Value((-1.0)), Value(1.0)}; call(G.lim7_4948, undefined, t250108, uint32_t(3)); })) * 0.7); set(t250110, NM(475), Value(t250109), SITE(163232)); t250109; }); });
(void)({ const Value t250111 = v_98568; ({ const Value t250112[] = {p_98577}; invoke(t250111, NM(3506), SITE(163233), t250112, uint32_t(1)); }); });
(void)({ const Value t250113 = p_98577; ({ const Value t250114[] = {get(self, NM(562), SITE(163234))}; invoke(t250113, NM(3506), SITE(163235), t250114, uint32_t(1)); }); });
}
} else {
(void)({ const Value t250115 = v_98568; ({ const Value t250116[] = {get(self, NM(562), SITE(163236))}; invoke(t250115, NM(3506), SITE(163237), t250116, uint32_t(1)); }); });
}
(void)({ const Value t250117 = v_98568; ({ const Value t250118[] = {to_98570}; invoke(t250117, NM(3506), SITE(163238), t250118, uint32_t(1)); }); });
Value q2_98571 = made(SHAPE(2559), {s2_98567, v_98568});
(void)({ const Value t250119 = get(self, NM(81), SITE(163239)); ({ const Value t250120[] = {who4_98566, q2_98571}; invoke(t250119, NM(162), SITE(163240), t250120, uint32_t(2)); }); });
(void)({ const Value t250121 = Value(function(w18605, "", 0, {who4_98566, q2_98571, v_98568, self}, 2)); set(s2_98567, NM(3526), t250121, SITE(163241)); t250121; });
(void)({ const Value t250122 = s2_98567; ({ const Value t250123[] = {(less(wait_98555, Value(0.0), 1) ? add(get(x_98556, NM(3496), SITE(163242)), wait_98555) : Value(0.0))}; invoke(t250122, NM(914), SITE(163243), t250123, uint32_t(1)); }); });
return len_98562;
}
 catch (Thrown& t250068) { (void)t250068; Value e_98578 = t250068.v;
(void)({ const Value t250124 = global(NM(2228), SITE(163244)); ({ const Value t250125[] = {TX(13910), id_98549, e_98578}; invoke(t250124, NM(58), SITE(163245), t250125, uint32_t(3)); }); });
return Value(0.0);
} }
}
// silence 158106
Value w18657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t250638(({ Arr* t250639 = array(1); spread(t250639, get(self, NM(1342), SITE(163736))); Value{t250639}; })); t250638.next();) { Value v_98727 = t250638.now();
(void)({ const Value t250640 = self; ({ const Value t250641[] = {v_98727, Value(0.05)}; invoke(t250640, NM(895), SITE(163737), t250641, uint32_t(2)); }); });
}
(void)({ const Value t250642 = Value(object()); set(self, NM(1427), t250642, SITE(163738)); t250642; });
return undefined;
}
// draw 158480
Value w18720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_98881 = ({ Value t251369; t251369 = ({ const Value t251370 = get(self, NM(64), SITE(164493)); if (t251370.none()) goto L251368; invoke(t251370, NM(1170), SITE(164494), nullptr, uint32_t(0)); }); L251368: t251369; });
if ((!truthy(x_98881) || !truthy(get(self, NM(398), SITE(164495))))) {
return undefined;
}
(void)({ const Value t251371 = self; ({ const Value t251372[] = {x_98881, get(get(self, NM(64), SITE(164496)), NM(30), SITE(164497)), get(get(self, NM(64), SITE(164498)), NM(167), SITE(164499)), get(get(self, NM(64), SITE(164500)), NM(768), SITE(164501))}; invoke(t251371, NM(237), SITE(164502), t251372, uint32_t(4)); }); });
return undefined;
}
// function 158592
Value w18741(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_98897 = c.fn->held_()[0];  Value p2_98962 = c[0]; 
return f5116(p2_98962, get(self, NM(104), SITE(164785)), s2_98897);
}
// function 158693
Value w18752(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_99020 = num(c.fn->held_()[0]);  Value p3_99023 = c[0]; 
(void)({ const Value t251802 = p3_99023; ({ const Value t251803[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_99020))}), listed({Value(0.02), Value((std::fabs(w_99020) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_99020) - 0.04))})}), ({ const Value t251807 = ({ Value t251805; t251805 = ({ const Value t251806 = get(get(get(self, NM(912), SITE(164927)), NM(1128), SITE(164928)), NM(70), SITE(164929)); if (t251806.none()) goto L251804; get(t251806, NM(1912), SITE(164930)); }); L251804: t251805; }); truthy(t251807) ? t251807 : TX(3867); })}; invoke(t251802, NM(584), SITE(164931), t251803, uint32_t(2)); }); });
return undefined;
}
// constructor 158778
Value w18770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_99073 = c[0]; 
(void)({ const Value t251913 = app_99073; set(self, NM(3402), t251913, SITE(165019)); t251913; });
Value box10_99074 = ({ const Value t251916 = ({ const Value t251914 = global(NM(31), SITE(165020)); ({ const Value t251915[] = {TX(16421)}; invoke(t251914, NM(604), SITE(165021), t251915, uint32_t(1)); }); }); set(self, NM(212), t251916, SITE(165022)); t251916; });
(void)({ const Value t251917 = TX(16422); set(box10_99074, NM(2302), t251917, SITE(165023)); t251917; });
(void)({ const Value t251918 = TX(16423); set(box10_99074, NM(2306), t251918, SITE(165024)); t251918; });
(void)({ const Value t251921 = ({ const Value t251919 = box10_99074; ({ const Value t251920[] = {TX(13630)}; invoke(t251919, NM(2324), SITE(165025), t251920, uint32_t(1)); }); }); set(self, NM(3865), t251921, SITE(165026)); t251921; });
(void)({ const Value t251924 = ({ const Value t251922 = box10_99074; ({ const Value t251923[] = {TX(2381)}; invoke(t251922, NM(2324), SITE(165027), t251923, uint32_t(1)); }); }); set(self, NM(2038), t251924, SITE(165028)); t251924; });
(void)({ const Value t251927 = ({ const Value t251925 = box10_99074; ({ const Value t251926[] = {TX(310)}; invoke(t251925, NM(2324), SITE(165029), t251926, uint32_t(1)); }); }); set(self, NM(110), t251927, SITE(165030)); t251927; });
Value snd_99075 = ({ const Value t251929 = ({ const Value t251928[] = {get(app_99073, NM(501), SITE(165031))}; construct(G.ShopSound_4972, t251928, uint32_t(1)); }); set(self, NM(884), t251929, SITE(165032)); t251929; });
(void)({ const Value t251931 = ({ const Value t251930[] = {get(self, NM(110), SITE(165033)), made(SHAPE(2586), {Value(function(w18771, "load", 0, {app_99073}, 2)), Value(function(w18772, "save", 1, {app_99073}, 2)), Value(function(w18773, "engineOf", 1, {}, 2)), Value(function(w18774, "sound", 0, {snd_99075}, 2)), Value(function(w18775, "hold", 0, {snd_99075}, 2)), Value(function(w18776, "tick", 1, {snd_99075}, 2))})}; construct(G.Shop_4985, t251930, uint32_t(2)); }); set(self, NM(337), t251931, SITE(165034)); t251931; });
(void)({ Value t251933; t251933 = ({ const Value t251935 = ({ const Value t251934 = get(global(NM(1093), SITE(165035)), NM(31), SITE(165036)); if (t251934.none()) goto L251932; get(t251934, NM(3866), SITE(165037)); }); if (t251935.none()) goto L251932; const Value t251936 = get(t251935, NM(2307), SITE(165038)); if (t251936.none()) goto L251932; ({ const Value t251937[] = {TX(16424), Value(function(w18777, "", 0, {self}, 2))}; call(t251936, t251935, t251937, uint32_t(2)); }); }); L251932: t251933; });
(void)({ Value t251939 = get(self, NM(337), SITE(165039)); ({ const Value t251938 = Value(function(w18778, "", 1, {app_99073, self}, 2)); set(t251939, NM(3848), t251938, SITE(165040)); t251938; }); });
(void)({ Value t251941 = get(get(self, NM(337), SITE(165041)), NM(2135), SITE(165042)); ({ const Value t251940 = Value(function(w18779, "", 0, {app_99073}, 2)); set(t251941, NM(2052), t251940, SITE(165043)); t251940; }); });
(void)({ const Value t251942 = get(self, NM(3865), SITE(165044)); ({ const Value t251943[] = {TX(4264), Value(function(w18780, "", 1, {self}, 2))}; invoke(t251942, NM(2307), SITE(165045), t251943, uint32_t(2)); }); });
return self;
}
// function 159058
Value w18829(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99212 = c[0]; 
(void)({ const Value t252331 = p2_99212; ({ const Value t252332[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t252331, NM(289), SITE(165423), t252332, uint32_t(3)); }); });
(void)({ const Value t252333 = p2_99212; ({ const Value t252334[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(3996)}; invoke(t252333, NM(584), SITE(165424), t252334, uint32_t(2)); }); });
(void)({ const Value t252335 = p2_99212; ({ const Value t252336[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(204), Value(0.012)}; invoke(t252335, NM(158), SITE(165425), t252336, uint32_t(7)); }); });
(void)({ const Value t252337 = p2_99212; ({ const Value t252338[] = {TX(16452), TX(16453), G.INK15_4993, Value(0.008)}; invoke(t252337, NM(768), SITE(165426), t252338, uint32_t(4)); }); });
return undefined;
}
// start 159449
Value w18885(const Call& c) { Globals& G = *now_; (void)c;     Value d_99355 = c[0]; 
return made(SHAPE(2519), {TX(16493), listed({({ const Value t252578[] = {d_99355, made(SHAPE(2598), {get(d_99355, NM(398), SITE(165593)), get(d_99355, NM(426), SITE(165594)), Value(17.0), Value(function(w18886, "play", 1, {d_99355}, 2))})}; call(G.at13_5031, undefined, t252578, uint32_t(2)); }), ({ const Value t252579[] = {d_99355, made(SHAPE(2599), {TX(3221), Value(17.4), Value(0.0), Value(function(w18887, "play", 1, {d_99355}, 2))})}; call(G.at13_5031, undefined, t252579, uint32_t(2)); })})});
}
// who3 159695
Value w18932(const Call& c) { Globals& G = *now_; (void)c;     Value p_99439 = c[0]; Value m3_99440 = c[1]; Value look7_99441 = c[2]; Value T4_99442 = c[3]; 
return ({ const Value t252894[] = {p_99439, get(m3_99440, NM(0), SITE(165867)), ({ const Value t252895 = get(m3_99440, NM(33), SITE(165868)); truthy(t252895) ? t252895 : Value(0.0); }), Value(function(w18933, "", 2, {look7_99441, m3_99440, T4_99442}, 2))}; call(G.px2_5055, undefined, t252894, uint32_t(4)); });
}
// lay 161138
Value w19096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100248 = c[0]; Value z_100249 = c[1]; Value f3_100250 = c[2]; Value t255058 = c[3]; if (t255058.undef()) t255058 = Value(0.0); Value dx_100251 = t255058; Value t255059 = c[4]; if (t255059.undef()) t255059 = Value(0.0); Value dy_100252 = t255059; 
const Value t255060 = self; needObject(t255060); Value x_100253 = get(t255060, NM(0), SITE(167491)); Value L3_100254 = get(t255060, NM(154), SITE(167492)); Value k_100255 = get(L3_100254, NM(117), SITE(167493)); Value cx_100256 = add((equal(Value(kindOf(n3_100248)), TX(1737)) ? element(get(L3_100254, NM(1040), SITE(167494)), n3_100248) : element(n3_100248, 0.0)), dx_100251); Value cy_100257 = add((equal(Value(kindOf(n3_100248)), TX(1737)) ? get(L3_100254, NM(1039), SITE(167495)) : element(n3_100248, 1.0)), dy_100252); double sh3_100258 = ({ double t255063 = ({ double t255062 = ({ double t255061 = G.F5_5105; (t255061 * ((num(get(self, NM(30), SITE(167496))) / 2.0) - num(cx_100256))); }); (t255062 / Jmax(60.0, (num(cy_100257) - num(get(L3_100254, NM(2498), SITE(167497)))))); }); (t255063 * num(get(L3_100254, NM(620), SITE(167498)))); });
(void)({ const Value t255064 = x_100253; invoke(t255064, NM(54), SITE(167499), nullptr, uint32_t(0)); });
(void)({ const Value t255065 = x_100253; ({ const Value t255066[] = {k_100255, Value(0.0), Value((num(k_100255) * sh3_100258)), Value(({ double t255067 = (-num(k_100255)); (t255067 * G.F5_5105); })), cx_100256, Value((num(cy_100257) - ({ double t255068 = (num(z_100249) * num(k_100255)); (t255068 * G.UP2_5106); })))}; invoke(t255065, NM(1478), SITE(167500), t255066, uint32_t(6)); }); });
(void)({ const Value t255070 = ({ const Value t255069 = TX(72); set(x_100253, NM(139), t255069, SITE(167501)); t255069; }); set(x_100253, NM(138), t255070, SITE(167502)); t255070; });
(void)({ const Value t255071[] = {({ const Value t255072[] = {x_100253, k_100255}; construct(G.Pen5_5098, t255072, uint32_t(2)); })}; call(f3_100250, undefined, t255071, uint32_t(1)); });
(void)({ const Value t255073 = x_100253; invoke(t255073, NM(61), SITE(167503), nullptr, uint32_t(0)); });
return undefined;
}
// notes 161214
Value w19110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_100309 = equal(get(self, NM(81), SITE(167578)), TX(2915)); Value t_100310 = (on13_100309 ? get(self, NM(104), SITE(167579)) : Value(0.0)); double FLY_100313 = 0.36; Value L3_100314 = get(self, NM(154), SITE(167580));
double out9_100315 = 0.0; double down5_100316 = 0.0;
if (on13_100309) {
{ double i_100331 = 0.0;
for (; (i_100331 < 50.0); (i_100331 = (i_100331 + 1.0))) {
{
if (less(t_100310, Value((num(f19112(i_100331)) - FLY_100313)), 1)) {
(out9_100315 = (out9_100315 + 1.0));
}
if (less(t_100310, f19112(i_100331), 1)) {
(down5_100316 = (down5_100316 + 1.0));
}
}
} }
}
double full_100317 = (1.0 - ((out9_100315 / 50.0) * 0.86));
Value heap5_100319 = Value(function(w19114, "heap5", 2, {L3_100314, self}, 2));
{ double s2_100343 = 0.0;
for (; (s2_100343 < 5.0); (s2_100343 = (s2_100343 + 1.0))) {
{
Value m3_100344 = ({ const Value t255199[] = {Value(({ double t255200 = down5_100316; (t255200 - (s2_100343 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5101, undefined, t255199, uint32_t(3)); });
if (truthy(m3_100344)) {
(void)({ const Value t255201[] = {Value(s2_100343), m3_100344}; call(heap5_100319, undefined, t255201, uint32_t(2)); });
}
}
} }
double th_100320 = (0.003 + (0.021 * full_100317)); double w_100321 = 0.162; double h4_100322 = 0.108; double rot_100323 = 0.05;
(void)({ const Value t255202 = self; ({ const Value t255203[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t255202, NM(3886), SITE(167581), t255203, uint32_t(6)); }); });
Value face4_100324 = Value(function(w19117, "face4", 2, {Value(w_100321), Value(h4_100322), Value(rot_100323), self}, 2));
{ double z_100350 = 0.0;
for (; (z_100350 < th_100320); (void)(z_100350 = (z_100350 + 0.0022))) {
(void)({ const Value t255205[] = {Value(z_100350), ((z_100350 < 0.001) ? TX(16790) : TX(16791)), ((z_100350 < 0.001) ? Value(1.0) : TX(16792))}; call(face4_100324, undefined, t255205, uint32_t(3)); });
} }
double mouth2_100325 = (num(({ const Value t255206[] = {t_100310, Value(0.25), Value(0.5)}; call(G.st2_5104, undefined, t255206, uint32_t(3)); })) * (on13_100309 ? 1.0 : 0.0));
if (((mouth2_100325 > 0.01) && (out9_100315 < 50.0))) {
(void)({ const Value t255207 = self; ({ const Value t255208[] = {Value(1.0), Value((th_100320 * 0.6)), Value(function(w19120, "", 1, {Value(h4_100322), Value(mouth2_100325), Value(rot_100323), self}, 2))}; invoke(t255207, NM(1175), SITE(167582), t255208, uint32_t(3)); }); });
}
(void)({ const Value t255209[] = {Value(th_100320), TX(16793)}; call(face4_100324, undefined, t255209, uint32_t(2)); });
(void)({ const Value t255210 = self; ({ const Value t255211[] = {Value(1.0), Value(th_100320), Value(function(w19123, "", 1, {Value(w_100321), Value(h4_100322), Value(mouth2_100325), Value(rot_100323)}, 2))}; invoke(t255210, NM(1175), SITE(167583), t255211, uint32_t(3)); }); });
Value b_100326 = (on13_100309 ? ({ const Value t255212[] = {t_100310, Value(0.06), Value(0.3)}; call(G.st2_5104, undefined, t255212, uint32_t(3)); }) : Value(0.0));
if (less(b_100326, Value(1.0), 0)) {
{ Box* z_100356 = box(Value(0.0));
for (bool t255213 = false;; t255213 = true) { if (t255213) { z_100356 = box(z_100356->v); (void)(z_100356->v = add(z_100356->v, Value(0.004)));
 } if (!less(z_100356->v, Value((th_100320 + 0.001)), 2)) break;
(void)({ const Value t255214 = self; ({ const Value t255215[] = {Value(1.0), z_100356->v, Value(function(w19125, "", 1, {b_100326, Value(h4_100322), Value(reinterpret_cast<uint64_t>(z_100356), 0), Value(th_100320), Value(rot_100323)}, 2))}; invoke(t255214, NM(1175), SITE(167584), t255215, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t255216 = self; ({ const Value t255217[] = {Value(1.0), Value(0.001), Value(function(w19127, "", 1, {Value(w_100321)}, 2))}; invoke(t255216, NM(1175), SITE(167585), t255217, uint32_t(3)); }); });
}
if (on13_100309) {
{ Box* i_100361 = box(Value(0.0));
for (bool t255218 = false;; t255218 = true) { if (t255218) { i_100361 = box(i_100361->v); (i_100361->v = Value((num(i_100361->v) + 1.0)));
 } if (!less(i_100361->v, Value(50.0), 0)) break;
{
double u_100362 = (((num(t_100310) - num(f19112(num(i_100361->v)))) + FLY_100313) / FLY_100313);
if (((u_100362 <= 0.0) || (u_100362 >= 1.0))) {
continue;
}
double s2_100363 = double(i32((num(i_100361->v) / 10.0)) | i32(0.0)); const Value t255221 = listOf(({ const Value t255219 = self; ({ const Value t255220[] = {Value(s2_100363)}; invoke(t255219, NM(2763), SITE(167586), t255220, uint32_t(1)); }); })); Value X_100364 = element(t255221, 0.0); Value Y_100365 = element(t255221, 1.0); const Value t255222 = listOf(f19113(num(i_100361->v))); Value r_100366 = element(t255222, 0.0); Value uu_100367 = element(t255222, 1.0); Value vv_100368 = element(t255222, 2.0); const Value t255225 = listOf(({ const Value t255223 = self; ({ const Value t255224[] = {Value(1.0), Value(0.0), Value(((h4_100322 / 2.0) + 0.02)), Value(0.0)}; invoke(t255223, NM(807), SITE(167587), t255224, uint32_t(4)); }); })); Value X02_100369 = element(t255225, 0.0); Value Y02_100370 = element(t255225, 1.0); Value e_100371 = ({ const Value t255226[] = {Value(u_100362)}; call(G.ease24_5103, undefined, t255226, uint32_t(1)); }); double z_100372 = (((0.02 * (1.0 - u_100362)) + ((0.3 * u_100362) * (1.0 - u_100362))) + (Jmod(num(i_100361->v), 10.0) * 0.0011));
(void)({ const Value t255227 = self; ({ const Value t255228[] = {listed({({ const Value t255229[] = {X02_100369, X_100364, e_100371}; call(G.mix35_5102, undefined, t255229, uint32_t(3)); }), ({ const Value t255230[] = {Y02_100370, Y_100365, e_100371}; call(G.mix35_5102, undefined, t255230, uint32_t(3)); })}), Value(z_100372), Value(function(w19128, "", 1, {uu_100367, Value(u_100362), vv_100368, r_100366, Value(reinterpret_cast<uint64_t>(i_100361), 0), self}, 2))}; invoke(t255227, NM(1175), SITE(167588), t255228, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// still 161437
Value w19155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t255425 = ({ Value t255422; t255422 = ({ const Value t255423 = get(self, NM(3402), SITE(167682)); const Value t255424 = get(t255423, NM(2322), SITE(167683)); if (t255424.none()) goto L255421; call(t255424, t255423, nullptr, uint32_t(0)); }); L255421: t255422; }); !t255425.none() ? t255425 : Value(2.0); })));
}
// photo 161642
Value w19180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100538 = c[0]; 
Value q2_100539 = get(get(self, NM(768), SITE(167931)), NM(912), SITE(167932));
(void)({ const Value t255709 = p_100538; ({ const Value t255710[] = {Value(0.112), Value(0.0), Value(function(w19181, "", 1, {q2_100539}, 2))}; invoke(t255709, NM(410), SITE(167933), t255710, uint32_t(3)); }); });
return undefined;
}
// function 162344
Value w19280(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101002 = c.fn->held_()[0];  Value p2_101014 = c[0]; 
return ({ const Value t256805 = p2_101014; ({ const Value t256806[] = {get(q2_101002, NM(92), SITE(168577)), Value(((-num(({ const Value t256807[] = {q2_101002}; call(G.mid5_5185, undefined, t256807, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(809), {Value(0.0), Value(1.0)})}; invoke(t256805, NM(912), SITE(168578), t256806, uint32_t(5)); }); });
}
// function 162407
Value w19285(const Call& c) { Globals& G = *now_; (void)c;   const double C5_101025 = num(c.fn->held_()[0]); const Value q2_101021 = c.fn->held_()[1];  Value p2_101040 = c[0]; 
(void)({ const Value t256897 = p2_101040; ({ const Value t256898[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1619)}; invoke(t256897, NM(108), SITE(168613), t256898, uint32_t(5)); }); });
{ double a2_101041 = (-2.2);
for (; (a2_101041 < 2.2); (void)(a2_101041 = (a2_101041 + 0.5))) {
(void)({ const Value t256900 = p2_101040; ({ const Value t256901[] = {Value(a2_101041), Value(0.19), Value(0.3), Value(0.04), ((a2_101041 > 1.6) ? TX(16991) : TX(481)), Value(0.0)}; invoke(t256900, NM(108), SITE(168614), t256901, uint32_t(6)); }); });
} }
(void)({ const Value t256902 = p2_101040; ({ const Value t256903[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6698)}; invoke(t256902, NM(584), SITE(168615), t256903, uint32_t(2)); }); });
(void)({ const Value t256904 = p2_101040; ({ const Value t256905[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1608)}; invoke(t256904, NM(108), SITE(168616), t256905, uint32_t(5)); }); });
if (truthy(C5_101025)) {
(void)({ const Value t256906[] = {p2_101040, get(q2_101021, NM(3125), SITE(168617)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5186, undefined, t256906, uint32_t(6)); });
} else {
{
for (Walk t256907(listed({Value((-2.3)), Value(2.28)})); t256907.next();) { Value a2_101042 = t256907.now();
(void)({ const Value t256908 = p2_101040; ({ const Value t256909[] = {a2_101042, Value(0.28), Value(0.05), Value(0.5), TX(1619)}; invoke(t256908, NM(108), SITE(168618), t256909, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tip 162547
Value w19301(const Call& c) { (void)c;     Value q2_101078 = c[0]; 
return made(SHAPE(2642), {TX(652), Value(9.6), Value(8.0), listed({TX(3202), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4264), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4264), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4264), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4264), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4450), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w19302, "live", 2, {q2_101078}, 2))});
}
// function 162583
Value w19307(const Call& c) { Globals& G = *now_; (void)c;   const double f3_101096 = num(c.fn->held_()[0]);  Value p2_101097 = c[0]; 
(void)({ const Value t257068 = p2_101097; ({ const Value t257069[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17021), G.INK21_5172, Value(0.004)}; invoke(t257068, NM(108), SITE(168678), t257069, uint32_t(7)); }); });
(void)({ const Value t257070 = p2_101097; ({ const Value t257071[] = {Value(0.25), Value(0.27), Value(function(w19308, "", 1, {}, 2))}; invoke(t257070, NM(410), SITE(168679), t257071, uint32_t(3)); }); });
(void)({ const Value t257072 = p2_101097; ({ const Value t257073[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1619), G.INK21_5172}; invoke(t257072, NM(108), SITE(168680), t257073, uint32_t(6)); }); });
(void)({ const Value t257074 = p2_101097; ({ const Value t257075[] = {Value(0.25), Value(0.21), Value(function(w19310, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t257074, NM(410), SITE(168681), t257075, uint32_t(6)); }); });
(void)({ const Value t257076[] = {p2_101097, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines2_5204, undefined, t257076, uint32_t(5)); });
{ double i_101100 = 0.0;
for (; (i_101100 < 8.0); (i_101100 = (i_101100 + 1.0))) {
if ((!(i_101100 == 2.0) && !(i_101100 == 5.0))) {
(void)({ const Value t257078 = p2_101097; ({ const Value t257079[] = {Value((0.0 + (i_101100 * 0.0625))), Value(0.0), Value(function(w19311, "", 1, {}, 2)), Value((f3_101096 * num(add(Value(0.6), ({ const Value t257080[] = {Value(i_101100), Value(5.0)}; call(G.hash_29, undefined, t257080, uint32_t(2)); })))))}; invoke(t257078, NM(410), SITE(168682), t257079, uint32_t(4)); }); });
}
} }
(void)({ const Value t257081 = p2_101097; ({ const Value t257082[] = {Value(0.25), Value(0.485), Value(0.014), TX(16981), G.INK21_5172, Value(0.004)}; invoke(t257081, NM(94), SITE(168683), t257082, uint32_t(6)); }); });
return undefined;
}
// live 162651
Value w19324(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101118 = c.fn->held_()[0];  Value p_101122 = c[0]; Value t_101123 = c[1]; 
double x_101124 = Jmax(3.0, (6.9 - (num(({ const Value t257128[] = {get(q2_101118, NM(827), SITE(168704))}; call(G.long2_5184, undefined, t257128, uint32_t(1)); })) / 2.0))); double u_101125 = ((num(t_101123) - 2.6) / 2.4);
if (((u_101125 > 0.0) && (u_101125 < 1.0))) {
(void)({ const Value t257129 = p_101122; ({ const Value t257130[] = {Value(11.0), ({ const Value t257131[] = {Value(5.0), Value(14.0), Value((u_101125 * u_101125))}; call(G.mix38_5174, undefined, t257131, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1516), {Value(1.0), Value(1.0), Value((num(t_101123) * 20.0))})}; invoke(t257129, NM(912), SITE(168705), t257130, uint32_t(5)); }); });
}
(void)({ const Value t257132[] = {p_101122, get(q2_101118, NM(827), SITE(168706)), Value(((3.9 + (num(({ const Value t257133[] = {get(q2_101118, NM(827), SITE(168707))}; call(G.long2_5184, undefined, t257133, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5186, undefined, t257132, uint32_t(4)); });
(void)({ const Value t257134 = p_101122; ({ const Value t257135[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5049), Value(0.03)}; invoke(t257134, NM(223), SITE(168708), t257135, uint32_t(3)); }); });
(void)({ const Value t257136[] = {p_101122, Value(3.45), TX(2781), made(SHAPE(2651), {t_101123, TX(648), made(SHAPE(2652), {Value((0.14 * num(({ const Value t257137[] = {Value((num(t_101123) * 0.8))}; call(G.sin9_5177, undefined, t257137, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5182, undefined, t257136, uint32_t(4)); });
return undefined;
}
// function 162850
Value w19355(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101214 = c[0]; 
(void)({ const Value t257343 = p2_101214; ({ const Value t257344[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(16937), G.INK21_5172, Value(0.01)}; invoke(t257343, NM(108), SITE(168808), t257344, uint32_t(7)); }); });
{ double i_101215 = 0.0;
for (; (i_101215 < 5.0); (i_101215 = (i_101215 + 1.0))) {
{
(void)({ const Value t257346 = p2_101214; ({ const Value t257347[] = {listed({listed({Value(((-0.07) + (i_101215 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_101215 * 0.04))), Value(0.27)})}), TX(16931), Value(0.008)}; invoke(t257346, NM(168), SITE(168809), t257347, uint32_t(3)); }); });
(void)({ const Value t257348 = p2_101214; ({ const Value t257349[] = {Value(((-0.08) + (i_101215 * 0.04))), Value(0.28), Value(0.022), ({ Value t257350 = listed({TX(16200), TX(16513), TX(16939), TX(17044), TX(16938)}); element(t257350, i_101215); }), G.INK21_5172, Value(0.003)}; invoke(t257348, NM(94), SITE(168810), t257349, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 163245
Value w19424(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101389 = c[0]; 
(void)({ const Value t257900 = p2_101389; ({ const Value t257901[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17127), G.INK21_5172, Value(0.01)}; invoke(t257900, NM(108), SITE(168989), t257901, uint32_t(7)); }); });
(void)({ const Value t257902 = p2_101389; ({ const Value t257903[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4019), G.INK21_5172, Value(0.008)}; invoke(t257902, NM(108), SITE(168990), t257903, uint32_t(7)); }); });
return undefined;
}
// function 163439
Value w19458(const Call& c) { (void)c;   const double W8_101446 = num(c.fn->held_()[0]); const double H6_101447 = num(c.fn->held_()[1]); const double Y_101445 = num(c.fn->held_()[2]);  Value p2_101467 = c[0]; 
(void)({ const Value t258152 = p2_101467; ({ const Value t258153[] = {Value(0.0), Value(0.0), Value(W8_101446), Value(H6_101447), TX(16960), Value(0.0)}; invoke(t258152, NM(108), SITE(169085), t258153, uint32_t(6)); }); });
{ double i_101468 = 0.0;
for (; ((i_101468 * 0.19) < H6_101447); (i_101468 = (i_101468 + 1.0))) {
(void)({ const Value t258155 = p2_101467; ({ const Value t258156[] = {listed({listed({Value(0.0), Value(((i_101468 * 0.19) - Y_101445))}), listed({Value(W8_101446), Value(((i_101468 * 0.19) - Y_101445))})}), TX(16961), Value(0.004)}; invoke(t258155, NM(168), SITE(169086), t258156, uint32_t(3)); }); });
} }
return undefined;
}
// KITCHEN 163980
Value w19517(const Call& c) { (void)c;     Value t258626 = c[0]; if (t258626.undef()) t258626 = Value(object()); const Value t258627 = t258626; needObject(t258627); Value stop2_101741 = get(t258627, NM(926), SITE(169389)); Value morning_101742 = get(t258627, NM(3892), SITE(169390)); 
return made(SHAPE(2677), {(truthy(morning_101742) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_101742) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_101742) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_101741) ? listed({listed({Value(1.4), TX(4255), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4264), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4264), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4264), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4264), Value((-18.0)), Value(0.7)})})), Value(function(w19518, "back", 3, {morning_101742, stop2_101741}, 2)), Value(function(w19521, "live", 3, {stop2_101741, morning_101742}, 2)), (truthy(morning_101742) ? null : Value(function(w19524, "", 1, {}, 2)))});
}
// towerin 164436
Value w19597(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5261;
}
// back 164514
Value w19613(const Call& c) { Globals& G = *now_; (void)c;     Value p_101955 = c[0]; Value w_101956 = c[1]; Value h4_101957 = c[2]; 
(void)({ const Value t259365 = p_101955; ({ const Value t259366[] = {Value((-0.1)), Value(0.0), add(w_101956, Value(0.2)), add(h4_101957, Value(0.2)), TX(17383), Value(0.0)}; invoke(t259365, NM(108), SITE(169734), t259366, uint32_t(6)); }); });
(void)({ const Value t259367 = p_101955; ({ const Value t259368[] = {Value((-0.1)), Value(2.62), add(w_101956, Value(0.2)), Value(4.0), TX(17384), Value(0.0)}; invoke(t259367, NM(108), SITE(169735), t259368, uint32_t(6)); }); });
(void)({ const Value t259369 = p_101955; ({ const Value t259370[] = {Value((-0.1)), Value(2.6), add(w_101956, Value(0.2)), Value(0.14), TX(17385)}; invoke(t259369, NM(108), SITE(169736), t259370, uint32_t(5)); }); });
(void)({ const Value t259371 = p_101955; ({ const Value t259372[] = {Value((-0.1)), Value(0.0), add(w_101956, Value(0.2)), Value(0.9), TX(17386), Value(0.0)}; invoke(t259371, NM(108), SITE(169737), t259372, uint32_t(6)); }); });
(void)({ const Value t259373 = p_101955; ({ const Value t259374[] = {Value((-0.1)), Value(0.84), add(w_101956, Value(0.2)), Value(0.1), TX(4092), Value(0.0)}; invoke(t259373, NM(108), SITE(169738), t259374, uint32_t(6)); }); });
(void)({ const Value t259375 = p_101955; ({ const Value t259376[] = {TX(17387), Value(2.8), Value(1.32), Value(0.8), TX(4092)}; invoke(t259375, NM(104), SITE(169739), t259376, uint32_t(5)); }); });
for (Walk t259377(listed({Value(0.4), Value(5.55)})); t259377.next();) { Value a2_101958 = t259377.now();
(void)({ const Value t259378 = p_101955; ({ const Value t259379[] = {Value((less(a2_101958, Value(1.0), 0) ? 10.0 : 9.0)), a2_101958, Value(0.1), Value(0.86), made(SHAPE(809), {Value((less(a2_101958, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t259378, NM(912), SITE(169740), t259379, uint32_t(5)); }); });
}
(void)({ const Value t259380 = p_101955; ({ const Value t259381[] = {Value((-0.1)), Value((-2.0)), add(w_101956, Value(0.2)), Value(2.08), ({ const Value t259382 = p_101955; ({ const Value t259383[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17388)}), listed({Value(1.0), TX(17389)})}; invoke(t259382, NM(201), SITE(169741), t259383, uint32_t(6)); }); }), Value(0.0)}; invoke(t259380, NM(108), SITE(169742), t259381, uint32_t(6)); }); });
{ double a2_101959 = 0.1;
for (; less(Value(a2_101959), w_101956, 0); (void)(a2_101959 = (a2_101959 + 2.4))) {
(void)({ const Value t259385 = p_101955; ({ const Value t259386[] = {listed({listed({Value(a2_101959), Value(0.08)}), listed({Value((a2_101959 - 0.3)), Value((-0.12))})}), TX(17390), Value(0.04)}; invoke(t259385, NM(168), SITE(169743), t259386, uint32_t(3)); }); });
} }
for (Walk t259387(listed({Value(2.15), Value(5.0)})); t259387.next();) { Value a2_101960 = t259387.now();
{
(void)({ const Value t259388 = p_101955; ({ const Value t259389[] = {a2_101960, Value(0.0), Value(0.5), Value(2.7), ({ const Value t259390 = p_101955; ({ const Value t259391[] = {a2_101960, Value(0.0), add(a2_101960, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17391)}), listed({Value(0.5), TX(17392)}), listed({Value(1.0), TX(17393)})}; invoke(t259390, NM(201), SITE(169744), t259391, uint32_t(7)); }); }), G.INK22_5224}; invoke(t259388, NM(108), SITE(169745), t259389, uint32_t(6)); }); });
{ double i_101961 = 0.0;
for (; (i_101961 < 4.0); (i_101961 = (i_101961 + 1.0))) {
(void)({ const Value t259393 = p_101955; ({ const Value t259394[] = {listed({listed({a2_101960, Value((0.1 + (i_101961 * 0.3)))}), listed({add(a2_101960, Value(0.5)), Value((0.25 + (i_101961 * 0.3)))}), listed({add(a2_101960, Value(0.5)), Value((0.4 + (i_101961 * 0.3)))}), listed({a2_101960, Value((0.25 + (i_101961 * 0.3)))})}), (truthy(Jmod(i_101961, 2.0)) ? TX(4336) : TX(4092)), Value(0.0)}; invoke(t259393, NM(584), SITE(169746), t259394, uint32_t(3)); }); });
} }
}
}
for (Walk t259395(listed({Value(0.8), Value(3.6), Value(6.4)})); t259395.next();) { Value a2_101962 = t259395.now();
{
(void)({ const Value t259396 = p_101955; ({ const Value t259397[] = {a2_101962, Value(2.5), Value(1.2), Value(0.1), TX(17394)}; invoke(t259396, NM(108), SITE(169747), t259397, uint32_t(5)); }); });
(void)({ const Value t259398 = p_101955; ({ const Value t259399[] = {add(a2_101962, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17395), Value(0.0)}; invoke(t259398, NM(108), SITE(169748), t259399, uint32_t(6)); }); });
}
}
(void)({ const Value t259400 = p_101955; ({ const Value t259401[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17221), Value(0.0)}; invoke(t259400, NM(584), SITE(169749), t259401, uint32_t(3)); }); });
return undefined;
}
// function 164536
Value w19615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101967 = c[0]; 
(void)({ const Value t259413 = p2_101967; ({ const Value t259414[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17397), G.INK22_5224, Value(0.02)}; invoke(t259413, NM(108), SITE(169755), t259414, uint32_t(7)); }); });
(void)({ const Value t259415 = p2_101967; ({ const Value t259416[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17398)}; invoke(t259415, NM(108), SITE(169756), t259416, uint32_t(5)); }); });
(void)({ const Value t259417 = p2_101967; ({ const Value t259418[] = {Value(0.02), Value(0.45), Value(function(w19616, "", 1, {}, 2))}; invoke(t259417, NM(410), SITE(169757), t259418, uint32_t(3)); }); });
return undefined;
}
// over 164582
Value w19622(const Call& c) { (void)c;     Value p_101985 = c[0]; 
return ({ const Value t259472 = p_101985; ({ const Value t259473[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t259472, NM(288), SITE(169779), t259473, uint32_t(5)); }); });
}
// bikedown 165324
Value w19760(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102387 = c[0]; 
return ({ const Value t260531[] = {Value(1.9), Value(0.1), Value(function(w19761, "", 4, {}, 2)), made(SHAPE(2739), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3793), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4264), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4264), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4264), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4264), Value((-21.0)), Value(0.5)})}), Value(function(w19763, "live", 3, {}, 2)), Value(function(w19765, "over", 2, {}, 2))})}; call(G.FLAT2_5265, undefined, t260531, uint32_t(4)); });
}
// tinnear 165604
Value w19818(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102570 = c[0]; 
return ({ const Value t260966[] = {Value(0.7), Value(0.0), Value(function(w19819, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(664), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(6681), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w19820, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260966, uint32_t(4)); });
}
// scene 166289
Value w19942(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_102865 = c[0]; 
return ({ const Value t261866 = G.tale_4634; ({ const Value t261867[] = {get(self, NM(64), SITE(171232)), id_102865}; invoke(t261866, NM(1939), SITE(171233), t261867, uint32_t(2)); }); });
}
// read5 166900
Value w20110(const Call& c) { (void)c;     Value f3_103204 = c[0]; 
return ({ const Value t263214 = ({ const Value t263212[] = {({ const Value t263213[] = {glue({TX(17978), f3_103204, TX(13913)}), TX(13119)}; construct(global(NM(3130), SITE(172686)), t263213, uint32_t(2)); })}; call(global(NM(1190), SITE(172685)), undefined, t263212, uint32_t(1)); }); ({ const Value t263215[] = {Value(function(w20111, "", 1, {}, 2))}; invoke(t263214, NM(1201), SITE(172687), t263215, uint32_t(1)); }); });
}
// function 166999
Value w20123(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167132
Value w20135(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263335 = G.fresh3_5350; invoke(t263335, NM(497), SITE(172814), nullptr, uint32_t(0)); });
}
// function 168097
Value w20258(const Call& c) { Globals& G = *now_; (void)c;     Value e_103356 = c[0]; 
if (!equal(get(G.S36_5332, NM(296), SITE(173429)), TX(2686))) {
(void)f20255(e_103356);
}
return undefined;
}
// function 168193
Value w20263(const Call& c) { Globals& G = *now_; (void)c;     Value side7_103357 = c[0]; 
return ({ const Value t264021 = G.tour_5510; ({ const Value t264022[] = {side7_103357}; invoke(t264021, NM(2339), SITE(173439), t264022, uint32_t(1)); }); });
}
// set 168720
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value k_103522 = c[0]; Value v_103523 = c[1]; 
return ({ const Value t264837 = ({ const Value t264834 = get(G.S36_5332, NM(2253), SITE(174181)); !truthy(t264834) ? t264834 : Value(((equal(k_103522, TX(14003)) || equal(k_103522, TX(14004))) || equal(k_103522, TX(14009)))); }); truthy(t264837) ? t264837 : ({ const Value t264835 = G.store4_4149; ({ const Value t264836[] = {k_103522, v_103523}; invoke(t264835, NM(162), SITE(174182), t264836, uint32_t(2)); }); }); });
}
// say4 169727
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103630 = restArgs(c, 0); 
(void)({ const Value t265264 = G.buf_5563; ({ const Value t265265[] = {q2_103630}; invoke(t265264, NM(5), SITE(174576), t265265, uint32_t(1)); }); });
for (Walk t265266(q2_103630); t265266.next();) { Value d_103631 = t265266.now();
if (truthy(({ Value t265268; t265268 = ({ const Value t265269 = d_103631; if (t265269.none()) goto L265267; get(t265269, NM(1644), SITE(174577)); }); L265267: t265268; }))) {
{
(void)({ const Value t265270 = G.move2_5564; ({ const Value t265271[] = {get(d_103631, NM(1644), SITE(174578))}; invoke(t265270, NM(5), SITE(174579), t265271, uint32_t(1)); }); });
(void)(G.open10_5561 = ({ Value t265272 = G.open10_5561; add(t265272, get(d_103631, NM(3004), SITE(174580))); }));
}
}
}
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f24, "townfolk.js:14 folkIn"},
{(const void*)w68, "shadows.js:37 function"},
{(const void*)f148, "waterface.js:33 off3"},
{(const void*)w188, "germanydom.js:26 function"},
{(const void*)f243, "germanyland.js:84 area5"},
{(const void*)w319, "road.js:155 function"},
{(const void*)w461, "roaddrivers.js:69 function"},
{(const void*)f489, "figure.js:151 hand7"},
{(const void*)f807, "restplace.js:36 show3"},
{(const void*)w815, "restplace.js:40 function"},
{(const void*)w891, "stationlocal.js:70 function"},
{(const void*)w1013, "stationlocal.js:147 function"},
{(const void*)w1068, "stationwild.js:19 function"},
{(const void*)g1108, "stationwild.js:36 function"}, {(const void*)w1108, "stationwild.js:36 function"},
{(const void*)g1114, "stationwild.js:39 function"}, {(const void*)w1114, "stationwild.js:39 function"},
{(const void*)w1180, "stationwild.js:62 function"},
{(const void*)w1265, "stationrest.js:71 function"},
{(const void*)g1317, "stationmoonrest.js:41 function"}, {(const void*)w1317, "stationmoonrest.js:41 function"},
{(const void*)g1332, "stationplays.js:25 chat"}, {(const void*)w1332, "stationplays.js:25 chat"},
{(const void*)f1505, "paint.js:100 r"}, {(const void*)w1505, "paint.js:100 r"},
{(const void*)w1726, "shopwrecks.js:31 function"},
{(const void*)w1744, "roadcut.js:18 function"},
{(const void*)w1840, "roadpaint.js:69 function"},
{(const void*)f1992, "roadview.js:415 all6"},
{(const void*)f2119, "roadview.js:654 slew"},
{(const void*)w2182, "roadview.js:181 get"},
{(const void*)f2271, "roadview.js:764 drawAhead"},
{(const void*)w2327, "nevadaview.js:62 function"},
{(const void*)f2366, "nevadaview.js:141 googie"},
{(const void*)w2402, "nevadaland.js:62 function"},
{(const void*)w2433, "nevadaland.js:127 function"},
{(const void*)f2435, "nevadaland.js:130 podium"},
{(const void*)f2508, "nevadacity.js:160 hid"}, {(const void*)w2508, "nevadacity.js:160 hid"},
{(const void*)f2580, "africaview.js:134 G15"},
{(const void*)w2677, "asiaview.js:155 function"},
{(const void*)f2690, "asiaview.js:188 stilt"},
{(const void*)w2746, "asiaplaces.js:125 function"},
{(const void*)w2753, "asiaplaces.js:135 function"},
{(const void*)w2783, "africaplaces.js:86 function"},
{(const void*)f2847, "floridaview.js:314 r"}, {(const void*)w2847, "floridaview.js:314 r"},
{(const void*)f2966, "mooncity.js:35 mirror5"},
{(const void*)f2977, "mooncity.js:45 edge5"},
{(const void*)w3005, "mooncity.js:95 function"},
{(const void*)f3084, "mooncity.js:177 r"},
{(const void*)f3103, "mooncity.js:191 cave"}, {(const void*)w3103, "mooncity.js:191 cave"},
{(const void*)f3183, "moonlockview.js:37 lockWalls"},
{(const void*)f3206, "moonlockview.js:95 at14"},
{(const void*)w3229, "mooncars.js:31 function"},
{(const void*)f3274, "dreamview.js:129 rock"},
{(const void*)w3323, "japankit.js:170 function"},
{(const void*)w3385, "japantokyo.js:135 function"},
{(const void*)f3502, "japansights.js:54 belltower"},
{(const void*)f3507, "japansights.js:60 shrines"}, {(const void*)w3507, "japansights.js:60 shrines"},
{(const void*)f3734, "sites.js:318 rag"},
{(const void*)w3745, "sites.js:330 function"},
{(const void*)f3789, "stop.js:14 ground2"},
{(const void*)w3868, "form3.js:137 function"},
{(const void*)f4001, "storypeople.js:29 w"},
{(const void*)f4053, "meet.js:18 slab2"},
{(const void*)f4107, "lines.js:26 s2"},
{(const void*)f4113, "tokyo.js:18 seg2"},
{(const void*)f4177, "skin.js:15 split3"},
{(const void*)f4199, "skin.js:24 l"},
{(const void*)w4214, "skin.js:37 function"},
{(const void*)f4273, "solid.js:53 uS"},
{(const void*)w4293, "solid.js:64 function"},
{(const void*)w4409, "traffic.js:57 function"},
{(const void*)f4525, "scene.js:200 limb5"},
{(const void*)w4561, "order.js:12 function"},
{(const void*)w4562, "order.js:12 function"},
{(const void*)w4571, "garage.js:12 function"},
{(const void*)w4603, "radio.js:24 function"},
{(const void*)w4633, "builder.js:66 function"},
{(const void*)w4689, "builder.js:34 function"},
{(const void*)w4701, "builder.js:46 function"},
{(const void*)f4729, "builder.js:99 safety"},
{(const void*)w4734, "builder.js:135 function"},
{(const void*)w4736, "builder.js:136 price"},
{(const void*)w4754, "story.js:572 function"},
{(const void*)w4898, "career.js:682 function"},
{(const void*)f4905, "career.js:691 nextRound"},
{(const void*)f4923, "career.js:724 nextRun"},
{(const void*)w5141, "shopunder.js:39 function"},
{(const void*)w5167, "shopollie.js:62 function"},
{(const void*)w5189, "shopollie.js:72 function"},
{(const void*)w5193, "shopollie.js:89 function"},
{(const void*)w5233, "shopdrive.js:23 function"},
{(const void*)w5247, "shopdrive.js:36 function"},
{(const void*)f5275, "shophome.js:13 plan7"}, {(const void*)w5275, "shophome.js:13 plan7"},
{(const void*)w5374, "shopshed.js:130 function"},
{(const void*)f5395, "shopshed.js:162 pushed"},
{(const void*)f5456, "shopshed.js:237 x"},
{(const void*)w5487, "shopshed.js:263 function"},
{(const void*)w5495, "shopshed.js:272 function"},
{(const void*)w5620, "shopacts.js:98 function"},
{(const void*)w5634, "shopacts.js:133 fx"},
{(const void*)w5639, "shopacts.js:147 view"},
{(const void*)w5673, "shopvoice.js:79 function"},
{(const void*)f5691, "shopdeal.js:72 haggle"},
{(const void*)f5791, "storynear.js:85 crease"},
{(const void*)f5820, "main.js:92 sets"}, {(const void*)w5820, "main.js:92 sets"},
{(const void*)f5875, "main.js:471 text"},
{(const void*)w6266, "dials2.js:316 function"},
{(const void*)w6291, "dials2.js:369 function"},
{(const void*)w6440, "dials.js:266 major"},
{(const void*)w6500, "dials.js:364 function"},
{(const void*)w6516, "dials.js:377 back"},
{(const void*)w6518, "dials.js:380 X"},
{(const void*)w6549, "dials.js:415 back"},
{(const void*)w6579, "built.js:30 begins"},
{(const void*)w6646, "form.js:44 setTransform"},
{(const void*)w6666, "water.js:60 list"},
{(const void*)w6677, "waterface.js:5 winter"},
{(const void*)w6705, "germanyview.js:81 river"},
{(const void*)w6838, "alpsview.js:39 farm"},
{(const void*)w6905, "alpsview.js:139 sleigh"},
{(const void*)w7090, "germanyland.js:160 move"},
{(const void*)w7097, "germanyland.js:166 function"},
{(const void*)w7155, "germanylittles.js:54 function"},
{(const void*)w7351, "roadfast.js:82 function"},
{(const void*)w7360, "roadclose.js:18 gate"},
{(const void*)w7395, "roadsolid.js:28 tailOf"},
{(const void*)w7414, "roadroom.js:19 meet"},
{(const void*)w7440, "roadhand.js:16 out"},
{(const void*)w7495, "traffic.js:39 sane"},
{(const void*)w7739, "roadside.js:53 rail"},
{(const void*)w7871, "roadstop.js:130 function"},
{(const void*)g7969, "stationplays.js:69 function"}, {(const void*)w7969, "stationplays.js:69 function"},
{(const void*)g8046, "stationplays.js:117 function"}, {(const void*)w8046, "stationplays.js:117 function"},
{(const void*)w8096, "stationlife.js:73 n"},
{(const void*)w8154, "stationlife.js:143 end"},
{(const void*)f8350, "roadherd.js:40 see3"},
{(const void*)w8424, "carpipes.js:32 round4"},
{(const void*)w8448, "carart.js:1310 function"},
{(const void*)w8458, "carart.js:1321 function"},
{(const void*)w8509, "shopthings.js:1 ease"},
{(const void*)w8556, "roadage.js:51 h"},
{(const void*)w8682, "cloudpaint.js:149 function"},
{(const void*)w8701, "cloudpaint.js:178 cs"},
{(const void*)w8716, "clouds.js:85 function"},
{(const void*)w8750, "weather.js:54 kind"},
{(const void*)w8874, "weatherview.js:55 things"},
{(const void*)w8878, "weatherview.js:59 puff"},
{(const void*)w8927, "shopthings.js:5 mix5"},
{(const void*)w8948, "shopthings.js:34 t"},
{(const void*)w9086, "shopwrecks.js:118 packed"},
{(const void*)w9161, "light.js:180 constructor"},
{(const void*)w9367, "alpsvillage.js:84 regions3"},
{(const void*)w9436, "alpsregions.js:41 function"},
{(const void*)w9629, "nevadaview.js:256 function"},
{(const void*)w9641, "nevadaview.js:269 howl"},
{(const void*)w9718, "nevadaland.js:31 ponderosa"},
{(const void*)w9964, "nevadalittles.js:12 day7"},
{(const void*)w9990, "nevadalittles.js:42 stargazers"},
{(const void*)w9992, "nevadalittles.js:46 boulders"},
{(const void*)w10033, "nevadalittles.js:100 function"},
{(const void*)w10037, "nevadalittles.js:105 shades"},
{(const void*)w10046, "nevadalittles.js:116 aspencarving"},
{(const void*)w10196, "africaplants.js:4 stick2"},
{(const void*)w10235, "africaplants.js:32 function"},
{(const void*)w10301, "africalittles.js:41 function"},
{(const void*)w10423, "africaview.js:51 mokoro"},
{(const void*)w10515, "africamarket.js:15 grain"},
{(const void*)w10622, "asiaview.js:67 add3"},
{(const void*)w10639, "asiaview.js:205 waterfall"},
{(const void*)w10680, "asiaview.js:292 ledboards"},
{(const void*)w10687, "asiaview.js:304 stall"},
{(const void*)w10693, "asiaview.js:315 kmstone"},
{(const void*)w10830, "asiaplaces.js:221 cyclos"},
{(const void*)w10842, "asiaplaces.js:241 latex"},
{(const void*)f10887, "africaplaces.js:124 u"},
{(const void*)w10925, "africaplaces.js:164 desertwell"},
{(const void*)w10938, "africaplaces.js:178 function"},
{(const void*)w11028, "africa.js:120 species"},
{(const void*)w11140, "asia.js:38 bank"},
{(const void*)w11199, "floridaview.js:46 add4"},
{(const void*)w11351, "floridaview.js:347 function"},
{(const void*)w11440, "floridaplaces.js:194 function"},
{(const void*)f11513, "floridaplaces.js:262 x"},
{(const void*)w11557, "floridacity.js:25 r"},
{(const void*)w11621, "florida.js:88 species"},
{(const void*)w11629, "florida.js:99 function"},
{(const void*)w11655, "moonlock.js:28 function"},
{(const void*)w11712, "moonstamp.js:60 sail"},
{(const void*)w11789, "moontown.js:73 cloth2"},
{(const void*)w11795, "moontown.js:81 orchard"},
{(const void*)w11805, "moontown.js:94 lawn"},
{(const void*)w11935, "moonlockview.js:30 cabin"},
{(const void*)w11943, "moonlockview.js:64 ROOF2"},
{(const void*)w11974, "moonsights.js:18 cliffhomes"},
{(const void*)w12047, "dreamview.js:97 c4"},
{(const void*)w12138, "japankit.js:19 crop2"},
{(const void*)w12150, "japankit.js:50 plate3"},
{(const void*)w12200, "japankit.js:181 seasonHue"},
{(const void*)w12201, "japankit.js:186 steam"},
{(const void*)w12253, "japantokyo.js:222 function"},
{(const void*)w12258, "japantowns.js:10 komainu"},
{(const void*)w12263, "japantowns.js:37 looksAt"},
{(const void*)w12429, "japanlittles.js:80 function"},
{(const void*)w12453, "japanlittles.js:103 manju"},
{(const void*)w12465, "japanlittles.js:116 fireworks"},
{(const void*)w12500, "japanlittles.js:150 tunercars"},
{(const void*)w12561, "japan.js:61 species"},
{(const void*)w12580, "track.js:16 back"},
{(const void*)w12609, "stamps.js:28 go4"},
{(const void*)f12610, "stamps.js:28 put6"},
{(const void*)w12636, "coarse.js:10 cross2"},
{(const void*)w12883, "alive.js:9 function"},
{(const void*)w12902, "backs.js:15 backsOf"},
{(const void*)w12936, "close.js:41 function"},
{(const void*)w13097, "moon.js:143 function"},
{(const void*)w13179, "moon.js:199 function"},
{(const void*)w13348, "wetland.js:6 function"},
{(const void*)f13411, "scene.js:82 freeOf"},
{(const void*)w13480, "scene.js:127 end_"},
{(const void*)f13509, "scene.js:151 Q"},
{(const void*)w13512, "scene.js:158 P14"},
{(const void*)w13578, "scene.js:244 W8"},
{(const void*)w13666, "pen.js:33 function"},
{(const void*)f13670, "pen.js:36 e"},
{(const void*)w13774, "traffic.js:192 nose"},
{(const void*)w13984, "traffic.js:553 front"},
{(const void*)w14014, "traffic.js:612 lid"},
{(const void*)w14096, "eight.js:95 draw"},
{(const void*)w14115, "eight.js:324 front"},
{(const void*)w14254, "young.js:677 bonnet"},
{(const void*)w14262, "young.js:727 rear"},
{(const void*)w14312, "street.js:325 rear"},
{(const void*)w14319, "street.js:410 dash"},
{(const void*)w14408, "icons.js:638 bonnet"},
{(const void*)w14433, "cars3.js:105 rear"},
{(const void*)w14542, "hoods.js:7 dim9"},
{(const void*)w14644, "out.js:29 function"},
{(const void*)w14773, "moonview.js:47 function"},
{(const void*)w14867, "fall.js:31 constructor"},
{(const void*)w15110, "room.js:39 function"},
{(const void*)w15112, "room.js:43 felt"},
{(const void*)w15118, "room.js:50 base9"},
{(const void*)w15130, "room.js:65 function"},
{(const void*)w15184, "icons.js:4 far5"},
{(const void*)w15246, "cab.js:42 lowest"},
{(const void*)w15301, "scene.js:87 function"},
{(const void*)w15456, "scene.js:609 function"},
{(const void*)w15831, "surroundlife.js:31 function"},
{(const void*)w15953, "surroundlife.js:160 function"},
{(const void*)w15988, "surroundlife.js:197 function"},
{(const void*)w16004, "surroundlife.js:206 warm13"},
{(const void*)w16055, "surround.js:56 function"},
{(const void*)w16109, "surround.js:113 function"},
{(const void*)w16116, "surround.js:120 function"},
{(const void*)w16119, "surround.js:123 function"},
{(const void*)w16126, "surround.js:131 function"},
{(const void*)w16179, "surround.js:176 constructor"},
{(const void*)w16527, "stage.js:118 function"},
{(const void*)w16528, "stage.js:118 function"},
{(const void*)w16542, "stage.js:146 function"},
{(const void*)w16634, "venue.js:121 function"},
{(const void*)w16744, "tour.js:68 cut"},
{(const void*)w16953, "story.js:174 then"},
{(const void*)w17011, "story.js:275 lines"},
{(const void*)w17041, "story.js:331 ask"},
{(const void*)w17125, "story.js:488 function"},
{(const void*)w17218, "career.js:229 function"},
{(const void*)w17240, "career.js:284 function"},
{(const void*)w17254, "career.js:301 advert"},
{(const void*)w17325, "career.js:465 text"},
{(const void*)w17350, "career.js:472 title"},
{(const void*)w17352, "career.js:472 function"},
{(const void*)w17437, "career.js:573 function"},
{(const void*)f17506, "career.js:784 f3"},
{(const void*)w17586, "career.js:946 function"},
{(const void*)w17622, "career.js:962 function"},
{(const void*)w17641, "career.js:977 function"},
{(const void*)w17669, "career.js:998 known"},
{(const void*)w17756, "shoprudy.js:62 function"},
{(const void*)w17773, "shoprudy.js:69 function"},
{(const void*)w17893, "shopollie.js:1 state"},
{(const void*)w17992, "shopollie.js:118 lidAt"},
{(const void*)w18026, "shopollie.js:180 at"},
{(const void*)w18058, "shopollie.js:191 function"},
{(const void*)w18113, "shopdrive.js:25 key5"},
{(const void*)w18164, "shophome.js:28 function"},
{(const void*)w18219, "shophome.js:98 function"},
{(const void*)w18235, "shophome.js:123 at"},
{(const void*)w18253, "shophome.js:135 function"},
{(const void*)w18304, "shopshed.js:50 function"},
{(const void*)w18604, "shopvoice.js:54 say"},
{(const void*)w18657, "shopsound.js:67 silence"},
{(const void*)w18720, "shop.js:77 draw"},
{(const void*)w18741, "shop.js:93 function"},
{(const void*)w18752, "shop.js:107 function"},
{(const void*)w18770, "shopview.js:16 constructor"},
{(const void*)w18829, "shopdeal.js:43 function"},
{(const void*)w18885, "shopbig.js:61 start"},
{(const void*)w18932, "firstplaces.js:12 who3"},
{(const void*)w19096, "firstevening.js:159 lay"},
{(const void*)w19110, "firstevening.js:172 notes"},
{(const void*)w19155, "tin.js:41 still"},
{(const void*)w19180, "tin.js:84 photo"},
{(const void*)w19280, "weekcard.js:55 function"},
{(const void*)w19285, "weekcard.js:65 function"},
{(const void*)w19301, "weekcard.js:87 tip"},
{(const void*)w19307, "weekcard.js:92 function"},
{(const void*)w19324, "weekcard.js:102 live"},
{(const void*)w19355, "weekcard.js:120 function"},
{(const void*)w19424, "weekcard.js:168 function"},
{(const void*)w19458, "weekcard.js:186 function"},
{(const void*)w19517, "storyart.js:49 KITCHEN"},
{(const void*)w19597, "storyart.js:101 towerin"},
{(const void*)w19613, "storyart.js:110 back"},
{(const void*)w19615, "storyart.js:111 function"},
{(const void*)w19622, "storyart.js:112 over"},
{(const void*)w19760, "storyart.js:179 bikedown"},
{(const void*)w19818, "storyart.js:198 tinnear"},
{(const void*)w19942, "careerview.js:70 scene"},
{(const void*)w20110, "main.js:20 read5"},
{(const void*)w20123, "main.js:42 function"},
{(const void*)w20135, "main.js:84 function"},
{(const void*)w20258, "main.js:275 function"},
{(const void*)w20263, "main.js:294 function"},
{(const void*)w20388, "main.js:412 set"},
{(const void*)w20519, "makerwork.js:3 say4"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
