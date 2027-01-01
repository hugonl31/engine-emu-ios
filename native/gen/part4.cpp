#include "game.hpp"
// t 10797
Value f70(double x_9133, double y_9134, double z_9135, double X_9127, double c2_9130, double Z7_9128, double s2_9129) { 
return listed({Value(((X_9127 + ((x_9133 - X_9127) * c2_9130)) + ((z_9135 - Z7_9128) * s2_9129))), Value(y_9134), Value(((Z7_9128 - ((x_9133 - X_9127) * s2_9129)) + ((z_9135 - Z7_9128) * c2_9130)))});
}
// function 11391
Value w93(const Call& c) { (void)c;   const Value r4_9266 = c.fn->held_()[0];  Value p_9285 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9285); t993->push(r4_9266); Value{t993}; });
}
// function 19937
Value w216(const Call& c) { (void)c;     Value h4_10160 = c[0]; Value v_10161 = c[1]; 
return Value((less(v_10161, Value(12.0), 1) || (std::fabs(num(h4_10160)) > 95.0)));
}
// function 23934
Value w296(const Call& c) { (void)c;   const Value k_10707 = c.fn->held_()[0];  Value f3_10708 = c[0]; 
return Value(equal(get(f3_10708, NM(83), SITE(2089)), k_10707));
}
// function 23956
Value w300(const Call& c) { (void)c;     Value w_10720 = c[0]; 
return f272(get(w_10720, NM(22), SITE(2095)));
}
// function 25252
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10738 = c.fn->held_()[0];  Value c2_11116 = c[0]; 
return ({ const Value t5706[] = {c2_11116, get(P15_10738, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// truss 39760
Value w498(const Call& c) { (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_12012 = c[0]; Value q2_12013 = c[1]; Value n3_12014 = c[2]; Value colour2_12015 = c[3]; Value t6896 = c[4]; if (t6896.undef()) t6896 = Value(0.8); Value w_12016 = t6896; 
Value l_12017 = listed({p_12012, q2_12013});
{ double e_12023 = 0.0;
for (; less(Value(e_12023), n3_12014, 0); (e_12023 = (e_12023 + 1.0))) {
(void)({ const Value t6898 = l_12017; ({ const Value t6899[] = {listed({f499(p_12012, (e_12023 / num(n3_12014))), f499(q2_12013, ((e_12023 + 1.0) / num(n3_12014)))}), listed({f499(q2_12013, (e_12023 / num(n3_12014))), f499(p_12012, ((e_12023 + 1.0) / num(n3_12014)))})}; invoke(t6898, NM(2), SITE(4298), t6899, uint32_t(2)); }); });
} }
(void)({ const Value t6900 = P15_11902->v; ({ const Value t6901[] = {l_12017, colour2_12015, w_12016}; invoke(t6900, NM(210), SITE(4299), t6901, uint32_t(3)); }); });
return undefined;
}
// function 46544
Value w641(const Call& c) { (void)c;     Value v_13300 = c[0]; 
return Value((num(v_13300) * 0.85));
}
// function 48855
Value w708(const Call& c) { (void)c;   const Value what_13734 = c.fn->held_()[0]; const Value x2_13735 = c.fn->held_()[1];  Value q2_13736 = c[0]; 
return Value((equal(element(q2_13736, 0.0), what_13734) && (std::fabs((num(element(q2_13736, 1.0)) - num(x2_13735))) < 8000.0)));
}
// function 48562
Value w747(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13872 = c.fn->held_()[1]; Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13873 = element(JOURNEYS_13436->v, f744(j_13872, JOURNEYS_13436, seed2_13432)); Value raw_13874 = ({ const Value t10748 = list6_13873; ({ const Value t10749[] = {Value(function(w748, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13432), 0), j_13872}, 2))}; invoke(t10748, NM(16), SITE(6704), t10749, uint32_t(1)); }); }); Value sum5_13875 = ({ const Value t10750 = raw_13874; ({ const Value t10751[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t10750, NM(132), SITE(6705), t10751, uint32_t(1)); }); }); Value out10_13876 = Value(array());
Box* s2_13877 = box(Value((num(j_13872) * G.J2_1470)));
(void)({ const Value t10752 = list6_13873; ({ const Value t10753[] = {Value(function(w750, "", 2, {raw_13874, sum5_13875, out10_13876, Value(reinterpret_cast<uint64_t>(s2_13877), 0), j_13872}, 2))}; invoke(t10752, NM(21), SITE(6706), t10753, uint32_t(1)); }); });
(void)({ Value t10757 = element(out10_13876, (num(lengthOf(out10_13876, SITE(6709))) - 1.0)); ({ const double t10756 = ({ double t10755 = ({ Value t10754 = add(j_13872, Value(1.0)); (num(t10754) * G.J2_1470); }); (t10755 - num(get(element(out10_13876, (num(lengthOf(out10_13876, SITE(6707))) - 1.0)), NM(486), SITE(6708)))); }); set(t10757, NM(207), Value(t10756), SITE(6710)); t10756; }); });
return out10_13876;
}
// joint3 48598
Value f767(Value c2_13924, Box* levels_13443, Box* wished_13456, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432) { 
return ({ Value t10819 = f762(get(c2_13924, NM(632), SITE(6757)), levels_13443, wished_13456, REG_13435, journeys9_13442, JOURNEYS_13436, seed2_13432); element(t10819, get(c2_13924, NM(495), SITE(6758))); });
}
// lanesEach 49195
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13480 = c.fn->held_()[0]; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14093 = c[0]; 
return ({ const Value t11035[] = {f789(s2_14093, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468, land2_13434, REG_13435), Value(1.0)}; call(G.lanesOf_300, undefined, t11035, uint32_t(2)); });
}
// inside5 52187
Value f898(Value p_14804, Value q2_14805) { 
double a2_14806 = ({ double t12557 = ({ Value t12555 = get(p_14804, NM(103), SITE(8178)); (num(t12555) - num(get(p_14804, NM(140), SITE(8179)))); }); Jmax(t12557, ({ Value t12556 = get(q2_14805, NM(103), SITE(8180)); (num(t12556) - num(get(q2_14805, NM(140), SITE(8181)))); })); }); double b_14807 = ({ Value t12560 = ({ Value t12558 = get(p_14804, NM(103), SITE(8182)); add(t12558, get(p_14804, NM(140), SITE(8183))); }); Jmin(num(t12560), num(({ Value t12559 = get(q2_14805, NM(103), SITE(8184)); add(t12559, get(q2_14805, NM(140), SITE(8185))); }))); });
if ((b_14807 <= a2_14806)) {
return null;
}
double ya_14809 = f899(a2_14806, q2_14805, p_14804); double yb_14810 = f899(b_14807, q2_14805, p_14804); double side8_14811 = (((ya_14809 + yb_14810) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(154), {Value((num(({ Value t12561 = get(p_14804, NM(4), SITE(8186)); add(t12561, get(q2_14805, NM(4), SITE(8187))); })) - Jmin((ya_14809 * side8_14811), (yb_14810 * side8_14811)))), Value(side8_14811), Value((b_14807 - a2_14806)), Value(({ Value t12562 = get(q2_14805, NM(103), SITE(8188)); less(t12562, get(p_14804, NM(103), SITE(8189)), 1); }))});
}
// function 55927
Value w926(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15118 = c.fn->held_()[0]; const Value z_15119 = c.fn->held_()[1]; const Value a2_15117 = c.fn->held_()[2];  Value i_15121 = c[0]; Value j_15122 = c[1]; 
double d_15123 = ({ double t13144 = (((num(add(i_15121, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13144 * G.APART3_1782); }); double y_15124 = ({ double t13145 = G.TALL4_1784; (t13145 * (1.0 - (num(add(j_15122, Value(0.5))) / 20.0))); });
return Value(({ double t13150 = ({ Value t13148 = ({ const Value t13146[] = {Value(d_15123)}; call(G.wave_1790, undefined, t13146, uint32_t(1)); }); (num(t13148) * f921(d_15123, add(b_15118, ({ const Value t13147[] = {Value((num(z_15119) - num(b_15118))), Value(8.0), Value(G.NEAR3_1799)}; call(G.clamp4_264, undefined, t13147, uint32_t(3)); })), y_15124, a2_15117, b_15118)); }); (t13150 * (1.0 - num(({ const Value t13149[] = {Value(y_15124), Value(2.4), Value(G.TALL4_1784)}; call(G.ease_267, undefined, t13149, uint32_t(3)); })))); }));
}
// function 57021
Value w958(const Call& c) { (void)c;   const Value kit5_15195 = c.fn->held_()[0]; const Value o_15165 = c.fn->held_()[1]; const Value Rh_15210 = c.fn->held_()[2]; const Value L5_15201 = c.fn->held_()[3];   
return f962(kit5_15195, get(o_15165, NM(84), SITE(8839)), Rh_15210, false, L5_15201);
}
// ext 57418
Value w991(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value area6_15332 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ double t13993 = (num(x_15337) - 0.07); f963(Value(t13993), Value((num(y_15338) - 0.4)), 0.14, 0.36, TX(824), undefined, area6_15332); });
(void)({ double t13994 = (num(x_15337) - 0.03); f963(Value(t13994), Value((num(y_15338) - 0.04)), 0.06, 0.06, TX(825), Value(false), area6_15332); });
(void)f964(listed({listed({x_15337, y_15338}), listed({add(x_15337, Value(0.1)), add(y_15338, Value(0.08))}), listed({add(x_15337, Value(0.22)), add(y_15338, Value(0.04))})}), 0.03, TX(825), line10_15330, c2_15326, w_15327);
return undefined;
}
// headload 57669
Value w1057(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value S44_15334 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3];   
(void)({ const Value t14296[] = {listed({listed({Value((num(element(S44_15334, 0.0)) - 0.26)), add(element(S44_15334, 1.0), Value(0.34))}), listed({add(element(S44_15334, 0.0), Value(0.32)), add(element(S44_15334, 1.0), Value(0.34))}), listed({add(element(S44_15334, 0.0), Value(0.24)), add(element(S44_15334, 1.0), Value(0.52))}), listed({Value((num(element(S44_15334, 0.0)) - 0.18)), add(element(S44_15334, 1.0), Value(0.52))})}), ({ const Value t14297[] = {TX(893)}; call(tint4_15329, undefined, t14297, uint32_t(1)); })}; call(area6_15332, undefined, t14296, uint32_t(2)); });
{ double i_15398 = 0.0;
for (; (i_15398 < 4.0); (i_15398 = (i_15398 + 1.0))) {
(void)({ const Value t14299[] = {Value(({ double t14300 = (num(element(S44_15334, 0.0)) - 0.15); (t14300 + (i_15398 * 0.12)); })), add(element(S44_15334, 1.0), Value(0.55)), Value(0.07), ({ const Value t14301[] = {({ Value t14302 = listed({TX(806), TX(894), TX(887), TX(806)}); element(t14302, i_15398); })}; call(tint4_15329, undefined, t14301, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t14299, uint32_t(5)); });
} }
return undefined;
}
// function 62364
Value w1214(const Call& c) { (void)c;   const Value c2_16687 = c.fn->held_()[0];  const Value t18937 = listOf(c[0]); Value x_16739 = element(t18937, 0.0); Value u_16740 = element(t18937, 1.0); Value e_16741 = c[1]; 
return ({ const Value t18938 = c2_16687; const Value t18939 = element(t18938, (truthy(e_16741) ? TX(257) : TX(258))); ({ const Value t18940[] = {x_16739, u_16740}; call(t18939, t18938, t18940, uint32_t(2)); }); });
}
// function 64207
Value w1393(const Call& c) { (void)c;     Value a2_17478 = c[0]; 
return ({ const Value t21161 = a2_17478; ({ const Value t21162[] = {Value(1.0)}; invoke(t21161, NM(143), SITE(13376), t21162, uint32_t(1)); }); });
}
// function 65129
static Sleeper g1550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17798 = c.fn->held_()[0]; const Value o_17799 = c.fn->held_()[1]; const Value x_17802 = c.fn->held_()[2]; Box* i_17801 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23277 = S44_17798; ({ const Value t23278[] = {Value(0.4)}; invoke(t23277, NM(1069), SITE(14789), t23278, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23279 = o_17799; ({ const Value t23280[] = {add(x_17802, Value((truthy(double(i32(num(i_17801->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17798, NM(493), SITE(14790)), made(SHAPE(281), {Value(true)})}; invoke(t23279, NM(1127), SITE(14791), t23280, uint32_t(3)); }); })});
co_return undefined;
}
Value w1550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65203
Value w1554(const Call& c) { (void)c;   const Value p_17818 = c.fn->held_()[0];  Value b_17819 = c[0]; 
return ({ const Value t23418 = b_17819; ({ const Value t23419[] = {p_17818, Value(3.0)}; invoke(t23418, NM(1131), SITE(14882), t23419, uint32_t(2)); }); });
}
// function 65410
Value w1576(const Call& c) { (void)c;   const Value S44_17870 = c.fn->held_()[0];  Value r4_17879 = c[0]; 
return Value(({ const double t23866 = (truthy(({ const Value t23864 = S44_17870; ({ const Value t23865[] = {Value(0.8)}; invoke(t23864, NM(124), SITE(15208), t23865, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_17879, NM(990), Value(t23866), SITE(15209)); t23866; }));
}
// function 66151
static Sleeper g1657(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18042 = c.fn->held_()[0]; const Value k_18044 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25353 = S44_18042; ({ const Value t25354[] = {Value(1.6)}; invoke(t25353, NM(1069), SITE(16269), t25354, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25355 = k_18044; ({ const Value t25356[] = {Value(1.0), made(SHAPE(270), {Value(1.2)})}; invoke(t25355, NM(143), SITE(16270), t25356, uint32_t(2)); }); })});
co_return undefined;
}
Value w1657(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1657(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66975
static Sleeper g1756(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18337 = c[0]; 
Value from4_18338 = ({ const Value t27010 = S44_18337; ({ const Value t27011[] = {TX(13), TX(9)}; invoke(t27010, NM(1128), SITE(17302), t27011, uint32_t(2)); }); }); Value o_18339 = ({ const Value t27012 = S44_18337; ({ const Value t27013[] = {({ const Value t27014 = S44_18337; ({ const Value t27015[] = {TX(1342), TX(1119), TX(1165), TX(1118), TX(53)}; invoke(t27014, NM(1128), SITE(17303), t27015, uint32_t(5)); }); }), from4_18338}; invoke(t27012, NM(1129), SITE(17304), t27013, uint32_t(2)); }); }); Value d_18340 = ({ const Value t27016 = S44_18337; ({ const Value t27017[] = {({ const Value t27018 = S44_18337; ({ const Value t27019[] = {G.DOGS_2146}; invoke(t27018, NM(1128), SITE(17305), t27019, uint32_t(1)); }); }), o_18339}; invoke(t27016, NM(1130), SITE(17306), t27017, uint32_t(2)); }); });
(void)({ const Value t27020 = ({ 0.0; undefined; }); set(o_18339, NM(84), t27020, SITE(17307)); t27020; });
(void)(co_await Each{({ const Value t27021 = o_18339; ({ const Value t27022[] = {get(S44_18337, NM(7), SITE(17308)), get(S44_18337, NM(493), SITE(17309)), G.slow2_2145}; invoke(t27021, NM(1127), SITE(17310), t27022, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27023 = S44_18337; ({ const Value t27024[] = {({ const Value t27025[] = {S44_18337, d_18340, ({ const Value t27026 = S44_18337; ({ const Value t27027[] = {Value(2.0), Value(3.0)}; invoke(t27026, NM(1128), SITE(17311), t27027, uint32_t(2)); }); })}; call(G.sniff_7500, undefined, t27025, uint32_t(3)); }), ({ const Value t27028 = o_18339; ({ const Value t27029[] = {({ const Value t27030 = S44_18337; ({ const Value t27031[] = {TX(498), TX(1209), TX(499)}; invoke(t27030, NM(1128), SITE(17312), t27031, uint32_t(3)); }); }), Value(6.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t27028, NM(1131), SITE(17313), t27029, uint32_t(3)); }); })}; invoke(t27023, NM(292), SITE(17314), t27024, uint32_t(2)); }); })});
if (truthy(({ const Value t27032 = S44_18337; ({ const Value t27033[] = {Value(0.5)}; invoke(t27032, NM(124), SITE(17315), t27033, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t27034 = o_18339; ({ const Value t27035[] = {({ Value t27036 = get(S44_18337, NM(7), SITE(17316)); add(t27036, Value((num(get(o_18339, NM(370), SITE(17317))) * 1.6))); }), get(S44_18337, NM(493), SITE(17318)), G.slow2_2145}; invoke(t27034, NM(1127), SITE(17319), t27035, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27037 = S44_18337; ({ const Value t27038[] = {({ const Value t27039[] = {S44_18337, d_18340, Value(2.0)}; call(G.sniff_7500, undefined, t27039, uint32_t(3)); }), ({ const Value t27040 = o_18339; ({ const Value t27041[] = {TX(1129), Value(5.0)}; invoke(t27040, NM(1131), SITE(17320), t27041, uint32_t(2)); }); })}; invoke(t27037, NM(292), SITE(17321), t27038, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t27042 = S44_18337; ({ const Value t27043[] = {Value(0.4)}; invoke(t27042, NM(124), SITE(17322), t27043, uint32_t(1)); }); }))) {
{
(void)({ const bool t27044 = true; set(d_18340, NM(1132), Value(t27044), SITE(17323)); t27044; });
(void)(co_await Each{({ const Value t27045 = o_18339; ({ const Value t27046[] = {TX(1235), Value(3.0)}; invoke(t27045, NM(1131), SITE(17324), t27046, uint32_t(2)); }); })});
(void)({ const bool t27047 = false; set(d_18340, NM(1132), Value(t27047), SITE(17325)); t27047; });
}
}
(void)(co_await Each{({ const Value t27048 = o_18339; ({ const Value t27049[] = {Value((equal(from4_18338, TX(13)) ? 1.0 : (-1.0))), G.slow2_2145}; invoke(t27048, NM(143), SITE(17326), t27049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1756(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1756(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67031
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18353 = c[0]; 
Value o_18354 = ({ const Value t27151 = S44_18353; ({ const Value t27152[] = {({ const Value t27153 = S44_18353; ({ const Value t27154[] = {TX(1118), TX(1168), TX(1342)}; invoke(t27153, NM(1128), SITE(17404), t27154, uint32_t(3)); }); }), TX(13)}; invoke(t27151, NM(1129), SITE(17405), t27152, uint32_t(2)); }); }); Value c2_18355 = ({ const Value t27155 = S44_18353; ({ const Value t27156[] = {TX(1366), o_18354}; invoke(t27155, NM(1130), SITE(17406), t27156, uint32_t(2)); }); });
(void)({ const Value t27157 = ({ 0.0; undefined; }); set(o_18354, NM(84), t27157, SITE(17407)); t27157; });
(void)(co_await Each{({ const Value t27158 = o_18354; ({ const Value t27159[] = {get(S44_18353, NM(7), SITE(17408)), get(S44_18353, NM(493), SITE(17409)), G.slow2_2145}; invoke(t27158, NM(1127), SITE(17410), t27159, uint32_t(3)); }); })});
(void)({ const bool t27160 = true; set(c2_18355, NM(1132), Value(t27160), SITE(17411)); t27160; });
(void)({ const Value t27161 = TX(1720); set(c2_18355, NM(1152), t27161, SITE(17412)); t27161; });
(void)(co_await Each{({ const Value t27162 = o_18354; ({ const Value t27163[] = {TX(499), Value(4.0)}; invoke(t27162, NM(1131), SITE(17413), t27163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27164 = o_18354; ({ const Value t27165[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27164, NM(1131), SITE(17414), t27165, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27166 = o_18354; ({ const Value t27167[] = {TX(1209), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27166, NM(1131), SITE(17415), t27167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27168 = o_18354; ({ const Value t27169[] = {TX(498), ({ const Value t27170 = S44_18353; ({ const Value t27171[] = {Value(6.0), Value(12.0)}; invoke(t27170, NM(126), SITE(17416), t27171, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t27168, NM(1131), SITE(17417), t27169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27172 = o_18354; ({ const Value t27173[] = {TX(1235), Value(2.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t27172, NM(1131), SITE(17418), t27173, uint32_t(3)); }); })});
(void)({ const Value t27174 = TX(1366); set(c2_18355, NM(1152), t27174, SITE(17419)); t27174; });
(void)({ const bool t27175 = false; set(c2_18355, NM(1132), Value(t27175), SITE(17420)); t27175; });
(void)(co_await Each{({ const Value t27176 = o_18354; ({ const Value t27177[] = {Value(1.0), G.slow2_2145}; invoke(t27176, NM(143), SITE(17421), t27177, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67050
static Sleeper g1760(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18356 = c[0]; 
Value T6_18357 = ({ const Value t27178 = get(S44_18356, NM(1083), SITE(17422)); ({ const Value t27179[] = {S44_18356, get(S44_18356, NM(7), SITE(17423))}; invoke(t27178, NM(1165), SITE(17424), t27179, uint32_t(2)); }); });
if (!truthy(T6_18357)) {
co_return undefined;
}
Value a2_18358 = ({ const Value t27180 = S44_18356; ({ const Value t27181[] = {({ const Value t27182 = S44_18356; ({ const Value t27183[] = {TX(1135), TX(1342), TX(1119), TX(1165), TX(53)}; invoke(t27182, NM(1128), SITE(17425), t27183, uint32_t(5)); }); }), ({ const Value t27184 = S44_18356; ({ const Value t27185[] = {TX(13), TX(9)}; invoke(t27184, NM(1128), SITE(17426), t27185, uint32_t(2)); }); })}; invoke(t27180, NM(1129), SITE(17427), t27181, uint32_t(2)); }); }); const Value t27187 = listOf(({ const Value t27186[] = {T6_18357}; call(G.seats2_2139, undefined, t27186, uint32_t(1)); })); Value q2_18359 = element(t27187, 0.0);
(void)({ const Value t27188 = ({ 0.0; undefined; }); set(a2_18358, NM(84), t27188, SITE(17428)); t27188; });
(void)(co_await Each{({ const Value t27189 = a2_18358; ({ const Value t27190[] = {element(q2_18359, 0.0), element(q2_18359, 1.0), G.slow2_2145}; invoke(t27189, NM(1127), SITE(17429), t27190, uint32_t(3)); }); })});
(void)({ const Value t27191 = element(q2_18359, 2.0); set(a2_18358, NM(370), t27191, SITE(17430)); t27191; });
Value k_18360 = ({ const Value t27192 = S44_18356; ({ const Value t27193[] = {TX(1721), Value((num(get(T6_18357, NM(7), SITE(17431))) - 0.2)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), ({ const Value t27194 = S44_18356; ({ const Value t27195[] = {TX(1722), TX(1723), TX(1695)}; invoke(t27194, NM(1128), SITE(17432), t27195, uint32_t(3)); }); })})}; invoke(t27192, NM(411), SITE(17433), t27193, uint32_t(4)); }); });
(void)({ const Value t27197 = ({ const Value t27196 = TX(1320); set(a2_18358, NM(361), t27196, SITE(17434)); t27196; }); set(a2_18358, NM(723), t27197, SITE(17435)); t27197; });
{ double i_18361 = 0.0;
for (; ({ double t27201 = i_18361; less(Value(t27201), ({ const Value t27199 = S44_18356; ({ const Value t27200[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27199, NM(1128), SITE(17436), t27200, uint32_t(3)); }); }), 0); }); (i_18361 = (i_18361 + 1.0))) {
{
Value p_18362 = ({ const Value t27202 = S44_18356; ({ const Value t27203[] = {TX(1619), TX(1463), TX(1320), TX(1464), ((i_18361 > 3.0) ? TX(1465) : TX(1320))}; invoke(t27202, NM(1128), SITE(17437), t27203, uint32_t(5)); }); });
(void)({ const bool t27204 = equal(p_18362, TX(1463)); set(k_18360, NM(1158), Value(t27204), SITE(17438)); t27204; });
(void)(co_await Each{({ const Value t27205 = a2_18358; ({ const Value t27206[] = {p_18362, (equal(p_18362, TX(1465)) ? ({ const Value t27207 = S44_18356; ({ const Value t27208[] = {Value(10.0), Value(20.0)}; invoke(t27207, NM(126), SITE(17439), t27208, uint32_t(2)); }); }) : ({ const Value t27209 = S44_18356; ({ const Value t27210[] = {Value(4.0), Value(9.0)}; invoke(t27209, NM(126), SITE(17440), t27210, uint32_t(2)); }); })), made(SHAPE(184), {(equal(p_18362, TX(1619)) ? TX(1123) : (equal(p_18362, TX(1463)) ? TX(1140) : (equal(p_18362, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), get(k_18360, NM(512), SITE(17441))})}; invoke(t27205, NM(1131), SITE(17442), t27206, uint32_t(3)); }); })});
(void)({ const bool t27211 = false; set(k_18360, NM(1158), Value(t27211), SITE(17443)); t27211; });
}
} }
(void)({ const double t27212 = 0.0; set(a2_18358, NM(723), Value(t27212), SITE(17444)); t27212; });
(void)({ const bool t27213 = true; set(k_18360, NM(1135), Value(t27213), SITE(17445)); t27213; });
(void)(co_await Each{({ const Value t27214 = a2_18358; ({ const Value t27215[] = {TX(1178), Value(3.0)}; invoke(t27214, NM(1131), SITE(17446), t27215, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27216 = a2_18358; ({ const Value t27217[] = {Value(0.0), G.slow2_2145}; invoke(t27216, NM(143), SITE(17447), t27217, uint32_t(2)); }); })});
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67090
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18370 = c[0]; 
Value T6_18371 = ({ const Value t27272 = get(S44_18370, NM(1083), SITE(17481)); ({ const Value t27273[] = {S44_18370, get(S44_18370, NM(7), SITE(17482))}; invoke(t27272, NM(1165), SITE(17483), t27273, uint32_t(2)); }); });
if (!truthy(T6_18371)) {
co_return undefined;
}
Value a2_18372 = ({ const Value t27274 = S44_18370; ({ const Value t27275[] = {({ const Value t27276 = S44_18370; ({ const Value t27277[] = {TX(1119), TX(1368), TX(1165)}; invoke(t27276, NM(1128), SITE(17484), t27277, uint32_t(3)); }); }), TX(13)}; invoke(t27274, NM(1129), SITE(17485), t27275, uint32_t(2)); }); }); Value b_18373 = ({ const Value t27278 = S44_18370; ({ const Value t27279[] = {TX(1342), TX(13)}; invoke(t27278, NM(1129), SITE(17486), t27279, uint32_t(2)); }); }); const Value t27281 = listOf(({ const Value t27280[] = {T6_18371}; call(G.seats2_2139, undefined, t27280, uint32_t(1)); })); Value p_18374 = element(t27281, 0.0); Value q2_18375 = element(t27281, 1.0);
(void)({ const Value t27283 = ({ const Value t27282 = ({ 0.0; undefined; }); set(b_18373, NM(84), t27282, SITE(17487)); t27282; }); set(a2_18372, NM(84), t27283, SITE(17488)); t27283; });
(void)({ const Value t27284 = b_18373; const Value t27286 = get(t27284, NM(7), SITE(17489)); const double t27287 = (num(t27286) - 0.9); set(t27284, NM(7), Value(t27287), SITE(17490)); t27287; });
(void)(co_await Each{({ const Value t27288 = S44_18370; ({ const Value t27289[] = {({ const Value t27290 = a2_18372; ({ const Value t27291[] = {element(p_18374, 0.0), element(p_18374, 1.0), G.slow2_2145}; invoke(t27290, NM(1127), SITE(17491), t27291, uint32_t(3)); }); }), ({ const Value t27292 = b_18373; ({ const Value t27293[] = {element(q2_18375, 0.0), element(q2_18375, 1.0), G.slow2_2145}; invoke(t27292, NM(1127), SITE(17492), t27293, uint32_t(3)); }); })}; invoke(t27288, NM(292), SITE(17493), t27289, uint32_t(2)); }); })});
(void)({ const Value t27294 = element(p_18374, 2.0); set(a2_18372, NM(370), t27294, SITE(17494)); t27294; });
(void)({ const Value t27295 = element(q2_18375, 2.0); set(b_18373, NM(370), t27295, SITE(17495)); t27295; });
(void)({ const Value t27299 = ({ const Value t27298 = ({ const Value t27297 = ({ const Value t27296 = TX(1320); set(b_18373, NM(361), t27296, SITE(17496)); t27296; }); set(b_18373, NM(723), t27297, SITE(17497)); t27297; }); set(a2_18372, NM(361), t27298, SITE(17498)); t27298; }); set(a2_18372, NM(723), t27299, SITE(17499)); t27299; });
(void)(co_await Each{({ const Value t27300 = S44_18370; ({ const Value t27301[] = {({ const Value t27302 = a2_18372; ({ const Value t27303[] = {TX(1463), Value(8.0), made(SHAPE(181), {TX(1140)})}; invoke(t27302, NM(1131), SITE(17500), t27303, uint32_t(3)); }); }), ({ const Value t27304 = b_18373; ({ const Value t27305[] = {TX(1619), Value(8.0), made(SHAPE(181), {TX(1123)})}; invoke(t27304, NM(1131), SITE(17501), t27305, uint32_t(3)); }); })}; invoke(t27300, NM(292), SITE(17502), t27301, uint32_t(2)); }); })});
Value k_18376 = ({ const Value t27306 = S44_18370; ({ const Value t27307[] = {TX(1721), add(get(a2_18372, NM(7), SITE(17503)), Value(0.3)), Value((G.TZ_2106 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27306, NM(411), SITE(17504), t27307, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27308 = a2_18372; ({ const Value t27309[] = {TX(1464), Value(0.5), made(SHAPE(272), {Value(1.0)})}; invoke(t27308, NM(1131), SITE(17505), t27309, uint32_t(3)); }); })});
(void)({ const Value t27310 = S44_18370; ({ const Value t27311[] = {({ const Value t27312 = b_18373; ({ const Value t27313[] = {TX(1320), Value(6.0)}; invoke(t27312, NM(1131), SITE(17506), t27313, uint32_t(2)); }); })}; invoke(t27310, NM(453), SITE(17507), t27311, uint32_t(1)); }); });
double to2_18377 = ({ double t27314 = (num(element(get(S44_18370, NM(603), SITE(17508)), 1.0)) - 1.0); Jmin(t27314, (G.BIN_2109 + 4.5)); });
(void)(co_await Each{({ const Value t27315[] = {S44_18370, k_18376, Value(to2_18377), Value(0.0), Value(1.4)}; call(G.lob_7495, undefined, t27315, uint32_t(5)); })});
(void)({ const Value t27316 = S44_18370; ({ const Value t27317[] = {TX(1488), Value((-20.0)), b_18373}; invoke(t27316, NM(1113), SITE(17509), t27317, uint32_t(3)); }); });
(void)({ const double t27318 = 0.0; set(a2_18372, NM(723), Value(t27318), SITE(17510)); t27318; });
(void)({ const Value t27319 = S44_18370; ({ const Value t27320[] = {({ const Value t27321 = b_18373; ({ const Value t27322[] = {TX(1464), Value(6.0)}; invoke(t27321, NM(1131), SITE(17511), t27322, uint32_t(2)); }); })}; invoke(t27319, NM(453), SITE(17512), t27320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27323 = a2_18372; ({ const Value t27324[] = {TX(1382), Value(1.6)}; invoke(t27323, NM(1131), SITE(17513), t27324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27325 = a2_18372; ({ const Value t27326[] = {Value((to2_18377 - 0.3)), Value(24.3), G.slow2_2145}; invoke(t27325, NM(1127), SITE(17514), t27326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27327 = a2_18372; ({ const Value t27328[] = {TX(117), Value(1.6)}; invoke(t27327, NM(1131), SITE(17515), t27328, uint32_t(2)); }); })});
(void)({ const bool t27329 = true; set(k_18376, NM(1135), Value(t27329), SITE(17516)); t27329; });
(void)({ const Value t27330 = TX(1140); set(a2_18372, NM(84), t27330, SITE(17517)); t27330; });
(void)(co_await Each{({ const Value t27331 = a2_18372; ({ const Value t27332[] = {Value((G.BIN_2109 - 0.2)), Value(24.2), G.slow2_2145}; invoke(t27331, NM(1127), SITE(17518), t27332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27333 = a2_18372; ({ const Value t27334[] = {TX(117), Value(1.6)}; invoke(t27333, NM(1131), SITE(17519), t27334, uint32_t(2)); }); })});
(void)({ const Value t27335 = ({ 0.0; undefined; }); set(a2_18372, NM(84), t27335, SITE(17520)); t27335; });
(void)(co_await Each{({ const Value t27336 = a2_18372; ({ const Value t27337[] = {TX(1261), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t27336, NM(1131), SITE(17521), t27337, uint32_t(3)); }); })});
(void)({ const double t27338 = 0.0; set(b_18373, NM(723), Value(t27338), SITE(17522)); t27338; });
(void)(co_await Each{({ const Value t27339 = S44_18370; ({ const Value t27340[] = {({ const Value t27341 = a2_18372; ({ const Value t27342[] = {Value(1.0), G.slow2_2145}; invoke(t27341, NM(143), SITE(17523), t27342, uint32_t(2)); }); }), ({ const Value t27343 = b_18373; ({ const Value t27344[] = {Value(1.0), G.slow2_2145}; invoke(t27343, NM(143), SITE(17524), t27344, uint32_t(2)); }); })}; invoke(t27339, NM(292), SITE(17525), t27340, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67121
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18378 = c[0]; 
Value r4_18379 = ({ const Value t27345 = S44_18378; ({ const Value t27346[] = {TX(1727), Value((num(element(get(S44_18378, NM(603), SITE(17526)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(354), {Value(1.0), TX(1728)})}; invoke(t27345, NM(411), SITE(17527), t27346, uint32_t(4)); }); });
for (Walk t27347(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27347.next();) { Value x_18380 = t27347.now();
{
if ((less(x_18380, element(get(S44_18378, NM(603), SITE(17528)), 0.0), 0) || less(x_18380, element(get(S44_18378, NM(603), SITE(17529)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27348 = S44_18378; ({ const Value t27349[] = {r4_18379, Value((num(x_18380) - 0.3)), Value(0.9)}; invoke(t27348, NM(1175), SITE(17530), t27349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27350 = S44_18378; ({ const Value t27351[] = {Value(1.4)}; invoke(t27350, NM(1069), SITE(17531), t27351, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27352 = S44_18378; ({ const Value t27353[] = {r4_18379, add(x_18380, Value(0.3)), Value(0.4)}; invoke(t27352, NM(1175), SITE(17532), t27353, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27354 = S44_18378; ({ const Value t27355[] = {Value(2.2)}; invoke(t27354, NM(1069), SITE(17533), t27355, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27356 = S44_18378; ({ const Value t27357[] = {r4_18379, Value((G.BIN_2109 + 0.2)), Value(0.9)}; invoke(t27356, NM(1175), SITE(17534), t27357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27358 = S44_18378; ({ const Value t27359[] = {Value(2.6)}; invoke(t27358, NM(1069), SITE(17535), t27359, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27360 = S44_18378; ({ const Value t27361[] = {r4_18379, add(element(get(S44_18378, NM(603), SITE(17536)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27360, NM(1175), SITE(17537), t27361, uint32_t(3)); }); })});
(void)({ const bool t27362 = true; set(r4_18379, NM(1135), Value(t27362), SITE(17538)); t27362; });
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67186
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18401 = c[0]; 
Value a2_18402 = ({ const Value t27493 = S44_18401; ({ const Value t27494[] = {({ const Value t27495 = S44_18401; ({ const Value t27496[] = {TX(1168), TX(53), TX(1119), TX(1399)}; invoke(t27495, NM(1128), SITE(17611), t27496, uint32_t(4)); }); }), TX(13)}; invoke(t27493, NM(1129), SITE(17612), t27494, uint32_t(2)); }); }); Value b_18403 = ({ const Value t27497 = S44_18401; ({ const Value t27498[] = {({ const Value t27499 = S44_18401; ({ const Value t27500[] = {TX(1342), TX(1119)}; invoke(t27499, NM(1128), SITE(17613), t27500, uint32_t(2)); }); }), TX(13)}; invoke(t27497, NM(1129), SITE(17614), t27498, uint32_t(2)); }); });
(void)({ const Value t27502 = ({ const Value t27501 = ({ 0.0; undefined; }); set(b_18403, NM(84), t27501, SITE(17615)); t27501; }); set(a2_18402, NM(84), t27502, SITE(17616)); t27502; });
(void)({ const Value t27503 = b_18403; const Value t27505 = get(t27503, NM(7), SITE(17617)); const double t27506 = (num(t27505) - 1.0); set(t27503, NM(7), Value(t27506), SITE(17618)); t27506; });
(void)({ const Value t27507 = S44_18401; ({ const Value t27508[] = {({ const Value t27509 = b_18403; ({ const Value t27510[] = {Value((G.SCOPE_2111 + 1.7)), Value(26.8), G.slow2_2145}; invoke(t27509, NM(1127), SITE(17619), t27510, uint32_t(3)); }); })}; invoke(t27507, NM(453), SITE(17620), t27508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27511 = a2_18402; ({ const Value t27512[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35), G.slow2_2145}; invoke(t27511, NM(1127), SITE(17621), t27512, uint32_t(3)); }); })});
(void)({ const double t27513 = 1.0; set(a2_18402, NM(370), Value(t27513), SITE(17622)); t27513; });
(void)(co_await Each{({ const Value t27514 = a2_18402; ({ const Value t27515[] = {TX(1414), ({ const Value t27516 = S44_18401; ({ const Value t27517[] = {Value(9.0), Value(16.0)}; invoke(t27516, NM(126), SITE(17623), t27517, uint32_t(2)); }); })}; invoke(t27514, NM(1131), SITE(17624), t27515, uint32_t(2)); }); })});
(void)({ const double t27518 = (-1.0); set(b_18403, NM(370), Value(t27518), SITE(17625)); t27518; });
(void)(co_await Each{({ const Value t27519 = S44_18401; ({ const Value t27520[] = {({ const Value t27521 = a2_18402; ({ const Value t27522[] = {TX(925), Value(2.6)}; invoke(t27521, NM(1131), SITE(17626), t27522, uint32_t(2)); }); }), ({ const Value t27523 = b_18403; ({ const Value t27524[] = {TX(1129), Value(2.6)}; invoke(t27523, NM(1131), SITE(17627), t27524, uint32_t(2)); }); })}; invoke(t27519, NM(292), SITE(17628), t27520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27525 = a2_18402; ({ const Value t27526[] = {Value((G.SCOPE_2111 + 0.9)), Value(26.4), G.slow2_2145}; invoke(t27525, NM(1127), SITE(17629), t27526, uint32_t(3)); }); })});
(void)({ const Value t27527 = S44_18401; ({ const Value t27528[] = {({ const Value t27529 = a2_18402; ({ const Value t27530[] = {Value((G.SCOPE_2111 + 2.2)), Value(26.6), G.slow2_2145}; invoke(t27529, NM(1127), SITE(17630), t27530, uint32_t(3)); }); })}; invoke(t27527, NM(453), SITE(17631), t27528, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27531 = b_18403; ({ const Value t27532[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.3), G.slow2_2145}; invoke(t27531, NM(1127), SITE(17632), t27532, uint32_t(3)); }); })});
(void)({ const double t27533 = 1.0; set(b_18403, NM(370), Value(t27533), SITE(17633)); t27533; });
(void)({ const double t27534 = 1.0; set(a2_18402, NM(370), Value(t27534), SITE(17634)); t27534; });
(void)(co_await Each{({ const Value t27535 = S44_18401; ({ const Value t27536[] = {({ const Value t27537 = b_18403; ({ const Value t27538[] = {TX(1414), ({ const Value t27539 = S44_18401; ({ const Value t27540[] = {Value(7.0), Value(12.0)}; invoke(t27539, NM(126), SITE(17635), t27540, uint32_t(2)); }); })}; invoke(t27537, NM(1131), SITE(17636), t27538, uint32_t(2)); }); }), ({ const Value t27541 = a2_18402; ({ const Value t27542[] = {TX(499), Value(8.0)}; invoke(t27541, NM(1131), SITE(17637), t27542, uint32_t(2)); }); })}; invoke(t27535, NM(292), SITE(17638), t27536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27543 = S44_18401; ({ const Value t27544[] = {({ const Value t27545 = a2_18402; ({ const Value t27546[] = {Value((G.SCOPE_2111 + 4.8)), Value(26.4), G.slow2_2145}; invoke(t27545, NM(1127), SITE(17639), t27546, uint32_t(3)); }); }), ({ const Value t27547 = b_18403; ({ const Value t27548[] = {Value((G.SCOPE_2111 + 3.9)), Value(26.5), G.slow2_2145}; invoke(t27547, NM(1127), SITE(17640), t27548, uint32_t(3)); }); })}; invoke(t27543, NM(292), SITE(17641), t27544, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27549[] = {S44_18401, a2_18402, b_18403, ({ const Value t27550 = S44_18401; ({ const Value t27551[] = {Value(8.0), Value(14.0)}; invoke(t27550, NM(126), SITE(17642), t27551, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t27549, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27552 = S44_18401; ({ const Value t27553[] = {({ const Value t27554 = a2_18402; ({ const Value t27555[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27554, NM(1131), SITE(17643), t27555, uint32_t(3)); }); }), ({ const Value t27556 = b_18403; ({ const Value t27557[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27556, NM(1131), SITE(17644), t27557, uint32_t(3)); }); })}; invoke(t27552, NM(292), SITE(17645), t27553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27558 = S44_18401; ({ const Value t27559[] = {({ const Value t27560 = a2_18402; ({ const Value t27561[] = {Value(1.0), G.slow2_2145}; invoke(t27560, NM(143), SITE(17646), t27561, uint32_t(2)); }); }), ({ const Value t27562 = b_18403; ({ const Value t27563[] = {Value(1.0), G.slow2_2145}; invoke(t27562, NM(143), SITE(17647), t27563, uint32_t(2)); }); })}; invoke(t27558, NM(292), SITE(17648), t27559, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67282
Value w1794(const Call& c) { (void)c;     Value a2_18443 = c[0]; 
return ({ const Value t27788 = a2_18443; ({ const Value t27789[] = {TX(1179), Value(2.0)}; invoke(t27788, NM(1131), SITE(17788), t27789, uint32_t(2)); }); });
}
// function 69036
static Sleeper g1860(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18681 = c[0]; 
Value t_18682 = ({ const Value t29247 = S44_18681; ({ const Value t29248[] = {TX(1342), TX(13)}; invoke(t29247, NM(1129), SITE(18768), t29248, uint32_t(2)); }); }); Value l_18683 = ({ const Value t29249[] = {S44_18681, listed({TX(1119), TX(1368), TX(1118)}), Value(3.0)}; call(G.group5_2164, undefined, t29249, uint32_t(3)); });
(void)({ const Value t29250 = ({ 0.0; undefined; }); set(t_18682, NM(84), t29250, SITE(18769)); t29250; });
(void)({ const Value t29251 = TX(1777); set(t_18682, NM(890), t29251, SITE(18770)); t29251; });
(void)({ const Value t29252 = l_18683; ({ const Value t29253[] = {Value(function(w1861, "", 1, {}, 2))}; invoke(t29252, NM(21), SITE(18771), t29253, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29254 = S44_18681; ({ Arr* t29255 = array(2); t29255->push(({ const Value t29256 = t_18682; ({ const Value t29257[] = {add(get(S44_18681, NM(7), SITE(18772)), Value(2.2)), get(S44_18681, NM(493), SITE(18773))}; invoke(t29256, NM(1127), SITE(18774), t29257, uint32_t(2)); }); })); spread(t29255, ({ const Value t29258 = l_18683; ({ const Value t29259[] = {Value(function(w1862, "", 2, {S44_18681}, 2))}; invoke(t29258, NM(16), SITE(18775), t29259, uint32_t(1)); }); })); const Value t29255r = invoke(t29254, NM(292), SITE(18776), t29255->a, uint32_t(t29255->n)); keep(t29255); t29255r; }); })});
(void)({ const double t29260 = (-1.0); set(t_18682, NM(370), Value(t29260), SITE(18777)); t29260; });
(void)({ const Value t29261 = l_18683; ({ const Value t29262[] = {Value(function(w1863, "", 1, {}, 2))}; invoke(t29261, NM(21), SITE(18778), t29262, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29263 = S44_18681; ({ Arr* t29264 = array(2); t29264->push(({ const Value t29265 = t_18682; ({ const Value t29266[] = {TX(497), Value(4.0)}; invoke(t29265, NM(1131), SITE(18779), t29266, uint32_t(2)); }); })); spread(t29264, ({ const Value t29267 = l_18683; ({ const Value t29268[] = {Value(function(w1864, "", 1, {}, 2))}; invoke(t29267, NM(16), SITE(18780), t29268, uint32_t(1)); }); })); const Value t29264r = invoke(t29263, NM(292), SITE(18781), t29264->a, uint32_t(t29264->n)); keep(t29264); t29264r; }); })});
(void)(co_await Each{({ const Value t29269[] = {S44_18681, t_18682, add(get(S44_18681, NM(7), SITE(18782)), Value(0.6)), Value(0.12)}; call(G.bound_7513, undefined, t29269, uint32_t(4)); })});
(void)({ const double t29270 = (-1.0); set(t_18682, NM(370), Value(t29270), SITE(18783)); t29270; });
for (Walk t29271(l_18683); t29271.next();) { Value a2_18689 = t29271.now();
{
Value x_18690 = get(a2_18689, NM(7), SITE(18784));
(void)(co_await Each{({ const Value t29272[] = {S44_18681, a2_18689, add(x_18690, Value(1.6)), ({ const Value t29273 = S44_18681; ({ const Value t29274[] = {Value(0.3), Value(0.9)}; invoke(t29273, NM(126), SITE(18785), t29274, uint32_t(2)); }); })}; call(G.bound_7513, undefined, t29272, uint32_t(4)); })});
(void)(co_await Each{({ const Value t29275 = a2_18689; ({ const Value t29276[] = {({ const Value t29277 = S44_18681; ({ const Value t29278[] = {TX(1260), TX(1382), TX(1179)}; invoke(t29277, NM(1128), SITE(18786), t29278, uint32_t(3)); }); }), Value(1.6)}; invoke(t29275, NM(1131), SITE(18787), t29276, uint32_t(2)); }); })});
(void)({ const double t29279 = (-1.0); set(a2_18689, NM(370), Value(t29279), SITE(18788)); t29279; });
(void)(co_await Each{({ const Value t29280 = a2_18689; ({ const Value t29281[] = {x_18690, get(S44_18681, NM(493), SITE(18789))}; invoke(t29280, NM(1127), SITE(18790), t29281, uint32_t(2)); }); })});
(void)({ const double t29282 = 1.0; set(a2_18689, NM(370), Value(t29282), SITE(18791)); t29282; });
}
}
(void)({ const Value t29283 = S44_18681; ({ const Value t29284[] = {TX(1180), Value((-20.0)), element(l_18683, 0.0)}; invoke(t29283, NM(1113), SITE(18792), t29284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29285 = S44_18681; ({ Arr* t29286 = array(2); t29286->push(({ const Value t29287 = t_18682; ({ const Value t29288[] = {TX(1261), Value(2.0)}; invoke(t29287, NM(1131), SITE(18793), t29288, uint32_t(2)); }); })); spread(t29286, ({ const Value t29289 = l_18683; ({ const Value t29290[] = {Value(function(w1865, "", 1, {}, 2))}; invoke(t29289, NM(16), SITE(18794), t29290, uint32_t(1)); }); })); const Value t29286r = invoke(t29285, NM(292), SITE(18795), t29286->a, uint32_t(t29286->n)); keep(t29286); t29286r; }); })});
(void)(co_await Each{({ const Value t29291 = S44_18681; ({ Arr* t29292 = array(2); t29292->push(({ const Value t29293 = t_18682; ({ const Value t29294[] = {Value(1.0)}; invoke(t29293, NM(143), SITE(18796), t29294, uint32_t(1)); }); })); spread(t29292, ({ const Value t29295 = l_18683; ({ const Value t29296[] = {Value(function(w1866, "", 1, {}, 2))}; invoke(t29295, NM(16), SITE(18797), t29296, uint32_t(1)); }); })); const Value t29292r = invoke(t29291, NM(292), SITE(18798), t29292->a, uint32_t(t29292->n)); keep(t29292); t29292r; }); })});
co_return undefined;
}
Value w1860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78955
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   const double v_20587 = num(c.fn->held_()[0]); const Value sd_20562 = c.fn->held_()[1]; const Value m3_20552 = c.fn->held_()[2];  Value p_20588 = c[0]; 
return Value(({ Value t33504 = element(p_20588, 1.0); (num(t33504) - ((v_20587 + (0.5 * num(({ const Value t33503[] = {sd_20562, Value(1010.0), Value((num(element(p_20588, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33503, uint32_t(3)); })))) * num(m3_20552))); }));
}
// function 80028
Value w2184(const Call& c) { (void)c;     Value q2_21291 = c[0]; 
return Value((f2182(q2_21291) && f2180(q2_21291)));
}
// drifts 83159
Value f2316(double n3_22767, Value z_22768, Box* f3_22042, Box* dz_22034, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* right2_22056, Box* c2_22021, Value world_22023, Box* PY_22058, Box* land2_22039, Box* PX_22057, Box* L5_22079, Box* white2_22073, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double m3_22769 = (num(f3_22042->v) / num(add(z_22768, dz_22034->v))); Value z2_22770 = element(G.Z3_2624, (n3_22767 + 1.0)); double G22_22771 = 34.0; double a2_22772 = (std::floor(((num(s2_22044->v) - ((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(24368)))) / m3_22769)) / G22_22771)) - 1.0); double b_22773 = (std::ceil((num(add(s2_22044->v, Value(((num(right2_22056->v) - num(carX_22052->v)) / m3_22769)))) / G22_22771)) + 1.0);
(void)({ const Value t38125 = c2_22021->v; invoke(t38125, NM(119), SITE(24369), nullptr, uint32_t(0)); });
{ double i_22774 = a2_22772;
for (; (i_22774 <= b_22773); (i_22774 = (i_22774 + 1.0))) {
{
if (less(({ const Value t38127[] = {get(world_22023, NM(492), SITE(24370)), Value((840.0 + n3_22767)), Value(i_22774)}; call(G.hash_268, undefined, t38127, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22775 = (num(({ double t38129 = i_22774; add(Value(t38129), ({ const Value t38128[] = {get(world_22023, NM(492), SITE(24371)), Value((841.0 + n3_22767)), Value(i_22774)}; call(G.hash_268, undefined, t38128, uint32_t(3)); })); })) * G22_22771); double u_22776 = (0.15 + (0.7 * num(({ const Value t38130[] = {get(world_22023, NM(492), SITE(24372)), Value((842.0 + n3_22767)), Value(i_22774)}; call(G.hash_268, undefined, t38130, uint32_t(3)); })))); double w2_22777 = (7.0 + (20.0 * num(({ const Value t38131[] = {get(world_22023, NM(492), SITE(24373)), Value((843.0 + n3_22767)), Value(i_22774)}; call(G.hash_268, undefined, t38131, uint32_t(3)); })))); Value x_22779 = f2571(Value(X_22775), ({ const Value t38132[] = {z_22768, z2_22770, Value(u_22776)}; call(G.mix3_265, undefined, t38132, uint32_t(3)); }), carX_22052, s2_22044, f3_22042, dz_22034); Value y_22780 = f2317(X_22775, PY_22058, land2_22039, z_22768, z2_22770, u_22776, yh_22054, H0_22051, f3_22042, dz_22034); Value y12_22781 = f2317((X_22775 + w2_22777), PY_22058, land2_22039, z_22768, z2_22770, u_22776, yh_22054, H0_22051, f3_22042, dz_22034); double mm_22782 = (num(f3_22042->v) / num(add(({ const Value t38133[] = {z_22768, z2_22770, Value(u_22776)}; call(G.mix3_265, undefined, t38133, uint32_t(3)); }), dz_22034->v)));
if ((less(y12_22781, Value((num(y_22780) - 30.0)), 0) || less(y12_22781, add(y_22780, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38134 = c2_22021->v; ({ const Value t38135[] = {x_22779, y_22780}; invoke(t38134, NM(326), SITE(24374), t38135, uint32_t(2)); }); });
(void)({ const Value t38136 = c2_22021->v; ({ const Value t38137[] = {add(x_22779, Value(((w2_22777 * 0.4) * mm_22782))), Value(((num(add(y_22780, y12_22781)) / 2.0) - (0.5 * mm_22782))), add(x_22779, Value((w2_22777 * mm_22782))), y12_22781}; invoke(t38136, NM(327), SITE(24375), t38137, uint32_t(4)); }); });
(void)({ const Value t38138 = c2_22021->v; ({ const Value t38139[] = {add(x_22779, Value(((w2_22777 * 0.5) * mm_22782))), Value(((num(add(y_22780, y12_22781)) / 2.0) + (0.45 * mm_22782))), x_22779, y_22780}; invoke(t38138, NM(327), SITE(24376), t38139, uint32_t(4)); }); });
}
} }
(void)({ Value t38143 = c2_22021->v; ({ const Value t38142 = ({ const Value t38140[] = {({ const Value t38141[] = {get(L5_22079->v, NM(104), SITE(24377)), get(L5_22079->v, NM(13), SITE(24378)), Value(0.5)}; call(G.mixc3_2555, undefined, t38141, uint32_t(3)); }), Value(((0.15 * num(get(L5_22079->v, NM(576), SITE(24379)))) * num(white2_22073->v)))}; call(G.css2_2554, undefined, t38140, uint32_t(2)); }); set(t38143, NM(27), t38142, SITE(24380)); t38142; }); });
(void)({ const Value t38144 = c2_22021->v; invoke(t38144, NM(204), SITE(24381), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_22021->v; invoke(t38145, NM(119), SITE(24382), nullptr, uint32_t(0)); });
{ double i_22784 = double(i32(a2_22772) >> (u32(2.0) & 31));
for (; (i_22784 <= double(i32(b_22773) >> (u32(2.0) & 31))); (i_22784 = (i_22784 + 1.0))) {
if (less(({ const Value t38147[] = {get(world_22023, NM(492), SITE(24383)), Value((845.0 + n3_22767)), Value(i_22784)}; call(G.hash_268, undefined, t38147, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22785 = ((i_22784 * G22_22771) * 4.0); double up6_22786 = ((1.5 * num(({ const Value t38148[] = {get(world_22023, NM(492), SITE(24384)), Value((846.0 + n3_22767)), Value(i_22784)}; call(G.hash_268, undefined, t38148, uint32_t(3)); }))) - 0.75);
{ double q2_22787 = 0.0;
for (; (q2_22787 < 22.0); (q2_22787 = (q2_22787 + 1.0))) {
{
double X12_22788 = (X_22785 + (q2_22787 * 1.5)); Value k2_22789 = ({ const Value t38150[] = {Value(({ double t38151 = (0.5 + (up6_22786 * ((q2_22787 / 22.0) - 0.5))); (t38151 + (0.06 * std::sin((q2_22787 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38150, uint32_t(3)); }); Value x_22790 = f2571(Value(X12_22788), ({ const Value t38152[] = {z_22768, z2_22770, k2_22789}; call(G.mix3_265, undefined, t38152, uint32_t(3)); }), carX_22052, s2_22044, f3_22042, dz_22034);
if ((less(x_22790, get(box11_22022, NM(7), SITE(24385)), 0) || less(x_22790, right2_22056->v, 1))) {
continue;
}
Value y_22791 = ({ const Value t38153[] = {Value(f2572(({ const Value t38154 = land2_22039->v; ({ const Value t38155[] = {Value(X12_22788), z_22768}; invoke(t38154, NM(81), SITE(24386), t38155, uint32_t(2)); }); }), z_22768, yh_22054, H0_22051, f3_22042, dz_22034)), Value(f2572(({ const Value t38156 = land2_22039->v; ({ const Value t38157[] = {Value(X12_22788), z2_22770}; invoke(t38156, NM(81), SITE(24387), t38157, uint32_t(2)); }); }), z2_22770, yh_22054, H0_22051, f3_22042, dz_22034)), k2_22789}; call(G.mix3_265, undefined, t38153, uint32_t(3)); });
(void)({ const Value t38158 = c2_22021->v; ({ const Value t38159[] = {x_22790, add(y_22791, Value(double(i32(q2_22787) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38158, NM(120), SITE(24388), t38159, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38163 = c2_22021->v; ({ const Value t38162 = ({ const Value t38160[] = {({ const Value t38161[] = {get(L5_22079->v, NM(104), SITE(24389)), get(L5_22079->v, NM(13), SITE(24390)), Value(0.4)}; call(G.mixc3_2555, undefined, t38161, uint32_t(3)); }), Value(((0.35 * num(get(L5_22079->v, NM(576), SITE(24391)))) * num(white2_22073->v)))}; call(G.css2_2554, undefined, t38160, uint32_t(2)); }); set(t38163, NM(27), t38162, SITE(24392)); t38162; }); });
(void)({ const Value t38164 = c2_22021->v; invoke(t38164, NM(204), SITE(24393), nullptr, uint32_t(0)); });
return undefined;
}
// flat12 83955
Value f2385(Value sh4_23333, Value T7_23334, Value whole3_23330) { 
return (truthy(({ const Value t39531 = whole3_23330; !truthy(t39531) ? t39531 : Value(less(T7_23334, Value(80.0), 0)); })) ? ({ const Value t39530 = sh4_23333; Value t39529 = get(t39530, NM(424), SITE(25134)); if (!truthy(t39529)) { t39529 = f35(sh4_23333, undefined); set(t39530, NM(424), t39529, SITE(25135)); } t39529; }) : sh4_23333);
}
// function 84124
Value w2406(const Call& c) { (void)c;   const double k2_23427 = num(c.fn->held_()[0]);  Value w2_23428 = c[0]; Value T7_23429 = c[1]; 
return (less(T7_23429, Value(72.0), 0) ? element(get(w2_23428, NM(66), SITE(25209)), k2_23427) : element(({ const Value t39669 = w2_23428; Value t39668 = get(t39669, NM(99), SITE(25210)); if (!truthy(t39668)) { t39668 = listed({({ Arr* t39670 = array(2); spread(t39670, element(get(w2_23428, NM(66), SITE(25212)), 0.0)); spread(t39670, element(get(w2_23428, NM(67), SITE(25213)), 0.0)); Value{t39670}; }), ({ Arr* t39671 = array(2); spread(t39671, element(get(w2_23428, NM(66), SITE(25214)), 1.0)); spread(t39671, element(get(w2_23428, NM(67), SITE(25215)), 1.0)); Value{t39671}; })}); set(t39669, NM(99), t39668, SITE(25211)); } t39668; }), k2_23427));
}
// top3 85013
double f2461(Value X_23899, Value q2_23882, Value world_22023) { Globals& G = *now_; 
return (({ double t41261 = ({ Value t41260 = get(q2_23882, NM(227), SITE(26139)); (num(t41260) * num(({ const Value t41258[] = {Value(({ double t41259 = (num(X_23899) - num(get(q2_23882, NM(60), SITE(26140)))); Jmin(t41259, (num(get(q2_23882, NM(129), SITE(26141))) - num(X_23899))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41258, uint32_t(3)); }))); }); (t41261 * (1.0 + (0.3 * f2460(X_23899, MISSING, world_22023)))); }) + 0.15);
}
Value w2461(const Call& c) { (void)c; const Value q2_23882 = c.fn->held_()[0]; const Value world_22023 = c.fn->held_()[1]; return Value(f2461(c[0], q2_23882, world_22023)); }
// flush2 85334
Value f2472(Box* l_23946, Box* c2_22021, Box* PX_22057, Box* PY_22058, Value world_22023, Value low9_23945, Value up6_23944, double m3_23940, Value z_23938, Box* L5_22079, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
if (less(lengthOf(l_23946->v, SITE(26167)), Value(2.0), 1)) {
{
(void)({ const Value t41299 = c2_22021->v; invoke(t41299, NM(119), SITE(26168), nullptr, uint32_t(0)); });
for (Walk t41300(l_23946->v); t41300.next();) { const Value t41301 = listOf(t41300.now()); Value X_23956 = element(t41301, 0.0); Value h5_23957 = element(t41301, 1.0);
(void)({ const Value t41302 = c2_22021->v; ({ const Value t41303[] = {f2571(X_23956, f2466(X_23956, world_22023), carX_22052, s2_22044, f3_22042, dz_22034), Value(({ Value t41306 = add(({ const Value t41304 = world_22023; ({ const Value t41305[] = {X_23956}; invoke(t41304, NM(42), SITE(26169), t41305, uint32_t(1)); }); }), h5_23957); f2572(t41306, f2466(X_23956, world_22023), yh_22054, H0_22051, f3_22042, dz_22034); }))}; invoke(t41302, NM(276), SITE(26170), t41303, uint32_t(2)); }); });
}
{ double i_23958 = (num(lengthOf(l_23946->v, SITE(26171))) - 1.0);
for (; (i_23958 >= 0.0); (i_23958 = (i_23958 - 1.0))) {
(void)({ const Value t41308 = c2_22021->v; ({ const Value t41309[] = {({ Value t41312 = element(({ Value t41310 = l_23946->v; element(t41310, i_23958); }), 0.0); f2571(t41312, f2466(element(({ Value t41311 = l_23946->v; element(t41311, i_23958); }), 0.0), world_22023), carX_22052, s2_22044, f3_22042, dz_22034); }), Value(({ Value t41317 = ({ const Value t41313 = world_22023; ({ const Value t41314[] = {element(({ Value t41315 = l_23946->v; element(t41315, i_23958); }), 0.0)}; invoke(t41313, NM(42), SITE(26172), t41314, uint32_t(1)); }); }); f2572(t41317, f2466(element(({ Value t41316 = l_23946->v; element(t41316, i_23958); }), 0.0), world_22023), yh_22054, H0_22051, f3_22042, dz_22034); }))}; invoke(t41308, NM(276), SITE(26173), t41309, uint32_t(2)); }); });
} }
(void)({ const Value t41318 = c2_22021->v; invoke(t41318, NM(277), SITE(26174), nullptr, uint32_t(0)); });
(void)({ Value t41321 = c2_22021->v; ({ const Value t41320 = ({ const Value t41319[] = {low9_23945}; call(G.css2_2554, undefined, t41319, uint32_t(1)); }); set(t41321, NM(27), t41320, SITE(26175)); t41320; }); });
(void)({ const Value t41322 = c2_22021->v; invoke(t41322, NM(204), SITE(26176), nullptr, uint32_t(0)); });
(void)({ const Value t41323 = c2_22021->v; invoke(t41323, NM(119), SITE(26177), nullptr, uint32_t(0)); });
for (Walk t41324(l_23946->v); t41324.next();) { const Value t41325 = listOf(t41324.now()); Value X_23959 = element(t41325, 0.0); Value h5_23960 = element(t41325, 1.0);
(void)({ const Value t41326 = c2_22021->v; ({ const Value t41327[] = {f2571(X_23959, f2466(X_23959, world_22023), carX_22052, s2_22044, f3_22042, dz_22034), Value(({ Value t41330 = add(({ const Value t41328 = world_22023; ({ const Value t41329[] = {X_23959}; invoke(t41328, NM(42), SITE(26178), t41329, uint32_t(1)); }); }), h5_23960); f2572(t41330, f2466(X_23959, world_22023), yh_22054, H0_22051, f3_22042, dz_22034); }))}; invoke(t41326, NM(276), SITE(26179), t41327, uint32_t(2)); }); });
}
(void)({ Value t41333 = c2_22021->v; ({ const Value t41332 = ({ const Value t41331[] = {up6_23944}; call(G.css2_2554, undefined, t41331, uint32_t(1)); }); set(t41333, NM(289), t41332, SITE(26180)); t41332; }); });
(void)({ const double t41334 = Jmax(1.6, (0.16 * m3_23940)); set(c2_22021->v, NM(290), Value(t41334), SITE(26181)); t41334; });
(void)({ const Value t41335 = c2_22021->v; invoke(t41335, NM(291), SITE(26182), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41336 = l_23946->v; ({ const Value t41337[] = {Value(function(w2473, "", 1, {}, 2))}; invoke(t41336, NM(73), SITE(26183), t41337, uint32_t(1)); }); }))) {
{
(void)({ const Value t41338 = c2_22021->v; invoke(t41338, NM(119), SITE(26184), nullptr, uint32_t(0)); });
for (Walk t41339(listed({Value(0.3), Value(0.55), Value(0.8)})); t41339.next();) { Value e_23962 = t41339.now();
{
bool pen7_23963 = false;
for (Walk t41340(l_23946->v); t41340.next();) { const Value t41341 = listOf(t41340.now()); Value X_23964 = element(t41341, 0.0); Value h5_23965 = element(t41341, 1.0);
{
if (less(h5_23965, Value(0.9), 0)) {
{
(void)(pen7_23963 = false);
continue;
}
}
Value x_23966 = f2571(X_23964, z_23938, carX_22052, s2_22044, f3_22042, dz_22034); double y_23967 = f2572(({ Value t41347 = ({ Value t41344 = ({ const Value t41342 = world_22023; ({ const Value t41343[] = {X_23964}; invoke(t41342, NM(42), SITE(26185), t41343, uint32_t(1)); }); }); add(t41344, Value((num(h5_23965) * num(e_23962)))); }); add(t41347, Value((0.05 * num(({ const Value t41345[] = {get(world_22023, NM(492), SITE(26186)), Value(834.0), Value(({ double t41346 = (num(X_23964) / 9.0); (t41346 + (num(e_23962) * 9.0)); }))}; call(G.noise_269, undefined, t41345, uint32_t(3)); }))))); }), z_23938, yh_22054, H0_22051, f3_22042, dz_22034);
if (pen7_23963) { (void)({ const Value t41348 = c2_22021->v; ({ const Value t41349[] = {x_23966, Value(y_23967)}; invoke(t41348, NM(276), SITE(26187), t41349, uint32_t(2)); }); });
 } else { (void)({ const Value t41350 = c2_22021->v; ({ const Value t41351[] = {x_23966, Value(y_23967)}; invoke(t41350, NM(326), SITE(26188), t41351, uint32_t(2)); }); });
 }
(void)(pen7_23963 = true);
}
}
}
}
(void)({ Value t41355 = c2_22021->v; ({ const Value t41354 = ({ const Value t41352[] = {({ const Value t41353[] = {low9_23945, get(L5_22079->v, NM(104), SITE(26189)), Value(0.35)}; call(G.mixc3_2555, undefined, t41353, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t41352, uint32_t(2)); }); set(t41355, NM(289), t41354, SITE(26190)); t41354; }); });
(void)({ const double t41356 = 0.7; set(c2_22021->v, NM(290), Value(t41356), SITE(26191)); t41356; });
(void)({ const Value t41357 = c2_22021->v; invoke(t41357, NM(291), SITE(26192), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_23946->v = Value(array()));
return undefined;
}
// track3 85419
Value f2481(Value q2_24004, Value world_22023, Box* land2_22039, Box* PX_22057, Box* PY_22058, Box* L5_22079, Box* ground8_22115, Box* c2_22021, Box* frost_22112, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* snowy7_22111, Box* white2_22073) { Globals& G = *now_; 
double z0_24005 = (num(f2615(get(q2_24004, NM(103), SITE(26226)), world_22023)) - 0.02); Value z1_24006 = add(get(q2_24004, NM(493), SITE(26227)), Value(1.5));
Value col_24008 = ({ const Value t41428[] = {({ const Value t41429 = L5_22079->v; ({ const Value t41430[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t41429, NM(193), SITE(26228), t41430, uint32_t(1)); }); }), ground8_22115->v, Value(0.45)}; call(G.mixc3_2555, undefined, t41428, uint32_t(3)); });
(void)f2483((-1.0), (-0.32), 0.85, c2_22021, z0_24005, z1_24006, frost_22112, col_24008, q2_24004, world_22023, land2_22039, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, snowy7_22111, white2_22073);
(void)f2483(0.32, 1.0, 0.85, c2_22021, z0_24005, z1_24006, frost_22112, col_24008, q2_24004, world_22023, land2_22039, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, snowy7_22111, white2_22073);
(void)f2483((-0.32), 0.32, 0.4, c2_22021, z0_24005, z1_24006, frost_22112, col_24008, q2_24004, world_22023, land2_22039, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, snowy7_22111, white2_22073);
return undefined;
}
// function 85318
Value w2674(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22170 = c.fn->held_()[1]; const double M7_22159 = num(c.fn->held_()[2]); const Value edge7_22257 = c.fn->held_()[3]; const Value back6_22258 = c.fn->held_()[4]; const Value A3_22162 = c.fn->held_()[5]; const Value N__22163 = c.fn->held_()[6]; const Value P15_22160 = c.fn->held_()[7]; const double dX_22156 = num(c.fn->held_()[8]); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22148 = c.fn->held_()[10]; const Value asphalt_22255 = c.fn->held_()[11]; Box* stop2_22177 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22154 = c.fn->held_()[15]; const Value st6_22024 = c.fn->held_()[16]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22022 = c.fn->held_()[25]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22023 = c.fn->held_()[27]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43515 = WX_22080->v; ({ const Value t43516[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), made(SHAPE(496), {Value(function(w2675, "tracks", 0, {Q__22170, Value(M7_22159)}, 2)), edge7_22257, back6_22258, A3_22162, N__22163, P15_22160, Value(M7_22159), Value(dX_22156), FARS2_22152->v, Value(G.NEAR6_2627), lane3_22148, asphalt_22255, stop2_22177->v, blocked_22179->v, near15_22173->v, Q__22170, DIRTY_22154})}; invoke(t43515, NM(695), SITE(27479), t43516, uint32_t(2)); }); });
}
// r 88333
Value w2742(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25434 = c.fn->held_()[0]; const Value q2_25436 = c.fn->held_()[1];  Value n3_25439 = c[0]; 
return ({ const Value t44289[] = {get(get(K2_25434, NM(500), SITE(28089)), NM(492), SITE(28090)), add(Value(1750.0), n3_25439), ({ const Value t44290 = get(q2_25436, NM(127), SITE(28091)); truthy(t44290) ? t44290 : Value(0.0); })}; call(G.hash_268, undefined, t44289, uint32_t(3)); });
}
// mirror6 91663
Value f2835(Value K2_26048, Value i0_26049, Value N8_26050, Value x02_26051, Value dx_26052, Value SP_26053, Value Y_26054, Value z_26055) { Globals& G = *now_; 
const Value t45571 = K2_26048; needObject(t45571); Value c2_26056 = get(t45571, NM(186), SITE(28877)); Value css12_26057 = get(t45571, NM(555), SITE(28878)); Value L5_26058 = get(t45571, NM(207), SITE(28879)); double wet__26059 = ({ Value t45575 = ({ const Value t45572[] = {({ const Value t45574 = ({ const Value t45573 = get(get(K2_26048, NM(501), SITE(28880)), NM(767), SITE(28881)); !t45573.none() ? t45573 : get(get(K2_26048, NM(501), SITE(28882)), NM(754), SITE(28883)); }); !t45574.none() ? t45574 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45572, uint32_t(3)); }); (num(t45575) * (1.0 - num(get(K2_26048, NM(613), SITE(28884))))); });
if ((wet__26059 < 0.02)) {
return undefined;
}
Value on14_26060 = ({ const Value t45576[] = {K2_26048, TX(2097)}; call(G.share3_2893, undefined, t45576, uint32_t(2)); });
(void)({ const Value t45577[] = {N8_26050, Value(function(w2836, "", 1, {on14_26060, i0_26049, dx_26052}, 2)), Value(function(w2837, "", 2, {c2_26056, x02_26051, SP_26053, Y_26054, K2_26048, css12_26057, L5_26058, z_26055, Value(wet__26059)}, 2))}; call(G.runs_2908, undefined, t45577, uint32_t(3)); });
return undefined;
}
// free4 92037
bool f2871(double X_26326, Value w_26327, Value z_26328, Value great__26321, Value K2_26315) { 
return (!truthy(({ const Value t46053 = great__26321; ({ const Value t46054[] = {Value(function(w2872, "", 1, {z_26328, Value(X_26326), w_26327}, 2))}; invoke(t46053, NM(73), SITE(29180), t46054, uint32_t(1)); }); })) && !truthy(({ const Value t46055 = get(K2_26315, NM(450), SITE(29181)); ({ const Value t46056[] = {Value(function(w2873, "", 1, {z_26328, Value(X_26326), w_26327}, 2))}; invoke(t46055, NM(73), SITE(29182), t46056, uint32_t(1)); }); })));
}
// function 92047
Value w2876(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26316 = c.fn->held_()[0]; const Value W9_26345 = c.fn->held_()[1]; const Value H7_26346 = c.fn->held_()[2]; const double s2_26349 = num(c.fn->held_()[3]); const Value world_26317 = c.fn->held_()[4]; const double X_26344 = num(c.fn->held_()[5]); const Value towns2_26320 = c.fn->held_()[6]; const Value G22_26332 = c.fn->held_()[7]; Box* g_26342 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26318 = c.fn->held_()[9];  Value K3_26352 = c[0]; Value P15_26353 = c[1]; 
if (equal(zr_26316, Value(150.0))) {
(void)f2878(K3_26352, P15_26353, W9_26345, H7_26346, s2_26349);
} else {
{
Value l_26354 = (equal(zr_26316, Value(480.0)) ? ({ const Value t46073[] = {world_26317, ({ const Value t46075 = ({ const Value t46074[] = {K3_26352, Value((X_26344 + (num(W9_26345) / 2.0)))}; call(G.townAt_1136, undefined, t46074, uint32_t(2)); }); truthy(t46075) ? t46075 : element(towns2_26320, 0.0); }), G22_26332, Value(5.0), Value(3.0)}; call(G.once2_1135, undefined, t46073, uint32_t(5)); }) : Value(array())); Value o_26355 = ({ const Value t46076 = l_26354; ({ const Value t46077[] = {g_26342->v}; invoke(t46076, NM(229), SITE(29196), t46077, uint32_t(1)); }); });
(void)({ Value t46080 = (equal(o_26355, Value(4.0)) ? Value(4.0) : (less(o_26355, Value(0.0), 3) ? Value(0.0) : ({ Value t46079 = G.TOWER_2920; element(t46079, Jmod((Jmod(num(({ Value t46078 = add(g_26342->v, sd_26318); add(t46078, Value((equal(zr_26316, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2859(K3_26352, P15_26353, W9_26345, H7_26346, t46080, s2_26349, element(listed({TX(2109), TX(2110), TX(2111), TX(2112)}), o_26355)); });
}
}
return undefined;
}
// function 92245
Value w2897(const Call& c) { (void)c;   const double a2_26457 = num(c.fn->held_()[0]); const double e_26461 = num(c.fn->held_()[1]); const double b_26458 = num(c.fn->held_()[2]); const double h4_26460 = num(c.fn->held_()[3]); const double W9_26459 = num(c.fn->held_()[4]);  Value __26462 = c[0]; Value k_26463 = c[1]; 
return listed({listed({Value(((a2_26457 - 0.4) + ((e_26461 * num(add(k_26463, Value(1.0)))) / 5.0))), Value((b_26458 + ((h4_26460 * num(add(k_26463, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26457 + W9_26459) + 0.4) - ((e_26461 * num(add(k_26463, Value(1.0)))) / 5.0))), Value((b_26458 + ((h4_26460 * num(add(k_26463, Value(1.0)))) / 5.0)))})});
}
// on14 96943
double f2946(double X_26860, Value K2_26843, Value zr_26844) { 
Value w_26861 = get(K2_26843, NM(500), SITE(29903)); Value c2_26862 = ({ const Value t47327 = w_26861; ({ const Value t47328[] = {Value(X_26860)}; invoke(t47327, NM(480), SITE(29904), t47328, uint32_t(1)); }); }); Value R6_26863 = ({ Value t47329 = get(K2_26843, NM(646), SITE(29905)); element(t47329, get(c2_26862, NM(199), SITE(29906))); });
if (!truthy(get(R6_26863, NM(1657), SITE(29907)))) {
return 0.0;
}
if (less(get(R6_26863, NM(1657), SITE(29908)), zr_26844, 2)) {
return 1.0;
}
if (!truthy(get(R6_26863, NM(366), SITE(29909)))) {
return 0.0;
}
Value CITY4_26864 = listed({TX(52), TX(2119), TX(2103)}); double d_26865 = (truthy(({ const Value t47334 = CITY4_26864; ({ const Value t47335[] = {get(({ const Value t47336 = w_26861; ({ const Value t47337[] = {add(get(c2_26862, NM(101), SITE(29916)), Value(1.0))}; invoke(t47336, NM(480), SITE(29917), t47337, uint32_t(1)); }); }), NM(199), SITE(29918))}; invoke(t47334, NM(443), SITE(29919), t47335, uint32_t(1)); }); })) ? (num(get(c2_26862, NM(101), SITE(29910))) - X_26860) : (truthy(({ const Value t47330 = CITY4_26864; ({ const Value t47331[] = {get(({ const Value t47332 = w_26861; ({ const Value t47333[] = {Value((num(get(c2_26862, NM(486), SITE(29912))) - 1.0))}; invoke(t47332, NM(480), SITE(29913), t47333, uint32_t(1)); }); }), NM(199), SITE(29914))}; invoke(t47330, NM(443), SITE(29915), t47331, uint32_t(1)); }); })) ? (X_26860 - num(get(c2_26862, NM(486), SITE(29911)))) : 1000000000.0));
return (less(Value(d_26865), element(made(SHAPE(517), {Value(5200.0), Value(1700.0)}), zr_26844), 0) ? 1.0 : 0.0);
}
// function 103410
Value w3161(const Call& c) { (void)c;   const Value z_28503 = c.fn->held_()[0];  Value q2_28526 = c[0]; 
return Value(((((equal(get(q2_28526, NM(83), SITE(32014)), TX(616)) && ({ Value t50856 = get(q2_28526, NM(493), SITE(32015)); less(t50856, add(z_28503, Value(60.0)), 0); })) && ({ Value t50857 = get(q2_28526, NM(493), SITE(32016)); less(t50857, Value((num(z_28503) - 60.0)), 1); })) || equal(get(q2_28526, NM(83), SITE(32017)), TX(54))) || equal(get(q2_28526, NM(83), SITE(32018)), TX(55))));
}
// function 105526
Value w3253(const Call& c) { (void)c;   const Value K2_29334 = c.fn->held_()[0];  Value q2_29337 = c[0]; 
return Value(((equal(get(q2_29337, NM(83), SITE(32904)), TX(492)) && ({ double t52598 = (num(get(q2_29337, NM(103), SITE(32905))) - 700.0); less(Value(t52598), get(K2_29334, NM(103), SITE(32906)), 0); })) && ({ Value t52599 = add(get(q2_29337, NM(101), SITE(32907)), Value(700.0)); less(t52599, get(K2_29334, NM(103), SITE(32908)), 1); })));
}
// r4 109432
Value f3266(double e_29490, Value world_29469, Value n3_29454, Box* i_29481) { Globals& G = *now_; 
return ({ const Value t52948[] = {get(world_29469, NM(492), SITE(33110)), Value(((1660.0 + e_29490) + (num(n3_29454) * 9.0))), i_29481->v}; call(G.hash_268, undefined, t52948, uint32_t(3)); });
}
// function 116643
Value w3406(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30745 = c.fn->held_()[0]; const Value w_30748 = c.fn->held_()[1]; const Value h4_30749 = c.fn->held_()[2]; const Value sd_30750 = c.fn->held_()[3];  Value B14_30751 = c[0]; 
return ({ const Value t55742 = G.S17_3665; const Value t55743 = element(t55742, k_30745); ({ const Value t55744[] = {B14_30751, w_30748, h4_30749, sd_30750}; call(t55743, t55742, t55744, uint32_t(4)); }); });
}
// kiosk 116645
Value w3408(const Call& c) { (void)c;   const Value U2_30719 = c.fn->held_()[0]; const double X_30721 = num(c.fn->held_()[1]); const double z_30722 = num(c.fn->held_()[2]); const Value kiosk2_30725 = c.fn->held_()[3];  Value k_30757 = c[0]; 
return ({ const Value t55747 = U2_30719; ({ const Value t55748[] = {TX(2298), Value(X_30721), Value(z_30722), Value(3.0), Value(3.0), k_30757, kiosk2_30725}; invoke(t55747, NM(1143), SITE(34760), t55748, uint32_t(7)); }); });
}
// isles 117829
Value f3537(Value K2_31557, Value Q6_31558, Value z_31559, Value fog_31560) { Globals& G = *now_; 
const Value t57683 = K2_31557; needObject(t57683); Value c2_31561 = get(t57683, NM(186), SITE(35925)); double G22_31562 = 210.0;
const Value t57685 = listOf(({ const Value t57684[] = {K2_31557, z_31559, Value(90.0)}; call(G.span3_3681, undefined, t57684, uint32_t(3)); })); Value x02_31563 = element(t57685, 0.0); Value x12_31564 = element(t57685, 1.0);
{ Box* i_31565 = box(Value(std::floor((num(x02_31563) / G22_31562))));
for (bool t57686 = false;; t57686 = true) { if (t57686) { i_31565 = box(i_31565->v); (i_31565->v = Value((num(i_31565->v) + 1.0)));
 } if (!({ Value t57687 = i_31565->v; less(t57687, Value(std::ceil((num(x12_31564) / G22_31562))), 2); })) break;
{

if (less(f3538(0.0, Q6_31558, z_31559, i_31565), Value(0.72), 1)) {
continue;
}
double X_31567 = (num(({ Value t57688 = add(i_31565->v, Value(0.3)); add(t57688, Value((0.4 * num(f3538(1.0, Q6_31558, z_31559, i_31565))))); })) * G22_31562); double w_31568 = (34.0 + (30.0 * num(f3538(2.0, Q6_31558, z_31559, i_31565)))); double g_31569 = ({ Value t57691 = ({ const Value t57689 = Q6_31558; ({ const Value t57690[] = {Value(X_31567)}; invoke(t57689, NM(640), SITE(35926), t57690, uint32_t(1)); }); }); (num(t57691) - G.DEEP2_3717); });
if ((less(Value((X_31567 - w_31568)), add(({ const Value t57692 = Q6_31558; ({ const Value t57693[] = {z_31559}; invoke(t57692, NM(60), SITE(35927), t57693, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31567 + w_31568) > (num(({ const Value t57694 = Q6_31558; ({ const Value t57695[] = {z_31559}; invoke(t57694, NM(129), SITE(35928), t57695, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31570 = ({ Value t57696 = get(K2_31557, NM(116), SITE(35929)); (num(t57696) / num(add(z_31559, get(K2_31557, NM(587), SITE(35930))))); }); Value P15_31571 = ({ const Value t57697[] = {K2_31557, ({ const Value t57698 = K2_31557; ({ const Value t57699[] = {Value(X_31567), z_31559}; invoke(t57698, NM(592), SITE(35931), t57699, uint32_t(2)); }); }), ({ const Value t57700 = K2_31557; ({ const Value t57701[] = {Value(g_31569), z_31559}; invoke(t57700, NM(593), SITE(35932), t57701, uint32_t(2)); }); }), Value(m3_31570), ({ const Value t57702 = K2_31557; ({ const Value t57703[] = {get(K2_31557, NM(49), SITE(35933)), Value(0.5)}; invoke(t57702, NM(555), SITE(35934), t57703, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57697, uint32_t(5)); }); Value D11_31573 = Value(array());
{ double e_31576 = (-1.0);
for (; (e_31576 <= 1.0); (e_31576 = (e_31576 + 1.0))) {
{
Value kind3_31577 = ({ Value t57705 = listed({TX(2337), TX(1105), TX(2338), TX(2339)}); element(t57705, double(i32((num(f3538((4.0 + e_31576), Q6_31558, z_31559, i_31565)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57706 = e_31576; !truthy(t57706) ? Value(t57706) : Value(less(f3538((7.0 + e_31576), Q6_31558, z_31559, i_31565), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57707 = D11_31573; ({ const Value t57708[] = {listed({Value((X_31567 + ((e_31576 * w_31568) * 0.56))), made(SHAPE(549), {kind3_31577, Value(Jround((equal(kind3_31577, TX(2337)) ? 30.0 : 15.0))), Value(Jround(({ double t57709 = (truthy(e_31576) ? 16.0 : 26.0); (t57709 + (34.0 * num(f3538((9.0 + e_31576), Q6_31558, z_31559, i_31565)))); }))), Value(double(i32((num(f3538((12.0 + e_31576), Q6_31558, z_31559, i_31565)) * 99.0)) | i32(0.0)))})})}; invoke(t57707, NM(2), SITE(35935), t57708, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31557, NM(1720), SITE(35936)))) {
(void)({ const Value t57710 = K2_31557; ({ const Value t57711[] = {TX(2340), made(SHAPE(576), {Value(X_31567), z_31559, Value(w_31568)})}; invoke(t57710, NM(1720), SITE(35937), t57711, uint32_t(2)); }); });
}
(void)({ const Value t57712 = c2_31561; invoke(t57712, NM(35), SITE(35938), nullptr, uint32_t(0)); });
(void)({ const Value t57713 = c2_31561; invoke(t57713, NM(119), SITE(35939), nullptr, uint32_t(0)); });
(void)({ const Value t57714 = c2_31561; ({ const Value t57715[] = {get(get(K2_31557, NM(476), SITE(35940)), NM(7), SITE(35941)), ({ const Value t57716 = P15_31571; ({ const Value t57717[] = {Value(0.0)}; invoke(t57716, NM(560), SITE(35942), t57717, uint32_t(1)); }); }), Value(({ Value t57718 = get(K2_31557, NM(595), SITE(35943)); (num(t57718) - num(get(get(K2_31557, NM(476), SITE(35944)), NM(7), SITE(35945)))); })), Value(900.0)}; invoke(t57714, NM(120), SITE(35946), t57715, uint32_t(4)); }); });
(void)({ const Value t57719 = c2_31561; invoke(t57719, NM(121), SITE(35947), nullptr, uint32_t(0)); });
for (Walk t57720(D11_31573); t57720.next();) { const Value t57721 = listOf(t57720.now()); Value x_31578 = element(t57721, 0.0); Value d_31579 = element(t57721, 1.0);
(void)f3415(K2_31557, Q6_31558, d_31579, x_31578, z_31559, Value((g_31569 - 3.0)), made(SHAPE(551), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57722 = c2_31561; invoke(t57722, NM(40), SITE(35948), nullptr, uint32_t(0)); });
(void)({ const Value t57723 = P15_31571; ({ const Value t57724[] = {listed({listed({Value(((-w_31568) * 1.15)), Value(0.0)}), listed({Value((-w_31568)), Value(3.4), Value(((-w_31568) * 0.6)), Value(3.2)}), listed({Value((w_31568 * 0.6)), Value(3.4)}), listed({Value(w_31568), Value(3.2), Value((w_31568 * 1.15)), Value(0.0)})}), f3539(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31557, fog_31560, z_31559)}; invoke(t57723, NM(747), SITE(35949), t57724, uint32_t(2)); }); });
(void)({ const Value t57725 = P15_31571; ({ const Value t57726[] = {Value((-w_31568)), Value(2.6), Value((2.0 * w_31568)), Value(0.9), f3539(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31557, fog_31560, z_31559), Value(false)}; invoke(t57725, NM(476), SITE(35950), t57726, uint32_t(6)); }); });
for (Walk t57727(D11_31573); t57727.next();) { const Value t57728 = listOf(t57727.now()); Value x_31580 = element(t57728, 0.0); Value d_31581 = element(t57728, 1.0);
(void)f3415(K2_31557, Q6_31558, d_31581, x_31580, z_31559, Value((g_31569 + 3.0)), undefined);
}
{ double e_31582 = 0.0;
for (; (e_31582 < 7.0); (e_31582 = (e_31582 + 1.0))) {
{
double x_31583 = (X_31567 + (((num(f3538((20.0 + e_31582), Q6_31558, z_31559, i_31565)) - 0.5) * 2.0) * w_31568)); double sd_31584 = double(i32((num(f3538((30.0 + e_31582), Q6_31558, z_31559, i_31565)) * 9.0)) | i32(0.0));
(void)({ const Value t57730[] = {K2_31557, glue({TX(2341), Value(sd_31584)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57731 = K2_31557; ({ const Value t57732[] = {Value(x_31583), z_31559}; invoke(t57731, NM(592), SITE(35951), t57732, uint32_t(2)); }); }), ({ const Value t57733 = K2_31557; ({ const Value t57734[] = {Value((g_31569 + 3.0)), z_31559}; invoke(t57733, NM(593), SITE(35952), t57734, uint32_t(2)); }); }), Value(m3_31570), Value(function(w3540, "", 1, {Value(sd_31584)}, 2))}; call(G.lay2_7773, undefined, t57730, uint32_t(9)); });
}
} }
(void)({ const Value t57737 = ({ const Value t57735 = K2_31557; ({ const Value t57736[] = {G.WARM21_3624, Value(0.9)}; invoke(t57735, NM(555), SITE(35953), t57736, uint32_t(2)); }); }); set(c2_31561, NM(27), t57737, SITE(35954)); t57737; });
{ double e_31586 = (-5.0);
for (; (e_31586 <= 5.0); (e_31586 = (e_31586 + 1.0))) {
(void)({ const Value t57739 = c2_31561; ({ const Value t57740[] = {({ const Value t57741 = P15_31571; ({ const Value t57742[] = {Value(((e_31586 * w_31568) * 0.19))}; invoke(t57741, NM(477), SITE(35955), t57742, uint32_t(1)); }); }), ({ const Value t57743 = P15_31571; ({ const Value t57744[] = {Value(2.2)}; invoke(t57743, NM(560), SITE(35956), t57744, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57739, NM(46), SITE(35957), t57740, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// after 118420
Value w3609(const Call& c) { Globals& G = *now_; (void)c;   const double v_32003 = num(c.fn->held_()[0]); const double d_32004 = num(c.fn->held_()[1]);  Value L5_32008 = c[0]; Value q2_32009 = c[1]; 
(void)({ const double t58735 = 1.0; set(L5_32008, NM(1464), Value(t58735), SITE(36632)); t58735; });
{
double up6_32012 = (num(({ const Value t58736[] = {get(q2_32009, NM(1746), SITE(36633)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58736, uint32_t(3)); })) * (1.0 - v_32003)); double e_32013 = ({ double t58737 = Jmax(num(get(q2_32009, NM(1746), SITE(36634))), 2.6); (t58737 * G.RAD9_3727); }); double len3_32014 = Jmin(16.0, (1.0 / std::tan(e_32013)));
(void)({ const Value t58740 = made(SHAPE(417), {Value(((-std::sin(num(({ const Value t58738 = get(q2_32009, NM(608), SITE(36635)); !t58738.none() ? t58738 : Value(1.4); })))) * len3_32014)), Value(((-std::cos(num(({ const Value t58739 = get(q2_32009, NM(608), SITE(36636)); !t58739.none() ? t58739 : Value(1.4); })))) * len3_32014)), Value(len3_32014), Value(0.95)}); set(L5_32008, NM(234), t58740, SITE(36637)); t58740; });
(void)({ const double t58741 = up6_32012; set(L5_32008, NM(585), Value(t58741), SITE(36638)); t58741; });
(void)({ const double t58743 = (up6_32012 * (1.0 - num(({ const Value t58742[] = {get(q2_32009, NM(1746), SITE(36639)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58742, uint32_t(3)); })))); set(L5_32008, NM(433), Value(t58743), SITE(36640)); t58743; });
}
Value T6_32010 = get(L5_32008, NM(1434), SITE(36641));
{ double r4_32015 = 0.0;
for (; ({ double t58745 = r4_32015; less(Value(t58745), get(L5_32008, NM(1436), SITE(36642)), 0); }); (r4_32015 = (r4_32015 + 1.0))) {
{
Value c2_32016 = ({ const Value t58746[] = {Value(((1.0 - ({ double t58747 = r4_32015; (t58747 / (num(get(L5_32008, NM(1436), SITE(36643))) - 1.0)); })) * 0.48))}; call(G.space_3731, undefined, t58746, uint32_t(1)); });
{ double k_32017 = 0.0;
for (; ({ double t58749 = k_32017; less(Value(t58749), get(L5_32008, NM(1435), SITE(36644)), 0); }); (k_32017 = (k_32017 + 1.0))) {
{
double o_32018 = (({ double t58751 = ({ double t58750 = r4_32015; (t58750 * num(get(L5_32008, NM(1435), SITE(36645)))); }); (t58751 + k_32017); }) * 4.0);
(void)({ const Value t58752 = element(c2_32016, 0.0); put(T6_32010, Value(o_32018), t58752); t58752; });
(void)({ const Value t58753 = element(c2_32016, 1.0); put(T6_32010, Value((o_32018 + 1.0)), t58753); t58753; });
(void)({ const Value t58754 = element(c2_32016, 2.0); put(T6_32010, Value((o_32018 + 2.0)), t58754); t58754; });
}
} }
}
} }
(void)({ const Value t58756 = ({ const Value t58755[] = {Value(0.005)}; call(G.space_3731, undefined, t58755, uint32_t(1)); }); set(L5_32008, NM(579), t58756, SITE(36646)); t58756; });
(void)({ const Value t58758 = ({ const Value t58757[] = {Value(0.37)}; call(G.space_3731, undefined, t58757, uint32_t(1)); }); set(L5_32008, NM(13), t58758, SITE(36647)); t58758; });
(void)({ const Value t58760 = ({ const Value t58759[] = {Value(1.0)}; call(G.space_3731, undefined, t58759, uint32_t(1)); }); set(L5_32008, NM(159), t58760, SITE(36648)); t58760; });
(void)({ const Value t58761 = Value(function(w3610, "", 0, {}, 2)); set(L5_32008, NM(626), t58761, SITE(36649)); t58761; });
(void)({ const Value t58762 = Value(function(w3611, "", 2, {}, 2)); set(L5_32008, NM(602), t58762, SITE(36650)); t58762; });
Value cl_32011 = get(L5_32008, NM(533), SITE(36651));
(void)({ const Value t58763 = Value(function(w3612, "", 3, {cl_32011}, 2)); set(L5_32008, NM(533), t58763, SITE(36652)); t58763; });
(void)({ const double t58764 = 0.0; set(L5_32008, NM(863), Value(t58764), SITE(36653)); t58764; });
(void)({ const double t58765 = 0.0; set(L5_32008, NM(1439), Value(t58765), SITE(36654)); t58765; });
(void)({ const Value t58767 = ({ const Value t58766[] = {Value(0.01)}; call(G.space_3731, undefined, t58766, uint32_t(1)); }); set(L5_32008, NM(57), t58767, SITE(36655)); t58767; });
if (truthy(get(L5_32008, NM(1438), SITE(36656)))) {
(void)({ const Value t58768 = Value(function(w3614, "", 0, {}, 2)); set(L5_32008, NM(1438), t58768, SITE(36657)); t58768; });
}
(void)({ const Value t58769 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_32008, NM(349), t58769, SITE(36658)); t58769; });
(void)({ const Value t58771 = ({ const Value t58770[] = {get(L5_32008, NM(104), SITE(36659)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_32008, NM(576), SITE(36660))))) * (1.0 - v_32003)))}; call(G.mixc3_2555, undefined, t58770, uint32_t(3)); }); set(L5_32008, NM(104), t58771, SITE(36661)); t58771; });
if ((v_32003 > 0.0)) {
(void)({ const Value t58773 = ({ const Value t58772[] = {get(L5_32008, NM(104), SITE(36662)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_32003) * (1.0 - d_32004)))}; call(G.mixc3_2555, undefined, t58772, uint32_t(3)); }); set(L5_32008, NM(104), t58773, SITE(36663)); t58773; });
}
(void)({ const Value t58774 = L5_32008; const Value t58776 = get(t58774, NM(68), SITE(36664)); const double t58777 = (num(t58776) * 0.4); set(t58774, NM(68), Value(t58777), SITE(36665)); t58777; });
(void)({ const Value t58778 = L5_32008; const Value t58780 = get(t58778, NM(575), SITE(36666)); const double t58781 = (num(t58780) * (1.0 - v_32003)); set(t58778, NM(575), Value(t58781), SITE(36667)); t58781; });
(void)({ const Value t58782 = listed({Value(0.0), Value(0.0)}); set(L5_32008, NM(1318), t58782, SITE(36668)); t58782; });
return undefined;
}
// function 123058
Value w3823(const Call& c) { (void)c;   const Value K2_33745 = c.fn->held_()[0];  Value __33776 = c[0]; Value e_33777 = c[1]; 
return Value(Jmod(num(add(e_33777, Value(std::floor((num(get(K2_33745, NM(502), SITE(38916))) * 3.0))))), 3.0));
}
// function 123441
Value w3870(const Call& c) { (void)c;     Value e_34066 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34066) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34066) * 0.7))), Value(1.6)})});
}
// function 124691
Value w3972(const Call& c) { (void)c;     Value __34867 = c[0]; Value k_34868 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_34868) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_34868) * 17.0) / 11.0))), Value(2.8)})});
}
// function 124855
Value w3990(const Call& c) { (void)c;   const double h4_34979 = num(c.fn->held_()[0]); const Value w_34982 = c.fn->held_()[1]; const Value K2_34976 = c.fn->held_()[2]; const Value s2_34980 = c.fn->held_()[3]; const double a2_34978 = num(c.fn->held_()[4]); const Value P15_34977 = c.fn->held_()[5]; const Value f3_34981 = c.fn->held_()[6];  const Value t65944 = listOf(c[0]); Value q2_34985 = element(t65944, 0.0); Value L__34986 = element(t65944, 1.0); Value e_34987 = c[1]; 
double y_34988 = ((h4_34979 - 0.9) - (num(e_34987) * 1.5)); double d_34989 = ((1.0 - num(w_34982)) * 0.9); Value up6_34992 = Value(array()); Value lo_34993 = Value(array());
{ double i_34996 = 0.0;
for (; (i_34996 <= 6.0); (i_34996 = (i_34996 + 1.0))) {
{
double u_34997 = (i_34996 / 6.0); double k_34998 = ((0.46 * (1.0 - (0.55 * u_34997))) * (0.8 + (0.2 * num(w_34982))));
(void)({ const Value t65946 = up6_34992; ({ const Value t65947[] = {listed({Value(f3992(u_34997, a2_34978, L__34986, w_34982)), Value(((y_34988 + f3991(u_34997, K2_34976, e_34987, s2_34980, d_34989, L__34986)) + k_34998))})}; invoke(t65946, NM(2), SITE(40482), t65947, uint32_t(1)); }); });
(void)({ const Value t65948 = lo_34993; ({ const Value t65949[] = {listed({Value(f3992(u_34997, a2_34978, L__34986, w_34982)), Value(((y_34988 + f3991(u_34997, K2_34976, e_34987, s2_34980, d_34989, L__34986)) - k_34998))})}; invoke(t65948, NM(2), SITE(40483), t65949, uint32_t(1)); }); });
}
} }
(void)({ const Value t65950 = P15_34977; ({ const Value t65951[] = {({ Arr* t65952 = array(5); spread(t65952, up6_34992); t65952->push(listed({Value(f3992(1.12, a2_34978, L__34986, w_34982)), Value(((y_34988 + f3991(1.0, K2_34976, e_34987, s2_34980, d_34989, L__34986)) + 0.42))})); t65952->push(listed({Value(f3992(1.05, a2_34978, L__34986, w_34982)), Value((y_34988 + f3991(1.0, K2_34976, e_34987, s2_34980, d_34989, L__34986)))})); t65952->push(listed({Value(f3992(1.12, a2_34978, L__34986, w_34982)), Value(((y_34988 + f3991(1.0, K2_34976, e_34987, s2_34980, d_34989, L__34986)) - 0.42))})); spread(t65952, ({ const Value t65953 = lo_34993; invoke(t65953, NM(59), SITE(40484), nullptr, uint32_t(0)); })); Value{t65952}; }), ({ const Value t65954[] = {q2_34985}; call(f3_34981, undefined, t65954, uint32_t(1)); })}; invoke(t65950, NM(562), SITE(40485), t65951, uint32_t(2)); }); });
(void)({ const Value t65955 = P15_34977; ({ const Value t65956[] = {Value(f3992(0.12, a2_34978, L__34986, w_34982)), Value(((y_34988 + f3991(0.12, K2_34976, e_34987, s2_34980, d_34989, L__34986)) + 0.08)), Value(0.15), ({ const Value t65957[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_34981, undefined, t65957, uint32_t(1)); }), Value(false)}; invoke(t65955, NM(349), SITE(40486), t65956, uint32_t(5)); }); });
if (less(get(P15_34977, NM(302), SITE(40487)), Value(4.0), 1)) {
(void)({ const Value t65958 = P15_34977; ({ const Value t65959[] = {({ const Value t65960 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t65961[] = {Value(function(w3993, "", 1, {Value(y_34988), Value(a2_34978), L__34986, w_34982, K2_34976, e_34987, s2_34980, Value(d_34989)}, 2))}; invoke(t65960, NM(16), SITE(40488), t65961, uint32_t(1)); }); }), ({ const Value t65962[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_34981, undefined, t65962, uint32_t(1)); }), Value(0.8)}; invoke(t65958, NM(210), SITE(40489), t65959, uint32_t(3)); }); });
}
return undefined;
}
// function 125962
Value w4006(const Call& c) { (void)c;     Value r4_35148 = c[0]; 
return ({ const Value t66283 = get(r4_35148, NM(1777), SITE(40704)); truthy(t66283) ? t66283 : Value(0.0); });
}
// most2 128982
Value f4024(double x_35319, Value s2_35320, double h0_35321, double h1_35322, double k_35290, Value m3_35292, double k2_35291, double foot8_35297, double W9_35288, Value d_35295) { 
if ((h1_35322 <= h0_35321)) {
return null;
}
Value n4_35323 = construct(global(NM(679), SITE(40901)), nullptr, uint32_t(0)); double dx_35324 = Jmax(1.0, double(i32(((k_35290 * num(m3_35292)) * 0.22)) | i32(0.0))); double dy_35325 = Jmax(1.0, double(i32(((k2_35291 * num(m3_35292)) * 0.16)) | i32(0.0)));
Value best2_35326 = null;
{ double y_35327 = Jmax(0.0, (foot8_35297 - Jround(((h1_35322 * k2_35291) * num(m3_35292)))));
for (; ({ double t66647 = y_35327; (t66647 < (foot8_35297 - ((h0_35321 * k2_35291) * num(m3_35292)))); }); (void)(y_35327 = (y_35327 + dy_35325))) {
{ double e_35328 = 0.0;
for (; ({ double t66649 = e_35328; (t66649 < ((5.0 * k_35290) * num(m3_35292))); }); (void)(e_35328 = (e_35328 + dx_35324))) {
{
double X_35329 = (x_35319 + (num(s2_35320) * e_35328));
if (((X_35329 < 0.0) || (X_35329 >= W9_35288))) {
break;
}
double q2_35330 = (((y_35327 * W9_35288) + X_35329) * 4.0);
if ((less(element(d_35295, (q2_35330 + 3.0)), Value(200.0), 0) || (({ Value t66650 = element(d_35295, (q2_35330 + 2.0)); less(t66650, Value((num(element(d_35295, q2_35330)) - 8.0)), 1); }) && less(({ Value t66652 = ({ Value t66651 = element(d_35295, q2_35330); add(t66651, element(d_35295, (q2_35330 + 1.0))); }); add(t66652, element(d_35295, (q2_35330 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35331 = ({ double t66654 = ({ double t66653 = double(int32_t(u32(double(i32(num(element(d_35295, q2_35330))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66653) | i32(double(int32_t(u32(double(i32(num(element(d_35295, (q2_35330 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66654) | i32(double(i32(num(element(d_35295, (q2_35330 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35332 = ({ const Value t66655 = n4_35323; ({ const Value t66656[] = {Value(id_35331)}; invoke(t66655, NM(75), SITE(40902), t66656, uint32_t(1)); }); });
if (!truthy(v_35332)) {
(void)({ const Value t66657 = n4_35323; ({ const Value t66658[] = {Value(id_35331), (v_35332 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66657, NM(76), SITE(40903), t66658, uint32_t(2)); }); });
}
(void)({ const Value t66659 = v_35332; const Value t66660 = Value(0.0); const Value t66661 = element(t66659, t66660); const Value t66662 = add(t66661, element(d_35295, q2_35330)); put(t66659, t66660, t66662); t66662; });
(void)({ const Value t66663 = v_35332; const Value t66664 = Value(1.0); const Value t66665 = element(t66663, t66664); const Value t66666 = add(t66665, element(d_35295, (q2_35330 + 1.0))); put(t66663, t66664, t66666); t66666; });
(void)({ const Value t66667 = v_35332; const Value t66668 = Value(2.0); const Value t66669 = element(t66667, t66668); const Value t66670 = add(t66669, element(d_35295, (q2_35330 + 2.0))); put(t66667, t66668, t66670); t66670; });
({ const Value t66671 = v_35332; const Value t66672 = Value(3.0); const Value t66673 = element(t66671, t66672); const double t66674 = (num(t66673) + 1.0); put(t66671, t66672, Value(t66674)); t66674; });
if ((!truthy(best2_35326) || ({ Value t66675 = element(v_35332, 3.0); less(t66675, element(best2_35326, 3.0), 1); }))) {
(void)(best2_35326 = v_35332);
}
}
} }
} }
return ({ const Value t66679 = best2_35326; !truthy(t66679) ? t66679 : listed({Value(({ Value t66676 = element(best2_35326, 0.0); (num(t66676) / num(element(best2_35326, 3.0))); })), Value(({ Value t66677 = element(best2_35326, 1.0); (num(t66677) / num(element(best2_35326, 3.0))); })), Value(({ Value t66678 = element(best2_35326, 2.0); (num(t66678) / num(element(best2_35326, 3.0))); }))}); });
}
// function 130181
Value w4221(const Call& c) { (void)c;   const Value r4_36629 = c.fn->held_()[0]; Box* m3_36651 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36615 = c.fn->held_()[2]; Box* i_36628 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36624 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36626 = c.fn->held_()[5];  Value e_36656 = c[0]; 
return f4216(add(e_36656, Value((60.0 * num(m3_36651->v)))), sd_36615, i_36628, j_36624, side8_36626);
}
// r4 130205
Value f4228(Value e_36745, Value sd_36728, Box* s2_36731, Value side8_36730) { Globals& G = *now_; 
return ({ const Value t68908[] = {sd_36728, add(Value(1790.0), e_36745), s2_36731->v, side8_36730}; call(G.hash_268, undefined, t68908, uint32_t(4)); });
}
// face7 130974
Value f4325(Value d0_37411, Value d1_37412, Value c2_37413, double z_37414, Value S44_37374, double mid6_37382, Value p_37407, Value q2_37408, Value L5_37372, Value a2_37375, Value m3_37377, Value k_37409) { Globals& G = *now_; if (missing(z_37414)) z_37414 = 0.0; 
Value u_37416 = f4326(p_37407, S44_37374, z_37414, mid6_37382); Value w_37417 = f4326(q2_37408, S44_37374, z_37414, mid6_37382);
(void)({ const Value t70007 = L5_37372; ({ const Value t70008[] = {({ const Value t70009[] = {add(m3_37377, element(w_37417, 0.0)), element(w_37417, 1.0), add(({ const Value t70010 = S44_37374; ({ const Value t70011[] = {element(q2_37408, 1.0)}; invoke(t70010, NM(140), SITE(43292), t70011, uint32_t(1)); }); }), d0_37411)}; call(a2_37375, undefined, t70009, uint32_t(3)); }), ({ const Value t70012[] = {add(m3_37377, element(u_37416, 0.0)), element(u_37416, 1.0), add(({ const Value t70013 = S44_37374; ({ const Value t70014[] = {element(p_37407, 1.0)}; invoke(t70013, NM(140), SITE(43293), t70014, uint32_t(1)); }); }), d0_37411)}; call(a2_37375, undefined, t70012, uint32_t(3)); }), ({ const Value t70015[] = {add(m3_37377, element(u_37416, 0.0)), element(u_37416, 1.0), add(({ const Value t70016 = S44_37374; ({ const Value t70017[] = {element(p_37407, 1.0)}; invoke(t70016, NM(140), SITE(43294), t70017, uint32_t(1)); }); }), d1_37412)}; call(a2_37375, undefined, t70015, uint32_t(3)); }), ({ const Value t70018[] = {add(m3_37377, element(w_37417, 0.0)), element(w_37417, 1.0), add(({ const Value t70019 = S44_37374; ({ const Value t70020[] = {element(q2_37408, 1.0)}; invoke(t70019, NM(140), SITE(43295), t70020, uint32_t(1)); }); }), d1_37412)}; call(a2_37375, undefined, t70018, uint32_t(3)); }), ({ const Value t70021[] = {c2_37413, k_37409}; call(G.dim6_4271, undefined, t70021, uint32_t(2)); }), Value(3.0)}; invoke(t70007, NM(1749), SITE(43296), t70008, uint32_t(6)); }); });
return undefined;
}
// outline3 131123
Value f4336(Value land2_37507, Value i_37508, bool high4_37509, bool gable_37510) { Globals& G = *now_; 
Value k_37511 = ({ const Value t70138[] = {land2_37507, i_37508}; call(G.kindOf2_1303, undefined, t70138, uint32_t(2)); }); Value S44_37512 = element(G.SLABS_1268, k_37511); Value W9_37513 = G.SWEPT_1304; Value A3_37514 = G.PLANE_1305;
if (truthy(S44_37512)) {
return (truthy(get(S44_37512, NM(654), SITE(43341))) ? ({ const Value t70139[] = {Value((num(get(S44_37512, NM(60), SITE(43329))) - 0.3)), add(get(S44_37512, NM(129), SITE(43330)), Value(0.3)), Value((num(get(S44_37512, NM(1085), SITE(43331))) - 0.3)), add(get(S44_37512, NM(1086), SITE(43332)), Value(0.3)), ({ Value t70142 = ({ const Value t70140 = S44_37512; ({ const Value t70141[] = {get(S44_37512, NM(1085), SITE(43333))}; invoke(t70140, NM(140), SITE(43334), t70141, uint32_t(1)); }); }); add(t70142, get(S44_37512, NM(174), SITE(43335))); })}; call(G.around_4293, undefined, t70139, uint32_t(5)); }) : made(SHAPE(43), {({ const Value t70143[] = {S44_37512}; call(G.rimOf_1272, undefined, t70143, uint32_t(1)); }), ({ double t70149 = ({ Value t70148 = ({ const Value t70144 = S44_37512; ({ const Value t70145[] = {get(S44_37512, NM(1085), SITE(43336))}; invoke(t70144, NM(140), SITE(43337), t70145, uint32_t(1)); }); }); Jmax(num(t70148), num(({ const Value t70146 = S44_37512; ({ const Value t70147[] = {get(S44_37512, NM(1086), SITE(43338))}; invoke(t70146, NM(140), SITE(43339), t70147, uint32_t(1)); }); }))); }); add(Value(t70149), get(S44_37512, NM(174), SITE(43340))); })}));
}
if (equal(k_37511, TX(559))) {
{
Value c2_37516 = element(get(W9_37513, NM(1818), SITE(43342)), 3.0); Value p_37517 = listed({listed({get(W9_37513, NM(278), SITE(43343)), ({ const Value t70150 = W9_37513; ({ const Value t70151[] = {get(W9_37513, NM(278), SITE(43344))}; invoke(t70150, NM(450), SITE(43345), t70151, uint32_t(1)); }); })}), listed({get(W9_37513, NM(101), SITE(43346)), ({ const Value t70152 = W9_37513; ({ const Value t70153[] = {get(W9_37513, NM(101), SITE(43347))}; invoke(t70152, NM(450), SITE(43348), t70153, uint32_t(1)); }); })}), listed({get(W9_37513, NM(101), SITE(43349)), ({ const Value t70154 = W9_37513; ({ const Value t70155[] = {get(W9_37513, NM(101), SITE(43350))}; invoke(t70154, NM(57), SITE(43351), t70155, uint32_t(1)); }); })}), listed({c2_37516, ({ const Value t70156 = W9_37513; ({ const Value t70157[] = {c2_37516}; invoke(t70156, NM(57), SITE(43352), t70157, uint32_t(1)); }); })}), listed({get(W9_37513, NM(278), SITE(43353)), ({ const Value t70158 = W9_37513; ({ const Value t70159[] = {get(W9_37513, NM(278), SITE(43354))}; invoke(t70158, NM(57), SITE(43355), t70159, uint32_t(1)); }); })})});
return made(SHAPE(43), {p_37517, ({ Value t70164 = ({ const Value t70160 = global(NM(14), SITE(43356)); ({ Arr* t70161 = array(1); spread(t70161, ({ const Value t70162 = p_37517; ({ const Value t70163[] = {Value(function(w4337, "", 1, {W9_37513}, 2))}; invoke(t70162, NM(16), SITE(43357), t70163, uint32_t(1)); }); })); const Value t70161r = invoke(t70160, NM(130), SITE(43358), t70161->a, uint32_t(t70161->n)); keep(t70161); t70161r; }); }); add(t70164, get(W9_37513, NM(68), SITE(43359))); })});
}
}
if (equal(k_37511, TX(558))) {
return made(SHAPE(43), {listed({listed({Value((-num(get(A3_37514, NM(390), SITE(43360))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_37514, NM(390), SITE(43361)), Value(9.2)}), listed({get(A3_37514, NM(390), SITE(43362)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_37514, NM(390), SITE(43363))))), Value(16.2)})}), ({ Value t70165 = get(A3_37514, NM(176), SITE(43364)); add(t70165, get(A3_37514, NM(1819), SITE(43365))); })});
}
if (equal(k_37511, TX(563))) {
return made(SHAPE(43), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t70168 = ({ const Value t70166 = G.FLYING_1288; ({ const Value t70167[] = {Value(7.2)}; invoke(t70166, NM(140), SITE(43366), t70167, uint32_t(1)); }); }); add(t70168, get(G.FLYING_1288, NM(174), SITE(43367))); })});
}
if (equal(k_37511, TX(1102))) {
{
const Value t70169 = listOf(element(get(G.THATCH2_1306, NM(541), SITE(43368)), 0.0)); Value x_37520 = element(t70169, 0.0); Value o_37521 = element(t70169, 1.0); Value y_37522 = element(t70169, 2.0);
return ({ const Value t70170[] = {Value((-num(x_37520))), x_37520, Value((num(get(G.THATCH2_1306, NM(58), SITE(43369))) - num(o_37521))), add(get(G.THATCH2_1306, NM(58), SITE(43370)), o_37521), y_37522}; call(G.around_4293, undefined, t70170, uint32_t(5)); });
}
}
if (equal(k_37511, TX(179))) {
return ({ const Value t70171[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_4293, undefined, t70171, uint32_t(5)); });
}
if (equal(k_37511, TX(557))) {
return ({ const Value t70172[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_4293, undefined, t70172, uint32_t(5)); });
}
if (equal(k_37511, TX(554))) {
return ({ const Value t70173[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_4293, undefined, t70173, uint32_t(5)); });
}
if (equal(k_37511, TX(562))) {
return ({ const Value t70174[] = {get(G.FAMILY_1290, NM(60), SITE(43371)), get(G.FAMILY_1290, NM(129), SITE(43372)), get(G.FAMILY_1290, NM(1085), SITE(43373)), get(G.FAMILY_1290, NM(1086), SITE(43374)), ({ Value t70177 = ({ const Value t70175 = G.FAMILY_1290; ({ const Value t70176[] = {get(G.FAMILY_1290, NM(1085), SITE(43375))}; invoke(t70175, NM(140), SITE(43376), t70176, uint32_t(1)); }); }); add(t70177, get(G.FAMILY_1290, NM(174), SITE(43377))); })}; call(G.around_4293, undefined, t70174, uint32_t(5)); });
}
double e_37515 = (gable_37510 ? 0.5 : 0.0);
return ({ const Value t70178[] = {Value((-num(get(G.PLAIN5_4292, NM(7), SITE(43378))))), get(G.PLAIN5_4292, NM(7), SITE(43379)), Value((num(get(G.PLAIN5_4292, NM(1085), SITE(43380))) - e_37515)), add(get(G.PLAIN5_4292, NM(1086), SITE(43381)), Value(e_37515)), add((high4_37509 ? get(G.PLAIN5_4292, NM(227), SITE(43382)) : get(G.PLAIN5_4292, NM(13), SITE(43383))), Value(0.4))}; call(G.around_4293, undefined, t70178, uint32_t(5)); });
}
// mouths 131883
Value f4367(Value sc_37746, Value L5_37747, Value out10_37748) { Globals& G = *now_; 
Value w_37749 = get(sc_37746, NM(4), SITE(43563));
for (Walk t70514(({ const Value t70515[] = {w_37749, ({ Value t70516 = get(out10_37748, NM(103), SITE(43564)); add(t70516, Value((num(get(out10_37748, NM(85), SITE(43565))) / 2.0))); })}; call(G.near10_4342, undefined, t70515, uint32_t(2)); })); t70514.next();) { Value t_37750 = t70514.now();
for (Walk t70517(listed({listed({get(t_37750, NM(103), SITE(43566)), Value(1.0)}), listed({get(t_37750, NM(101), SITE(43567)), Value((-1.0))})})); t70517.next();) { const Value t70518 = listOf(t70517.now()); Value m3_37751 = element(t70518, 0.0); Value dir_37752 = element(t70518, 1.0);
if ((less(m3_37751, get(out10_37748, NM(103), SITE(43568)), 3) && less(m3_37751, ({ Value t70519 = get(out10_37748, NM(103), SITE(43569)); add(t70519, get(out10_37748, NM(85), SITE(43570))); }), 0))) {
(void)f4368(sc_37746, L5_37747, out10_37748, t_37750, m3_37751, dir_37752);
}
}
}
return undefined;
}
// function 132025
Value w4393(const Call& c) { Globals& G = *now_; (void)c;     Value q2_37956 = c[0]; 
return ({ const Value t71286[] = {q2_37956}; call(G.niche_1019, undefined, t71286, uint32_t(1)); });
}
// function 137695
Value w4636(const Call& c) { (void)c;   const Value z_39750 = c.fn->held_()[0]; const double ha_39761 = num(c.fn->held_()[1]); const double hb_39762 = num(c.fn->held_()[2]); const Value a2_39759 = c.fn->held_()[3]; const Value b_39760 = c.fn->held_()[4];  Value v_39772 = c[0]; 
return listed({element(v_39772, 0.0), element(v_39772, 1.0), Value((num(z_39750) - num(f4635(element(v_39772, 0.0), ha_39761, hb_39762, a2_39759, b_39760))))});
}
// U2 138454
double f4769(Value x_40548, Value c2_40534) { 
return ({ double t75087 = (num(x_40548) - num(get(c2_40534, NM(321), SITE(46676)))); (t75087 / ({ Value t75086 = get(c2_40534, NM(322), SITE(46677)); (num(t75086) - num(get(c2_40534, NM(321), SITE(46678)))); })); });
}
// z 139535
Value w4821(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40858 = c.fn->held_()[0];  Value s2_40867 = c[0]; Value at19_40868 = c[1]; Value t75845 = c[2]; if (t75845.undef()) t75845 = Value(1.0); Value dir_40869 = t75845; 
return ({ const Value t75846[] = {WAY7_40858, at19_40868, dir_40869}; call(G.zOf_296, undefined, t75846, uint32_t(3)); });
}
// sideOf 144058
Value f5048(Value o_42347) { Globals& G = *now_; 
if (({ Value t78009 = get(o_42347, NM(1510), SITE(48427)); !equal(t78009, ({ 0.0; undefined; })); })) {
{
Value A3_42360 = ({ Value t78010 = G.ART2_708; element(t78010, get(o_42347, NM(1510), SITE(48428))); });
return made(SHAPE(742), {Value(true), (truthy(({ const bool t78013 = !truthy(get(o_42347, NM(172), SITE(48431))); !t78013 ? Value(t78013) : ({ Value t78012 = G.SITS_650; element(t78012, get(o_42347, NM(1510), SITE(48432))); }); })) ? made(SHAPE(743), {get(o_42347, NM(1510), SITE(48429)), ({ Value t78011 = G.SITS_650; element(t78011, get(o_42347, NM(1510), SITE(48430))); })}) : null), (truthy(({ const Value t78016 = get(A3_42360, NM(361), SITE(48441)); !truthy(t78016) ? t78016 : Value(!truthy(get(o_42347, NM(172), SITE(48442)))); })) ? listed({made(SHAPE(744), {get(A3_42360, NM(361), SITE(48433)), ({ Obj* t78014 = object(7); copyInto(t78014, G.LEATHERS_727); t78014->put(NM(406), (truthy(get(A3_42360, NM(1523), SITE(48434))) ? TX(2689) : TX(2690))); t78014->put(NM(407), (truthy(get(A3_42360, NM(1523), SITE(48435))) ? TX(2691) : TX(2692))); t78014->put(NM(281), ({ const Value t78015 = get(A3_42360, NM(297), SITE(48436)); truthy(t78015) ? t78015 : (truthy(get(A3_42360, NM(1523), SITE(48438))) ? TX(355) : get(A3_42360, NM(1944), SITE(48437))); })); t78014->put(NM(198), TX(2693)); t78014->put(NM(284), TX(354)); t78014->put(NM(239), TX(376)); Value{t78014}; }), Value((truthy(get(A3_42360, NM(1523), SITE(48439))) ? 1.0 : 2.0)), Value(!!truthy(get(A3_42360, NM(298), SITE(48440))))})}) : null), Value((num(get(A3_42360, NM(394), SITE(48443))) * 100.0)), Value((({ Value t78017 = get(A3_42360, NM(166), SITE(48444)); (num(t78017) - num(get(A3_42360, NM(394), SITE(48445)))); }) * 100.0)), ({ const Value t78018 = get(A3_42360, NM(236), SITE(48446)); ({ const Value t78019[] = {Value(function(w5049, "", 1, {A3_42360}, 2))}; invoke(t78018, NM(16), SITE(48447), t78019, uint32_t(1)); }); }), get(A3_42360, NM(137), SITE(48448)), (truthy(get(A3_42360, NM(363), SITE(48459))) ? made(SHAPE(745), {get(A3_42360, NM(363), SITE(48449)), Value(!!truthy(get(o_42347, NM(172), SITE(48450)))), ({ const Value t78020 = Value(function(w5050, "", 1, {A3_42360}, 2)); ({ const Value t78021[] = {({ Obj* t78022 = object(2); copyInto(t78022, G.DRIVES_730); copyInto(t78022, (truthy(({ const Value t78024 = get(o_42347, NM(680), SITE(48454)); truthy(t78024) ? t78024 : get(A3_42360, NM(281), SITE(48455)); })) ? ({ const Value t78023[] = {get(o_42347, NM(1510), SITE(48451)), get(get(o_42347, NM(193), SITE(48452)), NM(186), SITE(48453))}; call(G.racer_729, undefined, t78023, uint32_t(2)); }) : Value(object()))); Value{t78022}; })}; call(t78020, undefined, t78021, uint32_t(1)); }); }), Value((truthy(({ const Value t78025 = get(A3_42360, NM(281), SITE(48456)); truthy(t78025) ? t78025 : get(o_42347, NM(680), SITE(48457)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_42360, NM(298), SITE(48458))))}) : null), Value(function(w5051, "wing", 1, {A3_42360}, 2)), Value(function(w5052, "draw", 2, {o_42347, A3_42360}, 2))});
}
}
if (({ Value t78026 = get(o_42347, NM(1945), SITE(48460)); !equal(t78026, ({ 0.0; undefined; })); })) {
{
Value K3_42367 = ({ Value t78027 = get(o_42347, NM(83), SITE(48461)); f852(t78027, get(o_42347, NM(148), SITE(48462))); }); Value p2_42368 = ({ Value t78028 = get(K3_42367, NM(798), SITE(48463)); element(t78028, get(o_42347, NM(1945), SITE(48464))); }); double tail4_42369 = (truthy(get(o_42347, NM(1945), SITE(48468))) ? 0.0 : ({ Value t78030 = get(p2_42368, NM(158), SITE(48465)); (num(t78030) - ({ Value t78029 = get(K3_42367, NM(58), SITE(48466)); (num(t78029) - (num(get(K3_42367, NM(85), SITE(48467))) / 2.0)); })); })); Value all6_42370 = f5048(({ Obj* t78031 = object(3); copyInto(t78031, o_42347); t78031->put(NM(1945), ({ 0.0; undefined; })); t78031->put(NM(171), ({ Obj* t78032 = object(2); copyInto(t78032, get(o_42347, NM(171), SITE(48469))); t78032->put(NM(382), get(o_42347, NM(1945), SITE(48470))); Value{t78032}; })); Value{t78031}; }));
return made(SHAPE(746), {Value((({ Value t78033 = get(p2_42368, NM(166), SITE(48471)); (num(t78033) - num(get(p2_42368, NM(158), SITE(48472)))); }) * 100.0)), Value((num(get(p2_42368, NM(227), SITE(48473))) * 100.0)), Value(true), (truthy(get(o_42347, NM(1945), SITE(48475))) ? null : get(all6_42370, NM(426), SITE(48474))), ({ const Value t78034 = get(p2_42368, NM(4), SITE(48476)); ({ const Value t78035[] = {Value(function(w5054, "", 1, {p2_42368}, 2))}; invoke(t78034, NM(16), SITE(48477), t78035, uint32_t(1)); }); }), Value(function(w5055, "draw", 2, {Value(tail4_42369), all6_42370}, 2))});
}
}
Value K2_42348 = ({ Value t78036 = get(o_42347, NM(83), SITE(48478)); f852(t78036, get(o_42347, NM(148), SITE(48479))); }); double len3_42349 = (num(get(K2_42348, NM(85), SITE(48480))) * 100.0); double back6_42350 = ((num(get(K2_42348, NM(58), SITE(48481))) * 100.0) - (len3_42349 / 2.0)); Value axles_42351 = ({ const Value t78037 = get(K2_42348, NM(798), SITE(48482)); ({ const Value t78038[] = {Value(function(w5056, "", 2, {K2_42348, Value(back6_42350)}, 2))}; invoke(t78037, NM(206), SITE(48483), t78038, uint32_t(1)); }); });
Value p_42353 = ({ const Value t78039 = get(o_42347, NM(373), SITE(48484)); truthy(t78039) ? t78039 : TX(2049); });
Value wear5_42354 = ({ const Value t78045 = ({ Value t78041; t78041 = ({ const Value t78042 = get(o_42347, NM(171), SITE(48485)); if (t78042.none()) goto L78040; get(t78042, NM(504), SITE(48486)); }); L78040: t78041; }); truthy(t78045) ? t78045 : ({ Value t78044 = made(SHAPE(747), {made(SHAPE(748), {p_42353, TX(2694), TX(2695)}), made(SHAPE(749), {TX(2696), TX(2696), p_42353}), made(SHAPE(749), {TX(2696), TX(2696), TX(2697)}), made(SHAPE(750), {({ const Value t78043 = get(o_42347, NM(1949), SITE(48487)); truthy(t78043) ? t78043 : p_42353; }), TX(2698), TX(2699), TX(2700)})}); element(t78044, get(o_42347, NM(83), SITE(48488))); }); });
Value n3_42355 = ({ const Value t78047 = ({ Arr* t78046 = array(1); spread(t78046, p_42353); Value{t78046}; }); ({ const Value t78048[] = {Value(function(w5060, "", 2, {}, 2)), Value(0.0)}; invoke(t78047, NM(132), SITE(48489), t78048, uint32_t(2)); }); }); Value coat3_42356 = ({ Value t78049 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2705)}); element(t78049, Jmod(num(n3_42355), 5.0)); }); Value sits2_42357 = (equal(get(o_42347, NM(83), SITE(48492)), TX(265)) ? made(SHAPE(751), {({ const Value t78050[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1559, undefined, t78050, uint32_t(2)); }), Value(!!truthy(({ Value t78052; t78052 = ({ const Value t78053 = get(o_42347, NM(171), SITE(48490)); if (t78053.none()) goto L78051; get(t78053, NM(172), SITE(48491)); }); L78051: t78052; }))), Value(0.0), made(SHAPE(752), {coat3_42356, TX(2706), TX(2706), TX(2706), (truthy(Jmod(num(n3_42355), 3.0)) ? TX(2706) : TX(678)), ({ Value t78054 = listed({TX(2707), TX(2708), TX(2709)}); element(t78054, Jmod(num(n3_42355), 3.0)); })})}) : null); Value riders_42358 = ({ const Value t78064 = ({ const bool t78063 = !truthy(({ Value t78056; t78056 = ({ const Value t78057 = get(o_42347, NM(171), SITE(48493)); if (t78057.none()) goto L78055; get(t78057, NM(172), SITE(48494)); }); L78055: t78056; })); !t78063 ? Value(t78063) : ({ Value t78059; t78059 = ({ const Value t78061 = ({ const Value t78060[] = {get(o_42347, NM(83), SITE(48495)), get(o_42347, NM(148), SITE(48496))}; call(G.company_1565, undefined, t78060, uint32_t(2)); }); if (t78061.none()) goto L78058; ({ const Value t78062[] = {Value(function(w5061, "", 1, {n3_42355, o_42347}, 2))}; invoke(t78061, NM(16), SITE(48497), t78062, uint32_t(1)); }); }); L78058: t78059; }); }); truthy(t78064) ? t78064 : null; });
Value who3_42359 = ({ const bool t78069 = (!truthy(({ Value t78066; t78066 = ({ const Value t78067 = get(o_42347, NM(171), SITE(48498)); if (t78067.none()) goto L78065; get(t78067, NM(172), SITE(48499)); }); L78065: t78066; })) && !truthy(get(o_42347, NM(1945), SITE(48500)))); !t78069 ? Value(t78069) : ({ const Value t78068[] = {element(get(K2_42348, NM(798), SITE(48501)), 0.0), get(o_42347, NM(83), SITE(48502))}; call(G.sitter_1600, undefined, t78068, uint32_t(2)); }); });
return made(SHAPE(753), {Value(len3_42349), axles_42351, sits2_42357, riders_42358, (truthy(({ Value t78075; t78075 = ({ const Value t78076 = who3_42359; if (t78076.none()) goto L78074; get(t78076, NM(846), SITE(48505)); }); L78074: t78075; })) ? ({ Obj* t78070 = object(2); copyInto(t78070, who3_42359); t78070->put(NM(271), ({ Value t78072; t78072 = ({ const Value t78073 = get(o_42347, NM(171), SITE(48503)); if (t78073.none()) goto L78071; get(t78073, NM(1512), SITE(48504)); }); L78071: t78072; })); Value{t78070}; }) : null), Value(back6_42350), Value((num(get(K2_42348, NM(227), SITE(48506))) * 100.0)), get(element(get(K2_42348, NM(798), SITE(48507)), 0.0), NM(162), SITE(48508)), Value(function(w5062, "draw", 2, {o_42347, sits2_42357, riders_42358, wear5_42354, p_42353, K2_42348}, 2))});
}
// function 144468
Value w5122(const Call& c) { (void)c;     Value p_42772 = c[0]; Value q2_42773 = c[1]; 
return Value((num(p_42772) - num(q2_42773)));
}
// f3 144594
Value w5156(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// fan2 144970
Value f5242(Value l_43437) { 
return ({ const Value t79809 = ({ const Value t79807 = l_43437; ({ const Value t79808[] = {Value(2.0)}; invoke(t79807, NM(74), SITE(49454), t79808, uint32_t(1)); }); }); ({ const Value t79810[] = {Value(function(w5243, "", 2, {l_43437}, 2))}; invoke(t79809, NM(206), SITE(49455), t79810, uint32_t(1)); }); });
}
// function 146201
Value w5289(const Call& c) { (void)c;   const Value b_43626 = c.fn->held_()[0]; const Value a2_43625 = c.fn->held_()[1];  Value h4_43633 = c[0]; 
return Value(((!equal(get(h4_43633, NM(83), SITE(49607)), TX(1992)) && less(get(h4_43633, NM(60), SITE(49608)), b_43626, 0)) && less(get(h4_43633, NM(129), SITE(49609)), a2_43625, 1)));
}
// put7 147579
Value f5311(Value p_43841, Value o_43842, Value y_43843, double x_43844, double along4_43845, Value a2_43846, Value b_43847, Value c2_43848, Value d_43849, Value q2_43850, Value E2_43836, Box* n3_43837) { Globals& G = *now_; 
(void)({ Value t80451 = G.B13_4888; double t80452 = ({ const double t80449 = num(n3_43837->v); n3_43837->v = Value((t80449 + 1.0)); t80449; }); ({ const double t80450 = ({ Value t80448 = ({ Value t80447 = get(p_43841, NM(7), SITE(49846)); add(t80447, Value((std::cos(num(get(p_43841, NM(60), SITE(49847)))) * num(o_43842)))); }); (num(t80448) - num(element(E2_43836, 0.0))); }); put(t80451, Value(t80452), Value(t80450)); t80450; }); });
(void)({ Value t80455 = G.B13_4888; double t80456 = ({ const double t80453 = num(n3_43837->v); n3_43837->v = Value((t80453 + 1.0)); t80453; }); ({ const double t80454 = (num(y_43843) - num(element(E2_43836, 1.0))); put(t80455, Value(t80456), Value(t80454)); t80454; }); });
(void)({ Value t80461 = G.B13_4888; double t80462 = ({ const double t80459 = num(n3_43837->v); n3_43837->v = Value((t80459 + 1.0)); t80459; }); ({ const double t80460 = ({ Value t80458 = ({ Value t80457 = get(p_43841, NM(493), SITE(49848)); add(t80457, Value((std::sin(num(get(p_43841, NM(60), SITE(49849)))) * num(o_43842)))); }); (num(t80458) - num(element(E2_43836, 2.0))); }); put(t80461, Value(t80462), Value(t80460)); t80460; }); });
(void)({ Value t80465 = G.B13_4888; ({ const double t80464 = x_43844; put(t80465, Value(({ const double t80463 = num(n3_43837->v); n3_43837->v = Value((t80463 + 1.0)); t80463; })), Value(t80464)); t80464; }); });
(void)({ Value t80468 = G.B13_4888; ({ const double t80467 = along4_43845; put(t80468, Value(({ const double t80466 = num(n3_43837->v); n3_43837->v = Value((t80466 + 1.0)); t80466; })), Value(t80467)); t80467; }); });
(void)({ Value t80471 = G.B13_4888; ({ const Value t80470 = a2_43846; put(t80471, Value(({ const double t80469 = num(n3_43837->v); n3_43837->v = Value((t80469 + 1.0)); t80469; })), t80470); t80470; }); });
(void)({ Value t80474 = G.B13_4888; ({ const Value t80473 = b_43847; put(t80474, Value(({ const double t80472 = num(n3_43837->v); n3_43837->v = Value((t80472 + 1.0)); t80472; })), t80473); t80473; }); });
(void)({ Value t80477 = G.B13_4888; ({ const Value t80476 = c2_43848; put(t80477, Value(({ const double t80475 = num(n3_43837->v); n3_43837->v = Value((t80475 + 1.0)); t80475; })), t80476); t80476; }); });
(void)({ Value t80480 = G.B13_4888; ({ const Value t80479 = d_43849; put(t80480, Value(({ const double t80478 = num(n3_43837->v); n3_43837->v = Value((t80478 + 1.0)); t80478; })), t80479); t80479; }); });
{ double i_43851 = 0.0;
for (; (i_43851 < 16.0); (i_43851 = (i_43851 + 1.0))) {
(void)({ Value t80484 = G.B13_4888; double t80485 = ({ const double t80482 = num(n3_43837->v); n3_43837->v = Value((t80482 + 1.0)); t80482; }); ({ const Value t80483 = element(q2_43850, i_43851); put(t80484, Value(t80485), t80483); t80483; }); });
} }
return undefined;
}
// band7 148333
Value f5327(Value c2_43990, double h0_43991, double h1_43992, Value x_43975, Value T6_43981, double far8_43983, Value X_43977, Value Y_43978, double F6_43979) { Globals& G = *now_; 
(void)({ const Value t80762 = ({ const Value t80761[] = {c2_43990}; call(G.css6_4935, undefined, t80761, uint32_t(1)); }); set(x_43975, NM(27), t80762, SITE(50131)); t80762; });
for (Walk t80763(listed({get(T6_43981, NM(117), SITE(50132)), get(T6_43981, NM(61), SITE(50133))})); t80763.next();) { Value e_43993 = t80763.now();
{
(void)({ const Value t80764 = x_43975; invoke(t80764, NM(119), SITE(50134), nullptr, uint32_t(0)); });
{ double i_43994 = 0.0;
for (; ({ double t80766 = i_43994; less(Value(t80766), lengthOf(G.AT3_4915, SITE(50135)), 0); }); (i_43994 = (i_43994 + 1.0))) {
{
double d_43995 = Jmin(far8_43983, num(({ Value t80767 = G.AT3_4915; element(t80767, i_43994); })));
(void)({ const Value t80768 = x_43975; const Value t80769 = element(t80768, (truthy(i_43994) ? TX(257) : TX(258))); ({ const Value t80770[] = {({ const Value t80771[] = {e_43993, Value(d_43995)}; call(X_43977, undefined, t80771, uint32_t(2)); }), f5326(d_43995, h0_43991, Y_43978, F6_43979)}; call(t80769, t80768, t80770, uint32_t(2)); }); });
}
} }
{ Value i_43996 = lengthOf(G.AT3_4915, SITE(50136));
for (; truthy(({ const double t80773 = num(i_43996); i_43996 = Value((t80773 - 1.0)); t80773; })); ) {
{
double d_43997 = Jmin(far8_43983, num(({ Value t80774 = G.AT3_4915; element(t80774, i_43996); })));
(void)({ const Value t80775 = x_43975; ({ const Value t80776[] = {({ const Value t80777[] = {e_43993, Value(d_43997)}; call(X_43977, undefined, t80777, uint32_t(2)); }), f5326(d_43997, h1_43992, Y_43978, F6_43979)}; invoke(t80775, NM(276), SITE(50137), t80776, uint32_t(2)); }); });
}
} }
(void)({ const Value t80778 = x_43975; invoke(t80778, NM(277), SITE(50138), nullptr, uint32_t(0)); });
(void)({ const Value t80779 = x_43975; invoke(t80779, NM(204), SITE(50139), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154417
Value w5374(const Call& c) { (void)c;   const Value x_44403 = c.fn->held_()[0]; const Value P15_44418 = c.fn->held_()[1];  Value p_44439 = c[0]; Value n3_44440 = c[1]; 
return ({ const Value t81773 = x_44403; const Value t81774 = element(t81773, (truthy(n3_44440) ? TX(257) : TX(258))); ({ Arr* t81775 = array(1); spread(t81775, ({ Arr* t81776 = array(1); spread(t81776, p_44439); const Value t81776r = call(P15_44418, undefined, t81776->a, uint32_t(t81776->n)); keep(t81776); t81776r; })); const Value t81775r = call(t81774, t81773, t81775->a, uint32_t(t81775->n)); keep(t81775); t81775r; }); });
}
// print 162450
Value f5468(Value x_45039, Value X_45040, double y_45041, Value k_45042, Value d_45043, Value wet7_45044, Value col_45045) { if (missing(col_45045)) col_45045 = TX(2894); 
double h4_45046 = Jmax(1.05, (0.026 * num(k_45042)));
(void)({ const Value t82868 = x_45039; invoke(t82868, NM(35), SITE(51575), nullptr, uint32_t(0)); });
(void)({ const Value t82869 = x_45039; ({ const Value t82870[] = {X_45040, Value(y_45041)}; invoke(t82869, NM(187), SITE(51576), t82870, uint32_t(2)); }); });
(void)({ const Value t82871 = x_45039; ({ const Value t82872[] = {Value((num(d_45043) * num(k_45042))), Value(h4_45046)}; invoke(t82871, NM(188), SITE(51577), t82872, uint32_t(2)); }); });
(void)({ const Value t82873 = glue({TX(218), col_45045, TX(1), Value((0.88 * num(wet7_45044))), TX(22)}); set(x_45039, NM(27), t82873, SITE(51578)); t82873; });
(void)({ const Value t82874 = x_45039; invoke(t82874, NM(119), SITE(51579), nullptr, uint32_t(0)); });
(void)({ const Value t82875 = x_45039; ({ const Value t82876[] = {Value((-0.035)), Value((-0.55))}; invoke(t82875, NM(326), SITE(51580), t82876, uint32_t(2)); }); });
(void)({ const Value t82877 = x_45039; ({ const Value t82878[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t82877, NM(338), SITE(51581), t82878, uint32_t(6)); }); });
(void)({ const Value t82879 = x_45039; ({ const Value t82880[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t82879, NM(338), SITE(51582), t82880, uint32_t(6)); }); });
(void)({ const Value t82881 = x_45039; ({ const Value t82882[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t82881, NM(327), SITE(51583), t82882, uint32_t(4)); }); });
(void)({ const Value t82883 = x_45039; invoke(t82883, NM(277), SITE(51584), nullptr, uint32_t(0)); });
(void)({ const Value t82884 = x_45039; ({ const Value t82885[] = {Value((-0.075)), Value((-0.6))}; invoke(t82884, NM(326), SITE(51585), t82885, uint32_t(2)); }); });
(void)({ const Value t82886 = x_45039; ({ const Value t82887[] = {Value((-0.075)), Value(0.6)}; invoke(t82886, NM(276), SITE(51586), t82887, uint32_t(2)); }); });
(void)({ const Value t82888 = x_45039; ({ const Value t82889[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t82888, NM(327), SITE(51587), t82889, uint32_t(4)); }); });
(void)({ const Value t82890 = x_45039; ({ const Value t82891[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t82890, NM(327), SITE(51588), t82891, uint32_t(4)); }); });
(void)({ const Value t82892 = x_45039; invoke(t82892, NM(204), SITE(51589), nullptr, uint32_t(0)); });
(void)({ const Value t82893 = x_45039; invoke(t82893, NM(40), SITE(51590), nullptr, uint32_t(0)); });
return undefined;
}
// lines5 164718
Value f5490(Value x_45170, Value R6_45171, Value l_45172, Value e_45173, Value y_45174, Value dy_45175, Value grey2_45176, Value fz_45177) { if (missing(fz_45177)) fz_45177 = Value(13.5); 

(void)({ const Value t83107 = R6_45171; ({ const Value t83108[] = {Value(function(w5492, "", 2, {y_45174, dy_45175, fz_45177, e_45173, l_45172, x_45170, grey2_45176}, 2))}; invoke(t83107, NM(21), SITE(51771), t83108, uint32_t(1)); }); });
return undefined;
}
Value w5490(const Call& c) { (void)c;  return Value(f5490(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// W9 164719
Value f5491(Value q2_45179, Value z_45180, Value short2_45181, Value x_45170) { Globals& G = *now_; 
(void)({ const Value t83110 = ({ const Value t83109[] = {z_45180, Value(500.0)}; call(G.F_31, undefined, t83109, uint32_t(2)); }); set(x_45170, NM(26), t83110, SITE(51772)); t83110; });
Value a2_45182 = get(({ const Value t83111 = x_45170; ({ const Value t83112[] = {(truthy(({ const Value t83113 = short2_45181; !truthy(t83113) ? t83113 : get(q2_45179, NM(302), SITE(51775)); })) ? get(q2_45179, NM(302), SITE(51773)) : get(q2_45179, NM(126), SITE(51774)))}; invoke(t83111, NM(28), SITE(51776), t83112, uint32_t(1)); }); }), NM(29), SITE(51777)); double more8_45183 = (truthy(get(q2_45179, NM(997), SITE(51781))) ? Jmax(0.0, (num(get(({ const Value t83114 = x_45170; ({ const Value t83115[] = {get(q2_45179, NM(529), SITE(51778))}; invoke(t83114, NM(28), SITE(51779), t83115, uint32_t(1)); }); }), NM(29), SITE(51780))) - num(a2_45182))) : 0.0); Value u_45184 = (truthy(get(q2_45179, NM(125), SITE(51785))) ? add(get(({ const Value t83116 = x_45170; ({ const Value t83117[] = {get(q2_45179, NM(125), SITE(51782))}; invoke(t83116, NM(28), SITE(51783), t83117, uint32_t(1)); }); }), NM(29), SITE(51784)), Value(2.5)) : Value(0.0));
(void)({ const Value t83119 = ({ const Value t83118[] = {add(z_45180, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83118, uint32_t(2)); }); set(x_45170, NM(26), t83119, SITE(51786)); t83119; });
return listed({a2_45182, get(({ const Value t83120 = x_45170; ({ const Value t83121[] = {get(q2_45179, NM(4), SITE(51787))}; invoke(t83120, NM(28), SITE(51788), t83121, uint32_t(1)); }); }), NM(29), SITE(51789)), u_45184, Value(more8_45183)});
}
// on14 170688
Value f5551(Value f3_45593, Box* canHave2_45518, Value place9_45583) { 
return ({ const Value t83834 = ({ const Value t83833[] = {place9_45583}; call(canHave2_45518->v, undefined, t83833, uint32_t(1)); }); ({ const Value t83835[] = {f3_45593}; invoke(t83834, NM(443), SITE(52502), t83835, uint32_t(1)); }); });
}
// seen4 171013
Value f5652(Value s2_45863, Value c2_45864, Box* cond2_45499) { 
if ((!truthy(get(c2_45864, NM(687), SITE(53294))) || less(get(c2_45864, NM(2000), SITE(53295)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_45864, NM(687));
return glue({TX(3221), ({ const Value t84638[] = {get(c2_45864, NM(2000), SITE(53296))}; call(cond2_45499->v, undefined, t84638, uint32_t(1)); }), TX(2883)});
}
Value w5652(const Call& c) { (void)c; Box* cond2_45499 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5652(c[0], c[1], cond2_45499)); }
// function 174499
Value w5869(const Call& c) { (void)c;   const Value s2_46632 = c.fn->held_()[0];  Value g_46638 = c[0]; 
return ({ const bool t86790 = !equal(g_46638, TX(3574)); t86790 ? Value(t86790) : ({ const Value t86788 = get(s2_46632, NM(1508), SITE(55253)); ({ const Value t86789[] = {Value(function(w5870, "", 1, {}, 2))}; invoke(t86788, NM(73), SITE(55254), t86789, uint32_t(1)); }); }); });
}
// function 175230
Value w5937(const Call& c) { (void)c;     Value x_46918 = c[0]; 
return ({ const Value t88096 = regex(TX(3814), ""); ({ const Value t88097[] = {x_46918}; invoke(t88096, NM(72), SITE(56688), t88097, uint32_t(1)); }); });
}
// function 175469
Value w5975(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46980 = c.fn->held_()[0]; const Value q2_47002 = c.fn->held_()[1];  Value r4_47014 = c[0]; 
return ({ const Value t88599[] = {s2_46980, q2_47002, made(SHAPE(583), {r4_47014})}; call(G.isThere_5928, undefined, t88599, uint32_t(3)); });
}
// function 175472
Value w5979(const Call& c) { (void)c;     Value r4_47023 = c[0]; 
return Value(!truthy(get(r4_47023, NM(442), SITE(57145))));
}
// function 176391
Value w6020(const Call& c) { (void)c;   const Value d_47149 = c.fn->held_()[0];  Value q2_47161 = c[0]; 
return Value(double(i32((num(q2_47161) * (0.22 + (0.78 * num(d_47149))))) | i32(0.0)));
}
// function 176628
Value w6057(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47297 = c[0]; 
(void)({ const Value t89260[] = {p2_47297, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4147), (truthy(get(s2_47230, NM(2401), SITE(57589))) ? TX(4162) : TX(4163))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4164), (truthy(get(s2_47230, NM(2401), SITE(57590))) ? TX(4163) : TX(4162))})})}; call(G.tins_2452, undefined, t89260, uint32_t(2)); });
return undefined;
}
// function 176690
Value w6079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47345 = c[0]; 
return ({ const Value t89366[] = {p2_47345, Value(0.14), TX(1864)}; call(G.spanner_2439, undefined, t89366, uint32_t(3)); });
}
// at19 177568
Value f6137(Value t_47590, double T1_47588, Value y02_47583, double y12_47584, bool swap4_47579, Value X_47582, double end2_47585, Value c2_47573, double mx_47586, Value up6_47581, Value i1_47577, Value i2_47578) { Globals& G = *now_; 
bool old3_47591 = less(t_47590, Value(T1_47588), 0); Value y_47592 = (old3_47591 ? ({ const Value t89827[] = {y02_47583, Value(y12_47584), ({ const Value t89828[] = {t_47590, Value(0.9), Value(2.1)}; call(G.S24_6042, undefined, t89828, uint32_t(3)); })}; call(G.mix20_6039, undefined, t89827, uint32_t(3)); }) : ({ const Value t89829[] = {Value(y12_47584), y02_47583, Value((num(({ Value t89834 = ({ Value t89832 = ({ const Value t89830[] = {t_47590, Value(5.14), Value(5.5)}; call(G.S24_6042, undefined, t89830, uint32_t(3)); }); add(t89832, ({ const Value t89831[] = {t_47590, Value(5.6), Value(5.96)}; call(G.S24_6042, undefined, t89831, uint32_t(3)); })); }); add(t89834, ({ const Value t89833[] = {t_47590, Value(6.06), Value(6.42)}; call(G.S24_6042, undefined, t89833, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6039, undefined, t89829, uint32_t(3)); })); Value u_47593 = (old3_47591 ? ({ const Value t89835[] = {t_47590, Value(2.3), Value((swap4_47579 ? 3.6 : 4.5))}; call(G.S24_6042, undefined, t89835, uint32_t(3)); }) : Value((1.0 - num(({ const Value t89836[] = {t_47590, Value(3.8), Value(5.0)}; call(G.S24_6042, undefined, t89836, uint32_t(3)); }))))); Value x_47594 = ({ const Value t89837[] = {X_47582, Value(end2_47585), u_47593}; call(G.mix20_6039, undefined, t89837, uint32_t(3)); }); bool bolts2_47595 = (old3_47591 ? less(t_47590, Value(0.85), 0) : less(t_47590, Value(6.7), 1)); Value m3_47596 = (bolts2_47595 ? ({ const Value t89838[] = {t_47590, get(c2_47573, NM(425), SITE(57974)), Value(((num(X_47582) - 0.1) + 0.72)), Value(1.0), made(SHAPE(181), {TX(4241)})}; call(G.lies2_6049, undefined, t89838, uint32_t(5)); }) : made(SHAPE(1010), {get(c2_47573, NM(425), SITE(57975)), Value((mx_47586 - 0.02)), Value(1.0), t_47590, TX(4243)}));
if (bolts2_47595) {
(void)({ const Value t89839[] = {m3_47596, add(X_47582, Value(0.1)), Value(({ double t89841 = Jmin(num(add(y02_47583, Value(0.03))), 0.69); (t89841 + (0.03 * num(({ const Value t89840[] = {(old3_47591 ? t_47590 : Value(Jmin(num(t_47590), 7.9))), Value((old3_47591 ? 0.02 : 6.72))}; call(G.swing2_6030, undefined, t89840, uint32_t(2)); })))); }))}; call(G.reach7_6045, undefined, t89839, uint32_t(3)); });
} else {
(void)({ double t89842 = Jmin((num(x_47594) - 0.5), (mx_47586 + 0.62)); f6109(m3_47596, Value(t89842), Value(0.36), made(SHAPE(1011), {Value(1.0)})); });
}
double j_47597 = ((bolts2_47595 || (!old3_47591 && less(y_47592, Value((num(y02_47583) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t89843 = object(5); t89843->put(NM(1137), made(SHAPE(8), {up6_47581})); t89843->put(NM(2413), listed({m3_47596})); t89843->put(NM(433), (bolts2_47595 ? listed({({ const Value t89844[] = {add(X_47582, Value(0.62)), Value(1.0)}; call(G.board8_6046, undefined, t89844, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47593, Value(0.02), 1) ? TX(132) : TX(948))); t89843->put(k_, listed({Value(function(w6138, "", 1, {x_47594, y_47592, Value(old3_47591), i1_47577, i2_47578}, 2))})); } t89843->put(NM(2421), Value(j_47597)); Value{t89843}; });
}
Value w6137(const Call& c) { (void)c; const double T1_47588 = num(c.fn->held_()[0]); const Value y02_47583 = c.fn->held_()[1]; const double y12_47584 = num(c.fn->held_()[2]); const bool swap4_47579 = truthy(c.fn->held_()[3]); const Value X_47582 = c.fn->held_()[4]; const double end2_47585 = num(c.fn->held_()[5]); const Value c2_47573 = c.fn->held_()[6]; const double mx_47586 = num(c.fn->held_()[7]); const Value up6_47581 = c.fn->held_()[8]; const Value i1_47577 = c.fn->held_()[9]; const Value i2_47578 = c.fn->held_()[10]; return Value(f6137(c[0], T1_47588, y02_47583, y12_47584, swap4_47579, X_47582, end2_47585, c2_47573, mx_47586, up6_47581, i1_47577, i2_47578)); }
// function 178022
Value w6178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47630 = c.fn->held_()[0];  Value p2_47731 = c[0]; 
return ({ const Value t90222[] = {p2_47731, made(SHAPE(1017), {get(s2_47630, NM(167), SITE(58168))})}; call(G.under9_6083, undefined, t90222, uint32_t(2)); });
}
// function 178426
Value w6212(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47824 = c.fn->held_()[0];  Value p2_47832 = c[0]; 
return ({ const Value t90441[] = {p2_47832, y_47824}; call(G.boxjack_2433, undefined, t90441, uint32_t(2)); });
}
// function 180855
Value w6391(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48370 = c.fn->held_()[0]; const Value t2_48363 = c.fn->held_()[1]; const Value G22_48356 = c.fn->held_()[2]; const Value z_48362 = c.fn->held_()[3]; const Value P15_48355 = c.fn->held_()[4];  Value p_48376 = c[0]; 
if (less(t_48370, add(t2_48363, Value(0.7)), 1)) {
(void)({ const Value t92242[] = {p_48376, G22_48356}; call(G.wiper_6214, undefined, t92242, uint32_t(2)); });
}
if (less(t_48370, Value((num(get(z_48362, NM(174), SITE(59216))) - 1.5)), 1)) {
(void)({ const Value t92243 = p_48376; ({ const Value t92244[] = {Value((num(get(P15_48355, NM(117), SITE(59217))) - 0.5)), Value(1.06), Value(function(w6392, "", 1, {}, 2))}; invoke(t92243, NM(664), SITE(59218), t92244, uint32_t(3)); }); });
}
return undefined;
}
// corner4 181096
Value f6456(Value c2_48594) { Globals& G = *now_; 
const Value t92541 = c2_48594; needObject(t92541); Value P15_48595 = get(t92541, NM(876), SITE(59443)); Value G22_48596 = get(t92541, NM(703), SITE(59444)); double hit3_48597 = 1.7; double len3_48599 = 12.6; Value C7_48600 = add(get(G22_48596, NM(186), SITE(59445)), Value(0.3)); Value d_48601 = ({ const Value t92542[] = {TX(4719), C7_48600, made(SHAPE(1078), {Value(4.2), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t92542, uint32_t(3)); });
(void)({ const Value t92545 = ({ const Value t92543 = d_48601; ({ const Value t92544[] = {add(get(G22_48596, NM(166), SITE(59446)), Value(0.25)), Value(1.0)}; invoke(t92543, NM(1127), SITE(59447), t92544, uint32_t(2)); }); }); ({ const Value t92546[] = {Value((-1.0))}; invoke(t92545, NM(169), SITE(59448), t92546, uint32_t(1)); }); });
Value wave2_48602 = get(d_48601, NM(174), SITE(59449));
(void)({ const Value t92555 = ({ const Value t92553 = ({ const Value t92551 = ({ const Value t92549 = ({ const Value t92547 = d_48601; ({ const Value t92548[] = {TX(1413), Value(1.6)}; invoke(t92547, NM(1131), SITE(59450), t92548, uint32_t(2)); }); }); ({ const Value t92550[] = {TX(1442), Value(1.0)}; invoke(t92549, NM(1131), SITE(59451), t92550, uint32_t(2)); }); }); ({ const Value t92552[] = {TX(1234), Value(1.8)}; invoke(t92551, NM(1131), SITE(59452), t92552, uint32_t(2)); }); }); ({ const Value t92554[] = {TX(1237), Value(9.0)}; invoke(t92553, NM(1131), SITE(59453), t92554, uint32_t(2)); }); }); invoke(t92555, NM(101), SITE(59454), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(len3_48599), Value(function(w6458, "view", 1, {P15_48595}, 2)), listed({listed({Value(8.2), TX(3051), TX(4720)})}), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48597)}), listed({Value(hit3_48597), TX(4710), Value(4.0), Value(0.2)}), listed({Value((hit3_48597 + 0.01)), TX(4722), Value(4.0), Value(0.15)}), listed({add(wave2_48602, Value(0.2)), TX(1419), Value(4.0)})}), Value(function(w6459, "at", 1, {Value(hit3_48597), d_48601, P15_48595, G22_48596}, 0))});
}
Value w6456(const Call& c) { (void)c;  return Value(f6456(c[0])); }
// function 181202
Value w6496(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48697 = truthy(c.fn->held_()[0]); const double s2_48698 = num(c.fn->held_()[1]); const Value t_48696 = c.fn->held_()[2];  Value p2_48710 = c[0]; 
return ({ const Value t92737[] = {p2_48710, Value((second4_48697 && (s2_48698 > 3.7))), t_48696}; call(G.wreck2_6208, undefined, t92737, uint32_t(3)); });
}
// keep2 184863
Value f6763(Value store5_49790, Value s2_49791, Value f3_49792) { Globals& G = *now_; 
Value m3_49793 = ({ const Value t94684 = store5_49790; ({ const Value t94685[] = {TX(4925), Value(object())}; invoke(t94684, NM(75), SITE(60925), t94685, uint32_t(2)); }); }); Value l_49794 = ({ const Value t94686 = get(s2_49791, NM(2278), SITE(60926)); ({ const Value t94687[] = {Value((-1.0))}; invoke(t94686, NM(81), SITE(60927), t94687, uint32_t(1)); }); });
if (!truthy(l_49794)) {
return undefined;
}
Value k_49795 = ({ const Value t94688[] = {s2_49791, l_49794}; call(G.line7_6388, undefined, t94688, uint32_t(2)); }); Value q2_49796 = ({ const Value t94690 = m3_49793; const Value t94691 = k_49795; Value t94689 = element(t94690, t94691); if (!truthy(t94689)) { t94689 = Value(array()); put(t94690, t94691, t94689); } t94689; });
if (!truthy(({ const Value t94692 = q2_49796; ({ const Value t94693[] = {Value(function(w6764, "", 1, {f3_49792}, 2))}; invoke(t94692, NM(73), SITE(60928), t94693, uint32_t(1)); }); }))) {
(void)({ const Value t94694 = q2_49796; ({ const Value t94695[] = {f3_49792}; invoke(t94694, NM(2), SITE(60929), t94695, uint32_t(1)); }); });
}
Value all6_49797 = ({ const Value t94696 = global(NM(50), SITE(60930)); ({ const Value t94697[] = {m3_49793}; invoke(t94696, NM(112), SITE(60931), t94697, uint32_t(1)); }); });
while (less(lengthOf(all6_49797, SITE(60932)), Value(60.0), 1)) {
(void)eraseAt(m3_49793, ({ const Value t94698 = all6_49797; invoke(t94698, NM(224), SITE(60933), nullptr, uint32_t(0)); }));
}
(void)({ const Value t94699 = store5_49790; ({ const Value t94700[] = {TX(4925), m3_49793}; invoke(t94699, NM(76), SITE(60934), t94700, uint32_t(2)); }); });
return undefined;
}
// go4 186573
Value w6766(const Call& c) { (void)c;   Box* t_49817 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49809 = c.fn->held_()[1];  Value x_49820 = c[0]; Value y_49821 = c[1]; Value hold4_49822 = c[2]; Value t94762 = c[3]; if (t94762.undef()) t94762 = Value(0.4); Value s2_49823 = t94762; 
(void)(t_49817->v = add(t_49817->v, s2_49823));
(void)({ const Value t94763 = H7_49809; ({ const Value t94764[] = {listed({t_49817->v, x_49820, y_49821, hold4_49822})}; invoke(t94763, NM(2), SITE(60975), t94764, uint32_t(1)); }); });
return undefined;
}
// function 193650
Value w6827(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50045 = c.fn->held_()[0]; Box* n3_50046 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95424 = call(G.mutedHere_6792, undefined, nullptr, uint32_t(0)); !truthy(t95424) ? t95424 : ({ const Value t95422 = G.host4_6744; ({ const Value t95423[] = {TX(3009), made(SHAPE(1209), {Value(26.0), Value((num(own9_50045) * (1.0 - (num(n3_50046->v) / 6.0))))})}; invoke(t95422, NM(2528), SITE(61595), t95423, uint32_t(2)); }); }); });
}
// newRun 193696
Value f6832() { Globals& G = *now_; 
(void)f6831(undefined);
(void)({ Value t95465 = G.S43_6763; ({ const Value t95464 = ({ Value t95462; t95462 = ({ const Value t95463 = G.place8_6766; if (t95463.none()) goto L95461; get(t95463, NM(640), SITE(61642)); }); L95461: t95462; }); set(t95465, NM(1520), t95464, SITE(61643)); t95464; }); });
(void)({ const bool t95466 = false; set(G.S43_6763, NM(1877), Value(t95466), SITE(61644)); t95466; });
(void)({ Value t95469 = G.S43_6763; ({ const Value t95468 = made(SHAPE(1217), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95467[] = {get(G.S43_6763, NM(495), SITE(61645))}; call(G.bestKey_6769, undefined, t95467, uint32_t(1)); })}); set(t95469, NM(617), t95468, SITE(61646)); t95468; }); });
(void)f6837(false, undefined);
(void)({ const Value t95470[] = {TX(2)}; call(G.say4_8458, undefined, t95470, uint32_t(1)); });
(void)f6833();
(void)({ Value t95472 = G.S43_6763; ({ const Value t95471 = Value(object()); set(t95472, NM(2236), t95471, SITE(61647)); t95471; }); });
Value k_50057 = ({ const Value t95473[] = {get(G.S43_6763, NM(495), SITE(61648))}; call(G.track2_6768, undefined, t95473, uint32_t(1)); });
(void)({ const Value t95474 = G.stand8_6746; ({ const Value t95475[] = {made(SHAPE(1218), {get(G.S43_6763, NM(495), SITE(61649)), get(k_50057, NM(1852), SITE(61650)), ({ Value t95476 = get(k_50057, NM(1852), SITE(61651)); add(t95476, get(k_50057, NM(2023), SITE(61652))); })})}; invoke(t95474, NM(2202), SITE(61653), t95475, uint32_t(1)); }); });
(void)({ const Value t95477 = G.stand8_6746; ({ const Value t95478[] = {TX(5054)}; invoke(t95477, NM(220), SITE(61654), t95478, uint32_t(1)); }); });
return undefined;
}
// slip2 194061
Value f6838(Value t_50096) { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(61785)))) {
return ({ const Value t95612 = G.runs4_7088; ({ const Value t95613[] = {({ const Value t95614[] = {TX(5065)}; call(G.__6736, undefined, t95614, uint32_t(1)); }), t_50096}; invoke(t95612, NM(2207), SITE(61786), t95613, uint32_t(2)); }); });
}
Value r4_50097 = get(G.S43_6763, NM(617), SITE(61787)); Value c2_50098 = ({ Value t95615 = G.cars5_6741; element(t95615, get(G.S43_6763, NM(495), SITE(61788))); }); Value b_50099 = ({ const Value t95616[] = {get(G.S43_6763, NM(495), SITE(61789))}; call(G.best_6794, undefined, t95616, uint32_t(1)); }); bool foul_50100 = less(get(t_50096, NM(1910), SITE(61790)), Value(0.0), 1); Value mine7_50101 = (!looseEqual(get(r4_50097, NM(2090), SITE(61793)), null) ? ({ Value t95617 = get(t_50096, NM(1591), SITE(61791)); add(t95617, get(r4_50097, NM(2090), SITE(61792))); }) : null); Value rv_50102 = call(G.rivalData_6796, undefined, nullptr, uint32_t(0)); Value theirs2_50103 = ({ const Value t95618 = rv_50102; !truthy(t95618) ? t95618 : get(rv_50102, NM(732), SITE(61794)); });
(void)({ const bool t95619 = true; set(r4_50097, NM(610), Value(t95619), SITE(61795)); t95619; });
bool counts_50104 = (!looseEqual(get(r4_50097, NM(2090), SITE(61796)), null) && !foul_50100); bool record_50105 = ((counts_50104 && !truthy(get(r4_50097, NM(754), SITE(61797)))) && (!truthy(b_50099) || ({ Value t95620 = get(r4_50097, NM(2090), SITE(61798)); less(t95620, get(b_50099, NM(2090), SITE(61799)), 0); })));
if (record_50105) {
(void)({ const Value t95621 = G.strip5_6755; ({ const Value t95622[] = {Value(101.0)}; invoke(t95621, NM(2240), SITE(61800), t95622, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95624 = ({ const Value t95623 = theirs2_50103; !truthy(t95623) ? t95623 : Value(counts_50104); }); !truthy(t95624) ? t95624 : Value(less(mine7_50101, theirs2_50103, 0)); }))) {
(void)({ const Value t95625 = G.strip5_6755; ({ const Value t95626[] = {Value(102.0), Value(1.0)}; invoke(t95625, NM(2240), SITE(61801), t95626, uint32_t(2)); }); });
}
}
Value title_50106 = (looseEqual(get(r4_50097, NM(2090), SITE(61804)), null) ? TX(2945) : (foul_50100 ? TX(2884) : (record_50105 ? glue({({ const Value t95627[] = {get(r4_50097, NM(2090), SITE(61802))}; call(G.f2_6803, undefined, t95627, uint32_t(1)); }), TX(5070)}) : ({ const Value t95628[] = {get(r4_50097, NM(2090), SITE(61803))}; call(G.f2_6803, undefined, t95628, uint32_t(1)); })))); Value sub3_50107 = Value(array());
if (!looseEqual(get(r4_50097, NM(2195), SITE(61805)), null)) {
(void)({ const Value t95629 = sub3_50107; ({ const Value t95630[] = {glue({TX(5071), ({ const Value t95631 = G.U_21; ({ const Value t95632[] = {get(r4_50097, NM(2195), SITE(61806))}; invoke(t95631, NM(296), SITE(61807), t95632, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(61808)), TX(2883)})}; invoke(t95629, NM(2), SITE(61809), t95630, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50097, NM(12), SITE(61810)), null) && !looseEqual(get(r4_50097, NM(2090), SITE(61811)), null))) {
(void)({ const Value t95633 = sub3_50107; ({ const Value t95634[] = {glue({TX(5072), ({ const Value t95635 = G.U_21; ({ const Value t95636[] = {TX(2638), get(r4_50097, NM(12), SITE(61812))}; invoke(t95635, NM(103), SITE(61813), t95636, uint32_t(2)); }); }), TX(5073)})}; invoke(t95633, NM(2), SITE(61814), t95634, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95638 = ({ const Value t95637 = theirs2_50103; !truthy(t95637) ? t95637 : Value(counts_50104); }); !truthy(t95638) ? t95638 : Value(!truthy(get(rv_50102, NM(1015), SITE(61815)))); }))) {
(void)({ const Value t95639 = sub3_50107; ({ const Value t95640[] = {(equal(get(rv_50102, NM(91), SITE(61816)), TX(5055)) ? glue({TX(5074), ({ const Value t95641[] = {Value(std::fabs((num(theirs2_50103) - num(mine7_50101))))}; call(G.f2_6803, undefined, t95641, uint32_t(1)); }), TX(5075), (less(mine7_50101, theirs2_50103, 0) ? TX(5076) : TX(612)), TX(5077)}) : (less(mine7_50101, theirs2_50103, 0) ? glue({TX(5078), ({ const Value t95642[] = {Value((num(theirs2_50103) - num(mine7_50101)))}; call(G.f2_6803, undefined, t95642, uint32_t(1)); }), TX(2939)}) : glue({TX(5079), ({ const Value t95643[] = {Value((num(mine7_50101) - num(theirs2_50103)))}; call(G.f2_6803, undefined, t95643, uint32_t(1)); }), TX(2939)})))}; invoke(t95639, NM(2), SITE(61817), t95640, uint32_t(1)); }); });
}
if (truthy(({ const Value t95644 = get(r4_50097, NM(754), SITE(61818)); !truthy(t95644) ? t95644 : Value(counts_50104); }))) {
(void)({ const Value t95645 = sub3_50107; ({ const Value t95646[] = {glue({get(r4_50097, NM(754), SITE(61819)), TX(5080)})}; invoke(t95645, NM(2), SITE(61820), t95646, uint32_t(1)); }); });
}
(void)({ const Value t95647 = sub3_50107; ({ Arr* t95648 = array(1); spread(t95648, ({ const Value t95651 = ({ Arr* t95649 = array(1); spread(t95649, ({ const Value t95650[] = {get(r4_50097, NM(1883), SITE(61821))}; construct(global(NM(306), SITE(61822)), t95650, uint32_t(1)); })); Value{t95649}; }); ({ const Value t95652[] = {Value(function(w6839, "", 1, {}, 2))}; invoke(t95651, NM(16), SITE(61823), t95652, uint32_t(1)); }); })); const Value t95648r = invoke(t95647, NM(2), SITE(61824), t95648->a, uint32_t(t95648->n)); keep(t95648); t95648r; }); });
bool broken_50108 = ((less(get(t_50096, NM(2000), SITE(61825)), Value(99.0), 0) || less(get(t_50096, NM(2007), SITE(61826)), Value(99.0), 0)) || less(get(t_50096, NM(2245), SITE(61827)), Value(0.0), 1)); bool finished_50109 = (less(get(t_50096, NM(2000), SITE(61828)), Value(0.0), 2) || less(get(t_50096, NM(2007), SITE(61829)), Value(0.0), 2));
Value old3_50110 = ({ const Value t95656 = ({ Value t95654; t95654 = ({ const Value t95655 = b_50099; if (t95655.none()) goto L95653; get(t95655, NM(2549), SITE(61830)); }); L95653: t95654; }); truthy(t95656) ? t95656 : Value(array()); }); Value rows6_50111 = ({ const Value t95661 = ({ const Value t95659 = ({ const Value t95657 = G.SPLITS_26; ({ const Value t95658[] = {Value(function(w6840, "", 1, {}, 2))}; invoke(t95657, NM(70), SITE(61831), t95658, uint32_t(1)); }); }); ({ const Value t95660[] = {Value(function(w6841, "", 2, {r4_50097, old3_50110}, 2))}; invoke(t95659, NM(16), SITE(61832), t95660, uint32_t(1)); }); }); ({ const Value t95662[] = {TX(2)}; invoke(t95661, NM(17), SITE(61833), t95662, uint32_t(1)); }); });
(void)f6831(t_50096);
if (truthy(({ const Value t95669 = ({ const Value t95666 = ({ Value t95664; t95664 = ({ const Value t95665 = rv_50102; if (t95665.none()) goto L95663; get(t95665, NM(1015), SITE(61834)); }); L95663: t95664; }); !truthy(t95666) ? t95666 : call(G.friend_5177, undefined, nullptr, uint32_t(0)); }); truthy(t95669) ? t95669 : ({ const Value t95668 = get(G.evening2_6999, NM(2558), SITE(61835)); !truthy(t95668) ? t95668 : Value(({ Value t95667 = get(get(G.evening2_6999, NM(2558), SITE(61836)), NM(61), SITE(61837)); equal(t95667, get(G.S43_6763, NM(617), SITE(61838))); })); }); }))) {
return ({ const Value t95670 = G.evening2_6999; ({ const Value t95671[] = {t_50096, ({ const Value t95675 = ({ const Value t95673 = ({ Arr* t95672 = array(2); t95672->push((record_50105 ? TX(5081) : TX(2))); spread(t95672, sub3_50107); Value{t95672}; }); ({ const Value t95674[] = {global(NM(332), SITE(61839))}; invoke(t95673, NM(70), SITE(61840), t95674, uint32_t(1)); }); }); ({ const Value t95676[] = {TX(67)}; invoke(t95675, NM(17), SITE(61841), t95676, uint32_t(1)); }); })}; invoke(t95670, NM(2207), SITE(61842), t95671, uint32_t(2)); }); });
}
Value el2_50112 = ({ const Value t95677[] = {TX(5065)}; call(G.__6736, undefined, t95677, uint32_t(1)); });
(void)({ const Value t95688 = glue({TX(2944), title_50106, TX(2947), ({ const Value t95678 = sub3_50107; ({ const Value t95679[] = {TX(67)}; invoke(t95678, NM(17), SITE(61843), t95679, uint32_t(1)); }); }), TX(2948), ({ const Value t95680[] = {get(G.S43_6763, NM(702), SITE(61844)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t95680, uint32_t(2)); }), TX(5082), ({ const Value t95681[] = {get(get(G.S43_6763, NM(1137), SITE(61845)), NM(91), SITE(61846))}; call(G.esc3_7022, undefined, t95681, uint32_t(1)); }), TX(5083), get(G.U_21, NM(126), SITE(61847)), TX(5084), (truthy(b_50099) ? TX(5085) : TX(2)), TX(5086), (truthy(({ const Value t95683 = lengthOf(get(r4_50097, NM(2549), SITE(61849)), SITE(61850)); truthy(t95683) ? t95683 : Value(foul_50100); })) ? ({ const Value t95682[] = {get(t_50096, NM(1591), SITE(61848))}; call(G.f2_6803, undefined, t95682, uint32_t(1)); }) : TX(2920)), TX(5087), rows6_50111, TX(5088), (truthy(lengthOf(get(r4_50097, NM(2268), SITE(61854)), SITE(61855))) ? glue({TX(5089), ({ const Value t95686 = ({ const Value t95684 = get(r4_50097, NM(2268), SITE(61851)); ({ const Value t95685[] = {Value(function(w6842, "", 2, {}, 2))}; invoke(t95684, NM(16), SITE(61852), t95685, uint32_t(1)); }); }); ({ const Value t95687[] = {TX(2)}; invoke(t95686, NM(17), SITE(61853), t95687, uint32_t(1)); }); }), TX(2848)}) : TX(2)), TX(5090), ((broken_50108 && equal(get(get(G.S43_6763, NM(2537), SITE(61856)), NM(2538), SITE(61857)), Value(2.0))) ? glue({TX(5091), (finished_50109 ? TX(5092) : TX(2)), TX(5093)}) : TX(2)), ((finished_50109 && equal(get(get(G.S43_6763, NM(2537), SITE(61858)), NM(2538), SITE(61859)), Value(2.0))) ? TX(2) : TX(5094)), TX(2848)}); set(el2_50112, NM(108), t95688, SITE(61860)); t95688; });
return undefined;
}
// startHeat 196250
Value w6879(const Call& c) { Globals& G = *now_; (void)c;     const Value t96263 = c[0]; needObject(t96263); Value course2_50215 = get(t96263, NM(1830), SITE(62444)); Value t96264 = get(t96263, NM(2166), SITE(62445)); if (t96264.undef()) t96264 = Value(3.0); Value rivals_50216 = t96264; Value t96265 = get(t96263, NM(702), SITE(62446)); if (t96265.undef()) t96265 = get(G.S43_6763, NM(702), SITE(62447)); Value level2_50217 = t96265; Value own9_50218 = get(t96263, NM(2070), SITE(62448)); Value two11_50219 = get(t96263, NM(760), SITE(62449)); 
Value c2_50220 = ({ const Value t96266 = G.COURSES_5284; ({ const Value t96267[] = {Value(function(w6880, "", 1, {course2_50215}, 2))}; invoke(t96266, NM(208), SITE(62450), t96267, uint32_t(1)); }); });
if (!truthy(c2_50220)) {
return Value(false);
}
(void)({ const Value t96268[] = {G.cars5_6741}; call(G.useCars_5243, undefined, t96268, uint32_t(1)); });
{
Value no_50223 = ({ const Value t96269[] = {({ const Value t96270[] = {get(G.S43_6763, NM(495), SITE(62451))}; call(G.bodyOf_127, undefined, t96270, uint32_t(1)); })}; call(G.mayRace_5266, undefined, t96269, uint32_t(1)); });
if (truthy(no_50223)) {
{
if (truthy(G.sheet9_6988)) {
(void)f6862(G.sheet9_6988, undefined);
}
(void)({ const Value t96271[] = {no_50223, TX(2), Value(4000.0)}; call(G.say4_8458, undefined, t96271, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6822();
(void)f6884();
if (truthy(G.sheet9_6988)) {
(void)f6862(G.sheet9_6988, undefined);
}
(void)(G.starting_7102 = true);
(void)f6870(TX(3062), undefined);
(void)(G.starting_7102 = false);
if (!truthy(get(G.S43_6763, NM(2547), SITE(62452)))) {
(void)call(G.begin3_8505, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96272 = G.tour_7080; ({ const Value t96273[] = {made(SHAPE(1227), {({ const Value t96274 = G.LANDS2_4129; ({ const Value t96275[] = {Value(function(w6881, "", 1, {c2_50220}, 2))}; invoke(t96274, NM(711), SITE(62453), t96275, uint32_t(1)); }); }), get(c2_50220, NM(492), SITE(62454)), get(c2_50220, NM(492), SITE(62455)), ({ const Value t96277 = ({ Value t96276 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96276, get(c2_50220, NM(1460), SITE(62456))); }); !t96277.none() ? t96277 : ({ 0.0; undefined; }); }), get(c2_50220, NM(2462), SITE(62457)), Value(1.0), Value(1.0)})}; invoke(t96272, NM(2588), SITE(62458), t96273, uint32_t(1)); }); });
(void)({ const Value t96278 = global(NM(50), SITE(62459)); ({ const Value t96279[] = {get(G.tour_7080, NM(76), SITE(62460)), made(SHAPE(1228), {get(c2_50220, NM(488), SITE(62461)), Value(0.0), Value(0.0)})}; invoke(t96278, NM(55), SITE(62462), t96279, uint32_t(2)); }); });
(void)({ Value t96282 = G.tour_7080; ({ const Value t96281 = ({ const Value t96280 = G.tour_7080; invoke(t96280, NM(1139), SITE(62463), nullptr, uint32_t(0)); }); set(t96282, NM(488), t96281, SITE(62464)); t96281; }); });
(void)({ const Value t96283 = null; set(G.tour_7080, NM(1222), t96283, SITE(62465)); t96283; });
(void)({ const Value t96284[] = {G.cars5_6741}; call(G.useCars_5243, undefined, t96284, uint32_t(1)); });
(void)({ const Value t96285 = get(G.tour_7080, NM(2462), SITE(62466)); ({ const Value t96286[] = {Value(0.02), made(SHAPE(1229), {get(c2_50220, NM(103), SITE(62467)), Value(0.0), get(G.tour_7080, NM(488), SITE(62468)), Value(1.0), Value(0.0)})}; invoke(t96285, NM(681), SITE(62469), t96286, uint32_t(2)); }); });
Value h4_50221 = ({ const Value t96287[] = {({ Obj* t96288 = object(10); t96288->put(NM(2019), ({ const Value t96289[] = {get(get(G.tour_7080, NM(2462), SITE(62470)), NM(1286), SITE(62471))}; call(G.ground5_5232, undefined, t96289, uint32_t(1)); })); t96288->put(NM(1830), ({ const Value t96290[] = {get(c2_50220, NM(80), SITE(62472)), get(G.tour_7080, NM(500), SITE(62473))}; call(G.courseOf_5285, undefined, t96290, uint32_t(2)); })); t96288->put(NM(500), get(G.tour_7080, NM(500), SITE(62474))); t96288->put(NM(1137), made(SHAPE(1230), {({ const Value t96291[] = {get(G.S43_6763, NM(495), SITE(62475))}; call(G.bodyOf_127, undefined, t96291, uint32_t(1)); }), ({ const Value t96292[] = {get(G.S43_6763, NM(495), SITE(62476))}; call(G.worn_383, undefined, t96292, uint32_t(1)); }), get(get(({ Value t96293 = G.cars5_6741; element(t96293, get(G.S43_6763, NM(495), SITE(62477))); }), NM(1266), SITE(62478)), NM(2518), SITE(62479)), ({ const Value t96294[] = {({ Value t96295 = G.cars5_6741; element(t96295, get(G.S43_6763, NM(495), SITE(62480))); })}; call(G.called_5153, undefined, t96294, uint32_t(1)); }), get(get(get(G.S43_6763, NM(1137), SITE(62481)), NM(2346), SITE(62482)), NM(2054), SITE(62483))})); t96288->put(NM(1508), ({ const Value t96299 = ({ const Value t96297 = ({ const Value t96296[] = {G.cars5_6741}; call(G.inPlay_5128, undefined, t96296, uint32_t(1)); }); ({ const Value t96298[] = {Value(function(w6882, "", 1, {}, 2))}; invoke(t96297, NM(16), SITE(62484), t96298, uint32_t(1)); }); }); ({ const Value t96300[] = {G.hasPace_5245}; invoke(t96299, NM(70), SITE(62485), t96300, uint32_t(1)); }); })); t96288->put(NM(2166), rivals_50216); t96288->put(NM(702), level2_50217); t96288->put(NM(492), Value((1.0 + Jmod(num(({ Value t96302 = ({ const Value t96301 = global(NM(768), SITE(62486)); invoke(t96301, NM(219), SITE(62487), nullptr, uint32_t(0)); }); add(t96302, Value(((G.heats_7103 = (G.heats_7103 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96288, (truthy(own9_50218) ? made(SHAPE(1231), {get(own9_50218, NM(2589), SITE(62488)), get(own9_50218, NM(492), SITE(62489)), made(SHAPE(1230), {({ const Value t96303[] = {get(G.S43_6763, NM(495), SITE(62490))}; call(G.bodyOf_127, undefined, t96303, uint32_t(1)); }), ({ const Value t96304[] = {get(G.S43_6763, NM(495), SITE(62491))}; call(G.worn_383, undefined, t96304, uint32_t(1)); }), get(own9_50218, NM(2010), SITE(62492)), get(own9_50218, NM(91), SITE(62493)), get(own9_50218, NM(449), SITE(62494))})}) : Value(object()))); copyInto(t96288, ({ const Value t96305 = two11_50219; truthy(t96305) ? t96305 : Value(object()); })); Value{t96288}; })}; construct(G.Heat2_5650, t96287, uint32_t(1)); });
if (truthy(own9_50218)) {
{
(void)({ const Value t96306 = made(SHAPE(1232), {get(own9_50218, NM(183), SITE(62495))}); set(h4_50221, NM(2070), t96306, SITE(62496)); t96306; });
(void)({ const Value t96307 = get(own9_50218, NM(984), SITE(62497)); ({ const Value t96308[] = {Value(function(w6883, "", 2, {h4_50221}, 2))}; invoke(t96307, NM(21), SITE(62498), t96308, uint32_t(1)); }); });
}
}
(void)({ const Value t96309 = global(NM(50), SITE(62499)); ({ const Value t96310[] = {h4_50221, made(SHAPE(1233), {made(SHAPE(1234), {course2_50215, (truthy(two11_50219) ? get(G.pick6_7090, NM(2166), SITE(62500)) : rivals_50216), (truthy(two11_50219) ? get(G.S43_6763, NM(702), SITE(62501)) : level2_50217)}), Value(0.0), get(get(h4_50221, NM(1136), SITE(62502)), NM(103), SITE(62503)), Value(false), Value(false)})}; invoke(t96309, NM(55), SITE(62504), t96310, uint32_t(2)); }); });
(void)({ const bool t96311 = true; set(get(h4_50221, NM(219), SITE(62505)), NM(1567), Value(t96311), SITE(62506)); t96311; });
(void)({ const Value t96312 = get(G.S43_6763, NM(495), SITE(62507)); set(h4_50221, NM(801), t96312, SITE(62508)); t96312; });
(void)({ Value t96314 = G.tour_7080; ({ const Value t96313 = get(get(h4_50221, NM(1136), SITE(62509)), NM(103), SITE(62510)); set(t96314, NM(1911), t96313, SITE(62511)); t96313; }); });
(void)({ const double t96315 = 0.0; set(G.tour_7080, NM(2591), Value(t96315), SITE(62512)); t96315; });
(void)({ const Value t96316 = h4_50221; set(G.tour_7080, NM(2529), t96316, SITE(62513)); t96316; });
(void)({ Value t96318 = G.news_7104; ({ const Value t96317 = construct(G.News_5454, nullptr, uint32_t(0)); set(t96318, NM(219), t96317, SITE(62514)); t96317; }); });
(void)({ const double t96319 = 0.0; set(G.trip3_7164, NM(13), Value(t96319), SITE(62515)); t96319; });
(void)({ const Value t96320 = get(G.body2_6737, NM(18), SITE(62516)); ({ const Value t96321[] = {TX(5201)}; invoke(t96320, NM(307), SITE(62517), t96321, uint32_t(1)); }); });
if (truthy(({ const Value t96326 = ({ const Value t96322 = get(G.tour_7080, NM(1764), SITE(62518)); truthy(t96322) ? t96322 : get(G.tour_7080, NM(2592), SITE(62519)); }); truthy(t96326) ? t96326 : ({ Value t96324; t96324 = ({ const Value t96325 = get(G.tour_7080, NM(1595), SITE(62520)); if (t96325.none()) goto L96323; get(t96325, NM(2360), SITE(62521)); }); L96323: t96324; }); }))) {
(void)({ const Value t96327 = G.tour_7080; invoke(t96327, NM(2593), SITE(62522), nullptr, uint32_t(0)); });
}
(void)({ const Value t96328 = G.wipers_6893; invoke(t96328, NM(530), SITE(62523), nullptr, uint32_t(0)); });
(void)({ const Value t96329 = G.host4_6744; ({ const Value t96330[] = {TX(5101)}; invoke(t96329, NM(2528), SITE(62524), t96330, uint32_t(1)); }); });
if (!truthy(get(G.S43_6763, NM(680), SITE(62525)))) {
(void)({ const Value t96331 = G.host4_6744; ({ const Value t96332[] = {TX(3518)}; invoke(t96331, NM(2528), SITE(62526), t96332, uint32_t(1)); }); });
}
(void)({ const Value t96333 = G.host4_6744; ({ const Value t96334[] = {TX(3009), made(SHAPE(1209), {Value(13.0), ({ const Value t96335[] = {c2_50220}; call(G.fuelTo_7101, undefined, t96335, uint32_t(1)); })})}; invoke(t96333, NM(2528), SITE(62527), t96334, uint32_t(2)); }); });
if (!less(get(get(G.host4_6744, NM(219), SITE(62528)), NM(2532), SITE(62529)), Value(0.0), 1)) {
(void)({ const Value t96336 = G.host4_6744; ({ const Value t96337[] = {TX(3502), made(SHAPE(1210), {Value(true)})}; invoke(t96336, NM(2528), SITE(62530), t96337, uint32_t(2)); }); });
}
(void)({ const bool t96338 = true; set(G.host4_6744, NM(2594), Value(t96338), SITE(62531)); t96338; });
(void)({ const double t96339 = 0.0; set(G.tour_7080, NM(1822), Value(t96339), SITE(62532)); t96339; });
(void)f6866();
return Value(true);
}
// live 2027
Value w7200(const Call& c) { (void)c;   const Value U2_51227 = c.fn->held_()[0]; const Value oilT2_51220 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value clamp64_51218 = c.fn->held_()[4]; const Value num22_51225 = c.fn->held_()[5];  Value p_51533 = c[0]; Value S44_51534 = c[1]; Value D11_51535 = c[2]; Value v_51536 = c[3]; 
Value t_51537 = get(v_51536, NM(174), SITE(66236)); Value W9_51538 = TX(2780); Value dim15_51539 = TX(5731);
if (truthy(get(v_51536, NM(220), SITE(66237)))) {
{
(void)({ const Value t100324 = listed({listed({TX(5487), glue({Value(Jround(num(({ const Value t100314 = U2_51227; ({ const Value t100315[] = {TX(5299), ({ const Value t100316 = get(t_51537, NM(2533), SITE(66238)); !t100316.none() ? t100316 : Value(20.0); })}; invoke(t100314, NM(267), SITE(66239), t100315, uint32_t(2)); }); })))), TX(5397)}), ({ const Value t100317[] = {t_51537}; call(oilT2_51220, undefined, t100317, uint32_t(1)); })}), listed({TX(5495), glue({Value(Jround(num(({ const Value t100318 = U2_51227; ({ const Value t100319[] = {TX(5299), ({ const Value t100320 = get(t_51537, NM(2694), SITE(66240)); !t100320.none() ? t100320 : Value(20.0); })}; invoke(t100318, NM(267), SITE(66241), t100319, uint32_t(2)); }); })))), TX(5397)}), ({ const Value t100321[] = {t_51537}; call(water5_51221, undefined, t100321, uint32_t(1)); })}), listed({TX(5491), glue({Value(Jround((100.0 * num(({ const Value t100322[] = {t_51537, D11_51535}; call(fuel2_51222, undefined, t100322, uint32_t(2)); }))))), TX(5113)}), ({ const Value t100323[] = {t_51537, D11_51535}; call(fuel2_51222, undefined, t100323, uint32_t(2)); })})}); ({ const Value t100325[] = {Value(function(w7201, "", 2, {p_51533, dim15_51539, W9_51538, clamp64_51218}, 2))}; invoke(t100324, NM(21), SITE(66242), t100325, uint32_t(1)); }); });
(void)({ const Value t100326 = p_51533; ({ const Value t100327[] = {TX(5732), Value(115.5), Value((-32.0)), Value(7.0), dim15_51539, made(SHAPE(1314), {Value(32.0), Value(9.0)})}; invoke(t100326, NM(440), SITE(66243), t100327, uint32_t(6)); }); });
}
}
(void)({ const Value t100328 = p_51533; ({ const Value t100329[] = {get(v_51536, NM(38), SITE(66244)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100330 = v_51536; ({ const Value t100331[] = {W9_51538, TX(5733)}; invoke(t100330, NM(190), SITE(66245), t100331, uint32_t(2)); }); }), made(SHAPE(1315), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100328, NM(2732), SITE(66246), t100329, uint32_t(6)); }); });
(void)({ const Value t100332[] = {p_51533, get(v_51536, NM(1110), SITE(66247)), Value(115.5), Value(27.0), Value(17.0), W9_51538, Value(32.0)}; call(num22_51225, undefined, t100332, uint32_t(7)); });
(void)({ const Value t100333 = p_51533; ({ const Value t100334[] = {get(v_51536, NM(2740), SITE(66248)), Value(115.5), Value(42.0), Value(7.0), dim15_51539, made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t100333, NM(39), SITE(66249), t100334, uint32_t(6)); }); });
(void)({ const Value t100335 = p_51533; ({ const Value t100336[] = {Value(0.0), Value((-2.0)), ({ const Value t100337 = p_51533; ({ const Value t100338[] = {S44_51534, get(v_51536, NM(0), SITE(66250))}; invoke(t100337, NM(1502), SITE(66251), t100338, uint32_t(2)); }); }), TX(5537), Value(77.0), Value(5.0), ({ const Value t100339 = p_51533; ({ const Value t100340[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5734)}; invoke(t100339, NM(335), SITE(66252), t100340, uint32_t(6)); }); }), Value(13.0)}; invoke(t100335, NM(1512), SITE(66253), t100336, uint32_t(8)); }); });
(void)({ const Value t100341 = p_51533; ({ const Value t100342[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5735)}; invoke(t100341, NM(349), SITE(66254), t100342, uint32_t(4)); }); });
(void)({ const Value t100343 = p_51533; ({ const Value t100344[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5736)}; invoke(t100343, NM(48), SITE(66255), t100344, uint32_t(5)); }); });
return undefined;
}
// tape2 2889
Value f7268(Value s2_52048, Value x_52049, Value y_52050, double w_52051, Value p_52041) { if (missing(w_52051)) w_52051 = 40.0; 
if (((6.0 * num(get(p_52041, NM(152), SITE(67013)))) <= 5.0)) {
{
Value k_52052 = element(made(SHAPE(1329), {TX(5976), TX(5977), TX(650)}), s2_52048);
if (truthy(k_52052)) {
(void)({ const Value t101645 = p_52041; ({ const Value t101646[] = {k_52052, (equal(s2_52048, TX(5975)) ? x_52049 : add(x_52049, Value(10.0))), (equal(s2_52048, TX(5975)) ? add(y_52050, Value(4.0)) : Value((num(y_52050) - 15.4))), Value((8.6 / num(get(p_52041, NM(152), SITE(67014))))), TX(5978)}; invoke(t101645, NM(653), SITE(67015), t101646, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101647 = p_52041; ({ const Value t101648[] = {Value((num(x_52049) - (w_52051 / 2.0))), Value((num(y_52050) - 4.6)), Value(w_52051), Value(9.2), Value(1.0), TX(5685), TX(5724), Value(0.5)}; invoke(t101647, NM(476), SITE(67016), t101648, uint32_t(8)); }); });
(void)({ const Value t101649 = p_52041; ({ const Value t101650[] = {s2_52048, x_52049, y_52050, Value(6.0), TX(5978), made(SHAPE(1330), {TX(5979), Value(700.0), Value((w_52051 - 5.0)), Value(5.0)})}; invoke(t101649, NM(440), SITE(67017), t101650, uint32_t(6)); }); });
return undefined;
}
// max 3314
Value w7305(const Call& c) { (void)c;     Value r4_52313 = c[0]; 
return Value((std::ceil(((num(r4_52313) * 1.1) / 1000.0)) * 1000.0));
}
// small 4892
Value w7408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52990 = c[0]; Value py2_52991 = c[1]; Value r4_52992 = c[2]; Value a0_52993 = c[3]; Value a1_52994 = c[4]; Value t103607 = c[5]; if (t103607.undef()) t103607 = Value(object()); Value o_52995 = t103607; 
Value n3_52996 = ({ const Value t103608 = get(o_52995, NM(126), SITE(68231)); truthy(t103608) ? t103608 : Value(4.0); });
(void)({ const Value t103609 = self; ({ const Value t103610[] = {px3_52990, py2_52991, r4_52992, ({ const Value t103611 = get(o_52995, NM(68), SITE(68232)); truthy(t103611) ? t103611 : TX(5518); })}; invoke(t103609, NM(349), SITE(68233), t103610, uint32_t(4)); }); });
(void)({ const Value t103612 = self; ({ Arr* t103613 = array(4); t103613->push(px3_52990); t103613->push(py2_52991); t103613->push(Value((num(r4_52992) - num(({ const Value t103614 = get(o_52995, NM(2736), SITE(68234)); truthy(t103614) ? t103614 : Value(1.6); }))))); spread(t103613, ({ const Value t103615 = get(o_52995, NM(169), SITE(68235)); truthy(t103615) ? t103615 : listed({TX(5539), TX(5527)}); })); const Value t103613r = invoke(t103612, NM(914), SITE(68236), t103613->a, uint32_t(t103613->n)); keep(t103613); t103613r; }); });
{ double i_52997 = 0.0;
for (; less(Value(i_52997), n3_52996, 2); (i_52997 = (i_52997 + 1.0))) {
{
Value a2_52998 = ({ const Value t103617[] = {({ const Value t103618[] = {a0_52993, a1_52994, Value((i_52997 / num(n3_52996)))}; call(G.mix_138, undefined, t103618, uint32_t(3)); })}; call(G.clk_137, undefined, t103617, uint32_t(1)); }); double c2_52999 = std::cos(num(a2_52998)); double s2_53000 = std::sin(num(a2_52998)); double R6_53001 = ({ double t103620 = (num(r4_52992) - num(({ const Value t103619 = get(o_52995, NM(2736), SITE(68237)); truthy(t103619) ? t103619 : Value(1.6); }))); (t103620 - (num(r4_52992) * 0.07)); });
(void)({ const Value t103621 = self; ({ const Value t103622[] = {(truthy(({ const Value t103626 = get(o_52995, NM(457), SITE(68240)); !truthy(t103626) ? t103626 : Value(({ double t103625 = i_52997; (t103625 >= (num(n3_52996) - num(({ const Value t103624 = get(o_52995, NM(2756), SITE(68241)); !t103624.none() ? t103624 : Value(1.0); })))); })); })) ? get(o_52995, NM(457), SITE(68238)) : ({ const Value t103623 = get(o_52995, NM(190), SITE(68239)); truthy(t103623) ? t103623 : TX(6161); })), Value((truthy(Jmod(i_52997, 2.0)) ? (num(r4_52992) * 0.035) : (num(r4_52992) * 0.06))), add(px3_52990, Value((c2_52999 * R6_53001))), add(py2_52991, Value((s2_53000 * R6_53001))), add(px3_52990, Value(((c2_52999 * R6_53001) * 0.8))), add(py2_52991, Value(((s2_53000 * R6_53001) * 0.8)))}; invoke(t103621, NM(49), SITE(68242), t103622, uint32_t(6)); }); });
}
} }
if (truthy(get(o_52995, NM(91), SITE(68243)))) {
(void)({ const Value t103627 = self; ({ const Value t103628[] = {get(o_52995, NM(91), SITE(68244)), px3_52990, add(py2_52991, Value((num(r4_52992) * num(({ const Value t103629 = get(o_52995, NM(318), SITE(68245)); truthy(t103629) ? t103629 : Value(0.52); }))))), ({ const Value t103630 = get(o_52995, NM(2737), SITE(68246)); truthy(t103630) ? t103630 : Value((num(r4_52992) * 0.34)); }), ({ const Value t103632 = ({ const Value t103631 = get(o_52995, NM(1635), SITE(68247)); truthy(t103631) ? t103631 : get(o_52995, NM(190), SITE(68248)); }); truthy(t103632) ? t103632 : TX(5523); }), (truthy(({ Value t103633 = G.SIGN_146; element(t103633, get(o_52995, NM(91), SITE(68249))); })) ? made(SHAPE(185), {Value(6.6)}) : made(SHAPE(1309), {Value(0.1), Value((num(r4_52992) * 1.2))}))}; invoke(t103627, NM(440), SITE(68250), t103628, uint32_t(6)); }); });
}
return undefined;
}
// function 4911
Value w7411(const Call& c) { (void)c;   const Value m3_53013 = c.fn->held_()[0];  Value i_53018 = c[0]; 
return ({ const Value t103656[] = {element(m3_53013, i_53018), Value(16.0)}; call(global(NM(414), SITE(68259)), undefined, t103656, uint32_t(2)); });
}
// live 5191
Value w7458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53180 = c[0]; Value S44_53181 = c[1]; Value D11_53182 = c[2]; Value v_53183 = c[3]; 
double lit8_53184 = (({ Value t104059 = get(v_53183, NM(0), SITE(68517)); (num(t104059) / num(get(S44_53181, NM(130), SITE(68518)))); }) * 22.0);
(void)({ const Value t104060 = self; ({ const Value t104061[] = {p_53180, S44_53181, Value(function(w7459, "", 2, {Value(lit8_53184), S44_53181, v_53183}, 2))}; invoke(t104060, NM(1147), SITE(68519), t104061, uint32_t(3)); }); });
(void)({ const Value t104062 = p_53180; ({ const Value t104063[] = {Value(0.0), Value(50.0), ({ const Value t104064 = p_53180; ({ const Value t104065[] = {S44_53181, get(v_53183, NM(0), SITE(68520))}; invoke(t104064, NM(1502), SITE(68521), t104065, uint32_t(2)); }); }), TX(4932), Value(129.0), Value(5.0), TX(6218), Value(0.0), made(SHAPE(185), {Value(101.0)})}; invoke(t104062, NM(1512), SITE(68522), t104063, uint32_t(9)); }); });
(void)({ const Value t104066 = p_53180; ({ const Value t104067[] = {get(v_53183, NM(38), SITE(68523)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104068 = v_53183; ({ const Value t104069[] = {TX(5567), TX(6223)}; invoke(t104068, NM(190), SITE(68524), t104069, uint32_t(2)); }); }), made(SHAPE(1346), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104066, NM(2732), SITE(68525), t104067, uint32_t(6)); }); });
(void)({ const Value t104070 = p_53180; ({ const Value t104071[] = {get(v_53183, NM(1110), SITE(68526)), Value(0.0), Value(75.0), Value(22.0), TX(5909), ({ Obj* t104072 = object(3); copyInto(t104072, G.SQUARE_169); t104072->put(NM(2710), Value(0.16)); t104072->put(NM(1960), Value(70.0)); Value{t104072}; })}; invoke(t104070, NM(2732), SITE(68527), t104071, uint32_t(6)); }); });
(void)({ const Value t104073 = p_53180; ({ const Value t104074[] = {get(v_53183, NM(2740), SITE(68528)), Value(62.0), Value(79.0), Value(8.6), TX(6221), made(SHAPE(1347), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104073, NM(39), SITE(68529), t104074, uint32_t(6)); }); });
(void)({ const Value t104075 = p_53180; ({ const Value t104076[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6224)}; invoke(t104075, NM(120), SITE(68530), t104076, uint32_t(5)); }); });
(void)({ const Value t104077 = p_53180; ({ const Value t104078[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104079[] = {({ const Value t104080[] = {get(v_53183, NM(174), SITE(68531))}; call(G.oilT_155, undefined, t104080, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104079, uint32_t(1)); })))), Value(5.0), TX(6225)}; invoke(t104077, NM(120), SITE(68532), t104078, uint32_t(5)); }); });
return undefined;
}
// Y 6235
Value w7534(const Call& c) { (void)c;     Value f3_53622 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53622))));
}
// function 7079
Value w7630(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54051 = c.fn->held_()[0]; const Value quiet4_54047 = c.fn->held_()[1]; const Value none2_54049 = c.fn->held_()[2]; const Value D11_54039 = c.fn->held_()[3]; const Value S44_54040 = c.fn->held_()[4];  Value b_54077 = c[0]; 
(void)({ const Value t107016 = self; ({ const Value t107017[] = {b_54077, L5_54051, Value(function(w7631, "", 1, {b_54077, quiet4_54047, none2_54049, D11_54039, S44_54040, self}, 2))}; invoke(t107016, NM(1170), SITE(70629), t107017, uint32_t(3)); }); });
for (Walk t107018(get(L5_54051, NM(2767), SITE(70630))); t107018.next();) { Value q2_54080 = t107018.now();
if (truthy(get(q2_54080, NM(61), SITE(70631)))) {
{
(void)({ const double t107019 = 1.6; set(b_54077, NM(290), Value(t107019), SITE(70632)); t107019; });
(void)({ const Value t107020 = TX(6690); set(b_54077, NM(289), t107020, SITE(70633)); t107020; });
(void)({ const Value t107021 = b_54077; invoke(t107021, NM(119), SITE(70634), nullptr, uint32_t(0)); });
(void)({ const Value t107022 = b_54077; ({ const Value t107023[] = {get(q2_54080, NM(302), SITE(70635)), get(q2_54080, NM(186), SITE(70636)), Value((num(get(q2_54080, NM(61), SITE(70637))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t107022, NM(275), SITE(70638), t107023, uint32_t(5)); }); });
(void)({ const Value t107024 = b_54077; invoke(t107024, NM(291), SITE(70639), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// half6 8006
Value f7723(Value c2_54494) { 
return (truthy(get(c2_54494, NM(4), SITE(71357))) ? Value((num(get(c2_54494, NM(4), SITE(71355))) / 2.0)) : ({ const Value t107779 = get(c2_54494, NM(61), SITE(71356)); truthy(t107779) ? t107779 : Value(0.0); }));
}
// of4 8010
Value f7729(Value l2_54506, Value D11_54500) { 
return listed({({ const Value t107793 = global(NM(14), SITE(71371)); ({ Arr* t107794 = array(2); t107794->push(Value(({ Value t107795 = get(D11_54500, NM(7), SITE(71372)); (num(t107795) - num(get(D11_54500, NM(61), SITE(71373)))); }))); spread(t107794, ({ const Value t107796 = l2_54506; ({ const Value t107797[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t107796, NM(16), SITE(71374), t107797, uint32_t(1)); }); })); const Value t107794r = invoke(t107793, NM(134), SITE(71375), t107794->a, uint32_t(t107794->n)); keep(t107794); t107794r; }); }), ({ const Value t107798 = global(NM(14), SITE(71376)); ({ Arr* t107799 = array(2); t107799->push(({ Value t107800 = get(D11_54500, NM(7), SITE(71377)); add(t107800, get(D11_54500, NM(61), SITE(71378))); })); spread(t107799, ({ const Value t107801 = l2_54506; ({ const Value t107802[] = {Value(function(w7731, "", 1, {}, 2))}; invoke(t107801, NM(16), SITE(71379), t107802, uint32_t(1)); }); })); const Value t107799r = invoke(t107798, NM(130), SITE(71380), t107799->a, uint32_t(t107799->n)); keep(t107799); t107799r; }); })});
}
// box 9088
Value w7878(const Call& c) { (void)c;     Value L5_55122 = c[0]; 
double a2_55123 = 9.0; double b_55124 = (-9.0); double d_55125 = 9.0; double e_55126 = (-9.0);
for (Walk t109426(L5_55122); t109426.next();) { Value l_55127 = t109426.now();
for (Walk t109427(l_55127); t109427.next();) { const Value t109428 = listOf(t109427.now()); Value x_55128 = element(t109428, 0.0); Value y_55129 = element(t109428, 1.0);
{
(void)(a2_55123 = Jmin(a2_55123, num(x_55128)));
(void)(b_55124 = Jmax(b_55124, num(x_55128)));
(void)(d_55125 = Jmin(d_55125, num(y_55129)));
(void)(e_55126 = Jmax(e_55126, num(y_55129)));
}
}
}
return listed({Value(a2_55123), Value(b_55124), Value(d_55125), Value(e_55126)});
}
// unit 11030
Value w8025(const Call& c) { (void)c;     Value v_55950 = c[0]; 
double g_55951 = ({ const double t110869 = ({ Value t110867 = element(v_55950, 0.0); Value t110868 = element(v_55950, 1.0); Jhypot({num(t110867), num(t110868), num(element(v_55950, 2.0))}); }); truthy(t110869) ? t110869 : 1.0; });
return listed({Value((num(element(v_55950, 0.0)) / g_55951)), Value((num(element(v_55950, 1.0)) / g_55951)), Value((num(element(v_55950, 2.0)) / g_55951))});
}
// roof 11064
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56005 = c[0]; Value x02_56006 = c[1]; Value x12_56007 = c[2]; Value y_56008 = c[3]; Value w_56009 = c[4]; Value up6_56010 = c[5]; Value k_56011 = c[6]; Value drop4_56012 = c[7]; Value k2_56013 = c[8]; 
double N8_56014 = 6.0; Value l_56016 = ({ const Value t110927 = global(NM(122), SITE(73866)); ({ const Value t110928[] = {made(SHAPE(6), {Value((N8_56014 + 1.0))}), Value(function(w8035, "", 2, {Value(N8_56014), w_56009, y_56008, up6_56010}, 2))}; invoke(t110927, NM(123), SITE(73867), t110928, uint32_t(2)); }); }); double mid6_56017 = (num(add(x02_56006, x12_56007)) / 2.0); double rise_56018 = 3.0;
(void)({ const Value t110929[] = {K2_56005, listed({listed({x02_56006, l_56016}), listed({Value(mid6_56017), ({ const Value t110930 = l_56016; ({ const Value t110931[] = {Value(function(w8036, "", 1, {Value(rise_56018)}, 2))}; invoke(t110930, NM(16), SITE(73868), t110931, uint32_t(1)); }); })}), listed({x12_56007, l_56016})}), k_56011, listed({Value(mid6_56017), Value((num(y_56008) - 60.0))})}; call(G.skin_436, undefined, t110929, uint32_t(4)); });
(void)({ const Value t110932[] = {Value(function(w8037, "", 1, {K2_56005, x02_56006, y_56008, drop4_56012, w_56009, x12_56007, Value(mid6_56017), Value(rise_56018), k2_56013}, 2))}; call(G.both_434, undefined, t110932, uint32_t(1)); });
for (Walk t110933(listed({listed({x02_56006, Value((-1.0))}), listed({x12_56007, Value(1.0)})})); t110933.next();) { const Value t110934 = listOf(t110933.now()); Value x_56025 = element(t110934, 0.0); Value n3_56026 = element(t110934, 1.0);
{ double i_56027 = 0.0;
for (; (i_56027 < N8_56014); (i_56027 = (i_56027 + 1.0))) {
(void)({ const Value t110936[] = {K2_56005, listed({listed({x_56025, Value((num(y_56008) - num(drop4_56012))), element(element(l_56016, i_56027), 0.0)}), listed({x_56025, Value((num(y_56008) - num(drop4_56012))), element(element(l_56016, (i_56027 + 1.0)), 0.0)}), listed({x_56025, element(element(l_56016, (i_56027 + 1.0)), 1.0), element(element(l_56016, (i_56027 + 1.0)), 0.0)}), listed({x_56025, element(element(l_56016, i_56027), 1.0), element(element(l_56016, i_56027), 0.0)})}), k2_56013, listed({n3_56026, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110936, uint32_t(4)); });
} }
}
return undefined;
}
// nose 12196
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56333 = c[0]; 
Value d_56334 = ({ const Value t111975[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t111975, uint32_t(7)); });
(void)({ const Value t111976 = P15_56333; ({ const Value t111977[] = {d_56334, TX(116)}; invoke(t111976, NM(116), SITE(74178), t111977, uint32_t(2)); }); });
(void)({ const Value t111978 = P15_56333; ({ const Value t111979[] = {d_56334, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111978, NM(127), SITE(74179), t111979, uint32_t(4)); }); });
(void)({ const Value t111980[] = {P15_56333, ({ const Value t111981[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t111981, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t111980, uint32_t(4)); });
for (Walk t111982(listed({Value(80.5), Value(89.5)})); t111982.next();) { Value y_56335 = t111982.now();
(void)({ const Value t111983 = P15_56333; ({ const Value t111984[] = {glue({TX(6989), y_56335, TX(6990), y_56335}), Value(2.0), TX(116), Value(0.9)}; invoke(t111983, NM(117), SITE(74180), t111984, uint32_t(4)); }); });
}
{ double x_56336 = 9.0;
for (; (x_56336 < 54.0); (void)(x_56336 = (x_56336 + 9.0))) {
(void)({ const Value t111986 = P15_56333; ({ const Value t111987[] = {glue({TX(89), Value(x_56336), TX(6919), Value(x_56336), TX(6991)}), Value(0.7), TX(129), Value(0.8)}; invoke(t111986, NM(128), SITE(74181), t111987, uint32_t(4)); }); });
} }
(void)({ Value t111989 = ({ const Value t111988[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t111988, uint32_t(5)); }); f97(P15_56333, t111989, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t111990 = P15_56333; ({ const Value t111991[] = {TX(143), ({ const Value t111992[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t111992, uint32_t(6)); })}; invoke(t111990, NM(133), SITE(74182), t111991, uint32_t(2)); }); });
(void)({ const Value t111993 = P15_56333; ({ const Value t111994[] = {({ const Value t111995[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t111995, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t111993, NM(129), SITE(74183), t111994, uint32_t(3)); }); });
(void)({ const Value t111996 = P15_56333; ({ const Value t111997[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t111996, NM(136), SITE(74184), t111997, uint32_t(4)); }); });
return undefined;
}
// function 13168
Value w8214(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56491 = c.fn->held_()[0];   
for (Walk t113187(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113187.next();) { Value x_56493 = t113187.now();
(void)({ const Value t113188 = P15_56491; ({ const Value t113189[] = {({ const Value t113190[] = {Value((num(x_56493) - 15.0)), Value(120.0), add(x_56493, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113190, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113188, NM(116), SITE(74515), t113189, uint32_t(3)); }); });
}
(void)({ const Value t113191 = P15_56491; ({ const Value t113192[] = {({ const Value t113193[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113193, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113191, NM(116), SITE(74516), t113192, uint32_t(3)); }); });
return undefined;
}
// lamps 14084
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56644 = c[0]; 
(void)({ const Value t114005 = P16_56644; ({ const Value t114006[] = {({ const Value t114007[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t114007, uint32_t(5)); }), TX(119)}; invoke(t114005, NM(129), SITE(74752), t114006, uint32_t(2)); }); });
for (Walk t114008(listed({Value(82.0), Value(102.0)})); t114008.next();) { Value x_56645 = t114008.now();
(void)f96(P16_56644, TX(117), x_56645, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114009 = P16_56644; ({ const Value t114010[] = {TX(143), ({ const Value t114011[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114011, uint32_t(5)); })}; invoke(t114009, NM(133), SITE(74753), t114010, uint32_t(2)); }); });
return undefined;
}
// face 14403
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56708 = c[0]; 
(void)({ const Value t114280 = P15_56708; ({ const Value t114281[] = {({ const Value t114282[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114282, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114280, NM(116), SITE(74843), t114281, uint32_t(3)); }); });
return undefined;
}
// memo 16232
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value k_57073 = c[0]; Value f3_57074 = c[1]; 
Value v_57075 = ({ const Value t116429 = G.kept_572; ({ const Value t116430[] = {k_57073}; invoke(t116429, NM(75), SITE(75574), t116430, uint32_t(1)); }); });
if (!truthy(v_57075)) {
(void)({ const Value t116431 = G.kept_572; ({ const Value t116432[] = {k_57073, (v_57075 = call(f3_57074, undefined, nullptr, uint32_t(0)))}; invoke(t116431, NM(76), SITE(75575), t116432, uint32_t(2)); }); });
}
return v_57075;
}
// bonnet 16739
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57195 = c[0]; 
Value d_57196 = ({ const Value t117462[] = {TX(7498)}; call(G.s_576, undefined, t117462, uint32_t(1)); });
(void)({ const Value t117463 = P15_57195; ({ const Value t117464[] = {d_57196}; invoke(t117463, NM(116), SITE(75934), t117464, uint32_t(1)); }); });
(void)({ const Value t117465 = P15_57195; ({ const Value t117466[] = {d_57196, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117465, NM(127), SITE(75935), t117466, uint32_t(4)); }); });
(void)({ const Value t117467 = P15_57195; ({ const Value t117468[] = {({ const Value t117469[] = {TX(7499)}; call(G.s_576, undefined, t117469, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117467, NM(117), SITE(75936), t117468, uint32_t(4)); }); });
(void)({ const Value t117470 = P15_57195; ({ const Value t117471[] = {({ const Value t117472[] = {TX(7500)}; call(G.s_576, undefined, t117472, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117470, NM(117), SITE(75937), t117471, uint32_t(4)); }); });
return undefined;
}
// front 17338
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57357 = c[0]; 
(void)({ const Value t118735 = P15_57357; ({ const Value t118736[] = {({ const Value t118737[] = {TX(7771)}; call(G.s_576, undefined, t118737, uint32_t(1)); }), TX(281)}; invoke(t118735, NM(129), SITE(76368), t118736, uint32_t(2)); }); });
(void)({ const Value t118738 = P15_57357; ({ const Value t118739[] = {({ const Value t118740[] = {TX(7772)}; call(G.m_577, undefined, t118740, uint32_t(1)); }), TX(281)}; invoke(t118738, NM(116), SITE(76369), t118739, uint32_t(2)); }); });
Value B14_57358 = ({ const Value t118741[] = {G.S7_587, TX(7773)}; call(G.hull_578, undefined, t118741, uint32_t(2)); });
(void)({ const Value t118742 = P15_57357; ({ const Value t118743[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t118742, NM(150), SITE(76370), t118743, uint32_t(3)); }); });
(void)({ const Value t118744 = P15_57357; ({ const Value t118745[] = {({ const Value t118746[] = {TX(7774)}; call(G.m_577, undefined, t118746, uint32_t(1)); }), TX(70)}; invoke(t118744, NM(116), SITE(76371), t118745, uint32_t(2)); }); });
(void)({ const Value t118747 = P15_57357; ({ const Value t118748[] = {B14_57358}; invoke(t118747, NM(116), SITE(76372), t118748, uint32_t(1)); }); });
(void)({ const Value t118749[] = {P15_57357, B14_57358, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t118749, uint32_t(6)); });
(void)({ const Value t118750 = P15_57357; ({ const Value t118751[] = {({ const Value t118752[] = {TX(7775)}; call(G.m_577, undefined, t118752, uint32_t(1)); }), TX(70)}; invoke(t118750, NM(116), SITE(76373), t118751, uint32_t(2)); }); });
(void)({ const Value t118753 = P15_57357; ({ const Value t118754[] = {({ const Value t118755[] = {TX(7776)}; call(G.m_577, undefined, t118755, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118753, NM(127), SITE(76374), t118754, uint32_t(4)); }); });
(void)({ const Value t118756 = P15_57357; ({ const Value t118757[] = {({ const Value t118758[] = {TX(7777)}; call(G.s_576, undefined, t118758, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118756, NM(128), SITE(76375), t118757, uint32_t(4)); }); });
(void)({ const Value t118759 = P15_57357; ({ const Value t118760[] = {({ const Value t118761[] = {TX(7778)}; call(G.s_576, undefined, t118761, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118759, NM(117), SITE(76376), t118760, uint32_t(4)); }); });
(void)({ const Value t118762 = P15_57357; ({ const Value t118763[] = {({ const Value t118764[] = {TX(7779)}; call(G.s_576, undefined, t118764, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118762, NM(117), SITE(76377), t118763, uint32_t(4)); }); });
Value K2_57359 = ({ const Value t118765[] = {TX(7780)}; call(G.m_577, undefined, t118765, uint32_t(1)); });
(void)({ const Value t118766 = P15_57357; ({ const Value t118767[] = {K2_57359, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118766, NM(127), SITE(76378), t118767, uint32_t(4)); }); });
(void)({ const Value t118768 = P15_57357; ({ const Value t118769[] = {({ const Value t118770[] = {TX(7781)}; call(G.s_576, undefined, t118770, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118768, NM(135), SITE(76379), t118769, uint32_t(4)); }); });
(void)({ const Value t118771 = P15_57357; ({ const Value t118772[] = {({ const Value t118773[] = {TX(7782)}; call(G.s_576, undefined, t118773, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t118771, NM(128), SITE(76380), t118772, uint32_t(4)); }); });
(void)({ const Value t118774 = P15_57357; ({ const Value t118775[] = {TX(7783), Value(0.5), TX(123), Value(0.85)}; invoke(t118774, NM(117), SITE(76381), t118775, uint32_t(4)); }); });
(void)({ const Value t118776 = P15_57357; ({ const Value t118777[] = {({ const Value t118778[] = {TX(7784)}; call(G.s_576, undefined, t118778, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t118776, NM(135), SITE(76382), t118777, uint32_t(4)); }); });
Value L5_57360 = ({ const Value t118779[] = {TX(7785)}; call(G.s_576, undefined, t118779, uint32_t(1)); });
(void)({ const Value t118780 = P15_57357; ({ const Value t118781[] = {L5_57360, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t118780, NM(129), SITE(76383), t118781, uint32_t(2)); }); });
(void)({ const Value t118782 = P15_57357; ({ const Value t118783[] = {L5_57360, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t118782, NM(135), SITE(76384), t118783, uint32_t(4)); }); });
(void)({ const Value t118784 = P15_57357; ({ const Value t118785[] = {L5_57360, Value(0.8), TX(70), Value(0.95)}; invoke(t118784, NM(128), SITE(76385), t118785, uint32_t(4)); }); });
{ double x_57364 = 38.0;
for (; (x_57364 < 64.0); (void)(x_57364 = (x_57364 + 2.2))) {
(void)({ const Value t118787 = P15_57357; ({ const Value t118788[] = {glue({TX(89), Value(x_57364), TX(7786), Value((x_57364 + 0.3)), TX(7787)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t118787, NM(128), SITE(76386), t118788, uint32_t(4)); }); });
} }
(void)({ const Value t118789 = P15_57357; ({ const Value t118790[] = {({ const Value t118791[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t118791, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t118789, NM(129), SITE(76387), t118790, uint32_t(2)); }); });
(void)({ const Value t118792 = P15_57357; ({ const Value t118793[] = {({ const Value t118794[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t118794, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118792, NM(128), SITE(76388), t118793, uint32_t(4)); }); });
(void)({ const Value t118795 = P15_57357; ({ const Value t118796[] = {TX(7020), ({ const Value t118797[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t118797, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118795, NM(133), SITE(76389), t118796, uint32_t(3)); }); });
{ double x_57365 = 38.0;
for (; (x_57365 < 49.0); (void)(x_57365 = (x_57365 + 1.6))) {
{
double h4_57366 = std::sqrt((46.0 - Jpow((x_57365 - 43.0), 2.0)));
(void)({ const Value t118799 = P15_57357; ({ const Value t118800[] = {glue({TX(89), Value(x_57365), TX(1), Value((58.8 - h4_57366)), TX(7684), Value((58.8 + h4_57366))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t118799, NM(128), SITE(76390), t118800, uint32_t(4)); }); });
}
} }
(void)({ const Value t118801 = P15_57357; ({ const Value t118802[] = {({ const Value t118803[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t118803, uint32_t(3)); }), TX(70)}; invoke(t118801, NM(129), SITE(76391), t118802, uint32_t(2)); }); });
(void)({ const Value t118804 = P15_57357; ({ const Value t118805[] = {TX(117), ({ const Value t118806[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t118806, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t118804, NM(133), SITE(76392), t118805, uint32_t(3)); }); });
(void)({ const Value t118807 = P15_57357; ({ const Value t118808[] = {({ const Value t118809[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t118809, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t118807, NM(128), SITE(76393), t118808, uint32_t(4)); }); });
(void)({ const Value t118810 = P15_57357; ({ const Value t118811[] = {({ const Value t118812[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t118812, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t118810, NM(129), SITE(76394), t118811, uint32_t(2)); }); });
(void)({ const Value t118813 = P15_57357; ({ const Value t118814[] = {({ const Value t118815[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t118815, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118813, NM(128), SITE(76395), t118814, uint32_t(4)); }); });
(void)({ const Value t118816 = P15_57357; ({ const Value t118817[] = {TX(117), ({ const Value t118818[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t118818, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118816, NM(133), SITE(76396), t118817, uint32_t(3)); }); });
(void)({ const Value t118819 = P15_57357; ({ const Value t118820[] = {({ const Value t118821[] = {TX(7788)}; call(G.s_576, undefined, t118821, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t118819, NM(128), SITE(76397), t118820, uint32_t(4)); }); });
(void)({ const Value t118822[] = {P15_57357, B14_57358, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118822, uint32_t(6)); });
Value U2_57361 = ({ const Value t118823[] = {TX(7789)}; call(G.s_576, undefined, t118823, uint32_t(1)); });
(void)({ const Value t118824 = P15_57357; ({ const Value t118825[] = {U2_57361, TX(70)}; invoke(t118824, NM(129), SITE(76398), t118825, uint32_t(2)); }); });
(void)({ const Value t118826 = P15_57357; ({ const Value t118827[] = {U2_57361, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t118826, NM(135), SITE(76399), t118827, uint32_t(4)); }); });
(void)({ const Value t118828 = P15_57357; ({ const Value t118829[] = {U2_57361, Value(0.4), TX(123), Value(0.7)}; invoke(t118828, NM(128), SITE(76400), t118829, uint32_t(4)); }); });
(void)({ const Value t118830 = P15_57357; ({ const Value t118831[] = {({ const Value t118832[] = {TX(7790)}; call(G.s_576, undefined, t118832, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t118830, NM(129), SITE(76401), t118831, uint32_t(2)); }); });
(void)({ const Value t118833 = P15_57357; ({ const Value t118834[] = {TX(143), ({ const Value t118835[] = {TX(7791)}; call(G.s_576, undefined, t118835, uint32_t(1)); })}; invoke(t118833, NM(133), SITE(76402), t118834, uint32_t(2)); }); });
{ double i_57367 = 0.0;
for (; (i_57367 < 5.0); (i_57367 = (i_57367 + 1.0))) {
(void)({ const Value t118837 = P15_57357; ({ const Value t118838[] = {glue({TX(89), Value((62.4 + (i_57367 * 1.5))), TX(7792)}), Value(0.2), TX(70), Value(0.3)}; invoke(t118837, NM(128), SITE(76403), t118838, uint32_t(4)); }); });
} }
(void)({ const Value t118839 = P15_57357; ({ const Value t118840[] = {({ const Value t118841[] = {TX(7790)}; call(G.s_576, undefined, t118841, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118839, NM(128), SITE(76404), t118840, uint32_t(4)); }); });
Value M7_57362 = ({ const Value t118842[] = {TX(7793)}; call(G.m_577, undefined, t118842, uint32_t(1)); });
(void)({ const Value t118843 = P15_57357; ({ const Value t118844[] = {M7_57362, TX(70)}; invoke(t118843, NM(116), SITE(76405), t118844, uint32_t(2)); }); });
(void)({ const Value t118845 = P15_57357; ({ const Value t118846[] = {({ const Value t118847[] = {TX(7794)}; call(G.s_576, undefined, t118847, uint32_t(1)); })}; invoke(t118845, NM(129), SITE(76406), t118846, uint32_t(1)); }); });
(void)({ const Value t118848 = P15_57357; ({ const Value t118849[] = {({ const Value t118850[] = {TX(7794)}; call(G.s_576, undefined, t118850, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t118848, NM(135), SITE(76407), t118849, uint32_t(4)); }); });
(void)({ const Value t118851 = P15_57357; ({ const Value t118852[] = {({ const Value t118853[] = {TX(7795)}; call(G.m_577, undefined, t118853, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t118851, NM(127), SITE(76408), t118852, uint32_t(4)); }); });
{ double y_57368 = 28.2;
for (; (y_57368 < 36.4); (void)(y_57368 = (y_57368 + 1.3))) {
(void)({ const Value t118855 = P15_57357; ({ const Value t118856[] = {glue({TX(7796), Value(y_57368), TX(7797)}), Value(0.25), TX(70), Value(0.7)}; invoke(t118855, NM(117), SITE(76409), t118856, uint32_t(4)); }); });
} }
(void)({ const Value t118857 = P15_57357; ({ const Value t118858[] = {M7_57362, Value(0.4), TX(123), Value(0.8)}; invoke(t118857, NM(117), SITE(76410), t118858, uint32_t(4)); }); });
(void)({ const Value t118859[] = {P15_57357, B14_57358, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t118859, uint32_t(6)); });
(void)({ const Value t118860 = P15_57357; ({ const Value t118861[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t118860, NM(136), SITE(76411), t118861, uint32_t(4)); }); });
Value E2_57363 = ({ const Value t118862[] = {TX(7798)}; call(G.m_577, undefined, t118862, uint32_t(1)); });
(void)({ const Value t118863 = P15_57357; ({ const Value t118864[] = {E2_57363, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t118863, NM(116), SITE(76412), t118864, uint32_t(2)); }); });
(void)({ const Value t118865 = P15_57357; ({ const Value t118866[] = {E2_57363, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t118865, NM(127), SITE(76413), t118866, uint32_t(4)); }); });
(void)({ const Value t118867 = P15_57357; ({ const Value t118868[] = {({ const Value t118869[] = {TX(7799)}; call(G.s_576, undefined, t118869, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118867, NM(117), SITE(76414), t118868, uint32_t(4)); }); });
return undefined;
}
// blur 19351
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57696 = c[0]; Value n3_57697 = c[1]; Value r4_57698 = c[2]; 
if (less(r4_57698, Value(1.0), 0)) {
return a2_57696;
}
Value b_57699 = ({ const Value t120984[] = {n3_57697}; construct(global(NM(205), SITE(77176)), t120984, uint32_t(1)); }); double w_57700 = ((2.0 * num(r4_57698)) + 1.0);
{ double p_57701 = 0.0;
for (; (p_57701 < 3.0); (p_57701 = (p_57701 + 1.0))) {
{
Value s2_57702 = Value(0.0);
{ double i_57703 = (-num(r4_57698));
for (; less(Value(i_57703), r4_57698, 2); (i_57703 = (i_57703 + 1.0))) {
(void)(s2_57702 = ({ Value t120988 = s2_57702; add(t120988, element(a2_57696, ({ const Value t120987[] = {Value(i_57703), Value(0.0), Value((num(n3_57697) - 1.0))}; call(G.clamp5_610, undefined, t120987, uint32_t(3)); }))); }));
} }
{ double i_57704 = 0.0;
for (; less(Value(i_57704), n3_57697, 0); (i_57704 = (i_57704 + 1.0))) {
{
(void)({ double t120991 = i_57704; ({ const double t120990 = (num(s2_57702) / w_57700); put(b_57699, Value(t120991), Value(t120990)); t120990; }); });
(void)(s2_57702 = ({ Value t120994 = s2_57702; add(t120994, Value(({ Value t120993 = element(a2_57696, ({ double t120992 = (num(n3_57697) - 1.0); Jmin(t120992, num(add(add(Value(i_57704), r4_57698), Value(1.0)))); })); (num(t120993) - num(element(a2_57696, Jmax(0.0, (i_57704 - num(r4_57698)))))); }))); }));
}
} }
(void)({ const Value t120995 = a2_57696; ({ const Value t120996[] = {b_57699}; invoke(t120995, NM(76), SITE(77177), t120996, uint32_t(1)); }); });
}
} }
return a2_57696;
}
// len 19683
Value w8551(const Call& c) { (void)c;     Value a2_57721 = c[0]; 
return Value(({ Value t121038 = element(a2_57721, 0.0); Value t121039 = element(a2_57721, 1.0); Jhypot({num(t121038), num(t121039), num(element(a2_57721, 2.0))}); }));
}
// st 19716
Value w8558(const Call& c) { (void)c;     Value p_57754 = c[0]; Value r4_57755 = c[1]; Value t121077 = c[2]; if (t121077.undef()) t121077 = r4_57755; Value w_57756 = t121077; 
return listed({element(p_57754, 0.0), element(p_57754, 1.0), element(p_57754, 2.0), r4_57755, w_57756});
}
// function 19843
Value w8583(const Call& c) { (void)c;   const double n3_57816 = num(c.fn->held_()[0]);  Value v_57819 = c[0]; 
return listed({element(v_57819, 0.0), element(v_57819, 1.0), element(v_57819, 2.0), add(element(v_57819, 3.0), Value((n3_57816 * 0.15))), element(v_57819, 4.0)});
}
// bonnet 27131
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58532 = c[0]; 
(void)({ const Value t125471 = P15_58532; ({ const Value t125472[] = {({ const Value t125473[] = {TX(8834)}; call(G.run2_740, undefined, t125473, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125471, NM(128), SITE(78875), t125472, uint32_t(4)); }); });
(void)({ const Value t125474 = P15_58532; ({ const Value t125475[] = {({ const Value t125476[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125476, uint32_t(3)); }), TX(128)}; invoke(t125474, NM(129), SITE(78876), t125475, uint32_t(2)); }); });
(void)({ const Value t125477 = P15_58532; ({ const Value t125478[] = {({ const Value t125479[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125479, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125477, NM(135), SITE(78877), t125478, uint32_t(4)); }); });
(void)({ const Value t125480 = P15_58532; ({ const Value t125481[] = {({ const Value t125482[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125482, uint32_t(3)); }), TX(128)}; invoke(t125480, NM(129), SITE(78878), t125481, uint32_t(2)); }); });
(void)({ const Value t125483 = P15_58532; ({ const Value t125484[] = {({ const Value t125485[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125485, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125483, NM(135), SITE(78879), t125484, uint32_t(4)); }); });
Value h4_58533 = ({ const Value t125486[] = {TX(8835)}; call(G.half_737, undefined, t125486, uint32_t(1)); });
(void)({ const Value t125487 = P15_58532; ({ const Value t125488[] = {h4_58533, TX(116)}; invoke(t125487, NM(116), SITE(78880), t125488, uint32_t(2)); }); });
(void)({ const Value t125489 = P15_58532; ({ const Value t125490[] = {h4_58533, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125489, NM(127), SITE(78881), t125490, uint32_t(4)); }); });
(void)({ const Value t125491 = P15_58532; ({ const Value t125492[] = {h4_58533, Value(0.4), TX(70), Value(0.5)}; invoke(t125491, NM(117), SITE(78882), t125492, uint32_t(4)); }); });
return undefined;
}
// function 29774
Value w8917(const Call& c) { (void)c;     const Value t129137 = listOf(c[0]); Value x_59195 = element(t129137, 0.0); Value y_59196 = element(t129137, 1.0); 
return listed({x_59195, y_59196});
}
// glassRound 29803
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59236 = c[0]; Value x_59237 = c[1]; Value y_59238 = c[2]; Value r4_59239 = c[3]; Value kind3_59240 = c[4]; Value t129184 = c[5]; if (t129184.undef()) t129184 = TX(116); Value ring7_59241 = t129184; 
(void)({ const Value t129185 = P15_59236; ({ const Value t129186[] = {({ const Value t129187[] = {x_59237, y_59238, Value((num(r4_59239) * 1.2))}; call(G.el_838, undefined, t129187, uint32_t(3)); }), TX(70)}; invoke(t129185, NM(129), SITE(80340), t129186, uint32_t(2)); }); });
(void)({ const Value t129188 = P15_59236; ({ const Value t129189[] = {({ const Value t129190[] = {x_59237, y_59238, Value((num(r4_59239) * 1.12))}; call(G.el_838, undefined, t129190, uint32_t(3)); }), ring7_59241}; invoke(t129188, NM(129), SITE(80341), t129189, uint32_t(2)); }); });
(void)({ const Value t129191 = P15_59236; ({ const Value t129192[] = {({ const Value t129193[] = {x_59237, y_59238, Value((num(r4_59239) * 1.12))}; call(G.el_838, undefined, t129193, uint32_t(3)); }), Value((num(y_59238) - num(r4_59239))), add(y_59238, r4_59239), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59241, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129191, NM(135), SITE(80342), t129192, uint32_t(4)); }); });
if (truthy(kind3_59240)) {
(void)({ const Value t129194 = P15_59236; ({ const Value t129195[] = {kind3_59240, ({ const Value t129196[] = {x_59237, y_59238, r4_59239}; call(G.el_838, undefined, t129196, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129194, NM(133), SITE(80343), t129195, uint32_t(3)); }); });
} else {
(void)({ const Value t129197 = P15_59236; ({ const Value t129198[] = {({ const Value t129199[] = {x_59237, y_59238, r4_59239}; call(G.el_838, undefined, t129199, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129197, NM(129), SITE(80344), t129198, uint32_t(2)); }); });
}
if (truthy(({ const Value t129201 = kind3_59240; !truthy(t129201) ? t129201 : ({ const Value t129200[] = {P15_59236, kind3_59240}; call(G.on_841, undefined, t129200, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129202 = P15_59236; ({ const Value t129203[] = {({ const Value t129204[] = {x_59237, y_59238, r4_59239}; call(G.el_838, undefined, t129204, uint32_t(3)); }), Value((num(y_59238) - num(r4_59239))), add(y_59238, r4_59239), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129202, NM(135), SITE(80345), t129203, uint32_t(4)); }); });
(void)({ const Value t129205 = P15_59236; ({ const Value t129206[] = {({ const Value t129207[] = {x_59237, Value((num(y_59238) - (num(r4_59239) * 0.06))), Value((num(r4_59239) * 0.42))}; call(G.el_838, undefined, t129207, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129205, NM(129), SITE(80346), t129206, uint32_t(3)); }); });
(void)({ const Value t129208 = P15_59236; ({ const Value t129209[] = {({ const Value t129210[] = {x_59237, y_59238, Value((num(r4_59239) * 0.17))}; call(G.el_838, undefined, t129210, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129208, NM(129), SITE(80347), t129209, uint32_t(3)); }); });
{ double i_59242 = (-3.0);
for (; (i_59242 < 4.0); (i_59242 = (i_59242 + 1.0))) {
{
double h4_59243 = ((num(r4_59239) * std::sqrt((1.0 - Jpow((i_59242 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129212 = P15_59236; ({ const Value t129213[] = {glue({TX(89), add(x_59237, Value(((i_59242 * num(r4_59239)) / 4.0))), TX(1), Value((num(y_59238) - h4_59243)), TX(69), add(x_59237, Value(((i_59242 * num(r4_59239)) / 4.0))), TX(1), add(y_59238, Value(h4_59243))}), Value((num(r4_59239) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129212, NM(128), SITE(80348), t129213, uint32_t(4)); }); });
}
} }
(void)({ const Value t129214 = P15_59236; ({ const Value t129215[] = {glue({TX(89), Value((num(x_59237) - (num(r4_59239) * 0.72))), TX(1), add(y_59238, Value((num(r4_59239) * 0.2))), TX(90), Value((num(x_59237) - (num(r4_59239) * 0.5))), TX(1), add(y_59238, Value((num(r4_59239) * 0.74))), TX(67), add(x_59237, Value((num(r4_59239) * 0.1))), TX(1), add(y_59238, Value((num(r4_59239) * 0.82))), TX(90), Value((num(x_59237) - (num(r4_59239) * 0.3))), TX(1), add(y_59238, Value((num(r4_59239) * 0.5))), TX(67), Value((num(x_59237) - (num(r4_59239) * 0.72))), TX(1), add(y_59238, Value((num(r4_59239) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129214, NM(129), SITE(80349), t129215, uint32_t(3)); }); });
return undefined;
}
// bonnet 30081
Value w8942(const Call& c) { (void)c;     Value P15_59315 = c[0]; 
Value d_59316 = TX(9638);
(void)({ const Value t129689 = P15_59315; ({ const Value t129690[] = {d_59316, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129689, NM(127), SITE(80525), t129690, uint32_t(4)); }); });
(void)({ const Value t129691 = P15_59315; ({ const Value t129692[] = {TX(9639), Value(0.4), TX(123), Value(0.4)}; invoke(t129691, NM(117), SITE(80526), t129692, uint32_t(4)); }); });
(void)({ const Value t129693 = P15_59315; ({ const Value t129694[] = {TX(9640), Value(0.4), TX(123), Value(0.4)}; invoke(t129693, NM(117), SITE(80527), t129694, uint32_t(4)); }); });
return undefined;
}
// oil 31514
Value w8991(const Call& c) { (void)c;     Value t_59621 = c[0]; 
return Value(less(({ const Value t132159 = get(t_59621, NM(2695), SITE(81484)); truthy(t132159) ? t132159 : Value(0.0); }), Value(0.7), 0));
}
// dark 31519
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59632 = c[0]; Value list5_59633 = c[1]; 
for (Walk t132161(list5_59633); t132161.next();) { const Value t132162 = listOf(t132161.now()); Value x_59634 = element(t132162, 1.0); Value y_59635 = element(t132162, 2.0); Value w_59636 = element(t132162, 3.0); Value h4_59637 = element(t132162, 4.0); Value c2_59638 = element(t132162, 5.0);
{
Value d_59639 = ({ const Value t132163[] = {x_59634, y_59635, w_59636, h4_59637}; call(G.form_867, undefined, t132163, uint32_t(4)); });
(void)({ const Value t132164 = P15_59632; ({ const Value t132165[] = {d_59639, element(G.GLASS2_865, c2_59638)}; invoke(t132164, NM(116), SITE(81488), t132165, uint32_t(2)); }); });
(void)({ const Value t132166 = P15_59632; ({ const Value t132167[] = {d_59639, Value((num(y_59635) - (num(h4_59637) / 2.0))), add(y_59635, Value((num(h4_59637) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132166, NM(127), SITE(81489), t132167, uint32_t(4)); }); });
(void)({ const Value t132168 = P15_59632; ({ const Value t132169[] = {d_59639, Value(0.16), TX(70), Value(0.9)}; invoke(t132168, NM(117), SITE(81490), t132169, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 31791
Value w9013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59735 = c[0]; 
(void)({ const Value t132535 = P15_59735; ({ const Value t132536[] = {({ const Value t132537[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132537, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132535, NM(117), SITE(81631), t132536, uint32_t(4)); }); });
(void)({ const Value t132538 = P15_59735; ({ const Value t132539[] = {({ const Value t132540[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132540, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132538, NM(117), SITE(81632), t132539, uint32_t(4)); }); });
(void)({ const Value t132541 = P15_59735; ({ const Value t132542[] = {({ const Value t132543[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132543, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132541, NM(117), SITE(81633), t132542, uint32_t(4)); }); });
{ double i_59736 = 0.0;
for (; (i_59736 < 40.0); (i_59736 = (i_59736 + 1.0))) {
{
double a2_59737 = (i_59736 * 0.157); double r4_59738 = 19.4;
(void)({ const Value t132545 = P15_59735; ({ const Value t132546[] = {glue({TX(89), ({ const Value t132547 = Value((r4_59738 * std::cos(a2_59737))); ({ const Value t132548[] = {Value(2.0)}; invoke(t132547, NM(437), SITE(81634), t132548, uint32_t(1)); }); }), TX(1), ({ const Value t132549 = Value((r4_59738 * std::sin(a2_59737))); ({ const Value t132550[] = {Value(2.0)}; invoke(t132549, NM(437), SITE(81635), t132550, uint32_t(1)); }); }), TX(69), ({ const Value t132551 = Value((r4_59738 * std::cos((a2_59737 + 0.1)))); ({ const Value t132552[] = {Value(2.0)}; invoke(t132551, NM(437), SITE(81636), t132552, uint32_t(1)); }); }), TX(1), ({ const Value t132553 = Value((r4_59738 * std::sin((a2_59737 + 0.1)))); ({ const Value t132554[] = {Value(2.0)}; invoke(t132553, NM(437), SITE(81637), t132554, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132545, NM(117), SITE(81638), t132546, uint32_t(4)); }); });
}
} }
for (Walk t132555(listed({Value(90.0), Value(210.0), Value(330.0)})); t132555.next();) { Value a2_59739 = t132555.now();
{
double c2_59740 = std::cos(((num(a2_59739) * M_PI) / 180.0)); double s2_59741 = std::sin(((num(a2_59739) * M_PI) / 180.0)); Value S44_59743 = glue({TX(89), f9014(Value(3.0), 1.9, c2_59740, s2_59741), TX(69), f9014(Value(18.4), 1.4, c2_59740, s2_59741), TX(69), f9014(Value(18.4), (-1.4), c2_59740, s2_59741), TX(69), f9014(Value(3.0), (-1.9), c2_59740, s2_59741), TX(91)});
(void)({ const Value t132556 = P15_59735; ({ const Value t132557[] = {S44_59743, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132556, NM(116), SITE(81639), t132557, uint32_t(2)); }); });
(void)({ const Value t132558 = P15_59735; ({ const Value t132559[] = {S44_59743, Value(0.35), TX(123), Value(0.6)}; invoke(t132558, NM(117), SITE(81640), t132559, uint32_t(4)); }); });
(void)({ const Value t132560 = P15_59735; ({ const Value t132561[] = {glue({TX(89), f9014(Value(5.0), 1.45, c2_59740, s2_59741), TX(69), f9014(Value(18.0), 1.05, c2_59740, s2_59741)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132560, NM(117), SITE(81641), t132561, uint32_t(4)); }); });
for (Walk t132562(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132562.next();) { const Value t132563 = listOf(t132562.now()); Value f3_59746 = element(t132563, 0.0); Value t_59747 = element(t132563, 1.0);
(void)({ const Value t132564 = P15_59735; ({ const Value t132565[] = {glue({TX(89), f9014(f3_59746, 0.72, c2_59740, s2_59741), TX(69), f9014(t_59747, 0.6, c2_59740, s2_59741), TX(69), f9014(t_59747, (-0.6), c2_59740, s2_59741), TX(69), f9014(f3_59746, (-0.72), c2_59740, s2_59741), TX(91)}), TX(70)}; invoke(t132564, NM(116), SITE(81642), t132565, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132566 = P15_59735; ({ const Value t132567[] = {({ const Value t132568[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132568, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132566, NM(116), SITE(81643), t132567, uint32_t(2)); }); });
(void)({ const Value t132569 = P15_59735; ({ const Value t132570[] = {({ const Value t132571[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132571, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132569, NM(127), SITE(81644), t132570, uint32_t(4)); }); });
(void)({ const Value t132572 = P15_59735; ({ const Value t132573[] = {({ const Value t132574[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132574, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132572, NM(117), SITE(81645), t132573, uint32_t(4)); }); });
(void)({ const Value t132575 = P15_59735; ({ const Value t132576[] = {({ const Value t132577[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132577, uint32_t(3)); }), TX(116)}; invoke(t132575, NM(116), SITE(81646), t132576, uint32_t(2)); }); });
(void)({ const Value t132578 = P15_59735; ({ const Value t132579[] = {({ const Value t132580[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132580, uint32_t(3)); }), TX(70)}; invoke(t132578, NM(116), SITE(81647), t132579, uint32_t(2)); }); });
(void)({ const Value t132581 = P15_59735; ({ const Value t132582[] = {({ const Value t132583[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132583, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132581, NM(117), SITE(81648), t132582, uint32_t(4)); }); });
return undefined;
}
// front 33939
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60261 = c[0]; 
(void)({ const Value t136484 = P15_60261; ({ const Value t136485[] = {({ const Value t136486[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136486, uint32_t(4)); }), TX(70)}; invoke(t136484, NM(116), SITE(83111), t136485, uint32_t(2)); }); });
(void)({ const Value t136487 = P15_60261; ({ const Value t136488[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136487, NM(150), SITE(83112), t136488, uint32_t(3)); }); });
(void)({ const Value t136489[] = {P15_60261, ({ const Value t136490[] = {G.E51f_905}; call(G.half_737, undefined, t136490, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136489, uint32_t(6)); });
(void)({ const Value t136491[] = {P15_60261, ({ const Value t136492[] = {TX(10956)}; call(G.half_737, undefined, t136492, uint32_t(1)); }), ({ const Value t136493[] = {TX(10957)}; call(G.half_737, undefined, t136493, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136491, uint32_t(5)); });
(void)({ const Value t136494 = P15_60261; ({ const Value t136495[] = {({ const Value t136496[] = {TX(10958)}; call(G.run2_740, undefined, t136496, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136494, NM(117), SITE(83113), t136495, uint32_t(4)); }); });
(void)({ const Value t136497 = P15_60261; ({ const Value t136498[] = {({ const Value t136499[] = {TX(10959)}; call(G.half_737, undefined, t136499, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136497, NM(127), SITE(83114), t136498, uint32_t(4)); }); });
(void)({ const Value t136500 = P15_60261; ({ const Value t136501[] = {({ const Value t136502[] = {TX(10960)}; call(G.run2_740, undefined, t136502, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136500, NM(128), SITE(83115), t136501, uint32_t(4)); }); });
(void)({ const Value t136503 = P15_60261; ({ const Value t136504[] = {({ const Value t136505[] = {TX(10961)}; call(G.shut_739, undefined, t136505, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136503, NM(135), SITE(83116), t136504, uint32_t(4)); }); });
(void)({ const Value t136506 = P15_60261; ({ const Value t136507[] = {({ const Value t136508[] = {TX(10962)}; call(G.shut_739, undefined, t136508, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136506, NM(135), SITE(83117), t136507, uint32_t(4)); }); });
{
Value d_60267 = ({ const Value t136509[] = {TX(10963)}; call(G.shut_739, undefined, t136509, uint32_t(1)); });
(void)({ const Value t136510 = P15_60261; ({ const Value t136511[] = {d_60267, TX(281)}; invoke(t136510, NM(129), SITE(83118), t136511, uint32_t(2)); }); });
(void)({ const Value t136512 = P15_60261; ({ const Value t136513[] = {({ const Value t136514[] = {TX(10964)}; call(G.shut_739, undefined, t136514, uint32_t(1)); }), TX(70)}; invoke(t136512, NM(129), SITE(83119), t136513, uint32_t(2)); }); });
(void)({ const Value t136515 = P15_60261; ({ const Value t136516[] = {d_60267, Value(0.35), TX(123), Value(0.7)}; invoke(t136515, NM(128), SITE(83120), t136516, uint32_t(4)); }); });
}
(void)({ const Value t136517 = P15_60261; ({ const Value t136518[] = {({ const Value t136519[] = {TX(10965)}; call(G.shut_739, undefined, t136519, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136517, NM(128), SITE(83121), t136518, uint32_t(4)); }); });
(void)({ const Value t136520 = P15_60261; ({ const Value t136521[] = {({ const Value t136522[] = {TX(10965)}; call(G.shut_739, undefined, t136522, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136520, NM(135), SITE(83122), t136521, uint32_t(4)); }); });
Value L5_60262 = ({ const Value t136523[] = {TX(10966)}; call(G.shut_739, undefined, t136523, uint32_t(1)); });
(void)({ const Value t136524 = P15_60261; ({ const Value t136525[] = {L5_60262, TX(70)}; invoke(t136524, NM(129), SITE(83123), t136525, uint32_t(2)); }); });
Value I2_60263 = ({ const Value t136526[] = {TX(10967)}; call(G.shut_739, undefined, t136526, uint32_t(1)); });
(void)({ const Value t136527 = P15_60261; ({ const Value t136528[] = {I2_60263, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136527, NM(129), SITE(83124), t136528, uint32_t(2)); }); });
(void)({ const Value t136529 = P15_60261; ({ const Value t136530[] = {I2_60263, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136529, NM(135), SITE(83125), t136530, uint32_t(4)); }); });
(void)({ const Value t136531 = P15_60261; ({ const Value t136532[] = {({ const Value t136533[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136533, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136531, NM(129), SITE(83126), t136532, uint32_t(2)); }); });
(void)({ const Value t136534 = P15_60261; ({ const Value t136535[] = {TX(117), ({ const Value t136536[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136536, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136534, NM(133), SITE(83127), t136535, uint32_t(3)); }); });
(void)({ const Value t136537 = P15_60261; ({ const Value t136538[] = {TX(143), ({ const Value t136539[] = {TX(10968)}; call(G.shut_739, undefined, t136539, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136537, NM(133), SITE(83128), t136538, uint32_t(3)); }); });
(void)({ const Value t136540 = P15_60261; ({ const Value t136541[] = {TX(7020), ({ const Value t136542[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136542, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136540, NM(133), SITE(83129), t136541, uint32_t(3)); }); });
(void)({ const Value t136543 = P15_60261; ({ const Value t136544[] = {I2_60263, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136543, NM(135), SITE(83130), t136544, uint32_t(4)); }); });
(void)({ const Value t136545 = P15_60261; ({ const Value t136546[] = {L5_60262, Value(0.4), TX(123), Value(0.8)}; invoke(t136545, NM(128), SITE(83131), t136546, uint32_t(4)); }); });
(void)({ const Value t136547 = P15_60261; ({ const Value t136548[] = {({ const Value t136549[] = {TX(10969)}; call(G.arch_738, undefined, t136549, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136547, NM(117), SITE(83132), t136548, uint32_t(4)); }); });
(void)({ const Value t136550 = P15_60261; ({ const Value t136551[] = {({ const Value t136552[] = {TX(10970)}; call(G.half_737, undefined, t136552, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136550, NM(127), SITE(83133), t136551, uint32_t(4)); }); });
Value M7_60264 = ({ const Value t136553[] = {TX(10971)}; call(G.half_737, undefined, t136553, uint32_t(1)); });
(void)({ const Value t136554 = P15_60261; ({ const Value t136555[] = {M7_60264, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136554, NM(116), SITE(83134), t136555, uint32_t(2)); }); });
{ double y_60268 = 21.0; double q2_60269 = 0.0;
for (; (y_60268 < 28.6); (void)(y_60268 = (y_60268 + 1.5)), (q2_60269 = (q2_60269 + 1.0))) {
{ double x_60270 = (0.6 + (Jmod(q2_60269, 2.0) * 1.1));
for (; (x_60270 < 50.0); (void)(x_60270 = (x_60270 + 2.2))) {
(void)({ const Value t136558 = P15_60261; ({ const Value t136559[] = {({ const Value t136560[] = {Value(x_60270), Value(y_60268), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136560, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136558, NM(129), SITE(83135), t136559, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136561 = P15_60261; ({ const Value t136562[] = {M7_60264, Value(0.5), TX(123), Value(0.8)}; invoke(t136561, NM(117), SITE(83136), t136562, uint32_t(4)); }); });
Value D11_60265 = ({ const Value t136563[] = {TX(10972)}; call(G.shut_739, undefined, t136563, uint32_t(1)); });
(void)({ const Value t136564 = P15_60261; ({ const Value t136565[] = {D11_60265, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136564, NM(129), SITE(83137), t136565, uint32_t(2)); }); });
{ double x_60271 = 72.4;
for (; (x_60271 < 86.0); (void)(x_60271 = (x_60271 + 2.0))) {
(void)({ const Value t136567 = P15_60261; ({ const Value t136568[] = {glue({TX(89), Value(x_60271), TX(10973)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136567, NM(128), SITE(83138), t136568, uint32_t(4)); }); });
} }
(void)({ const Value t136569 = P15_60261; ({ const Value t136570[] = {D11_60265, Value(0.5), TX(123), Value(0.7)}; invoke(t136569, NM(128), SITE(83139), t136570, uint32_t(4)); }); });
Value lip_60266 = ({ const Value t136571[] = {TX(10974)}; call(G.half_737, undefined, t136571, uint32_t(1)); });
(void)({ const Value t136572 = P15_60261; ({ const Value t136573[] = {lip_60266, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136572, NM(116), SITE(83140), t136573, uint32_t(2)); }); });
(void)({ const Value t136574 = P15_60261; ({ const Value t136575[] = {lip_60266, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136574, NM(127), SITE(83141), t136575, uint32_t(4)); }); });
(void)({ const Value t136576 = P15_60261; ({ const Value t136577[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136576, NM(136), SITE(83142), t136577, uint32_t(4)); }); });
return undefined;
}
// draw 35555
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60961 = c[0]; Value L5_60962 = c[1]; Value X_60963 = c[2]; 
double y_60964 = (num(L5_60962) - 4.0); double q2_60965 = (num(({ const Value t139466[] = {Value((y_60964 - 6.0))}; call(X_60963, undefined, t139466, uint32_t(1)); })) * 0.74);
(void)({ const Value t139467 = P15_60961; ({ const Value t139468[] = {glue({TX(89), ({ const Value t139469[] = {Value((-q2_60965))}; call(G.N3_922, undefined, t139469, uint32_t(1)); }), TX(1), ({ const Value t139470[] = {Value((y_60964 - 8.0))}; call(G.N3_922, undefined, t139470, uint32_t(1)); }), TX(90), ({ const Value t139471[] = {Value(((-q2_60965) * 0.5))}; call(G.N3_922, undefined, t139471, uint32_t(1)); }), TX(1), ({ const Value t139472[] = {Value((y_60964 + 0.6))}; call(G.N3_922, undefined, t139472, uint32_t(1)); }), TX(160), ({ const Value t139473[] = {Value((y_60964 + 1.0))}; call(G.N3_922, undefined, t139473, uint32_t(1)); }), TX(90), ({ const Value t139474[] = {Value((q2_60965 * 0.5))}; call(G.N3_922, undefined, t139474, uint32_t(1)); }), TX(1), ({ const Value t139475[] = {Value((y_60964 + 0.6))}; call(G.N3_922, undefined, t139475, uint32_t(1)); }), TX(67), ({ const Value t139476[] = {Value(q2_60965)}; call(G.N3_922, undefined, t139476, uint32_t(1)); }), TX(1), ({ const Value t139477[] = {Value((y_60964 - 8.0))}; call(G.N3_922, undefined, t139477, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139467, NM(117), SITE(84006), t139468, uint32_t(4)); }); });
(void)({ const Value t139478[] = {P15_60961, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139478, uint32_t(3)); });
return undefined;
}
// door 36203
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61329 = c[0]; 
Value L5_61330 = TX(11396);
(void)({ const Value t140437 = D11_61329; ({ const Value t140438[] = {L5_61330, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140437, NM(116), SITE(84484), t140438, uint32_t(2)); }); });
(void)({ const Value t140439 = D11_61329; ({ const Value t140440[] = {L5_61330, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140439, NM(127), SITE(84485), t140440, uint32_t(2)); }); });
(void)({ const Value t140441 = D11_61329; ({ const Value t140442[] = {TX(11397), Value(0.5), TX(70), Value(0.8)}; invoke(t140441, NM(117), SITE(84486), t140442, uint32_t(4)); }); });
(void)({ const Value t140443 = D11_61329; ({ const Value t140444[] = {TX(11398), Value(0.45), TX(70), Value(0.7)}; invoke(t140443, NM(117), SITE(84487), t140444, uint32_t(4)); }); });
Value I2_61331 = TX(11399);
(void)({ const Value t140445 = D11_61329; ({ const Value t140446[] = {I2_61331, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140445, NM(116), SITE(84488), t140446, uint32_t(2)); }); });
(void)({ const Value t140447 = D11_61329; ({ const Value t140448[] = {I2_61331, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140447, NM(127), SITE(84489), t140448, uint32_t(2)); }); });
(void)({ const Value t140449 = D11_61329; ({ const Value t140450[] = {I2_61331, Value(0.4), TX(70), Value(0.7)}; invoke(t140449, NM(48), SITE(84490), t140450, uint32_t(4)); }); });
(void)({ const Value t140451[] = {D11_61329, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140451, uint32_t(4)); });
(void)({ const Value t140452 = D11_61329; ({ const Value t140453[] = {({ const Value t140454 = D11_61329; ({ const Value t140455[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140454, NM(15), SITE(84491), t140455, uint32_t(3)); }); }), TX(70)}; invoke(t140452, NM(116), SITE(84492), t140453, uint32_t(2)); }); });
(void)({ const Value t140456 = D11_61329; ({ const Value t140457[] = {({ const Value t140458 = D11_61329; ({ const Value t140459[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140458, NM(15), SITE(84493), t140459, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140456, NM(48), SITE(84494), t140457, uint32_t(4)); }); });
(void)({ const Value t140460 = D11_61329; ({ const Value t140461[] = {TX(11400), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140460, NM(116), SITE(84495), t140461, uint32_t(4)); }); });
(void)({ const Value t140462 = D11_61329; ({ const Value t140463[] = {TX(11401), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140462, NM(117), SITE(84496), t140463, uint32_t(5)); }); });
(void)({ const Value t140464[] = {D11_61329, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140464, uint32_t(5)); });
return undefined;
}
// function 36546
Value w9302(const Call& c) { (void)c;   const Value x_61390 = c.fn->held_()[0]; const double m3_61384 = num(c.fn->held_()[1]); const Value y_61391 = c.fn->held_()[2];  const Value t140875 = listOf(c[0]); Value a2_61392 = element(t140875, 0.0); Value b_61393 = element(t140875, 1.0); 
return listed({add(add(add(x_61390, Value(1.2)), Value(m3_61384)), a2_61392), add(y_61391, b_61393)});
}
// niche 37792
Value w9396(const Call& c) { (void)c;     Value q2_61710 = c[0]; 
return (equal(get(q2_61710, NM(478), SITE(85304)), TX(490)) ? made(SHAPE(1506), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_61710, NM(478), SITE(85303)), TX(491)) ? made(SHAPE(1506), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// glowOf2 37874
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value w_61748 = c[0]; Value s2_61749 = c[1]; 
Value c2_61750 = ({ const Value t142138 = w_61748; ({ const Value t142139[] = {s2_61749}; invoke(t142138, NM(480), SITE(85365), t142139, uint32_t(1)); }); });
return Value((!truthy(({ Value t142145; t142145 = ({ const Value t142146 = get(c2_61750, NM(329), SITE(85369)); if (t142146.none()) goto L142144; get(t142146, NM(487), SITE(85370)); }); L142144: t142145; })) ? 0.0 : (truthy(({ const Value t142142 = G.LATE3_1037; ({ const Value t142143[] = {get(c2_61750, NM(199), SITE(85367))}; invoke(t142142, NM(84), SITE(85368), t142143, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t142141 = ({ Value t142140 = G.MANY2_1036; element(t142140, get(c2_61750, NM(199), SITE(85366))); }); !t142141.none() ? t142141 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// cut3 38551
Value w9449(const Call& c) { (void)c;   Box* R6_61871 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_61886 = c[0]; Value b_61887 = c[1]; 
(void)(R6_61871->v = ({ const Value t142390 = R6_61871->v; ({ const Value t142391[] = {Value(function(w9450, "", 1, {b_61887, a2_61886}, 2))}; invoke(t142390, NM(206), SITE(85570), t142391, uint32_t(1)); }); }));
return undefined;
}
// function 38570
Value w9457(const Call& c) { (void)c;   const double a2_61902 = num(c.fn->held_()[0]); const double b_61903 = num(c.fn->held_()[1]);  Value s2_61905 = c[0]; 
return Value((less(s2_61905, Value((a2_61902 - 14.0)), 1) && less(s2_61905, Value((b_61903 + 14.0)), 0)));
}
// parts5 38735
Value f9486(Value p_62063, double d0_62064, double d1_62065, Value fn_62066) { 
if (!truthy(get(p_62063, NM(1932), SITE(85734)))) {
(void)({ const Value t142689[] = {get(p_62063, NM(60), SITE(85735)), get(p_62063, NM(129), SITE(85736)), Value(d0_62064), Value(d1_62065)}; call(fn_62066, undefined, t142689, uint32_t(4)); });
} else {
{
(void)({ const Value t142690[] = {get(p_62063, NM(60), SITE(85737)), Value((num(get(p_62063, NM(1932), SITE(85738))) - 0.7)), Value(d0_62064), Value(d1_62065)}; call(fn_62066, undefined, t142690, uint32_t(4)); });
(void)({ const Value t142691[] = {add(get(p_62063, NM(1932), SITE(85739)), Value(0.7)), get(p_62063, NM(129), SITE(85740)), Value(d0_62064), Value(d1_62065)}; call(fn_62066, undefined, t142691, uint32_t(4)); });
}
}
return undefined;
}
// pt 38840
Value f9500(Value X_62178, double z_62179, double h4_62180, Value on14_62181, Value c2_62141, Value PX_62146, Value PY_62147, Value high4_62153) { 
return ({ const Value t142864 = c2_62141; const Value t142865 = element(t142864, (truthy(on14_62181) ? TX(257) : TX(258))); ({ const Value t142866[] = {({ const Value t142867[] = {X_62178, Value(z_62179)}; call(PX_62146, undefined, t142867, uint32_t(2)); }), ({ const Value t142868[] = {add(({ const Value t142869[] = {X_62178}; call(high4_62153, undefined, t142869, uint32_t(1)); }), Value(h4_62180)), Value(z_62179)}; call(PY_62147, undefined, t142868, uint32_t(2)); })}; call(t142865, t142864, t142866, uint32_t(2)); }); });
}
// sun 40459
Value w9583(const Call& c) { (void)c;   const Value K2_62501 = c.fn->held_()[0];  Value q2_62503 = c[0]; 
return ({ const Value t143377 = K2_62501; ({ const Value t143378[] = {({ const Value t143379 = K2_62501; ({ const Value t143380[] = {({ const Value t143381 = get(K2_62501, NM(207), SITE(86344)); ({ const Value t143382[] = {q2_62503}; invoke(t143381, NM(651), SITE(86345), t143382, uint32_t(1)); }); }), get(get(K2_62501, NM(207), SITE(86346)), NM(104), SITE(86347)), Value(0.14)}; invoke(t143379, NM(556), SITE(86348), t143380, uint32_t(3)); }); })}; invoke(t143377, NM(555), SITE(86349), t143378, uint32_t(1)); }); });
}
// function 40786
Value w9611(const Call& c) { (void)c;   const Value l_62738 = c.fn->held_()[0]; const Value g_62739 = c.fn->held_()[1]; const Value go4_62735 = c.fn->held_()[2]; const double up6_62737 = num(c.fn->held_()[3]);  Value j_62740 = c[0]; 
Value a2_62741 = element(l_62738, j_62740); Value b_62742 = element(g_62739, j_62740); Value m3_62743 = ({ const Value t144051 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144052[] = {Value(function(w9612, "", 1, {a2_62741, b_62742, go4_62735}, 2))}; invoke(t144051, NM(16), SITE(86781), t144052, uint32_t(1)); }); }); Value n3_62744 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t144053 = m3_62743; ({ const Value t144054[] = {Value(function(w9613, "", 2, {n3_62744, Value(up6_62737)}, 2))}; invoke(t144053, NM(16), SITE(86782), t144054, uint32_t(1)); }); });
}
// function 41498
Value w9680(const Call& c) { (void)c;   const Value k_63101 = c.fn->held_()[0];  Value v_63103 = c[0]; 
return Value((num(v_63103) * num(k_63101)));
}
// word 42288
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63545 = c[0]; Value B14_63546 = c[1]; Value T6_63547 = c[2]; Value t_63548 = c[3]; Value x_63549 = c[4]; Value y_63550 = c[5]; Value h4_63551 = c[6]; Value c2_63552 = c[7]; Value t146029 = c[8]; if (t146029.undef()) t146029 = G.WARM6_1327; Value lit8_63553 = t146029; 
return ({ const Value t146030 = B14_63546; ({ const Value t146031[] = {t_63548, x_63549, y_63550, h4_63551, ({ const Value t146032 = K2_63545; ({ const Value t146033[] = {(less(get(get(K2_63545, NM(207), SITE(88059)), NM(65), SITE(88060)), Value(0.01), 1) ? ({ const Value t146034 = K2_63545; ({ const Value t146035[] = {({ const Value t146036 = T6_63547; ({ const Value t146037[] = {c2_63552}; invoke(t146036, NM(876), SITE(88054), t146037, uint32_t(1)); }); }), lit8_63553, Value((0.85 * num(get(get(K2_63545, NM(207), SITE(88055)), NM(65), SITE(88056)))))}; invoke(t146034, NM(556), SITE(88057), t146035, uint32_t(3)); }); }) : ({ const Value t146038 = T6_63547; ({ const Value t146039[] = {c2_63552}; invoke(t146038, NM(876), SITE(88058), t146039, uint32_t(1)); }); })), Value(0.97)}; invoke(t146032, NM(555), SITE(88061), t146033, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t146030, NM(39), SITE(88062), t146031, uint32_t(7)); }); });
}
// shop 42410
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63645 = c[0]; Value i_63646 = c[1]; Value B14_63647 = c[2]; Value T6_63648 = c[3]; 
Value P15_63649 = get(T6_63648, NM(876), SITE(88210)); const Value t146322 = ({ const Value t146321[] = {i_63646}; call(G.familyOf_1289, undefined, t146321, uint32_t(1)); }); needObject(t146322); Value alp2_63650 = get(t146322, NM(860), SITE(88211)); Value wall6_63651 = get(t146322, NM(621), SITE(88212)); Value tile2_63652 = get(t146322, NM(1771), SITE(88213)); Value ridge9_63653 = get(t146322, NM(341), SITE(88214)); double e0_63654 = (truthy(alp2_63650) ? 6.4 : 5.5); Value door5_63655 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t146323 = K2_63645; needObject(t146323); Value L5_63656 = get(t146323, NM(207), SITE(88215));
(void)({ const Value t146324 = B14_63647; ({ const Value t146325[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t146326[] = {wall6_63651}; call(P15_63649, undefined, t146326, uint32_t(1)); })}; invoke(t146324, NM(120), SITE(88216), t146325, uint32_t(5)); }); });
(void)({ const Value t146327 = B14_63647; ({ const Value t146328[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t146329[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63649, undefined, t146329, uint32_t(1)); }), Value(false)}; invoke(t146327, NM(120), SITE(88217), t146328, uint32_t(6)); }); });
(void)({ const Value t146330 = B14_63647; ({ const Value t146331[] = {listed({listed({Value((-e0_63654)), Value(5.8)}), listed({Value(((-e0_63654) + 0.2)), ridge9_63653}), listed({Value((e0_63654 - 0.2)), ridge9_63653}), listed({Value(e0_63654), Value(5.8)})}), ({ const Value t146332[] = {tile2_63652}; call(P15_63649, undefined, t146332, uint32_t(1)); })}; invoke(t146330, NM(581), SITE(88218), t146331, uint32_t(2)); }); });
(void)({ const Value t146333 = B14_63647; ({ const Value t146334[] = {Value(2.9), Value((num(ridge9_63653) - 0.4)), Value(0.8), Value(1.5), ({ const Value t146335[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63649, undefined, t146335, uint32_t(1)); })}; invoke(t146333, NM(120), SITE(88219), t146334, uint32_t(5)); }); });
if (less(get(B14_63647, NM(302), SITE(88220)), Value(6.0), 1)) {
(void)({ const Value t146336 = B14_63647; ({ const Value t146337[] = {({ const Value t146340 = ({ const Value t146338 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146339[] = {Value(function(w9804, "", 1, {ridge9_63653}, 2))}; invoke(t146338, NM(70), SITE(88221), t146339, uint32_t(1)); }); }); ({ const Value t146341[] = {Value(function(w9805, "", 1, {}, 2))}; invoke(t146340, NM(16), SITE(88222), t146341, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146336, NM(210), SITE(88223), t146337, uint32_t(3)); }); });
}
(void)({ const Value t146342 = T6_63648; ({ const Value t146343[] = {B14_63647}; invoke(t146342, NM(673), SITE(88224), t146343, uint32_t(1)); }); });
{ double n3_63661 = 0.0;
for (; (n3_63661 < 3.0); (n3_63661 = (n3_63661 + 1.0))) {
{
double x_63662 = ((-3.9) + (n3_63661 * 3.1));
(void)({ const Value t146345 = B14_63647; ({ const Value t146346[] = {Value(x_63662), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146347[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63649, undefined, t146347, uint32_t(1)); })}; invoke(t146345, NM(120), SITE(88225), t146346, uint32_t(5)); }); });
(void)({ const Value t146348 = B14_63647; ({ const Value t146349[] = {Value((x_63662 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9803(n3_63661, K2_63645, P15_63649, L5_63656), Value(false)}; invoke(t146348, NM(120), SITE(88226), t146349, uint32_t(6)); }); });
(void)({ const Value t146350 = B14_63647; ({ const Value t146351[] = {listed({listed({listed({Value((x_63662 + 0.65)), Value(4.05)}), listed({Value((x_63662 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146350, NM(210), SITE(88227), t146351, uint32_t(2)); }); });
for (Walk t146352(listed({Value((x_63662 - 0.5)), Value((x_63662 + 1.3))})); t146352.next();) { Value q2_63663 = t146352.now();
(void)({ const Value t146353 = B14_63647; ({ const Value t146354[] = {q2_63663, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146355[] = {door5_63655}; call(P15_63649, undefined, t146355, uint32_t(1)); })}; invoke(t146353, NM(120), SITE(88228), t146354, uint32_t(5)); }); });
}
(void)({ const Value t146356 = B14_63647; ({ const Value t146357[] = {Value((x_63662 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146358[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63649, undefined, t146358, uint32_t(1)); })}; invoke(t146356, NM(120), SITE(88229), t146357, uint32_t(5)); }); });
{ double e_63664 = 0.0;
for (; (e_63664 < 6.0); (e_63664 = (e_63664 + 1.0))) {
(void)({ const Value t146360 = B14_63647; ({ const Value t146361[] = {Value(((x_63662 + 0.1) + (e_63664 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146362[] = {(truthy(double(i32(e_63664) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63649, undefined, t146362, uint32_t(1)); })}; invoke(t146360, NM(349), SITE(88230), t146361, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63650)) {
{
(void)({ const Value t146363 = B14_63647; ({ const Value t146364[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146365[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63649, undefined, t146365, uint32_t(1)); })}; invoke(t146363, NM(120), SITE(88231), t146364, uint32_t(5)); }); });
if (less(get(B14_63647, NM(302), SITE(88232)), Value(6.0), 1)) {
(void)({ const Value t146366 = B14_63647; ({ const Value t146367[] = {({ const Value t146368 = global(NM(122), SITE(88233)); ({ const Value t146369[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9806, "", 2, {}, 2))}; invoke(t146368, NM(123), SITE(88234), t146369, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146366, NM(210), SITE(88235), t146367, uint32_t(3)); }); });
}
{ double e_63667 = 0.0;
for (; (e_63667 < 24.0); (e_63667 = (e_63667 + 1.0))) {
(void)({ const Value t146371 = B14_63647; ({ const Value t146372[] = {Value(((-4.6) + (e_63667 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63667) & i32(1.0))))), Value(0.15), ({ const Value t146373[] = {(truthy(Jmod(e_63667, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63649, undefined, t146373, uint32_t(1)); })}; invoke(t146371, NM(349), SITE(88236), t146372, uint32_t(4)); }); });
} }
for (Walk t146374(listed({Value((-4.8)), Value(4.65)})); t146374.next();) { Value x_63668 = t146374.now();
(void)({ const Value t146375 = B14_63647; ({ const Value t146376[] = {x_63668, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146377[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63649, undefined, t146377, uint32_t(1)); }), Value(false)}; invoke(t146375, NM(120), SITE(88237), t146376, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146378 = B14_63647; ({ const Value t146379[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146380[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63649, undefined, t146380, uint32_t(1)); })}; invoke(t146378, NM(120), SITE(88238), t146379, uint32_t(5)); }); });
(void)({ const Value t146381 = B14_63647; ({ const Value t146382[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146383[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63649, undefined, t146383, uint32_t(1)); })}; invoke(t146381, NM(120), SITE(88239), t146382, uint32_t(5)); }); });
for (Walk t146384(listed({Value(5.6), Value(10.0)})); t146384.next();) { Value x_63669 = t146384.now();
{
bool open11_63670 = less(x_63669, Value(6.0), 0);
(void)({ const Value t146385 = B14_63647; ({ const Value t146386[] = {x_63669, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146387[] = {(open11_63670 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63655)}; call(P15_63649, undefined, t146387, uint32_t(1)); })}; invoke(t146385, NM(120), SITE(88240), t146386, uint32_t(5)); }); });
if (open11_63670) {
{
(void)({ const Value t146388 = B14_63647; ({ const Value t146389[] = {add(x_63669, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146390[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63649, undefined, t146390, uint32_t(1)); }), Value(false)}; invoke(t146388, NM(120), SITE(88241), t146389, uint32_t(6)); }); });
(void)({ const Value t146391 = B14_63647; ({ const Value t146392[] = {add(x_63669, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146393[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63649, undefined, t146393, uint32_t(1)); }), Value(false)}; invoke(t146391, NM(120), SITE(88242), t146392, uint32_t(6)); }); });
(void)({ const Value t146394 = B14_63647; ({ const Value t146395[] = {listed({listed({add(x_63669, Value(0.5)), Value(1.75)}), listed({add(x_63669, Value(0.55)), Value(2.1)}), listed({add(x_63669, Value(1.1)), Value(2.2)}), listed({add(x_63669, Value(1.4)), Value(2.6)}), listed({add(x_63669, Value(2.4)), Value(2.6)}), listed({add(x_63669, Value(2.75)), Value(2.2)}), listed({add(x_63669, Value(3.05)), Value(2.1)}), listed({add(x_63669, Value(3.05)), Value(1.75)})}), ({ const Value t146396[] = {({ Value t146397 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146397, Jmod(num(get(i_63646, NM(492), SITE(88243))), 3.0)); })}; call(P15_63649, undefined, t146396, uint32_t(1)); })}; invoke(t146394, NM(581), SITE(88244), t146395, uint32_t(2)); }); });
for (Walk t146398(listed({add(x_63669, Value(1.0)), add(x_63669, Value(2.6))})); t146398.next();) { Value q2_63671 = t146398.now();
(void)({ const Value t146399 = B14_63647; ({ const Value t146400[] = {q2_63671, Value(1.75), Value(0.28), ({ const Value t146401[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63649, undefined, t146401, uint32_t(1)); })}; invoke(t146399, NM(349), SITE(88245), t146400, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146402 = B14_63647; ({ const Value t146403[] = {({ const Value t146404 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146405[] = {Value(function(w9807, "", 1, {x_63669}, 2))}; invoke(t146404, NM(16), SITE(88246), t146405, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146402, NM(210), SITE(88247), t146403, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146406 = B14_63647; ({ const Value t146407[] = {TX(11677), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146408 = K2_63645; ({ const Value t146409[] = {({ const Value t146410[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63649, undefined, t146410, uint32_t(1)); })}; invoke(t146408, NM(555), SITE(88248), t146409, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146406, NM(39), SITE(88249), t146407, uint32_t(7)); }); });
{ double q2_63673 = 0.0;
for (; (q2_63673 < 4.0); (q2_63673 = (q2_63673 + 1.0))) {
(void)({ const Value t146412 = B14_63647; ({ const Value t146413[] = {Value(14.6), Value((q2_63673 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146414[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63649, undefined, t146414, uint32_t(1)); })}; invoke(t146412, NM(120), SITE(88250), t146413, uint32_t(5)); }); });
} }
(void)({ const Value t146415 = B14_63647; ({ const Value t146416[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146417[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63649, undefined, t146417, uint32_t(1)); })}; invoke(t146415, NM(581), SITE(88251), t146416, uint32_t(2)); }); });
(void)({ const Value t146418 = B14_63647; ({ const Value t146419[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146420[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63649, undefined, t146420, uint32_t(1)); }), Value(false)}; invoke(t146418, NM(581), SITE(88252), t146419, uint32_t(3)); }); });
return undefined;
}
// football 43793
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64305 = c[0]; Value q2_64306 = c[1]; Value T6_64307 = c[2]; 
const Value t148144 = K2_64305; needObject(t148144); Value c2_64308 = get(t148144, NM(186), SITE(89471));
{ double j_64312 = 0.0;
for (; (j_64312 < 7.0); (j_64312 = (j_64312 + 1.0))) {
{
Value a2_64313 = ({ const Value t148146[] = {K2_64305, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t148147 = T6_64307; ({ const Value t148148[] = {Value(j_64312)}; invoke(t148147, NM(61), SITE(89472), t148148, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t148149 = T6_64307; ({ const Value t148150[] = {Value((j_64312 + 9.0))}; invoke(t148149, NM(61), SITE(89473), t148150, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148146, uint32_t(5)); });
(void)({ const Value t148151 = K2_64305; ({ const Value t148152[] = {({ Value t148154 = ({ Value t148153 = get(q2_64306, NM(103), SITE(89474)); add(t148153, Value(((j_64312 - 3.0) * 5.0))); }); add(t148154, get(a2_64313, NM(7), SITE(89475))); }), get(q2_64306, NM(493), SITE(89476)), ({ const Value t148155[] = {K2_64305, ({ Value t148156 = get(q2_64306, NM(495), SITE(89477)); add(t148156, Value(j_64312)); }), made(SHAPE(1547), {Value((num(get(a2_64313, NM(474), SITE(89478))) * 6.0)), get(a2_64313, NM(370), SITE(89479)), (truthy(double(i32(j_64312) & i32(1.0))) ? TX(11699) : TX(11700)), Value(0.72)})}; call(G.kid_1356, undefined, t148155, uint32_t(3)); })}; invoke(t148151, NM(505), SITE(89480), t148152, uint32_t(3)); }); });
}
} }
double u_64309 = Jmod((num(get(K2_64305, NM(502), SITE(89481))) * 0.35), 1.0); const Value t148160 = listOf(({ const Value t148157 = T6_64307; ({ const Value t148158[] = {({ Value t148159 = get(q2_64306, NM(103), SITE(89482)); add(t148159, Value((std::sin((num(get(K2_64305, NM(502), SITE(89483))) * 0.5)) * 13.0))); })}; invoke(t148157, NM(81), SITE(89484), t148158, uint32_t(1)); }); })); Value x_64310 = element(t148160, 0.0); Value y_64311 = element(t148160, 1.0);
(void)({ const Value t148163 = ({ const Value t148161 = T6_64307; ({ const Value t148162[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t148161, NM(204), SITE(89485), t148162, uint32_t(1)); }); }); set(c2_64308, NM(27), t148163, SITE(89486)); t148163; });
(void)({ const Value t148164 = c2_64308; invoke(t148164, NM(119), SITE(89487), nullptr, uint32_t(0)); });
(void)({ const Value t148165 = c2_64308; ({ const Value t148166[] = {x_64310, Value((num(y_64311) - ((0.12 + ((2.2 * u_64309) * (1.0 - u_64309))) * num(get(T6_64307, NM(302), SITE(89488)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64307, NM(302), SITE(89489)))))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148165, NM(275), SITE(89490), t148166, uint32_t(5)); }); });
(void)({ const Value t148167 = c2_64308; invoke(t148167, NM(204), SITE(89491), nullptr, uint32_t(0)); });
for (Walk t148168(listed({Value((-20.0)), Value(20.0)})); t148168.next();) { Value e_64314 = t148168.now();
{
const Value t148171 = listOf(({ const Value t148169 = T6_64307; ({ const Value t148170[] = {add(get(q2_64306, NM(103), SITE(89492)), e_64314)}; invoke(t148169, NM(81), SITE(89493), t148170, uint32_t(1)); }); })); Value gx_64315 = element(t148171, 0.0); Value gy_64316 = element(t148171, 1.0);
(void)({ const Value t148174 = ({ const Value t148172 = T6_64307; ({ const Value t148173[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t148172, NM(204), SITE(89494), t148173, uint32_t(1)); }); }); set(c2_64308, NM(289), t148174, SITE(89495)); t148174; });
(void)({ const double t148175 = 1.0; set(c2_64308, NM(290), Value(t148175), SITE(89496)); t148175; });
(void)({ const Value t148176 = c2_64308; invoke(t148176, NM(119), SITE(89497), nullptr, uint32_t(0)); });
(void)({ const Value t148177 = c2_64308; ({ const Value t148178[] = {gx_64315, gy_64316}; invoke(t148177, NM(326), SITE(89498), t148178, uint32_t(2)); }); });
(void)({ const Value t148179 = c2_64308; ({ const Value t148180[] = {gx_64315, Value((num(gy_64316) - (2.0 * num(get(T6_64307, NM(302), SITE(89499))))))}; invoke(t148179, NM(276), SITE(89500), t148180, uint32_t(2)); }); });
(void)({ const Value t148181 = c2_64308; ({ const Value t148182[] = {add(gx_64315, Value(((Jsign(num(e_64314)) * 1.2) * num(get(T6_64307, NM(302), SITE(89501)))))), gy_64316}; invoke(t148181, NM(276), SITE(89502), t148182, uint32_t(2)); }); });
(void)({ const Value t148183 = c2_64308; invoke(t148183, NM(291), SITE(89503), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// painter 44281
Value w9946(const Call& c) { (void)c;     Value K2_64548 = c[0]; Value q2_64549 = c[1]; Value T6_64550 = c[2]; 
const Value t149047 = K2_64548; needObject(t149047); Value c2_64551 = get(t149047, NM(186), SITE(90166)); const Value t149048 = T6_64550; needObject(t149048); Value x_64552 = get(t149048, NM(7), SITE(90167)); Value y_64553 = get(t149048, NM(8), SITE(90168)); Value m3_64554 = get(t149048, NM(302), SITE(90169));
(void)({ const Value t149049 = get(T6_64550, NM(190), SITE(90170)); set(c2_64551, NM(289), t149049, SITE(90171)); t149049; });
(void)({ const double t149050 = 1.0; set(c2_64551, NM(290), Value(t149050), SITE(90172)); t149050; });
(void)({ const Value t149051 = c2_64551; invoke(t149051, NM(119), SITE(90173), nullptr, uint32_t(0)); });
(void)({ const Value t149052 = c2_64551; ({ const Value t149053[] = {Value((num(x_64552) - (0.5 * num(m3_64554)))), y_64553}; invoke(t149052, NM(326), SITE(90174), t149053, uint32_t(2)); }); });
(void)({ const Value t149054 = c2_64551; ({ const Value t149055[] = {x_64552, Value((num(y_64553) - (1.8 * num(m3_64554))))}; invoke(t149054, NM(276), SITE(90175), t149055, uint32_t(2)); }); });
(void)({ const Value t149056 = c2_64551; ({ const Value t149057[] = {add(x_64552, Value((0.5 * num(m3_64554)))), y_64553}; invoke(t149056, NM(276), SITE(90176), t149057, uint32_t(2)); }); });
(void)({ const Value t149058 = c2_64551; invoke(t149058, NM(291), SITE(90177), nullptr, uint32_t(0)); });
(void)({ const Value t149061 = ({ const Value t149059 = T6_64550; ({ const Value t149060[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t149059, NM(204), SITE(90178), t149060, uint32_t(1)); }); }); set(c2_64551, NM(27), t149061, SITE(90179)); t149061; });
(void)({ const Value t149062 = c2_64551; invoke(t149062, NM(119), SITE(90180), nullptr, uint32_t(0)); });
(void)({ const Value t149063 = c2_64551; ({ const Value t149064[] = {Value((num(x_64552) - (0.5 * num(m3_64554)))), Value((num(y_64553) - (1.6 * num(m3_64554)))), Value((1.0 * num(m3_64554))), Value((0.75 * num(m3_64554)))}; invoke(t149063, NM(120), SITE(90181), t149064, uint32_t(4)); }); });
(void)({ const Value t149065 = c2_64551; invoke(t149065, NM(204), SITE(90182), nullptr, uint32_t(0)); });
(void)({ const Value t149066 = c2_64551; invoke(t149066, NM(291), SITE(90183), nullptr, uint32_t(0)); });
(void)({ const Value t149069 = ({ const Value t149067 = T6_64550; ({ const Value t149068[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t149067, NM(204), SITE(90184), t149068, uint32_t(1)); }); }); set(c2_64551, NM(27), t149069, SITE(90185)); t149069; });
(void)({ const Value t149070 = c2_64551; ({ const Value t149071[] = {Value((num(x_64552) - (0.44 * num(m3_64554)))), Value((num(y_64553) - (1.54 * num(m3_64554)))), Value((0.88 * num(m3_64554))), Value((0.3 * num(m3_64554)))}; invoke(t149070, NM(46), SITE(90186), t149071, uint32_t(4)); }); });
(void)({ const Value t149074 = ({ const Value t149072 = T6_64550; ({ const Value t149073[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t149072, NM(204), SITE(90187), t149073, uint32_t(1)); }); }); set(c2_64551, NM(27), t149074, SITE(90188)); t149074; });
(void)({ const Value t149075 = c2_64551; ({ const Value t149076[] = {Value((num(x_64552) - (0.44 * num(m3_64554)))), Value((num(y_64553) - (1.24 * num(m3_64554)))), Value((0.88 * num(m3_64554))), Value((0.33 * num(m3_64554)))}; invoke(t149075, NM(46), SITE(90189), t149076, uint32_t(4)); }); });
(void)({ const Value t149077 = K2_64548; ({ const Value t149078[] = {add(get(q2_64549, NM(103), SITE(90190)), Value(1.1)), get(q2_64549, NM(493), SITE(90191)), ({ Obj* t149079 = object(5); copyInto(t149079, ({ const Value t149080 = K2_64548; ({ const Value t149081[] = {get(q2_64549, NM(495), SITE(90192))}; invoke(t149080, NM(631), SITE(90193), t149081, uint32_t(1)); }); })); t149079->put(NM(361), TX(530)); t149079->put(NM(370), Value((-1.0))); t149079->put(NM(297), Value(2.0)); t149079->put(NM(469), TX(11696)); Value{t149079}; })}; invoke(t149077, NM(505), SITE(90194), t149078, uint32_t(3)); }); });
return undefined;
}
// afloat 44661
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64637 = c[0]; Value i_64638 = c[1]; Value T6_64639 = c[2]; Value v_64640 = c[3]; Value way4_64641 = c[4]; Value t149301 = c[5]; if (t149301.undef()) t149301 = get(i_64638, NM(493), SITE(90354)); Value z_64642 = t149301; 
Value R6_64643 = ({ const Value t149302[] = {K2_64637}; call(G.river2_1370, undefined, t149302, uint32_t(1)); });
if (!truthy(R6_64643)) {
return null;
}
double dir_64644 = (less(({ const Value t149303 = T6_64639; ({ const Value t149304[] = {Value(2.0)}; invoke(t149303, NM(61), SITE(90355), t149304, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64645 = ({ Value t149308 = get(i_64638, NM(103), SITE(90356)); add(t149308, (truthy(v_64640) ? ({ const Value t149305[] = {K2_64637, way4_64641, v_64640, ({ const Value t149306 = T6_64639; ({ const Value t149307[] = {Value(3.0)}; invoke(t149306, NM(61), SITE(90357), t149307, uint32_t(1)); }); }), Value(dir_64644)}; call(G.run3_1163, undefined, t149305, uint32_t(5)); }) : Value(0.0))); }); double m3_64646 = ({ Value t149309 = get(K2_64637, NM(116), SITE(90358)); (num(t149309) / num(add(z_64642, get(K2_64637, NM(587), SITE(90359))))); }); Value X_64647 = ({ const Value t149310 = K2_64637; ({ const Value t149311[] = {x_64645, z_64642}; invoke(t149310, NM(592), SITE(90360), t149311, uint32_t(2)); }); });
Value deep4_64648 = ({ const Value t149312[] = {Value(({ Value t149315 = get(R6_64643, NM(702), SITE(90361)); (num(t149315) - num(({ const Value t149313 = get(K2_64637, NM(104), SITE(90362)); ({ const Value t149314[] = {x_64645, z_64642}; invoke(t149313, NM(81), SITE(90363), t149314, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t149312, uint32_t(3)); });
if (less(deep4_64648, Value(0.03), 0)) {
return null;
}
(void)({ const Value t149316 = get(K2_64637, NM(186), SITE(90364)); const Value t149318 = get(t149316, NM(30), SITE(90365)); const double t149319 = (num(t149318) * num(deep4_64648)); set(t149316, NM(30), Value(t149319), SITE(90366)); t149319; });
return made(SHAPE(1556), {Value(dir_64644), X_64647, ({ const Value t149320 = K2_64637; ({ const Value t149321[] = {get(R6_64643, NM(702), SITE(90367)), z_64642}; invoke(t149320, NM(593), SITE(90368), t149321, uint32_t(2)); }); }), Value(m3_64646), ({ Obj* t149322 = object(4); copyInto(t149322, T6_64639); t149322->put(NM(477), X_64647); t149322->put(NM(8), ({ const Value t149323 = K2_64637; ({ const Value t149324[] = {get(R6_64643, NM(702), SITE(90369)), z_64642}; invoke(t149323, NM(593), SITE(90370), t149324, uint32_t(2)); }); })); t149322->put(NM(302), Value(m3_64646)); Value{t149322}; })});
}
// rhine 45899
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65359 = c[0]; Value X_65360 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151607[] = {sd_65359, Value(1425.0), Value((num(X_65360) / 2400.0))}; call(G.noise_269, undefined, t151607, uint32_t(3)); })))));
}
// function 46229
Value w10077(const Call& c) { Globals& G = *now_; (void)c;   const Value name_65614 = c.fn->held_()[0];  Value K2_65615 = c[0]; Value l_65616 = c[1]; Value T6_65617 = c[2]; 
Value p_65618 = element(l_65616, 0.0);
if (less(({ const Value t152125 = get(K2_65615, NM(104), SITE(91999)); ({ const Value t152126[] = {get(p_65618, NM(477), SITE(92000)), get(T6_65617, NM(493), SITE(92001))}; invoke(t152125, NM(137), SITE(92002), t152126, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G22_65619 = ({ Value t152127 = G.ROWG_1399; element(t152127, add(name_65614, get(T6_65617, NM(493), SITE(92003)))); }); Value church3_65620 = ({ const Value t152130 = ({ const Value t152128 = G22_65619; !truthy(t152128) ? t152128 : Value(!truthy(get(K2_65615, NM(1719), SITE(92004)))); }); !truthy(t152130) ? t152130 : ({ const Value t152129[] = {K2_65615, get(T6_65617, NM(493), SITE(92005)), get(T6_65617, NM(127), SITE(92006)), G22_65619}; call(G.kindAt_1233, undefined, t152129, uint32_t(4)); }); });
if (truthy(church3_65620)) {
{
Value w_65623 = get(element(G.CHURCH_1226, church3_65620), NM(4), SITE(92007)); Value P16_65624 = f477(K2_65615, made(SHAPE(88), {Value(({ Value t152132 = get(p_65618, NM(7), SITE(92008)); (num(t152132) - ({ double t152131 = (num(w_65623) / 2.0); (t152131 * num(get(T6_65617, NM(302), SITE(92009)))); })); })), get(p_65618, NM(8), SITE(92010)), get(T6_65617, NM(302), SITE(92011)), ({ const Value t152133[] = {K2_65615, get(T6_65617, NM(493), SITE(92012))}; call(G.near22_1401, undefined, t152133, uint32_t(2)); }), get(T6_65617, NM(190), SITE(92013)), get(T6_65617, NM(61), SITE(92014))}), undefined);
(void)({ const Value t152134 = element(G.CHURCH_1226, church3_65620); ({ const Value t152135[] = {P16_65624, get(T6_65617, NM(61), SITE(92015)), Value(double(i32(num(get(T6_65617, NM(127), SITE(92016)))) & i32(4095.0)))}; invoke(t152134, NM(451), SITE(92017), t152135, uint32_t(3)); }); });
return undefined;
}
}
Value k_65621 = ({ Value t152141 = element(G.SET_1398, name_65614); element(t152141, ({ Value t152140 = ({ double t152139 = ({ double t152138 = ({ double t152137 = (num(get(T6_65617, NM(127), SITE(92018))) * 5.0); (t152137 + double(i32((num(({ const Value t152136[] = {get(get(K2_65615, NM(500), SITE(92019)), NM(492), SITE(92020)), add(Value(1790.0), get(T6_65617, NM(493), SITE(92021))), Value(double(i32((num(get(T6_65617, NM(127), SITE(92022))) / 11.0)) | i32(0.0)))}; call(G.hash_268, undefined, t152136, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t152138, num(lengthOf(element(G.SET_1398, name_65614), SITE(92023)))); }); add(Value(t152139), lengthOf(element(G.SET_1398, name_65614), SITE(92024))); }); Jmod(num(t152140), num(lengthOf(element(G.SET_1398, name_65614), SITE(92025)))); })); }); Value P15_65622 = ({ Value t152145 = made(SHAPE(88), {get(p_65618, NM(7), SITE(92026)), get(p_65618, NM(8), SITE(92027)), get(T6_65617, NM(302), SITE(92028)), ({ const Value t152142[] = {K2_65615, get(T6_65617, NM(493), SITE(92029))}; call(G.near22_1401, undefined, t152142, uint32_t(2)); }), get(T6_65617, NM(190), SITE(92030)), get(T6_65617, NM(61), SITE(92031))}); f477(K2_65615, t152145, made(SHAPE(272), {Value((less(({ const Value t152143 = T6_65617; ({ const Value t152144[] = {Value(9.0)}; invoke(t152143, NM(61), SITE(92032), t152144, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t152146 = get(T6_65617, NM(302), SITE(92033)); set(P15_65622, NM(302), t152146, SITE(92034)); t152146; });
(void)({ const Value t152147 = G.KIND6_1397; const Value t152148 = element(t152147, k_65621); ({ const Value t152149[] = {P15_65622, get(T6_65617, NM(61), SITE(92035)), Value(double(i32(num(get(T6_65617, NM(127), SITE(92036)))) & i32(4095.0)))}; call(t152148, t152147, t152149, uint32_t(3)); }); });
return undefined;
}
// shade3 46427
Value w10101(const Call& c) { (void)c;     Value sd_65733 = c[0]; Value e_65734 = c[1]; Value n3_65735 = c[2]; 
double v_65737 = f10102(e_65734, sd_65733, n3_65735);
return Value(((v_65737 == f10102(Value((num(e_65734) - 1.0)), sd_65733, n3_65735)) ? Jmod((v_65737 + 1.0), num(n3_65735)) : v_65737));
}
// LEAFY 46790
Value w10126(const Call& c) { (void)c;     Value r4_65825 = c[0]; 
return (less(r4_65825, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65825, Value(0.72), 0) ? listed({TX(11733), Value(8.0), Value(15.0)}) : (less(r4_65825, Value(0.84), 0) ? listed({TX(1979), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// heap 47284
Value w10161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65905 = c[0]; Value a2_65906 = c[1]; Value b_65907 = c[2]; Value n3_65908 = c[3]; Value cols3_65909 = c[4]; Value t152611 = c[5]; if (t152611.undef()) t152611 = Value(0.16); Value s2_65910 = t152611; 
{ double e_65911 = 0.0;
for (; less(Value(e_65911), n3_65908, 0); (e_65911 = (e_65911 + 1.0))) {
(void)({ const Value t152613 = P15_65905; ({ const Value t152614[] = {add(a2_65906, Value((num(({ const Value t152615[] = {Value(e_65911), n3_65908}; call(G.hash_268, undefined, t152615, uint32_t(2)); })) * num(b_65907)))), Value((0.35 + (0.35 * num(({ const Value t152616[] = {Value(e_65911), n3_65908, Value(2.0)}; call(G.hash_268, undefined, t152616, uint32_t(3)); }))))), s2_65910, element(cols3_65909, ({ double t152617 = e_65911; Jmod(t152617, num(lengthOf(cols3_65909, SITE(92363)))); })), Value(false)}; invoke(t152613, NM(349), SITE(92364), t152614, uint32_t(5)); }); });
} }
return undefined;
}
// busker 47737
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66151 = c[0]; Value q2_66152 = c[1]; Value T6_66153 = c[2]; 
if (!truthy(({ const Value t153304[] = {K2_66151}; call(G.out_1443, undefined, t153304, uint32_t(1)); }))) {
return undefined;
}
Value P15_66154 = f477(K2_66151, T6_66153, undefined); double t_66155 = (num(get(K2_66151, NM(502), SITE(92792))) * 5.0);
(void)({ const Value t153305[] = {K2_66151, q2_66152, Value(0.0), made(SHAPE(1582), {TX(530), Value(1.0), Value(2.0), TX(11774)})}; call(G.one5_1445, undefined, t153305, uint32_t(4)); });
(void)({ const Value t153306 = P15_66154; ({ const Value t153307[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t153306, NM(564), SITE(92793), t153307, uint32_t(5)); }); });
(void)({ const Value t153308 = P15_66154; ({ const Value t153309[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_66155))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t153308, NM(210), SITE(92794), t153309, uint32_t(3)); }); });
(void)({ const Value t153310 = P15_66154; ({ const Value t153311[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t153310, NM(564), SITE(92795), t153311, uint32_t(5)); }); });
{ double e_66156 = 0.0;
for (; (e_66156 < 5.0); (e_66156 = (e_66156 + 1.0))) {
(void)({ const Value t153313[] = {K2_66151, q2_66152, Value((2.6 + (e_66156 * 0.85))), made(SHAPE(1579), {Value((-1.0)), ((e_66156 == 2.0) ? TX(1413) : TX(500))}), Value((e_66156 + 1.0))}; call(G.one5_1445, undefined, t153313, uint32_t(5)); });
} }
(void)({ const Value t153314 = K2_66151; ({ const Value t153315[] = {add(get(q2_66152, NM(103), SITE(92796)), Value(2.0)), get(q2_66152, NM(493), SITE(92797)), ({ const Value t153316[] = {K2_66151, add(get(q2_66152, NM(495), SITE(92798)), Value(9.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t153316, uint32_t(3)); })}; invoke(t153314, NM(505), SITE(92799), t153315, uint32_t(3)); }); });
return undefined;
}
// tinged 49409
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66480 = c[0]; Value t_66481 = c[1]; 
Value q2_66482 = (less(t_66481, Value(0.0), 1) ? G.DRY2_1513 : G.FULL_1514); double u_66483 = Jmin(1.0, std::fabs(num(t_66481)));
double g_66484 = ({ Value t154064 = element(c2_66480, 1.0); (num(t154064) * num(({ const Value t154063[] = {Value(1.0), element(q2_66482, 1.0), Value(u_66483)}; call(G.mix3_265, undefined, t154063, uint32_t(3)); }))); });
return listed({Value(({ Value t154066 = element(c2_66480, 0.0); (num(t154066) * num(({ const Value t154065[] = {Value(1.0), element(q2_66482, 0.0), Value(u_66483)}; call(G.mix3_265, undefined, t154065, uint32_t(3)); }))); })), Value(g_66484), Value((less(t_66481, Value(0.0), 1) ? ({ double t154071 = ({ Value t154068 = element(c2_66480, 2.0); (num(t154068) * num(({ const Value t154067[] = {Value(1.0), element(q2_66482, 2.0), Value(u_66483)}; call(G.mix3_265, undefined, t154067, uint32_t(3)); }))); }); Jmin(t154071, ({ double t154070 = (G.STRAW_1515 * g_66484); Jmax(t154070, ({ double t154069 = (num(element(c2_66480, 2.0)) * g_66484); (t154069 / num(element(c2_66480, 1.0))); })); })); }) : ({ Value t154073 = element(c2_66480, 2.0); (num(t154073) * num(({ const Value t154072[] = {Value(1.0), element(q2_66482, 2.0), Value(u_66483)}; call(G.mix3_265, undefined, t154072, uint32_t(3)); }))); })))});
}
// function 49774
Value w10295(const Call& c) { (void)c;     const Value t154148 = listOf(c[0]); Value x_66551 = element(t154148, 0.0); Value y_66552 = element(t154148, 1.0); Value z_66553 = element(t154148, 2.0); Value floor9_66554 = element(t154148, 3.0); Value foot8_66555 = element(t154148, 4.0); Value i_66556 = c[1]; 
return made(SHAPE(1605), {f185(made(SHAPE(1603), {listed({x_66551, add(y_66552, Value(9.0))}), Value((truthy(double(i32(num(i_66556)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_66556)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_66551, Value(27.0)), add(y_66552, Value(24.0)), Value((truthy(double(i32(num(i_66556)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_66555, floor9_66554, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_66553});
}
// function 51568
Value w10423(const Call& c) { (void)c;   const Value q2_66995 = c.fn->held_()[0]; Box* x_66999 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_66998 = num(c.fn->held_()[2]); const Value T6_66994 = c.fn->held_()[3];  Value o_67000 = c[0]; Value i_67001 = c[1]; 
if (truthy(i_67001)) {
(void)(x_66999->v = Value(({ Value t155304 = x_66999->v; (num(t155304) - ({ double t155303 = (num(({ Value t155302 = get(o_67000, NM(85), SITE(94326)); add(t155302, get(({ Value t155301 = get(q2_66995, NM(1508), SITE(94327)); element(t155301, (num(i_67001) - 1.0)); }), NM(85), SITE(94328))); })) / 2.0); (t155303 + (equal(i_67001, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t155305 = global(NM(50), SITE(94329)); ({ const Value t155306[] = {o_67000, made(SHAPE(1624), {x_66999->v, Value(at19_66998), Value(at19_66998), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_67000, NM(822), SITE(94330)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_67001, Value(0.0)) && less(lengthOf(get(q2_66995, NM(1508), SITE(94334)), SITE(94335)), Value(1.0), 1)) ? get(get(get(T6_66994, NM(790), SITE(94331)), NM(2961), SITE(94332)), NM(256), SITE(94333)) : null), Value(equal(i_67001, Value(0.0)))})}; invoke(t155305, NM(55), SITE(94336), t155306, uint32_t(2)); }); });
if (!truthy(({ const Value t155307 = get(T6_66994, NM(117), SITE(94337)); ({ const Value t155308[] = {o_67000}; invoke(t155307, NM(443), SITE(94338), t155308, uint32_t(1)); }); }))) {
(void)({ const Value t155309 = get(T6_66994, NM(117), SITE(94339)); ({ const Value t155310[] = {o_67000}; invoke(t155309, NM(2), SITE(94340), t155310, uint32_t(1)); }); });
}
(void)({ const Value t155311 = get(q2_66995, NM(117), SITE(94341)); ({ const Value t155312[] = {o_67000}; invoke(t155311, NM(2), SITE(94342), t155312, uint32_t(1)); }); });
return undefined;
}
// rest 51612
Value w10433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67033 = c[0]; Value t_67034 = c[1]; 
Value T6_67035 = get(self, NM(790), SITE(94417)); Value S44_67036 = get(self, NM(2968), SITE(94418)); Value M7_67037 = get(self, NM(855), SITE(94419)); Value here3_67039 = ({ const Value t155400[] = {get(T6_67035, NM(117), SITE(94420))}; construct(global(NM(306), SITE(94421)), t155400, uint32_t(1)); }); Value drop4_67040 = Value(function(w10435, "drop4", 1, {M7_67037, t_67034, self}, 2));
for (Walk t155401(({ const Value t155402 = M7_67037; invoke(t155402, NM(112), SITE(94422), nullptr, uint32_t(0)); })); t155401.next();) { Value o_67044 = t155401.now();
if (truthy(({ const Value t155409 = ({ const Value t155408 = ({ const bool t155405 = !truthy(({ const Value t155403 = here3_67039; ({ const Value t155404[] = {o_67044}; invoke(t155403, NM(84), SITE(94423), t155404, uint32_t(1)); }); })); t155405 ? Value(t155405) : get(o_67044, NM(780), SITE(94424)); }); truthy(t155408) ? t155408 : ({ const Value t155406 = S44_67036; ({ const Value t155407[] = {o_67044}; invoke(t155406, NM(84), SITE(94425), t155407, uint32_t(1)); }); }); }); truthy(t155409) ? t155409 : Value((f10434(o_67044, T6_67035) > 470.0)); }))) {
(void)({ const Value t155410[] = {o_67044}; call(drop4_67040, undefined, t155410, uint32_t(1)); });
}
}
Value wait_67041 = ({ const Value t155413 = ({ const Value t155411 = get(T6_67035, NM(117), SITE(94426)); ({ const Value t155412[] = {Value(function(w10436, "", 1, {S44_67036, M7_67037, T6_67035}, 2))}; invoke(t155411, NM(70), SITE(94427), t155412, uint32_t(1)); }); }); ({ const Value t155414[] = {Value(function(w10437, "", 2, {T6_67035}, 2))}; invoke(t155413, NM(78), SITE(94428), t155414, uint32_t(1)); }); });
(void)({ const Value t155417 = ({ const Value t155415 = get(self, NM(12), SITE(94429)); ({ const Value t155416[] = {Value(function(w10438, "", 1, {out10_67033, t_67034, self}, 2))}; invoke(t155415, NM(70), SITE(94430), t155416, uint32_t(1)); }); }); set(self, NM(12), t155417, SITE(94431)); t155417; });
for (Walk t155418(wait_67041); t155418.next();) { Value o_67049 = t155418.now();
{
if (!truthy(lengthOf(get(self, NM(735), SITE(94432)), SITE(94433)))) {
{
Value far8_67050 = null;
for (Walk t155419(({ const Value t155420 = M7_67037; invoke(t155420, NM(112), SITE(94434), nullptr, uint32_t(0)); })); t155419.next();) { Value q2_67051 = t155419.now();
if ((!truthy(far8_67050) || ({ double t155421 = f10434(q2_67051, T6_67035); (t155421 > f10434(far8_67050, T6_67035)); }))) {
(void)(far8_67050 = q2_67051);
}
}
if (truthy(({ const Value t155423 = far8_67050; !truthy(t155423) ? t155423 : Value(({ double t155422 = f10434(far8_67050, T6_67035); (t155422 > (f10434(o_67049, T6_67035) + 40.0)); })); }))) {
(void)({ const Value t155424[] = {far8_67050}; call(drop4_67040, undefined, t155424, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t155425 = M7_67037; ({ const Value t155426[] = {o_67049, ({ const Value t155427 = get(self, NM(735), SITE(94435)); invoke(t155427, NM(224), SITE(94436), nullptr, uint32_t(0)); })}; invoke(t155425, NM(76), SITE(94437), t155426, uint32_t(2)); }); });
}
}
for (Walk t155428(M7_67037); t155428.next();) { const Value t155429 = listOf(t155428.now()); Value o_67052 = element(t155429, 0.0); Value id_67053 = element(t155429, 1.0);
{
double full_67054 = ({ Value t155430 = get(o_67052, NM(835), SITE(94438)); (num(t155430) / Jmax(5.0, num(get(o_67052, NM(296), SITE(94439))))); }); Value pull2_67055 = ({ Value t155433 = ({ const Value t155431 = get(o_67052, NM(60), SITE(94440)); truthy(t155431) ? t155431 : Value(0.0); }); add(t155433, Value((full_67054 * Jpow(({ Value t155432 = get(o_67052, NM(296), SITE(94441)); (num(t155432) / num(get(o_67052, NM(13), SITE(94442)))); }), 3.0)))); });
(void)({ const Value t155434 = out10_67033; ({ const Value t155435[] = {made(SHAPE(1626), {id_67053, ({ const Value t155436[] = {o_67052}; call(G.rush_1617, undefined, t155436, uint32_t(1)); }), Value(({ Value t155437 = get(o_67052, NM(103), SITE(94443)); (num(t155437) - num(get(T6_67035, NM(103), SITE(94444)))); })), ({ const Value t155438 = get(T6_67035, NM(1446), SITE(94445)); ({ const Value t155439[] = {o_67052}; invoke(t155438, NM(271), SITE(94446), t155439, uint32_t(1)); }); }), Value(({ Value t155440 = get(o_67052, NM(296), SITE(94447)); (num(t155440) * num(get(o_67052, NM(370), SITE(94448)))); })), ({ const Value t155441[] = {Value((num(pull2_67055) / full_67054)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155441, uint32_t(3)); })})}; invoke(t155434, NM(2), SITE(94449), t155435, uint32_t(1)); }); });
}
}
return undefined;
}
// past 52450
Value w10507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67416 = c[0]; Value d_67417 = c[1]; Value dz_67418 = c[2]; 
(void)(d_67417 = Value(({ double t156396 = Jmax(0.0, std::fabs(num(d_67417))); (t156396 / G.LANE_288); })));
double D11_67419 = ({ Value t156397 = d_67417; Jmax(num(t156397), (std::fabs(num(dz_67418)) / G.LANE_288)); }); double a2_67420 = ({ double t156401 = ({ Value t156399 = ({ const Value t156398[] = {o_67416, Value(2.0)}; call(G.sway_1706, undefined, t156398, uint32_t(2)); }); (num(t156399) * num(get(self, NM(183), SITE(95508)))); }); (t156401 * num(({ const Value t156400 = self; invoke(t156400, NM(3013), SITE(95509), nullptr, uint32_t(0)); }))); }); double k_67421 = 0.98;
if (truthy(({ const Value t156405 = ({ const Value t156402[] = {o_67416}; call(G.two5_1527, undefined, t156402, uint32_t(1)); }); !truthy(t156405) ? t156405 : Value(({ Value t156404 = get(o_67416, NM(296), SITE(95510)); less(t156404, ({ const Value t156403[] = {o_67416}; call(G.walk_1533, undefined, t156403, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156406 = self; ({ const Value t156407[] = {o_67416, Value(({ double t156408 = Jmin(num(d_67417), (D11_67419 * 0.97)); (t156408 * G.LANE_288); })), dz_67418, Value(a2_67420)}; invoke(t156406, NM(3014), SITE(95511), t156407, uint32_t(4)); }); });
}
double V5_67422 = Jmin(num(({ const Value t156409 = self; ({ const Value t156410[] = {o_67416}; invoke(t156409, NM(1715), SITE(95512), t156410, uint32_t(1)); }); })), std::sqrt(((D11_67419 * a2_67420) / k_67421))); double A3_67423 = (((V5_67422 * V5_67422) / 2.0) / a2_67420); double B14_67424 = ((((k_67421 * V5_67422) * V5_67422) / a2_67420) - A3_67423); double back6_67425 = (D11_67419 - num(d_67417));
return add(({ Value t156413 = ({ const Value t156411 = self; ({ const Value t156412[] = {o_67416, dz_67418, Value(a2_67420)}; invoke(t156411, NM(1164), SITE(95513), t156412, uint32_t(3)); }); }); add(t156413, Value((less(d_67417, Value(A3_67423), 0) ? std::sqrt(((2.0 * num(d_67417)) / a2_67420)) : ((back6_67425 >= B14_67424) ? ((V5_67422 / a2_67420) + ((num(d_67417) - A3_67423) / V5_67422)) : (((V5_67422 / a2_67420) + (((D11_67419 - A3_67423) - B14_67424) / V5_67422)) + ((((V5_67422 - std::sqrt((((V5_67422 * V5_67422) * Jmax(0.0, back6_67425)) / Jmax(0.000001, B14_67424)))) * 2.0) * B14_67424) / (V5_67422 * V5_67422))))))); }), Value(0.04));
}
// frame 53810
Value w10616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68139 = c[0]; Value v_68140 = c[1]; Value off3_68141 = c[2]; 
Value T6_68142 = get(self, NM(790), SITE(97470)); Value m3_68143 = ({ const Value t158339[] = {T6_68142}; call(G.mine2_1689, undefined, t158339, uint32_t(1)); }); Value was_68144 = get(self, NM(8), SITE(97471));
(void)({ const Value t158340 = get(m3_68143, NM(8), SITE(97472)); set(self, NM(8), t158340, SITE(97473)); t158340; });
if ((!equal(was_68144, null) && less(dt_68139, Value(0.0), 1))) {
(void)({ const Value t158341 = self; const Value t158343 = get(t158341, NM(125), SITE(97474)); const Value t158344 = add(t158343, Value(({ double t158347 = ({ Value t158346 = ({ const Value t158345[] = {Value(((num(get(m3_68143, NM(8), SITE(97475))) - num(was_68144)) / num(dt_68139))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t158345, uint32_t(3)); }); (num(t158346) - num(get(self, NM(125), SITE(97476)))); }); (t158347 * Jmin(1.0, (num(dt_68139) * 6.0))); }))); set(t158341, NM(125), t158344, SITE(97477)); t158344; });
}
if (truthy(({ const bool t158349 = less(get(T6_68142, NM(224), SITE(97478)), Value(6.0), 1); t158349 ? Value(t158349) : ({ const Value t158348 = off3_68141; !truthy(t158348) ? t158348 : Value(!less(get(T6_68142, NM(224), SITE(97479)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t158351 = ({ const double t158350 = G.GONE_1727; set(self, NM(1314), Value(t158350), SITE(97480)); t158350; }); set(self, NM(12), Value(t158351), SITE(97481)); t158351; });
(void)({ const bool t158352 = false; set(self, NM(1154), Value(t158352), SITE(97482)); t158352; });
return undefined;
}
}
(void)({ const double t158356 = ({ Value t158355 = ({ Value t158354 = get(m3_68143, NM(4), SITE(97483)); add(t158354, Value(({ Value t158353 = get(m3_68143, NM(140), SITE(97484)); (num(t158353) * std::fabs(std::sin(num(get(m3_68143, NM(60), SITE(97485)))))); }))); }); (num(t158355) - num(get(m3_68143, NM(8), SITE(97486)))); }); set(self, NM(12), Value(t158356), SITE(97487)); t158356; });
(void)({ const double t158360 = ({ double t158359 = ({ Value t158357 = get(self, NM(12), SITE(97488)); (num(t158357) - (2.0 * num(get(m3_68143, NM(4), SITE(97489))))); }); (t158359 - ({ double t158358 = (2.0 * num(get(m3_68143, NM(140), SITE(97490)))); (t158358 * std::fabs(std::sin(num(get(m3_68143, NM(60), SITE(97491)))))); })); }); set(self, NM(595), Value(t158360), SITE(97492)); t158360; });
(void)({ const double t158363 = ({ Value t158362 = get(self, NM(12), SITE(97493)); Jmax(num(t158362), Jmin(1.0, num(({ Value t158361 = get(self, NM(12), SITE(97494)); add(t158361, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(97495))))) * 1.4))); })))); }); set(self, NM(1314), Value(t158363), SITE(97496)); t158363; });
(void)({ const Value t158365 = ((std::fabs(num(v_68140)) < 0.05) ? add(({ const Value t158364 = get(self, NM(1850), SITE(97497)); truthy(t158364) ? t158364 : Value(0.0); }), dt_68139) : Value(0.0)); set(self, NM(1850), t158365, SITE(97498)); t158365; });
(void)({ const bool t158366 = ((less(v_68140, Value(7.0), 0) || less(get(T6_68142, NM(143), SITE(97499)), Value((-0.35)), 0)) || less(get(T6_68142, NM(224), SITE(97500)), Value(0.05), 1)); set(self, NM(1154), Value(t158366), SITE(97501)); t158366; });
return undefined;
}
// gas_ 54065
Value w10635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68253 = c[0]; Value a2_68254 = c[1]; Value gap3_68255 = c[2]; Value A3_68256 = c[3]; Value was_68257 = c[4]; 
Value T6_68258 = get(self, NM(790), SITE(97913)); Value v_68259 = get(T6_68258, NM(296), SITE(97914));
if (equal(get(o_68253, NM(2986), SITE(97915)), Value(3.0))) {
return Value(Jmin(num(a2_68254), num(({ const Value t158742[] = {Value((({ double t158743 = Jmax(0.0, (num(v_68259) - 2.5)); (t158743 - num(get(o_68253, NM(296), SITE(97916)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t158742, uint32_t(3)); }))));
}
if ((!less(get(o_68253, NM(2986), SITE(97917)), Value(0.0), 1) || less(get(o_68253, NM(296), SITE(97918)), Value(4.0), 1))) {
return a2_68254;
}
double miss_68260 = ({ Value t158746 = ({ const Value t158744 = self; ({ const Value t158745[] = {o_68253}; invoke(t158744, NM(1320), SITE(97919), t158745, uint32_t(1)); }); }); (num(t158746) - num(get(o_68253, NM(81), SITE(97920)))); });
if (equal(get(o_68253, NM(2986), SITE(97921)), Value(2.0))) {
(void)({ const double t158747 = 1.0; set(o_68253, NM(3068), Value(t158747), SITE(97922)); t158747; });
}
if (((miss_68260 > 0.03) && less(gap3_68255, Value(14.0), 0))) {
{
Value run9_68261 = ({ const Value t158748 = self; ({ const Value t158749[] = {o_68253, Value(miss_68260)}; invoke(t158748, NM(617), SITE(97923), t158749, uint32_t(2)); }); });
if (((((less(get(o_68253, NM(296), SITE(97924)), Value(0.1), 0) && (std::fabs(num(v_68259)) < 0.3)) && less(gap3_68255, ({ Value t158750 = add(Value(0.5), run9_68261); add(t158750, Value((equal(was_68257, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68256, NM(158), SITE(97925)), Value(2.5), 1)) && ({ Value t158752 = ({ const Value t158751 = get(o_68253, NM(3064), SITE(97926)); truthy(t158751) ? t158751 : Value(0.0); }); less(t158752, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158753 = 2.0; set(o_68253, NM(3068), Value(t158753), SITE(97927)); t158753; });
return Value(Jmin(num(a2_68254), 0.0));
}
}
if (equal(get(o_68253, NM(2986), SITE(97928)), Value(2.0))) {
return Value(((less(gap3_68255, add(Value(0.3), run9_68261), 1) || (less(get(o_68253, NM(296), SITE(97931)), Value(0.5), 0) && less(gap3_68255, Value((0.3 + (num(run9_68261) * 0.8))), 1))) ? Jmin(num(a2_68254), ((2.4 - num(get(o_68253, NM(296), SITE(97929)))) * 1.5)) : Jmin(num(a2_68254), (less(get(o_68253, NM(296), SITE(97930)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68254;
}
// function 54293
Value w10661(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68319 = c.fn->held_()[0];  Value o_68320 = c[0]; 
return ({ const Value t158955 = ({ const Value t158953 = ({ const Value t158951 = ({ const Value t158950 = get(o_68320, NM(780), SITE(98102)); truthy(t158950) ? t158950 : get(o_68320, NM(822), SITE(98103)); }); truthy(t158951) ? t158951 : get(o_68320, NM(845), SITE(98104)); }); truthy(t158953) ? t158953 : Value((std::fabs(({ Value t158952 = get(o_68320, NM(103), SITE(98105)); (num(t158952) - num(get(self, NM(103), SITE(98106)))); })) < 90.0)); }); truthy(t158955) ? t158955 : Value(less(({ const Value t158954 = self; invoke(t158954, NM(1383), SITE(98107), nullptr, uint32_t(0)); }), k_68319, 0)); });
}
// tick 54983
Value w10713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68629 = c[0]; Value s2_68630 = c[1]; Value v_68631 = c[2]; Value here3_68632 = c[3]; Value moto2_68633 = c[4]; Value flow2_68634 = c[5]; Value R6_68635 = c[6]; Value back6_68636 = c[7]; Value st6_68637 = c[8]; Value calm2_68638 = c[9]; 
(void)({ const Value t159890 = s2_68630; set(self, NM(103), t159890, SITE(99304)); t159890; });
(void)({ const Value t159891 = v_68631; set(self, NM(296), t159891, SITE(99305)); t159891; });
(void)({ const Value t159892 = dt_68629; set(self, NM(3010), t159892, SITE(99306)); t159892; });
(void)({ const Value t159893 = get(st6_68637, NM(83), SITE(99307)); set(self, NM(83), t159893, SITE(99308)); t159893; });
(void)({ const bool t159894 = equal(get(st6_68637, NM(83), SITE(99309)), Value(15.0)); set(self, NM(834), Value(t159894), SITE(99310)); t159894; });
Value w_68639 = get(self, NM(4), SITE(99311)); Value W9_68640 = get(self, NM(474), SITE(99312)); Value u0_68641 = ({ const Value t159895 = self; ({ const Value t159896[] = {here3_68632}; invoke(t159895, NM(2159), SITE(99313), t159896, uint32_t(1)); }); }); bool idler_68642 = (!truthy(get(st6_68637, NM(442), SITE(99314))) && less(v_68631, Value(3.0), 0)); Value hold4_68643 = ({ const Value t159898 = get(here3_68632, NM(720), SITE(99315)); truthy(t159898) ? t159898 : get(({ Value t159897 = get(get(w_68639, NM(104), SITE(99316)), NM(675), SITE(99317)); element(t159897, get(here3_68632, NM(650), SITE(99318))); }), NM(699), SITE(99319)); }); double me_68644 = (num(get(self, NM(85), SITE(99320))) / 2.0); Value l_68645 = get(self, NM(117), SITE(99321));
(void)({ const Value t159899 = ((!truthy(get(st6_68637, NM(442), SITE(99322))) && ((less(get(self, NM(143), SITE(99323)), Value((-0.6)), 1) || less(get(self, NM(792), SITE(99324)), Value(0.0), 3)) || less(v_68631, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(3024), t159899, SITE(99325)); t159899; });
(void)({ const bool t159902 = (less(get(self, NM(143), SITE(99326)), Value(((std::fabs(num(v_68631)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t159900 = get(self, NM(845), SITE(99327)); ({ const Value t159901[] = {s2_68630}; invoke(t159900, NM(2037), SITE(99328), t159901, uint32_t(1)); }); }))); set(self, NM(1713), Value(t159902), SITE(99329)); t159902; });
bool inLane2_68646 = (!truthy(get(st6_68637, NM(442), SITE(99330))) && less(get(self, NM(143), SITE(99331)), Value((-0.6)), 1));
(void)({ const Value t159909 = ({ const Value t159908 = ({ Value t159904; t159904 = ({ const Value t159905 = w_68639; const Value t159906 = get(t159905, NM(2985), SITE(99332)); if (t159906.none()) goto L159903; ({ const Value t159907[] = {Value(((num(s2_68630) - num(back6_68636)) - 300.0)), add(add(s2_68630, R6_68635), Value(300.0))}; call(t159906, t159905, t159907, uint32_t(2)); }); }); L159903: t159904; }); truthy(t159908) ? t159908 : Value(array()); }); set(self, NM(2985), t159909, SITE(99333)); t159909; });
{
Value shut3_68654 = ({ Value t159911; t159911 = ({ const Value t159912 = get(w_68639, NM(104), SITE(99334)); const Value t159913 = get(t159912, NM(2989), SITE(99335)); if (t159913.none()) goto L159910; ({ const Value t159914[] = {w_68639, dt_68629, made(SHAPE(1669), {s2_68630, v_68631, get(self, NM(85), SITE(99336))}), l_68645}; call(t159913, t159912, t159914, uint32_t(4)); }); }); L159910: t159911; });
if (truthy(({ Value t159916; t159916 = ({ const Value t159917 = shut3_68654; if (t159917.none()) goto L159915; lengthOf(t159917, SITE(99337)); }); L159915: t159916; }))) {
(void)({ const Value t159919 = ({ Arr* t159918 = array(2); spread(t159918, get(self, NM(2985), SITE(99338))); spread(t159918, shut3_68654); Value{t159918}; }); set(self, NM(2985), t159919, SITE(99339)); t159919; });
}
Value red_68655 = ({ const Value t159920 = get(self, NM(98), SITE(99340)); ({ const Value t159921[] = {s2_68630, back6_68636, add(R6_68635, Value(120.0)), get(self, NM(502), SITE(99341))}; invoke(t159920, NM(2989), SITE(99342), t159921, uint32_t(4)); }); });
if (truthy(lengthOf(red_68655, SITE(99343)))) {
(void)({ const Value t159923 = ({ Arr* t159922 = array(2); spread(t159922, get(self, NM(2985), SITE(99344))); spread(t159922, red_68655); Value{t159922}; }); set(self, NM(2985), t159923, SITE(99345)); t159923; });
}
}
bool pass2_68647 = false;
for (Walk t159924(l_68645); t159924.next();) { Value o_68656 = t159924.now();
if (((((less(get(o_68656, NM(370), SITE(99346)), Value(0.0), 1) && !truthy(get(o_68656, NM(780), SITE(99347)))) && ({ Value t159925 = get(o_68656, NM(103), SITE(99348)); less(t159925, Value((num(s2_68630) - 8.0)), 1); })) && less(v_68631, add(get(o_68656, NM(296), SITE(99349)), Value(0.5)), 1)) && (({ double t159926 = (num(get(o_68656, NM(103), SITE(99350))) - num(s2_68630)); (t159926 / (num(v_68631) - num(get(o_68656, NM(296), SITE(99351))))); }) < 9.0))) {
(void)(pass2_68647 = true);
}
}
Value cross6_68648 = ({ const Value t159929 = ({ const Value t159927 = w_68639; ({ const Value t159928[] = {s2_68630}; invoke(t159927, NM(497), SITE(99352), t159928, uint32_t(1)); }); }); set(self, NM(732), t159929, SITE(99353)); t159929; }); Value N1_68649 = ({ const Value t159931 = ({ const Value t159930[] = {cross6_68648, Value(1.0)}; call(G.lanesOf_300, undefined, t159930, uint32_t(2)); }); set(self, NM(1509), t159931, SITE(99354)); t159931; }); bool multi_68650 = (Jmin(num(N1_68649), num(get(({ const Value t159932 = W9_68640; ({ const Value t159933[] = {add(add(s2_68630, Value(60.0)), Value((Jmax(0.0, num(v_68631)) * 4.0)))}; invoke(t159932, NM(81), SITE(99355), t159933, uint32_t(1)); }); }), NM(126), SITE(99356)))) > 1.0); Value near15_68651 = ({ const bool t159934 = (!truthy(get(get(self, NM(1512), SITE(99357)), NM(220), SITE(99358))) && ((less(get(self, NM(143), SITE(99359)), Value(0.05), 1) && less(N1_68649, Value(2.0), 0)) || (pass2_68647 && less(N1_68649, Value(2.0), 0)))); t159934 ? Value(t159934) : get(get(self, NM(845), SITE(99360)), NM(2973), SITE(99361)); });
(void)({ moto2_68633; undefined; });
if (less(flow2_68634, Value(0.0), 1)) {
{
double lone3_68657 = ((((less(({ const Value t159935 = get(st6_68637, NM(87), SITE(99362)); !t159935.none() ? t159935 : Value(1.0); }), Value(1.0), 1) && less(v_68631, Value(3.0), 1)) && !truthy(get(st6_68637, NM(442), SITE(99363)))) && !truthy(({ const Value t159936 = l_68645; ({ const Value t159937[] = {Value(function(w10714, "", 1, {s2_68630}, 2))}; invoke(t159936, NM(73), SITE(99364), t159937, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t159940 = ({ const Value t159938 = self; invoke(t159938, NM(1383), SITE(99365), nullptr, uint32_t(0)); }); less(t159940, Value(((({ double t159939 = (num(flow2_68634) / num(u0_68641)); (t159939 * Jmax(4.0, num(add(u0_68641, v_68631)))); }) * num(dt_68629)) * lone3_68657)), 0); }) && !truthy(near15_68651)) && !truthy(get(get(self, NM(845), SITE(99366)), NM(2584), SITE(99367))))) {
(void)({ const Value t159941 = self; ({ const Value t159942[] = {add(s2_68630, R6_68635), Value((-1.0)), ({ const Value t159943 = w_68639; ({ const Value t159944[] = {add(s2_68630, R6_68635), Value(0.0)}; invoke(t159943, NM(81), SITE(99368), t159944, uint32_t(2)); }); }), Value(0.0), get(st6_68637, NM(1510), SITE(99369))}; invoke(t159941, NM(307), SITE(99370), t159942, uint32_t(5)); }); });
}
if (({ Value t159946 = ({ const Value t159945 = self; invoke(t159945, NM(1383), SITE(99371), nullptr, uint32_t(0)); }); less(t159946, Value((((num(flow2_68634) / num(u0_68641)) * 45.0) * num(dt_68629))), 0); })) {
{
Value who3_68659 = ({ const Value t159947 = self; ({ const Value t159948[] = {here3_68632}; invoke(t159947, NM(1128), SITE(99372), t159948, uint32_t(1)); }); }); Value was_68660 = lengthOf(l_68645, SITE(99373)); bool ahead3_68661 = (less(v_68631, Value(1.0), 1) && less(({ const Value t159949 = self; invoke(t159949, NM(1383), SITE(99374), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at19_68662 = (ahead3_68661 ? add(s2_68630, R6_68635) : Value(((num(s2_68630) - num(back6_68636)) + 20.0))); Value p_68663 = (ahead3_68661 ? ({ const Value t159950 = w_68639; ({ const Value t159951[] = {at19_68662, Value(0.0)}; invoke(t159950, NM(81), SITE(99375), t159951, uint32_t(2)); }); }) : here3_68632);
if ((!ahead3_68661 || !truthy(lengthOf(({ const Value t159952 = w_68639; ({ const Value t159953[] = {Value((num(at19_68662) - 200.0)), add(at19_68662, Value(200.0)), TX(54)}; invoke(t159952, NM(100), SITE(99376), t159953, uint32_t(3)); }); }), SITE(99377))))) {
{
Value o_68664 = ({ const Value t159954 = self; ({ const Value t159955[] = {at19_68662, Value(1.0), p_68663, Value(0.0), get(st6_68637, NM(1510), SITE(99378)), who3_68659}; invoke(t159954, NM(307), SITE(99379), t159955, uint32_t(6)); }); });
if (truthy(o_68664)) {
{
double d_68665 = (num(get(o_68664, NM(296), SITE(99380))) - num(v_68631)); double soft9_68666 = ((d_68665 < 0.0) ? (truthy(get(get(self, NM(845), SITE(99381)), NM(2972), SITE(99382))) ? 0.0 : (14.0 * (1.0 - std::exp((d_68665 / 14.0))))) : Jmin(45.0, d_68665));
if (truthy(({ const bool t159962 = (!(ahead3_68661 == (d_68665 < 0.0)) || ({ Value t159959 = ({ const Value t159956 = self; invoke(t159956, NM(1383), SITE(99383), nullptr, uint32_t(0)); }); less(t159959, Value(({ double t159958 = ({ double t159957 = ((soft9_68666 / 45.0) * num(u0_68641)); (t159957 / Jmax(3.0, num(get(o_68664, NM(296), SITE(99384))))); }); (t159958 * (less(v_68631, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t159962 ? Value(t159962) : ({ const Value t159960 = get(self, NM(817), SITE(99385)); ({ const Value t159961[] = {Value(ahead3_68661)}; invoke(t159960, NM(1075), SITE(99386), t159961, uint32_t(1)); }); }); }))) {
(void)({ const Value t159963 = was_68660; set(l_68645, NM(82), t159963, SITE(99387)); t159963; });
} else {
if ((d_68665 > 14.0)) {
{
(void)({ const Value t159964 = was_68660; set(l_68645, NM(82), t159964, SITE(99388)); t159964; });
(void)({ const double t159965 = (num(s2_68630) - (40.0 + (d_68665 * 9.0))); set(o_68664, NM(103), Value(t159965), SITE(99389)); t159965; });
(void)({ const double t159966 = (90.0 + (d_68665 * 9.0)); set(o_68664, NM(57), Value(t159966), SITE(99390)); t159966; });
if (truthy(({ const Value t159967 = self; ({ const Value t159968[] = {o_68664}; invoke(t159967, NM(3006), SITE(99391), t159968, uint32_t(1)); }); }))) {
(void)({ const Value t159969 = l_68645; ({ const Value t159970[] = {o_68664}; invoke(t159969, NM(2), SITE(99392), t159970, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
}
}
}
if (!truthy(calm2_68638)) {
(void)({ const Value t159971 = get(self, NM(845), SITE(99393)); ({ const Value t159972[] = {dt_68629, s2_68630, v_68631, here3_68632, st6_68637}; invoke(t159971, NM(681), SITE(99394), t159972, uint32_t(5)); }); });
}
(void)({ const Value t159975 = ({ const Value t159973 = l_68645; ({ const Value t159974[] = {Value(function(w10715, "", 1, {}, 2))}; invoke(t159973, NM(70), SITE(99395), t159974, uint32_t(1)); }); }); set(self, NM(3065), t159975, SITE(99396)); t159975; });
(void)({ const Value t159976 = get(self, NM(3015), SITE(99397)); ({ const Value t159977[] = {dt_68629, v_68631, get(st6_68637, NM(442), SITE(99398))}; invoke(t159976, NM(386), SITE(99399), t159977, uint32_t(3)); }); });
{ double i_68668 = (num(lengthOf(l_68645, SITE(99400))) - 1.0);
for (; (i_68668 >= 0.0); (i_68668 = (i_68668 - 1.0))) {
{
Value o_68669 = element(l_68645, i_68668); double d_68670 = (num(get(o_68669, NM(103), SITE(99401))) - num(s2_68630));
if (truthy(get(o_68669, NM(780), SITE(99402)))) {
{
if ((std::fabs(d_68670) > 1100.0)) {
(void)({ const Value t159979 = l_68645; ({ const Value t159980[] = {Value(i_68668), Value(1.0)}; invoke(t159979, NM(526), SITE(99403), t159980, uint32_t(2)); }); });
}
continue;
}
}
if (((d_68670 > ({ Value t159982 = add(R6_68635, Value(60.0)); Jmax(num(t159982), num(({ const Value t159981 = get(o_68669, NM(57), SITE(99404)); truthy(t159981) ? t159981 : Value(0.0); }))); })) || (d_68670 < (-Jmax(num(back6_68636), num(({ const Value t159983 = get(o_68669, NM(57), SITE(99405)); truthy(t159983) ? t159983 : Value(0.0); }))))))) {
{
(void)({ const Value t159984 = l_68645; ({ const Value t159985[] = {Value(i_68668), Value(1.0)}; invoke(t159984, NM(526), SITE(99406), t159985, uint32_t(2)); }); });
(void)({ const Value t159986 = get(self, NM(1135), SITE(99407)); ({ const Value t159987[] = {o_68669}; invoke(t159986, NM(2), SITE(99408), t159987, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1135), SITE(99409)), SITE(99410)), Value(12.0), 1)) {
(void)({ const Value t159988 = get(self, NM(1135), SITE(99411)); invoke(t159988, NM(224), SITE(99412), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_68638)) {
(void)({ const Value t159989 = get(self, NM(817), SITE(99413)); ({ const Value t159990[] = {o_68669}; invoke(t159989, NM(400), SITE(99414), t159990, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_68669, NM(2211), SITE(99415))) && (std::fabs(d_68670) < G.MET_1685))) {
(void)({ const bool t159991 = true; set(o_68669, NM(2211), Value(t159991), SITE(99416)); t159991; });
}
Value p_68671 = ({ const Value t159992 = W9_68640; ({ const Value t159993[] = {get(o_68669, NM(103), SITE(99417))}; invoke(t159992, NM(81), SITE(99418), t159993, uint32_t(1)); }); }); Value q2_68672 = ({ const Value t159994 = w_68639; ({ const Value t159995[] = {get(o_68669, NM(103), SITE(99419))}; invoke(t159994, NM(497), SITE(99420), t159995, uint32_t(1)); }); }); double dm_68673 = ({ Value t159996 = get(get(o_68669, NM(806), SITE(99421)), NM(302), SITE(99422)); (num(t159996) - num(get(q2_68672, NM(302), SITE(99423)))); }); Value N8_68674 = ({ const Value t159997[] = {q2_68672, get(o_68669, NM(370), SITE(99424))}; call(G.lanesOf_300, undefined, t159997, uint32_t(2)); }); bool m3_68675 = less(N8_68674, Value(1.0), 1);
if (truthy(({ const double t159998 = dm_68673; !truthy(t159998) ? Value(t159998) : Value(less(get(o_68669, NM(370), SITE(99425)), Value(0.0), 0)); }))) {
{
(void)({ const Value t159999 = o_68669; const Value t160001 = get(t159999, NM(81), SITE(99426)); const Value t160002 = add(t160001, Value(dm_68673)); set(t159999, NM(81), t160002, SITE(99427)); t160002; });
if (truthy(({ const Value t160004 = ({ const Value t160003 = get(o_68669, NM(776), SITE(99428)); !truthy(t160003) ? t160003 : Value(!truthy(get(o_68669, NM(2994), SITE(99429)))); }); !truthy(t160004) ? t160004 : Value(less(get(o_68669, NM(81), SITE(99430)), Value((-1.0)), 1)); }))) {
(void)({ const double t160005 = Jmax((-1.0), (num(get(o_68669, NM(81), SITE(99431))) - dm_68673)); set(o_68669, NM(81), Value(t160005), SITE(99432)); t160005; });
}
if (({ Value t160006 = get(o_68669, NM(428), SITE(99433)); !equal(t160006, ({ 0.0; undefined; })); })) {
(void)({ const Value t160007 = o_68669; const Value t160009 = get(t160007, NM(428), SITE(99434)); const Value t160010 = add(t160009, Value(dm_68673)); set(t160007, NM(428), t160010, SITE(99435)); t160010; });
}
}
}
(void)({ const Value t160011 = q2_68672; set(o_68669, NM(806), t160011, SITE(99436)); t160011; });
(void)({ const Value t160012 = o_68669; const Value t160014 = get(t160012, NM(1236), SITE(99437)); const Value t160015 = add(t160014, dt_68629); set(t160012, NM(1236), t160015, SITE(99438)); t160015; });
(void)({ const Value t160016 = o_68669; const Value t160018 = get(t160016, NM(2517), SITE(99439)); const Value t160019 = add(t160018, dt_68629); set(t160016, NM(2517), t160019, SITE(99440)); t160019; });
if ((({ const Value t160020 = o_68669; const Value t160022 = get(t160020, NM(1307), SITE(99441)); const double t160023 = (num(t160022) - num(dt_68629)); set(t160020, NM(1307), Value(t160023), SITE(99442)); t160023; }) <= 0.0)) {
{
(void)({ const Value t160024 = o_68669; const Value t160026 = get(t160024, NM(1307), SITE(99443)); const Value t160027 = add(t160026, Value(0.3)); set(t160024, NM(1307), t160027, SITE(99444)); t160027; });
(void)({ const Value t160030 = ({ const Value t160028 = self; ({ const Value t160029[] = {o_68669, p_68671}; invoke(t160028, NM(1513), SITE(99445), t160029, uint32_t(2)); }); }); set(o_68669, NM(2526), t160030, SITE(99446)); t160030; });
if (truthy(({ const Value t160036 = ({ const Value t160035 = ({ const Value t160034 = ({ const Value t160033 = ({ const Value t160032 = ({ const bool t160031 = less(get(o_68669, NM(1236), SITE(99447)), Value(0.2), 0); !t160031 ? Value(t160031) : get(p_68671, NM(733), SITE(99448)); }); !truthy(t160032) ? t160032 : Value(less(get(o_68669, NM(370), SITE(99449)), Value(0.0), 1)); }); !truthy(t160033) ? t160033 : Value(less(get(o_68669, NM(103), SITE(99450)), s2_68630, 0)); }); !truthy(t160034) ? t160034 : Value(!truthy(get(o_68669, NM(845), SITE(99451)))); }); !truthy(t160035) ? t160035 : Value(!truthy(get(o_68669, NM(822), SITE(99452)))); }); !truthy(t160036) ? t160036 : Value(!truthy(get(o_68669, NM(2957), SITE(99453)))); }))) {
(void)({ const double t160038 = ({ Value t160037 = get(o_68669, NM(296), SITE(99454)); Jmin(num(t160037), num(get(o_68669, NM(2526), SITE(99455)))); }); set(o_68669, NM(296), Value(t160038), SITE(99456)); t160038; });
}
(void)({ const double t160039 = G.FAR2_1758; set(o_68669, NM(2981), Value(t160039), SITE(99457)); t160039; });
Value b_68706 = get(o_68669, NM(840), SITE(99458)); double far8_68707 = (({ double t160042 = ({ double t160041 = ({ Value t160040 = get(o_68669, NM(296), SITE(99459)); (num(t160040) * num(get(o_68669, NM(296), SITE(99460)))); }); (t160041 / (2.0 * num(b_68706))); }); (t160042 + (num(get(o_68669, NM(296), SITE(99461))) * 2.0)); }) + 40.0); double n3_68708 = Jmin(90.0, std::ceil((far8_68707 / G.STEP_1638)));
Value best2_68709 = add(get(o_68669, NM(296), SITE(99462)), Value(9.0));
{ double k_68710 = 1.0;
for (; (k_68710 <= n3_68708); (k_68710 = (k_68710 + 1.0))) {
{
Value q3_68711 = ({ const Value t160044 = W9_68640; ({ const Value t160045[] = {Value(({ Value t160048 = add(({ Value t160047 = get(p_68671, NM(152), SITE(99463)); add(t160047, Value(({ double t160046 = k_68710; (t160046 * num(get(o_68669, NM(370), SITE(99464)))); }))); }), Value(0.5)); (num(t160048) * G.STEP_1638); }))}; invoke(t160044, NM(81), SITE(99465), t160045, uint32_t(1)); }); }); Value x_68712 = ({ const Value t160049 = self; ({ const Value t160050[] = {o_68669, q3_68711}; invoke(t160049, NM(1513), SITE(99466), t160050, uint32_t(2)); }); });
if (less(x_68712, Value((num(get(o_68669, NM(2526), SITE(99467))) - 0.2)), 0)) {
{
double dist_68713 = Jmax(0.0, (({ double t160056 = ({ double t160051 = (k_68710 - 0.5); (t160051 * G.STEP_1638); }); (t160056 - ({ double t160055 = ({ Value t160052 = get(o_68669, NM(103), SITE(99468)); (num(t160052) * num(get(o_68669, NM(370), SITE(99469)))); }); (t160055 - ({ double t160054 = ({ Value t160053 = add(get(p_68671, NM(152), SITE(99470)), Value(0.5)); (num(t160053) * G.STEP_1638); }); (t160054 * num(get(o_68669, NM(370), SITE(99471)))); })); })); }) - 14.0)); double va_68714 = std::sqrt(({ double t160057 = (num(x_68712) * num(x_68712)); (t160057 + ((2.0 * num(b_68706)) * dist_68713)); }));
if (less(Value(va_68714), best2_68709, 0)) {
{
(void)(best2_68709 = Value(va_68714));
(void)({ const Value t160058 = x_68712; set(o_68669, NM(2981), t160058, SITE(99472)); t160058; });
(void)({ const Value t160060 = ({ Value t160059 = get(o_68669, NM(103), SITE(99473)); add(t160059, Value((num(get(o_68669, NM(370), SITE(99474))) * dist_68713))); }); set(o_68669, NM(2982), t160060, SITE(99475)); t160060; });
}
}
}
}
}
} }
{
Value E2_68715 = N8_68674;
if (m3_68675) {
for (Walk t160061(listed({Value(60.0), Value((150.0 + (num(get(o_68669, NM(296), SITE(99476))) * 2.0))), Value((170.0 + (num(get(o_68669, NM(296), SITE(99477))) * 7.0)))})); t160061.next();) { Value a3_68716 = t160061.now();
{
Value c2_68717 = ({ const Value t160062 = W9_68640; ({ const Value t160063[] = {({ Value t160064 = get(o_68669, NM(103), SITE(99478)); add(t160064, Value((num(get(o_68669, NM(370), SITE(99479))) * num(a3_68716)))); })}; invoke(t160062, NM(81), SITE(99480), t160063, uint32_t(1)); }); });
(void)(E2_68715 = Value(({ Value t160065 = E2_68715; Jmin(num(t160065), num((less(get(o_68669, NM(370), SITE(99483)), Value(0.0), 1) ? get(c2_68717, NM(126), SITE(99481)) : get(c2_68717, NM(2017), SITE(99482))))); })));
}
}
}
(void)({ const double t160066 = (num(E2_68715) - 1.0); set(o_68669, NM(1286), Value(t160066), SITE(99484)); t160066; });
(void)({ const bool t160067 = less(E2_68715, N8_68674, 0); set(o_68669, NM(225), Value(t160067), SITE(99485)); t160067; });
}
}
}
if (equal(get(o_68669, NM(152), SITE(99486)), TX(2164))) {
(void)({ const double t160071 = ({ Value t160070 = get(o_68669, NM(296), SITE(99487)); Jmin(num(t160070), num(({ const Value t160068[] = {Value((8.5 - ({ double t160069 = (45.0 * num(get(p_68671, NM(674), SITE(99488)))); (t160069 * num(get(o_68669, NM(370), SITE(99489)))); }))), Value(2.6), get(o_68669, NM(13), SITE(99490))}; call(G.clamp4_264, undefined, t160068, uint32_t(3)); }))); }); set(o_68669, NM(296), Value(t160071), SITE(99491)); t160071; });
}
Value want2_68676 = get(o_68669, NM(2526), SITE(99492));
Value A3_68677 = ({ const Value t160072 = self; ({ const Value t160073[] = {o_68669, get(o_68669, NM(81), SITE(99493)), G.F1_1765}; invoke(t160072, NM(256), SITE(99494), t160073, uint32_t(3)); }); });
Value lead_68678 = get(A3_68677, NM(149), SITE(99495)); Value lv_68679 = get(A3_68677, NM(3069), SITE(99496)); Value whoLead_68680 = get(A3_68677, NM(425), SITE(99497));
if (less(get(o_68669, NM(370), SITE(99498)), Value(0.0), 1)) {
(void)({ const Value t160074 = get(self, NM(3015), SITE(99499)); ({ const Value t160075[] = {o_68669, dt_68629, A3_68677, Value((({ double t160076 = (num(s2_68630) - num(get(o_68669, NM(103), SITE(99500)))); (t160076 - (num(get(o_68669, NM(85), SITE(99501))) / 2.0)); }) - me_68644)), get(o_68669, NM(2526), SITE(99502)), N8_68674}; invoke(t160074, NM(681), SITE(99503), t160075, uint32_t(6)); }); });
}
if ((std::fabs(({ Value t160077 = get(o_68669, NM(428), SITE(99504)); (num(t160077) - num(get(o_68669, NM(81), SITE(99505)))); })) > 0.3)) {
{
Value B14_68718 = ({ const Value t160078 = self; ({ const Value t160079[] = {o_68669, get(o_68669, NM(428), SITE(99506)), G.F25_1766}; invoke(t160078, NM(256), SITE(99507), t160079, uint32_t(3)); }); });
if ((({ Value t160080 = get(B14_68718, NM(149), SITE(99508)); less(t160080, lead_68678, 0); }) && !((((m3_68675 && ({ Value t160081 = get(o_68669, NM(428), SITE(99509)); less(t160081, Value((num(get(o_68669, NM(81), SITE(99510))) - 0.45)), 0); })) && less(get(A3_68677, NM(158), SITE(99511)), Value(70.0), 0)) && ({ Value t160082 = get(A3_68677, NM(3075), SITE(99512)); less(t160082, add(get(o_68669, NM(296), SITE(99513)), Value(1.0)), 1); })) && ({ Value t160084 = get(B14_68718, NM(149), SITE(99514)); less(t160084, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t160083 = get(o_68669, NM(296), SITE(99515)); (num(t160083) - num(get(B14_68718, NM(3069), SITE(99516)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_68678 = get(B14_68718, NM(149), SITE(99517)));
(void)(lv_68679 = get(B14_68718, NM(3069), SITE(99518)));
(void)(whoLead_68680 = get(B14_68718, NM(425), SITE(99519)));
}
}
}
}
if (truthy(get(o_68669, NM(225), SITE(99520)))) {
{
Value B14_68719 = ({ const Value t160085 = self; ({ const Value t160086[] = {o_68669, ({ const Value t160087 = self; ({ const Value t160088[] = {o_68669, Value((({ Value t160090 = get(o_68669, NM(776), SITE(99523)); less(t160090, get(o_68669, NM(1286), SITE(99524)), 1); }) ? (num(get(o_68669, NM(776), SITE(99521))) - 1.0) : ({ double t160089 = (num(N8_68674) - 1.0); Jmin(t160089, num(add(get(o_68669, NM(776), SITE(99522)), Value(1.0)))); }))), q2_68672}; invoke(t160087, NM(715), SITE(99525), t160088, uint32_t(3)); }); }), G.F25_1766}; invoke(t160085, NM(256), SITE(99526), t160086, uint32_t(3)); }); });
if (({ Value t160091 = get(B14_68719, NM(149), SITE(99527)); less(t160091, lead_68678, 0); })) {
{
(void)(lead_68678 = Value(Jmax(1.0, num(get(B14_68719, NM(149), SITE(99528))))));
(void)(lv_68679 = get(B14_68719, NM(3069), SITE(99529)));
}
}
}
}
bool odd3_68681 = (!truthy(get(st6_68637, NM(442), SITE(99530))) && (less(v_68631, Value((-0.3)), 0) || (less(v_68631, Value(0.4), 0) && inLane2_68646))); double gap3_68682 = (({ double t160092 = (num(s2_68630) - num(get(o_68669, NM(103), SITE(99531)))); (t160092 - (num(get(o_68669, NM(85), SITE(99532))) / 2.0)); }) - me_68644);
if ((((odd3_68681 && less(get(o_68669, NM(370), SITE(99533)), Value(0.0), 1)) && (gap3_68682 > ((-num(get(o_68669, NM(85), SITE(99534)))) - 6.0))) && (gap3_68682 < (95.0 - (Jmin(0.0, num(v_68631)) * 4.0))))) {
(void)(want2_68676 = Value(Jmin(num(want2_68676), (7.0 + (Jmax(0.0, (gap3_68682 + (Jmin(0.0, num(v_68631)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_68642 && !truthy(get(here3_68632, NM(487), SITE(99535)))) && less(get(o_68669, NM(370), SITE(99536)), Value(0.0), 1)) && (gap3_68682 > (-num(get(o_68669, NM(85), SITE(99537)))))) && (gap3_68682 < (m3_68675 ? 80.0 : 130.0))) && !truthy(get(o_68669, NM(822), SITE(99538)))) && !truthy(({ const bool t160094 = m3_68675; !t160094 ? Value(t160094) : ({ const Value t160093 = get(o_68669, NM(776), SITE(99539)); truthy(t160093) ? t160093 : Value(less(get(o_68669, NM(81), SITE(99540)), Value(0.3), 1)); }); })))) {
(void)(want2_68676 = Value((num(want2_68676) * 0.8)));
}
}
if ((((((idler_68642 && !truthy(calm2_68638)) && ((gap3_68682 * num(get(o_68669, NM(370), SITE(99541)))) > 0.0)) && ({ Value t160095 = get(o_68669, NM(2953), SITE(99542)); equal(t160095, ({ 0.0; undefined; })); })) && !truthy(get(o_68669, NM(822), SITE(99543)))) && less(Value(std::fabs(d_68670)), ({ const Value t160097 = o_68669; Value t160096 = get(t160097, NM(3092), SITE(99544)); if (!truthy(t160096)) { t160096 = Value(({ double t160100 = Jmax(9.0, ({ Value t160099 = get(o_68669, NM(296), SITE(99546)); (num(t160099) * (0.45 + (1.5 * num(({ const Value t160098 = self; invoke(t160098, NM(1383), SITE(99547), nullptr, uint32_t(0)); }))))); })); (t160100 + (num(get(o_68669, NM(85), SITE(99548))) / 2.0)); })); set(t160097, NM(3092), t160096, SITE(99545)); } t160096; }), 0))) {
(void)({ const Value t160101 = get(self, NM(1446), SITE(99549)); ({ const Value t160102[] = {o_68669, Value(odd3_68681), Value(less(v_68631, Value((-0.3)), 0)), get(here3_68632, NM(487), SITE(99550))}; invoke(t160101, NM(2953), SITE(99551), t160102, uint32_t(4)); }); });
}
if (((((((odd3_68681 && less(get(o_68669, NM(370), SITE(99552)), Value(0.0), 1)) && less(get(o_68669, NM(296), SITE(99553)), Value(0.6), 0)) && (gap3_68682 > (-1.0))) && (gap3_68682 < 12.0)) && ({ Value t160103 = get(o_68669, NM(2953), SITE(99554)); !equal(t160103, ({ 0.0; undefined; })); })) && (({ const double t160108 = (num(({ const Value t160107 = get(o_68669, NM(1069), SITE(99555)); !t160107.none() ? t160107 : Value((truthy(({ const Value t160106 = get(self, NM(393), SITE(99558)); truthy(t160106) ? t160106 : get(self, NM(2360), SITE(99559)); })) ? (3.0 + (8.0 * num(({ const Value t160104 = self; invoke(t160104, NM(1383), SITE(99556), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t160105 = self; invoke(t160105, NM(1383), SITE(99557), nullptr, uint32_t(0)); })))))); })) - num(dt_68629)); set(o_68669, NM(1069), Value(t160108), SITE(99560)); t160108; }) < 0.0))) {
{
(void)({ const Value t160109 = ({ 0.0; undefined; }); set(o_68669, NM(1069), t160109, SITE(99561)); t160109; });
(void)({ const Value t160110 = ({ 0.0; undefined; }); set(o_68669, NM(2953), t160110, SITE(99562)); t160110; });
}
}
if ((((((((equal(whoLead_68680, self) && inLane2_68646) && less(get(self, NM(143), SITE(99563)), Value(0.7), 1)) && less(v_68631, Value(20.0), 1)) && ({ Value t160111 = want2_68676; less(t160111, add(v_68631, Value(3.0)), 1); })) && less(lead_68678, Value(45.0), 0)) && !truthy(get(o_68669, NM(822), SITE(99564)))) && !truthy(get(o_68669, NM(834), SITE(99565))))) {
{
(void)({ const Value t160113 = add(({ const Value t160112 = get(o_68669, NM(1567), SITE(99566)); truthy(t160112) ? t160112 : Value(0.0); }), dt_68629); set(o_68669, NM(1567), t160113, SITE(99567)); t160113; });
if ((less(get(o_68669, NM(1567), SITE(99568)), Value(5.0), 1) && !less(get(o_68669, NM(2178), SITE(99569)), Value(1.0), 1))) {
{
(void)({ const Value t160115 = add(({ const Value t160114 = get(o_68669, NM(2178), SITE(99570)); truthy(t160114) ? t160114 : Value(0.0); }), Value(1.0)); set(o_68669, NM(2178), t160115, SITE(99571)); t160115; });
(void)({ const double t160116 = (-22.0); set(o_68669, NM(1567), Value(t160116), SITE(99572)); t160116; });
(void)({ const double t160117 = 0.42; set(o_68669, NM(66), Value(t160117), SITE(99573)); t160117; });
}
}
}
} else {
if (less(get(o_68669, NM(1567), SITE(99574)), Value(0.0), 1)) {
(void)({ const double t160118 = 0.0; set(o_68669, NM(1567), Value(t160118), SITE(99575)); t160118; });
}
}
if (truthy(get(o_68669, NM(999), SITE(99576)))) {
{
if (((less(get(o_68669, NM(3062), SITE(99577)), Value(0.1), 1) && ({ Value t160120 = get(o_68669, NM(103), SITE(99578)); less(t160120, add(({ Value t160119 = add(s2_68630, Value(me_68644)); add(t160119, Value((num(get(o_68669, NM(85), SITE(99579))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(1512), SITE(99580)), NM(3018), SITE(99581))))) {
{
(void)({ const double t160121 = 0.56; set(o_68669, NM(2207), Value(t160121), SITE(99582)); t160121; });
(void)({ const double t160122 = 0.2; set(o_68669, NM(2984), Value(t160122), SITE(99583)); t160122; });
(void)({ const bool t160123 = false; set(o_68669, NM(1224), Value(t160123), SITE(99584)); t160123; });
}
} else {
(void)({ const bool t160124 = false; set(o_68669, NM(999), Value(t160124), SITE(99585)); t160124; });
}
}
}
if (less(get(o_68669, NM(3062), SITE(99586)), Value(0.0), 1)) {
{
(void)({ const Value t160125 = o_68669; const Value t160127 = get(t160125, NM(3062), SITE(99587)); const double t160128 = (num(t160127) - num(dt_68629)); set(t160125, NM(3062), Value(t160128), SITE(99588)); t160128; });
if (({ Value t160129 = get(o_68669, NM(103), SITE(99589)); less(t160129, add(s2_68630, Value(14.0)), 0); })) {
{
Value L5_68720 = get(({ const Value t160130 = get(self, NM(474), SITE(99590)); ({ const Value t160131[] = {get(o_68669, NM(103), SITE(99591))}; invoke(t160130, NM(81), SITE(99592), t160131, uint32_t(1)); }); }), NM(733), SITE(99593));
(void)(want2_68676 = Value(({ Value t160135 = want2_68676; Jmax(num(t160135), ({ Value t160133 = get(o_68669, NM(440), SITE(99594)); Value t160134 = add(v_68631, Value(4.5)); Jmin(Jmin(num(t160133), num(t160134)), (truthy(L5_68720) ? ({ double t160132 = (num(L5_68720) / 3.6); (t160132 * num(element(get(get(self, NM(790), SITE(99595)), NM(159), SITE(99596)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if ((equal(get(o_68669, NM(2986), SITE(99597)), Value(2.0)) && less(v_68631, Value(3.0), 3))) {
(void)(want2_68676 = Value(({ Value t160136 = want2_68676; Jmax(num(t160136), num(get(o_68669, NM(3059), SITE(99598)))); })));
}
if (less(get(o_68669, NM(805), SITE(99599)), Value(0.0), 1)) {
(void)({ const Value t160137 = o_68669; const Value t160139 = get(t160137, NM(805), SITE(99600)); const double t160140 = (num(t160139) - num(dt_68629)); set(t160137, NM(805), Value(t160140), SITE(99601)); t160140; });
}
if (less(get(o_68669, NM(2958), SITE(99602)), Value(0.0), 1)) {
{
(void)({ const Value t160141 = o_68669; const Value t160143 = get(t160141, NM(2958), SITE(99603)); const double t160144 = (num(t160143) - num(dt_68629)); set(t160141, NM(2958), Value(t160144), SITE(99604)); t160144; });
if ((!m3_68675 || equal(get(o_68669, NM(776), SITE(99605)), Value(0.0)))) {
(void)(want2_68676 = Value((num(want2_68676) * 0.88)));
}
}
}
if (less(get(o_68669, NM(2454), SITE(99606)), Value(0.0), 1)) {
(void)({ const Value t160145 = o_68669; const Value t160147 = get(t160145, NM(2454), SITE(99607)); const double t160148 = (num(t160147) - num(dt_68629)); set(t160145, NM(2454), Value(t160148), SITE(99608)); t160148; });
}
if (({ Value t160149 = get(o_68669, NM(2993), SITE(99609)); !equal(t160149, ({ 0.0; undefined; })); })) {
(void)(want2_68676 = get(o_68669, NM(2993), SITE(99610)));
} else {
if (truthy(get(o_68669, NM(2), SITE(99611)))) {
(void)(want2_68676 = Value(Jmax(1.0, ({ Value t160152 = (truthy(get(p_68671, NM(733), SITE(99618))) ? Value(({ Value t160151 = want2_68676; Jmax(num(t160151), ({ double t160150 = (num(get(p_68671, NM(733), SITE(99612))) / 3.6); (t160150 * num(element((truthy(get(o_68669, NM(834), SITE(99617))) ? get(get(self, NM(790), SITE(99613)), NM(834), SITE(99614)) : get(get(self, NM(790), SITE(99615)), NM(159), SITE(99616))), 2.0))); })); })) : add(want2_68676, Value(6.0))); Value t160153 = get(o_68669, NM(440), SITE(99619)); Jmin(Jmin(num(t160152), num(t160153)), num(add(v_68631, get(o_68669, NM(2), SITE(99620))))); }))));
}
}
{
Value c2_68721 = get(get(self, NM(845), SITE(99621)), NM(2971), SITE(99622)); Value i2_68722 = (truthy(c2_68721) ? ({ const Value t160154 = get(c2_68721, NM(117), SITE(99623)); ({ const Value t160155[] = {o_68669}; invoke(t160154, NM(229), SITE(99624), t160155, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_68722, Value(0.0), 1)) {
{
Value q3_68723 = ({ Value t160156 = get(c2_68721, NM(117), SITE(99625)); element(t160156, (num(i2_68722) - 1.0)); }); double g_68724 = ({ double t160160 = ({ double t160158 = ({ Value t160157 = get(q3_68723, NM(103), SITE(99626)); (num(t160157) - num(get(o_68669, NM(103), SITE(99627)))); }); (t160158 * num(get(o_68669, NM(370), SITE(99628)))); }); (t160160 - (num(({ Value t160159 = get(q3_68723, NM(85), SITE(99629)); add(t160159, get(o_68669, NM(85), SITE(99630))); })) / 2.0)); });
(void)(want2_68676 = Value(({ Value t160161 = want2_68676; Jmin(num(t160161), Jmax(0.0, num(add(get(q3_68723, NM(296), SITE(99631)), Value(((g_68724 - 9.0) * 0.5)))))); })));
}
}
}
double full_68683 = ({ Value t160165 = ({ const Value t160162[] = {o_68669}; call(G.drive_1637, undefined, t160162, uint32_t(1)); }); (num(t160165) - ({ double t160164 = ({ double t160163 = G.G6_1757; (t160163 * num(get(p_68671, NM(674), SITE(99632)))); }); (t160164 * num(get(o_68669, NM(370), SITE(99633)))); })); }); Value soft9_68684 = (truthy(get(o_68669, NM(2977), SITE(99635))) ? Value(0.95) : get(o_68669, NM(839), SITE(99634)));
Value a2_68685 = Value((({ Value t160172 = get(o_68669, NM(296), SITE(99641)); less(t160172, want2_68676, 0); }) ? ({ double t160169 = ({ Value t160168 = ({ const Value t160166 = get(o_68669, NM(2977), SITE(99636)); truthy(t160166) ? t160166 : get(o_68669, NM(838), SITE(99637)); }); (num(t160168) * (1.0 - Jpow(({ Value t160167 = get(o_68669, NM(296), SITE(99638)); (num(t160167) / Jmax(2.0, num(want2_68676))); }), 4.0))); }); Jmin(t160169, ((full_68683 > 0.0) ? (num(soft9_68684) * full_68683) : full_68683)); }) : (-({ double t160171 = (num(get(o_68669, NM(840), SITE(99639))) * 1.6); Jmin(t160171, (({ Value t160170 = get(o_68669, NM(296), SITE(99640)); (num(t160170) - num(want2_68676)); }) * 0.9)); }))));
if ((({ Value t160173 = get(o_68669, NM(296), SITE(99642)); less(t160173, want2_68676, 3); }) && less(Value(full_68683), a2_68685, 0))) {
(void)(a2_68685 = Value(full_68683));
}
if (({ Value t160174 = get(o_68669, NM(2981), SITE(99643)); less(t160174, Value(G.FAR2_1758), 0); })) {
{
double x_68725 = ({ double t160176 = ({ Value t160175 = get(o_68669, NM(2982), SITE(99644)); (num(t160175) - num(get(o_68669, NM(103), SITE(99645)))); }); (t160176 * num(get(o_68669, NM(370), SITE(99646)))); }); double va_68726 = std::sqrt(({ double t160178 = ({ Value t160177 = get(o_68669, NM(2981), SITE(99647)); (num(t160177) * num(get(o_68669, NM(2981), SITE(99648)))); }); (t160178 + ((2.0 * num(get(o_68669, NM(840), SITE(99649)))) * Jmax(0.0, x_68725))); }));
if (less(Value(va_68726), add(want2_68676, Value(4.0)), 0)) {
(void)(a2_68685 = Value(({ Value t160181 = a2_68685; Jmin(num(t160181), num(({ const Value t160179[] = {Value(({ double t160180 = ((x_68725 > 0.0) ? (-num(get(o_68669, NM(840), SITE(99650)))) : 0.0); (t160180 + ((va_68726 - num(get(o_68669, NM(296), SITE(99651)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_264, undefined, t160179, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t160182 = false; set(o_68669, NM(1570), Value(t160182), SITE(99652)); t160182; });
double bar4_68686 = 99.0;
for (Walk t160183(get(self, NM(2985), SITE(99653))); t160183.next();) { Value h4_68727 = t160183.now();
if (truthy(({ const Value t160188 = (less(get(o_68669, NM(370), SITE(99656)), Value(0.0), 1) ? get(h4_68727, NM(491), SITE(99654)) : get(h4_68727, NM(1719), SITE(99655))); !truthy(t160188) ? t160188 : Value(!truthy(({ Value t160185; t160185 = ({ const Value t160186 = get(h4_68727, NM(735), SITE(99657)); if (t160186.none()) goto L160184; ({ const Value t160187[] = {o_68669}; invoke(t160186, NM(84), SITE(99658), t160187, uint32_t(1)); }); }); L160184: t160185; }))); }))) {
{
double x_68728 = ({ double t160192 = ({ double t160191 = ({ double t160190 = ({ Value t160189 = get(h4_68727, NM(103), SITE(99659)); (num(t160189) - num(get(o_68669, NM(103), SITE(99660)))); }); (t160190 * num(get(o_68669, NM(370), SITE(99661)))); }); (t160191 - num(get(h4_68727, NM(295), SITE(99662)))); }); (t160192 - (num(get(o_68669, NM(85), SITE(99663))) / 2.0)); });
if (((x_68728 > 1.0) && (x_68728 < 250.0))) {
{
(void)(bar4_68686 = Jmin(bar4_68686, x_68728));
double b_68729 = 1.5; double va_68730 = std::sqrt(((2.0 * b_68729) * Jmax(0.0, (x_68728 - 8.0))));
(void)({ const bool t160193 = true; set(o_68669, NM(1570), Value(t160193), SITE(99664)); t160193; });
if (less(Value(va_68730), add(get(o_68669, NM(296), SITE(99665)), Value(5.0)), 0)) {
(void)(a2_68685 = Value(({ Value t160196 = a2_68685; Jmin(num(t160196), num(({ const Value t160194[] = {Value(({ double t160195 = ((x_68728 > 8.0) ? ((-b_68729) * (less(get(o_68669, NM(296), SITE(99666)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t160195 + ((va_68730 - num(get(o_68669, NM(296), SITE(99667)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160194, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t160197 = get(o_68669, NM(621), SITE(99668)); less(t160197, get(self, NM(502), SITE(99669)), 1); })) {
(void)(a2_68685 = Value(({ Value t160200 = a2_68685; Jmin(num(t160200), (less(get(o_68669, NM(296), SITE(99673)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t160199 = ({ Value t160198 = get(o_68669, NM(296), SITE(99670)); (num(t160198) * num(get(o_68669, NM(296), SITE(99671)))); }); (t160199 / (2.0 * Jmax(0.4, (((std::fabs(d_68670) - me_68644) - (num(get(o_68669, NM(85), SITE(99672))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_68669, NM(2138), SITE(99674)), Value(0.0), 1)) {
{
(void)({ const Value t160201 = o_68669; const Value t160203 = get(t160201, NM(2138), SITE(99675)); const double t160204 = (num(t160203) - num(dt_68629)); set(t160201, NM(2138), Value(t160204), SITE(99676)); t160204; });
(void)(a2_68685 = Value(({ Value t160206 = a2_68685; Jmin(num(t160206), (truthy(({ const Value t160205 = get(o_68669, NM(776), SITE(99677)); !truthy(t160205) ? t160205 : get(o_68669, NM(2994), SITE(99678)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t160207 = get(o_68669, NM(2691), SITE(99679)); !equal(t160207, ({ 0.0; undefined; })); })) {
(void)(a2_68685 = ({ const Value t160208[] = {get(o_68669, NM(2691), SITE(99680)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_68683)))}; call(G.clamp4_264, undefined, t160208, uint32_t(3)); }));
}
double safe2_68687 = ({ Value t160219 = ((equal(get(o_68669, NM(2986), SITE(99683)), Value(1.0)) && equal(whoLead_68680, self)) ? ({ const Value t160209 = get(self, NM(3015), SITE(99681)); ({ const Value t160210[] = {o_68669}; invoke(t160209, NM(673), SITE(99682), t160210, uint32_t(1)); }); }) : Value(0.0)); Jmax(num(t160219), ({ double t160218 = (3.0 + (({ Value t160211 = get(o_68669, NM(296), SITE(99684)); (num(t160211) * num(get(o_68669, NM(359), SITE(99685)))); }) * 0.75)); (t160218 + (({ Value t160217 = get(o_68669, NM(296), SITE(99691)); less(t160217, lv_68679, 1); }) ? ({ double t160214 = ({ Value t160213 = get(o_68669, NM(296), SITE(99686)); (num(t160213) * ({ Value t160212 = get(o_68669, NM(296), SITE(99687)); (num(t160212) - num(lv_68679)); })); }); (t160214 / (truthy(get(o_68669, NM(2977), SITE(99688))) ? 9.0 : 6.0)); }) : (({ Value t160216 = get(o_68669, NM(296), SITE(99689)); (num(t160216) * ({ Value t160215 = get(o_68669, NM(296), SITE(99690)); (num(t160215) - num(lv_68679)); })); }) / 7.0))); })); });
if ((less(lead_68678, Value((safe2_68687 * 2.2)), 0) && (safe2_68687 > 0.0))) {
(void)(a2_68685 = Value(({ Value t160220 = a2_68685; (num(t160220) - (2.2 * Jpow((safe2_68687 / Jmax(1.5, num(lead_68678))), 2.0))); })));
}
if (((((((((((((less(get(o_68669, NM(370), SITE(99692)), Value(0.0), 1) && !truthy(get(o_68669, NM(1570), SITE(99693)))) && inLane2_68646) && less(s2_68630, get(o_68669, NM(103), SITE(99694)), 0)) && !odd3_68681) && (std::fabs(({ Value t160221 = get(self, NM(143), SITE(99695)); (num(t160221) - num(get(o_68669, NM(81), SITE(99696)))); })) < 0.5)) && less(v_68631, add(get(o_68669, NM(296), SITE(99697)), Value(0.2)), 1)) && ((num(v_68631) - num(get(o_68669, NM(296), SITE(99698)))) < 12.0)) && !truthy(get(o_68669, NM(2976), SITE(99699)))) && less(lead_68678, Value((safe2_68687 * 0.9)), 1)) && ({ Value t160222 = get(o_68669, NM(2981), SITE(99700)); less(t160222, Value(G.FAR2_1758), 3); })) && ({ Value t160223 = get(o_68669, NM(296), SITE(99701)); less(t160223, add(get(o_68669, NM(2526), SITE(99702)), Value(3.0)), 0); })) && (!truthy(get(p_68671, NM(733), SITE(99703))) || ({ Value t160226 = get(o_68669, NM(296), SITE(99704)); less(t160226, Value(({ double t160225 = (num(get(p_68671, NM(733), SITE(99705))) / 3.6); (t160225 * num(({ Value t160224 = get(get(self, NM(790), SITE(99706)), NM(159), SITE(99707)); element(t160224, (truthy(get(o_68669, NM(834), SITE(99708))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_68731 = ({ double t160228 = Jpow((num(v_68631) - num(get(o_68669, NM(296), SITE(99709)))), 2.0); (t160228 / (2.0 * Jmax(0.6, (({ double t160227 = ((-gap3_68682) - num(get(o_68669, NM(85), SITE(99710)))); (t160227 - num(get(self, NM(85), SITE(99711)))); }) - 1.0)))); });
if ((b_68731 > 0.8)) {
(void)(a2_68685 = Value(Jmax(num(a2_68685), Jmin(5.0, (b_68731 * 1.3)))));
}
}
}
if (truthy(get(o_68669, NM(1135), SITE(99712)))) {
(void)(a2_68685 = Value(Jmin(num(a2_68685), (-3.0))));
}
(void)(a2_68685 = ({ const Value t160229[] = {a2_68685, Value((truthy(({ const Value t160233 = get(o_68669, NM(225), SITE(99716)); !truthy(t160233) ? t160233 : Value(less(lead_68678, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_68669, NM(834), SITE(99713))) && ({ Value t160230 = get(o_68669, NM(296), SITE(99714)); less(t160230, lv_68679, 1); })) && ({ Value t160232 = lead_68678; less(t160232, Value((4.0 + (Jpow(({ Value t160231 = get(o_68669, NM(296), SITE(99715)); (num(t160231) - num(lv_68679)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_264, undefined, t160229, uint32_t(3)); }));
{
bool free4_68732 = ((((((((less(get(o_68669, NM(296), SITE(99717)), Value(1.6), 0) && less(want2_68676, Value(1.0), 1)) && !truthy(get(o_68669, NM(2986), SITE(99718)))) && !truthy(get(o_68669, NM(1570), SITE(99719)))) && !({ Value t160234 = get(o_68669, NM(621), SITE(99720)); less(t160234, get(self, NM(502), SITE(99721)), 1); })) && less(get(A3_68677, NM(149), SITE(99722)), Value(3.5), 1)) && !truthy(get(o_68669, NM(1135), SITE(99723)))) && ({ Value t160235 = get(o_68669, NM(2691), SITE(99724)); equal(t160235, ({ 0.0; undefined; })); })) && !(less(get(o_68669, NM(2981), SITE(99725)), Value(1.0), 0) && (({ double t160237 = ({ Value t160236 = get(o_68669, NM(2982), SITE(99726)); (num(t160236) - num(get(o_68669, NM(103), SITE(99727)))); }); (t160237 * num(get(o_68669, NM(370), SITE(99728)))); }) < 12.0)));
if ((free4_68732 && less(get(o_68669, NM(296), SITE(99729)), Value(0.3), 0))) {
(void)({ const Value t160239 = add(({ const Value t160238 = get(o_68669, NM(3077), SITE(99730)); truthy(t160238) ? t160238 : Value(0.0); }), dt_68629); set(o_68669, NM(3077), t160239, SITE(99731)); t160239; });
} else {
if (!free4_68732) {
(void)({ const double t160240 = 0.0; set(o_68669, NM(3077), Value(t160240), SITE(99732)); t160240; });
}
}
if (({ Value t160241 = get(o_68669, NM(3077), SITE(99733)); less(t160241, Value(G.PATIENCE_1763), 1); })) {
{
if (less(get(o_68669, NM(296), SITE(99734)), Value(1.5), 1)) {
(void)({ const double t160242 = (G.PATIENCE_1763 - 0.5); set(o_68669, NM(3077), Value(t160242), SITE(99735)); t160242; });
} else {
(void)(a2_68685 = Value(Jmax(num(a2_68685), 0.7)));
}
}
}
(void)(a2_68685 = ({ const Value t160243 = self; ({ const Value t160244[] = {o_68669, A3_68677, a2_68685, Value(gap3_68682), Value(m3_68675), Value((odd3_68681 && less(v_68631, Value((-0.3)), 1)))}; invoke(t160243, NM(3093), SITE(99736), t160244, uint32_t(6)); }); }));
}
if (less(get(o_68669, NM(370), SITE(99737)), Value(0.0), 1)) {
{
if (truthy(({ const Value t160247 = get(o_68669, NM(3066), SITE(99738)); !truthy(t160247) ? t160247 : ({ const Value t160246 = ({ const bool t160245 = less(get(o_68669, NM(81), SITE(99739)), Value(0.12), 0); t160245 ? Value(t160245) : get(o_68669, NM(776), SITE(99740)); }); truthy(t160246) ? t160246 : Value(m3_68675); }); }))) {
(void)({ const bool t160248 = false; set(o_68669, NM(3066), Value(t160248), SITE(99741)); t160248; });
}
(void)({ const bool t160250 = ((less(get(o_68669, NM(2986), SITE(99742)), Value(1.0), 1) && ({ Value t160249 = get(o_68669, NM(2207), SITE(99743)); !equal(t160249, ({ 0.0; undefined; })); })) || !!truthy(get(o_68669, NM(3066), SITE(99744)))); set(o_68669, NM(3094), Value(t160250), SITE(99745)); t160250; });
(void)({ const bool t160251 = equal(get(o_68669, NM(2986), SITE(99746)), Value(3.0)); set(o_68669, NM(1257), Value(t160251), SITE(99747)); t160251; });
}
}
if (truthy(({ const Value t160254 = ({ const bool t160253 = less(get(o_68669, NM(370), SITE(99748)), Value(0.0), 0); !t160253 ? Value(t160253) : ({ const Value t160252 = lengthOf(get(self, NM(3065), SITE(99749)), SITE(99750)); truthy(t160252) ? t160252 : get(o_68669, NM(3047), SITE(99751)); }); }); !truthy(t160254) ? t160254 : Value(less(get(q2_68672, NM(302), SITE(99752)), Value(2.0), 0)); }))) {
(void)(a2_68685 = ({ const Value t160255 = self; ({ const Value t160256[] = {o_68669, a2_68685, dt_68629}; invoke(t160255, NM(3095), SITE(99753), t160256, uint32_t(3)); }); }));
}
if (((less(get(o_68669, NM(370), SITE(99754)), Value(0.0), 1) && less(get(o_68669, NM(776), SITE(99755)), Value(0.0), 1)) && (({ Value t160257 = get(self, NM(502), SITE(99756)); (num(t160257) - num(get(self, NM(3096), SITE(99757)))); }) < 1.0))) {
(void)(a2_68685 = ({ const Value t160258 = self; ({ const Value t160259[] = {o_68669, a2_68685}; invoke(t160258, NM(3097), SITE(99758), t160259, uint32_t(2)); }); }));
}
(void)({ const Value t160260 = a2_68685; set(o_68669, NM(60), t160260, SITE(99759)); t160260; });
Value v0_68688 = get(o_68669, NM(296), SITE(99760));
(void)({ const double t160262 = Jmax(0.0, num(({ Value t160261 = get(o_68669, NM(296), SITE(99761)); add(t160261, Value((num(a2_68685) * num(dt_68629)))); }))); set(o_68669, NM(296), Value(t160262), SITE(99762)); t160262; });
if (truthy(({ const Value t160270 = ({ const Value t160269 = ({ const Value t160268 = ({ const Value t160265 = ({ const bool t160264 = ({ Value t160263 = get(o_68669, NM(2207), SITE(99763)); !equal(t160263, ({ 0.0; undefined; })); }); !t160264 ? Value(t160264) : get(o_68669, NM(20), SITE(99764)); }); !truthy(t160265) ? t160265 : Value(less(get(o_68669, NM(296), SITE(99765)), Value(0.7), 0)); }); !truthy(t160268) ? t160268 : Value((std::fabs(({ Value t160267 = get(o_68669, NM(2207), SITE(99766)); (num(t160267) - num((less(get(o_68669, NM(370), SITE(99770)), Value(0.0), 1) ? get(o_68669, NM(81), SITE(99767)) : ({ Value t160266 = get(o_68669, NM(81), SITE(99768)); add(t160266, get(q2_68672, NM(302), SITE(99769))); })))); })) > 0.06)); }); !truthy(t160269) ? t160269 : Value(less(lead_68678, Value(2.2), 1)); }); !truthy(t160270) ? t160270 : Value((bar4_68686 > 6.0)); }))) {
(void)({ const double t160272 = ({ Value t160271 = get(o_68669, NM(296), SITE(99771)); Jmax(num(t160271), Jmin(0.7, num(add(v0_68688, Value((1.5 * num(dt_68629))))))); }); set(o_68669, NM(296), Value(t160272), SITE(99772)); t160272; });
}
if (truthy(({ const bool t160276 = ({ Value t160273 = a2_68685; less(t160273, Value((truthy(get(o_68669, NM(834), SITE(99773))) ? (-0.6) : (-0.8))), 0); }); t160276 ? Value(t160276) : ({ const bool t160275 = less(get(o_68669, NM(296), SITE(99774)), Value(0.4), 0); !t160275 ? Value(t160275) : ({ const bool t160274 = less(lead_68678, Value(9.0), 0); t160274 ? Value(t160274) : get(o_68669, NM(1570), SITE(99775)); }); }); }))) {
{
(void)({ const Value t160278 = (less(get(o_68669, NM(296), SITE(99776)), Value(0.4), 0) ? Value(0.5) : ({ const Value t160277[] = {Value((0.35 + (((-num(a2_68685)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t160277, uint32_t(3)); })); set(o_68669, NM(392), t160278, SITE(99777)); t160278; });
(void)({ const double t160279 = 0.35; set(o_68669, NM(761), Value(t160279), SITE(99778)); t160279; });
}
} else {
if ((({ const Value t160280 = o_68669; const Value t160282 = get(t160280, NM(761), SITE(99779)); const double t160283 = (num(t160282) - num(dt_68629)); set(t160280, NM(761), Value(t160283), SITE(99780)); t160283; }) <= 0.0)) {
(void)({ const double t160284 = 0.0; set(o_68669, NM(392), Value(t160284), SITE(99781)); t160284; });
}
}
double ds_68689 = (({ Value t160285 = get(o_68669, NM(296), SITE(99782)); (num(t160285) * num(get(o_68669, NM(370), SITE(99783)))); }) * num(dt_68629));
if (equal(get(o_68669, NM(3068), SITE(99784)), Value(2.0))) {
{
(void)(ds_68689 = ((-0.6) * num(dt_68629)));
(void)({ const double t160286 = 0.0; set(o_68669, NM(296), Value(t160286), SITE(99785)); t160286; });
}
}
if (equal(whoLead_68680, self)) {
{
if ((((gap3_68682 < 0.6) && (gap3_68682 > (-3.0))) && !truthy(({ const Value t160287 = get(self, NM(3015), SITE(99786)); ({ const Value t160288[] = {o_68669}; invoke(t160287, NM(159), SITE(99787), t160288, uint32_t(1)); }); })))) {
(void)(ds_68689 = ({ double t160289 = ds_68689; Jmin(t160289, Jmax(0.0, (num(v_68631) * num(dt_68629)))); }));
}
}
} else {
if ((((less(lead_68678, Value(0.8), 0) && less(lead_68678, Value((-2.5)), 1)) && !truthy(get(o_68669, NM(225), SITE(99788)))) && (std::fabs(({ Value t160290 = get(whoLead_68680, NM(81), SITE(99789)); (num(t160290) - num(get(o_68669, NM(81), SITE(99790)))); })) < 0.5))) {
{
double m__68733 = Jmax(0.0, ({ double t160291 = (num(lv_68679) * num(dt_68629)); (t160291 + ((num(lead_68678) - 0.8) * 0.2)); }));
if ((std::fabs(ds_68689) > m__68733)) {
{
(void)(ds_68689 = (m__68733 * num(get(o_68669, NM(370), SITE(99791)))));
(void)({ const double t160295 = ({ Value t160294 = get(o_68669, NM(296), SITE(99792)); Jmin(num(t160294), ({ Value t160293 = lv_68679; Jmax(num(t160293), ({ Value t160292 = get(o_68669, NM(296), SITE(99793)); (num(t160292) - (9.0 * num(dt_68629))); })); })); }); set(o_68669, NM(296), Value(t160295), SITE(99794)); t160295; });
}
}
}
}
}
if (((less(v_68631, Value((-0.3)), 0) && less(get(o_68669, NM(370), SITE(99795)), Value(0.0), 1)) && less(s2_68630, get(o_68669, NM(103), SITE(99796)), 1))) {
{
(void)({ const Value t160298 = ({ const Value t160296 = get(self, NM(3015), SITE(99797)); ({ const Value t160297[] = {o_68669, A3_68677, Value(gap3_68682), v_68631}; invoke(t160296, NM(158), SITE(99798), t160297, uint32_t(4)); }); }); set(o_68669, NM(3048), t160298, SITE(99799)); t160298; });
if (less(get(o_68669, NM(3048), SITE(99800)), Value(0.0), 0)) {
{
(void)(ds_68689 = ({ double t160299 = ds_68689; Jmin(t160299, (num(get(o_68669, NM(3048), SITE(99801))) * num(dt_68629))); }));
(void)({ const double t160301 = Jmax(0.0, ({ Value t160300 = get(o_68669, NM(296), SITE(99802)); (num(t160300) - (9.0 * num(dt_68629))); })); set(o_68669, NM(296), Value(t160301), SITE(99803)); t160301; });
}
}
}
} else {
(void)({ const double t160302 = 0.0; set(o_68669, NM(3048), Value(t160302), SITE(99804)); t160302; });
}
if (less(get(o_68669, NM(370), SITE(99805)), Value(0.0), 1)) {
{
if ((ds_68689 < 0.0)) {
{
(void)(ds_68689 = ({ double t160305 = ds_68689; Jmax(t160305, Jmin(0.0, ({ Value t160304 = ({ const Value t160303 = get(o_68669, NM(3064), SITE(99806)); truthy(t160303) ? t160303 : Value(0.0); }); (num(t160304) - G.BACK_1728); }))); }));
(void)({ const double t160308 = ({ Value t160307 = ({ const Value t160306 = get(o_68669, NM(3064), SITE(99807)); truthy(t160306) ? t160306 : Value(0.0); }); (num(t160307) - ds_68689); }); set(o_68669, NM(3064), Value(t160308), SITE(99808)); t160308; });
}
} else {
if ((less(get(o_68669, NM(296), SITE(99809)), Value(3.0), 1) && (gap3_68682 > 15.0))) {
(void)({ const double t160309 = 0.0; set(o_68669, NM(3064), Value(t160309), SITE(99810)); t160309; });
}
}
}
}
if (({ Value t160310 = get(o_68669, NM(296), SITE(99811)); less(t160310, Value((num(v0_68688) - (9.4 * num(dt_68629)))), 0); })) {
(void)({ const double t160311 = (num(v0_68688) - (9.4 * num(dt_68629))); set(o_68669, NM(296), Value(t160311), SITE(99812)); t160311; });
}
(void)({ const Value t160312 = o_68669; const Value t160314 = get(t160312, NM(103), SITE(99813)); const Value t160315 = add(t160314, Value(ds_68689)); set(t160312, NM(103), t160315, SITE(99814)); t160315; });
(void)({ const Value t160316 = o_68669; const Value t160318 = get(t160316, NM(374), SITE(99815)); const Value t160319 = add(t160318, Value(({ double t160320 = ds_68689; (t160320 * num(get(o_68669, NM(370), SITE(99816)))); }))); set(t160316, NM(374), t160319, SITE(99817)); t160319; });
(void)({ const Value t160321 = self; ({ const Value t160322[] = {o_68669, dt_68629, s2_68630, v_68631, made(SHAPE(1670), {want2_68676, lead_68678, lv_68679, Value(odd3_68681), Value(gap3_68682), Value(idler_68642), Value(inLane2_68646), hold4_68643, Value(me_68644), Value(m3_68675), q2_68672, N8_68674, whoLead_68680})}; invoke(t160321, NM(685), SITE(99818), t160322, uint32_t(5)); }); });
bool dodge_68690 = ((less(get(o_68669, NM(370), SITE(99819)), Value(0.0), 0) && less(get(q2_68672, NM(126), SITE(99820)), Value(1.5), 0)) && ((((less(get(self, NM(143), SITE(99821)), Value(0.3), 1) && less(N1_68649, Value(2.0), 0)) || (equal(get(self, NM(792), SITE(99822)), Value(1.0)) && less(N1_68649, Value(2.0), 0))) && ({ Value t160324 = get(o_68669, NM(103), SITE(99823)); less(t160324, Value((({ double t160323 = (num(s2_68630) - me_68644); (t160323 - (num(get(o_68669, NM(85), SITE(99824))) / 2.0)); }) - 4.0)), 1); })) && ({ double t160325 = (num(get(o_68669, NM(103), SITE(99825))) - num(s2_68630)); (t160325 < (90.0 + (num(add(Value(Jmax(0.0, num(v_68631))), get(o_68669, NM(296), SITE(99826)))) * 3.0))); })));
(void)({ const double t160326 = Jmax(0.0, (num(get(o_68669, NM(66), SITE(99827))) - num(dt_68629))); set(o_68669, NM(66), Value(t160326), SITE(99828)); t160326; });
(void)({ const double t160333 = ({ Value t160332 = get(o_68669, NM(66), SITE(99829)); Jmax(num(t160332), (truthy(({ const bool t160331 = (dodge_68690 && less(get(o_68669, NM(103), SITE(99830)), s2_68630, 1)); !t160331 ? Value(t160331) : ({ const Value t160327 = self; ({ const Value t160328[] = {o_68669, Value(({ double t160330 = ({ double t160329 = ((num(get(o_68669, NM(103), SITE(99831))) - num(s2_68630)) - me_68644); (t160329 - (num(get(o_68669, NM(85), SITE(99832))) / 2.0)); }); (t160330 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_68631))), get(o_68669, NM(296), SITE(99833)))))); }))}; invoke(t160327, NM(2998), SITE(99834), t160328, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_68669, NM(399), Value(t160333), SITE(99835)); t160333; });
bool wide4_68691 = (((((idler_68642 && !odd3_68681) && less(get(o_68669, NM(370), SITE(99836)), Value(0.0), 1)) && equal(get(o_68669, NM(776), SITE(99837)), Value(0.0))) && (gap3_68682 > ((-num(get(o_68669, NM(85), SITE(99838)))) - 8.0))) && (gap3_68682 < (m3_68675 ? (90.0 + (num(get(o_68669, NM(296), SITE(99839))) * 5.0)) : 90.0)));
if (((less(get(o_68669, NM(2454), SITE(99840)), Value(0.0), 1) && equal(get(o_68669, NM(776), SITE(99841)), Value(1.0))) && less(get(o_68669, NM(81), SITE(99842)), Value(0.3), 0))) {
{
(void)({ const double t160334 = 0.0; set(o_68669, NM(776), Value(t160334), SITE(99843)); t160334; });
(void)({ const double t160335 = 0.0; set(o_68669, NM(2517), Value(t160335), SITE(99844)); t160335; });
}
}
if ((((((wide4_68691 && m3_68675) && !truthy(get(o_68669, NM(225), SITE(99845)))) && less(lead_68678, Value(20.0), 1)) && less(get(({ const Value t160336 = self; ({ const Value t160337[] = {o_68669, Value(1.0), G.F25_1766}; invoke(t160336, NM(256), SITE(99846), t160337, uint32_t(3)); }); }), NM(149), SITE(99847)), Value(15.0), 1)) && ({ Value t160342 = get(G.F25_1766, NM(158), SITE(99848)); less(t160342, Value((20.0 + (({ Value t160341 = get(G.F25_1766, NM(3075), SITE(99853)); less(t160341, get(o_68669, NM(296), SITE(99854)), 1); }) ? ({ double t160340 = (({ Value t160338 = get(G.F25_1766, NM(3075), SITE(99849)); (num(t160338) - num(get(o_68669, NM(296), SITE(99850)))); }) * 1.4); (t160340 + (Jpow(({ Value t160339 = get(G.F25_1766, NM(3075), SITE(99851)); (num(t160339) - num(get(o_68669, NM(296), SITE(99852)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t160343 = 1.0; set(o_68669, NM(776), Value(t160343), SITE(99855)); t160343; });
(void)({ const double t160344 = 0.0; set(o_68669, NM(2517), Value(t160344), SITE(99856)); t160344; });
}
}
if ((((((m3_68675 && less(get(o_68669, NM(370), SITE(99857)), Value(0.0), 1)) && ({ Value t160345 = get(o_68669, NM(776), SITE(99858)); less(t160345, Value((num(get(o_68669, NM(81), SITE(99859))) - 0.35)), 0); })) && inLane2_68646) && less(s2_68630, get(o_68669, NM(103), SITE(99860)), 0)) && (std::fabs(({ Value t160346 = get(self, NM(143), SITE(99861)); (num(t160346) - num(get(o_68669, NM(776), SITE(99862)))); })) < 0.7))) {
{
double g_68734 = ({ double t160348 = (num(get(o_68669, NM(103), SITE(99863))) - num(s2_68630)); (t160348 - (num(({ Value t160347 = get(o_68669, NM(85), SITE(99864)); add(t160347, get(self, NM(85), SITE(99865))); })) / 2.0)); }); double dv3_68735 = (num(v_68631) - num(get(o_68669, NM(296), SITE(99866))));
if ((g_68734 < (3.0 + (Jmax(0.0, dv3_68735) * 1.9)))) {
{
(void)({ const double t160350 = ({ double t160349 = (num(N8_68674) - 1.0); Jmin(t160349, std::ceil((num(get(o_68669, NM(81), SITE(99867))) - 0.3))); }); set(o_68669, NM(776), Value(t160350), SITE(99868)); t160350; });
(void)({ const double t160351 = 0.0; set(o_68669, NM(2517), Value(t160351), SITE(99869)); t160351; });
(void)({ const double t160352 = 1.2; set(o_68669, NM(1038), Value(t160352), SITE(99870)); t160352; });
}
}
}
}
(void)({ const Value t160353 = get(self, NM(3015), SITE(99871)); ({ const Value t160354[] = {o_68669}; invoke(t160353, NM(3100), SITE(99872), t160354, uint32_t(1)); }); });
if (!odd3_68681) {
{
Value r4_68736 = ({ const Value t160355 = get(self, NM(15), SITE(99873)); ({ const Value t160356[] = {o_68669, dt_68629, lead_68678, whoLead_68680, want2_68676}; invoke(t160355, NM(681), SITE(99874), t160356, uint32_t(5)); }); });
if (!equal(r4_68736, null)) {
{
(void)({ const Value t160357 = r4_68736; set(o_68669, NM(2207), t160357, SITE(99875)); t160357; });
(void)({ const double t160358 = 0.2; set(o_68669, NM(2984), Value(t160358), SITE(99876)); t160358; });
(void)({ const bool t160359 = false; set(o_68669, NM(1224), Value(t160359), SITE(99877)); t160359; });
}
}
}
}
bool slip3_68692 = ({ Value t160360 = get(o_68669, NM(2207), SITE(99878)); !equal(t160360, ({ 0.0; undefined; })); }); Value base11_68693 = ({ const Value t160361 = self; ({ const Value t160362[] = {o_68669, get(o_68669, NM(776), SITE(99879)), q2_68672}; invoke(t160361, NM(715), SITE(99880), t160362, uint32_t(3)); }); }); Value stays2_68694 = ({ const bool t160366 = ((!slip3_68692 && !odd3_68681) && less((less(get(o_68669, NM(370), SITE(99884)), Value(0.0), 1) ? get(o_68669, NM(81), SITE(99881)) : ({ Value t160363 = get(o_68669, NM(81), SITE(99882)); add(t160363, get(q2_68672, NM(302), SITE(99883))); })), Value((-0.25)), 0)); !t160366 ? Value(t160366) : ({ const Value t160364 = l_68645; ({ const Value t160365[] = {Value(function(w10716, "", 1, {o_68669, q2_68672}, 2))}; invoke(t160364, NM(73), SITE(99885), t160365, uint32_t(1)); }); }); }); Value side8_68695 = (truthy(stays2_68694) ? get(o_68669, NM(81), SITE(99886)) : (slip3_68692 ? (less(get(o_68669, NM(370), SITE(99890)), Value(0.0), 1) ? get(o_68669, NM(2207), SITE(99887)) : Value(({ Value t160367 = get(o_68669, NM(2207), SITE(99888)); (num(t160367) - num(get(q2_68672, NM(302), SITE(99889)))); }))) : (less(get(o_68669, NM(370), SITE(99906)), Value(0.0), 0) ? ((dodge_68690 && !equal(get(o_68669, NM(152), SITE(99892)), TX(2164))) ? Value((num(base11_68693) - Jmin(0.24, (Jmax(0.0, ({ Value t160369 = add(Value(1.9), get(q2_68672, NM(57), SITE(99891))); (num(t160369) - num(({ const Value t160368[] = {o_68669}; call(G.halfOf_1700, undefined, t160368, uint32_t(1)); }))); })) / 3.7)))) : base11_68693) : ((less(get(o_68669, NM(2454), SITE(99904)), Value(0.0), 1) && equal(get(o_68669, NM(776), SITE(99905)), Value(0.0))) ? Value((less(get(q2_68672, NM(203), SITE(99893)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_68691 && !m3_68675) || (((less(base11_68693, Value(0.0), 0) && less(get(self, NM(143), SITE(99902)), Value((-0.2)), 0)) && (gap3_68682 > ((-num(get(o_68669, NM(85), SITE(99903)))) - 12.0))) && (gap3_68682 < 70.0))) ? ((m3_68675 || less(get(o_68669, NM(370), SITE(99899)), Value(0.0), 0)) ? Value((truthy(({ const Value t160370 = self; ({ const Value t160371[] = {o_68669}; invoke(t160370, NM(735), SITE(99895), t160371, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68672, NM(1422), SITE(99894)))))) : 0.1)) : ({ const Value t160372 = self; ({ const Value t160373[] = {o_68669, Value((truthy(({ const Value t160374 = self; ({ const Value t160375[] = {o_68669}; invoke(t160374, NM(735), SITE(99897), t160375, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_68672, NM(1422), SITE(99896)))))) : 0.1))}; invoke(t160372, NM(245), SITE(99898), t160373, uint32_t(2)); }); })) : ((less(get(o_68669, NM(2958), SITE(99900)), Value(0.0), 1) && equal(get(o_68669, NM(776), SITE(99901)), Value(0.0))) ? Value((-0.3)) : base11_68693)))))); Value to2_68696 = ({ const Value t160379 = (less(side8_68695, Value((num(base11_68693) - (equal(get(o_68669, NM(152), SITE(99910)), TX(2164)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side8_68695), Jmin(num(base11_68693), ({ Value t160378 = ({ const Value t160376 = self; ({ const Value t160377[] = {o_68669}; invoke(t160376, NM(673), SITE(99907), t160377, uint32_t(1)); }); }); (num(t160378) - num((less(get(o_68669, NM(370), SITE(99909)), Value(0.0), 1) ? Value(0.0) : get(q2_68672, NM(302), SITE(99908))))); })))) : side8_68695); set(o_68669, NM(428), t160379, SITE(99911)); t160379; }); Value rate_68697 = ((({ Value t160384 = get(o_68669, NM(2987), SITE(99924)); !equal(t160384, ({ 0.0; undefined; })); }) && slip3_68692) ? ({ const Value t160380 = get(get(self, NM(1512), SITE(99912)), NM(846), SITE(99913)); ({ const Value t160381[] = {o_68669}; invoke(t160380, NM(1715), SITE(99914), t160381, uint32_t(1)); }); }) : Value((slip3_68692 ? ({ double t160382 = (truthy(get(o_68669, NM(1224), SITE(99915))) ? 1.25 : 0.8); Jmin(t160382, (truthy(get(o_68669, NM(1224), SITE(99918))) ? (0.1 + (num(get(o_68669, NM(296), SITE(99916))) * 0.14)) : (0.32 + (num(get(o_68669, NM(296), SITE(99917))) * 0.1)))); }) : ({ double t160383 = (odd3_68681 ? 1.3 : (less(get(o_68669, NM(2454), SITE(99920)), Value(0.0), 1) ? 1.1 : (truthy(get(o_68669, NM(2977), SITE(99919))) ? 0.85 : 0.7))); Jmin(t160383, ((dodge_68690 && less(get(o_68669, NM(296), SITE(99923)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_68669, NM(296), SITE(99921))) * 0.14))) : (0.05 + (num(get(o_68669, NM(296), SITE(99922))) * 0.14)))); })))); double turn8_68698 = (truthy(({ const Value t160385 = get(o_68669, NM(2986), SITE(99933)); !truthy(t160385) ? t160385 : Value((slip3_68692 || ((equal(get(o_68669, NM(2986), SITE(99934)), Value(1.0)) && less(get(o_68669, NM(296), SITE(99935)), Value(2.0), 0)) && (gap3_68682 < 14.0)))); })) ? ((less(get(o_68669, NM(2986), SITE(99925)), Value(3.0), 0) && (!slip3_68692 || less(to2_68696, add(get(o_68669, NM(81), SITE(99926)), Value(0.05)), 1))) ? (-1.0) : 0.0) : (((((!slip3_68692 && !dodge_68690) && (less(get(o_68669, NM(370), SITE(99928)), Value(0.0), 1) || m3_68675)) && !((less(get(o_68669, NM(81), SITE(99929)), Value((-0.12)), 0) && less(get(o_68669, NM(370), SITE(99930)), Value(0.0), 1)) && less(to2_68696, get(o_68669, NM(81), SITE(99931)), 1))) && (std::fabs((num(to2_68696) - num(get(o_68669, NM(81), SITE(99932))))) > 0.1)) ? (less(to2_68696, get(o_68669, NM(81), SITE(99927)), 1) ? (-1.0) : 1.0) : 0.0));
if (!slip3_68692) {
(void)({ const bool t160386 = false; set(o_68669, NM(20), Value(t160386), SITE(99936)); t160386; });
}
(void)({ const Value t160388 = (truthy(({ const double t160387 = turn8_68698; !truthy(t160387) ? Value(t160387) : Value(equal(Value(turn8_68698), get(o_68669, NM(653), SITE(99938)))); })) ? add(get(o_68669, NM(1986), SITE(99937)), dt_68629) : Value(0.0)); set(o_68669, NM(1986), t160388, SITE(99939)); t160388; });
(void)({ const double t160393 = (truthy(({ const Value t160392 = ({ const Value t160391 = ({ const double t160389 = turn8_68698; !truthy(t160389) ? Value(t160389) : Value(!equal(Value(turn8_68698), get(o_68669, NM(653), SITE(99940)))); }); !truthy(t160391) ? t160391 : Value((std::fabs(num(({ const Value t160390 = get(o_68669, NM(786), SITE(99941)); truthy(t160390) ? t160390 : Value(0.0); }))) > 0.03)); }); !truthy(t160392) ? t160392 : Value(!less(get(o_68669, NM(2454), SITE(99942)), Value(0.0), 1)); })) ? 0.0 : turn8_68698); set(o_68669, NM(653), Value(t160393), SITE(99943)); t160393; });
if (truthy(({ const Value t160400 = ({ const Value t160399 = ({ const Value t160398 = ({ const Value t160397 = ({ const Value t160396 = ({ const Value t160395 = ({ const double t160394 = turn8_68698; !truthy(t160394) ? Value(t160394) : Value(less(get(o_68669, NM(1986), SITE(99944)), Value(1.0), 0)); }); !truthy(t160395) ? t160395 : Value(less(get(o_68669, NM(370), SITE(99945)), Value(0.0), 1)); }); !truthy(t160396) ? t160396 : Value((m3_68675 || (turn8_68698 > 0.0))); }); !truthy(t160397) ? t160397 : Value(!odd3_68681); }); !truthy(t160398) ? t160398 : Value(!truthy(get(o_68669, NM(225), SITE(99946)))); }); !truthy(t160399) ? t160399 : Value((std::fabs((num(to2_68696) - num(get(o_68669, NM(81), SITE(99947))))) > 0.6)); }); !truthy(t160400) ? t160400 : Value((std::fabs((num(to2_68696) - num(get(o_68669, NM(776), SITE(99948))))) < 0.1)); }))) {
{
Value B14_68739 = ({ const Value t160401 = self; ({ const Value t160402[] = {o_68669, to2_68696, G.F25_1766}; invoke(t160401, NM(256), SITE(99949), t160402, uint32_t(3)); }); });
if ((({ Value t160404 = get(B14_68739, NM(158), SITE(99950)); less(t160404, Value((2.0 + (Jmax(0.0, ({ Value t160403 = get(B14_68739, NM(3075), SITE(99951)); (num(t160403) - num(get(o_68669, NM(296), SITE(99952)))); })) * 2.4))), 0); }) || less(get(B14_68739, NM(149), SITE(99953)), Value(1.0), 0))) {
{
(void)({ const double t160406 = Jmax(0.0, ({ double t160405 = (num(N8_68674) - 1.0); Jmin(t160405, Jround(num(get(o_68669, NM(81), SITE(99954))))); })); set(o_68669, NM(776), Value(t160406), SITE(99955)); t160406; });
(void)({ const double t160407 = 0.0; set(o_68669, NM(2517), Value(t160407), SITE(99956)); t160407; });
(void)({ const double t160408 = 0.0; set(o_68669, NM(1986), Value(t160408), SITE(99957)); t160408; });
}
}
}
}
Value at0_68699 = get(o_68669, NM(81), SITE(99958)); Value V0_68700 = ({ const Value t160409 = get(o_68669, NM(786), SITE(99959)); truthy(t160409) ? t160409 : Value(0.0); }); bool wall6_68701 = ((less(add(at0_68699, (less(get(o_68669, NM(370), SITE(99961)), Value(0.0), 0) ? get(q2_68672, NM(302), SITE(99960)) : Value(0.0))), Value((-0.12)), 0) && less(to2_68696, add(at0_68699, Value(0.03)), 1)) && ({ Value t160412 = add(at0_68699, (less(get(o_68669, NM(370), SITE(99963)), Value(0.0), 0) ? get(q2_68672, NM(302), SITE(99962)) : Value(0.0))); less(t160412, ({ const Value t160410 = self; ({ const Value t160411[] = {o_68669}; invoke(t160410, NM(673), SITE(99964), t160411, uint32_t(1)); }); }), 0); }));
if (less(get(o_68669, NM(1038), SITE(99965)), Value(0.0), 1)) {
(void)({ const Value t160413 = o_68669; const Value t160415 = get(t160413, NM(1038), SITE(99966)); const double t160416 = (num(t160415) - num(dt_68629)); set(t160413, NM(1038), Value(t160416), SITE(99967)); t160416; });
}
Value go4_68702 = ({ const Value t160419 = ({ const Value t160418 = ({ const bool t160417 = (((((((!truthy(turn8_68698) || less(get(o_68669, NM(2986), SITE(99968)), Value(1.0), 1)) || less(get(o_68669, NM(1038), SITE(99969)), Value(0.0), 1)) || (less(to2_68696, Value(0.2), 1) && less(to2_68696, Value(0.4), 0))) || (((less(to2_68696, Value(0.0), 3) && less(to2_68696, Value(0.4), 0)) && less(at0_68699, Value(0.5), 0)) && less(get(o_68669, NM(370), SITE(99970)), Value(0.0), 1))) || less(get(o_68669, NM(1986), SITE(99971)), Value(1.0), 3)) || less(get(o_68669, NM(2454), SITE(99972)), Value(0.0), 1)) || odd3_68681); t160417 ? Value(t160417) : get(o_68669, NM(822), SITE(99973)); }); truthy(t160418) ? t160418 : get(o_68669, NM(2957), SITE(99974)); }); truthy(t160419) ? t160419 : Value(equal(get(o_68669, NM(152), SITE(99975)), TX(2164))); }); double lo_68703 = (less(get(o_68669, NM(370), SITE(99977)), Value(0.0), 0) ? (-num(get(q2_68672, NM(302), SITE(99976)))) : 0.0); Value mid6_68704 = (truthy(go4_68702) ? to2_68696 : ({ const Value t160420[] = {Value(Jround(num(get(o_68669, NM(81), SITE(99978))))), Value(lo_68703), Value(((lo_68703 + Jmax(1.0, num(N8_68674))) - 1.0))}; call(G.clamp4_264, undefined, t160420, uint32_t(3)); })); bool sets2_68705 = ((!truthy(go4_68702) && (std::fabs((num(to2_68696) - num(mid6_68704))) > 0.5)) && (({ double t160421 = (num(mid6_68704) - num(get(o_68669, NM(81), SITE(99979)))); (t160421 * (num(to2_68696) - num(get(o_68669, NM(81), SITE(99980))))); }) > 0.02));
(void)({ const Value t160422 = self; ({ const Value t160423[] = {o_68669, (sets2_68705 ? mid6_68704 : to2_68696), Value((truthy(({ const Value t160424 = go4_68702; truthy(t160424) ? t160424 : Value(sets2_68705); })) ? 1.0 : 0.0)), dt_68629, (wall6_68701 ? Value(1.25) : rate_68697), (truthy(({ const bool t160428 = wall6_68701; t160428 ? Value(t160428) : ({ const bool t160427 = slip3_68692; !t160427 ? Value(t160427) : ({ const bool t160426 = ({ Value t160425 = get(o_68669, NM(2987), SITE(99983)); !equal(t160425, ({ 0.0; undefined; })); }); t160426 ? Value(t160426) : get(o_68669, NM(1224), SITE(99984)); }); }); })) ? Value(2.0) : Value(((((slip3_68692 || dodge_68690) || odd3_68681) || less(get(o_68669, NM(2454), SITE(99981)), Value(0.0), 1)) || less(get(o_68669, NM(1038), SITE(99982)), Value(0.0), 1))))}; invoke(t160422, NM(2613), SITE(99985), t160423, uint32_t(6)); }); });
if (truthy(({ const bool t160431 = (less(get(o_68669, NM(370), SITE(99986)), Value(0.0), 1) && !equal(get(o_68669, NM(81), SITE(99987)), at0_68699)); !t160431 ? Value(t160431) : ({ const Value t160429 = get(self, NM(3015), SITE(99988)); ({ const Value t160430[] = {o_68669, at0_68699}; invoke(t160429, NM(432), SITE(99989), t160430, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t160432 = at0_68699; set(o_68669, NM(81), t160432, SITE(99990)); t160432; });
(void)({ const double t160433 = 0.0; set(o_68669, NM(786), Value(t160433), SITE(99991)); t160433; });
}
}
if (!equal(get(o_68669, NM(81), SITE(99992)), at0_68699)) {
{
for (Walk t160434(l_68645); t160434.next();) { Value q3_68740 = t160434.now();
if ((((!equal(q3_68740, o_68669) && ({ Value t160435 = get(q3_68740, NM(370), SITE(99993)); equal(t160435, get(o_68669, NM(370), SITE(99994))); })) && !truthy(get(q3_68740, NM(780), SITE(99995)))) && ({ double t160438 = std::fabs(({ Value t160436 = get(q3_68740, NM(103), SITE(99996)); (num(t160436) - num(get(o_68669, NM(103), SITE(99997)))); })); (t160438 < ((num(({ Value t160437 = get(q3_68740, NM(85), SITE(99998)); add(t160437, get(o_68669, NM(85), SITE(99999))); })) / 2.0) + 0.4)); }))) {
{
double n3_68741 = std::fabs(({ Value t160439 = get(o_68669, NM(81), SITE(100000)); (num(t160439) - num(get(q3_68740, NM(81), SITE(100001)))); })); double W_2_68742 = Jmax(0.5, num(({ Value t160448 = ({ double t160445 = (num(add(({ Value t160442 = ({ const Value t160440[] = {o_68669}; call(G.halfOf_1700, undefined, t160440, uint32_t(1)); }); add(t160442, ({ const Value t160441[] = {q3_68740}; call(G.halfOf_1700, undefined, t160441, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t160445), ({ const Value t160443 = self; ({ const Value t160444[] = {o_68669}; invoke(t160443, NM(2436), SITE(100002), t160444, uint32_t(1)); }); })); }); add(t160448, ({ const Value t160446 = self; ({ const Value t160447[] = {q3_68740}; invoke(t160446, NM(2436), SITE(100003), t160447, uint32_t(1)); }); })); }))); double F_2_68743 = ({ double t160450 = (G.FIRMER_1705 * 1.15); (t160450 * num(({ const Value t160449[] = {o_68669, Value(2.0)}; call(G.sway_1706, undefined, t160449, uint32_t(2)); }))); });
if ((n3_68741 >= std::fabs((num(at0_68699) - num(get(q3_68740, NM(81), SITE(100004))))))) {
continue;
}
if ((n3_68741 < W_2_68742)) {
{
(void)({ const Value t160451 = at0_68699; set(o_68669, NM(81), t160451, SITE(100005)); t160451; });
(void)({ const double t160452 = 0.0; set(o_68669, NM(786), Value(t160452), SITE(100006)); t160452; });
break;
}
}
if (((({ Value t160455 = ({ const Value t160453 = get(o_68669, NM(786), SITE(100007)); truthy(t160453) ? t160453 : Value(0.0); }); (num(t160455) * ({ Value t160454 = get(q3_68740, NM(81), SITE(100008)); (num(t160454) - num(get(o_68669, NM(81), SITE(100009)))); })); }) > 0.0) && ((n3_68741 - (({ Value t160456 = get(o_68669, NM(786), SITE(100010)); (num(t160456) * num(get(o_68669, NM(786), SITE(100011)))); }) / (2.0 * F_2_68743))) < W_2_68742))) {
{
double w2_68744 = Jsign(num(get(o_68669, NM(786), SITE(100012)))); double k_68745 = Jmax(0.0, ({ double t160457 = Jmax((num(V0_68700) * w2_68744), 0.0); (t160457 - (F_2_68743 * num(dt_68629))); }));
if (((num(get(o_68669, NM(786), SITE(100013))) * w2_68744) > k_68745)) {
(void)({ const double t160458 = (w2_68744 * k_68745); set(o_68669, NM(786), Value(t160458), SITE(100014)); t160458; });
}
}
}
}
}
}
}
}
if (less(dt_68629, Value(0.0), 1)) {
(void)({ const Value t160464 = ({ Value t160463 = ({ const Value t160459 = get(o_68669, NM(1300), SITE(100015)); truthy(t160459) ? t160459 : Value(0.0); }); add(t160463, Value(({ double t160462 = ({ double t160461 = (((num(get(o_68669, NM(81), SITE(100016))) - num(at0_68699)) / num(dt_68629)) * 3.7); (t160461 - num(({ const Value t160460 = get(o_68669, NM(1300), SITE(100017)); truthy(t160460) ? t160460 : Value(0.0); }))); }); (t160462 * Jmin(1.0, (num(dt_68629) * 8.0))); }))); }); set(o_68669, NM(1300), t160464, SITE(100018)); t160464; });
}
(void)({ const Value t160465 = (((slip3_68692 && less(get(o_68669, NM(2207), SITE(100022)), Value((-0.4)), 0)) && !truthy(get(o_68669, NM(20), SITE(100023)))) ? TX(11850) : (less(get(o_68669, NM(2454), SITE(100021)), Value(0.0), 1) ? TX(11851) : (((((dodge_68690 || slip3_68692) || less(get(o_68669, NM(2958), SITE(100020)), Value(0.0), 1)) || (less(to2_68696, Value(0.2), 1) && less(to2_68696, Value(0.4), 0))) || (less(base11_68693, Value(0.0), 0) && less(to2_68696, base11_68693, 1))) ? TX(11852) : (truthy(get(o_68669, NM(776), SITE(100019))) ? TX(11853) : TX(2))))); set(o_68669, NM(2292), t160465, SITE(100024)); t160465; });
}
} }
(void)({ const double t160467 = Jmax(0.0, (num(({ const Value t160466 = get(self, NM(1127), SITE(100025)); truthy(t160466) ? t160466 : Value(0.0); })) - num(dt_68629))); set(self, NM(1127), Value(t160467), SITE(100026)); t160467; });
(void)({ const double t160469 = Jmax(0.0, (num(({ const Value t160468 = get(self, NM(1123), SITE(100027)); truthy(t160468) ? t160468 : Value(0.0); })) - num(dt_68629))); set(self, NM(1123), Value(t160469), SITE(100028)); t160469; });
if (!truthy(calm2_68638)) {
(void)({ const Value t160470 = get(self, NM(1446), SITE(100029)); ({ const Value t160471[] = {dt_68629, s2_68630, v_68631, here3_68632, made(SHAPE(1671), {get(st6_68637, NM(442), SITE(100030)), get(st6_68637, NM(1511), SITE(100031)), Value(idler_68642)})}; invoke(t160470, NM(681), SITE(100032), t160471, uint32_t(5)); }); });
}
(void)({ const Value t160474 = ({ const Value t160472 = self; ({ const Value t160473[] = {s2_68630, v_68631, st6_68637, (multi_68650 ? N1_68649 : Value(1.0))}; invoke(t160472, NM(2526), SITE(100033), t160473, uint32_t(4)); }); }); set(self, NM(792), t160474, SITE(100034)); t160474; });
if (truthy(({ const Value t160476 = ({ const Value t160475 = get(self, NM(271), SITE(100035)); !truthy(t160475) ? t160475 : Value(less(get(self, NM(792), SITE(100036)), Value(0.0), 0)); }); !truthy(t160476) ? t160476 : Value(!truthy(get(st6_68637, NM(442), SITE(100037)))); }))) {
(void)({ const double t160480 = ({ Value t160479 = get(self, NM(792), SITE(100038)); Jmax(num(t160479), num(({ const Value t160477 = self; ({ const Value t160478[] = {s2_68630, v_68631}; invoke(t160477, NM(640), SITE(100039), t160478, uint32_t(2)); }); }))); }); set(self, NM(792), Value(t160480), SITE(100040)); t160480; });
}
if (((less(get(self, NM(143), SITE(100041)), Value(1.2), 1) && less(get(self, NM(792), SITE(100042)), Value(1.5), 0)) && !truthy(get(get(self, NM(1512), SITE(100043)), NM(220), SITE(100044))))) {
{
for (Walk t160481(l_68645); t160481.next();) { Value q2_68746 = t160481.now();
if ((((less(get(q2_68746, NM(370), SITE(100045)), Value(0.0), 1) && !truthy(get(q2_68746, NM(780), SITE(100046)))) && less(get(q2_68746, NM(81), SITE(100047)), Value(0.45), 1)) && less(get(q2_68746, NM(81), SITE(100048)), Value(1.55), 0))) {
{
double d_68747 = (num(get(q2_68746, NM(103), SITE(100049))) - num(s2_68630)); double g_68748 = (std::fabs(d_68747) - (num(({ Value t160482 = get(q2_68746, NM(85), SITE(100050)); add(t160482, get(self, NM(85), SITE(100051))); })) / 2.0)); double dv3_68749 = ((d_68747 > 0.0) ? (num(v_68631) - num(get(q2_68746, NM(296), SITE(100052)))) : (num(get(q2_68746, NM(296), SITE(100053))) - num(v_68631)));
if ((g_68748 < (3.0 + (Jmax(0.0, dv3_68749) * 1.6)))) {
{
(void)({ const double t160483 = 2.0; set(self, NM(792), Value(t160483), SITE(100054)); t160483; });
break;
}
}
}
}
}
}
}
(void)({ const Value t160484 = get(self, NM(1049), SITE(100055)); ({ const Value t160485[] = {dt_68629, s2_68630, v_68631, cross6_68648, (multi_68650 ? N1_68649 : Value(1.0)), st6_68637, here3_68632}; invoke(t160484, NM(681), SITE(100056), t160485, uint32_t(7)); }); });
Value F6_68652 = (truthy(({ const Value t160489 = get(get(self, NM(1512), SITE(100059)), NM(220), SITE(100060)); !truthy(t160489) ? t160489 : Value(less(({ Value t160487; t160487 = ({ const Value t160488 = get(get(self, NM(1049), SITE(100061)), NM(2983), SITE(100062)); if (t160488.none()) goto L160486; get(t160488, NM(81), SITE(100063)); }); L160486: t160487; }), Value(0.0), 0)); })) ? null : get(get(self, NM(1049), SITE(100057)), NM(2983), SITE(100058)));
Value want_68653 = get(self, NM(792), SITE(100064));
if (truthy(F6_68652)) {
(void)(want_68653 = ((less(get(F6_68652, NM(81), SITE(100070)), Value(0.0), 0) || equal(get(F6_68652, NM(81), SITE(100071)), Value(0.0))) ? get(F6_68652, NM(81), SITE(100065)) : ((less(get(self, NM(792), SITE(100068)), Value(0.3), 1) || less(get(self, NM(143), SITE(100069)), Value(0.3), 1)) ? get(F6_68652, NM(81), SITE(100066)) : get(self, NM(792), SITE(100067)))));
}
if (truthy(({ const Value t160490 = F6_68652; !truthy(t160490) ? t160490 : Value(less(get(F6_68652, NM(81), SITE(100072)), Value(0.0), 3)); }))) {
(void)({ const Value t160491 = want_68653; set(self, NM(792), t160491, SITE(100073)); t160491; });
}
if (!truthy(calm2_68638)) {
{
(void)({ const Value t160492 = get(self, NM(1185), SITE(100074)); ({ const Value t160493[] = {dt_68629}; invoke(t160492, NM(639), SITE(100075), t160493, uint32_t(1)); }); });
if (!truthy(get(st6_68637, NM(442), SITE(100076)))) {
(void)(want_68653 = ({ const Value t160494 = get(self, NM(1185), SITE(100077)); ({ const Value t160495[] = {want_68653}; invoke(t160494, NM(245), SITE(100078), t160495, uint32_t(1)); }); }));
}
}
}
{
Value I2_68750 = ({ const Value t160498 = (truthy(get(st6_68637, NM(442), SITE(100080))) ? null : ({ const Value t160496 = self; ({ const Value t160497[] = {s2_68630, v_68631, cross6_68648}; invoke(t160496, NM(1985), SITE(100079), t160497, uint32_t(3)); }); })); set(self, NM(3008), t160498, SITE(100081)); t160498; });
if (truthy(I2_68750)) {
(void)(want_68653 = ({ const Value t160499[] = {want_68653, element(I2_68750, 0.0), element(I2_68750, 1.0)}; call(G.clamp4_264, undefined, t160499, uint32_t(3)); }));
}
}
{
Value fast_68751 = ({ const Value t160506 = ({ const Value t160503 = ({ Value t160501; t160501 = ({ const Value t160502 = F6_68652; if (t160502.none()) goto L160500; get(t160502, NM(1224), SITE(100082)); }); L160500: t160501; }); truthy(t160503) ? t160503 : get(self, NM(1155), SITE(100083)); }); truthy(t160506) ? t160506 : ({ const Value t160505 = get(self, NM(271), SITE(100084)); !truthy(t160505) ? t160505 : Value(({ Value t160504 = want_68653; less(t160504, add(get(self, NM(143), SITE(100085)), Value(0.05)), 1); })); }); }); double top3_68752 = Jmin((truthy(fast_68751) ? 1.55 : (truthy(get(self, NM(271), SITE(100086))) ? 1.25 : 0.95)), (std::fabs(num(v_68631)) * 0.11)); double acc_68753 = ((less(want_68653, Value((-0.9)), 0) && (std::fabs(num(v_68631)) < 9.0)) ? 5.0 : (truthy(fast_68751) ? 2.6 : (truthy(get(self, NM(271), SITE(100087))) ? 1.9 : 1.05))); double d_68754 = ({ Value t160507 = want_68653; (num(t160507) - num(get(self, NM(143), SITE(100088)))); }); Value u_68755 = ({ const Value t160508[] = {Value((Jsign(d_68754) * Jmin((4.5 * std::fabs(d_68754)), std::sqrt(((1.7 * acc_68753) * std::fabs(d_68754)))))), Value((-top3_68752)), Value(top3_68752)}; call(G.clamp4_264, undefined, t160508, uint32_t(3)); }); Value was_68756 = get(self, NM(1583), SITE(100089));
{
double a2_68757 = (((std::fabs(num(u_68755)) < std::fabs(num(get(self, NM(1583), SITE(100090))))) || ((num(u_68755) * num(get(self, NM(1583), SITE(100091)))) < 0.0)) ? Jmax(acc_68753, 2.2) : acc_68753);
(void)({ const Value t160509 = self; const Value t160511 = get(t160509, NM(1583), SITE(100092)); const Value t160512 = add(t160511, ({ const Value t160513[] = {Value((num(u_68755) - num(get(self, NM(1583), SITE(100093))))), Value(((-a2_68757) * num(dt_68629))), Value((a2_68757 * num(dt_68629)))}; call(G.clamp4_264, undefined, t160513, uint32_t(3)); })); set(t160509, NM(1583), t160512, SITE(100094)); t160512; });
}
if ((std::fabs(num(get(self, NM(1583), SITE(100095)))) > top3_68752)) {
(void)({ const double t160516 = ({ double t160515 = Jsign(num(get(self, NM(1583), SITE(100096)))); (t160515 * (truthy(({ const bool t160514 = less(get(self, NM(143), SITE(100097)), Value((-0.05)), 0); t160514 ? Value(t160514) : get(self, NM(271), SITE(100098)); })) ? Jmin(Jmax(top3_68752, (std::fabs(num(was_68756)) - (2.2 * num(dt_68629)))), (std::fabs(num(v_68631)) * 0.2)) : top3_68752)); }); set(self, NM(1583), Value(t160516), SITE(100099)); t160516; });
}
(void)({ const Value t160517 = self; const Value t160519 = get(t160517, NM(143), SITE(100100)); const Value t160520 = add(t160519, Value((num(get(self, NM(1583), SITE(100101))) * num(dt_68629)))); set(t160517, NM(143), t160520, SITE(100102)); t160520; });
if (((std::fabs(({ Value t160521 = want_68653; (num(t160521) - num(get(self, NM(143), SITE(100103)))); })) < 0.004) && (std::fabs(num(get(self, NM(1583), SITE(100104)))) < 0.03))) {
{
(void)({ const Value t160522 = want_68653; set(self, NM(143), t160522, SITE(100105)); t160522; });
(void)({ const double t160523 = 0.0; set(self, NM(1583), Value(t160523), SITE(100106)); t160523; });
}
}
(void)({ const Value t160524 = self; const Value t160526 = get(t160524, NM(3012), SITE(100107)); const Value t160527 = add(t160526, Value(({ double t160529 = ({ double t160528 = (less(dt_68629, Value(0.0), 1) ? (((num(get(self, NM(1583), SITE(100108))) - num(was_68756)) / num(dt_68629)) * 3.7) : 0.0); (t160528 - num(get(self, NM(3012), SITE(100109)))); }); (t160529 * Jmin(1.0, (num(dt_68629) * 9.0))); }))); set(t160524, NM(3012), t160527, SITE(100110)); t160527; });
}
if ((!truthy(calm2_68638) && !truthy(get(st6_68637, NM(442), SITE(100111))))) {
(void)({ const Value t160530 = self; ({ const Value t160531[] = {dt_68629, s2_68630, v_68631, here3_68632}; invoke(t160530, NM(3101), SITE(100112), t160531, uint32_t(4)); }); });
}
(void)({ const Value t160532 = self; ({ const Value t160533[] = {s2_68630, v_68631}; invoke(t160532, NM(530), SITE(100113), t160533, uint32_t(2)); }); });
if (!truthy(calm2_68638)) {
(void)({ const Value t160534 = get(self, NM(1185), SITE(100114)); ({ const Value t160535[] = {dt_68629, get(st6_68637, NM(442), SITE(100115))}; invoke(t160534, NM(681), SITE(100116), t160535, uint32_t(2)); }); });
}
if (!truthy(get(st6_68637, NM(442), SITE(100117)))) {
(void)({ const Value t160536 = get(self, NM(1512), SITE(100118)); ({ const Value t160537[] = {s2_68630, v_68631, Value(Jmin(num(dt_68629), 0.1))}; invoke(t160536, NM(3102), SITE(100119), t160537, uint32_t(3)); }); });
} else {
(void)({ const bool t160538 = false; set(get(self, NM(1512), SITE(100120)), NM(3028), Value(t160538), SITE(100121)); t160538; });
}
if (truthy(get(self, NM(3008), SITE(100122)))) {
{
Value I2_68758 = get(self, NM(3008), SITE(100123)); double h4_68759 = Jmin(num(dt_68629), 0.1); double to2_68760 = (({ Value t160540 = get(self, NM(143), SITE(100125)); less(t160540, element(I2_68758, 0.0), 0); }) ? 1.5 : (({ Value t160539 = get(self, NM(143), SITE(100124)); less(t160539, element(I2_68758, 1.0), 1); }) ? (-1.5) : 0.0));
(void)({ const Value t160541 = self; const Value t160543 = get(t160541, NM(3070), SITE(100126)); const Value t160544 = add(t160543, ({ const Value t160545[] = {Value((to2_68760 - num(get(self, NM(3070), SITE(100127))))), Value(((-5.0) * h4_68759)), Value((5.0 * h4_68759))}; call(G.clamp4_264, undefined, t160545, uint32_t(3)); })); set(t160541, NM(3070), t160544, SITE(100128)); t160544; });
double r4_68761 = ((num(get(self, NM(3070), SITE(100129))) * h4_68759) * Jmin(1.0, (std::fabs(num(v_68631)) * 0.4)));
(void)({ const Value t160546 = self; const Value t160548 = get(t160546, NM(143), SITE(100130)); const Value t160549 = add(t160548, Value(((r4_68761 > 0.0) ? (r4_68761 / 2.4) : (r4_68761 / 3.7)))); set(t160546, NM(143), t160549, SITE(100131)); t160549; });
}
} else {
(void)({ const double t160550 = 0.0; set(self, NM(3070), Value(t160550), SITE(100132)); t160550; });
}
return undefined;
}
// function 56227
Value w10801(const Call& c) { (void)c;   const Value X_69104 = c.fn->held_()[0]; const Value o_69105 = c.fn->held_()[1];  const Value t161394 = listOf(c[0]); Value x_69113 = element(t161394, 0.0); Value y_69114 = element(t161394, 1.0); 
return listed({add(X_69104, y_69114), Value((num(o_69105) - num(x_69113)))});
}
// sing 56665
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value t_69538 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t162126[] = {Value((num(t_69538) * 1.5))}; call(G.sin3_1842, undefined, t162126, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t162127[] = {Value(((num(t_69538) * 1.5) + 0.9))}; call(G.sin3_1842, undefined, t162127, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t162128[] = {Value((num(t_69538) * 2.0))}; call(G.sin3_1842, undefined, t162128, uint32_t(1)); })))))});
}
// gun 56754
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value t_69601 = c[0]; 
return made(SHAPE(1703), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t162228[] = {Value((num(t_69601) * 60.0))}; call(G.sin3_1842, undefined, t162228, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t162229[] = {Value((num(t_69601) * 70.0))}; call(G.sin3_1842, undefined, t162229, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// torque 56767
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value t_69612 = c[0]; 
double u_69613 = (0.5 - (0.5 * num(({ const Value t162238[] = {Value((num(t_69612) * 3.0))}; call(G.cos2_1843, undefined, t162238, uint32_t(1)); }))));
return made(SHAPE(1704), {Value(0.5), Value((0.2 + (0.1 * u_69613))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_69613)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// foot_ 57870
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value ph_69696 = c[0]; Value S44_69697 = c[1]; Value duty_69698 = c[2]; Value up6_69699 = c[3]; 
double p_69700 = (num(ph_69696) - num(({ const Value t162397[] = {ph_69696}; call(G.floor2_1872, undefined, t162397, uint32_t(1)); })));
if (less(Value(p_69700), duty_69698, 0)) {
return listed({Value((num(S44_69697) * (1.0 - ((2.0 * p_69700) / num(duty_69698))))), Value(0.0)});
}
double q2_69701 = ({ double t162398 = (p_69700 - num(duty_69698)); (t162398 / (1.0 - num(duty_69698))); }); double e_69702 = ((q2_69701 * q2_69701) * (3.0 - (2.0 * q2_69701)));
return listed({Value((num(S44_69697) * ((-1.0) + (2.0 * e_69702)))), Value((num(up6_69699) * Jpow(num(({ const Value t162399[] = {Value((q2_69701 * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t162399, uint32_t(1)); })), 1.2)))});
}
// leads 60965
Value w11085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_70054 = c[0]; 
return ({ const Value t163019 = ({ const Value t163017 = G.TRACKS_1986; ({ const Value t163018[] = {name_70054}; invoke(t163017, NM(84), SITE(101493), t163018, uint32_t(1)); }); }); !truthy(t163019) ? t163019 : Value(!(equal(name_70054, TX(11873)) && !equal(get(get(get(self, NM(4), SITE(101494)), NM(104), SITE(101495)), NM(80), SITE(101496)), TX(493)))); });
}
// spot 60993
Value w11090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70071 = c[0]; Value side8_70072 = c[1]; Value town2_70073 = c[2]; 
return ({ const Value t163065[] = {({ Value t163067 = get(self, NM(365), SITE(101518)); element(t163067, ({ double t163066 = (less(side8_70072, Value(0.0), 1) ? 1.0 : 0.0); (t163066 + (truthy(town2_70073) ? 2.0 : 0.0)); })); }), n3_70071, Value(function(w11091, "", 0, {town2_70073, side8_70072, n3_70071, self}, 2))}; call(G.keep_1990, undefined, t163065, uint32_t(3)); });
}
// clamp01 61306
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value x_70235 = c[0]; 
return ({ const Value t163423[] = {Value(0.0), ({ const Value t163424[] = {Value(1.0), x_70235}; call(G.min6_1995, undefined, t163424, uint32_t(2)); })}; call(G.max6_1996, undefined, t163423, uint32_t(2)); });
}
// function 61530
Value w11174(const Call& c) { (void)c;   const Value k_70316 = c.fn->held_()[0];  Value a2_70321 = c[0]; 
return Value((!equal(a2_70321, k_70316) && !truthy(get(a2_70321, NM(1135), SITE(102068)))));
}
// function 62231
Value w11213(const Call& c) { (void)c;   const Value k_70565 = c.fn->held_()[0];  Value v_70566 = c[0]; 
return Value((num(v_70566) * num(k_70565)));
}
// function 62887
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70736 = c[0]; 
return made(SHAPE(1757), {({ const Value t165138[] = {get(a2_70736, NM(103), SITE(102845)), Value((30.0 - num(get(a2_70736, NM(493), SITE(102846))))), Value(0.4), Value(0.4)}; call(G.box8_2016, undefined, t165138, uint32_t(4)); }), Value(true), get(a2_70736, NM(60), SITE(102847))});
}
// row 62894
Value w11254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_70738 = get(self, NM(1062), SITE(102852));
if (((!truthy(m3_70738) || (less(get(m3_70738, NM(442), SITE(102853)), Value(4.0), 0) && ({ double t165142 = std::fabs(({ Value t165141 = get(m3_70738, NM(103), SITE(102854)); (num(t165141) - num(get(get(self, NM(495), SITE(102855)), NM(103), SITE(102856)))); })); less(Value(t165142), get(G.STOP_1480, NM(428), SITE(102857)), 0); }))) || less(get(m3_70738, NM(442), SITE(102858)), Value(0.8), 0))) {
return TX(2);
}
Value u_70739 = (({ Value t165146 = get(m3_70738, NM(442), SITE(102864)); less(t165146, get(G.STOP_1480, NM(442), SITE(102865)), 1); }) ? get(m3_70738, NM(442), SITE(102859)) : Value(({ Value t165145 = get(m3_70738, NM(442), SITE(102860)); (num(t165145) / Jmax(0.05, num(({ const Value t165143[] = {Value(({ Value t165144 = get(m3_70738, NM(103), SITE(102861)); (num(t165144) - num(get(get(self, NM(495), SITE(102862)), NM(103), SITE(102863)))); }))}; call(G.slip_1485, undefined, t165143, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(495), SITE(102866)), NM(83), SITE(102867)), TX(55)) ? (less(u_70739, Value(11.55), 0) ? TX(1561) : TX(11862)) : (less(u_70739, Value(8.6), 0) ? TX(1387) : (less(u_70739, Value(11.8), 0) ? TX(1561) : (less(u_70739, Value(15.6), 0) ? TX(11862) : TX(392)))));
}
// function 66276
static Sleeper g11349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71090 = c.fn->held_()[0]; const Value Q6_71082 = c.fn->held_()[1]; const Value i_71091 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t166550 = a2_71090; ({ const Value t166551[] = {element(element(Q6_71082, i_71091), 0.0), element(element(Q6_71082, i_71091), 1.0)}; invoke(t166550, NM(1127), SITE(104130), t166551, uint32_t(2)); }); })});
(void)({ const Value t166552 = element(element(Q6_71082, i_71091), 2.0); set(a2_71090, NM(370), t166552, SITE(104131)); t166552; });
(void)({ const Value t166554 = ({ const Value t166553 = TX(1320); set(a2_71090, NM(361), t166553, SITE(104132)); t166553; }); set(a2_71090, NM(723), t166554, SITE(104133)); t166554; });
co_return undefined;
}
Value w11349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68360
Value w11418(const Call& c) { (void)c;     Value a2_71287 = c[0]; 
return Value(({ const double t167906 = 1.0; set(a2_71287, NM(370), Value(t167906), SITE(105105)); t167906; }));
}
// function 68496
static Sleeper g11436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71333 = c[0]; 
Value a2_71334 = ({ const Value t168154 = S44_71333; ({ const Value t168155[] = {TX(1131), ({ const Value t168156 = S44_71333; ({ const Value t168157[] = {TX(13), TX(9)}; invoke(t168156, NM(1128), SITE(105282), t168157, uint32_t(2)); }); })}; invoke(t168154, NM(1129), SITE(105283), t168155, uint32_t(2)); }); });
(void)({ const Value t168158 = TX(278); set(a2_71334, NM(723), t168158, SITE(105284)); t168158; });
(void)({ const Value t168159 = TX(278); set(a2_71334, NM(361), t168159, SITE(105285)); t168159; });
(void)({ const Value t168162 = (truthy(({ const Value t168160 = S44_71333; ({ const Value t168161[] = {Value(0.5)}; invoke(t168160, NM(124), SITE(105286), t168161, uint32_t(1)); }); })) ? TX(1139) : ({ 0.0; undefined; })); set(a2_71334, NM(84), t168162, SITE(105287)); t168162; });
(void)({ const Value t168163 = S44_71333; ({ const Value t168164[] = {TX(1616), Value((-24.0)), a2_71334}; invoke(t168163, NM(1113), SITE(105288), t168164, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168165 = a2_71334; ({ const Value t168166[] = {get(get(S44_71333, NM(1136), SITE(105289)), NM(1073), SITE(105290)), get(G.Z_2151, NM(621), SITE(105291)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t168165, NM(1127), SITE(105292), t168166, uint32_t(3)); }); })});
(void)({ const double t168167 = 0.0; set(a2_71334, NM(723), Value(t168167), SITE(105293)); t168167; });
(void)(co_await Each{({ const Value t168168 = a2_71334; ({ const Value t168169[] = {TX(1133), Value(2.6)}; invoke(t168168, NM(1131), SITE(105294), t168169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168170 = a2_71334; invoke(t168170, NM(715), SITE(105295), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68714
static Sleeper g11459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71395 = c[0]; 
Value a2_71396 = ({ const Value t168611 = S44_71395; ({ const Value t168612[] = {TX(1131), ({ const Value t168613 = S44_71395; ({ const Value t168614[] = {TX(13), TX(9)}; invoke(t168613, NM(1128), SITE(105602), t168614, uint32_t(2)); }); })}; invoke(t168611, NM(1129), SITE(105603), t168612, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168615 = a2_71396; ({ const Value t168616[] = {Value((num(get(get(S44_71395, NM(1136), SITE(105604)), NM(1073), SITE(105605))) - 1.4)), get(G.Z_2151, NM(621), SITE(105606)), made(SHAPE(281), {Value(true)})}; invoke(t168615, NM(1127), SITE(105607), t168616, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168617 = a2_71396; ({ const Value t168618[] = {TX(1154), ({ const Value t168619 = S44_71395; ({ const Value t168620[] = {Value(2.0), Value(5.0)}; invoke(t168619, NM(126), SITE(105608), t168620, uint32_t(2)); }); })}; invoke(t168617, NM(1131), SITE(105609), t168618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168621 = a2_71396; ({ const Value t168622[] = {({ const Value t168623 = S44_71395; ({ const Value t168624[] = {Value(18.0), Value(40.0)}; invoke(t168623, NM(126), SITE(105610), t168624, uint32_t(2)); }); }), made(SHAPE(1769), {Value(true), Value(true)})}; invoke(t168621, NM(636), SITE(105611), t168622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168625 = a2_71396; ({ const Value t168626[] = {TX(1178), Value(3.0)}; invoke(t168625, NM(1131), SITE(105612), t168626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168627 = a2_71396; ({ const Value t168628[] = {TX(499), Value(1.0)}; invoke(t168627, NM(1131), SITE(105613), t168628, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168629 = a2_71396; ({ const Value t168630[] = {Value(0.0), made(SHAPE(270), {Value(1.0)})}; invoke(t168629, NM(143), SITE(105614), t168630, uint32_t(2)); }); })});
co_return undefined;
}
Value w11459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69424
Value w11472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71441 = c[0]; Value o_71442 = c[1]; Value x_71443 = c[2]; Value z_71444 = c[3]; 
(void)({ const Value t168710 = global(NM(50), SITE(105678)); ({ const Value t168711[] = {self, made(SHAPE(1770), {S44_71441, x_71443, z_71444, Value(1.0), TX(500), Value(0.0), Value(({ const Value t168712 = get(S44_71441, NM(1083), SITE(105679)); const Value t168714 = get(t168712, NM(3132), SITE(105680)); const double t168715 = (num(t168714) + 1.0); set(t168712, NM(3132), Value(t168715), SITE(105681)); t168715; }))}), o_71442}; invoke(t168710, NM(55), SITE(105682), t168711, uint32_t(3)); }); });
return self;
}
// who 69732
Value w11499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169069 = c[0]; if (t169069.undef()) t169069 = TX(1131); Value kind3_71551 = t169069; Value t169070 = c[1]; if (t169070.undef()) t169070 = Value(object()); Value o_71552 = t169070; 
Value N8_71553 = get(self, NM(219), SITE(106005)); Value P15_71554 = ({ Obj* t169071 = object(2); copyInto(t169071, G.CLOTH3_2197); copyInto(t169071, get(get(get(get(self, NM(1083), SITE(106006)), NM(4), SITE(106007)), NM(104), SITE(106008)), NM(200), SITE(106009))); Value{t169071}; }); Value L5_71555 = get(N8_71553, NM(104), SITE(106010)); Value q2_71556 = Value(function(w11500, "q2", 1, {self}, 2)); bool warm16_71557 = less(get(N8_71553, NM(490), SITE(106011)), Value(21.0), 1); bool cold3_71558 = less(get(N8_71553, NM(490), SITE(106012)), Value(8.0), 0);
if (equal(kind3_71551, TX(1131))) {
(void)(kind3_71551 = ({ const Value t169072 = self; ({ const Value t169073[] = {TX(1119), TX(1119), TX(1342), TX(1342), TX(53), TX(1118), TX(1165)}; invoke(t169072, NM(1128), SITE(106013), t169073, uint32_t(7)); }); }));
}
Value she_71559 = ({ const Value t169077 = ({ const Value t169076 = ({ const Value t169074 = regex(TX(11939), ""); ({ const Value t169075[] = {kind3_71551}; invoke(t169074, NM(72), SITE(106014), t169075, uint32_t(1)); }); }); !truthy(t169076) ? t169076 : Value(!equal(kind3_71551, TX(1126))); }); !truthy(t169077) ? t169077 : Value(!equal(kind3_71551, TX(1206))); }); Value old3_71560 = ({ const Value t169078 = kind3_71551; ({ const Value t169079[] = {TX(53)}; invoke(t169078, NM(201), SITE(106015), t169079, uint32_t(1)); }); }); bool kid3_71561 = ((equal(kind3_71551, TX(1399)) || equal(kind3_71551, TX(1168))) || equal(kind3_71551, TX(1574)));
Value a2_71562 = made(SHAPE(1774), {({ const Value t169080[] = {(truthy(({ const bool t169085 = kid3_71561; t169085 ? Value(t169085) : ({ const bool t169084 = equal(L5_71555, TX(47)); !t169084 ? Value(t169084) : ({ const Value t169082 = self; ({ const Value t169083[] = {Value(0.5)}; invoke(t169082, NM(124), SITE(106018), t169083, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2198 : ({ const Value t169081 = get(P15_71554, NM(459), SITE(106016)); truthy(t169081) ? t169081 : get(G.CLOTH3_2197, NM(459), SITE(106017)); }))}; call(q2_71556, undefined, t169080, uint32_t(1)); }), ({ const Value t169086[] = {({ const Value t169087 = get(P15_71554, NM(258), SITE(106019)); truthy(t169087) ? t169087 : get(G.CLOTH3_2197, NM(258), SITE(106020)); })}; call(q2_71556, undefined, t169086, uint32_t(1)); }), (truthy(old3_71560) ? ({ const Value t169088 = self; ({ const Value t169089[] = {TX(502), TX(11940), TX(11941)}; invoke(t169088, NM(1128), SITE(106021), t169089, uint32_t(3)); }); }) : ({ const Value t169090[] = {({ const Value t169091 = get(P15_71554, NM(283), SITE(106022)); truthy(t169091) ? t169091 : get(G.CLOTH3_2197, NM(283), SITE(106023)); })}; call(q2_71556, undefined, t169090, uint32_t(1)); })), ({ const Value t169092[] = {({ const Value t169093 = get(P15_71554, NM(284), SITE(106024)); truthy(t169093) ? t169093 : get(G.CLOTH3_2197, NM(284), SITE(106025)); })}; call(q2_71556, undefined, t169092, uint32_t(1)); }), ({ const Value t169094 = self; ({ const Value t169095[] = {TX(503), TX(504), TX(505)}; invoke(t169094, NM(1128), SITE(106026), t169095, uint32_t(3)); }); })});
if ((warm16_71557 && !truthy(old3_71560))) {
{
(void)({ const double t169096 = 1.0; set(a2_71562, NM(466), Value(t169096), SITE(106027)); t169096; });
if (truthy(({ const Value t169097 = self; ({ const Value t169098[] = {Value((equal(L5_71555, TX(47)) ? 0.75 : ((equal(L5_71555, TX(49)) || equal(L5_71555, TX(56))) ? 0.45 : 0.3)))}; invoke(t169097, NM(124), SITE(106028), t169098, uint32_t(1)); }); }))) {
(void)({ const double t169099 = 1.0; set(a2_71562, NM(462), Value(t169099), SITE(106029)); t169099; });
}
}
}
if (cold3_71558) {
{
if (truthy(({ const Value t169100 = self; ({ const Value t169101[] = {Value(0.6)}; invoke(t169100, NM(124), SITE(106030), t169101, uint32_t(1)); }); }))) {
{
(void)({ const double t169102 = 3.0; set(a2_71562, NM(297), Value(t169102), SITE(106031)); t169102; });
(void)({ const Value t169104 = ({ const Value t169103[] = {G.BRIGHT2_2198}; call(q2_71556, undefined, t169103, uint32_t(1)); }); set(a2_71562, NM(469), t169104, SITE(106032)); t169104; });
}
}
(void)({ const double t169105 = 0.25; set(a2_71562, NM(507), Value(t169105), SITE(106033)); t169105; });
}
}
if (truthy(she_71559)) {
{
(void)({ const double t169108 = 1.0; put(a2_71562, ({ const Value t169106 = self; ({ const Value t169107[] = {TX(506), TX(279), TX(508), TX(506)}; invoke(t169106, NM(1128), SITE(106034), t169107, uint32_t(4)); }); }), Value(t169108)); t169108; });
if (truthy(({ const Value t169109 = self; ({ const Value t169110[] = {Value((equal(L5_71555, TX(493)) ? 0.7 : 0.35))}; invoke(t169109, NM(124), SITE(106035), t169110, uint32_t(1)); }); }))) {
{
(void)({ const Value t169113 = ({ const Value t169111 = self; ({ const Value t169112[] = {Value(0.55), Value(1.05)}; invoke(t169111, NM(126), SITE(106036), t169112, uint32_t(2)); }); }); set(a2_71562, NM(151), t169113, SITE(106037)); t169113; });
(void)({ const double t169114 = 0.0; set(a2_71562, NM(462), Value(t169114), SITE(106038)); t169114; });
(void)({ const Value t169117 = ({ const Value t169115[] = {((equal(L5_71555, TX(493)) || warm16_71557) ? G.BRIGHT2_2198 : ({ const Value t169116 = get(P15_71554, NM(258), SITE(106039)); truthy(t169116) ? t169116 : get(G.CLOTH3_2197, NM(258), SITE(106040)); }))}; call(q2_71556, undefined, t169115, uint32_t(1)); }); set(a2_71562, NM(258), t169117, SITE(106041)); t169117; });
}
}
}
} else {
{
if (truthy(({ const Value t169121 = ({ const Value t169120 = ({ const Value t169118 = self; ({ const Value t169119[] = {Value(0.22)}; invoke(t169118, NM(124), SITE(106042), t169119, uint32_t(1)); }); }); !truthy(t169120) ? t169120 : Value(!kid3_71561); }); !truthy(t169121) ? t169121 : Value(!equal(kind3_71551, TX(1165))); }))) {
(void)({ const double t169122 = 1.0; set(a2_71562, NM(506), Value(t169122), SITE(106043)); t169122; });
}
if (truthy(({ const Value t169125 = ({ const Value t169123 = self; ({ const Value t169124[] = {Value((truthy(old3_71560) ? 0.5 : 0.12))}; invoke(t169123, NM(124), SITE(106044), t169124, uint32_t(1)); }); }); !truthy(t169125) ? t169125 : Value(!kid3_71561); }))) {
(void)({ const double t169126 = 1.0; set(a2_71562, NM(900), Value(t169126), SITE(106045)); t169126; });
}
if (truthy(({ const Value t169129 = ({ const Value t169127 = self; ({ const Value t169128[] = {Value(0.18)}; invoke(t169127, NM(124), SITE(106046), t169128, uint32_t(1)); }); }); !truthy(t169129) ? t169129 : Value(!kid3_71561); }))) {
(void)({ const Value t169132 = ({ const Value t169130 = self; ({ const Value t169131[] = {Value(0.4), Value(1.0)}; invoke(t169130, NM(126), SITE(106047), t169131, uint32_t(2)); }); }); set(a2_71562, NM(507), t169132, SITE(106048)); t169132; });
}
}
}
if (kid3_71561) {
(void)({ const Value t169135 = (equal(kind3_71551, TX(1574)) ? Value(0.5) : ({ const Value t169133 = self; ({ const Value t169134[] = {Value(0.6), Value(0.76)}; invoke(t169133, NM(126), SITE(106049), t169134, uint32_t(2)); }); })); set(a2_71562, NM(152), t169135, SITE(106050)); t169135; });
} else {
if (equal(kind3_71551, TX(1165))) {
(void)({ const double t169136 = 0.93; set(a2_71562, NM(152), Value(t169136), SITE(106051)); t169136; });
} else {
(void)({ const double t169140 = ({ double t169139 = (truthy(she_71559) ? 0.94 : 1.0); (t169139 * num(({ const Value t169137 = self; ({ const Value t169138[] = {Value(0.96), Value(1.05)}; invoke(t169137, NM(126), SITE(106052), t169138, uint32_t(2)); }); }))); }); set(a2_71562, NM(152), Value(t169140), SITE(106053)); t169140; });
}
}
if (truthy(old3_71560)) {
{
(void)({ const double t169141 = 0.8; set(a2_71562, NM(1154), Value(t169141), SITE(106054)); t169141; });
if (truthy(({ const Value t169142 = self; ({ const Value t169143[] = {Value(0.35)}; invoke(t169142, NM(124), SITE(106055), t169143, uint32_t(1)); }); }))) {
(void)({ const Value t169144 = TX(2561); set(a2_71562, NM(84), t169144, SITE(106056)); t169144; });
}
}
}
if (truthy(({ const bool t169147 = !truthy(get(a2_71562, NM(297), SITE(106057))); !t169147 ? Value(t169147) : ({ const Value t169145 = self; ({ const Value t169146[] = {Value((warm16_71557 ? 0.3 : 0.14))}; invoke(t169145, NM(124), SITE(106058), t169146, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169157 = (truthy(({ const bool t169156 = equal(L5_71555, TX(48)); !t169156 ? Value(t169156) : ({ const Value t169154 = self; ({ const Value t169155[] = {Value(0.5)}; invoke(t169154, NM(124), SITE(106061), t169155, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169153 = equal(L5_71555, TX(509)); !t169153 ? Value(t169153) : ({ const Value t169151 = self; ({ const Value t169152[] = {Value(0.5)}; invoke(t169151, NM(124), SITE(106060), t169152, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169150 = equal(L5_71555, TX(493)); !t169150 ? Value(t169150) : she_71559; })) ? Value(8.0) : ({ const Value t169148 = self; ({ const Value t169149[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169148, NM(1128), SITE(106059), t169149, uint32_t(3)); }); })))); set(a2_71562, NM(297), t169157, SITE(106062)); t169157; });
(void)({ const Value t169161 = (equal(get(a2_71562, NM(297), SITE(106065)), Value(6.0)) ? TX(510) : (equal(get(a2_71562, NM(297), SITE(106064)), Value(5.0)) ? ({ const Value t169158 = self; ({ const Value t169159[] = {TX(486), TX(487), TX(488)}; invoke(t169158, NM(1128), SITE(106063), t169159, uint32_t(3)); }); }) : ({ const Value t169160[] = {G.BRIGHT2_2198}; call(q2_71556, undefined, t169160, uint32_t(1)); }))); set(a2_71562, NM(469), t169161, SITE(106066)); t169161; });
}
}
if (truthy(({ const bool t169164 = (less(get(N8_71553, NM(490), SITE(106067)), Value(17.0), 1) && !truthy(get(N8_71553, NM(65), SITE(106068)))); !t169164 ? Value(t169164) : ({ const Value t169162 = self; ({ const Value t169163[] = {Value(((equal(L5_71555, TX(47)) || equal(L5_71555, TX(48))) ? 0.4 : 0.12))}; invoke(t169162, NM(124), SITE(106069), t169163, uint32_t(1)); }); }); }))) {
(void)({ const double t169165 = 1.0; set(a2_71562, NM(286), Value(t169165), SITE(106070)); t169165; });
}
Value W9_71563 = get(get(self, NM(1083), SITE(106071)), NM(504), SITE(106072));
if (truthy(W9_71563)) {
{
Value k_71566 = ({ const Value t169166 = self; invoke(t169166, NM(61), SITE(106073), nullptr, uint32_t(0)); });
(void)({ Value t169167 = Value(function(w11501, "", 1, {k_71566}, 2)); Value t169168 = made(SHAPE(63), {she_71559, Value(kid3_71561), old3_71560, Value(warm16_71557), Value(cold3_71558)}); f377(a2_71562, W9_71563, t169167, t169168, G.BRIGHT2_2198); });
}
}
Value J4_71564 = ({ Value t169189 = made(SHAPE(1775), {made(SHAPE(1776), {TX(1777), Value(4.0), TX(2377), Value(1.0), ({ const Value t169169 = self; ({ const Value t169170[] = {Value(0.0), Value(0.5)}; invoke(t169169, NM(1128), SITE(106074), t169170, uint32_t(2)); }); })}), made(SHAPE(1777), {TX(11942), Value(1.0), TX(11943), (truthy(({ const Value t169171 = self; ({ const Value t169172[] = {Value(0.4)}; invoke(t169171, NM(124), SITE(106075), t169172, uint32_t(1)); }); })) ? TX(1678) : Value(0.0)), Value(1.0)}), made(SHAPE(1778), {TX(519), TX(519), Value(8.0), TX(11944)}), made(SHAPE(1779), {TX(513), TX(513), Value(1.0), TX(11945), Value(1.02)}), made(SHAPE(1780), {({ const Value t169173 = self; ({ const Value t169174[] = {Value(0.5), Value(1.0)}; invoke(t169173, NM(126), SITE(106076), t169174, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169175 = self; ({ const Value t169176[] = {Value(0.4)}; invoke(t169175, NM(124), SITE(106077), t169176, uint32_t(1)); }); })) ? TX(11946) : Value(0.0)), Value((truthy(({ const Value t169177 = self; ({ const Value t169178[] = {Value(0.6)}; invoke(t169177, NM(124), SITE(106078), t169178, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1781), {TX(1017), TX(11947), ({ const Value t169179 = self; ({ const Value t169180[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169179, NM(1128), SITE(106079), t169180, uint32_t(3)); }); }), ({ const Value t169181 = self; ({ const Value t169182[] = {Value(0.0), Value(0.6)}; invoke(t169181, NM(1128), SITE(106080), t169182, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169183 = self; ({ const Value t169184[] = {Value(0.3)}; invoke(t169183, NM(124), SITE(106081), t169184, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1782), {TX(2610), TX(2610), TX(1158), Value(0.0), Value(0.0), TX(5541)}), made(SHAPE(1783), {Value(5.0), ({ const Value t169185 = self; ({ const Value t169186[] = {TX(486), TX(487)}; invoke(t169185, NM(1128), SITE(106082), t169186, uint32_t(2)); }); }), TX(522), TX(11924), TX(866), Value(0.0), Value(1.03)}), made(SHAPE(1784), {Value(1.0), TX(1596), TX(11948), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169187 = self; ({ const Value t169188[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169187, NM(1128), SITE(106083), t169188, uint32_t(3)); }); })})}); element(t169189, kind3_71551); });
return ({ Obj* t169190 = object(5); t169190->put(NM(83), kind3_71551); t169190->put(NM(454), she_71559); copyInto(t169190, a2_71562); copyInto(t169190, J4_71564); copyInto(t169190, o_71552); Value{t169190}; });
}
// function 70119
Value w11547(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_71710 = c.fn->held_()[0];  Value g_71713 = c[0]; 
return ({ const Value t169723 = ({ const bool t169719 = less(get(g_71713, NM(174), SITE(106592)), Value(0.0), 0); t169719 ? Value(t169719) : get(g_71713, NM(1135), SITE(106593)); }); !truthy(t169723) ? t169723 : ({ const Value t169720[] = {g_71713, ({ Value t169721 = get(a2_71710, NM(7), SITE(106594)); add(t169721, get(get(self, NM(1136), SITE(106595)), NM(103), SITE(106596))); }), get(a2_71710, NM(493), SITE(106597)), Value(((num(({ const Value t169722[] = {g_71713}; call(G.width_2015, undefined, t169722, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_2206, undefined, t169720, uint32_t(5)); }); });
}
// X 70533
Value f11637(Value v_71992, Value x_71984, Value m3_71986, Value d_71989) { 
return add(x_71984, Value(((num(v_71992) * num(m3_71986)) * num(d_71989))));
}
Value w11637(const Call& c) { (void)c; const Value x_71984 = c.fn->held_()[0]; const Value m3_71986 = c.fn->held_()[1]; const Value d_71989 = c.fn->held_()[2]; return Value(f11637(c[0], x_71984, m3_71986, d_71989)); }
// function 70577
Value w11644(const Call& c) { (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value x_71984 = c.fn->held_()[3]; const Value m3_71986 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  const Value t170464 = listOf(c[0]); Value u_72014 = element(t170464, 0.0); Value v_72015 = element(t170464, 1.0); Value i_72016 = c[1]; 
return ({ const Value t170465 = c2_71988; const Value t170466 = element(t170465, (truthy(i_72016) ? TX(257) : TX(258))); ({ const Value t170467[] = {f11637(u_72014, x_71984, m3_71986, d_71989), Value(f11638(v_72015, y_71985, m3_71986))}; call(t170466, t170465, t170467, uint32_t(2)); }); });
}
// function 72710
Value w11850(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_72893 = c.fn->held_()[0]; const Value k_72894 = c.fn->held_()[1]; Box* n3_72895 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172191 = c[0]; if (t172191.undef()) t172191 = Value(0.0); Value a2_72896 = t172191; Value t172192 = c[1]; if (t172192.undef()) t172192 = Value(1.0); Value b_72897 = t172192; 
return add(a2_72896, Value(({ double t172194 = (num(b_72897) - num(a2_72896)); (t172194 * num(({ const Value t172193[] = {seed2_72893, k_72894, (n3_72895->v = Value((num(n3_72895->v) + 1.0)))}; call(G.hash_268, undefined, t172193, uint32_t(3)); }))); })));
}
// cas 72927
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72986 = c[0]; Value seed2_72987 = c[1]; Value r4_72988 = c[2]; 
Value l_72989 = Value(array()); double foot8_72990 = 0.16;
double at19_72991 = (num(W9_72986) * num(({ const Value t172358[] = {Value(0.05), Value(0.12)}; call(r4_72988, undefined, t172358, uint32_t(2)); })));
while (({ double t172359 = at19_72991; (t172359 < (num(W9_72986) * 0.9)); })) {
{
double g_72992 = ({ double t172362 = Jpow(num(({ const Value t172360[] = {Value(0.35), Value(1.5)}; call(r4_72988, undefined, t172360, uint32_t(2)); })), 1.3); Jmin(t172362, ({ double t172361 = (num(W9_72986) * 0.93); (t172361 - at19_72991); })); }); Value k_72993 = ({ const Value t172363[] = {Value(0.45), Value(1.0)}; call(r4_72988, undefined, t172363, uint32_t(2)); }); Value up6_72994 = ({ const Value t172364[] = {Value((-0.03)), Value(0.16)}; call(r4_72988, undefined, t172364, uint32_t(2)); });
if ((g_72992 < 0.16)) {
break;
}
(void)({ const Value t172365[] = {l_72989, r4_72988, Value(at19_72991), Value((at19_72991 + g_72992)), add(Value(foot8_72990), up6_72994), Value(({ Value t172367 = ({ const Value t172366[] = {Value(0.15), Value(0.24)}; call(r4_72988, undefined, t172366, uint32_t(2)); }); (num(t172367) * (0.7 + (0.4 * num(k_72993)))); })), Value((std::ceil((g_72992 * 8.0)) + 3.0))}; call(G.bank2_2274, undefined, t172365, uint32_t(7)); });
double n3_72995 = (1.0 + double(i32((g_72992 * num(({ const Value t172368[] = {Value(1.0), Value(2.4)}; call(r4_72988, undefined, t172368, uint32_t(2)); })))) | i32(0.0)));
{ double i_72996 = 0.0;
for (; (i_72996 < n3_72995); (i_72996 = (i_72996 + 1.0))) {
{
double x_72997 = ({ double t172373 = at19_72991; (t172373 + (g_72992 * num(({ const Value t172370[] = {Value((num(({ double t172372 = i_72996; add(Value(t172372), ({ const Value t172371[] = {Value(0.2), Value(0.8)}; call(r4_72988, undefined, t172371, uint32_t(2)); })); })) / n3_72995)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t172370, uint32_t(3)); })))); }); double t_72998 = (Jpow(num(({ const Value t172374[] = {Value(0.2), Value(0.62)}; call(r4_72988, undefined, t172374, uint32_t(2)); })), 1.2) * num(k_72993)); double wa_72999 = Jmin((g_72992 * 0.42), num(({ Value t172377 = ({ const Value t172375[] = {Value(0.09), Value(0.16)}; call(r4_72988, undefined, t172375, uint32_t(2)); }); add(t172377, Value((t_72998 * num(({ const Value t172376[] = {Value(0.14), Value(0.26)}; call(r4_72988, undefined, t172376, uint32_t(2)); }))))); })));
(void)({ Value t172381 = ({ const Value t172378[] = {W9_72986, Value(x_72997), Value(wa_72999)}; call(G.within3_2273, undefined, t172378, uint32_t(3)); }); Value t172382 = add(Value(foot8_72990), up6_72994); Value t172383 = ({ const Value t172379[] = {Value(1.8), Value(3.2)}; call(r4_72988, undefined, t172379, uint32_t(2)); }); f1962(l_72989, r4_72988, t172381, t172382, Value(t_72998), Value(wa_72999), t172383, ({ const Value t172380[] = {Value((-0.34)), Value((-0.05))}; call(r4_72988, undefined, t172380, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_72988, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t172384 = l_72989; ({ const Value t172385[] = {listed({({ double t172387 = (at19_72991 + g_72992); add(Value(t172387), ({ const Value t172386[] = {Value(0.03), Value(0.1)}; call(r4_72988, undefined, t172386, uint32_t(2)); })); }), ({ Value t172389 = add(Value(foot8_72990), up6_72994); add(t172389, ({ const Value t172388[] = {Value(0.02), Value(0.12)}; call(r4_72988, undefined, t172388, uint32_t(2)); })); }), Value(0.0), ({ const Value t172390[] = {Value(0.02), Value(0.04)}; call(r4_72988, undefined, t172390, uint32_t(2)); })})}; invoke(t172384, NM(2), SITE(108512), t172385, uint32_t(1)); }); });
}
(void)(at19_72991 = ({ double t172392 = at19_72991; (t172392 + (g_72992 + Jpow(num(({ const Value t172391[] = {Value(0.05), Value(0.7)}; call(r4_72988, undefined, t172391, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_72989, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1825), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// byHand 73952
Value w11928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_73560 = c[0]; Value W9_73561 = c[1]; Value dt_73562 = c[2]; Value here3_73563 = c[3]; 
if ((equal(({ Value t173196; t173196 = ({ const Value t173197 = W9_73561; if (t173197.none()) goto L173195; get(t173197, NM(219), SITE(108690)); }); L173195: t173196; }), TX(12030)) && !truthy(kind3_73560))) {
{
Value e2_73571 = ({ const Value t173198[] = {Value(1.0), ({ const Value t173199[] = {get(get(W9_73561, NM(3164), SITE(108691)), NM(1063), SITE(108692)), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t173199, uint32_t(3)); }), ({ const Value t173200 = get(W9_73561, NM(125), SITE(108693)); !t173200.none() ? t173200 : Value(1.0); })}; call(G.mix3_265, undefined, t173198, uint32_t(3)); });
if (less(e2_73571, Value(1.0), 0)) {
for (Walk t173201(G.OF2_2307); t173201.next();) { Value k_73572 = t173201.now();
(void)({ const Value t173202 = get(get(self, NM(329), SITE(108694)), NM(60), SITE(108695)); const Value t173203 = k_73572; const Value t173204 = element(t173202, t173203); const double t173205 = (num(t173204) * num(e2_73571)); put(t173202, t173203, Value(t173205)); t173205; });
}
}
}
}
Value q2_73564 = ({ const Value t173207 = self; Value t173206 = get(t173207, NM(1512), SITE(108696)); if (!truthy(t173206)) { t173206 = made(SHAPE(1839), {Value(0.0), Value(object())}); set(t173207, NM(1512), t173206, SITE(108697)); } t173206; }); bool first4_73565 = less(get(self, NM(126), SITE(108698)), Value(2.0), 0); double e_73566 = (first4_73565 ? 1.0 : (1.0 - std::exp(((-num(dt_73562)) / 4.5)))); Value to2_73567 = (truthy(kind3_73560) ? element(G.SKIES_2305, kind3_73560) : null);
(void)({ const Value t173208 = q2_73564; const Value t173210 = get(t173208, NM(220), SITE(108699)); const Value t173211 = add(t173210, Value((({ double t173212 = (truthy(to2_73567) ? 1.0 : 0.0); (t173212 - num(get(q2_73564, NM(220), SITE(108700)))); }) * e_73566))); set(t173208, NM(220), t173211, SITE(108701)); t173211; });
if (less(get(q2_73564, NM(220), SITE(108702)), Value(0.001), 0)) {
{
(void)({ const double t173213 = 0.0; set(q2_73564, NM(220), Value(t173213), SITE(108703)); t173213; });
(void)({ const Value t173214 = Value(object()); set(q2_73564, NM(60), t173214, SITE(108704)); t173214; });
return undefined;
}
}
Value size2_73568 = (truthy(({ const Value t173218 = ({ const Value t173217 = to2_73567; !truthy(t173217) ? t173217 : Value(equal(get(W9_73561, NM(219), SITE(108708)), TX(12030))); }); !truthy(t173218) ? t173218 : Value(less(element(get(to2_73567, NM(186), SITE(108709)), 0.0), Value(0.1), 1)); })) ? ({ const Value t173215[] = {Value((0.25 + ({ double t173216 = (0.75 * num(get(get(W9_73561, NM(3164), SITE(108705)), NM(1063), SITE(108706)))); (t173216 / num(element(get(to2_73567, NM(186), SITE(108707)), 0.0))); })))}; call(G.clamp4_264, undefined, t173215, uint32_t(1)); }) : Value(1.0)); double on14_73569 = ({ double t173224 = ({ Value t173221 = get(q2_73564, NM(220), SITE(108710)); (num(t173221) * (1.0 - num(({ const Value t173219[] = {({ const Value t173220 = get(here3_73563, NM(489), SITE(108711)); truthy(t173220) ? t173220 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t173219, uint32_t(3)); })))); }); (t173224 * (1.0 - num(({ const Value t173222[] = {({ const Value t173223 = get(here3_73563, NM(534), SITE(108712)); truthy(t173223) ? t173223 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173222, uint32_t(3)); })))); }); Value a2_73570 = get(get(self, NM(329), SITE(108713)), NM(60), SITE(108714));
for (Walk t173225(G.OF2_2307); t173225.next();) { Value k_73573 = t173225.now();
{
if (truthy(to2_73567)) {
(void)({ Value t173233 = get(q2_73564, NM(60), SITE(108718)); ({ const Value t173232 = ({ Value t173231 = ({ const Value t173226 = element(get(q2_73564, NM(60), SITE(108715)), k_73573); truthy(t173226) ? t173226 : Value(0.0); }); add(t173231, Value(({ double t173230 = ({ double t173229 = (num(({ const Value t173227 = element(to2_73567, k_73573); truthy(t173227) ? t173227 : Value(0.0); })) * num(size2_73568)); (t173229 - num(({ const Value t173228 = element(get(q2_73564, NM(60), SITE(108716)), k_73573); truthy(t173228) ? t173228 : Value(0.0); }))); }); (t173230 * (less(get(q2_73564, NM(220), SITE(108717)), Value(0.02), 0) ? 1.0 : e_73566)); }))); }); put(t173233, k_73573, t173232); t173232; }); });
}
(void)({ const Value t173236 = ({ const Value t173234[] = {element(a2_73570, k_73573), ({ const Value t173235 = element(get(q2_73564, NM(60), SITE(108719)), k_73573); truthy(t173235) ? t173235 : Value(0.0); }), Value(on14_73569)}; call(G.mix3_265, undefined, t173234, uint32_t(3)); }); put(a2_73570, k_73573, t173236); t173236; });
}
}
return undefined;
}
// news 74974
Value w11974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73784 = c[0]; 
(void)({ const Value t173948 = d_73784; set(self, NM(1015), t173948, SITE(109517)); t173948; });
if (({ Value t173949 = get(self, NM(3175), SITE(109518)); equal(t173949, Value(G.LIVE2_2338)); })) {
(void)({ const Value t173950 = self; ({ const Value t173951[] = {(truthy(d_73784) ? TX(12032) : TX(3548)), Value((truthy(get(self, NM(1390), SITE(109519))) ? 0.0 : 20.0))}; invoke(t173950, NM(639), SITE(109520), t173951, uint32_t(2)); }); });
}
return undefined;
}
// dry 75428
Value w12002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73992 = get(self, NM(1286), SITE(110260));
return Value((!truthy(o_73992) || !(((((less(get(o_73992, NM(489), SITE(110261)), Value(0.02), 1) || less(get(o_73992, NM(754), SITE(110262)), Value(0.05), 1)) || less(get(o_73992, NM(1385), SITE(110263)), Value(0.02), 1)) || less(get(o_73992, NM(3172), SITE(110264)), Value(0.02), 1)) || less(get(o_73992, NM(1368), SITE(110265)), Value(0.02), 1)) || less(get(o_73992, NM(1278), SITE(110266)), Value(0.1), 1))));
}
// seen 77175
Value w12143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74964 = c[0]; 
return add(own9_74964, ({ const Value t177273 = get(self, NM(1134), SITE(112307)); truthy(t177273) ? t177273 : Value(0.0); }));
}
// dot4 77377
Value f12155(Value x_75215, Value y_75216, double r4_75217, Value c2_75177) { Globals& G = *now_; 
(void)({ const Value t177691 = c2_75177; ({ const Value t177692[] = {add(x_75215, Value(r4_75217)), y_75216}; invoke(t177691, NM(326), SITE(112661), t177692, uint32_t(2)); }); });
(void)({ const Value t177693 = c2_75177; ({ const Value t177694[] = {x_75215, y_75216, Value(r4_75217), Value(0.0), Value(G.TAU28_2389)}; invoke(t177693, NM(275), SITE(112662), t177694, uint32_t(5)); }); });
return undefined;
}
// plan 78568
Value w12295(const Call& c) { (void)c;     Value i_75792 = c[0]; Value wide4_75793 = c[1]; Value G22_75794 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_75794, NM(186), SITE(113446)), Value((num(get(G22_75794, NM(186), SITE(113447))) - 2.3)), add(get(G22_75794, NM(186), SITE(113448)), Value(2.3)), add(get(G22_75794, NM(186), SITE(113449)), Value(2.6)), add(get(G22_75794, NM(186), SITE(113450)), Value(0.5))});
}
// function 79574
Value w12374(const Call& c) { (void)c;     Value v_76189 = c[0]; 
return Value((num(v_76189) * 0.95));
}
// function 79605
Value w12384(const Call& c) { (void)c;   const Value l_76243 = c.fn->held_()[0]; const Value f3_76230 = c.fn->held_()[1]; const Value dz_76231 = c.fn->held_()[2]; const Value PX_76227 = c.fn->held_()[3]; const Value PY_76228 = c.fn->held_()[4]; const Value H7_76238 = c.fn->held_()[5]; const Value box11_76225 = c.fn->held_()[6]; const Value right2_76226 = c.fn->held_()[7]; const Value c2_76235 = c.fn->held_()[8]; const Value css12_76232 = c.fn->held_()[9]; const Value mixc18_76233 = c.fn->held_()[10]; const Value K2_76224 = c.fn->held_()[11]; const Value L5_76234 = c.fn->held_()[12]; const Value WHITE36_76236 = c.fn->held_()[13]; const Value BLACK23_76237 = c.fn->held_()[14];   
for (Walk t179886(l_76243); t179886.next();) { Value p_76244 = t179886.now();
{
double m3_76245 = (num(f3_76230) / num(add(get(p_76244, NM(493), SITE(114007)), dz_76231))); Value x_76246 = ({ const Value t179887[] = {get(p_76244, NM(477), SITE(114008)), get(p_76244, NM(493), SITE(114009))}; call(PX_76227, undefined, t179887, uint32_t(2)); }); Value y_76247 = ({ const Value t179888[] = {({ Value t179890 = ({ const Value t179889[] = {get(p_76244, NM(477), SITE(114010))}; call(H7_76238, undefined, t179889, uint32_t(1)); }); add(t179890, get(p_76244, NM(140), SITE(114011))); }), get(p_76244, NM(493), SITE(114012))}; call(PY_76228, undefined, t179888, uint32_t(2)); });
if ((less(x_76246, Value((num(get(box11_76225, NM(7), SITE(114013))) - 40.0)), 0) || less(x_76246, add(right2_76226, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76244, NM(203), SITE(114014)))) {
{
double u_76248 = ({ Value t179891 = get(p_76244, NM(174), SITE(114015)); (num(t179891) / num(get(p_76244, NM(101), SITE(114016)))); });
(void)({ double t179894 = (num(y_76247) - ((num(get(p_76244, NM(61), SITE(114017))) * m3_76245) * 0.3)); double t179895 = (num(get(p_76244, NM(61), SITE(114018))) * m3_76245); Value t179896 = ({ const Value t179892 = get(p_76244, NM(186), SITE(114019)); truthy(t179892) ? t179892 : get(p_76244, NM(178), SITE(114020)); }); double t179897 = (({ Value t179893 = get(p_76244, NM(152), SITE(114021)); (num(t179893) * Jmin(1.0, (num(get(p_76244, NM(174), SITE(114022))) * 14.0))); }) * Jpow((1.0 - u_76248), 1.3)); f425(c2_76235, x_76246, Value(t179894), t179895, t179896, Value(t179897), get(p_76244, NM(126), SITE(114023))); });
}
} else {
{
bool blade_76249 = (equal(get(p_76244, NM(83), SITE(114024)), TX(1116)) && less(get(p_76244, NM(127), SITE(114025)), Value(0.4), 0)); double r4_76250 = (equal(get(p_76244, NM(83), SITE(114028)), TX(452)) ? Jmax(0.6, ((num(get(p_76244, NM(61), SITE(114026))) * 0.45) * m3_76245)) : Jmax(0.55, (num(get(p_76244, NM(61), SITE(114027))) * m3_76245)));
(void)({ const Value t179906 = ({ const Value t179898[] = {(equal(get(p_76244, NM(83), SITE(114041)), TX(12327)) ? get(p_76244, NM(178), SITE(114029)) : (blade_76249 ? ({ const Value t179899[] = {({ const Value t179900 = get(K2_76224, NM(207), SITE(114030)); ({ const Value t179901[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t179900, NM(193), SITE(114031), t179901, uint32_t(1)); }); }), get(L5_76234, NM(104), SITE(114032)), Value(0.1)}; call(mixc18_76233, undefined, t179899, uint32_t(3)); }) : (less(get(p_76244, NM(127), SITE(114040)), Value(0.75), 1) ? ({ const Value t179902[] = {({ const Value t179903 = get(p_76244, NM(186), SITE(114033)); truthy(t179903) ? t179903 : get(p_76244, NM(178), SITE(114034)); }), WHITE36_76236, Value((0.2 * (1.0 - (0.9 * num(get(L5_76234, NM(65), SITE(114035)))))))}; call(mixc18_76233, undefined, t179902, uint32_t(3)); }) : ({ const Value t179904[] = {({ const Value t179905 = get(p_76244, NM(186), SITE(114036)); truthy(t179905) ? t179905 : get(p_76244, NM(178), SITE(114037)); }), BLACK23_76237, Value((equal(get(p_76244, NM(83), SITE(114039)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76244, NM(127), SITE(114038)))))))}; call(mixc18_76233, undefined, t179904, uint32_t(3)); })))), Value(0.92)}; call(css12_76232, undefined, t179898, uint32_t(2)); }); set(c2_76235, NM(27), t179906, SITE(114042)); t179906; });
if (blade_76249) {
{
double a2_76251 = ({ double t179908 = (num(get(p_76244, NM(127), SITE(114043))) * 40.0); (t179908 + ({ double t179907 = (num(get(p_76244, NM(174), SITE(114044))) * 13.0); (t179907 * num(get(p_76244, NM(103), SITE(114045)))); })); }); double q2_76252 = (0.1 * m3_76245);
(void)({ const Value t179909 = c2_76235; invoke(t179909, NM(119), SITE(114046), nullptr, uint32_t(0)); });
(void)({ const Value t179910 = c2_76235; ({ const Value t179911[] = {Value((num(x_76246) - (q2_76252 * std::cos(a2_76251)))), Value((num(y_76247) - (q2_76252 * std::sin(a2_76251))))}; invoke(t179910, NM(326), SITE(114047), t179911, uint32_t(2)); }); });
(void)({ const Value t179912 = c2_76235; ({ const Value t179913[] = {add(x_76246, Value((q2_76252 * std::cos(a2_76251)))), add(y_76247, Value((q2_76252 * std::sin(a2_76251))))}; invoke(t179912, NM(276), SITE(114048), t179913, uint32_t(2)); }); });
(void)({ const double t179914 = 1.0; set(c2_76235, NM(290), Value(t179914), SITE(114049)); t179914; });
(void)({ const Value t179915 = get(c2_76235, NM(27), SITE(114050)); set(c2_76235, NM(289), t179915, SITE(114051)); t179915; });
(void)({ const Value t179916 = c2_76235; invoke(t179916, NM(291), SITE(114052), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t179917 = c2_76235; ({ const Value t179918[] = {Value((num(x_76246) - r4_76250)), Value((num(y_76247) - (r4_76250 * 0.8))), Value((2.0 * r4_76250)), Value((1.6 * r4_76250))}; invoke(t179917, NM(46), SITE(114053), t179918, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// get 80857
Value w12431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76461 = c[0]; 
double i_76462 = 0.0; bool same_76463 = !!truthy(get(self, NM(207), SITE(114162)));
for (Keys t180239(G.STEP6_2602); t180239.next();) { Value k_76465 = t180239.now();
{
Value v_76466 = element(q2_76461, k_76465);
if (equal(v_76466, ({ 0.0; undefined; }))) {
{
(i_76462 = (i_76462 + 1.0));
continue;
}
}
if (!(({ double t180241 = std::fabs((num(v_76466) - num(({ Value t180240 = get(self, NM(221), SITE(114163)); element(t180240, i_76462); })))); (t180241 * num(element(G.STEP6_2602, k_76465))); }) < 1.0)) {
{
(void)(same_76463 = false);
}
}
(i_76462 = (i_76462 + 1.0));
}
}
double s2_76464 = (std::log(Jmax(30.0, num(({ const Value t180242 = get(q2_76461, NM(531), SITE(114164)); !t180242.none() ? t180242 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76464 - num(({ Value t180243 = get(self, NM(221), SITE(114165)); element(t180243, i_76462); })))) < 1.0)) {
(void)(same_76463 = false);
}
if ((({ Value t180245 = ({ Value t180244 = get(self, NM(221), SITE(114166)); element(t180244, (i_76462 + 1.0)); }); !equal(t180245, get(q2_76461, NM(492), SITE(114167))); }) || ({ Value t180247 = ({ Value t180246 = get(self, NM(221), SITE(114168)); element(t180246, (i_76462 + 2.0)); }); !equal(t180247, get(q2_76461, NM(708), SITE(114169))); }))) {
(void)(same_76463 = false);
}
if (same_76463) {
return get(self, NM(207), SITE(114170));
}
(void)(i_76462 = 0.0);
for (Keys t180248(G.STEP6_2602); t180248.next();) { Value k_76467 = t180248.now();
(void)({ Value t180251 = get(self, NM(221), SITE(114171)); double t180252 = ({ const double t180249 = i_76462; i_76462 = (t180249 + 1.0); t180249; }); ({ const Value t180250 = element(q2_76461, k_76467); put(t180251, Value(t180252), t180250); t180250; }); });
}
(void)({ Value t180254 = get(self, NM(221), SITE(114172)); ({ const double t180253 = s2_76464; put(t180254, Value(i_76462), Value(t180253)); t180253; }); });
(void)({ Value t180256 = get(self, NM(221), SITE(114174)); double t180257 = (i_76462 + 1.0); ({ const Value t180255 = get(q2_76461, NM(492), SITE(114173)); put(t180256, Value(t180257), t180255); t180255; }); });
(void)({ Value t180259 = get(self, NM(221), SITE(114176)); double t180260 = (i_76462 + 2.0); ({ const Value t180258 = get(q2_76461, NM(708), SITE(114175)); put(t180259, Value(t180260), t180258); t180258; }); });
(void)({ const Value t180262 = f2220(({ Obj* t180261 = object(2); copyInto(t180261, q2_76461); t180261->put(NM(1434), get(self, NM(1434), SITE(114177))); Value{t180261}; })); set(self, NM(207), t180262, SITE(114178)); t180262; });
(void)({ Value t180268 = get(self, NM(207), SITE(114181)); ({ const double t180267 = ({ const Value t180263 = self; const Value t180265 = get(t180263, NM(126), SITE(114179)); const double t180266 = (num(t180265) + 1.0); set(t180263, NM(126), Value(t180266), SITE(114180)); t180266; }); set(t180268, NM(126), Value(t180267), SITE(114182)); t180267; }); });
return get(self, NM(207), SITE(114183));
}
// y 87677
Value w12612(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77651 = c.fn->held_()[0];  Value z_77655 = c[0]; 
double e_77656 = 0.0;
while ((({ double t183078 = e_77656; (t183078 < (num(lengthOf(l_77651, SITE(115953))) - 2.0)); }) && less(z_77655, element(element(l_77651, (e_77656 + 1.0)), 0.0), 1))) {
(e_77656 = (e_77656 + 1.0));
}
const Value t183079 = listOf(element(l_77651, e_77656)); Value a2_77657 = element(t183079, 0.0); Value p_77658 = element(t183079, 1.0); const Value t183080 = listOf(element(l_77651, (e_77656 + 1.0))); Value b_77659 = element(t183080, 0.0); Value q2_77660 = element(t183080, 1.0); Value u_77661 = ({ const Value t183081[] = {Value(({ double t183082 = (num(z_77655) - num(a2_77657)); (t183082 / (num(b_77659) - num(a2_77657))); }))}; call(G.clamp4_264, undefined, t183081, uint32_t(1)); });
return Value(({ Value t183086 = ({ const Value t183083[] = {p_77658, q2_77660, u_77661}; call(G.mix3_265, undefined, t183083, uint32_t(3)); }); (num(t183086) - ({ double t183085 = ({ double t183084 = (4.0 * num(u_77661)); (t183084 * (1.0 - num(u_77661))); }); (t183085 * Jmin(7.0, ((num(b_77659) - num(a2_77657)) * 0.02))); })); }));
}
// function 87726
Value w12616(const Call& c) { (void)c;     Value a2_77698 = c[0]; 
return listed({listed({a2_77698, Value((-2.9))}), listed({add(a2_77698, Value(0.04)), Value((-1.75))})});
}
// foot3 87840
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77715 = c[0]; Value i_77716 = c[1]; 
double z_77717 = 66.0; Value sd_77718 = get(i_77716, NM(492), SITE(116066)); Value P15_77719 = ({ const Value t183274[] = {K2_77715, get(i_77716, NM(103), SITE(116067)), Value(z_77717), sd_77718}; call(G.at7_2717, undefined, t183274, uint32_t(4)); });
if (truthy(({ const Value t183275[] = {K2_77715}; call(G.snowy_2718, undefined, t183275, uint32_t(1)); }))) {
{
(void)({ const Value t183276 = P15_77719; ({ const Value t183277[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183276, NM(476), SITE(116068), t183277, uint32_t(5)); }); });
(void)({ const Value t183278 = P15_77719; ({ const Value t183279[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183280 = P15_77719; ({ const Value t183281[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183280, NM(565), SITE(116069), t183281, uint32_t(1)); }); })}; invoke(t183278, NM(562), SITE(116070), t183279, uint32_t(2)); }); });
(void)({ const Value t183282 = P15_77719; ({ const Value t183283[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183284 = K2_77715; ({ const Value t183285[] = {({ const Value t183286 = K2_77715; ({ const Value t183287[] = {({ const Value t183288 = get(K2_77715, NM(207), SITE(116071)); ({ const Value t183289[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183288, NM(193), SITE(116072), t183289, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183290 = get(K2_77715, NM(207), SITE(116073)); ({ const Value t183291[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183290, NM(220), SITE(116074), t183291, uint32_t(4)); }); }))))}; invoke(t183286, NM(556), SITE(116075), t183287, uint32_t(3)); }); })}; invoke(t183284, NM(555), SITE(116076), t183285, uint32_t(1)); }); })}; invoke(t183282, NM(476), SITE(116077), t183283, uint32_t(5)); }); });
(void)({ const Value t183292 = P15_77719; ({ const Value t183293[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2712}; invoke(t183292, NM(476), SITE(116078), t183293, uint32_t(5)); }); });
(void)({ const Value t183294 = P15_77719; ({ const Value t183295[] = {TX(12334), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183294, NM(39), SITE(116079), t183295, uint32_t(4)); }); });
(void)({ const Value t183296 = P15_77719; ({ const Value t183297[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t183296, NM(562), SITE(116080), t183297, uint32_t(2)); }); });
(void)({ const Value t183298 = P15_77719; ({ const Value t183299[] = {({ Arr* t183300 = array(2); t183300->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t183300, ({ const Value t183301 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t183302[] = {Value(function(w12625, "", 1, {}, 2))}; invoke(t183301, NM(16), SITE(116081), t183302, uint32_t(1)); }); })); Value{t183300}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t183298, NM(210), SITE(116082), t183299, uint32_t(3)); }); });
if (truthy(({ const Value t183304 = ({ const Value t183303[] = {K2_77715}; call(G.out3_2719, undefined, t183303, uint32_t(1)); }); !truthy(t183304) ? t183304 : Value(less(get(get(K2_77715, NM(207), SITE(116083)), NM(630), SITE(116084)), Value((-3.0)), 1)); }))) {
{
{ double e_77724 = 0.0;
for (; (e_77724 < 6.0); (e_77724 = (e_77724 + 1.0))) {
{
double u_77725 = Jmod(({ double t183308 = ((num(get(K2_77715, NM(502), SITE(116085))) * 0.6) / 26.0); (t183308 + (({ double t183307 = e_77724; (t183307 + (0.7 * num(({ const Value t183306[] = {sd_77718, Value(e_77724), Value(41.0)}; call(G.hash_268, undefined, t183306, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_77726 = ((-20.0) + (26.0 * u_77725)); double y_77727 = (0.5 + (2.1 * u_77725)); double w_77728 = (1.1 * num(get(P15_77719, NM(302), SITE(116086))));
(void)({ const Value t183309[] = {K2_77715, ({ const Value t183310 = P15_77719; ({ const Value t183311[] = {Value(x_77726)}; invoke(t183310, NM(477), SITE(116087), t183311, uint32_t(1)); }); }), ({ const Value t183312 = P15_77719; ({ const Value t183313[] = {Value(y_77727)}; invoke(t183312, NM(560), SITE(116088), t183313, uint32_t(1)); }); }), Value(w_77728), Value(0.0), ({ const Value t183314 = K2_77715; ({ const Value t183315[] = {({ const Value t183316 = get(K2_77715, NM(207), SITE(116089)); ({ const Value t183317[] = {({ const Value t183318[] = {({ Value t183319 = G.SUITS2_2715; element(t183319, Jmod(num(add(Value((e_77724 * 2.0)), sd_77718)), 9.0)); })}; call(G.hex6_2733, undefined, t183318, uint32_t(1)); })}; invoke(t183316, NM(193), SITE(116090), t183317, uint32_t(1)); }); })}; invoke(t183314, NM(555), SITE(116091), t183315, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183309, uint32_t(6)); });
}
} }
Value g_77723 = ({ const Value t183320[] = {K2_77715, Value(9.0), Value(0.8), Value((num(f12624(1.0, sd_77718)) * 2.0))}; call(G.toFro_1164, undefined, t183320, uint32_t(4)); });
{ double e_77729 = 0.0;
for (; (e_77729 < 6.0); (e_77729 = (e_77729 + 1.0))) {
{
double x_77730 = ({ Value t183323 = add(Value(20.0), get(g_77723, NM(7), SITE(116092))); (num(t183323) - (({ Value t183322 = get(g_77723, NM(370), SITE(116093)); (num(t183322) * e_77729); }) * 1.9)); });
(void)({ const Value t183324[] = {K2_77715, ({ const Value t183325 = P15_77719; ({ const Value t183326[] = {Value(x_77730)}; invoke(t183325, NM(477), SITE(116094), t183326, uint32_t(1)); }); }), ({ const Value t183327 = P15_77719; ({ const Value t183328[] = {Value((-0.3))}; invoke(t183327, NM(560), SITE(116095), t183328, uint32_t(1)); }); }), Value(({ double t183329 = (truthy(e_77729) ? 1.12 : 1.76); (t183329 * num(get(P15_77719, NM(302), SITE(116096)))); })), Value((0.5 * std::sin(({ double t183330 = (num(get(K2_77715, NM(502), SITE(116097))) * 1.4); (t183330 + e_77729); })))), ({ const Value t183331 = K2_77715; ({ const Value t183332[] = {({ const Value t183333 = get(K2_77715, NM(207), SITE(116098)); ({ const Value t183334[] = {(truthy(e_77729) ? ({ const Value t183335[] = {({ Value t183336 = G.SUITS2_2715; element(t183336, Jmod(num(add(Value(e_77729), sd_77718)), 9.0)); })}; call(G.hex6_2733, undefined, t183335, uint32_t(1)); }) : G.RED10_2712)}; invoke(t183333, NM(193), SITE(116099), t183334, uint32_t(1)); }); })}; invoke(t183331, NM(555), SITE(116100), t183332, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183324, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t183337 = P15_77719; ({ const Value t183338[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t183337, NM(570), SITE(116101), t183338, uint32_t(5)); }); });
(void)({ const Value t183339 = P15_77719; ({ const Value t183340[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t183339, NM(563), SITE(116102), t183340, uint32_t(6)); }); });
(void)({ const Value t183341 = P15_77719; ({ const Value t183342[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t183341, NM(349), SITE(116103), t183342, uint32_t(4)); }); });
if ((less(get(get(K2_77715, NM(501), SITE(116104)), NM(490), SITE(116105)), Value((-1.5)), 0) && (less(get(get(K2_77715, NM(207), SITE(116106)), NM(65), SITE(116107)), Value(0.2), 1) || less(f12624(2.0, sd_77718), Value(0.4), 0)))) {
{ double e_77731 = 0.0;
for (; (e_77731 < 16.0); (e_77731 = (e_77731 + 1.0))) {
{
Value u_77732 = ({ Value t183344 = get(K2_77715, NM(502), SITE(116108)); f417(t183344, 0.32, e_77731, Value(16.0), sd_77718); });
(void)({ Value t183353 = get(K2_77715, NM(186), SITE(116109)); Value t183354 = ({ const Value t183345 = P15_77719; ({ const Value t183346[] = {Value((37.0 - (13.0 * num(u_77732))))}; invoke(t183345, NM(477), SITE(116110), t183346, uint32_t(1)); }); }); Value t183355 = ({ const Value t183347 = P15_77719; ({ const Value t183348[] = {Value(({ double t183349 = (2.6 + (5.2 * num(u_77732))); (t183349 - ((5.4 * num(u_77732)) * num(u_77732))); }))}; invoke(t183347, NM(560), SITE(116111), t183348, uint32_t(1)); }); }); double t183356 = ({ double t183350 = (0.5 + (2.6 * num(u_77732))); (t183350 * num(get(P15_77719, NM(302), SITE(116112)))); }); Value t183357 = ({ const Value t183351 = K2_77715; ({ const Value t183352[] = {get(get(K2_77715, NM(207), SITE(116113)), NM(579), SITE(116114)), G.WHITE3_1156, Value(0.5)}; invoke(t183351, NM(556), SITE(116115), t183352, uint32_t(3)); }); }); double t183358 = (0.3 * (1.0 - num(u_77732))); f425(t183353, t183354, t183355, t183356, t183357, Value(t183358), Value(e_77731)); });
}
} }
}
for (Walk t183359(listed({Value(27.0), Value(31.6)})); t183359.next();) { Value a2_77733 = t183359.now();
{
(void)({ const Value t183360 = P15_77719; ({ const Value t183361[] = {listed({listed({listed({a2_77733, Value(0.9)}), listed({add(a2_77733, Value(3.6)), Value(0.9)})}), listed({listed({a2_77733, Value(0.0)}), listed({a2_77733, Value(0.9)})}), listed({listed({add(a2_77733, Value(3.6)), Value(0.0)}), listed({add(a2_77733, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t183360, NM(210), SITE(116116), t183361, uint32_t(3)); }); });
(void)({ const Value t183362 = P15_77719; ({ const Value t183363[] = {({ const Value t183364 = global(NM(122), SITE(116117)); ({ const Value t183365[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12626, "", 2, {a2_77733}, 2))}; invoke(t183364, NM(123), SITE(116118), t183365, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t183362, NM(210), SITE(116119), t183363, uint32_t(3)); }); });
(void)({ const Value t183366 = P15_77719; ({ const Value t183367[] = {({ const Value t183368 = global(NM(122), SITE(116120)); ({ const Value t183369[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12627, "", 2, {a2_77733}, 2))}; invoke(t183368, NM(123), SITE(116121), t183369, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t183366, NM(210), SITE(116122), t183367, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t183370 = P15_77719; ({ const Value t183371[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183370, NM(476), SITE(116123), t183371, uint32_t(5)); }); });
(void)({ const Value t183372 = P15_77719; ({ const Value t183373[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183374 = P15_77719; ({ const Value t183375[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183374, NM(565), SITE(116124), t183375, uint32_t(1)); }); })}; invoke(t183372, NM(562), SITE(116125), t183373, uint32_t(2)); }); });
(void)({ const Value t183376 = P15_77719; ({ const Value t183377[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183378 = K2_77715; ({ const Value t183379[] = {({ const Value t183380 = K2_77715; ({ const Value t183381[] = {({ const Value t183382 = get(K2_77715, NM(207), SITE(116126)); ({ const Value t183383[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183382, NM(193), SITE(116127), t183383, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183384 = get(K2_77715, NM(207), SITE(116128)); ({ const Value t183385[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183384, NM(220), SITE(116129), t183385, uint32_t(4)); }); }))))}; invoke(t183380, NM(556), SITE(116130), t183381, uint32_t(3)); }); })}; invoke(t183378, NM(555), SITE(116131), t183379, uint32_t(1)); }); })}; invoke(t183376, NM(476), SITE(116132), t183377, uint32_t(5)); }); });
(void)({ const Value t183386 = P15_77719; ({ const Value t183387[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t183386, NM(476), SITE(116133), t183387, uint32_t(5)); }); });
(void)({ const Value t183388 = P15_77719; ({ const Value t183389[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183388, NM(39), SITE(116134), t183389, uint32_t(4)); }); });
(void)({ const Value t183390 = P15_77719; ({ const Value t183391[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t183390, NM(562), SITE(116135), t183391, uint32_t(2)); }); });
(void)({ const Value t183392 = P15_77719; ({ const Value t183393[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_77719, NM(190), SITE(116136)), Value(1.0)}; invoke(t183392, NM(210), SITE(116137), t183393, uint32_t(3)); }); });
(void)({ const Value t183394 = P15_77719; ({ const Value t183395[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t183394, NM(210), SITE(116138), t183395, uint32_t(3)); }); });
for (Walk t183396(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t183396.next();) { const Value t183397 = listOf(t183396.now()); Value b_77738 = element(t183397, 0.0); Value d_77739 = element(t183397, 1.0);
(void)({ const Value t183398 = P15_77719; ({ const Value t183399[] = {listed({listed({Value(14.0), b_77738}), listed({Value(14.0), add(b_77738, Value(0.36))}), listed({Value((14.0 + (num(d_77739) * 1.5))), add(b_77738, Value(0.36))}), listed({Value((14.0 + (num(d_77739) * 1.8))), add(b_77738, Value(0.18))}), listed({Value((14.0 + (num(d_77739) * 1.5))), b_77738})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t183398, NM(562), SITE(116139), t183399, uint32_t(2)); }); });
}
if (truthy(({ const Value t183400[] = {K2_77715}; call(G.out3_2719, undefined, t183400, uint32_t(1)); }))) {
{ double e_77740 = 0.0;
for (; (e_77740 < 8.0); (e_77740 = (e_77740 + 1.0))) {
{
Value v_77741 = ({ const Value t183402[] = {K2_77715, Value(13.0), Value(1.25), Value((num(f12624((e_77740 + 30.0), sd_77718)) * 2.0))}; call(G.toFro_1164, undefined, t183402, uint32_t(4)); }); Value x_77742 = ({ double t183403 = ((-16.0) + (e_77740 * 6.0)); add(Value(t183403), (truthy(Jmod(e_77740, 3.0)) ? get(v_77741, NM(7), SITE(116140)) : Value(0.0))); });
(void)({ const Value t183404 = K2_77715; ({ const Value t183405[] = {add(get(i_77716, NM(103), SITE(116141)), x_77742), Value((z_77717 - 1.0)), ({ Obj* t183406 = object(6); copyInto(t183406, ({ const Value t183407 = K2_77715; ({ const Value t183408[] = {Value(double(i32(num(add(sd_77718, Value((e_77740 * 3.0))))) & i32(4095.0)))}; invoke(t183407, NM(631), SITE(116142), t183408, uint32_t(1)); }); })); t183406->put(NM(370), get(v_77741, NM(370), SITE(116143))); t183406->put(NM(496), (truthy(Jmod(e_77740, 3.0)) ? Value(((num(get(v_77741, NM(474), SITE(116144))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t183406->put(NM(84), ((Jmod(e_77740, 3.0) == 1.0) ? TX(1070) : ({ 0.0; undefined; }))); t183406->put(NM(510), (truthy(double(i32(e_77740) & i32(1.0))) ? ({ Value t183409 = G.SUITS2_2715; element(t183409, Jmod(e_77740, 9.0)); }) : ({ 0.0; undefined; }))); t183406->put(NM(297), Value(((Jmod(e_77740, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t183406}; })}; invoke(t183404, NM(505), SITE(116145), t183405, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 88666
Value w12725(const Call& c) { (void)c;     Value e_78115 = c[0]; 
return Value(less(get(e_78115, NM(613), SITE(116591)), Value(0.5), 1));
}
// warm6 88683
Value w12727(const Call& c) { (void)c;     Value K2_78117 = c[0]; 
return Value(less(get(get(K2_78117, NM(501), SITE(116596)), NM(490), SITE(116597)), Value(11.0), 1));
}
// function 90742
Value w12906(const Call& c) { (void)c;   const Value K2_79028 = c.fn->held_()[0]; const Value i_79029 = c.fn->held_()[1]; Box* e_79040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79031 = c.fn->held_()[3];   
return ({ const Value t186493 = K2_79028; ({ const Value t186494[] = {TX(1685), Value(({ double t186497 = ({ double t186495 = (num(get(i_79029, NM(103), SITE(117955))) - 26.0); (t186495 + (num(e_79040->v) * 3.0)); }); (t186497 + (1.4 * std::sin(num(({ double t186496 = (num(get(K2_79028, NM(502), SITE(117956))) * 0.07); add(Value(t186496), e_79040->v); }))))); })), Value(({ double t186498 = (num(get(i_79029, NM(493), SITE(117957))) - 2.0); (t186498 + double(i32(num(e_79040->v)) & i32(1.0))); })), made(SHAPE(1927), {Value((less(({ const Value t186499[] = {add(Value(20.0), e_79040->v)}; call(r4_79031, undefined, t186499, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12520), TX(12521), get(K2_79028, NM(502), SITE(117958))})}; invoke(t186493, NM(1152), SITE(117959), t186494, uint32_t(4)); }); });
}
// function 90939
Value w12939(const Call& c) { (void)c;     Value a2_79214 = c[0]; 
return listed({listed({a2_79214, Value(0.0)}), listed({add(a2_79214, Value(0.1)), Value(0.34)}), listed({add(a2_79214, Value(0.3)), Value(0.4)})});
}
// feather 91539
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79602 = c[0]; 
Value l_79603 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79604 = 0.0;
for (; (e_79604 <= 14.0); (e_79604 = (e_79604 + 1.0))) {
{
double u_79605 = (e_79604 / 14.0);
(void)({ const Value t187843 = l_79603; ({ const Value t187844[] = {listed({Value(((u_79605 - 0.5) * 1.1)), Value(({ double t187846 = ((0.55 + (0.45 * std::sin((M_PI * u_79605)))) * (truthy(double(i32(e_79604) & i32(1.0))) ? 1.0 : 0.8)); (t187846 * (0.85 + (0.25 * num(({ const Value t187845[] = {s2_79602, Value(e_79604)}; call(G.hash_268, undefined, t187845, uint32_t(2)); }))))); }))})}; invoke(t187843, NM(2), SITE(118853), t187844, uint32_t(1)); }); });
}
} }
(void)({ const Value t187847 = l_79603; ({ const Value t187848[] = {listed({Value(0.3), Value(0.0)})}; invoke(t187847, NM(2), SITE(118854), t187848, uint32_t(1)); }); });
return l_79603;
}
// rooms 91910
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79664 = c[0]; Value P15_79665 = c[1]; Value a2_79666 = c[2]; Value b_79667 = c[3]; Value w_79668 = c[4]; Value h4_79669 = c[5]; Value s2_79670 = c[6]; 
if (less(get(get(K2_79664, NM(207), SITE(118894)), NM(65), SITE(118895)), Value(0.02), 0)) {
return undefined;
}
Value nx_79671 = ({ const Value t187966[] = {Value(Jround((num(w_79668) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t187966, uint32_t(3)); }); Value ny_79672 = ({ const Value t187967[] = {Value(Jround((num(h4_79669) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t187967, uint32_t(3)); });
(void)({ const Value t187968 = P15_79665; ({ const Value t187969[] = {add(a2_79666, Value(1.4)), add(b_79667, Value(2.0)), nx_79671, ny_79672, Value(((num(w_79668) - 2.0) / num(nx_79671))), Value(((num(h4_79669) - 2.0) / num(ny_79672))), Value(Jmax(1.4, ((num(w_79668) / num(nx_79671)) * 0.5))), Value(Jmax(1.4, ((num(h4_79669) / num(ny_79672)) * 0.4))), s2_79670, made(SHAPE(1526), {Value(0.6)})}; invoke(t187968, NM(569), SITE(118896), t187969, uint32_t(10)); }); });
return undefined;
}
// function 92543
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value e_79781 = c[0]; 
return ({ const Value t188152 = ({ const Value t188151[] = {e_79781}; call(G.warm8_2940, undefined, t188151, uint32_t(1)); }); !truthy(t188152) ? t188152 : Value(less(get(get(e_79781, NM(501), SITE(119069)), NM(490), SITE(119070)), Value(22.0), 1)); });
}
// dry2 93163
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value e_79841 = c[0]; 
return ({ const Value t188229 = ({ const Value t188228[] = {e_79841}; call(G.day5_2960, undefined, t188228, uint32_t(1)); }); !truthy(t188229) ? t188229 : Value(less(get(get(e_79841, NM(501), SITE(119081)), NM(489), SITE(119082)), Value(0.1), 0)); });
}
// function 93427
Value w13121(const Call& c) { (void)c;     Value p_79959 = c[0]; 
return element(p_79959, 0.0);
}
// function 93683
Value w13149(const Call& c) { (void)c;   const Value c2_80139 = c.fn->held_()[0]; const Value P15_80138 = c.fn->held_()[1];  Value p_80143 = c[0]; Value e_80144 = c[1]; 
return ({ const Value t188876 = c2_80139; const Value t188877 = element(t188876, (truthy(e_80144) ? TX(257) : TX(258))); ({ const Value t188878[] = {({ const Value t188879 = P15_80138; ({ const Value t188880[] = {element(p_80143, 0.0)}; invoke(t188879, NM(477), SITE(119445), t188880, uint32_t(1)); }); }), ({ const Value t188881 = P15_80138; ({ const Value t188882[] = {element(p_80143, 1.0)}; invoke(t188881, NM(560), SITE(119446), t188882, uint32_t(1)); }); })}; call(t188877, t188876, t188878, uint32_t(2)); }); });
}
// sheepwagon 94249
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80463 = c[0]; Value i_80464 = c[1]; Value T6_80465 = c[2]; 
Value P15_80466 = ({ const Value t189844[] = {K2_80463, T6_80465}; call(G.kit3_2978, undefined, t189844, uint32_t(2)); });
(void)({ const Value t189845 = P15_80466; ({ const Value t189846[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t189845, NM(476), SITE(120056), t189846, uint32_t(5)); }); });
(void)({ const Value t189847 = P15_80466; ({ const Value t189848[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t189847, NM(562), SITE(120057), t189848, uint32_t(2)); }); });
(void)({ const Value t189849 = P15_80466; ({ const Value t189850[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t189849, NM(210), SITE(120058), t189850, uint32_t(3)); }); });
(void)({ const Value t189851 = P15_80466; ({ const Value t189852[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80464, NM(492), SITE(120059)), made(SHAPE(513), {Value(1.0)})}; invoke(t189851, NM(569), SITE(120060), t189852, uint32_t(10)); }); });
for (Walk t189853(listed({Value((-1.6)), Value(1.6)})); t189853.next();) { Value a2_80467 = t189853.now();
{
(void)({ const Value t189854 = P15_80466; ({ const Value t189855[] = {a2_80467, Value(0.6), Value(0.6), null}; invoke(t189854, NM(349), SITE(120061), t189855, uint32_t(4)); }); });
(void)({ const Value t189856 = P15_80466; ({ const Value t189857[] = {({ const Value t189858 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t189859[] = {Value(function(w13201, "", 1, {a2_80467}, 2))}; invoke(t189858, NM(16), SITE(120062), t189859, uint32_t(1)); }); }), get(P15_80466, NM(190), SITE(120063)), Value(0.9)}; invoke(t189856, NM(210), SITE(120064), t189857, uint32_t(3)); }); });
}
}
(void)({ const Value t189860 = P15_80466; ({ const Value t189861[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80466, NM(190), SITE(120065))}; invoke(t189860, NM(476), SITE(120066), t189861, uint32_t(5)); }); });
if (less(get(get(K2_80463, NM(501), SITE(120067)), NM(490), SITE(120068)), Value(14.0), 0)) {
(void)({ const Value t189862 = P15_80466; ({ const Value t189863[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t189862, NM(573), SITE(120069), t189863, uint32_t(7)); }); });
}
(void)({ const Value t189864 = K2_80463; ({ const Value t189865[] = {({ Obj* t189866 = object(4); copyInto(t189866, i_80464); t189866->put(NM(103), add(get(i_80464, NM(103), SITE(120070)), Value(22.0))); t189866->put(NM(495), get(i_80464, NM(492), SITE(120071))); t189866->put(NM(61), get(T6_80465, NM(61), SITE(120072))); Value{t189866}; }), TX(1685), made(SHAPE(1544), {Value(14.0), Value(22.0)})}; invoke(t189864, NM(1570), SITE(120073), t189865, uint32_t(3)); }); });
if (truthy(({ const Value t189867[] = {K2_80463}; call(G.day6_2979, undefined, t189867, uint32_t(1)); }))) {
{
(void)({ const Value t189868 = K2_80463; ({ const Value t189869[] = {Value((num(get(i_80464, NM(103), SITE(120074))) - 5.0)), get(i_80464, NM(493), SITE(120075)), ({ Obj* t189870 = object(4); copyInto(t189870, ({ const Value t189871 = K2_80463; ({ const Value t189872[] = {get(i_80464, NM(492), SITE(120076))}; invoke(t189871, NM(631), SITE(120077), t189872, uint32_t(1)); }); })); t189870->put(NM(84), TX(1389)); t189870->put(NM(297), Value(2.0)); t189870->put(NM(370), Value(1.0)); Value{t189870}; })}; invoke(t189868, NM(505), SITE(120078), t189869, uint32_t(3)); }); });
(void)({ const Value t189873 = K2_80463; ({ const Value t189874[] = {TX(966), Value((num(get(i_80464, NM(103), SITE(120079))) - 3.6)), get(i_80464, NM(493), SITE(120080)), made(SHAPE(1955), {Value(1.0), TX(12868), Value((num(get(K2_80463, NM(502), SITE(120081))) * 5.0))})}; invoke(t189873, NM(1152), SITE(120082), t189874, uint32_t(4)); }); });
}
}
return undefined;
}
// haybarn 94722
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80760 = c[0]; Value i_80761 = c[1]; Value T6_80762 = c[2]; 
Value P15_80763 = ({ const Value t190677[] = {K2_80760, T6_80762, made(SHAPE(272), {Value((less(({ const Value t190678 = T6_80762; ({ const Value t190679[] = {Value(1.0)}; invoke(t190678, NM(61), SITE(120526), t190679, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190677, uint32_t(3)); }); double h4_80764 = (truthy(Jmod(num(get(i_80761, NM(492), SITE(120527))), 3.0)) ? 7.0 : 5.0);

(void)f13244((-15.0), 0.0, 24.0, h4_80764, P15_80763);
(void)({ const Value t190680 = P15_80763; ({ const Value t190681[] = {({ const Value t190684 = ({ const Value t190682 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t190683[] = {Value(0.0), Value(4.0)}; invoke(t190682, NM(74), SITE(120528), t190683, uint32_t(2)); }); }); ({ const Value t190685[] = {Value(function(w13245, "", 1, {}, 2))}; invoke(t190684, NM(16), SITE(120529), t190685, uint32_t(1)); }); }), get(P15_80763, NM(190), SITE(120530)), Value(1.6)}; invoke(t190680, NM(210), SITE(120531), t190681, uint32_t(3)); }); });
(void)({ const Value t190686 = P15_80763; ({ const Value t190687[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t190688 = P15_80763; ({ const Value t190689[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t190688, NM(565), SITE(120532), t190689, uint32_t(1)); }); })}; invoke(t190686, NM(562), SITE(120533), t190687, uint32_t(2)); }); });
(void)f13244(16.0, 0.0, 14.4, 4.8, P15_80763);
(void)({ const Value t190690 = P15_80763; ({ const Value t190691[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t190690, NM(562), SITE(120534), t190691, uint32_t(2)); }); });
{ double e_80774 = 0.0;
for (; (e_80774 < 5.0); (e_80774 = (e_80774 + 1.0))) {
(void)({ const Value t190693 = P15_80763; ({ const Value t190694[] = {Value(((-26.0) + (e_80774 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t190693, NM(349), SITE(120535), t190694, uint32_t(4)); }); });
} }
(void)({ const Value t190695 = K2_80760; ({ const Value t190696[] = {made(SHAPE(520), {TX(1735), add(get(i_80761, NM(103), SITE(120536)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t190697 = G.PAINT_2988; element(t190697, Jmod(num(get(i_80761, NM(492), SITE(120537))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80761, NM(493), SITE(120538))) - 1.0)), Value(function(w13246, "", 1, {K2_80760, i_80761}, 2))}; invoke(t190695, NM(1596), SITE(120539), t190696, uint32_t(3)); }); });
(void)({ const Value t190698[] = {K2_80760, i_80761, Value((num(get(i_80761, NM(493), SITE(120540))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1958), {TX(1076), Value(2.0), Value(1.0)})})})}; call(G.people3_2984, undefined, t190698, uint32_t(4)); });
return undefined;
}
// sailcart 94984
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80972 = c[0]; Value q2_80973 = c[1]; Value T6_80974 = c[2]; 
Value g_80975 = ({ const Value t191162[] = {K2_80972, Value(240.0), Value((9.0 + (num(({ const Value t191163 = get(get(K2_80972, NM(501), SITE(120865)), NM(600), SITE(120866)); truthy(t191163) ? t191163 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191164 = T6_80974; ({ const Value t191165[] = {Value(1.0)}; invoke(t191164, NM(61), SITE(120867), t191165, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191162, uint32_t(4)); }); const Value t191169 = listOf(({ const Value t191166 = T6_80974; ({ const Value t191167[] = {({ Value t191168 = get(q2_80973, NM(103), SITE(120868)); add(t191168, get(g_80975, NM(7), SITE(120869))); })}; invoke(t191166, NM(81), SITE(120870), t191167, uint32_t(1)); }); })); Value x_80976 = element(t191169, 0.0); Value y_80977 = element(t191169, 1.0); Value P15_80978 = ({ Value t191172 = ({ Obj* t191170 = object(3); copyInto(t191170, T6_80974); t191170->put(NM(7), x_80976); t191170->put(NM(8), y_80977); Value{t191170}; }); f477(K2_80972, t191172, made(SHAPE(272), {({ const Value t191171 = get(g_80975, NM(370), SITE(120871)); truthy(t191171) ? t191171 : Value(1.0); })})); });
(void)({ const Value t191173 = T6_80974; ({ const Value t191174[] = {x_80976, y_80977, Value(1.8)}; invoke(t191173, NM(239), SITE(120872), t191174, uint32_t(3)); }); });
(void)({ const Value t191175 = P15_80978; ({ const Value t191176[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_80978, NM(190), SITE(120873)), Value(1.3)}; invoke(t191175, NM(210), SITE(120874), t191176, uint32_t(3)); }); });
(void)({ const Value t191177 = P15_80978; ({ const Value t191178[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191179 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191179, Jmod(std::fabs(num(get(q2_80973, NM(495), SITE(120875)))), 3.0)); })}; invoke(t191177, NM(562), SITE(120876), t191178, uint32_t(2)); }); });
(void)({ const Value t191180 = P15_80978; ({ const Value t191181[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191180, NM(349), SITE(120877), t191181, uint32_t(4)); }); });
(void)({ const Value t191182 = P15_80978; ({ const Value t191183[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191182, NM(349), SITE(120878), t191183, uint32_t(4)); }); });
(void)({ const Value t191184 = K2_80972; ({ const Value t191185[] = {({ Value t191186 = get(q2_80973, NM(103), SITE(120879)); add(t191186, get(g_80975, NM(7), SITE(120880))); }), get(q2_80973, NM(493), SITE(120881)), ({ Obj* t191187 = object(5); copyInto(t191187, ({ const Value t191188 = K2_80972; ({ const Value t191189[] = {get(q2_80973, NM(495), SITE(120882))}; invoke(t191188, NM(631), SITE(120883), t191189, uint32_t(1)); }); })); t191187->put(NM(361), TX(1320)); t191187->put(NM(370), ({ const Value t191190 = get(g_80975, NM(370), SITE(120884)); truthy(t191190) ? t191190 : Value(1.0); })); t191187->put(NM(297), Value(4.0)); t191187->put(NM(469), TX(11700)); Value{t191187}; })}; invoke(t191184, NM(505), SITE(120885), t191185, uint32_t(3)); }); });
return undefined;
}
// convoy 95746
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81416 = c[0]; Value q2_81417 = c[1]; Value T6_81418 = c[2]; 
Value g_81419 = ({ const Value t192267[] = {K2_81416, Value(360.0), Value(11.0), ({ const Value t192268 = T6_81418; ({ const Value t192269[] = {Value(1.0)}; invoke(t192268, NM(61), SITE(121545), t192269, uint32_t(1)); }); }), Value((less(({ const Value t192270 = T6_81418; ({ const Value t192271[] = {Value(2.0)}; invoke(t192270, NM(61), SITE(121546), t192271, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t192267, uint32_t(5)); }); double d_81420 = (less(({ const Value t192272 = T6_81418; ({ const Value t192273[] = {Value(2.0)}; invoke(t192272, NM(61), SITE(121547), t192273, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81421 = 0.0;
for (; (e_81421 < 4.0); (e_81421 = (e_81421 + 1.0))) {
(void)({ const Value t192275 = K2_81416; ({ const Value t192276[] = {made(SHAPE(476), {(truthy(Jmod(e_81421, 3.0)) ? TX(12945) : TX(1735)), Value(({ Value t192277 = add(get(q2_81417, NM(103), SITE(121548)), g_81419); (num(t192277) - ((d_81420 * e_81421) * 22.0)); })), Value(d_81420), Value(11.0), Value((truthy(Jmod(e_81421, 3.0)) ? 7.0 : 5.4)), TX(12946), Value((num(g_81419) * d_81420))}), get(q2_81417, NM(493), SITE(121549)), Value(function(w13369, "", 1, {K2_81416, q2_81417}, 2))}; invoke(t192275, NM(1596), SITE(121550), t192276, uint32_t(3)); }); });
} }
if (less(get(get(K2_81416, NM(501), SITE(121551)), NM(754), SITE(121552)), Value(0.3), 0)) {
(void)({ const Value t192278 = K2_81416; ({ const Value t192279[] = {Value((num(add(get(q2_81417, NM(103), SITE(121553)), g_81419)) - (d_81420 * 70.0))), Value(function(w13370, "", 1, {K2_81416, q2_81417}, 2)), get(q2_81417, NM(493), SITE(121554)), Value(d_81420), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t192278, NM(899), SITE(121555), t192279, uint32_t(9)); }); });
}
return undefined;
}
// function 96388
Value w13433(const Call& c) { (void)c;     Value u_81835 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_81835)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_81835))))))});
}
// plantain 97656
Value w13549(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194460[] = {Value(5.0), G.banana_3068}; call(G.set6_3053, undefined, t194460, uint32_t(2)); });
}
// function 98112
Value w13620(const Call& c) { (void)c;   const Value T6_82681 = c.fn->held_()[0];  Value o_82684 = c[0]; 
return ({ const Value t194864 = T6_82681; ({ const Value t194865[] = {o_82684}; invoke(t194864, NM(204), SITE(123009), t194865, uint32_t(1)); }); });
}
// flatWater 98613
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83043 = c[0]; Value i_83044 = c[1]; Value a2_83045 = c[2]; Value b_83046 = c[3]; Value z0_83047 = c[4]; Value z1_83048 = c[5]; Value y_83049 = c[6]; Value t195933 = c[7]; if (t195933.undef()) t195933 = Value(0.92); Value al_83050 = t195933; 
const Value t195934 = K2_83043; needObject(t195934); Value c2_83051 = get(t195934, NM(186), SITE(123687)); Value L5_83052 = get(t195934, NM(207), SITE(123688)); Value PX_83053 = get(t195934, NM(592), SITE(123689)); Value PY_83054 = get(t195934, NM(593), SITE(123690)); Value h4_83055 = ({ const Value t195937 = y_83049; !t195937.none() ? t195937 : ({ const Value t195935 = get(K2_83043, NM(104), SITE(123691)); ({ const Value t195936[] = {get(i_83044, NM(103), SITE(123692)), get(i_83044, NM(493), SITE(123693))}; invoke(t195935, NM(81), SITE(123694), t195936, uint32_t(2)); }); }); });
(void)({ const Value t195938 = c2_83051; invoke(t195938, NM(119), SITE(123695), nullptr, uint32_t(0)); });
{ double e_83056 = 0.0;
for (; (e_83056 <= 14.0); (e_83056 = (e_83056 + 1.0))) {
(void)({ const Value t195940 = c2_83051; ({ const Value t195941[] = {({ const Value t195942[] = {({ Value t195944 = get(i_83044, NM(103), SITE(123696)); add(t195944, ({ const Value t195943[] = {a2_83045, b_83046, Value((e_83056 / 14.0))}; call(G.mix3_265, undefined, t195943, uint32_t(3)); })); }), ({ const Value t195945[] = {Value((num(add(z0_83047, z1_83048)) / 2.0)), z1_83048, Value(std::sin(((e_83056 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195945, uint32_t(3)); })}; call(PX_83053, undefined, t195942, uint32_t(2)); }), ({ const Value t195946[] = {h4_83055, ({ const Value t195947[] = {Value((num(add(z0_83047, z1_83048)) / 2.0)), z1_83048, Value(std::sin(((e_83056 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195947, uint32_t(3)); })}; call(PY_83054, undefined, t195946, uint32_t(2)); })}; invoke(t195940, NM(276), SITE(123697), t195941, uint32_t(2)); }); });
} }
{ double e_83057 = 14.0;
for (; (e_83057 >= 0.0); (e_83057 = (e_83057 - 1.0))) {
{
Value z_83058 = ({ const Value t195949[] = {Value((num(add(z0_83047, z1_83048)) / 2.0)), z0_83047, Value(std::sin(((e_83057 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195949, uint32_t(3)); });
(void)({ const Value t195950 = c2_83051; ({ const Value t195951[] = {({ const Value t195952[] = {({ Value t195954 = get(i_83044, NM(103), SITE(123698)); add(t195954, ({ const Value t195953[] = {a2_83045, b_83046, Value((e_83057 / 14.0))}; call(G.mix3_265, undefined, t195953, uint32_t(3)); })); }), z_83058}; call(PX_83053, undefined, t195952, uint32_t(2)); }), ({ const Value t195955[] = {h4_83055, z_83058}; call(PY_83054, undefined, t195955, uint32_t(2)); })}; invoke(t195950, NM(276), SITE(123699), t195951, uint32_t(2)); }); });
}
} }
(void)({ const Value t195956 = c2_83051; invoke(t195956, NM(277), SITE(123700), nullptr, uint32_t(0)); });
(void)({ const Value t195961 = ({ const Value t195957 = K2_83043; ({ const Value t195958[] = {({ const Value t195959 = K2_83043; ({ const Value t195960[] = {get(L5_83052, NM(579), SITE(123701)), get(L5_83052, NM(13), SITE(123702)), Value(0.42)}; invoke(t195959, NM(556), SITE(123703), t195960, uint32_t(3)); }); }), al_83050}; invoke(t195957, NM(555), SITE(123704), t195958, uint32_t(2)); }); }); set(c2_83051, NM(27), t195961, SITE(123705)); t195961; });
(void)({ const Value t195962 = c2_83051; invoke(t195962, NM(204), SITE(123706), nullptr, uint32_t(0)); });
return undefined;
}
// function 99005
Value w13735(const Call& c) { (void)c;   const Value P15_83304 = c.fn->held_()[0]; const Value wood5_83299 = c.fn->held_()[1]; const Value T6_83298 = c.fn->held_()[2]; Box* e_83303 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t196832 = P15_83304; ({ const Value t196833[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83299}; invoke(t196832, NM(476), SITE(124332), t196833, uint32_t(5)); }); });
{ double q2_83309 = 0.0;
for (; (q2_83309 < 6.0); (q2_83309 = (q2_83309 + 1.0))) {
{
Value c2_83310 = ({ const Value t196835 = T6_83298; ({ const Value t196836[] = {({ Value t196838 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t196838, Jmod(num(({ double t196837 = q2_83309; add(Value(t196837), e_83303->v); })), 6.0)); })}; invoke(t196835, NM(559), SITE(124333), t196836, uint32_t(1)); }); });
(void)({ const Value t196839 = P15_83304; ({ const Value t196840[] = {listed({listed({Value(((-1.8) + (q2_83309 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83309 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83309 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83309 * 0.62))), Value(0.72)})}), c2_83310, Value(less(get(P15_83304, NM(302), SITE(124334)), Value(7.0), 1))}; invoke(t196839, NM(562), SITE(124335), t196840, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99207
Value w13749(const Call& c) { (void)c;   const double x_83422 = num(c.fn->held_()[0]); const double w_83424 = num(c.fn->held_()[1]); const double h4_83423 = num(c.fn->held_()[2]);  Value u_83425 = c[0]; 
return listed({listed({Value((x_83422 - (w_83424 * 0.84))), Value((h4_83423 * num(u_83425)))}), listed({Value((x_83422 + (w_83424 * 0.74))), Value((h4_83423 * (num(u_83425) - 0.02)))})});
}
// airstrip 99263
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83462 = c[0]; Value i_83463 = c[1]; Value T6_83464 = c[2]; 
if (!truthy(({ const Value t197343[] = {K2_83462, i_83463, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197343, uint32_t(4)); }))) {
return undefined;
}
Value P15_83465 = ({ const Value t197344[] = {K2_83462, i_83463, T6_83464, Value((-4.0))}; call(G.at9_3117, undefined, t197344, uint32_t(4)); }); Value w_83466 = ({ const Value t197345 = T6_83464; ({ const Value t197346[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t197345, NM(559), SITE(124668), t197346, uint32_t(1)); }); }); Value r4_83467 = ({ const Value t197347 = T6_83464; ({ const Value t197348[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t197347, NM(559), SITE(124669), t197348, uint32_t(1)); }); });
(void)({ const Value t197349 = P15_83465; ({ const Value t197350[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83464, NM(49), SITE(124670)), Value(1.4)}; invoke(t197349, NM(210), SITE(124671), t197350, uint32_t(3)); }); });
for (Walk t197351(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t197351.next();) { const Value t197352 = listOf(t197351.now()); Value a2_83469 = element(t197352, 0.0); Value b_83470 = element(t197352, 1.0);
(void)({ const Value t197353 = P15_83465; ({ const Value t197354[] = {a2_83469, b_83470, Value(0.3), ({ const Value t197355 = T6_83464; ({ const Value t197356[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t197355, NM(559), SITE(124672), t197356, uint32_t(1)); }); }), Value(true)}; invoke(t197353, NM(349), SITE(124673), t197354, uint32_t(5)); }); });
}
(void)({ const Value t197357 = P15_83465; ({ const Value t197358[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83466}; invoke(t197357, NM(562), SITE(124674), t197358, uint32_t(2)); }); });
(void)({ const Value t197359 = P15_83465; ({ const Value t197360[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t197361 = T6_83464; ({ const Value t197362[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t197361, NM(559), SITE(124675), t197362, uint32_t(1)); }); })}; invoke(t197359, NM(562), SITE(124676), t197360, uint32_t(2)); }); });
(void)({ const Value t197363 = P15_83465; ({ const Value t197364[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83467}; invoke(t197363, NM(562), SITE(124677), t197364, uint32_t(2)); }); });
(void)({ const Value t197365 = P15_83465; ({ const Value t197366[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83464, NM(49), SITE(124678)), Value(1.4)}; invoke(t197365, NM(210), SITE(124679), t197366, uint32_t(3)); }); });
(void)({ const Value t197367 = P15_83465; ({ const Value t197368[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83464, NM(49), SITE(124680)), Value(1.2)}; invoke(t197367, NM(210), SITE(124681), t197368, uint32_t(3)); }); });
double s2_83468 = ({ double t197370 = Jsign(({ const double t197369 = (-num(get(get(K2_83462, NM(501), SITE(124682)), NM(578), SITE(124683)))); truthy(t197369) ? t197369 : 1.0; })); (t197370 * Jmin(1.0, (num(get(get(K2_83462, NM(501), SITE(124684)), NM(600), SITE(124685))) / 7.0))); });
(void)({ const Value t197371 = P15_83465; ({ const Value t197372[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83468))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83468)))))}), listed({Value((14.0 + (2.8 * s2_83468))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83468)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t197373 = T6_83464; ({ const Value t197374[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t197373, NM(559), SITE(124686), t197374, uint32_t(1)); }); })}; invoke(t197371, NM(562), SITE(124687), t197372, uint32_t(2)); }); });
(void)({ const Value t197375[] = {K2_83462, P15_83465, get(T6_83464, NM(559), SITE(124688)), get(i_83463, NM(492), SITE(124689)), made(SHAPE(2060), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7655, undefined, t197375, uint32_t(5)); });
return undefined;
}
// up6 99856
Value f13794(Value K3_83645, Value X_83646, Value z_83647, Value go4_83648) { 
const Value t197878 = K3_83645; needObject(t197878); Value c2_83649 = get(t197878, NM(186), SITE(125021)); double d_83650 = (less(z_83647, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t197887 = ({ const Value t197879 = K3_83645; ({ const Value t197880[] = {({ const Value t197881 = get(K3_83645, NM(500), SITE(125022)); ({ const Value t197882[] = {X_83646}; invoke(t197881, NM(42), SITE(125023), t197882, uint32_t(1)); }); }), z_83647}; invoke(t197879, NM(593), SITE(125024), t197880, uint32_t(2)); }); }); (num(t197887) - num(({ const Value t197883 = K3_83645; ({ const Value t197884[] = {({ const Value t197885 = get(K3_83645, NM(104), SITE(125025)); ({ const Value t197886[] = {X_83646, z_83647}; invoke(t197885, NM(81), SITE(125026), t197886, uint32_t(2)); }); }), z_83647}; invoke(t197883, NM(593), SITE(125027), t197884, uint32_t(2)); }); }))); })));
if ((d_83650 > (-1.0))) {
return call(go4_83648, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t197888 = c2_83649; invoke(t197888, NM(35), SITE(125028), nullptr, uint32_t(0)); });
(void)({ const Value t197889 = c2_83649; ({ const Value t197890[] = {Value(0.0), Value(d_83650)}; invoke(t197889, NM(187), SITE(125029), t197890, uint32_t(2)); }); });
(void)call(go4_83648, undefined, nullptr, uint32_t(0));
(void)({ const Value t197891 = c2_83649; invoke(t197891, NM(40), SITE(125030), nullptr, uint32_t(0)); });
return undefined;
}
// function 99865
Value w13799(const Call& c) { (void)c;   const Value X_83656 = c.fn->held_()[0]; const Value z_83657 = c.fn->held_()[1]; const Value n3_83655 = c.fn->held_()[2]; const Value o_83658 = c.fn->held_()[3];  Value K3_83659 = c[0]; 
return f13794(K3_83659, X_83656, z_83657, Value(function(w13800, "", 0, {K3_83659, n3_83655, X_83656, z_83657, o_83658}, 2)));
}
// bikes 100361
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83857 = c[0]; 
const Value t198541 = S44_83857; needObject(t198541); Value P15_83858 = get(t198541, NM(876), SITE(125387)); Value mat5_83859 = get(t198541, NM(559), SITE(125388)); Value K2_83860 = get(t198541, NM(1195), SITE(125389));
(void)({ const Value t198542[] = {S44_83857, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7675, undefined, t198542, uint32_t(5)); });
{ double e_83861 = 0.0;
for (; (e_83861 < 4.0); (e_83861 = (e_83861 + 1.0))) {
{
(void)({ const double t198544 = 1.2; set(get(K2_83860, NM(186), SITE(125390)), NM(290), Value(t198544), SITE(125391)); t198544; });
(void)({ const Value t198545 = P15_83858; ({ const Value t198546[] = {Value(((-2.2) + (e_83861 * 0.1))), Value((0.36 + (e_83861 * 0.02))), Value(0.34), ({ const Value t198547 = K2_83860; ({ const Value t198548[] = {({ const Value t198549 = get(K2_83860, NM(207), SITE(125392)); ({ const Value t198550[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t198549, NM(193), SITE(125393), t198550, uint32_t(1)); }); }), Value((truthy(e_83861) ? 0.5 : 0.9))}; invoke(t198547, NM(555), SITE(125394), t198548, uint32_t(2)); }); }), Value(false)}; invoke(t198545, NM(349), SITE(125395), t198546, uint32_t(5)); }); });
(void)({ const Value t198551 = P15_83858; ({ const Value t198552[] = {Value(((-2.2) + (e_83861 * 0.1))), Value((0.36 + (e_83861 * 0.02))), Value(0.26), ({ const Value t198553[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_83859, undefined, t198553, uint32_t(1)); }), Value(false)}; invoke(t198551, NM(349), SITE(125396), t198552, uint32_t(5)); }); });
}
} }
(void)({ const Value t198554 = S44_83857; ({ const Value t198555[] = {Value(function(w13864, "", 0, {K2_83860, S44_83857}, 2))}; invoke(t198554, NM(233), SITE(125397), t198555, uint32_t(1)); }); });
(void)({ const Value t198556 = P15_83858; ({ const Value t198557[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t198558[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_83859, undefined, t198558, uint32_t(1)); })}; invoke(t198556, NM(476), SITE(125398), t198557, uint32_t(5)); }); });
(void)({ const Value t198559[] = {S44_83857, listed({Value(2.6)})}; call(G.buyers_3153, undefined, t198559, uint32_t(2)); });
return undefined;
}
// top3 102822
double f14058(double a2_85233) { 
double u_85234 = ((a2_85233 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85234) * (1.0 - u_85234)));
}
// function 103099
Value w14066(const Call& c) { (void)c;     Value y_85295 = c[0]; 
return listed({listed({Value(2.1), y_85295}), listed({Value(6.0), y_85295})});
}
// roof 103174
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85322 = c[0]; Value i_85323 = c[1]; Value B14_85324 = c[2]; Value T6_85325 = c[3]; Value box11_85326 = c[4]; 
Value P15_85327 = ({ const Value t202386[] = {K2_85322, ({ const Value t202387 = B14_85324; ({ const Value t202388[] = {Value(0.0)}; invoke(t202387, NM(477), SITE(127843), t202388, uint32_t(1)); }); }), ({ const Value t202389 = B14_85324; ({ const Value t202390[] = {Value(0.0)}; invoke(t202389, NM(560), SITE(127844), t202390, uint32_t(1)); }); }), get(B14_85324, NM(302), SITE(127845)), get(T6_85325, NM(190), SITE(127846))}; call(G.pen5_3174, undefined, t202386, uint32_t(5)); }); Value F6_85328 = ({ const Value t202391[] = {Value(22.0)}; call(box11_85326, undefined, t202391, uint32_t(1)); }); double y_85329 = 4.9; const Value t202392 = K2_85322; needObject(t202392); Value c2_85331 = get(t202392, NM(186), SITE(127847)); Value L5_85332 = get(t202392, NM(207), SITE(127848)); Value acc_85333 = ({ const Value t202393 = K2_85322; ({ const Value t202394[] = {({ const Value t202395 = T6_85325; ({ const Value t202396[] = {get(T6_85325, NM(1079), SITE(127849))}; invoke(t202395, NM(876), SITE(127850), t202396, uint32_t(1)); }); })}; invoke(t202393, NM(555), SITE(127851), t202394, uint32_t(1)); }); });
for (Walk t202397(listed({Value((-11.5)), Value(11.5)})); t202397.next();) { Value a2_85336 = t202397.now();
(void)({ const Value t202398 = P15_85327; ({ const Value t202399[] = {Value((num(a2_85336) - 0.3)), Value(0.0), Value(0.6), Value(y_85329), f14076(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85322, T6_85325)}; invoke(t202398, NM(476), SITE(127852), t202399, uint32_t(5)); }); });
}
(void)({ const Value t202400 = c2_85331; invoke(t202400, NM(119), SITE(127853), nullptr, uint32_t(0)); });
(void)({ const Value t202401 = c2_85331; ({ const Value t202402[] = {({ const Value t202403 = B14_85324; ({ const Value t202404[] = {Value((-13.0))}; invoke(t202403, NM(477), SITE(127854), t202404, uint32_t(1)); }); }), ({ const Value t202405 = B14_85324; ({ const Value t202406[] = {Value(y_85329)}; invoke(t202405, NM(560), SITE(127855), t202406, uint32_t(1)); }); })}; invoke(t202401, NM(326), SITE(127856), t202402, uint32_t(2)); }); });
(void)({ const Value t202407 = c2_85331; ({ const Value t202408[] = {({ const Value t202409 = B14_85324; ({ const Value t202410[] = {Value(13.0)}; invoke(t202409, NM(477), SITE(127857), t202410, uint32_t(1)); }); }), ({ const Value t202411 = B14_85324; ({ const Value t202412[] = {Value(y_85329)}; invoke(t202411, NM(560), SITE(127858), t202412, uint32_t(1)); }); })}; invoke(t202407, NM(276), SITE(127859), t202408, uint32_t(2)); }); });
(void)({ const Value t202413 = c2_85331; ({ const Value t202414[] = {({ const Value t202415 = F6_85328; ({ const Value t202416[] = {Value(13.0)}; invoke(t202415, NM(477), SITE(127860), t202416, uint32_t(1)); }); }), ({ const Value t202417 = F6_85328; ({ const Value t202418[] = {Value(y_85329)}; invoke(t202417, NM(560), SITE(127861), t202418, uint32_t(1)); }); })}; invoke(t202413, NM(276), SITE(127862), t202414, uint32_t(2)); }); });
(void)({ const Value t202419 = c2_85331; ({ const Value t202420[] = {({ const Value t202421 = F6_85328; ({ const Value t202422[] = {Value((-13.0))}; invoke(t202421, NM(477), SITE(127863), t202422, uint32_t(1)); }); }), ({ const Value t202423 = F6_85328; ({ const Value t202424[] = {Value(y_85329)}; invoke(t202423, NM(560), SITE(127864), t202424, uint32_t(1)); }); })}; invoke(t202419, NM(276), SITE(127865), t202420, uint32_t(2)); }); });
(void)({ const Value t202425 = c2_85331; invoke(t202425, NM(277), SITE(127866), nullptr, uint32_t(0)); });
(void)({ const Value t202432 = ({ const Value t202426 = K2_85322; ({ const Value t202427[] = {({ const Value t202428 = K2_85322; ({ const Value t202429[] = {({ const Value t202430 = T6_85325; ({ const Value t202431[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t202430, NM(876), SITE(127867), t202431, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85332, NM(65), SITE(127868)))))}; invoke(t202428, NM(556), SITE(127869), t202429, uint32_t(3)); }); })}; invoke(t202426, NM(555), SITE(127870), t202427, uint32_t(1)); }); }); set(c2_85331, NM(27), t202432, SITE(127871)); t202432; });
(void)({ const Value t202433 = c2_85331; invoke(t202433, NM(204), SITE(127872), nullptr, uint32_t(0)); });
(void)({ const Value t202434 = P15_85327; ({ const Value t202435[] = {Value((-13.6)), Value((y_85329 - 0.1)), Value(27.2), Value(1.3), f14076(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85322, T6_85325)}; invoke(t202434, NM(476), SITE(127873), t202435, uint32_t(5)); }); });
Value fuel2_85334 = ({ const Value t202437 = ({ const Value t202436[] = {get(K2_85322, NM(500), SITE(127874)), get(i_85323, NM(103), SITE(127875)), TX(54)}; call(G.wordAt_998, undefined, t202436, uint32_t(3)); }); truthy(t202437) ? t202437 : TX(13169); });
(void)({ const Value t202438 = P15_85327; ({ const Value t202439[] = {Value((-13.6)), Value((y_85329 + 0.04)), Value(27.2), Value((truthy(({ const Value t202440[] = {fuel2_85334}; call(G.own2_1005, undefined, t202440, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85333, Value(false)}; invoke(t202438, NM(476), SITE(127876), t202439, uint32_t(6)); }); });
if (equal(({ const Value t202441[] = {get(K2_85322, NM(500), SITE(127877)), get(i_85323, NM(103), SITE(127878))}; call(G.peopleAt_991, undefined, t202441, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202442 = P15_85327; ({ const Value t202443[] = {Value((-13.6)), Value((y_85329 + 1.0)), Value(27.2), Value(0.1), f14076(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85322, T6_85325), Value(false)}; invoke(t202442, NM(476), SITE(127879), t202443, uint32_t(6)); }); });
}
(void)({ const Value t202444 = P15_85327; ({ const Value t202445[] = {fuel2_85334, Value(0.0), Value((y_85329 + (truthy(({ const Value t202446[] = {fuel2_85334}; call(G.own2_1005, undefined, t202446, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t202447[] = {fuel2_85334}; call(G.own2_1005, undefined, t202447, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t202448 = K2_85322; ({ const Value t202449[] = {G.WHITE14_3164, Value(0.96)}; invoke(t202448, NM(555), SITE(127880), t202449, uint32_t(2)); }); })}; invoke(t202444, NM(39), SITE(127881), t202445, uint32_t(5)); }); });
(void)({ const Value t202450[] = {K2_85322, P15_85327, listed({listed({listed({Value((-13.6)), Value((y_85329 + 1.22))}), listed({Value(13.6), Value((y_85329 + 1.22))})})}), ({ Value t202452 = G.NEON3_3169; element(t202452, ({ Value t202451 = listed({TX(57), TX(59), TX(2254)}); element(t202451, Jmod(num(get(i_85323, NM(492), SITE(127882))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t202450, uint32_t(5)); });
if (less(get(L5_85332, NM(65), SITE(127883)), Value(0.01), 1)) {
{
(void)({ const Value t202456 = ({ const Value t202453 = K2_85322; ({ const Value t202454[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t202455[] = {get(L5_85332, NM(65), SITE(127884)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t202455, uint32_t(3)); }))))}; invoke(t202453, NM(555), SITE(127885), t202454, uint32_t(2)); }); }); set(c2_85331, NM(27), t202456, SITE(127886)); t202456; });
{ double e_85337 = (-10.0);
for (; (e_85337 <= 10.0); (void)(e_85337 = (e_85337 + 4.0))) {
(void)({ const Value t202458 = c2_85331; ({ const Value t202459[] = {({ const Value t202460 = B14_85324; ({ const Value t202461[] = {Value(e_85337)}; invoke(t202460, NM(477), SITE(127887), t202461, uint32_t(1)); }); }), ({ const Value t202462 = B14_85324; ({ const Value t202463[] = {Value((y_85329 - 0.16))}; invoke(t202462, NM(560), SITE(127888), t202463, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85324, NM(302), SITE(127889))))), Value(1.7)}; invoke(t202458, NM(46), SITE(127890), t202459, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// treefern 103300
Value w14084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85365 = c[0]; 
Value m3_85366 = listed({({ const Value t202494[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3184, undefined, t202494, uint32_t(6)); })});
{ double i_85368 = 0.0;
for (; (i_85368 < 9.0); (i_85368 = (i_85368 + 1.0))) {
{
Value a2_85369 = ({ Value t202498 = ({ const Value t202496[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85368 / 8.0))}; call(G.mix3_265, undefined, t202496, uint32_t(3)); }); add(t202498, Value((0.12 * (num(({ const Value t202497[] = {s2_85365, Value(i_85368)}; call(G.hash_268, undefined, t202497, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202499 = m3_85366; ({ const Value t202500[] = {({ const Value t202501[] = {Value(0.0), Value(0.72), a2_85369, Value((0.44 + (0.08 * num(({ const Value t202502[] = {s2_85365, Value(i_85368), Value(2.0)}; call(G.hash_268, undefined, t202502, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85369)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3188, undefined, t202501, uint32_t(7)); })}; invoke(t202499, NM(2), SITE(127917), t202500, uint32_t(1)); }); });
}
} }
Value g_85367 = ({ const Value t202503[] = {m3_85366}; call(G.many3_3183, undefined, t202503, uint32_t(1)); });
(void)({ const Value t202504 = element(m3_85366, 0.0); set(g_85367, NM(52), t202504, SITE(127918)); t202504; });
return g_85367;
}
// oilpalm 103310
Value w14087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202506[] = {Value(6.0), ({ const Value t202507[] = {G.oilpalm_3258}; call(G.mid3_3204, undefined, t202507, uint32_t(1)); })}; call(G.set7_3181, undefined, t202506, uint32_t(2)); });
}
// function 107895
Value w14400(const Call& c) { (void)c;   const Value P15_87283 = c.fn->held_()[0]; const Value mat5_87284 = c.fn->held_()[1]; const Value S44_87282 = c.fn->held_()[2]; const Value K2_87285 = c.fn->held_()[3];   
{ double e_87286 = 0.0;
for (; (e_87286 < 4.0); (e_87286 = (e_87286 + 1.0))) {
{
double x_87287 = ((-1.5) + e_87286);
(void)({ const Value t207720 = P15_87283; ({ const Value t207721[] = {listed({listed({Value((x_87287 - 0.38)), Value(0.0)}), listed({Value((x_87287 - 0.46)), Value(0.26)}), listed({Value((x_87287 + 0.46)), Value(0.26)}), listed({Value((x_87287 + 0.38)), Value(0.0)})}), ({ const Value t207722[] = {({ Value t207724 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t207724, Jmod(num(({ double t207723 = e_87286; add(Value(t207723), get(S44_87282, NM(495), SITE(130965))); })), 3.0)); })}; call(mat5_87284, undefined, t207722, uint32_t(1)); })}; invoke(t207720, NM(562), SITE(130966), t207721, uint32_t(2)); }); });
(void)({ const Value t207725 = P15_87283; ({ const Value t207726[] = {Value((x_87287 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t207727 = K2_87285; ({ const Value t207728[] = {({ const Value t207729 = K2_87285; ({ const Value t207730[] = {get(get(K2_87285, NM(207), SITE(130967)), NM(579), SITE(130968)), ({ const Value t207731 = get(K2_87285, NM(207), SITE(130969)); ({ const Value t207732[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t207731, NM(193), SITE(130970), t207732, uint32_t(1)); }); }), Value(0.5)}; invoke(t207729, NM(556), SITE(130971), t207730, uint32_t(3)); }); })}; invoke(t207727, NM(555), SITE(130972), t207728, uint32_t(1)); }); }), Value(false)}; invoke(t207725, NM(476), SITE(130973), t207726, uint32_t(6)); }); });
{ double k_87288 = 0.0;
for (; (k_87288 < 3.0); (k_87288 = (k_87288 + 1.0))) {
{
double a2_87289 = ({ double t207736 = ((x_87287 - 0.22) + (k_87288 * 0.2)); (t207736 + (0.03 * std::sin(({ double t207735 = ({ double t207734 = (num(get(K2_87285, NM(502), SITE(130974))) * 2.0); (t207734 + k_87288); }); (t207735 + e_87286); })))); }); double y_87290 = 0.27;
(void)({ const Value t207737 = P15_87283; ({ const Value t207738[] = {listed({listed({Value((a2_87289 - 0.1)), Value(y_87290)}), listed({Value(a2_87289), Value((y_87290 + 0.07))}), listed({Value((a2_87289 + 0.1)), Value((y_87290 + 0.01))}), listed({Value((a2_87289 + 0.15)), Value((y_87290 + 0.07))}), listed({Value((a2_87289 + 0.15)), Value((y_87290 - 0.02))})}), ({ const Value t207739[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87284, undefined, t207739, uint32_t(1)); }), Value(false)}; invoke(t207737, NM(562), SITE(130975), t207738, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 107938
Value w14406(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87296 = c.fn->held_()[0];  Value __87302 = c[0]; Value e_87303 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87303) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87303) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t207804[] = {get(S44_87296, NM(495), SITE(131015)), e_87303}; call(G.hash_268, undefined, t207804, uint32_t(2)); })))))})});
}
// function 107963
Value w14410(const Call& c) { (void)c;   const Value S44_87310 = c.fn->held_()[0];   
(void)f3049(S44_87310, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3049(S44_87310, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 108147
Value w14440(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87395 = c.fn->held_()[0]; const Value i_87401 = c.fn->held_()[1];  Value n3_87404 = c[0]; 
return (equal(n3_87404, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208066[] = {sd_87395, Value(2101.0), i_87401}; call(G.hash_268, undefined, t208066, uint32_t(3)); }))))) : (equal(n3_87404, Value(7.0)) ? Value(0.9) : ({ const Value t208067[] = {sd_87395, add(Value(2100.0), n3_87404), i_87401}; call(G.hash_268, undefined, t208067, uint32_t(3)); })));
}
// species 108669
Value w14493(const Call& c) { (void)c;     Value r4_87594 = c[0]; 
return (less(r4_87594, Value(0.74), 0) ? listed({TX(12610), Value(7.0), Value(14.0)}) : (less(r4_87594, Value(0.86), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// begin 109180
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87632 = c[0]; Value i_87633 = c[1]; Value T6_87634 = c[2]; 
(void)({ const double t208509 = 0.9; set(get(K2_87632, NM(186), SITE(131408)), NM(290), Value(t208509), SITE(131409)); t208509; });
return ({ const Value t208510[] = {K2_87632, get(T6_87634, NM(477), SITE(131410)), add(get(T6_87634, NM(8), SITE(131411)), Value(1.0)), get(T6_87634, NM(302), SITE(131412)), get(T6_87634, NM(49), SITE(131413))}; call(G.pen5_3174, undefined, t208510, uint32_t(5)); });
}
// shower 110773
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88543 = c[0]; Value q2_88544 = c[1]; Value T6_88545 = c[2]; 
Value P15_88546 = ({ const Value t211213[] = {K2_88543, T6_88545}; call(G.small6_3422, undefined, t211213, uint32_t(2)); });
(void)({ const Value t211214 = P15_88546; ({ const Value t211215[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t211216 = T6_88545; ({ const Value t211217[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t211216, NM(204), SITE(132987), t211217, uint32_t(1)); }); }), Value(1.6)}; invoke(t211214, NM(210), SITE(132988), t211215, uint32_t(3)); }); });
(void)({ const Value t211218 = P15_88546; ({ const Value t211219[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t211220 = T6_88545; ({ const Value t211221[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t211220, NM(204), SITE(132989), t211221, uint32_t(1)); }); })}; invoke(t211218, NM(476), SITE(132990), t211219, uint32_t(5)); }); });
if ((less(get(get(K2_88543, NM(207), SITE(132991)), NM(65), SITE(132992)), Value(0.5), 0) && less(get(get(K2_88543, NM(501), SITE(132993)), NM(490), SITE(132994)), Value(20.0), 1))) {
{
(void)({ const Value t211222[] = {K2_88543, add(get(q2_88544, NM(103), SITE(132995)), Value(0.3)), get(q2_88544, NM(493), SITE(132996)), get(q2_88544, NM(495), SITE(132997)), made(SHAPE(2120), {TX(500), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88543, NM(502), SITE(132998))) * 6.0)))))})})}; call(G.swim_3428, undefined, t211222, uint32_t(5)); });
(void)({ const Value t211223 = P15_88546; ({ const Value t211224[] = {({ const Value t211225 = global(NM(122), SITE(132999)); ({ const Value t211226[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14640, "", 2, {K2_88543, q2_88544}, 2))}; invoke(t211225, NM(123), SITE(133000), t211226, uint32_t(2)); }); }), ({ const Value t211227 = K2_88543; ({ const Value t211228[] = {G.WHITE17_3410, Value(0.5)}; invoke(t211227, NM(555), SITE(133001), t211228, uint32_t(2)); }); }), Value(0.8)}; invoke(t211223, NM(210), SITE(133002), t211224, uint32_t(3)); }); });
}
}
return undefined;
}
// mat5 111422
Value f14702(Value q2_88915, Value K2_88904, Value T6_88907) { 
return ({ const Value t212388 = K2_88904; ({ const Value t212389[] = {({ const Value t212390 = T6_88907; ({ const Value t212391[] = {q2_88915}; invoke(t212390, NM(876), SITE(133809), t212391, uint32_t(1)); }); })}; invoke(t212388, NM(555), SITE(133810), t212389, uint32_t(1)); }); });
}
// function 111569
Value w14712(const Call& c) { (void)c;   const Value K2_88940 = c.fn->held_()[0]; const Value i_88942 = c.fn->held_()[1];  Value u_88947 = c[0]; 
return ({ const Value t212422 = get(K2_88940, NM(104), SITE(133844)); ({ const Value t212423[] = {add(get(i_88942, NM(103), SITE(133845)), u_88947), get(i_88942, NM(493), SITE(133846))}; invoke(t212422, NM(81), SITE(133847), t212423, uint32_t(2)); }); });
}
// r4 112592
Value f14770(double n3_89355, Value T6_89342, Box* e_89346) { 
return ({ const Value t213549 = T6_89342; ({ const Value t213550[] = {Value(((num(e_89346->v) * 17.0) + n3_89355))}; invoke(t213549, NM(61), SITE(134411), t213550, uint32_t(1)); }); });
}
// glassboats 112832
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89513 = c[0]; Value i_89514 = c[1]; Value T6_89515 = c[2]; 
Value P15_89516 = ({ const Value t214043[] = {K2_89513, ({ const Value t214044 = K2_89513; ({ const Value t214045[] = {get(i_89514, NM(103), SITE(134680)), Value(90.0)}; invoke(t214044, NM(592), SITE(134681), t214045, uint32_t(2)); }); }), ({ const Value t214046 = K2_89513; ({ const Value t214047[] = {({ const Value t214048 = get(K2_89513, NM(104), SITE(134682)); ({ const Value t214049[] = {get(i_89514, NM(103), SITE(134683)), Value(90.0)}; invoke(t214048, NM(81), SITE(134684), t214049, uint32_t(2)); }); }), Value(90.0)}; invoke(t214046, NM(593), SITE(134685), t214047, uint32_t(2)); }); }), Value(({ Value t214050 = get(K2_89513, NM(116), SITE(134686)); (num(t214050) / num(add(Value(90.0), get(K2_89513, NM(587), SITE(134687))))); })), get(T6_89515, NM(49), SITE(134688))}; call(G.pen5_3174, undefined, t214043, uint32_t(5)); }); const Value t214051 = T6_89515; needObject(t214051); Value mat5_89517 = get(t214051, NM(559), SITE(134689)); Value r4_89518 = get(t214051, NM(61), SITE(134690));
(void)({ const Value t214052[] = {K2_89513, P15_89516, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t214053[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89517, undefined, t214053, uint32_t(1)); }), ({ const Value t214054[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_89517, undefined, t214054, uint32_t(1)); }), Value(double(i32(num(get(i_89514, NM(492), SITE(134691)))) & i32(1023.0)))}; call(G.cabin_3523, undefined, t214052, uint32_t(9)); });
(void)({ const Value t214055 = P15_89516; ({ const Value t214056[] = {TX(13475), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t214057[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_89517, undefined, t214057, uint32_t(1)); })}; invoke(t214055, NM(39), SITE(134692), t214056, uint32_t(5)); }); });
for (Walk t214058(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t214058.next();) { Value x_89519 = t214058.now();
(void)({ double t214061 = (13.0 + (5.0 * num(({ const Value t214059[] = {add(x_89519, Value(40.0))}; call(r4_89518, undefined, t214059, uint32_t(1)); })))); double t214062 = double(i32(num(add(get(i_89514, NM(492), SITE(134693)), x_89519))) & i32(1023.0)); Value t214063 = ({ const Value t214060[] = {(truthy(double(i32(num(x_89519)) & i32(4.0))) ? G.OAK_3481 : G.LEAF2_3480)}; call(mat5_89517, undefined, t214060, uint32_t(1)); }); f3284(K2_89513, P15_89516, x_89519, Value(t214061), Value(t214062), t214063, (truthy(double(i32(num(x_89519)) & i32(4.0))) ? TX(2241) : TX(2247))); });
}
{ double e_89520 = 0.0;
for (; (e_89520 < 2.0); (e_89520 = (e_89520 + 1.0))) {
{
double z_89521 = (70.0 - (e_89520 * 6.0)); const Value t214069 = listOf(({ const Value t214065[] = {({ Value t214068 = ({ Value t214067 = get(K2_89513, NM(502), SITE(134694)); add(t214067, Value((num(({ const Value t214066[] = {Value(e_89520)}; call(r4_89518, undefined, t214066, uint32_t(1)); })) * 80.0))); }); add(t214068, Value((e_89520 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_3453, undefined, t214065, uint32_t(3)); })); Value u_89522 = element(t214069, 0.0); Value dir_89523 = element(t214069, 1.0); Value X_89524 = ({ Value t214070 = add(get(i_89514, NM(103), SITE(134695)), u_89522); add(t214070, Value((e_89520 * 6.0))); }); Value Q6_89525 = ({ const Value t214071[] = {K2_89513, ({ const Value t214072 = K2_89513; ({ const Value t214073[] = {X_89524, Value(z_89521)}; invoke(t214072, NM(592), SITE(134696), t214073, uint32_t(2)); }); }), ({ const Value t214074 = K2_89513; ({ const Value t214075[] = {({ const Value t214076[] = {K2_89513, X_89524}; call(G.levOf_3513, undefined, t214076, uint32_t(2)); }), Value(z_89521)}; invoke(t214074, NM(593), SITE(134697), t214075, uint32_t(2)); }); }), Value(({ Value t214077 = get(K2_89513, NM(116), SITE(134698)); (num(t214077) / num(add(Value(z_89521), get(K2_89513, NM(587), SITE(134699))))); })), get(T6_89515, NM(49), SITE(134700)), dir_89523}; call(G.pen5_3174, undefined, t214071, uint32_t(6)); }); Value q2_89526 = ({ const Value t214078[] = {({ Value t214079 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t214079, e_89520); })}; call(mat5_89517, undefined, t214078, uint32_t(1)); });
(void)({ const Value t214080 = Q6_89525; ({ const Value t214081[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t214082[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89517, undefined, t214082, uint32_t(1)); })}; invoke(t214080, NM(747), SITE(134701), t214081, uint32_t(2)); }); });
(void)({ const Value t214083 = Q6_89525; ({ const Value t214084[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_89526, Value(false)}; invoke(t214083, NM(476), SITE(134702), t214084, uint32_t(6)); }); });
{ double k_89527 = 0.0;
for (; (k_89527 < 7.0); (k_89527 = (k_89527 + 1.0))) {
(void)({ const Value t214086[] = {K2_89513, Q6_89525, Value(((-5.6) + (k_89527 * 1.7))), Value(0.95), ({ const Value t214087[] = {({ Value t214089 = G.SHADE_3417; element(t214089, Jmod(num(({ double t214088 = k_89527; add(Value(t214088), get(i_89514, NM(492), SITE(134703))); })), 6.0)); })}; call(mat5_89517, undefined, t214087, uint32_t(1)); }), ({ const Value t214090[] = {({ Value t214091 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t214091, Jmod(k_89527, 3.0)); })}; call(mat5_89517, undefined, t214090, uint32_t(1)); })}; call(G.body_3494, undefined, t214086, uint32_t(6)); });
} }
(void)({ const Value t214092 = Q6_89525; ({ const Value t214093[] = {({ const Value t214094[] = {Q6_89525, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3524, undefined, t214094, uint32_t(6)); }), ({ const Value t214095[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89517, undefined, t214095, uint32_t(1)); }), Value(1.4)}; invoke(t214092, NM(210), SITE(134704), t214093, uint32_t(3)); }); });
(void)({ const Value t214096 = Q6_89525; ({ const Value t214097[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_89526}; invoke(t214096, NM(562), SITE(134705), t214097, uint32_t(2)); }); });
(void)({ const Value t214098 = Q6_89525; ({ const Value t214099[] = {listed({({ const Value t214100 = global(NM(122), SITE(134706)); ({ const Value t214101[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14790, "", 2, {}, 2))}; invoke(t214100, NM(123), SITE(134707), t214101, uint32_t(2)); }); })}), ({ const Value t214102[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89517, undefined, t214102, uint32_t(1)); }), Value(1.0)}; invoke(t214098, NM(210), SITE(134708), t214099, uint32_t(3)); }); });
(void)({ const Value t214103[] = {K2_89513, Q6_89525, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_3477, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t214103, uint32_t(6)); });
}
} }
return undefined;
}
// manatees 113375
Value w14850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89908 = c[0]; Value q2_89909 = c[1]; Value T6_89910 = c[2]; 
double n3_89911 = (1.0 + double(i32((num(({ const Value t215390 = T6_89910; ({ const Value t215391[] = {Value(1.0)}; invoke(t215390, NM(61), SITE(135394), t215391, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89912 = 0.0;
for (; (e_89912 < n3_89911); (e_89912 = (e_89912 + 1.0))) {
{
Value z_89913 = ({ Value t215393 = get(q2_89909, NM(493), SITE(135395)); add(t215393, Value((e_89912 * 3.2))); }); const Value t215398 = listOf(({ const Value t215394[] = {({ Value t215397 = get(K2_89908, NM(502), SITE(135396)); add(t215397, Value((num(({ const Value t215395 = T6_89910; ({ const Value t215396[] = {Value((e_89912 + 4.0))}; invoke(t215395, NM(61), SITE(135397), t215396, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3453, undefined, t215394, uint32_t(3)); })); Value u_89914 = element(t215398, 0.0); Value dir_89915 = element(t215398, 1.0); Value X_89916 = ({ Value t215399 = add(get(q2_89909, NM(103), SITE(135398)), u_89914); add(t215399, Value((e_89912 * 3.0))); });
(void)({ Value t215406 = ({ const Value t215400 = K2_89908; ({ const Value t215401[] = {X_89916, z_89913}; invoke(t215400, NM(592), SITE(135399), t215401, uint32_t(2)); }); }); Value t215407 = ({ const Value t215402 = K2_89908; ({ const Value t215403[] = {({ const Value t215404[] = {K2_89908, X_89916}; call(G.levOf_3513, undefined, t215404, uint32_t(2)); }), z_89913}; invoke(t215402, NM(593), SITE(135400), t215403, uint32_t(2)); }); }); double t215408 = ({ Value t215405 = get(K2_89908, NM(116), SITE(135401)); (num(t215405) / num(add(z_89913, get(K2_89908, NM(587), SITE(135402))))); }); f3359(K2_89908, t215406, t215407, t215408, dir_89915, ((e_89912 == 1.0) ? 0.55 : 1.0), T6_89910); });
}
} }
return undefined;
}
// mareandfoal 113607
Value w14877(const Call& c) { (void)c;     Value K2_90093 = c[0]; Value q2_90094 = c[1]; Value T6_90095 = c[2]; 
double d_90096 = (less(({ const Value t215916 = T6_90095; ({ const Value t215917[] = {Value(1.0)}; invoke(t215916, NM(61), SITE(135681), t215917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90097 = ({ Value t215918 = listed({TX(12513), TX(12514), TX(13370), TX(2277)}); element(t215918, Jmod(double(i32(num(get(q2_90094, NM(495), SITE(135682)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t215919 = K2_90093; ({ const Value t215920[] = {TX(1431), get(q2_90094, NM(103), SITE(135683)), get(q2_90094, NM(493), SITE(135684)), made(SHAPE(1927), {Value(d_90096), Value(((std::sin((num(get(K2_90093, NM(502), SITE(135685))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90097, TX(1022), get(K2_90093, NM(502), SITE(135686))})}; invoke(t215919, NM(1152), SITE(135687), t215920, uint32_t(4)); }); });
(void)({ const Value t215921 = K2_90093; ({ const Value t215922[] = {TX(1431), add(get(q2_90094, NM(103), SITE(135688)), Value((2.8 * d_90096))), Value((num(get(q2_90094, NM(493), SITE(135689))) - 0.6)), made(SHAPE(2132), {Value((-d_90096)), Value(0.0), Value(0.56), TX(13488), TX(13489), Value((num(get(K2_90093, NM(502), SITE(135690))) * 2.0))})}; invoke(t215921, NM(1152), SITE(135691), t215922, uint32_t(4)); }); });
if (less(({ const Value t215923 = T6_90095; ({ const Value t215924[] = {Value(3.0)}; invoke(t215923, NM(61), SITE(135692), t215924, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t215925 = K2_90093; ({ const Value t215926[] = {TX(1431), Value((num(get(q2_90094, NM(103), SITE(135693))) - (6.0 * d_90096))), add(get(q2_90094, NM(493), SITE(135694)), Value(5.0)), made(SHAPE(1927), {Value(d_90096), Value(1.0), TX(840), TX(938), add(get(K2_90093, NM(502), SITE(135695)), Value(2.0))})}; invoke(t215925, NM(1152), SITE(135696), t215926, uint32_t(4)); }); });
}
return undefined;
}
// ink 115423
Value w15033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t216753 = c[0]; if (t216753.undef()) t216753 = Value(0.34); Value a2_90564 = t216753; 
(void)({ Value t216756 = get(self, NM(186), SITE(136264)); ({ const Value t216755 = ({ const Value t216754[] = {(truthy(get(self, NM(126), SITE(136263))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90564}; call(G.css3_3622, undefined, t216754, uint32_t(2)); }); set(t216756, NM(289), t216755, SITE(136265)); t216755; }); });
(void)({ Value t216758 = get(self, NM(186), SITE(136267)); ({ const double t216757 = (0.8 * num(get(self, NM(185), SITE(136266)))); set(t216758, NM(290), Value(t216757), SITE(136268)); t216757; }); });
return undefined;
}
// line 115455
Value w15037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90578 = c[0]; Value v_90579 = c[1]; Value t216793 = c[2]; if (t216793.undef()) t216793 = Value(0.0); Value w_90580 = t216793; Value t216794 = c[3]; if (t216794.undef()) t216794 = Value(1.0); Value a2_90581 = t216794; 
(void)({ const Value t216795 = self; ({ const Value t216796[] = {l_90578}; invoke(t216795, NM(314), SITE(136295), t216796, uint32_t(1)); }); });
if (truthy(v_90579)) {
(void)({ Value t216802 = get(self, NM(186), SITE(136299)); ({ const Value t216801 = (!truthy(({ const Value t216799 = global(NM(122), SITE(136297)); ({ const Value t216800[] = {v_90579}; invoke(t216799, NM(785), SITE(136298), t216800, uint32_t(1)); }); })) ? v_90579 : ({ const Value t216797 = self; ({ const Value t216798[] = {v_90579, a2_90581}; invoke(t216797, NM(806), SITE(136296), t216798, uint32_t(2)); }); })); set(t216802, NM(289), t216801, SITE(136300)); t216801; }); });
} else {
(void)({ const Value t216803 = self; ({ const Value t216804[] = {(equal(a2_90581, Value(1.0)) ? Value(0.34) : a2_90581)}; invoke(t216803, NM(190), SITE(136301), t216804, uint32_t(1)); }); });
}
(void)({ Value t216806 = get(self, NM(186), SITE(136303)); ({ const double t216805 = Jmax(num(w_90580), (0.8 * num(get(self, NM(185), SITE(136302))))); set(t216806, NM(290), Value(t216805), SITE(136304)); t216805; }); });
(void)({ const Value t216807 = get(self, NM(186), SITE(136305)); invoke(t216807, NM(291), SITE(136306), nullptr, uint32_t(0)); });
return undefined;
}
// win2 115893
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90882 = c[0]; Value x_90883 = c[1]; Value y_90884 = c[2]; Value w_90885 = c[3]; Value h4_90886 = c[4]; Value t217340 = c[5]; if (t217340.undef()) t217340 = G.WARM21_3624; Value tint4_90887 = t217340; Value t217341 = c[6]; if (t217341.undef()) t217341 = Value(1.0); Value on14_90888 = t217341; Value t217342 = c[7]; if (t217342.undef()) t217342 = Value(1.0); Value bars7_90889 = t217342; 
(void)({ const Value t217343 = B14_90882; ({ const Value t217344[] = {Value((num(x_90883) - 0.08)), Value((num(y_90884) - 0.08)), add(w_90885, Value(0.16)), add(h4_90886, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217343, NM(476), SITE(136533), t217344, uint32_t(6)); }); });
(void)({ const Value t217345 = B14_90882; ({ const Value t217346[] = {x_90883, y_90884, w_90885, h4_90886, (truthy(on14_90888) ? ({ const Value t217347 = B14_90882; ({ const Value t217348[] = {tint4_90887, Value(0.95), Value(0.34)}; invoke(t217347, NM(220), SITE(136534), t217348, uint32_t(3)); }); }) : ({ const Value t217349[] = {B14_90882, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim3_3650, undefined, t217349, uint32_t(3)); })), Value(0.4)}; invoke(t217345, NM(476), SITE(136535), t217346, uint32_t(6)); }); });
if (truthy(bars7_90889)) {
{
(void)({ const Value t217350 = B14_90882; ({ const Value t217351[] = {listed({listed({add(x_90883, Value((num(w_90885) / 2.0))), y_90884}), listed({add(x_90883, Value((num(w_90885) / 2.0))), add(y_90884, h4_90886)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t217350, NM(49), SITE(136536), t217351, uint32_t(3)); }); });
(void)({ const Value t217352 = B14_90882; ({ const Value t217353[] = {listed({listed({x_90883, add(y_90884, Value((num(h4_90886) * 0.6)))}), listed({add(x_90883, w_90885), add(y_90884, Value((num(h4_90886) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t217352, NM(49), SITE(136537), t217353, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t217354 = get(B14_90882, NM(126), SITE(136538)); !truthy(t217354) ? t217354 : on14_90888; }))) {
(void)({ const Value t217355 = B14_90882; ({ const Value t217356[] = {add(x_90883, Value((num(w_90885) / 2.0))), add(y_90884, Value((num(h4_90886) / 2.0))), Value((num(w_90885) * 1.3)), tint4_90887, Value(0.18)}; invoke(t217355, NM(524), SITE(136539), t217356, uint32_t(5)); }); });
}
return undefined;
}
// line 116153
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91050 = c[0]; Value w_91051 = c[1]; 
for (Walk t217723(listed({Value((-1.0)), Value(1.0)})); t217723.next();) { Value s2_91052 = t217723.now();
{
(void)({ const Value t217724 = B14_91050; ({ const Value t217725[] = {listed({listed({Value(((num(s2_91052) * num(w_91051)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_91052) * num(w_91051)) / 2.0)), Value(2.1)})}), G.POST2_3664, Value(0.1)}; invoke(t217724, NM(49), SITE(136682), t217725, uint32_t(3)); }); });
(void)({ const Value t217726 = B14_91050; ({ const Value t217727[] = {listed({listed({Value((((num(s2_91052) * num(w_91051)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_91052) * num(w_91051)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3664, Value(0.08)}; invoke(t217726, NM(49), SITE(136683), t217727, uint32_t(3)); }); });
}
}
(void)({ const Value t217728 = B14_91050; ({ const Value t217729[] = {listed({listed({Value(((-num(w_91051)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_91051) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t217728, NM(49), SITE(136684), t217729, uint32_t(3)); }); });
return undefined;
}
// swing 116339
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91159 = c[0]; 
(void)({ const Value t218013 = E2_91159; ({ const Value t218014[] = {TX(1784), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t218013, NM(716), SITE(136830), t218014, uint32_t(5)); }); });
double L5_91160 = 3.5;
for (Walk t218015(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t218015.next();) { const Value t218016 = listOf(t218015.now()); Value k_91161 = element(t218016, 0.0); Value x_91162 = element(t218016, 1.0); Value T6_91163 = element(t218016, 2.0);
{
double a2_91164 = (truthy(({ const bool t218020 = less(get(E2_91159, NM(1132), SITE(136832)), Value(0.3), 1); !t218020 ? Value(t218020) : get(E2_91159, NM(576), SITE(136833)); })) ? (0.55 * std::sin(({ double t218019 = ({ Value t218017 = add(get(E2_91159, NM(174), SITE(136831)), T6_91163); (num(t218017) * G.TAU48_3642); }); (t218019 / ({ double t218018 = G.TAU48_3642; (t218018 * std::sqrt((L5_91160 / G.G10_3643))); })); }))) : 0.0); Value sx_91165 = add(x_91162, Value((((equal(k_91161, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91164)) * L5_91160))); double sy_91166 = (4.2 - (std::cos(a2_91164) * L5_91160));
(void)({ const Value t218021 = get(E2_91159, NM(876), SITE(136834)); ({ const Value t218022[] = {listed({listed({listed({x_91162, Value(4.2)}), listed({sx_91165, Value(sy_91166)})})}), ({ const Value t218023 = E2_91159; ({ const Value t218024[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t218023, NM(178), SITE(136835), t218024, uint32_t(1)); }); }), Value(1.0)}; invoke(t218021, NM(210), SITE(136836), t218022, uint32_t(3)); }); });
(void)({ const Value t218025 = get(E2_91159, NM(876), SITE(136837)); ({ const Value t218026[] = {Value((num(sx_91165) - 0.25)), Value((sy_91166 - 0.05)), Value(0.5), Value(0.06), ({ const Value t218027 = E2_91159; ({ const Value t218028[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218027, NM(178), SITE(136838), t218028, uint32_t(1)); }); }), Value(false)}; invoke(t218025, NM(476), SITE(136839), t218026, uint32_t(6)); }); });
if (truthy(({ const bool t218029 = less(get(E2_91159, NM(1132), SITE(136840)), Value(0.3), 1); !t218029 ? Value(t218029) : get(E2_91159, NM(576), SITE(136841)); }))) {
(void)({ const Value t218030[] = {E2_91159, k_91161, Value((num(sx_91165) - 0.1)), made(SHAPE(2150), {TX(1320), Value(1.0), Value((sy_91166 - 0.3))})}; call(G.kid2_3670, undefined, t218030, uint32_t(4)); });
}
}
}
return undefined;
}
// wall6 116753
Value f15187(double q2_91335, Value h4_91333) { 
return Value(function(w15188, "", 1, {Value(q2_91335), h4_91333}, 2));
}
// FAKE 119514
Value w15292(const Call& c) { (void)c;     Value c2_91663 = c[0]; Value w_91664 = c[1]; Value t219108 = c[2]; if (t219108.undef()) t219108 = Value(3.0); Value time_91665 = t219108; Value t219109 = c[3]; if (t219109.undef()) t219109 = Value(20.0); Value S44_91666 = t219109; Value t219110 = c[4]; if (t219110.undef()) t219110 = Value(0.0); Value X_91667 = t219110; Value t219111 = c[5]; if (t219111.undef()) t219111 = Value(1.0); Value z_91668 = t219111; 
return made(SHAPE(2182), {c2_91663, Value((num(S44_91666) * num(z_91668))), Value(0.0), Value(0.0), time_91665, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15293, "PX", 1, {X_91667, S44_91666}, 2)), Value(function(w15294, "PY", 1, {S44_91666}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15295, "F", 1, {}, 2)), Value(function(w15296, "css", 1, {}, 2)), Value(function(w15297, "mixc", 3, {}, 2)), ({ const Value t219112 = w_91664; truthy(t219112) ? t219112 : made(SHAPE(2176), {Value(function(w15298, "height", 0, {}, 2))}); }), made(SHAPE(2177), {Value(function(w15299, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// function 119878
Value w15329(const Call& c) { (void)c;   const Value K2_91881 = c.fn->held_()[0]; const Value i_91882 = c.fn->held_()[1];  Value q2_91883 = c[0]; 
return ({ const Value t219729 = get(K2_91881, NM(104), SITE(137924)); ({ const Value t219730[] = {q2_91883, get(i_91882, NM(493), SITE(137925))}; invoke(t219729, NM(81), SITE(137926), t219730, uint32_t(2)); }); });
}
// function 120290
Value w15360(const Call& c) { (void)c;   const Value T6_92091 = c.fn->held_()[0];  Value q2_92095 = c[0]; 
return ({ const Value t220462 = T6_92091; ({ const Value t220463[] = {q2_92095}; invoke(t220462, NM(876), SITE(138317), t220463, uint32_t(1)); }); });
}
// bon 121767
Value w15481(const Call& c) { (void)c;     Value d_92673 = c[0]; 
return Value((less(d_92673, Value(222.0), 1) && less(d_92673, Value(230.0), 0)));
}
// function 123316
Value w15585(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93270 = c.fn->held_()[0]; const Value P15_93271 = c.fn->held_()[1]; const Value G22_93274 = c.fn->held_()[2]; const double w_93280 = num(c.fn->held_()[3]); const double n3_93277 = num(c.fn->held_()[4]); const Value X_93275 = c.fn->held_()[5];   
return ({ const Value t222781[] = {K2_93270, P15_93271, Value((num(G22_93274) * w_93280)), Value((num(G22_93274) * (1.0 - w_93280))), Value((n3_93277 + 2.0)), X_93275, f15583(2.0, n3_93277)}; call(G.pencil_3982, undefined, t222781, uint32_t(7)); });
}
// function 123346
Value w15593(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222808[] = {K2_93296, P15_93297, Value(0.0), Value((num(G22_93300) * 0.5)), Value(n3_93303), X_93301}; call(G.townhouse2_3989, undefined, t222808, uint32_t(6)); });
}
// villa 123383
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value l_93319 = restArgs(c, 0); 
return ({ Arr* t222817 = array(3); t222817->push(TX(12360)); t222817->push(G.villa__7909); spread(t222817, l_93319); const Value t222817r = call(G.whole_3962, undefined, t222817->a, uint32_t(t222817->n)); keep(t222817); t222817r; });
}
// vending 126127
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94354 = c[0]; Value q2_94355 = c[1]; Value T6_94356 = c[2]; 
Value P15_94357 = ({ const Value t225517[] = {K2_94354, T6_94356}; call(G.at11_4051, undefined, t225517, uint32_t(2)); }); double n3_94358 = (1.0 + double(i32((num(({ const Value t225518 = T6_94356; ({ const Value t225519[] = {Value(1.0)}; invoke(t225518, NM(61), SITE(140967), t225519, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94359 = ({ const Value t225520[] = {K2_94354}; call(G.near6_3171, undefined, t225520, uint32_t(1)); }); const Value t225521 = K2_94354; needObject(t225521); Value L5_94360 = get(t225521, NM(207), SITE(140968));
(void)({ const Value t225522 = T6_94356; ({ const Value t225523[] = {get(T6_94356, NM(7), SITE(140969)), get(T6_94356, NM(8), SITE(140970)), Value((n3_94358 * 0.7))}; invoke(t225522, NM(239), SITE(140971), t225523, uint32_t(3)); }); });
(void)({ const Value t225524 = P15_94357; ({ const Value t225525[] = {Value((((-n3_94358) * 0.55) - 0.1)), Value(0.0), Value(((n3_94358 * 1.1) + 0.2)), Value(0.08), ({ const Value t225526[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94359, undefined, t225526, uint32_t(1)); })}; invoke(t225524, NM(476), SITE(140972), t225525, uint32_t(5)); }); });
{ double e_94361 = 0.0;
for (; (e_94361 < n3_94358); (e_94361 = (e_94361 + 1.0))) {
(void)({ double t225529 = (((-n3_94358) * 0.55) + (e_94361 * 1.1)); f3825(K2_94354, P15_94357, Value(t225529), ({ Value t225528 = get(q2_94355, NM(495), SITE(140973)); add(t225528, Value(e_94361)); }), MISSING); });
} }
(void)({ const Value t225530 = P15_94357; ({ const Value t225531[] = {Value(((n3_94358 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t225532[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94359, undefined, t225532, uint32_t(1)); })}; invoke(t225530, NM(476), SITE(140974), t225531, uint32_t(5)); }); });
(void)({ const Value t225533 = P15_94357; ({ const Value t225534[] = {Value(((n3_94358 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t225535[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94359, undefined, t225535, uint32_t(1)); }), Value(false)}; invoke(t225533, NM(349), SITE(140975), t225534, uint32_t(5)); }); });
(void)({ const Value t225536 = P15_94357; ({ const Value t225537[] = {Value(((n3_94358 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t225538[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94359, undefined, t225538, uint32_t(1)); }), Value(false)}; invoke(t225536, NM(349), SITE(140976), t225537, uint32_t(5)); }); });
if (less(({ const Value t225539[] = {K2_94354}; call(G.eve3_3904, undefined, t225539, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225540 = get(K2_94354, NM(186), SITE(140977)); invoke(t225540, NM(35), SITE(140978), nullptr, uint32_t(0)); });
(void)({ const Value t225541 = get(K2_94354, NM(186), SITE(140979)); ({ const Value t225542[] = {({ const Value t225543 = P15_94357; ({ const Value t225544[] = {Value(0.0)}; invoke(t225543, NM(477), SITE(140980), t225544, uint32_t(1)); }); }), ({ const Value t225545 = P15_94357; ({ const Value t225546[] = {Value((-0.05))}; invoke(t225545, NM(560), SITE(140981), t225546, uint32_t(1)); }); })}; invoke(t225541, NM(187), SITE(140982), t225542, uint32_t(2)); }); });
(void)({ const Value t225547 = get(K2_94354, NM(186), SITE(140983)); ({ const Value t225548[] = {Value(1.0), Value(0.16)}; invoke(t225547, NM(188), SITE(140984), t225548, uint32_t(2)); }); });
(void)({ const Value t225549[] = {K2_94354, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94357, NM(302), SITE(140985))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t225550[] = {K2_94354}; call(G.eve3_3904, undefined, t225550, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225549, uint32_t(6)); });
(void)({ const Value t225551 = get(K2_94354, NM(186), SITE(140986)); invoke(t225551, NM(40), SITE(140987), nullptr, uint32_t(0)); });
{ double e_94362 = 0.0;
for (; (e_94362 < 4.0); (e_94362 = (e_94362 + 1.0))) {
{
double a2_94363 = ({ double t225554 = ({ Value t225553 = get(K2_94354, NM(502), SITE(140988)); (num(t225553) * (1.7 + (e_94362 * 0.3))); }); (t225554 + (e_94362 * 2.0)); });
(void)({ const Value t225555 = P15_94357; ({ const Value t225556[] = {Value((std::sin(a2_94363) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94363 * 1.7) + e_94362))))), Value(0.03), ({ const Value t225557 = K2_94354; ({ const Value t225558[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t225559[] = {K2_94354}; call(G.eve3_3904, undefined, t225559, uint32_t(1)); }))))}; invoke(t225557, NM(555), SITE(140989), t225558, uint32_t(2)); }); }), Value(false)}; invoke(t225555, NM(349), SITE(140990), t225556, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t225560 = T6_94356; ({ const Value t225561[] = {Value(3.0)}; invoke(t225560, NM(61), SITE(140991), t225561, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t225562[] = {K2_94354}; call(G.hourOf_3893, undefined, t225562, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t225563 = K2_94354; ({ const Value t225564[] = {Value((num(get(q2_94355, NM(103), SITE(140992))) - 0.3)), Value((num(get(q2_94355, NM(493), SITE(140993))) - 0.3)), ({ Obj* t225565 = object(3); copyInto(t225565, ({ const Value t225566 = K2_94354; ({ const Value t225567[] = {get(q2_94355, NM(495), SITE(140994))}; invoke(t225566, NM(631), SITE(140995), t225567, uint32_t(1)); }); })); t225565->put(NM(361), TX(530)); t225565->put(NM(370), Value(1.0)); Value{t225565}; })}; invoke(t225563, NM(505), SITE(140996), t225564, uint32_t(3)); }); });
}
return undefined;
}
// squiddry 126825
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94862 = c[0]; Value q2_94863 = c[1]; Value T6_94864 = c[2]; 
Value P15_94865 = ({ const Value t227131[] = {K2_94862, T6_94864}; call(G.at11_4051, undefined, t227131, uint32_t(2)); }); Value f3_94866 = ({ const Value t227132[] = {K2_94862}; call(G.near6_3171, undefined, t227132, uint32_t(1)); });
for (Walk t227133(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227133.next();) { Value a2_94867 = t227133.now();
(void)({ const Value t227134 = P15_94865; ({ const Value t227135[] = {listed({listed({listed({a2_94867, Value(0.0)}), listed({a2_94867, Value(1.9)})})}), ({ const Value t227136[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94866, undefined, t227136, uint32_t(1)); }), Value(1.4)}; invoke(t227134, NM(210), SITE(141944), t227135, uint32_t(3)); }); });
}
(void)({ const Value t227137 = P15_94865; ({ const Value t227138[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_94864, NM(190), SITE(141945)), Value(0.8)}; invoke(t227137, NM(210), SITE(141946), t227138, uint32_t(3)); }); });
{ double e_94868 = 0.0;
for (; (e_94868 < 26.0); (e_94868 = (e_94868 + 1.0))) {
{
double a2_94869 = ((-2.9) + (Jmod(e_94868, 13.0) * 0.47)); double y_94870 = ((e_94868 < 13.0) ? 1.8 : 1.1); double sw_94871 = (0.05 * std::sin(({ double t227140 = (num(get(K2_94862, NM(502), SITE(141947))) * 2.2); (t227140 + e_94868); })));
(void)({ const Value t227141 = P15_94865; ({ const Value t227142[] = {listed({listed({Value((a2_94869 - 0.1)), Value(y_94870)}), listed({Value((a2_94869 + 0.1)), Value(y_94870)}), listed({Value(((a2_94869 + 0.16) + sw_94871)), Value((y_94870 - 0.14))}), listed({Value(((a2_94869 + 0.07) + sw_94871)), Value((y_94870 - 0.42))}), listed({Value(((a2_94869 - 0.05) + sw_94871)), Value((y_94870 - 0.42))}), listed({Value(((a2_94869 - 0.14) + sw_94871)), Value((y_94870 - 0.14))})}), ({ const Value t227143[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_94866, undefined, t227143, uint32_t(1)); }), Value(false)}; invoke(t227141, NM(562), SITE(141948), t227142, uint32_t(3)); }); });
}
} }
return undefined;
}
// unbow 128579
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value p_95537 = c[0]; Value l_95538 = c[1]; 
Value k_95539 = (less(l_95538, Value(0.0), 0) ? get(p_95537, NM(1858), SITE(142713)) : get(p_95537, NM(1495), SITE(142714))); double r4_95540 = std::fabs(num(l_95538));
if ((!less(k_95539, Value(0.00002), 1) || (r4_95540 < 60.0))) {
return l_95538;
}
double R6_95541 = ((0.9 / num(k_95539)) - 60.0);
return Value((Jsign(num(l_95538)) * (60.0 + (R6_95541 * num(({ const Value t228580[] = {Value(Jmin(0.9995, ((r4_95540 - 60.0) / R6_95541)))}; call(G.atanh_4152, undefined, t228580, uint32_t(1)); }))))));
}
// function 128890
Value w16012(const Call& c) { (void)c;      
return undefined;
}
// tone3 130748
double f16094(double n3_96045) { 
return (0.9 + (0.2 * Jmod((n3_96045 * 0.618), 1.0)));
}
// function 131299
Value w16151(const Call& c) { (void)c;     Value p_96422 = c[0]; Value q2_96423 = c[1]; 
return Value(({ double t229889 = ({ Value t229887 = element(q2_96423, 5.0); (num(t229887) * num(element(q2_96423, 7.0))); }); (t229889 - ({ Value t229888 = element(p_96422, 5.0); (num(t229888) * num(element(p_96422, 7.0))); })); }));
}
// horns 133233
Value w16287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97313 = c[0]; Value d_97314 = c[1]; Value t231335 = c[2]; if (t231335.undef()) t231335 = Value(4.6); Value h4_97315 = t231335; Value t231336 = c[3]; if (t231336.undef()) t231336 = Value(2.0); Value n3_97316 = t231336; 
(void)({ const Value t231337 = self; ({ const Value t231338[] = {X_97313, d_97314}; invoke(t231337, NM(81), SITE(144386), t231338, uint32_t(2)); }); });
(void)({ const Value t231339 = self; ({ const Value t231340[] = {X_97313, d_97314, Value(0.0), h4_97315, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t231339, NM(725), SITE(144387), t231340, uint32_t(6)); }); });
{ double i_97317 = 0.0;
for (; less(Value(i_97317), n3_97316, 0); (i_97317 = (i_97317 + 1.0))) {
{
double e_97318 = (truthy(double(i32(i_97317) & i32(1.0))) ? 1.0 : (-1.0)); double y_97319 = ({ double t231342 = (num(h4_97315) - 0.35); (t231342 - (i_97317 * 0.42)); });
(void)({ const Value t231343 = self; ({ const Value t231344[] = {listed({listed({X_97313, Value((y_97319 - 0.09)), d_97314}), listed({add(X_97313, Value((e_97318 * 0.75))), Value((y_97319 - 0.34)), Value((num(d_97314) - 0.35))}), listed({add(X_97313, Value((e_97318 * 0.75))), Value((y_97319 + 0.34)), Value((num(d_97314) - 0.35))}), listed({X_97313, Value((y_97319 + 0.09)), d_97314})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t231343, NM(169), SITE(144388), t231344, uint32_t(2)); }); });
(void)({ const Value t231345 = self; ({ const Value t231346[] = {add(X_97313, Value((e_97318 * 0.76))), Value(y_97319), Value(0.35), Value((num(d_97314) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231345, NM(349), SITE(144389), t231346, uint32_t(5)); }); });
if (truthy(get(self, NM(1849), SITE(144390)))) {
(void)({ const Value t231347 = self; ({ const Value t231348[] = {add(X_97313, Value((e_97318 * 0.77))), Value((num(d_97314) - 0.7)), Value((num(d_97314) - 0.02)), Value((y_97319 - 0.33)), Value((y_97319 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231347, NM(271), SITE(144391), t231348, uint32_t(6)); }); });
}
(void)({ const Value t231349 = self; ({ const Value t231350[] = {Value((num(add(X_97313, Value((e_97318 * 0.02)))) - 0.1)), add(add(X_97313, Value((e_97318 * 0.02))), Value(0.1)), Value((num(d_97314) - 0.1)), add(d_97314, Value(0.1)), Value((y_97319 - 0.14)), Value((y_97319 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t231349, NM(476), SITE(144392), t231350, uint32_t(7)); }); });
}
} }
return undefined;
}
// share7 135874
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value t_98266 = c[0]; Value s2_98267 = c[1]; 
double v_98268 = G.BORE_4482;
for (Walk t233797(get(t_98266, NM(102), SITE(145749))); t233797.next();) { Value h4_98269 = t233797.now();
(void)(v_98268 = ({ double t233803 = v_98268; Jmax(t233803, num(({ const Value t233798[] = {Value(G.BORE_4482), ({ Value t233799 = G.SHARE2_4481; element(t233799, get(h4_98269, NM(83), SITE(145750))); }), Value(({ Value t233802 = ({ const Value t233800[] = {Value((num(s2_98267) - num(get(h4_98269, NM(60), SITE(145751))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t233800, uint32_t(3)); }); (num(t233802) * num(({ const Value t233801[] = {Value((num(get(h4_98269, NM(129), SITE(145752))) - num(s2_98267))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t233801, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t233798, uint32_t(3)); }))); }));
}
return Value(v_98268);
}
// RING 136072
Value w16510(const Call& c) { (void)c;     Value P15_98461 = c[0]; Value top3_98462 = c[1]; Value put7_98463 = c[2]; 
{ double j_98464 = 1.0;
for (; ({ double t234084 = (j_98464 + 2.0); less(Value(t234084), lengthOf(P15_98461, SITE(145998)), 0); }); (j_98464 = (j_98464 + 1.0))) {
(void)({ const Value t234085[] = {element(P15_98461, j_98464), element(P15_98461, (j_98464 + 1.0)), listed({element(element(P15_98461, (j_98464 + 1.0)), 0.0), top3_98462}), listed({element(element(P15_98461, j_98464), 0.0), top3_98462})}; call(put7_98463, undefined, t234085, uint32_t(4)); });
} }
return undefined;
}
// function 136279
Value w16560(const Call& c) { (void)c;     Value f3_98756 = c[0]; 
return add(get(f3_98756, NM(1788), SITE(146210)), Value(0.5));
}
// function 136591
Value w16659(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99218 = c[0]; 
return add(({ const Value t235153[] = {f3_99218}; call(o_99215, undefined, t235153, uint32_t(1)); }), Value(0.8));
}
// constructor 137574
Value w16763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235949 = c[0]; if (t235949.undef()) t235949 = Value(400.0); Value n3_99756 = t235949; 
(void)({ const Value t235951 = ({ const Value t235950[] = {Value((num(n3_99756) * 32.0))}; construct(global(NM(1905), SITE(147283)), t235950, uint32_t(1)); }); set(self, NM(129), t235951, SITE(147284)); t235951; });
(void)({ const Value t235953 = ({ const Value t235952[] = {get(self, NM(129), SITE(147285))}; construct(global(NM(205), SITE(147286)), t235952, uint32_t(1)); }); set(self, NM(116), t235953, SITE(147287)); t235953; });
(void)({ const Value t235955 = ({ const Value t235954[] = {get(self, NM(129), SITE(147288))}; construct(global(NM(77), SITE(147289)), t235954, uint32_t(1)); }); set(self, NM(125), t235955, SITE(147290)); t235955; });
(void)({ const double t235956 = 0.0; set(self, NM(126), Value(t235956), SITE(147291)); t235956; });
return self;
}
// function 138186
Value w16787(const Call& c) { (void)c;     Value s2_99831 = c[0]; 
return Value((less(get(s2_99831, NM(4), SITE(147418)), Value(1.6), 1) && less(get(s2_99831, NM(140), SITE(147419)), Value(1.4), 1)));
}
// key7 141638
Value f17015(Value s2_100858, Value fine2_100713, Value D11_100712, Value side8_100781) { 
return ({ Value t238648 = add(add(add((truthy(fine2_100713) ? lengthOf(D11_100712, SITE(149429)) : TX(2288)), TX(1)), side8_100781), TX(115)); add(t238648, Value(Jround((num(s2_100858) * 10.0)))); });
}
// function 141638
Value w17017(const Call& c) { (void)c;     Value q2_100861 = c[0]; 
return get(q2_100861, NM(140), SITE(149433));
}
// open11 141843
Value f17058(Value p_101012, Value off3_100746) { 
return ({ const Value t238717 = off3_100746; ({ const Value t238718[] = {Value(function(w17059, "", 1, {p_101012}, 2))}; invoke(t238717, NM(73), SITE(149511), t238718, uint32_t(1)); }); });
}
// function 142158
Value w17120(const Call& c) { (void)c;     Value i_101317 = c[0]; 
return Value(equal(get(i_101317, NM(83), SITE(150045)), TX(495)));
}
// P15 142213
Value w17129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101359 = c.fn->held_()[0]; const Value X_101357 = c.fn->held_()[1]; const Value out10_101273 = c.fn->held_()[2]; const Value at19_101272 = c.fn->held_()[3]; const Value side8_101292 = c.fn->held_()[4];  Value o_101363 = c[0]; Value d_101364 = c[1]; 
double w_101365 = (num(d_101364) * (1.35 + (1.6 * (1.0 - num(({ const Value t239427[] = {o_101363, e_101359, add(e_101359, Value(5.0))}; call(G.ease_267, undefined, t239427, uint32_t(3)); })))))); Value c2_101366 = ({ const Value t239428 = self; ({ const Value t239429[] = {add(X_101357, Value(w_101365)), out10_101273}; invoke(t239428, NM(178), SITE(150079), t239429, uint32_t(2)); }); });
return ({ const Value t239430[] = {c2_101366, Value((num(side8_101292) * num(o_101363))), add((less(o_101363, add(e_101359, Value(0.7)), 0) ? get(c2_101366, NM(542), SITE(150080)) : ({ const Value t239431 = self; ({ const Value t239432[] = {c2_101366, side8_101292, o_101363, add(X_101357, Value(w_101365))}; invoke(t239431, NM(1264), SITE(150081), t239432, uint32_t(4)); }); })), Value(0.06))}; call(at19_101272, undefined, t239430, uint32_t(3)); });
}
// up6 143579
double f17280(Value e_102437) { 
return ({ double t241899 = ({ Value t241898 = get(e_102437, NM(856), SITE(152784)); (num(t241898) - num(get(e_102437, NM(13), SITE(152785)))); }); (t241899 / num(get(e_102437, NM(3521), SITE(152786)))); });
}
// function 143741
Value w17313(const Call& c) { (void)c;   const double W9_102558 = num(c.fn->held_()[0]); const double H7_102559 = num(c.fn->held_()[1]);  Value e2_102566 = c[0]; 
(void)({ const double t242157 = W9_102558; set(e2_102566, NM(29), Value(t242157), SITE(152972)); t242157; });
(void)({ const double t242158 = H7_102559; set(e2_102566, NM(42), Value(t242158), SITE(152973)); t242158; });
return ({ const Value t242159 = e2_102566; ({ const Value t242160[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242159, NM(43), SITE(152974), t242160, uint32_t(2)); }); });
}
// quad 145116
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102696 = c[0]; Value n3_102697 = c[1]; Value col_102698 = c[2]; Value uv_102699 = c[3]; 
if (!truthy(({ const Value t242343 = global(NM(122), SITE(153082)); ({ const Value t242344[] = {element(n3_102697, 0.0)}; invoke(t242343, NM(785), SITE(153083), t242344, uint32_t(1)); }); }))) {
(void)(n3_102697 = listed({n3_102697, n3_102697, n3_102697, n3_102697}));
}

(void)({ const Value t242345 = self; ({ const Value t242346[] = {f17353(p_102696), f17353(n3_102697), col_102698, f17353(uv_102699)}; invoke(t242345, NM(3552), SITE(153084), t242346, uint32_t(4)); }); });
(void)({ const Value t242347 = self; ({ const Value t242348[] = {f17354(p_102696), f17354(n3_102697), col_102698, f17354(uv_102699)}; invoke(t242347, NM(3552), SITE(153085), t242348, uint32_t(4)); }); });
return undefined;
}
// loft 145123
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_102704 = c[0]; Value col_102705 = c[1]; Value t242351 = c[2]; if (t242351.undef()) t242351 = Value(object()); const Value t242352 = t242351; needObject(t242352); Value t242353 = get(t242352, NM(15), SITE(153086)); if (t242353.undef()) t242353 = Value(false); Value round14_102706 = t242353; Value t242354 = get(t242352, NM(225), SITE(153087)); if (t242354.undef()) t242354 = Value(true); Value ends4_102707 = t242354; 
Value m3_102708 = lengthOf(element(rings4_102704, 0.0), SITE(153088)); Value mid6_102709 = ({ const Value t242355 = rings4_102704; ({ const Value t242356[] = {Value(function(w17356, "", 1, {m3_102708}, 2))}; invoke(t242355, NM(16), SITE(153089), t242356, uint32_t(1)); }); });
{ double i_102713 = 0.0;
for (; ({ double t242358 = i_102713; (t242358 < (num(lengthOf(rings4_102704, SITE(153090))) - 1.0)); }); (i_102713 = (i_102713 + 1.0))) {
{ double j_102714 = 0.0;
for (; less(Value(j_102714), m3_102708, 0); (j_102714 = (j_102714 + 1.0))) {
{
double k_102715 = Jmod((j_102714 + 1.0), num(m3_102708)); Value q2_102716 = listed({({ Value t242360 = element(rings4_102704, i_102713); element(t242360, j_102714); }), element(element(rings4_102704, i_102713), k_102715), element(element(rings4_102704, (i_102713 + 1.0)), k_102715), ({ Value t242361 = element(rings4_102704, (i_102713 + 1.0)); element(t242361, j_102714); })}); Value c2_102717 = ({ const Value t242363 = ({ const Value t242362[] = {element(mid6_102709, i_102713), element(mid6_102709, (i_102713 + 1.0))}; call(G.add10_4757, undefined, t242362, uint32_t(2)); }); ({ const Value t242364[] = {Value(function(w17358, "", 1, {}, 2))}; invoke(t242363, NM(16), SITE(153091), t242364, uint32_t(1)); }); });
Value f3_102718 = ({ const Value t242365[] = {({ const Value t242366[] = {({ const Value t242367[] = {element(q2_102716, 2.0), element(q2_102716, 0.0)}; call(G.sub2_4758, undefined, t242367, uint32_t(2)); }), ({ const Value t242368[] = {element(q2_102716, 3.0), element(q2_102716, 1.0)}; call(G.sub2_4758, undefined, t242368, uint32_t(2)); })}; call(G.cross5_4760, undefined, t242366, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242365, uint32_t(1)); });
if (less(({ const Value t242369[] = {f3_102718, ({ const Value t242370[] = {({ const Value t242372 = ({ const Value t242371[] = {element(q2_102716, 0.0), element(q2_102716, 2.0)}; call(G.add10_4757, undefined, t242371, uint32_t(2)); }); ({ const Value t242373[] = {Value(function(w17359, "", 1, {}, 2))}; invoke(t242372, NM(16), SITE(153092), t242373, uint32_t(1)); }); }), c2_102717}; call(G.sub2_4758, undefined, t242370, uint32_t(2)); })}; call(G.dot3_4759, undefined, t242369, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_102718 = ({ const Value t242374 = f3_102718; ({ const Value t242375[] = {Value(function(w17360, "", 1, {}, 2))}; invoke(t242374, NM(16), SITE(153093), t242375, uint32_t(1)); }); }));
}
(void)({ const Value t242376 = self; ({ const Value t242377[] = {q2_102716, (truthy(round14_102706) ? listed({({ const Value t242378[] = {element(q2_102716, 0.0), element(mid6_102709, i_102713)}; call(G.sub2_4758, undefined, t242378, uint32_t(2)); }), ({ const Value t242379[] = {element(q2_102716, 1.0), element(mid6_102709, i_102713)}; call(G.sub2_4758, undefined, t242379, uint32_t(2)); }), ({ const Value t242380[] = {element(q2_102716, 2.0), element(mid6_102709, (i_102713 + 1.0))}; call(G.sub2_4758, undefined, t242380, uint32_t(2)); }), ({ const Value t242381[] = {element(q2_102716, 3.0), element(mid6_102709, (i_102713 + 1.0))}; call(G.sub2_4758, undefined, t242381, uint32_t(2)); })}) : f3_102718), col_102705}; invoke(t242376, NM(1749), SITE(153094), t242377, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_102707)) {
for (Walk t242382(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_102704, SITE(153095))) - 1.0)), Value((num(lengthOf(rings4_102704, SITE(153096))) - 2.0))})})); t242382.next();) { const Value t242383 = listOf(t242382.now()); Value i_102722 = element(t242383, 0.0); Value o_102723 = element(t242383, 1.0);
{
Value f3_102724 = ({ const Value t242384[] = {({ const Value t242385[] = {element(mid6_102709, i_102722), element(mid6_102709, o_102723)}; call(G.sub2_4758, undefined, t242385, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242384, uint32_t(1)); });
{ double j_102725 = 1.0;
for (; ({ double t242387 = j_102725; (t242387 < (num(m3_102708) - 1.0)); }); (j_102725 = (j_102725 + 1.0))) {
(void)({ const Value t242388 = self; ({ const Value t242389[] = {listed({element(element(rings4_102704, i_102722), 0.0), ({ Value t242390 = element(rings4_102704, i_102722); element(t242390, j_102725); }), ({ Value t242391 = element(rings4_102704, i_102722); element(t242391, (j_102725 + 1.0)); })}), listed({f3_102724, f3_102724, f3_102724}), col_102705}; invoke(t242388, NM(3552), SITE(153097), t242389, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242392 = self; invoke(t242392, NM(897), SITE(153098), nullptr, uint32_t(0)); });
return undefined;
}
// step 145455
Value w17415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242741 = c[0]; if (t242741.undef()) t242741 = Value(10.0); Value budget_102937 = t242741; Value t242742 = c[1]; if (t242742.undef()) t242742 = Value(3.0); Value most2_102938 = t242742; 
if (truthy(get(self, NM(2133), SITE(153348)))) {
{
Value j_102949 = get(self, NM(2133), SITE(153349)); Value r4_102950 = ({ const Value t242743 = get(j_102949, NM(2960), SITE(153350)); invoke(t242743, NM(113), SITE(153351), nullptr, uint32_t(0)); });
if (truthy(get(r4_102950, NM(1072), SITE(153352)))) {
{
(void)({ const Value t242744 = null; set(self, NM(2133), t242744, SITE(153353)); t242744; });
(void)({ const Value t242745 = self; ({ const Value t242746[] = {TX(1718), get(j_102949, NM(126), SITE(153354)), get(r4_102950, NM(114), SITE(153355))}; invoke(t242745, NM(1173), SITE(153356), t242746, uint32_t(3)); }); });
(void)({ const Value t242747 = get(self, NM(522), SITE(153357)); invoke(t242747, NM(172), SITE(153358), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_102950, NM(114), SITE(153359)))) {
(void)({ const Value t242748 = self; ({ const Value t242749[] = {TX(13939), get(j_102949, NM(126), SITE(153360)), get(r4_102950, NM(114), SITE(153361))}; invoke(t242748, NM(1173), SITE(153362), t242749, uint32_t(3)); }); });
}
}
}
}
Value l_102939 = ({ const Value t242750 = get(self, NM(1508), SITE(153363)); truthy(t242750) ? t242750 : Value(array()); }); Value own9_102940 = ({ const Value t242751 = l_102939; ({ const Value t242752[] = {Value(function(w17416, "", 1, {}, 2))}; invoke(t242751, NM(711), SITE(153364), t242752, uint32_t(1)); }); }); Value car3_102941 = Value(function(w17417, "car3", 1, {l_102939, self}, 2));
if (less(own9_102940, Value(0.0), 3)) {
return ({ const Value t242753[] = {own9_102940}; call(car3_102941, undefined, t242753, uint32_t(1)); });
}
if (truthy(({ const Value t242755 = lengthOf(l_102939, SITE(153365)); !truthy(t242755) ? t242755 : Value(({ const bool t242754 = !truthy(get(self, NM(639), SITE(153366))); set(self, NM(639), Value(t242754), SITE(153367)); t242754; })); }))) {
return ({ const Value t242756[] = {Value(0.0)}; call(car3_102941, undefined, t242756, uint32_t(1)); });
}
Value q2_102942 = get(self, NM(806), SITE(153368));
if ((!truthy(q2_102942) || !truthy(get(self, NM(1973), SITE(153369))))) {
return (truthy(lengthOf(l_102939, SITE(153371))) ? ({ const Value t242757[] = {Value(0.0)}; call(car3_102941, undefined, t242757, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2133), SITE(153370)))));
}
Value st6_102943 = get(self, NM(3556), SITE(153372));
(void)({ const Value t242758 = get(q2_102942, NM(174), SITE(153373)); set(st6_102943, NM(488), t242758, SITE(153374)); t242758; });
(void)({ const Value t242759 = get(q2_102942, NM(502), SITE(153375)); set(st6_102943, NM(502), t242759, SITE(153376)); t242759; });
(void)({ const Value t242760 = get(q2_102942, NM(103), SITE(153377)); set(st6_102943, NM(81), t242760, SITE(153378)); t242760; });
(void)({ const Value t242761 = get(q2_102942, NM(66), SITE(153379)); set(st6_102943, NM(66), t242761, SITE(153380)); t242761; });
if (!equal(get(self, NM(3557), SITE(153381)), q2_102942)) {
{
(void)({ const Value t242762 = q2_102942; set(self, NM(3557), t242762, SITE(153382)); t242762; });
(void)({ const Value t242763 = st6_102943; ({ const Value t242764[] = {get(q2_102942, NM(103), SITE(153383))}; invoke(t242763, NM(3558), SITE(153384), t242764, uint32_t(1)); }); });
}
}
Value sc_102944 = ({ const Value t242766 = self; Value t242765 = get(t242766, NM(2202), SITE(153385)); if (!truthy(t242765)) { t242765 = ({ const Value t242767[] = {get(self, NM(522), SITE(153387)), get(self, NM(4), SITE(153388)), get(self, NM(1556), SITE(153389)), st6_102943, get(q2_102942, NM(103), SITE(153390))}; construct(G.Scene2_4720, t242767, uint32_t(5)); }); set(t242766, NM(2202), t242765, SITE(153386)); } t242765; });
(void)({ const Value t242768 = get(q2_102942, NM(613), SITE(153391)); set(sc_102944, NM(613), t242768, SITE(153392)); t242768; });
(void)({ const Value t242769 = get(q2_102942, NM(614), SITE(153393)); set(sc_102944, NM(614), t242769, SITE(153394)); t242769; });
(void)({ const Value t242770 = get(q2_102942, NM(440), SITE(153395)); set(sc_102944, NM(440), t242770, SITE(153396)); t242770; });
double lead_102945 = (less(get(q2_102942, NM(296), SITE(153399)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_102942, NM(296), SITE(153397))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_102942, NM(296), SITE(153398)))) * 1.6)));
if (truthy(({ const Value t242777 = get(self, NM(3559), SITE(153400)); !truthy(t242777) ? t242777 : Value(((({ double t242775 = ({ double t242773 = std::fabs(({ Value t242771 = element(get(self, NM(3559), SITE(153401)), 0.0); (num(t242771) - num(element(get(q2_102942, NM(66), SITE(153402)), 0.0))); })); (t242773 + std::fabs(({ Value t242772 = element(get(self, NM(3559), SITE(153403)), 1.0); (num(t242772) - num(element(get(q2_102942, NM(66), SITE(153404)), 1.0))); }))); }); (t242775 + std::fabs(({ Value t242774 = element(get(self, NM(3559), SITE(153405)), 2.0); (num(t242774) - num(element(get(q2_102942, NM(66), SITE(153406)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t242776 = get(self, NM(3560), SITE(153407)); (num(t242776) - num(get(q2_102942, NM(65), SITE(153408)))); })) > 0.14))); }))) {
{
(void)({ const Value t242778 = sc_102944; invoke(t242778, NM(3520), SITE(153409), nullptr, uint32_t(0)); });
(void)({ const Value t242779 = null; set(self, NM(3559), t242779, SITE(153410)); t242779; });
}
}
if (!truthy(get(self, NM(3559), SITE(153411)))) {
{
(void)({ const Value t242780 = get(q2_102942, NM(66), SITE(153412)); set(self, NM(3559), t242780, SITE(153413)); t242780; });
(void)({ const Value t242781 = get(q2_102942, NM(65), SITE(153414)); set(self, NM(3560), t242781, SITE(153415)); t242781; });
}
}
Value t0_102946 = ({ const Value t242782 = global(NM(218), SITE(153416)); invoke(t242782, NM(219), SITE(153417), nullptr, uint32_t(0)); });
Value n3_102947 = Value(0.0); Value m3_102948 = undefined;
do {
{
(void)(m3_102948 = (truthy(({ const Value t242785 = sc_102944; ({ const Value t242786[] = {get(q2_102942, NM(103), SITE(153420)), Value(lead_102945)}; invoke(t242785, NM(294), SITE(153421), t242786, uint32_t(2)); }); })) ? ({ const Value t242783 = sc_102944; ({ const Value t242784[] = {get(q2_102942, NM(103), SITE(153418)), Value(1.0), budget_102937, Value(lead_102945)}; invoke(t242783, NM(1288), SITE(153419), t242784, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t242787 = m3_102948; if (!truthy(t242787)) { t242787 = ({ const Value t242788 = sc_102944; ({ const Value t242789[] = {get(q2_102942, NM(103), SITE(153422)), Value(1.0), Value(lead_102945)}; invoke(t242788, NM(2526), SITE(153423), t242789, uint32_t(3)); }); }); m3_102948 = t242787; } t242787; });
if (!truthy(m3_102948)) {
(void)(m3_102948 = ({ Value t242792 = m3_102948; add(t242792, ({ const Value t242790 = sc_102944; ({ const Value t242791[] = {get(q2_102942, NM(103), SITE(153424)), Value(2.0), budget_102937, Value(lead_102945)}; invoke(t242790, NM(1288), SITE(153425), t242791, uint32_t(4)); }); })); }));
}
if (!truthy(m3_102948)) {
(void)(m3_102948 = ({ Value t242795 = m3_102948; add(t242795, ({ const Value t242793 = sc_102944; ({ const Value t242794[] = {get(q2_102942, NM(103), SITE(153426))}; invoke(t242793, NM(3286), SITE(153427), t242794, uint32_t(1)); }); })); }));
}
(void)(n3_102947 = ({ Value t242796 = n3_102947; add(t242796, m3_102948); }));
}
} while (truthy(({ const Value t242799 = ({ const Value t242798 = m3_102948; !truthy(t242798) ? t242798 : Value(less(Value((num(({ const Value t242797 = global(NM(218), SITE(153428)); invoke(t242797, NM(219), SITE(153429), nullptr, uint32_t(0)); })) - num(t0_102946))), budget_102937, 0)); }); !truthy(t242799) ? t242799 : Value(less(n3_102947, most2_102938, 0)); })));
(void)({ const Value t242800 = self; ({ const Value t242801[] = {sc_102944}; invoke(t242800, NM(2343), SITE(153430), t242801, uint32_t(1)); }); });
return Value(((less(n3_102947, Value(0.0), 1) || less(lengthOf(l_102939, SITE(153431)), Value(0.0), 1)) || !!truthy(get(self, NM(2133), SITE(153432)))));
}
// done 145825
Value w17450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103046 = c[0]; Value t243231 = c[1]; if (t243231.undef()) t243231 = Value(260.0); Value far8_103047 = t243231; 
{ double k_103048 = std::floor(((num(s2_103046) - 30.0) / 100.0));
for (; ({ double t243233 = k_103048; (t243233 < std::floor((num(add(s2_103046, far8_103047)) / 100.0))); }); (k_103048 = (k_103048 + 1.0))) {
{
Value q2_103049 = ({ const Value t243234 = get(self, NM(450), SITE(153907)); ({ const Value t243235[] = {Value(k_103048)}; invoke(t243234, NM(75), SITE(153908), t243235, uint32_t(1)); }); });
if (!truthy(q2_103049)) {
return Value(false);
}
double n3_103050 = 0.0;
for (Walk t243236(get(q2_103049, NM(663), SITE(153909))); t243236.next();) { Value i_103051 = t243236.now();
if (!equal(i_103051, ({ 0.0; undefined; }))) {
(n3_103050 = (n3_103050 + 1.0));
}
}
if (({ double t243238 = n3_103050; less(Value(t243238), ({ const Value t243237 = get(q2_103049, NM(126), SITE(153910)); truthy(t243237) ? t243237 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// function 146304
Value w17515(const Call& c) { (void)c;     Value v_103351 = c[0]; 
return Value((num(v_103351) / 255.0));
}
// rooms 146434
Value w17530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103458 = get(get(self, NM(1502), SITE(154594)), NM(1305), SITE(154595)); Value w_103459 = get(self, NM(4), SITE(154596)); Value v_103460 = get(self, NM(1190), SITE(154597));
Box* n3_103461 = box(Value(0.0));

for (Walk t244076(get(self, NM(100), SITE(154598))); t244076.next();) { Value q2_103470 = t244076.now();
{
Value S44_103471 = ({ const Value t244077[] = {w_103459, q2_103470}; call(G.lockState_3597, undefined, t244077, uint32_t(2)); }); double jr_103472 = ((30.0 - num(({ const Value t244078[] = {({ const Value t244079 = w_103459; ({ const Value t244080[] = {get(q2_103470, NM(60), SITE(154599))}; invoke(t244079, NM(497), SITE(154600), t244080, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244078, uint32_t(1)); }))) + 1.14); double jl_103473 = (-8.13);
{ Value i_103474 = get(q2_103470, NM(1711), SITE(154601));
for (; truthy(({ const double t244082 = num(i_103474); i_103474 = Value((t244082 - 1.0)); t244082; })); ) {
{
Value a2_103475 = add(({ Value t244083 = get(q2_103470, NM(1710), SITE(154602)); element(t244083, i_103474); }), Value(0.62)); double b_103476 = (num(({ Value t244084 = get(q2_103470, NM(1710), SITE(154603)); element(t244084, add(i_103474, Value(1.0))); })) - 0.62);
if (((b_103476 < (num(s2_103458) - 8.0)) || less(a2_103475, add(s2_103458, Value(700.0)), 1))) {
continue;
}
Value p_103477 = ({ Value t244085 = get(S44_103471, NM(124), SITE(154604)); element(t244085, i_103474); }); Value T6_103478 = (truthy(get(q2_103470, NM(271), SITE(154605))) ? ({ const Value t244086[] = {p_103477}; call(G.tone_3758, undefined, t244086, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103479 = ((std::fabs(num(({ Value t244087 = get(S44_103471, NM(550), SITE(154608)); element(t244087, i_103474); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1502), SITE(154606)), NM(1286), SITE(154607))) * 7.0)))) : 0.0); double k_103480 = ((0.05 + (0.2 * (1.0 - num(p_103477)))) + (0.08 * beat3_103479)); Value P15_103481 = Value(function(w17532, "P15", 1, {Value(jl_103473), Value(jr_103472), self}, 2));
{ double x_103484 = Jmax(num(a2_103475), (num(s2_103458) - 10.0)); Value was_103485 = ({ const Value t244089[] = {Value(x_103484)}; call(P15_103481, undefined, t244089, uint32_t(1)); });
for (; (x_103484 < (b_103476 - 0.01)); ) {
{
(void)(x_103484 = Jmin(b_103476, (x_103484 + 12.0)));
Value to2_103486 = ({ const Value t244090[] = {Value(x_103484)}; call(P15_103481, undefined, t244090, uint32_t(1)); });
{ double e_103487 = 0.0;
for (; (e_103487 < 3.0); (e_103487 = (e_103487 + 1.0))) {
(void)({ Value t244094 = ({ Value t244092 = was_103485; element(t244092, e_103487); }); Value t244095 = element(to2_103486, e_103487); Value t244096 = element(to2_103486, (e_103487 + 1.0)); Value t244097 = ({ Value t244093 = was_103485; element(t244093, (e_103487 + 1.0)); }); f17531(t244094, t244095, t244096, t244097, T6_103478, ((e_103487 == 1.0) ? (k_103480 * 1.2) : k_103480), n3_103461, v_103460); });
} }
(void)(was_103485 = to2_103486);
}
} }
Value W9_103482 = ({ const Value t244098[] = {T6_103478, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4811, undefined, t244098, uint32_t(3)); });
{ double x_103488 = (std::floor((b_103476 / 6.0)) * 6.0);
for (; less(Value(x_103488), a2_103475, 1); (void)(x_103488 = (x_103488 - 6.0))) {
if (((({ double t244100 = (x_103488 - 1.9); less(Value(t244100), add(a2_103475, Value(0.4)), 1); }) && ((x_103488 + 1.9) < (b_103476 - 0.4))) && ({ double t244101 = x_103488; (t244101 > (num(s2_103458) - 8.0)); }))) {
(void)({ Value t244110 = ({ const Value t244102 = self; ({ const Value t244103[] = {Value((x_103488 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244102, NM(81), SITE(154609), t244103, uint32_t(3)); }); }); Value t244111 = ({ const Value t244104 = self; ({ const Value t244105[] = {Value((x_103488 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244104, NM(81), SITE(154610), t244105, uint32_t(3)); }); }); Value t244112 = ({ const Value t244106 = self; ({ const Value t244107[] = {Value((x_103488 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244106, NM(81), SITE(154611), t244107, uint32_t(3)); }); }); f17531(t244110, t244111, t244112, ({ const Value t244108 = self; ({ const Value t244109[] = {Value((x_103488 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244108, NM(81), SITE(154612), t244109, uint32_t(3)); }); }), W9_103482, 0.96, n3_103461, v_103460); });
}
} }
}
} }
}
}
return n3_103461->v;
}
// look 147176
Value w17565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103760 = c[0]; Value K2_103761 = c[1]; Value L5_103762 = c[2]; Value s2_103763 = c[3]; Value off3_103764 = c[4]; 
Value u_103765 = get(self, NM(3593), SITE(155207)); Value sun_103766 = get(get(K2_103761, NM(602), SITE(155208)), NM(575), SITE(155209)); double up6_103767 = std::sin(num(get(sun_103766, NM(605), SITE(155210)))); Value space2_103768 = ({ const Value t244826 = get(L5_103762, NM(1464), SITE(155211)); truthy(t244826) ? t244826 : Value(0.0); }); Value air_103769 = f428(get(K2_103761, NM(501), SITE(155212)), space2_103768); double k_103770 = (truthy(off3_103764) ? 0.0 : ({ double t244831 = ({ Value t244829 = ({ const Value t244827[] = {Value((0.46 + (0.14 * num(({ const Value t244828[] = {Value(up6_103767), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t244828, uint32_t(3)); }))))), Value(0.9), space2_103768}; call(G.mix3_265, undefined, t244827, uint32_t(3)); }); (num(t244829) * num(get(L5_103762, NM(585), SITE(155213)))); }); (t244831 * num(({ const Value t244830[] = {Value(up6_103767), Value(0.03), Value(0.14)}; call(G.ease_267, undefined, t244830, uint32_t(3)); }))); }));
(void)({ const bool t244832 = (k_103770 > 0.02); set(self, NM(220), Value(t244832), SITE(155214)); t244832; });
(void)({ const Value t244833 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_103765, NM(3591), t244833, SITE(155215)); t244833; });
if (!truthy(get(self, NM(220), SITE(155216)))) {
return undefined;
}
const Value t244834 = self; needObject(t244834); Value gl_103771 = get(t244834, NM(522), SITE(155217)); Value g_103772 = get(gl_103771, NM(127), SITE(155218)); double n3_103773 = ({ double t244835 = G.LONG7_4849; Jmin(t244835, (1.0 / std::tan(Jmax(0.02, num(get(sun_103766, NM(605), SITE(155219))))))); }); Value S44_103774 = listed({Value(((-std::sin(num(get(sun_103766, NM(608), SITE(155220))))) * n3_103773)), Value((std::cos(num(get(sun_103766, NM(608), SITE(155221)))) * n3_103773))}); Value e_103775 = get(A3_103760, NM(287), SITE(155222)); Value T6_103776 = get(A3_103760, NM(1556), SITE(155223)); Value W9_103777 = get(A3_103760, NM(4), SITE(155224));
(void)({ const Value t244836 = S44_103774; set(self, NM(846), t244836, SITE(155225)); t244836; });
Value soft9_103778 = get(gl_103771, NM(295), SITE(155226)); const Value t244837 = listOf((truthy(soft9_103778) ? G.SOFT5_4850 : G.HARD3_4851)); Value near15_103779 = element(t244837, 0.0); Value wide4_103780 = element(t244837, 1.0);
(void)({ const Value t244838 = listed({element(S44_103774, 0.0), element(S44_103774, 1.0), Value((k_103770 * num((truthy(soft9_103778) ? get(air_103769, NM(36), SITE(155227)) : Value(1.0))))), Value((truthy(soft9_103778) ? (num(get(air_103769, NM(452), SITE(155228))) * Jhypot(1.0, n3_103773)) : (truthy(space2_103768) ? 1.0 : 3.0)))}); set(u_103765, NM(3591), t244838, SITE(155229)); t244838; });
(void)({ Value t244840 = get(u_103765, NM(3592), SITE(155231)); ({ const Value t244839 = get(air_103769, NM(191), SITE(155230)); put(t244840, Value(2.0), t244839); t244839; }); });
if (!truthy(get(self, NM(60), SITE(155232)))) {
{
(void)({ const Value t244845 = (truthy(soft9_103778) ? ({ const Value t244841 = gl_103771; ({ const Value t244842[] = {get(near15_103779, NM(126), SITE(155233))}; invoke(t244841, NM(1063), SITE(155234), t244842, uint32_t(1)); }); }) : ({ const Value t244843 = gl_103771; ({ const Value t244844[] = {get(near15_103779, NM(126), SITE(155235))}; invoke(t244843, NM(718), SITE(155236), t244844, uint32_t(1)); }); })); set(self, NM(60), t244845, SITE(155237)); t244845; });
(void)({ const Value t244850 = (truthy(soft9_103778) ? ({ const Value t244846 = gl_103771; ({ const Value t244847[] = {get(wide4_103780, NM(126), SITE(155238))}; invoke(t244846, NM(1063), SITE(155239), t244847, uint32_t(1)); }); }) : ({ const Value t244848 = gl_103771; ({ const Value t244849[] = {get(wide4_103780, NM(126), SITE(155240))}; invoke(t244848, NM(718), SITE(155241), t244849, uint32_t(1)); }); })); set(self, NM(129), t244850, SITE(155242)); t244850; });
}
}
(void)({ const Value t244851 = g_103772; ({ const Value t244852[] = {get(g_103772, NM(1825), SITE(155243))}; invoke(t244851, NM(1983), SITE(155244), t244852, uint32_t(1)); }); });
(void)({ const Value t244853 = g_103772; ({ const Value t244854[] = {get(g_103772, NM(3580), SITE(155245))}; invoke(t244853, NM(1983), SITE(155246), t244854, uint32_t(1)); }); });
(void)({ const Value t244855 = g_103772; ({ const Value t244856[] = {get(g_103772, NM(3594), SITE(155247))}; invoke(t244855, NM(1983), SITE(155248), t244856, uint32_t(1)); }); });
(void)({ const Value t244857 = g_103772; ({ const Value t244858[] = {get(g_103772, NM(3530), SITE(155249))}; invoke(t244857, NM(1983), SITE(155250), t244858, uint32_t(1)); }); });
(void)({ const Value t244859 = g_103772; ({ const Value t244860[] = {get(g_103772, NM(3532), SITE(155251))}; invoke(t244859, NM(1826), SITE(155252), t244860, uint32_t(1)); }); });
(void)({ const Value t244861 = g_103772; ({ const Value t244862[] = {get(g_103772, NM(3595), SITE(155253))}; invoke(t244861, NM(3596), SITE(155254), t244862, uint32_t(1)); }); });
(void)({ const Value t244863 = g_103772; ({ const Value t244864[] = {Value(true)}; invoke(t244863, NM(1827), SITE(155255), t244864, uint32_t(1)); }); });
(void)({ const Value t244865 = g_103772; ({ const Value t244866[] = {Value(1.0)}; invoke(t244865, NM(3597), SITE(155256), t244866, uint32_t(1)); }); });
(void)({ const Value t244867 = g_103772; ({ const Value t244868[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244867, NM(3598), SITE(155257), t244868, uint32_t(4)); }); });
double y02_103781 = (Jround((num(({ const Value t244869 = W9_103777; ({ const Value t244870[] = {s2_103763}; invoke(t244869, NM(42), SITE(155258), t244870, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t244871(listed({listed({get(self, NM(129), SITE(155259)), wide4_103780, TX(13970)}), listed({get(self, NM(60), SITE(155260)), near15_103779, TX(13971)})})); t244871.next();) { const Value t244872 = listOf(t244871.now()); Value t_103782 = element(t244872, 0.0); Value q2_103783 = element(t244872, 1.0); Value name_103784 = element(t244872, 2.0);
{
Value p_103785 = ({ const Value t244873 = T6_103776; ({ const Value t244874[] = {add(s2_103763, get(q2_103783, NM(682), SITE(155261))), Value(object())}; invoke(t244873, NM(81), SITE(155262), t244874, uint32_t(2)); }); }); double y_103786 = (num(get(p_103785, NM(8), SITE(155263))) - y02_103781); double cell3_103787 = ({ double t244876 = ({ Value t244875 = get(q2_103783, NM(111), SITE(155264)); (num(t244875) / num(get(q2_103783, NM(126), SITE(155265)))); }); (t244876 * (truthy(soft9_103778) ? 16.0 : 1.0)); }); double cx_103788 = (Jround((num(({ Value t244877 = get(p_103785, NM(7), SITE(155266)); add(t244877, Value((num(element(S44_103774, 0.0)) * y_103786))); })) / cell3_103787)) * cell3_103787); double cz_103789 = (Jround((num(({ Value t244878 = get(p_103785, NM(493), SITE(155267)); add(t244878, Value((num(element(S44_103774, 1.0)) * y_103786))); })) / cell3_103787)) * cell3_103787); Value box11_103790 = ({ const Value t244885 = listed({Value((({ double t244881 = (num(({ Value t244880 = element(e_103775, 0.0); add(t244880, Value(({ Value t244879 = element(S44_103774, 0.0); (num(t244879) * (num(element(e_103775, 1.0)) - y02_103781)); }))); })) - cx_103788); (t244881 / num(get(q2_103783, NM(111), SITE(155268)))); }) + 0.5)), Value((({ double t244884 = (num(({ Value t244883 = element(e_103775, 2.0); add(t244883, Value(({ Value t244882 = element(S44_103774, 1.0); (num(t244882) * (num(element(e_103775, 1.0)) - y02_103781)); }))); })) - cz_103789); (t244884 / num(get(q2_103783, NM(111), SITE(155269)))); }) + 0.5)), Value((1.0 / num(get(q2_103783, NM(111), SITE(155270))))), Value((num(element(e_103775, 1.0)) - y02_103781))}); put(u_103765, name_103784, t244885); t244885; });
(void)({ const Value t244886 = gl_103771; ({ const Value t244887[] = {t_103782, Value((equal(name_103784, TX(13971)) ? 6.0 : 7.0))}; invoke(t244886, NM(1128), SITE(155271), t244887, uint32_t(2)); }); });
(void)({ const Value t244888 = g_103772; ({ const Value t244889[] = {get(g_103772, NM(3599), SITE(155272)), null}; invoke(t244888, NM(3600), SITE(155273), t244889, uint32_t(2)); }); });
(void)({ const Value t244890 = g_103772; ({ const Value t244891[] = {get(g_103772, NM(3601), SITE(155274))}; invoke(t244890, NM(3602), SITE(155275), t244891, uint32_t(1)); }); });
(void)({ const Value t244892 = g_103772; ({ const Value t244893[] = {get(g_103772, NM(3527), SITE(155276)), get(t_103782, NM(116), SITE(155277))}; invoke(t244892, NM(3528), SITE(155278), t244893, uint32_t(2)); }); });
(void)({ const Value t244894 = g_103772; ({ const Value t244895[] = {Value(0.0), Value(0.0), get(q2_103783, NM(126), SITE(155279)), get(q2_103783, NM(126), SITE(155280))}; invoke(t244894, NM(3529), SITE(155281), t244895, uint32_t(4)); }); });
(void)({ const Value t244896 = g_103772; ({ const Value t244897[] = {Value(({ Value t244898 = get(g_103772, NM(3603), SITE(155282)); double(i32(num(t244898)) | i32(num((truthy(soft9_103778) ? get(g_103772, NM(3604), SITE(155283)) : Value(0.0))))); }))}; invoke(t244896, NM(530), SITE(155284), t244897, uint32_t(1)); }); });
(void)({ const double t244899 = (num(element(box11_103790, 3.0)) - y_103786); set(self, NM(433), Value(t244899), SITE(155285)); t244899; });
(void)({ Value t244901 = get(u_103765, NM(3592), SITE(155286)); ({ const double t244900 = y_103786; put(t244901, Value((equal(q2_103783, wide4_103780) ? 1.0 : 0.0)), Value(t244900)); t244900; }); });
(void)({ const Value t244902 = self; ({ const Value t244903[] = {A3_103760, s2_103763, box11_103790, Value((num(s2_103763) - 85.0)), add(({ Value t244904 = add(s2_103763, get(q2_103783, NM(682), SITE(155287))); add(t244904, Value((num(get(q2_103783, NM(111), SITE(155288))) * 0.5))); }), Value(30.0)), Value(equal(q2_103783, wide4_103780)), get(q2_103783, NM(162), SITE(155289))}; invoke(t244902, NM(292), SITE(155290), t244903, uint32_t(7)); }); });
if (truthy(soft9_103778)) {
(void)({ const Value t244905 = gl_103771; ({ const Value t244906[] = {t_103782}; invoke(t244905, NM(3387), SITE(155291), t244906, uint32_t(1)); }); });
}
}
}
(void)({ const Value t244907 = g_103772; ({ const Value t244908[] = {get(g_103772, NM(3527), SITE(155292)), null}; invoke(t244907, NM(3528), SITE(155293), t244908, uint32_t(2)); }); });
(void)({ const Value t244909 = g_103772; ({ const Value t244910[] = {null}; invoke(t244909, NM(3533), SITE(155294), t244910, uint32_t(1)); }); });
(void)({ const Value t244911 = gl_103771; ({ const Value t244912[] = {get(self, NM(60), SITE(155295)), Value(6.0)}; invoke(t244911, NM(1128), SITE(155296), t244912, uint32_t(2)); }); });
(void)({ const Value t244913 = gl_103771; ({ const Value t244914[] = {get(self, NM(129), SITE(155297)), Value(7.0)}; invoke(t244913, NM(1128), SITE(155298), t244914, uint32_t(2)); }); });
(void)({ const Value t244915 = g_103772; ({ const Value t244916[] = {get(g_103772, NM(3601), SITE(155299))}; invoke(t244915, NM(3602), SITE(155300), t244916, uint32_t(1)); }); });
return undefined;
}
// r 147862
Value w17607(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104008 = c.fn->held_()[0]; const Value v_104012 = c.fn->held_()[1];  Value n3_104014 = c[0]; 
return ({ const Value t245735[] = {get(w_104008, NM(492), SITE(156022)), add(Value(964.0), n3_104014), get(v_104012, NM(495), SITE(156023))}; call(G.hash_268, undefined, t245735, uint32_t(3)); });
}
// function 149751
Value w17783(const Call& c) { (void)c;   const Value q2_105099 = c.fn->held_()[0];  Value i_105100 = c[0]; 
return ({ const Value t248582[] = {({ const Value t248583 = element(q2_105099, 1.0); ({ const Value t248584[] = {i_105100, add(i_105100, Value(2.0))}; invoke(t248583, NM(74), SITE(158509), t248584, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(158508)), undefined, t248582, uint32_t(2)); });
}
// gap 151410
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value o_105934 = c[0]; Value u_105935 = c[1]; 
double s2_105936 = (0.5 + ({ double t250394 = (0.5 * std::cos((num(u_105935) * 2.4))); (t250394 * (less(u_105935, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t250395[] = {o_105934, Value(G.STAND2_5034), Value((-2.0)), Value(0.0), TX(14028), TX(14028)}; call(G.pose3_5050, undefined, t250395, uint32_t(6)); });
(void)({ const double t250396 = 0.3; put(o_105934, Value(9.0), Value(t250396)); t250396; });
(void)({ const double t250397 = 0.32; put(o_105934, Value(11.0), Value(t250397)); t250397; });
(void)({ const double t250399 = (-num(({ const Value t250398[] = {Value(0.05), Value(0.18), Value(s2_105936)}; call(G.mix12_5016, undefined, t250398, uint32_t(3)); }))); put(o_105934, Value(13.0), Value(t250399)); t250399; });
return undefined;
}
// constructor 153806
Value w18073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253683 = ({ Obj* t253682 = object(1); copyInto(t253682, G.REST4_5096); Value{t253682}; }); set(self, NM(124), t253683, SITE(162791)); t253683; });
(void)({ const double t253684 = (-1.0); set(self, NM(174), Value(t253684), SITE(162792)); t253684; });
(void)({ const Value t253685 = TX(2); set(self, NM(83), t253685, SITE(162793)); t253685; });
(void)({ const Value t253686 = null; set(self, NM(767), t253686, SITE(162794)); t253686; });
(void)({ const Value t253688 = ({ const Value t253687[] = {Value(340.0)}; construct(global(NM(205), SITE(162795)), t253687, uint32_t(1)); }); set(self, NM(776), t253688, SITE(162796)); t253688; });
(void)({ const bool t253689 = false; set(self, NM(159), Value(t253689), SITE(162797)); t253689; });
(void)({ const Value t253690 = Value(array()); set(self, NM(3814), t253690, SITE(162798)); t253690; });
(void)({ const double t253691 = 0.0; set(self, NM(1318), Value(t253691), SITE(162799)); t253691; });
(void)({ const double t253692 = 0.0; set(self, NM(441), Value(t253692), SITE(162800)); t253692; });
(void)({ const Value t253693 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(492), t253693, SITE(162801)); t253693; });
return self;
}
// slide 153999
Value w18086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107001 = c[0]; Value L5_107002 = c[1]; Value k_107003 = c[2]; 
Value m3_107004 = get(self, NM(302), SITE(163113)); Value C7_107005 = get(self, NM(186), SITE(163114)); double mu_107006 = (0.72 * G.G17_5093); double ca_107007 = std::cos(num(get(m3_107004, NM(60), SITE(163115)))); double sa_107008 = std::sin(num(get(m3_107004, NM(60), SITE(163116)))); double I2_107009 = (({ double t253961 = Jpow(num(get(C7_107005, NM(85), SITE(163117))), 2.0); (t253961 + Jpow(num(get(C7_107005, NM(4), SITE(163118))), 2.0)); }) / 12.0); bool free4_107010 = ((((equal(k_107003, TX(1531)) && less(get(self, NM(1110), SITE(163119)), Value(3.0), 1)) || equal(k_107003, TX(11934))) || equal(k_107003, TX(1563))) || equal(k_107003, TX(14074)));
double fx2_107011 = 0.0; double fz_107012 = 0.0; double tq_107013 = 0.0;
for (Walk t253962(listed({get(C7_107005, NM(149), SITE(163120)), get(C7_107005, NM(148), SITE(163121))})); t253962.next();) { Value d_107014 = t253962.now();
{
double rx_107015 = (num(d_107014) * ca_107007); double rz_107016 = (num(d_107014) * sa_107008); double vx_107017 = ({ Value t253963 = get(m3_107004, NM(2863), SITE(163122)); (num(t253963) - (num(get(m3_107004, NM(4), SITE(163123))) * rz_107016)); }); Value vz_107018 = ({ Value t253964 = get(m3_107004, NM(3816), SITE(163124)); add(t253964, Value((num(get(m3_107004, NM(4), SITE(163125))) * rx_107015))); }); double lon_107019 = ((vx_107017 * ca_107007) + (num(vz_107018) * sa_107008)); double lat2_107020 = (((-vx_107017) * sa_107008) + (num(vz_107018) * ca_107007)); double s2_107021 = ({ const double t253965 = Jhypot(lon_107019, lat2_107020); truthy(t253965) ? t253965 : 1.0; });
double a2_107022 = ((((-mu_107006) / 2.0) * lon_107019) / Jmax(s2_107021, 0.6)); Value b_107023 = Value(((((-mu_107006) / 2.0) * lat2_107020) / Jmax(s2_107021, 0.6)));
if (free4_107010) {
{
(void)(a2_107022 = (((-0.7) * Jsign(lon_107019)) * num(({ const Value t253966[] = {Value(std::fabs(lon_107019))}; call(G.clamp20_5088, undefined, t253966, uint32_t(1)); }))));
(void)(b_107023 = ({ const Value t253967[] = {Value(((-lat2_107020) * 14.0)), Value(((-mu_107006) / 2.0)), Value((mu_107006 / 2.0))}; call(G.clamp20_5088, undefined, t253967, uint32_t(3)); }));
}
}
double X_107024 = ({ double t253968 = (a2_107022 * ca_107007); (t253968 - (num(b_107023) * sa_107008)); }); double Z7_107025 = ({ double t253969 = (a2_107022 * sa_107008); (t253969 + (num(b_107023) * ca_107007)); });
(void)(fx2_107011 = (fx2_107011 + X_107024));
(void)(fz_107012 = (fz_107012 + Z7_107025));
(void)(tq_107013 = (tq_107013 + ((rx_107015 * Z7_107025) - (rz_107016 * X_107024))));
}
}
(void)({ const Value t253970 = m3_107004; const Value t253972 = get(t253970, NM(2863), SITE(163126)); const Value t253973 = add(t253972, Value((fx2_107011 * num(h4_107001)))); set(t253970, NM(2863), t253973, SITE(163127)); t253973; });
(void)({ const Value t253974 = m3_107004; const Value t253976 = get(t253974, NM(3816), SITE(163128)); const Value t253977 = add(t253976, Value((fz_107012 * num(h4_107001)))); set(t253974, NM(3816), t253977, SITE(163129)); t253977; });
(void)({ const Value t253978 = m3_107004; const Value t253980 = get(t253978, NM(4), SITE(163130)); const Value t253981 = add(t253980, Value(((tq_107013 / I2_107009) * num(h4_107001)))); set(t253978, NM(4), t253981, SITE(163131)); t253981; });
(void)({ const double t253983 = ({ double t253982 = ((-fx2_107011) * sa_107008); (t253982 + (fz_107012 * ca_107007)); }); set(self, NM(677), Value(t253983), SITE(163132)); t253983; });
(void)({ const Value t253984 = m3_107004; const Value t253986 = get(t253984, NM(7), SITE(163133)); const Value t253987 = add(t253986, Value((num(get(m3_107004, NM(2863), SITE(163134))) * num(h4_107001)))); set(t253984, NM(7), t253987, SITE(163135)); t253987; });
(void)({ const Value t253988 = m3_107004; const Value t253990 = get(t253988, NM(493), SITE(163136)); const Value t253991 = add(t253990, Value((num(get(m3_107004, NM(3816), SITE(163137))) * num(h4_107001)))); set(t253988, NM(493), t253991, SITE(163138)); t253991; });
(void)({ const Value t253992 = m3_107004; const Value t253994 = get(t253992, NM(60), SITE(163139)); const Value t253995 = add(t253994, Value((num(get(m3_107004, NM(4), SITE(163140))) * num(h4_107001)))); set(t253992, NM(60), t253995, SITE(163141)); t253995; });
(void)({ const double t253996 = 0.0; set(self, NM(3819), Value(t253996), SITE(163142)); t253996; });
for (Walk t253997(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t253997.next();) { const Value t253998 = listOf(t253997.now()); Value e_107026 = element(t253998, 0.0); Value s2_107027 = element(t253998, 1.0);
{
double X_107028 = ((num(e_107026) * num(get(C7_107005, NM(85), SITE(163143)))) / 2.0); double Z7_107029 = ((num(s2_107027) * num(get(C7_107005, NM(4), SITE(163144)))) / 2.0); double rx_107030 = ((X_107028 * ca_107007) - (Z7_107029 * sa_107008)); double rz_107031 = ((X_107028 * sa_107008) + (Z7_107029 * ca_107007)); Value z_107032 = add(get(m3_107004, NM(493), SITE(163145)), Value(rz_107031)); Value x_107033 = add(get(m3_107004, NM(7), SITE(163146)), Value(rx_107030)); Value q2_107034 = get(self, NM(806), SITE(163147));
for (Walk t253999(listed({listed({Value((num(z_107032) - num(get(q2_107034, NM(595), SITE(163148))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_107034, NM(12), SITE(163149)))) - num(z_107032))), Value(0.0), Value(1.0)}), listed({Value(({ double t254001 = (num(x_107033) - num(get(q2_107034, NM(682), SITE(163150)))); (t254001 - (num(get(C7_107005, NM(85), SITE(163151))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t253999.next();) { const Value t254000 = listOf(t253999.now()); Value deep4_107035 = element(t254000, 0.0); Value nx_107036 = element(t254000, 1.0); Value nz_107037 = element(t254000, 2.0);
{
if (less(deep4_107035, Value(0.0), 2)) {
continue;
}
double vx_107038 = ({ Value t254002 = get(m3_107004, NM(2863), SITE(163152)); (num(t254002) - (num(get(m3_107004, NM(4), SITE(163153))) * rz_107031)); }); Value vz_107039 = ({ Value t254003 = get(m3_107004, NM(3816), SITE(163154)); add(t254003, Value((num(get(m3_107004, NM(4), SITE(163155))) * rx_107030))); }); double vn_107040 = ({ double t254004 = (vx_107038 * num(nx_107036)); (t254004 + (num(vz_107039) * num(nz_107037))); });
(void)({ const Value t254005 = m3_107004; const Value t254007 = get(t254005, NM(7), SITE(163156)); const Value t254008 = add(t254007, Value((num(nx_107036) * num(deep4_107035)))); set(t254005, NM(7), t254008, SITE(163157)); t254008; });
(void)({ const Value t254009 = m3_107004; const Value t254011 = get(t254009, NM(493), SITE(163158)); const Value t254012 = add(t254011, Value((num(nz_107037) * num(deep4_107035)))); set(t254009, NM(493), t254012, SITE(163159)); t254012; });
if ((vn_107040 >= 0.0)) {
continue;
}
double tx_107041 = (-num(nz_107037)); Value tz_107042 = nx_107036; double vt_107043 = ((vx_107038 * tx_107041) + (num(vz_107039) * num(tz_107042))); double rn_107044 = ({ double t254013 = (rx_107030 * num(nz_107037)); (t254013 - (rz_107031 * num(nx_107036))); }); double rt_107045 = ((rx_107030 * num(tz_107042)) - (rz_107031 * tx_107041)); double J4_107046 = (((-(1.0 + 0.22)) * vn_107040) / (1.0 + ((rn_107044 * rn_107044) / I2_107009))); double F6_107047 = ((-num(({ const Value t254014[] = {Value(vt_107043), Value((-1.0)), Value(1.0)}; call(G.clamp20_5088, undefined, t254014, uint32_t(3)); }))) * Jmin((0.34 * J4_107046), (std::fabs(vt_107043) / (1.0 + ((rt_107045 * rt_107045) / I2_107009)))));
(void)({ const Value t254015 = m3_107004; const Value t254017 = get(t254015, NM(2863), SITE(163160)); const Value t254018 = add(t254017, Value(((J4_107046 * num(nx_107036)) + (F6_107047 * tx_107041)))); set(t254015, NM(2863), t254018, SITE(163161)); t254018; });
(void)({ const Value t254019 = m3_107004; const Value t254021 = get(t254019, NM(3816), SITE(163162)); const Value t254022 = add(t254021, Value(({ double t254023 = (J4_107046 * num(nz_107037)); (t254023 + (F6_107047 * num(tz_107042))); }))); set(t254019, NM(3816), t254022, SITE(163163)); t254022; });
(void)({ const Value t254024 = m3_107004; const Value t254026 = get(t254024, NM(4), SITE(163164)); const Value t254027 = add(t254026, Value((((rn_107044 * J4_107046) + (rt_107045 * F6_107047)) / I2_107009))); set(t254024, NM(4), t254027, SITE(163165)); t254027; });
if ((less(e_107026, Value(0.0), 1) && ((-vn_107040) > 1.5))) {
(void)({ const double t254028 = Jmin(0.55, num(add(get(m3_107004, NM(1990), SITE(163166)), Value((((-vn_107040) - 1.5) * 0.05))))); set(m3_107004, NM(1990), Value(t254028), SITE(163167)); t254028; });
}
(void)({ const Value t254029 = listed({x_107033, z_107032, Value((-vn_107040)), Value(vt_107043)}); set(self, NM(1439), t254029, SITE(163168)); t254029; });
(void)({ const double t254030 = 1.0; set(self, NM(3819), Value(t254030), SITE(163169)); t254030; });
if (((-vn_107040) > 1.2)) {
{ double i_107048 = 0.0;
for (; (i_107048 < Jmin(9.0, (3.0 - vn_107040))); (i_107048 = (i_107048 + 1.0))) {
{
(void)({ const Value t254032 = L5_107002; ({ const Value t254033[] = {x_107033, Value((0.2 + (0.5 * num(({ const Value t254034[] = {add(Value(i_107048), x_107033)}; call(G.rand_5094, undefined, t254034, uint32_t(1)); }))))), Value(({ Value t254036 = get(m3_107004, NM(2863), SITE(163170)); (num(t254036) * (0.4 + (0.5 * num(({ const Value t254035[] = {add(Value((i_107048 * 3.0)), x_107033)}; call(G.rand_5094, undefined, t254035, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t254037[] = {add(Value((i_107048 * 7.0)), x_107033)}; call(G.rand_5094, undefined, t254037, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t254038[] = {Value(i_107048)}; call(G.rand_5094, undefined, t254038, uint32_t(1)); })))))}; invoke(t254032, NM(3454), SITE(163171), t254033, uint32_t(5)); }); });
if (((i_107048 < 4.0) && ((-vn_107040) > 2.5))) {
{
double b_107049 = ((num(({ const Value t254039 = L5_107002; ({ const Value t254040[] = {get(G.BIT_4571, NM(3447), SITE(163172)), x_107033, Value((0.4 + (0.3 * num(({ const Value t254041[] = {Value(i_107048)}; call(G.rand_5094, undefined, t254041, uint32_t(1)); }))))), Value(({ Value t254043 = get(m3_107004, NM(2863), SITE(163173)); (num(t254043) * (0.3 + (0.4 * num(({ const Value t254042[] = {Value((i_107048 + 2.0))}; call(G.rand_5094, undefined, t254042, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t254044[] = {Value((i_107048 + 4.0))}; call(G.rand_5094, undefined, t254044, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t254045[] = {Value((i_107048 + 6.0))}; call(G.rand_5094, undefined, t254045, uint32_t(1)); }))))), Value(0.06)}; invoke(t254039, NM(3450), SITE(163174), t254040, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t254047 = get(L5_107002, NM(867), SITE(163175)); ({ const Value t254046 = add(z_107032, Value((num(nz_107037) * 0.1))); put(t254047, Value(b_107049), t254046); t254046; }); });
(void)({ Value t254050 = get(L5_107002, NM(867), SITE(163176)); ({ const double t254049 = (num(nz_107037) * (1.0 + (2.0 * num(({ const Value t254048[] = {Value((i_107048 + 8.0))}; call(G.rand_5094, undefined, t254048, uint32_t(1)); }))))); put(t254050, Value((b_107049 + 1.0)), Value(t254049)); t254049; }); });
}
}
if ((i_107048 < 5.0)) {
(void)({ const Value t254051 = L5_107002; ({ const Value t254052[] = {Value(5.0), x_107033, Value(0.4), Value((num(get(m3_107004, NM(2863), SITE(163177))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t254051, NM(1018), SITE(163178), t254052, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// ground 154049
Value w18087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107050 = c[0]; Value L5_107051 = c[1]; Value k_107052 = c[2]; Value u_107053 = c[3]; 
Value m3_107054 = get(self, NM(302), SITE(163179)); Value C7_107055 = get(self, NM(186), SITE(163180)); Value v_107056 = get(self, NM(1110), SITE(163181)); double ca_107057 = std::cos(num(get(m3_107054, NM(60), SITE(163182)))); double sa_107058 = std::sin(num(get(m3_107054, NM(60), SITE(163183)))); double slip3_107059 = std::fabs(({ double t254053 = ((-num(get(m3_107054, NM(2863), SITE(163184)))) * sa_107058); (t254053 + (num(get(m3_107054, NM(3816), SITE(163185))) * ca_107057)); })); Value hot3_107060 = (equal(k_107052, TX(5323)) ? ({ const Value t254054[] = {Value((num(v_107056) / 14.0))}; call(G.clamp20_5088, undefined, t254054, uint32_t(1)); }) : ({ const Value t254055[] = {Value((slip3_107059 / 6.0))}; call(G.clamp20_5088, undefined, t254055, uint32_t(1)); }));
if (less(hot3_107060, Value(0.06), 1)) {
{
{ Value i_107061 = ({ const Value t254057 = L5_107051; ({ const Value t254058[] = {Value(3.0), Value((55.0 * num(hot3_107060))), dt_107050}; invoke(t254057, NM(669), SITE(163186), t254058, uint32_t(3)); }); });
for (; truthy(({ const double t254059 = num(i_107061); i_107061 = Value((t254059 - 1.0)); t254059; })); ) {
(void)({ const Value t254060 = L5_107051; ({ const Value t254061[] = {Value(0.0), ({ Value t254062 = get(m3_107054, NM(7), SITE(163187)); add(t254062, Value((num((truthy(double(i32(num(i_107061)) & i32(1.0))) ? get(C7_107055, NM(149), SITE(163188)) : get(C7_107055, NM(148), SITE(163189)))) * ca_107057))); }), Value(0.06), Value((num(get(m3_107054, NM(2863), SITE(163190))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t254063[] = {({ double t254064 = (num(u_107053) * 50.0); add(Value(t254064), i_107061); })}; call(G.rand_5094, undefined, t254063, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_107060))))}; invoke(t254060, NM(1018), SITE(163191), t254061, uint32_t(7)); }); });
} }
}
}
for (Walk t254065(({ const Value t254067 = listed({get(C7_107055, NM(149), SITE(163192)), get(C7_107055, NM(148), SITE(163193))}); invoke(t254067, NM(71), SITE(163194), nullptr, uint32_t(0)); })); t254065.next();) { const Value t254066 = listOf(t254065.now()); Value j_107062 = element(t254066, 0.0); Value d_107063 = element(t254066, 1.0);
for (Walk t254068(listed({Value((-1.0)), Value(1.0)})); t254068.next();) { Value s2_107064 = t254068.now();
{
double o_107065 = ((num(s2_107064) * num(get(C7_107055, NM(4), SITE(163195)))) * 0.42); double X_107066 = (num(({ Value t254069 = get(m3_107054, NM(7), SITE(163196)); add(t254069, Value((num(d_107063) * ca_107057))); })) - (o_107065 * sa_107058)); Value Z7_107067 = add(({ Value t254070 = get(m3_107054, NM(493), SITE(163197)); add(t254070, Value((num(d_107063) * sa_107058))); }), Value((o_107065 * ca_107057))); double n3_107068 = ({ double t254071 = (num(j_107062) * 2.0); (t254071 + (less(s2_107064, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_107069 = element(({ const Value t254073 = self; Value t254072 = get(t254073, NM(1286), SITE(163198)); if (!truthy(t254072)) { t254072 = Value(array()); set(t254073, NM(1286), t254072, SITE(163199)); } t254072; }), n3_107068); Value on14_107070 = ({ const bool t254076 = less(hot3_107060, Value(0.1), 1); t254076 ? Value(t254076) : ({ const Value t254075 = ({ const bool t254074 = equal(k_107052, TX(11934)); !t254074 ? Value(t254074) : j_107062; }); !truthy(t254075) ? t254075 : Value(less(s2_107064, Value(0.0), 1)); }); });
if (truthy(({ const Value t254079 = ({ const Value t254077 = on14_107070; !truthy(t254077) ? t254077 : was_107069; }); !truthy(t254079) ? t254079 : Value((({ double t254078 = (X_107066 - num(element(was_107069, 0.0))); Jhypot(t254078, (num(Z7_107067) - num(element(was_107069, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3814), SITE(163200)), SITE(163201)), Value(700.0), 0)) {
(void)({ const Value t254080 = get(self, NM(3814), SITE(163202)); ({ const Value t254081[] = {listed({element(was_107069, 0.0), element(was_107069, 1.0), Value(X_107066), Z7_107067, Value((equal(k_107052, TX(11934)) ? 0.7 : (0.35 + (0.5 * num(hot3_107060))))), Value((equal(k_107052, TX(11934)) ? 2.0 : 0.0))})}; invoke(t254080, NM(2), SITE(163203), t254081, uint32_t(1)); }); });
}
(void)({ Value t254083 = get(self, NM(1286), SITE(163204)); ({ const Value t254082 = listed({Value(X_107066), Z7_107067}); put(t254083, Value(n3_107068), t254082); t254082; }); });
}
} else {
if ((!truthy(on14_107070) || !truthy(was_107069))) {
(void)({ Value t254085 = get(self, NM(1286), SITE(163205)); ({ const Value t254084 = listed({Value(X_107066), Z7_107067}); put(t254085, Value(n3_107068), t254084); t254084; }); });
}
}
}
}
}
if (truthy(({ const Value t254086 = get(self, NM(3819), SITE(163206)); !truthy(t254086) ? t254086 : Value(less(v_107056, Value(3.0), 1)); }))) {
{ Value i_107071 = ({ const Value t254088 = L5_107051; ({ const Value t254089[] = {Value(1.0), Value((80.0 * num(({ const Value t254090[] = {Value((num(v_107056) / 20.0))}; call(G.clamp20_5088, undefined, t254090, uint32_t(1)); })))), dt_107050}; invoke(t254088, NM(669), SITE(163207), t254089, uint32_t(3)); }); });
for (; truthy(({ const double t254091 = num(i_107071); i_107071 = Value((t254091 - 1.0)); t254091; })); ) {
(void)({ const Value t254092 = L5_107051; ({ const Value t254093[] = {element(get(self, NM(1439), SITE(163208)), 0.0), Value((0.3 + (0.4 * num(({ const Value t254094[] = {({ double t254095 = (num(u_107053) * 60.0); add(Value(t254095), i_107071); })}; call(G.rand_5094, undefined, t254094, uint32_t(1)); }))))), Value(({ Value t254097 = get(m3_107054, NM(2863), SITE(163209)); (num(t254097) * (0.5 + (0.4 * num(({ const Value t254096[] = {add(u_107053, i_107071)}; call(G.rand_5094, undefined, t254096, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t254098[] = {({ double t254099 = (num(u_107053) * 20.0); add(Value(t254099), i_107071); })}; call(G.rand_5094, undefined, t254098, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t254100[] = {i_107071}; call(G.rand_5094, undefined, t254100, uint32_t(1)); })))))}; invoke(t254092, NM(3454), SITE(163210), t254093, uint32_t(5)); }); });
} }
}
if (equal(k_107052, TX(1563))) {
{ Value i_107072 = ({ const Value t254102 = L5_107051; ({ const Value t254103[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_107053)) * 0.32)))), dt_107050}; invoke(t254102, NM(669), SITE(163211), t254103, uint32_t(3)); }); });
for (; truthy(({ const double t254104 = num(i_107072); i_107072 = Value((t254104 - 1.0)); t254104; })); ) {
(void)({ const Value t254105 = L5_107051; ({ const Value t254106[] = {Value((less(({ const Value t254107[] = {({ double t254108 = (num(u_107053) * 70.0); add(Value(t254108), i_107072); })}; call(G.rand_5094, undefined, t254107, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t254109 = get(m3_107054, NM(7), SITE(163212)); add(t254109, get(C7_107055, NM(2134), SITE(163213))); }), Value((num(get(C7_107055, NM(140), SITE(163214))) * 0.5)), Value((num(v_107056) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t254105, NM(1018), SITE(163215), t254106, uint32_t(7)); }); });
} }
}
if ((equal(k_107052, TX(14074)) || equal(k_107052, TX(11934)))) {
{ Value i_107073 = ({ const Value t254111 = L5_107051; ({ const Value t254112[] = {Value(1.0), Value((num(({ const Value t254113[] = {Value((num(v_107056) / 20.0))}; call(G.clamp20_5088, undefined, t254113, uint32_t(1)); })) * 70.0)), dt_107050}; invoke(t254111, NM(669), SITE(163216), t254112, uint32_t(3)); }); });
for (; truthy(({ const double t254114 = num(i_107073); i_107073 = Value((t254114 - 1.0)); t254114; })); ) {
(void)({ const Value t254115 = L5_107051; ({ const Value t254116[] = {({ Value t254117 = get(m3_107054, NM(7), SITE(163217)); add(t254117, (equal(k_107052, TX(11934)) ? get(C7_107055, NM(148), SITE(163218)) : Value(0.0))); }), Value(0.03), Value((num(v_107056) * (0.5 + (0.4 * num(({ const Value t254118[] = {({ double t254119 = (num(u_107053) * 40.0); add(Value(t254119), i_107073); })}; call(G.rand_5094, undefined, t254118, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t254120[] = {({ double t254121 = (num(u_107053) * 17.0); add(Value(t254121), i_107073); })}; call(G.rand_5094, undefined, t254120, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t254122[] = {i_107073}; call(G.rand_5094, undefined, t254122, uint32_t(1)); })))))}; invoke(t254115, NM(3454), SITE(163219), t254116, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 154227
Value w18100(const Call& c) { (void)c;   const Value k_107234 = c.fn->held_()[0];  Value n3_107235 = c[0]; 
return Value((num(n3_107235) * num(k_107234)));
}
// lost 154568
Value w18123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_107390 = c[0]; 
(void)({ const Value t254735 = ({ const Value t254733 = ({ const Value t254732 = get(self, NM(2124), SITE(163748)); truthy(t254732) ? t254732 : Value(array()); }); ({ const Value t254734[] = {Value(function(w18124, "", 1, {now4_107390}, 2))}; invoke(t254733, NM(70), SITE(163749), t254734, uint32_t(1)); }); }); set(self, NM(2124), t254735, SITE(163750)); t254735; });
(void)({ const Value t254736 = get(self, NM(2124), SITE(163751)); ({ const Value t254737[] = {now4_107390}; invoke(t254736, NM(2), SITE(163752), t254737, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2124), SITE(163753)), SITE(163754)), Value(2.0), 1)) {
(void)({ const Value t254738 = TX(14076); set(self, NM(2360), t254738, SITE(163755)); t254738; });
}
return undefined;
}
// full 154574
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t254743 = ({ const Value t254741 = ({ const Value t254740 = ({ const Value t254739 = get(G.CHIP_48, NM(220), SITE(163756)); !truthy(t254739) ? t254739 : Value(less(get(self, NM(152), SITE(163757)), Value(1.0), 3)); }); !truthy(t254740) ? t254740 : Value(!!truthy(get(self, NM(1502), SITE(163758)))); }); !truthy(t254741) ? t254741 : Value(!truthy(get(self, NM(2360), SITE(163759)))); }); !truthy(t254743) ? t254743 : ({ const Value t254742 = self; invoke(t254742, NM(1522), SITE(163760), nullptr, uint32_t(0)); }); });
}
// ahead 154886
Value w18168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_107561 = c[0]; Value FIN_107562 = c[1]; Value end2_107563 = c[2]; 
(void)({ const bool t255266 = !!truthy(ve_107561); set(self, NM(2386), Value(t255266), SITE(164321)); t255266; });
if ((!truthy(get(self, NM(1849), SITE(164322))) || !truthy(ve_107561))) {
{
if (truthy(({ const Value t255270 = get(self, NM(1595), SITE(164323)); !truthy(t255270) ? t255270 : Value(!truthy(({ const Value t255269 = ve_107561; !truthy(t255269) ? t255269 : ({ const Value t255267 = get(self, NM(1595), SITE(164324)); ({ const Value t255268[] = {Value((1.0 / 60.0))}; invoke(t255267, NM(723), SITE(164325), t255268, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t255271 = self; invoke(t255271, NM(2580), SITE(164326), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1595), SITE(164327)))) {
{
if (!truthy(get(self, NM(2954), SITE(164328)))) {
(void)({ const Value t255282 = ({ const Value t255280 = ({ const Value t255272 = global(NM(3240), SITE(164329)); ({ const Value t255273[] = {listed({({ const Value t255274 = global(NM(3240), SITE(164330)); ({ const Value t255275[] = {G.ride_exports_4803}; invoke(t255274, NM(3241), SITE(164331), t255275, uint32_t(1)); }); }), ({ const Value t255276 = global(NM(3240), SITE(164332)); ({ const Value t255277[] = {G.meet_exports_4539}; invoke(t255276, NM(3241), SITE(164333), t255277, uint32_t(1)); }); }), ({ const Value t255278 = global(NM(3240), SITE(164334)); ({ const Value t255279[] = {G.crash_exports_4998}; invoke(t255278, NM(3241), SITE(164335), t255279, uint32_t(1)); }); })})}; invoke(t255272, NM(292), SITE(164336), t255273, uint32_t(1)); }); }); ({ const Value t255281[] = {Value(function(w18169, "", 1, {self}, 2)), Value(function(w18170, "", 1, {self}, 2))}; invoke(t255280, NM(1332), SITE(164337), t255281, uint32_t(2)); }); }); set(self, NM(2954), t255282, SITE(164338)); t255282; });
}
return null;
}
}
Value R6_107564 = get(self, NM(329), SITE(164339)); double s2_107565 = (Jround((num(get(ve_107561, NM(103), SITE(164340))) / 100.0)) * 100.0);
if (((((({ Value t255283 = get(R6_107564, NM(481), SITE(164341)); !equal(t255283, get(ve_107561, NM(446), SITE(164342))); }) || !equal(get(R6_107564, NM(103), SITE(164343)), Value(s2_107565))) || !equal(get(R6_107564, NM(1751), SITE(164344)), FIN_107562)) || !equal(get(R6_107564, NM(101), SITE(164345)), end2_107563)) || ({ Value t255284 = get(R6_107564, NM(425), SITE(164346)); !equal(t255284, get(ve_107561, NM(425), SITE(164347))); }))) {
{
(void)({ const Value t255285 = global(NM(50), SITE(164348)); ({ const Value t255286[] = {R6_107564, made(SHAPE(2497), {get(ve_107561, NM(446), SITE(164349)), Value(s2_107565), FIN_107562, end2_107563, get(ve_107561, NM(425), SITE(164350))})}; invoke(t255285, NM(55), SITE(164351), t255286, uint32_t(2)); }); });
Value w_107570 = ({ const Value t255290 = ({ const Value t255287 = self; ({ const Value t255288[] = {get(ve_107561, NM(446), SITE(164352)), made(SHAPE(2498), {Value(s2_107565), FIN_107562, end2_107563, ({ const Value t255289 = get(ve_107561, NM(425), SITE(164353)); truthy(t255289) ? t255289 : TX(2); })})}; invoke(t255287, NM(482), SITE(164354), t255288, uint32_t(2)); }); }); set(R6_107564, NM(500), t255290, SITE(164355)); t255290; });
(void)({ const Value t255291 = Value(function(w18171, "", 1, {ve_107561}, 2)); set(w_107570, NM(756), t255291, SITE(164356)); t255291; });
}
}
return get(self, NM(1595), SITE(164357));
}
// floor 155243
Value w18187(const Call& c) { (void)c;   const Value f3_107630 = c.fn->held_()[0];   
return Value((truthy(get(f3_107630, NM(260), SITE(165254))) ? 0.797 : 0.715));
}
// show4 155887
Value w18263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_107978 = c.fn->held_()[0]; const Value at19_107977 = c.fn->held_()[1]; const Value beside8_107979 = c.fn->held_()[2];  Value d_107987 = c[0]; 
if (truthy(element(side8_107978, d_107987))) {
return undefined;
}
Value c2_107988 = ({ const Value t256761 = global(NM(5), SITE(165840)); ({ const Value t256762[] = {TX(19)}; invoke(t256761, NM(41), SITE(165841), t256762, uint32_t(1)); }); });
(void)({ Value t256764 = get(c2_107988, NM(22), SITE(165842)); ({ const Value t256763 = add(Value((num(d_107987) * 108.0)), TX(5113)); set(t256764, NM(12), t256763, SITE(165843)); t256763; }); });
(void)({ const Value t256765 = call(at19_107977, undefined, nullptr, uint32_t(0)); ({ const Value t256766[] = {c2_107988}; invoke(t256765, NM(2554), SITE(165844), t256766, uint32_t(1)); }); });
const Value t256767 = get(self, NM(3851), SITE(165845)); needObject(t256767); Value cars6_107989 = get(t256767, NM(1508), SITE(165846)); Value i_107990 = ({ const Value t256768[] = {d_107987}; call(beside8_107979, undefined, t256768, uint32_t(1)); });
(void)({ const Value t256769 = G.U_21; ({ const Value t256770[] = {null, element(cars6_107989, i_107990)}; invoke(t256769, NM(76), SITE(165847), t256770, uint32_t(2)); }); });
(void)({ const Value t256771 = self; ({ const Value t256772[] = {c2_107988, i_107990}; invoke(t256771, NM(271), SITE(165848), t256772, uint32_t(2)); }); });
(void)({ const Value t256773 = G.U_21; ({ const Value t256774[] = {null, element(cars6_107989, get(self, NM(495), SITE(165849)))}; invoke(t256773, NM(76), SITE(165850), t256774, uint32_t(2)); }); });
(void)({ const Value t256775 = c2_107988; put(side8_107978, d_107987, t256775); t256775; });
return undefined;
}
// car 155971
Value w18273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t256816 = get(self, NM(3851), SITE(165882)); ({ const Value t256817[] = {get(self, NM(495), SITE(165883)), TX(52)}; invoke(t256816, NM(3876), SITE(165884), t256817, uint32_t(2)); }); });
}
// tick 158338
Value w18489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_108880 = c[0]; 
if (!truthy(get(self, NM(2526), SITE(168441)))) {
return undefined;
}
(void)({ const Value t259406 = get(self, NM(695), SITE(168442)); invoke(t259406, NM(2183), SITE(168443), nullptr, uint32_t(0)); });
if (((num(now4_108880) - num(get(self, NM(81), SITE(168444)))) < 200.0)) {
return undefined;
}
(void)({ const Value t259407 = now4_108880; set(self, NM(81), t259407, SITE(168445)); t259407; });
const Value t259408 = get(self, NM(60), SITE(168446)); needObject(t259408); Value S44_108881 = get(t259408, NM(846), SITE(168447)); Value n3_108882 = get(self, NM(1392), SITE(168448)); Value sheet10_108883 = ({ const Value t259409 = get(self, NM(60), SITE(168449)); invoke(t259409, NM(1264), SITE(168450), nullptr, uint32_t(0)); });
if (truthy(get(S44_108881, NM(680), SITE(168451)))) {
return ({ const Value t259410 = self; invoke(t259410, NM(101), SITE(168452), nullptr, uint32_t(0)); });
}
Value place9_108884 = (truthy(n3_108882) ? get(n3_108882, NM(1136), SITE(168453)) : Value(G.FAILED_5293));
if ((!equal(place9_108884, Value(G.TOGETHER_5292)) && !equal(sheet10_108883, TX(3026)))) {
return ({ const Value t259411 = self; invoke(t259411, NM(101), SITE(168454), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259412 = n3_108882; !truthy(t259412) ? t259412 : Value(!equal(place9_108884, Value(G.TOGETHER_5292))); }))) {
{
Value w_108886 = ({ const Value t259413 = get(self, NM(60), SITE(168455)); invoke(t259413, NM(3947), SITE(168456), nullptr, uint32_t(0)); });
if (!equal(w_108886, get(self, NM(91), SITE(168457)))) {
(void)({ const Value t259414 = n3_108882; ({ const Value t259415[] = {({ const Value t259416 = w_108886; set(self, NM(91), t259416, SITE(168458)); t259416; })}; invoke(t259414, NM(3961), SITE(168459), t259415, uint32_t(1)); }); });
}
(void)({ const Value t259417 = get(n3_108882, NM(450), SITE(168460)); set(self, NM(659), t259417, SITE(168461)); t259417; });
}
}
if (equal(place9_108884, Value(G.TOGETHER_5292))) {
{
(void)({ const Value t259418[] = {n3_108882, get(S44_108881, NM(495), SITE(168462)), ({ const Value t259419 = get(self, NM(60), SITE(168463)); ({ const Value t259420[] = {get(S44_108881, NM(495), SITE(168464))}; invoke(t259419, NM(1223), SITE(168465), t259420, uint32_t(1)); }); }), ({ Obj* t259421 = object(3); t259421->put(NM(2021), Value(Jround((num(({ const Value t259422 = get(self, NM(60), SITE(168466)); invoke(t259422, NM(2021), SITE(168467), nullptr, uint32_t(0)); })) * 1000.0)))); t259421->put(NM(702), get(S44_108881, NM(702), SITE(168468))); copyInto(t259421, ({ const Value t259423 = get(self, NM(60), SITE(168469)); invoke(t259423, NM(3962), SITE(168470), nullptr, uint32_t(0)); })); Value{t259421}; })}; call(G.myCar_5181, undefined, t259418, uint32_t(4)); });
(void)({ const Value t259424 = get(self, NM(695), SITE(168471)); invoke(t259424, NM(681), SITE(168472), nullptr, uint32_t(0)); });
if (truthy(get(n3_108882, NM(3936), SITE(168473)))) {
(void)({ const Value t259425 = self; ({ const Value t259426[] = {n3_108882}; invoke(t259425, NM(1512), SITE(168474), t259426, uint32_t(1)); }); });
}
bool there2_108887 = ((equal(get(S44_108881, NM(603), SITE(168475)), TX(52)) && equal(get(S44_108881, NM(1221), SITE(168476)), TX(52))) && !equal(sheet10_108883, TX(3026))); bool idle5_108888 = less(get(({ const Value t259427 = get(self, NM(60), SITE(168477)); invoke(t259427, NM(219), SITE(168478), nullptr, uint32_t(0)); }), NM(1912), SITE(168479)), Value(1.0), 0);
if (!truthy(get(n3_108882, NM(15), SITE(168480)))) {
{
if (!equal(get(n3_108882, NM(3963), SITE(168481)), Value(there2_108887))) {
(void)({ const Value t259428 = n3_108882; ({ const Value t259429[] = {Value(there2_108887)}; invoke(t259428, NM(2098), SITE(168482), t259429, uint32_t(1)); }); });
}
}
} else {
if (((((there2_108887 && idle5_108888) && !truthy(({ Value t259431; t259431 = ({ const Value t259432 = get(S44_108881, NM(617), SITE(168483)); if (t259432.none()) goto L259430; get(t259432, NM(610), SITE(168484)); }); L259430: t259431; }))) && !equal(get(n3_108882, NM(2220), SITE(168485)), null)) && !truthy(get(n3_108882, NM(3964), SITE(168486))))) {
(void)({ const Value t259433 = n3_108882; invoke(t259433, NM(1756), SITE(168487), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_108885 = ({ const Value t259439 = listed({place9_108884, ({ const Value t259434 = get(self, NM(659), SITE(168488)); invoke(t259434, NM(17), SITE(168489), nullptr, uint32_t(0)); }), ({ const Value t259438 = n3_108882; !truthy(t259438) ? t259438 : ({ const Value t259437 = listed({get(n3_108882, NM(2029), SITE(168490)), get(n3_108882, NM(3954), SITE(168491)), get(n3_108882, NM(1371), SITE(168492)), get(n3_108882, NM(3955), SITE(168493)), get(n3_108882, NM(2027), SITE(168494)), get(n3_108882, NM(3960), SITE(168495)), get(n3_108882, NM(3936), SITE(168496)), get(n3_108882, NM(1852), SITE(168497)), get(n3_108882, NM(1894), SITE(168498)), get(n3_108882, NM(1764), SITE(168499)), ({ const Value t259435 = n3_108882; ({ const Value t259436[] = {TX(5043)}; invoke(t259435, NM(3953), SITE(168500), t259436, uint32_t(1)); }); }), get(n3_108882, NM(15), SITE(168501)), get(n3_108882, NM(3964), SITE(168502)), get(n3_108882, NM(3965), SITE(168503)), get(n3_108882, NM(3934), SITE(168504)), get(n3_108882, NM(2220), SITE(168505)), get(n3_108882, NM(2292), SITE(168506)), get(n3_108882, NM(2293), SITE(168507)), get(n3_108882, NM(1891), SITE(168508)), get(n3_108882, NM(1892), SITE(168509))}); invoke(t259437, NM(17), SITE(168510), nullptr, uint32_t(0)); }); })}); ({ const Value t259440[] = {TX(254)}; invoke(t259439, NM(17), SITE(168511), t259440, uint32_t(1)); }); });
if (!equal(sign4_108885, get(self, NM(653), SITE(168512)))) {
{
(void)({ const Value t259441 = sign4_108885; set(self, NM(653), t259441, SITE(168513)); t259441; });
if (equal(place9_108884, Value(G.WAITING_5289))) {
(void)({ const Value t259442 = TX(2); set(self, NM(3944), t259442, SITE(168514)); t259442; });
}
(void)({ const Value t259443 = get(self, NM(60), SITE(168515)); invoke(t259443, NM(3939), SITE(168516), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259444 = get(self, NM(1820), SITE(168517)); !truthy(t259444) ? t259444 : Value(!truthy(get(get(self, NM(1820), SITE(168518)), NM(12), SITE(168519)))); }))) {
(void)({ const Value t259445 = self; invoke(t259445, NM(233), SITE(168520), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 159594
Value w18652(const Call& c) { Globals& G = *now_; (void)c;     Value e_109320 = c[0]; 
return Value((({ double t261441 = ({ Value t261438 = ({ const Value t261435[] = {e_109320, TX(2105), TX(11887)}; call(G.at16_5326, undefined, t261435, uint32_t(3)); }); (num(t261438) * num(({ Value t261437 = ({ Value t261436 = get(e_109320, NM(426), SITE(170367)); add(t261436, get(e_109320, NM(4064), SITE(170368))); }); add(t261437, Value((0.8 * num(get(e_109320, NM(607), SITE(170369)))))); }))); }); (t261441 * num(({ const Value t261439 = e_109320; ({ const Value t261440[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t261439, NM(678), SITE(170370), t261440, uint32_t(3)); }); }))); }) * 1.5));
}
// function 159629
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value e_109352 = c[0]; 
return Value(({ Value t261672 = ({ const Value t261669[] = {e_109352, TX(14451), TX(2100)}; call(G.at16_5326, undefined, t261669, uint32_t(3)); }); (num(t261672) * ({ double t261671 = ({ double t261670 = (num(get(e_109352, NM(4064), SITE(170479))) * 1.5); (t261670 + (num(get(e_109352, NM(426), SITE(170480))) * 1.2)); }); (t261671 + (0.12 * num(get(e_109352, NM(576), SITE(170481))))); })); }));
}
// function 159729
Value w18777(const Call& c) { (void)c;     Value e_109445 = c[0]; 
return Value(({ double t262360 = ({ double t262359 = ({ Value t262356 = ({ const Value t262354 = e_109445; ({ const Value t262355[] = {TX(2054), TX(179), TX(265)}; invoke(t262354, NM(81), SITE(170787), t262355, uint32_t(3)); }); }); (num(t262356) * num(get(e_109445, NM(607), SITE(170788)))); }); (t262359 * num(({ const Value t262357 = e_109445; ({ const Value t262358[] = {Value(345.0), Value(55.0)}; invoke(t262357, NM(678), SITE(170789), t262358, uint32_t(2)); }); }))); }); (t262360 * double(less(get(e_109445, NM(140), SITE(170790)), Value(1800.0), 0))); }));
}
// lim4 159804
Value w18834(const Call& c) { (void)c;     Value x_109505 = c[0]; Value t262563 = c[1]; if (t262563.undef()) t262563 = Value(0.0); Value a2_109506 = t262563; Value t262564 = c[2]; if (t262564.undef()) t262564 = Value(1.0); Value b_109507 = t262564; 
return (less(x_109505, a2_109506, 0) ? a2_109506 : (less(x_109505, b_109507, 1) ? b_109507 : x_109505));
}
// function 159862
Value w18851(const Call& c) { (void)c;     Value e_109527 = c[0]; 
return Value((({ Value t262699 = ({ const Value t262695 = e_109527; ({ const Value t262696[] = {TX(600)}; invoke(t262695, NM(81), SITE(170953), t262696, uint32_t(1)); }); }); (num(t262699) * num(add(({ const Value t262697 = e_109527; ({ const Value t262698[] = {Value((-7.0)), Value((-2.0))}; invoke(t262697, NM(651), SITE(170954), t262698, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 159973
Value w18955(const Call& c) { Globals& G = *now_; (void)c;     Value e_109631 = c[0]; 
return Value(({ double t263426 = ({ double t263424 = ({ double t263421 = ({ Value t263419 = ({ const Value t263415 = e_109631; ({ const Value t263416[] = {Value(196.0), Value(280.0)}; invoke(t263415, NM(678), SITE(171356), t263416, uint32_t(2)); }); }); (num(t263419) * (0.5 + (0.5 * num(({ const Value t263417 = e_109631; ({ const Value t263418[] = {Value(51.0)}; invoke(t263417, NM(96), SITE(171357), t263418, uint32_t(1)); }); }))))); }); (t263421 * num(({ Value t263420 = get(e_109631, NM(426), SITE(171358)); add(t263420, get(e_109631, NM(607), SITE(171359))); }))); }); (t263424 * num(({ const Value t263422 = e_109631; ({ const Value t263423[] = {TX(265), TX(179), TX(14434), TX(14438), TX(492)}; invoke(t263422, NM(81), SITE(171360), t263423, uint32_t(5)); }); }))); }); (t263426 * num(({ const Value t263425[] = {get(e_109631, NM(490), SITE(171361)), Value(9.0), Value(14.0)}; call(G.up4_5346, undefined, t263425, uint32_t(3)); }))); }));
}
// near 160079
Value w18990(const Call& c) { (void)c;   const Value S44_109677 = c.fn->held_()[0];  Value r4_109692 = c[0]; 
return Value((truthy(({ const Value t263765 = S44_109677; ({ const Value t263766[] = {r4_109692}; invoke(t263765, NM(715), SITE(171589), t263766, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// any 160886
Value w19087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110080 = c[0]; 
Value L5_110081 = ({ const Value t265219 = ({ const Value t265218 = self; Value t265217 = get(t265218, NM(4116), SITE(172970)); if (!truthy(t265217)) { t265217 = construct(global(NM(679), SITE(172972)), nullptr, uint32_t(0)); set(t265218, NM(4116), t265217, SITE(172971)); } t265217; }); ({ const Value t265220[] = {name_110080}; invoke(t265219, NM(75), SITE(172973), t265220, uint32_t(1)); }); });
if (!truthy(L5_110081)) {
(void)({ const Value t265221 = get(self, NM(4116), SITE(172974)); ({ const Value t265222[] = {name_110080, (L5_110081 = ({ const Value t265225 = ({ const Value t265223 = global(NM(50), SITE(172975)); ({ const Value t265224[] = {get(self, NM(3979), SITE(172976))}; invoke(t265223, NM(112), SITE(172977), t265224, uint32_t(1)); }); }); ({ const Value t265226[] = {Value(function(w19088, "", 1, {name_110080}, 2))}; invoke(t265225, NM(70), SITE(172978), t265226, uint32_t(1)); }); }))}; invoke(t265221, NM(76), SITE(172979), t265222, uint32_t(2)); }); });
}
return L5_110081;
}
// keep 162018
Value w19201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_110555 = Value(object()); Value h4_110556 = Value(object()); Value now4_110557 = ({ const Value t266805 = global(NM(768), SITE(174522)); invoke(t266805, NM(219), SITE(174523), nullptr, uint32_t(0)); });
for (Walk t266806(({ const Value t266808 = global(NM(50), SITE(174524)); ({ const Value t266809[] = {get(self, NM(3015), SITE(174525))}; invoke(t266808, NM(71), SITE(174526), t266809, uint32_t(1)); }); })); t266806.next();) { const Value t266807 = listOf(t266806.now()); Value k_110558 = element(t266807, 0.0); Value l_110559 = element(t266807, 1.0);
if (truthy(({ const bool t266812 = !truthy(({ const Value t266810 = regex(TX(14545), ""); ({ const Value t266811[] = {k_110558}; invoke(t266810, NM(72), SITE(174527), t266811, uint32_t(1)); }); })); !t266812 ? Value(t266812) : lengthOf(l_110559, SITE(174528)); }))) {
(void)({ const Value t266817 = ({ const Value t266815 = ({ const Value t266813 = l_110559; ({ const Value t266814[] = {Value(function(w19202, "", 1, {}, 2))}; invoke(t266813, NM(16), SITE(174529), t266814, uint32_t(1)); }); }); ({ const Value t266816[] = {TX(67)}; invoke(t266815, NM(17), SITE(174530), t266816, uint32_t(1)); }); }); put(p_110555, k_110558, t266817); t266817; });
}
}
for (Walk t266818(({ const Value t266820 = global(NM(50), SITE(174531)); ({ const Value t266821[] = {get(self, NM(2116), SITE(174532))}; invoke(t266820, NM(71), SITE(174533), t266821, uint32_t(1)); }); })); t266818.next();) { const Value t266819 = listOf(t266818.now()); Value id_110561 = element(t266819, 0.0); Value t_110562 = element(t266819, 1.0);
if (({ double t266822 = (num(now4_110557) - num(t_110562)); (t266822 < G.AGAIN3_5397); })) {
(void)({ const Value t266823 = t_110562; put(h4_110556, id_110561, t266823); t266823; });
}
}
(void)({ const Value t266824 = G.store4_5146; ({ const Value t266825[] = {TX(14543), made(SHAPE(1803), {p_110555, h4_110556})}; invoke(t266824, NM(76), SITE(174534), t266825, uint32_t(2)); }); });
return undefined;
}
// duo 162338
Value w19292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_110788 = c[0]; Value t267502 = c[1]; if (t267502.undef()) t267502 = Value(1.0); Value chance_110789 = t267502; 
if ((less(lengthOf(({ const Value t267503 = global(NM(50), SITE(175040)); ({ const Value t267504[] = {get(self, NM(219), SITE(175041))}; invoke(t267503, NM(112), SITE(175042), t267504, uint32_t(1)); }); }), SITE(175043)), Value(2.0), 0) || less(({ const Value t267505 = self; invoke(t267505, NM(1383), SITE(175044), nullptr, uint32_t(0)); }), chance_110789, 1))) {
return Value(false);
}
Value o_110790 = get(self, NM(2389), SITE(175045)); Value H7_110791 = get(self, NM(2116), SITE(175046)); Value day17_110792 = ({ const Value t267506 = global(NM(768), SITE(175047)); invoke(t267506, NM(219), SITE(175048), nullptr, uint32_t(0)); }); Value n3_110793 = ({ const Value t267508 = ({ const Value t267507 = element(G.DUO_5393, moment2_110788); truthy(t267507) ? t267507 : Value(array()); }); ({ const Value t267509[] = {Value(function(w19293, "", 1, {o_110790, day17_110792, H7_110791, self}, 2))}; invoke(t267508, NM(70), SITE(175049), t267509, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_110793, SITE(175050)))) {
return Value(false);
}
Value k_110794 = element(n3_110793, std::floor(({ Value t267511 = ({ const Value t267510 = self; invoke(t267510, NM(1383), SITE(175051), nullptr, uint32_t(0)); }); (num(t267511) * num(lengthOf(n3_110793, SITE(175052)))); }))); Value seq_110795 = ({ const Value t267519 = ({ Arr* t267512 = array(2); spread(t267512, ({ const Value t267514 = ({ Value t267513 = get(get(self, NM(296), SITE(175053)), NM(64), SITE(175054)); element(t267513, add(TX(14556), k_110794)); }); ({ const Value t267515[] = {Value(function(w19294, "", 1, {}, 2))}; invoke(t267514, NM(16), SITE(175055), t267515, uint32_t(1)); }); })); spread(t267512, ({ const Value t267517 = ({ Value t267516 = element(get(self, NM(296), SITE(175056)), o_110790); element(t267516, add(TX(14556), k_110794)); }); ({ const Value t267518[] = {Value(function(w19295, "", 1, {o_110790}, 2))}; invoke(t267517, NM(16), SITE(175057), t267518, uint32_t(1)); }); })); Value{t267512}; }); ({ const Value t267520[] = {Value(function(w19296, "", 2, {}, 2))}; invoke(t267519, NM(78), SITE(175058), t267520, uint32_t(1)); }); });
if (truthy(({ const Value t267521 = seq_110795; ({ const Value t267522[] = {Value(function(w19297, "", 1, {self}, 2))}; invoke(t267521, NM(73), SITE(175059), t267522, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t267523 = day17_110792; put(H7_110791, add(TX(14556), k_110794), t267523); t267523; });
(void)({ const Value t267524 = self; invoke(t267524, NM(400), SITE(175060), nullptr, uint32_t(0)); });
for (Walk t267525(seq_110795); t267525.next();) { const Value t267526 = listOf(t267525.now()); Value w_110803 = element(t267526, 0.0); Value c2_110804 = element(t267526, 1.0);
(void)({ const Value t267527 = self; ({ const Value t267528[] = {listed({Value(0.22), c2_110804}), Value(false), w_110803}; invoke(t267527, NM(1103), SITE(175061), t267528, uint32_t(3)); }); });
}
return Value(true);
}
// four3 163611
Value w19387(const Call& c) { (void)c;     Value c2_111329 = c[0]; Value a2_111330 = c[1]; Value p_111331 = c[2]; Value b_111332 = c[3]; Value q2_111333 = c[4]; Value g_111334 = c[5]; Value r4_111335 = c[6]; Value h4_111336 = c[7]; Value s2_111337 = c[8]; 
double u_111338 = ({ double t269170 = ({ double t269168 = (num(b_111332) - num(a2_111330)); (t269168 * (num(r4_111335) - num(p_111331))); }); (t269170 - ({ double t269169 = (num(g_111334) - num(a2_111330)); (t269169 * (num(q2_111333) - num(p_111331))); })); }); double v_111339 = ({ double t269173 = ({ double t269171 = (num(g_111334) - num(a2_111330)); (t269171 * (num(s2_111337) - num(p_111331))); }); (t269173 - ({ double t269172 = (num(h4_111336) - num(a2_111330)); (t269172 * (num(r4_111335) - num(p_111331))); })); });
if (((u_111338 + v_111339) > 0.0)) {
{
if ((equal(get(c2_111329, NM(522), SITE(176445)), Value(true)) && ((u_111338 * v_111339) >= 0.0))) {
return ({ const Value t269174 = c2_111329; ({ const Value t269175[] = {a2_111330, p_111331, b_111332, q2_111333, g_111334, r4_111335, h4_111336, s2_111337}; invoke(t269174, NM(4167), SITE(176446), t269175, uint32_t(8)); }); });
}
(void)({ const Value t269176 = c2_111329; ({ const Value t269177[] = {a2_111330, p_111331}; invoke(t269176, NM(326), SITE(176447), t269177, uint32_t(2)); }); });
(void)({ const Value t269178 = c2_111329; ({ const Value t269179[] = {b_111332, q2_111333}; invoke(t269178, NM(276), SITE(176448), t269179, uint32_t(2)); }); });
(void)({ const Value t269180 = c2_111329; ({ const Value t269181[] = {g_111334, r4_111335}; invoke(t269180, NM(276), SITE(176449), t269181, uint32_t(2)); }); });
(void)({ const Value t269182 = c2_111329; ({ const Value t269183[] = {h4_111336, s2_111337}; invoke(t269182, NM(276), SITE(176450), t269183, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111329, NM(522), SITE(176451)), Value(true)) && ((u_111338 * v_111339) >= 0.0))) {
return ({ const Value t269184 = c2_111329; ({ const Value t269185[] = {a2_111330, p_111331, h4_111336, s2_111337, g_111334, r4_111335, b_111332, q2_111333}; invoke(t269184, NM(4167), SITE(176452), t269185, uint32_t(8)); }); });
}
(void)({ const Value t269186 = c2_111329; ({ const Value t269187[] = {a2_111330, p_111331}; invoke(t269186, NM(326), SITE(176453), t269187, uint32_t(2)); }); });
(void)({ const Value t269188 = c2_111329; ({ const Value t269189[] = {h4_111336, s2_111337}; invoke(t269188, NM(276), SITE(176454), t269189, uint32_t(2)); }); });
(void)({ const Value t269190 = c2_111329; ({ const Value t269191[] = {g_111334, r4_111335}; invoke(t269190, NM(276), SITE(176455), t269191, uint32_t(2)); }); });
(void)({ const Value t269192 = c2_111329; ({ const Value t269193[] = {b_111332, q2_111333}; invoke(t269192, NM(276), SITE(176456), t269193, uint32_t(2)); }); });
}
}
(void)({ const Value t269194 = c2_111329; invoke(t269194, NM(277), SITE(176457), nullptr, uint32_t(0)); });
return undefined;
}
// slow 163824
Value w19420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111405 = c[0]; Value i_111406 = c[1]; 
Value h4_111407 = get(self, NM(501), SITE(176738)); Value dry6_111408 = get(self, NM(628), SITE(176739));
return ({ const Value t269501[] = {g_111405, get(self, NM(640), SITE(176740)), made(SHAPE(2680), {i_111406, (truthy(dry6_111408) ? null : Value(function(w19421, "", 1, {self}, 2))), (truthy(dry6_111408) ? Value(0.0) : ({ const Value t269502 = get(h4_111407, NM(578), SITE(176741)); truthy(t269502) ? t269502 : Value(0.0); })), (truthy(dry6_111408) ? Value(0.0) : ({ const Value t269503 = get(h4_111407, NM(2017), SITE(176742)); truthy(t269503) ? t269503 : Value(0.0); }))})}; call(G.slowed_8183, undefined, t269501, uint32_t(3)); });
}
// function 164127
Value w19462(const Call& c) { (void)c;   const Value I2_111667 = c.fn->held_()[0]; const Value hz_111661 = c.fn->held_()[1]; const Value L5_111649 = c.fn->held_()[2]; const Value lit8_111652 = c.fn->held_()[3]; const double warm16_111664 = num(c.fn->held_()[4]); const Value cover3_111662 = c.fn->held_()[5]; const Value snow2_111655 = c.fn->held_()[6]; const Value here3_111650 = c.fn->held_()[7];  Value q2_111707 = c[0]; Value k_111708 = c[1]; Value t_111709 = c[2]; 
return f19458(q2_111707, 0.0, k_111708, t_111709, I2_111667, hz_111661, L5_111649, lit8_111652, warm16_111664, cover3_111662, snow2_111655, here3_111650);
}
// bayOf 165025
Value w19550(const Call& c) { Globals& G = *now_; (void)c;     Value land2_112147 = c[0]; Value i_112148 = c[1]; 
if (!equal(get(i_112148, NM(83), SITE(178013)), TX(54))) {
return Value(0.0);
}
const Value t270976 = listOf(({ const Value t270975[] = {land2_112147, i_112148}; call(G.reachOf_1318, undefined, t270975, uint32_t(2)); })); Value a2_112149 = element(t270976, 0.0); Value b_112150 = element(t270976, 1.0);
double x_112151 = 1000000000.0;
{ double q2_112152 = 0.0;
for (; ({ double t270978 = q2_112152; less(Value(t270978), get(G.STOP_1480, NM(1089), SITE(178014)), 0); }); (q2_112152 = (q2_112152 + 1.0))) {
{
double e_112153 = ({ Value t270980 = ({ const Value t270979[] = {i_112148, Value(q2_112152)}; call(G.dockAt_1486, undefined, t270979, uint32_t(2)); }); (num(t270980) - num(get(i_112148, NM(103), SITE(178015)))); });
if (((less(Value(e_112153), a2_112149, 3) && less(Value(e_112153), b_112150, 2)) && (std::fabs(e_112153) < std::fabs(x_112151)))) {
(void)(x_112151 = e_112153);
}
}
} }
return Value(((x_112151 < 100000000.0) ? x_112151 : 0.0));
}
// rest3 166983
Value w19711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_112855 = get(self, NM(1595), SITE(180696));
(void)({ const Value t273605 = null; set(self, NM(1595), t273605, SITE(180697)); t273605; });
(void)({ Value t273607; t273607 = ({ const Value t273608 = r4_112855; if (t273608.none()) goto L273606; invoke(t273608, NM(101), SITE(180698), nullptr, uint32_t(0)); }); L273606: t273607; });
return undefined;
}
// load 166989
Value w19712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273610 = ({ const Value t273609 = get(self, NM(1849), SITE(180699)); !truthy(t273609) ? t273609 : Value(!truthy(get(self, NM(1595), SITE(180700)))); }); !truthy(t273610) ? t273610 : Value(!truthy(get(self, NM(2954), SITE(180701)))); }))) {
(void)({ const Value t273615 = ({ const Value t273613 = ({ const Value t273611 = global(NM(3240), SITE(180702)); ({ const Value t273612[] = {G.ride_exports_4803}; invoke(t273611, NM(3241), SITE(180703), t273612, uint32_t(1)); }); }); ({ const Value t273614[] = {Value(function(w19713, "", 1, {self}, 2)), Value(function(w19714, "", 1, {self}, 2))}; invoke(t273613, NM(1332), SITE(180704), t273614, uint32_t(2)); }); }); set(self, NM(2954), t273615, SITE(180705)); t273615; });
}
return undefined;
}
// horn 167097
Value w19728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112891 = c[0]; 
if (truthy(({ const Value t273725 = ({ const Value t273724 = on14_112891; !truthy(t273724) ? t273724 : Value(!truthy(get(self, NM(2632), SITE(180832)))); }); !truthy(t273725) ? t273725 : get(self, NM(500), SITE(180833)); }))) {
(void)({ Value t273726 = get(self, NM(500), SITE(180834)); f2257(t273726, (truthy(get(self, NM(65), SITE(180835))) ? 1.0 : 0.0)); });
}
(void)({ const bool t273727 = !!truthy(on14_112891); set(self, NM(2632), Value(t273727), SITE(180836)); t273727; });
return undefined;
}
// function 168037
Value w19822(const Call& c) { (void)c;     Value c2_113408 = c[0]; 
return element(c2_113408, 0.0);
}
// close 168576
Value w19880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t276104 = c[0]; if (t276104.undef()) t276104 = null; Value level2_113630 = t276104; 
if (truthy(get(self, NM(159), SITE(183531)))) {
return undefined;
}
(void)({ const bool t276105 = true; set(self, NM(159), Value(t276105), SITE(183532)); t276105; });
for (Walk t276106(get(self, NM(1208), SITE(183533))); t276106.next();) { const Value t276107 = listOf(t276106.now()); Value k_113631 = element(t276107, 0.0); Value g_113632 = element(t276107, 1.0);
(void)({ const Value t276108 = get(self, NM(605), SITE(183534)); ({ const Value t276109[] = {k_113631, g_113632}; invoke(t276108, NM(4253), SITE(183535), t276109, uint32_t(2)); }); });
}
(void)({ const Value t276110 = get(self, NM(605), SITE(183536)); ({ const Value t276111[] = {TX(4713), get(self, NM(1150), SITE(183537)), Value(true)}; invoke(t276110, NM(4253), SITE(183538), t276111, uint32_t(3)); }); });
(void)({ const bool t276112 = true; set(get(self, NM(605), SITE(183539)), NM(1158), Value(t276112), SITE(183540)); t276112; });
(void)({ const Value t276113 = TX(2); set(get(self, NM(605), SITE(183541)), NM(108), t276113, SITE(183542)); t276113; });
(void)({ const Value t276114 = Value(object()); set(self, NM(4258), t276114, SITE(183543)); t276114; });
(void)({ const Value t276115 = Value(array()); set(self, NM(3379), t276115, SITE(183544)); t276115; });
(void)({ Value t276117; t276117 = ({ const Value t276118 = get(self, NM(171), SITE(183545)); const Value t276119 = get(t276118, NM(1072), SITE(183546)); if (t276119.none()) goto L276116; ({ const Value t276120[] = {level2_113630}; call(t276119, t276118, t276120, uint32_t(1)); }); }); L276116: t276117; });
return undefined;
}
// lines 171229
Value w20080(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15037)}), listed({TX(3495), TX(15038), TX(15039)}), listed({TX(14952), TX(15040), TX(15041)}), listed({TX(3495), TX(15042), TX(15043)}), listed({TX(3160), TX(15044), TX(15045)}), listed({TX(3495), TX(15046), TX(6779)}), listed({TX(2), TX(15047)}), listed({TX(3495), TX(15048), TX(15049)}), listed({TX(3495), TX(15050), TX(15039)})});
}
// none 171323
Value w20109(const Call& c) { (void)c;      
return TX(15145);
}
// act 171394
Value w20129(const Call& c) { (void)c;     Value x_114448 = c[0]; Value k_114449 = c[1]; 
if (equal(k_114449, TX(52))) {
(void)({ Value t278543 = get(x_114448, NM(116), SITE(186082)); ({ const double t278542 = ({ const double t278541 = 1.0; set(get(x_114448, NM(116), SITE(186080)), NM(4304), Value(t278541), SITE(186081)); t278541; }); set(t278543, NM(2214), Value(t278542), SITE(186083)); t278542; }); });
}
return undefined;
}
// act 171446
Value w20143(const Call& c) { (void)c;     Value x_114467 = c[0]; 
(void)({ Value t278555 = get(x_114467, NM(116), SITE(186100)); ({ const double t278554 = ({ const double t278553 = 1.0; set(get(x_114467, NM(116), SITE(186098)), NM(2199), Value(t278553), SITE(186099)); t278553; }); set(t278555, NM(2214), Value(t278554), SITE(186101)); t278554; }); });
return undefined;
}
// tease 171518
Value w20169(const Call& c) { (void)c;      
return TX(15400);
}
// only 171540
Value w20176(const Call& c) { Globals& G = *now_; (void)c;     Value x_114491 = c[0]; 
return ({ const Value t278572 = ({ const Value t278569[] = {x_114491}; call(G.know_5669, undefined, t278569, uint32_t(1)); }); !truthy(t278572) ? t278572 : Value(!truthy(({ const Value t278570 = listed({TX(2651), TX(2649), TX(3492)}); ({ const Value t278571[] = {get(get(x_114491, NM(550), SITE(186120)), NM(4305), SITE(186121))}; invoke(t278570, NM(443), SITE(186122), t278571, uint32_t(1)); }); }))); });
}
// tease 171888
Value w20270(const Call& c) { (void)c;     Value x_114592 = c[0]; 
return (equal(get(get(get(x_114592, NM(103), SITE(186286)), NM(2197), SITE(186287)), NM(101), SITE(186288)), TX(3238)) ? TX(15807) : (equal(get(get(get(x_114592, NM(103), SITE(186283)), NM(2197), SITE(186284)), NM(101), SITE(186285)), TX(3239)) ? TX(15808) : TX(15809)));
}
// lines 171921
Value w20284(const Call& c) { (void)c;      
return listed({listed({TX(3160), TX(15856), TX(14958)}), listed({TX(2), TX(15857), TX(15858)}), listed({TX(3160), TX(15859), TX(14958)}), listed({TX(248), TX(15860)}), listed({TX(3051), TX(15861), TX(15160)}), listed({TX(3160), TX(15862), TX(14958)}), listed({TX(2), TX(15863)}), listed({TX(3051), TX(15864), TX(15865)}), listed({TX(3160), TX(15866), TX(14958)})});
}
// log 171922
Value w20285(const Call& c) { (void)c;      
return TX(15867);
}
// function 171980
Value w20298(const Call& c) { (void)c;     Value x_114611 = c[0]; 
return get(get(x_114611, NM(116), SITE(186318)), NM(100), SITE(186319));
}
// toRace 172903
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114855 = c[0]; Value c2_114856 = c[1]; 
Value q2_114857 = ({ const Value t279022[] = {c2_114856}; call(G.expected_5817, undefined, t279022, uint32_t(1)); }); Value l_114858 = f5773(s2_114855, c2_114856, q2_114857, ({ const Value t279023[] = {c2_114856, q2_114857}; call(G.trapOf_5807, undefined, t279023, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_114858, SITE(186601))) ? glue({TX(15932), ({ const Value t279026 = ({ const Value t279024 = l_114858; ({ const Value t279025[] = {Value(function(w20440, "", 1, {}, 2))}; invoke(t279024, NM(16), SITE(186599), t279025, uint32_t(1)); }); }); ({ const Value t279027[] = {TX(2834)}; invoke(t279026, NM(17), SITE(186600), t279027, uint32_t(1)); }); }), TX(2883)}) : TX(15933));
}
// jobsNow 173064
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114931 = c[0]; 
Value j_114932 = (truthy(({ const Value t279191[] = {s2_114931, Value(Jmin(0.75, ({ double t279193 = (0.36 + (num(get(s2_114931, NM(91), SITE(186697))) / 400.0)); (t279193 + (0.03 * num(({ const Value t279192 = get(s2_114931, NM(2311), SITE(186698)); truthy(t279192) ? t279192 : Value(0.0); })))); })))}; call(G.hit_5716, undefined, t279191, uint32_t(2)); })) ? f5790(s2_114931, undefined) : null);
return (truthy(j_114932) ? listed({j_114932}) : Value(array()));
}
// ok 173452
Value w20555(const Call& c) { (void)c;     Value s2_115011 = c[0]; 
return Value(less(get(s2_115011, NM(2121), SITE(186819)), Value(2.0), 1));
}
// lent 174548
Value w20740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115401 = c[0]; Value d_115402 = c[1]; 
return ({ Obj* t280714 = object(21); t280714->put(NM(80), TX(15924)); copyInto(t280714, (truthy(({ Value t280716; t280716 = ({ const Value t280717 = get(s2_115401, NM(2197), SITE(187888)); if (t280717.none()) goto L280715; get(t280717, NM(49), SITE(187889)); }); L280715: t280716; })) ? made(SHAPE(913), {Value(1.0)}) : Value(object()))); t280714->put(NM(495), get(d_115402, NM(495), SITE(187890))); t280714->put(NM(2000), Value(92.0)); t280714->put(NM(2007), Value(92.0)); t280714->put(NM(2137), Value(92.0)); t280714->put(NM(2139), Value(95.0)); t280714->put(NM(6), Value(95.0)); t280714->put(NM(1844), made(SHAPE(910), {get(({ Value t280718 = G.CARS6_5720; element(t280718, get(d_115402, NM(495), SITE(187891))); }), NM(484), SITE(187892)), Value(90.0)})); t280714->put(NM(1080), Value(array())); t280714->put(NM(2132), Value(array())); t280714->put(NM(1620), Value(9999.0)); t280714->put(NM(798), Value(object())); t280714->put(NM(2140), Value(1.0)); t280714->put(NM(2059), made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t280714->put(NM(143), Value(0.0)); t280714->put(NM(2133), null); t280714->put(NM(2089), Value(array())); t280714->put(NM(293), Value(0.0)); t280714->put(NM(2167), Value(true)); t280714->put(NM(2271), get(d_115402, NM(2271), SITE(187893))); Value{t280714}; });
}
// gapText 175063
Value w20748(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115423 = c[0]; Value t_115424 = c[1]; Value e_115425 = c[2]; 
double v_115426 = (truthy(get(t_115424, NM(2022), SITE(187921))) ? (num(get(t_115424, NM(2022), SITE(187917))) / 3.6) : (truthy(get(t_115424, NM(2090), SITE(187920))) ? ({ double t280747 = (1.45 * num(({ Value t280746 = G.DISTM_5940; element(t280746, get(e_115425, NM(1450), SITE(187918))); }))); (t280747 / num(get(t_115424, NM(2090), SITE(187919)))); }) : 40.0)); double cm_115427 = Jround(((num(m3_115423) * v_115426) * 100.0));
return ((cm_115427 < 6.0) ? TX(16241) : ((cm_115427 < 100.0) ? glue({Value(cm_115427), TX(16242)}) : ({ const Value t280748[] = {get(e_115425, NM(495), SITE(187922)), TX(16243), TX(16244)}; call(G.by2_5737, undefined, t280748, uint32_t(3)); })));
}
// function 175557
Value w20796(const Call& c) { (void)c;   const Value s2_115506 = c.fn->held_()[0]; const Value x_115524 = c.fn->held_()[1];  Value r4_115525 = c[0]; 
return f5872(s2_115506, get(x_115524, NM(152), SITE(188265)), r4_115525);
}
// function 175652
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115651 = c[0]; 
return get(element(G.GEAR_5825, k2_115651), NM(91), SITE(189058));
}
// settle 175774
Value w20932(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115776 = c[0]; Value res_115777 = c[1]; 
Value s2_115778 = ({ const Value t282270[] = {s0_115776}; call(global(NM(2188), SITE(189499)), undefined, t282270, uint32_t(1)); });
(void)({ const Value t282271 = G.WAY6_5976; ({ const Value t282272[] = {s2_115778, res_115777}; invoke(t282271, NM(2230), SITE(189500), t282272, uint32_t(2)); }); });
return s2_115778;
}
// function 176022
Value w20987(const Call& c) { (void)c;   const Value k_115918 = c.fn->held_()[0];  Value x2_115920 = c[0]; 
return ({ const bool t282723 = !truthy(get(x2_115920, NM(2236), SITE(190052))); !t282723 ? Value(t282723) : ({ const Value t282721 = get(x2_115920, NM(4), SITE(190053)); ({ const Value t282722[] = {k_115918}; invoke(t282721, NM(443), SITE(190054), t282722, uint32_t(1)); }); }); });
}
// still 176218
Value w21023(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8319;
}
// lifting 176851
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6023;
}
// star 177450
Value w21173(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6080;
}
// function 178566
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116722 = c[0]; 
const Value t284704 = c2_116722; needObject(t284704); Value P15_116723 = get(t284704, NM(876), SITE(191844)); Value x_116724 = add(get(get(get(P15_116723, NM(81), SITE(191845)), NM(2429), SITE(191846)), NM(7), SITE(191847)), Value(0.1)); Value w_116725 = ({ const Value t284705[] = {TX(3159), get(P15_116723, NM(715), SITE(191848)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t284705, uint32_t(3)); });
(void)({ const Value t284708 = ({ const Value t284706 = w_116725; ({ const Value t284707[] = {x_116724, Value(1.0)}; invoke(t284706, NM(1127), SITE(191849), t284707, uint32_t(2)); }); }); ({ const Value t284709[] = {Value(1.0)}; invoke(t284708, NM(169), SITE(191850), t284709, uint32_t(1)); }); });
Value t0_116726 = get(w_116725, NM(174), SITE(191851));
(void)({ const Value t284714 = ({ const Value t284712 = ({ const Value t284710 = w_116725; ({ const Value t284711[] = {TX(4391), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.24)})})})}; invoke(t284710, NM(1131), SITE(191852), t284711, uint32_t(3)); }); }); ({ const Value t284713[] = {add(x_116724, Value(0.5)), Value(0.8)}; invoke(t284712, NM(1127), SITE(191853), t284713, uint32_t(2)); }); }); ({ const Value t284715[] = {Value(1.0)}; invoke(t284714, NM(169), SITE(191854), t284715, uint32_t(1)); }); });
Value t2_116727 = get(w_116725, NM(174), SITE(191855));
(void)({ const Value t284720 = ({ const Value t284718 = ({ const Value t284716 = w_116725; ({ const Value t284717[] = {TX(4391), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.1)})})})}; invoke(t284716, NM(1131), SITE(191856), t284717, uint32_t(3)); }); }); ({ const Value t284719[] = {add(x_116724, Value(0.95)), Value(0.8)}; invoke(t284718, NM(1127), SITE(191857), t284719, uint32_t(2)); }); }); ({ const Value t284721[] = {Value(1.0)}; invoke(t284720, NM(169), SITE(191858), t284721, uint32_t(1)); }); });
Value t3_116728 = get(w_116725, NM(174), SITE(191859));
(void)({ const Value t284722 = w_116725; ({ const Value t284723[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.3)})})})}; invoke(t284722, NM(1131), SITE(191860), t284723, uint32_t(3)); }); });
Value t1_116729 = get(w_116725, NM(174), SITE(191861));
(void)({ const Value t284728 = ({ const Value t284726 = ({ const Value t284724 = w_116725; ({ const Value t284725[] = {TX(1261), Value(1.6)}; invoke(t284724, NM(1131), SITE(191862), t284725, uint32_t(2)); }); }); ({ const Value t284727[] = {get(P15_116723, NM(715), SITE(191863)), Value(1.0)}; invoke(t284726, NM(1127), SITE(191864), t284727, uint32_t(2)); }); }); invoke(t284728, NM(101), SITE(191865), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116725, NM(174), SITE(191866)), listed({listed({Value((num(t1_116729) - 3.2)), TX(3159), TX(16940)})}), ({ const Value t284729 = listed({add(t0_116726, Value(0.02)), add(t0_116726, Value(1.5)), t2_116727, add(t2_116727, Value(1.5)), t3_116728, t1_116729}); ({ const Value t284730[] = {Value(function(w21320, "", 2, {}, 2))}; invoke(t284729, NM(16), SITE(191867), t284730, uint32_t(1)); }); }), Value(function(w21321, "at", 1, {w_116725, t0_116726, t1_116729}, 2))});
}
// LOW 178651
Value w21353(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6152);
}
// function 179071
Value w21402(const Call& c) { (void)c;     Value c2_116805 = c[0]; 
return ({ const Value t284948 = c2_116805; ({ const Value t284949[] = {TX(4395), Value(function(w21403, "", 1, {c2_116805}, 2))}; invoke(t284948, NM(2432), SITE(192033), t284949, uint32_t(2)); }); });
}
// cold2 179305
Value w21443(const Call& c) { Globals& G = *now_; (void)c;     Value p_116921 = c[0]; Value t_116922 = c[1]; Value t285258 = c[2]; if (t285258.undef()) t285258 = Value(object()); Value s2_116923 = t285258; 
(void)({ const Value t285259 = p_116921; ({ const Value t285260[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t285259, NM(239), SITE(192305), t285260, uint32_t(3)); }); });
(void)({ const Value t285261 = p_116921; ({ const Value t285262[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t285263 = p_116921; ({ const Value t285264[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16999)}), listed({Value(0.35), TX(17000)}), listed({Value(1.0), TX(17001)})}; invoke(t285263, NM(127), SITE(192306), t285264, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t285261, NM(61), SITE(192307), t285262, uint32_t(7)); }); });
(void)({ const Value t285265 = p_116921; ({ const Value t285266[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6145, Value(0.01)}; invoke(t285265, NM(117), SITE(192308), t285266, uint32_t(3)); }); });
for (Walk t285267(listed({Value(0.62), Value(0.92)})); t285267.next();) { Value y_116924 = t285267.now();
(void)({ const Value t285268 = p_116921; ({ const Value t285269[] = {Value(0.05), y_116924, Value(0.025), Value(0.16), TX(4535), Value(1.0), Value(0.01)}; invoke(t285268, NM(61), SITE(192309), t285269, uint32_t(7)); }); });
}
if (truthy(get(s2_116923, NM(137), SITE(192310)))) {
{
(void)({ const Value t285270 = p_116921; ({ const Value t285271[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17002), Value(1.0), Value(0.01)}; invoke(t285270, NM(61), SITE(192311), t285271, uint32_t(7)); }); });
(void)({ const Value t285272 = p_116921; ({ const Value t285273[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t285272, NM(524), SITE(192312), t285273, uint32_t(5)); }); });
for (Walk t285274(listed({Value(0.3), Value(0.55)})); t285274.next();) { Value y_116925 = t285274.now();
(void)({ const Value t285275 = p_116921; ({ const Value t285276[] = {listed({listed({Value(0.04), y_116925}), listed({Value(0.51), y_116925})}), TX(4353), Value(0.008)}; invoke(t285275, NM(117), SITE(192313), t285276, uint32_t(3)); }); });
}
(void)({ const Value t285277 = p_116921; ({ const Value t285278[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4132)}; invoke(t285277, NM(61), SITE(192314), t285278, uint32_t(5)); }); });
(void)({ const Value t285279 = p_116921; ({ const Value t285280[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17003)}; invoke(t285279, NM(61), SITE(192315), t285280, uint32_t(5)); }); });
(void)({ const Value t285281 = p_116921; ({ const Value t285282[] = {Value(0.36), Value(0.55), Value(function(w21444, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t285281, NM(664), SITE(192316), t285282, uint32_t(5)); }); });
(void)({ const Value t285283 = p_116921; ({ const Value t285284[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4484)}; invoke(t285283, NM(61), SITE(192317), t285284, uint32_t(5)); }); });
(void)({ const Value t285285 = p_116921; ({ const Value t285286[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17004), Value(1.0), Value(0.01)}; invoke(t285285, NM(61), SITE(192318), t285286, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t285287 = p_116921; ({ const Value t285288[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4635), TX(4078), Value(0.0), Value(0.004)}; invoke(t285287, NM(61), SITE(192319), t285288, uint32_t(8)); }); });
(void)({ const Value t285289 = listed({TX(17005), TX(17006), TX(17007), TX(17008)}); ({ const Value t285290[] = {Value(function(w21445, "", 2, {p_116921}, 2))}; invoke(t285289, NM(21), SITE(192320), t285290, uint32_t(1)); }); });
(void)({ const Value t285291 = p_116921; ({ const Value t285292[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4550), Value(0.005)}; invoke(t285291, NM(117), SITE(192321), t285292, uint32_t(3)); }); });
(void)({ const Value t285293 = p_116921; ({ const Value t285294[] = {Value(0.27), Value(0.775), Value(0.014), TX(4205)}; invoke(t285293, NM(171), SITE(192322), t285294, uint32_t(4)); }); });
(void)({ const Value t285295 = listed({listed({TX(1938), Value(0.36), Value(1.12), TX(1826)}), listed({TX(4205), Value(0.3), Value(1.06), TX(5504)}), listed({TX(4541), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t285296[] = {Value(function(w21446, "", 1, {p_116921}, 2))}; invoke(t285295, NM(21), SITE(192323), t285296, uint32_t(1)); }); });
(void)({ const Value t285297 = p_116921; ({ const Value t285298[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17009), TX(4484), Value(0.0), Value(0.012)}; invoke(t285297, NM(61), SITE(192324), t285298, uint32_t(8)); }); });
(void)({ const Value t285299 = p_116921; ({ const Value t285300[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1036), {Value(1.0)})}; invoke(t285299, NM(1137), SITE(192325), t285300, uint32_t(5)); }); });
(void)({ const Value t285301 = p_116921; ({ const Value t285302[] = {Value(0.18), Value(0.335), Value(0.012), TX(17010)}; invoke(t285301, NM(171), SITE(192326), t285302, uint32_t(4)); }); });
return undefined;
}
// function 179759
Value w21467(const Call& c) { (void)c;   const Value d_116984 = c.fn->held_()[0];  Value q2_116989 = c[0]; 
return Value(double(i32((num(q2_116989) * (0.2 + (0.8 * num(d_116984))))) | i32(0.0)));
}
// function 179850
Value w21490(const Call& c) { (void)c;     Value c2_117045 = c[0]; 
double u_117046 = Jmod((num(get(c2_117045, NM(174), SITE(192534))) * 0.7), 1.0); Value q2_117047 = get(get(get(c2_117045, NM(876), SITE(192535)), NM(81), SITE(192536)), NM(4382), SITE(192537));
(void)({ const Value t285659 = get(c2_117045, NM(124), SITE(192538)); ({ const Value t285660[] = {({ const Value t285661 = c2_117045; ({ const Value t285662[] = {add(get(q2_117047, NM(7), SITE(192539)), Value(0.32))}; invoke(t285661, NM(477), SITE(192540), t285662, uint32_t(1)); }); }), Value(({ Value t285664 = get(get(c2_117045, NM(789), SITE(192541)), NM(481), SITE(192542)); (num(t285664) - ({ double t285663 = (num(get(q2_117047, NM(8), SITE(192543))) - 0.32); (t285663 * num(get(get(c2_117045, NM(789), SITE(192544)), NM(152), SITE(192545)))); })); })), Value(function(w21491, "", 1, {c2_117045, Value(u_117046)}, 2))}; invoke(t285659, NM(81), SITE(192546), t285660, uint32_t(3)); }); });
(void)({ const Value t285665 = get(c2_117045, NM(124), SITE(192547)); ({ const Value t285666[] = {({ const Value t285667 = c2_117045; ({ const Value t285668[] = {add(get(q2_117047, NM(7), SITE(192548)), Value(0.33))}; invoke(t285667, NM(477), SITE(192549), t285668, uint32_t(1)); }); }), Value(({ Value t285669 = get(get(c2_117045, NM(789), SITE(192550)), NM(481), SITE(192551)); (num(t285669) - (0.85 * num(get(get(c2_117045, NM(789), SITE(192552)), NM(152), SITE(192553))))); })), Value(function(w21492, "", 1, {Value(u_117046)}, 2))}; invoke(t285665, NM(81), SITE(192554), t285666, uint32_t(3)); }); });
return undefined;
}
// function 180164
Value w21558(const Call& c) { (void)c;     Value c2_117214 = c[0]; 
return Value((less(get(c2_117214, NM(488), SITE(192935)), Value(1.0), 3) && less(get(c2_117214, NM(488), SITE(192936)), Value(4.0), 0)));
}
// on10 182192
Value w21735(const Call& c) { (void)c;     Value t_117688 = c[0]; Value a2_117689 = c[1]; Value b_117690 = c[2]; 
return Value((less(t_117688, a2_117689, 3) && less(t_117688, b_117690, 0)));
}
// function 182444
Value w21811(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117896 = c[0]; 
return ({ const Value t287732[] = {p3_117896, Value(0.17), TX(4068)}; call(G.spanner_2439, undefined, t287732, uint32_t(3)); });
}
// function 182740
Value w21880(const Call& c) { (void)c;   const Value file2_118041 = c.fn->held_()[0];  Value r4_118045 = c[0]; 
if (!truthy(get(r4_118045, NM(1328), SITE(194284)))) {
throw Thrown{({ Value t288109 = add(file2_118041, TX(67)); add(t288109, get(r4_118045, NM(2851), SITE(194285))); })};
}
return ({ const Value t288110 = r4_118045; invoke(t288110, NM(4031), SITE(194286), nullptr, uint32_t(0)); });
}
// function 183933
Value w22046(const Call& c) { (void)c;     Value p2_118570 = c[0]; 
(void)({ const Value t290009 = p2_118570; ({ const Value t290010[] = {TX(17319), Value(0.0), TX(17320), Value(0.01)}; invoke(t290009, NM(550), SITE(196147), t290010, uint32_t(4)); }); });
(void)({ const Value t290011 = p2_118570; ({ const Value t290012[] = {TX(17321), Value(0.0), Value((-0.015)), Value(0.06), TX(17322)}; invoke(t290011, NM(174), SITE(196148), t290012, uint32_t(5)); }); });
return undefined;
}
// sound 183970
Value w22054(const Call& c) { (void)c;   const Value snd_118578 = c.fn->held_()[0];  Value q2_118581 = restArgs(c, 0); 
return ({ const Value t290060 = snd_118578; ({ Arr* t290061 = array(1); spread(t290061, q2_118581); const Value t290061r = invoke(t290060, NM(1103), SITE(196186), t290061->a, uint32_t(t290061->n)); keep(t290061); t290061r; }); });
}
// function 184236
Value w22108(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_118715 = c[0]; 
(void)({ const Value t290439 = p2_118715; ({ const Value t290440[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t290441 = listed({TX(4447), TX(1834), TX(4448), TX(4161)}); element(t290441, n3_118714->v); }), G.INK15_6338, Value(0.01)}; invoke(t290439, NM(61), SITE(196560), t290440, uint32_t(7)); }); });
(void)({ const Value t290442 = p2_118715; ({ const Value t290443[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4425), Value(0.0)}; invoke(t290442, NM(61), SITE(196561), t290443, uint32_t(6)); }); });
return undefined;
}
// function 184262
Value w22114(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118725 = c[0]; 
(void)({ const Value t290467 = p2_118725; ({ const Value t290468[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4622), G.INK15_6338, Value(0.02)}; invoke(t290467, NM(61), SITE(196575), t290468, uint32_t(7)); }); });
(void)({ const Value t290469 = p2_118725; ({ const Value t290470[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17358), G.INK15_6338, Value(0.01)}; invoke(t290469, NM(61), SITE(196576), t290470, uint32_t(7)); }); });
return undefined;
}
// sounds 184726
Value w22183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_118885 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_118894 = c[0]; Value info_118895 = c[1]; 
Value f3_118896 = ({ const Value t290773[] = {null}; construct(_Film_118885->v, t290773, uint32_t(1)); }); Value l_118897 = ({ const Value t290774[] = {(equal(get(q2_118894, NM(673), SITE(196822)), TX(3158)) ? listed({TX(4496), TX(17401), TX(1585)}) : Value(array()))}; construct(global(NM(306), SITE(196823)), t290774, uint32_t(1)); });
{ try {
(void)({ const Value t290776 = f3_118896; ({ const Value t290777[] = {({ Obj* t290778 = object(2); copyInto(t290778, q2_118894); t290778->put(NM(3741), info_118895); Value{t290778}; })}; invoke(t290776, NM(233), SITE(196824), t290777, uint32_t(1)); }); });
(void)({ const Value t290779 = f3_118896; ({ const Value t290780[] = {Value(440.0), Value(330.0)}; invoke(t290779, NM(4275), SITE(196825), t290780, uint32_t(2)); }); });
for (Walk t290781(({ const Value t290786 = get(({ const Value t290782 = q2_118894; ({ const Value t290783[] = {({ Obj* t290784 = object(3); copyInto(t290784, ({ const Value t290785 = f3_118896; invoke(t290785, NM(2205), SITE(196826), nullptr, uint32_t(0)); })); t290784->put(NM(673), get(q2_118894, NM(673), SITE(196827))); t290784->put(NM(806), get(f3_118896, NM(806), SITE(196828))); Value{t290784}; })}; invoke(t290782, NM(1103), SITE(196829), t290783, uint32_t(1)); }); }), NM(2412), SITE(196830)); truthy(t290786) ? t290786 : Value(array()); })); t290781.next();) { Value c2_118898 = t290781.now();
(void)({ const Value t290787 = l_118897; ({ const Value t290788[] = {element(c2_118898, 1.0)}; invoke(t290787, NM(307), SITE(196831), t290788, uint32_t(1)); }); });
}
}
 catch (Thrown& t290775) { (void)t290775; Value e_118899 = t290775.v;
(void)({ const Value t290789 = global(NM(2498), SITE(196832)); ({ const Value t290790[] = {TX(4924), e_118899}; invoke(t290789, NM(32), SITE(196833), t290790, uint32_t(2)); }); });
} }
return l_118897;
}
// function 184892
Value w22216(const Call& c) { (void)c;   const Value look7_118958 = c.fn->held_()[0]; const Value m3_118957 = c.fn->held_()[1]; const Value T6_118959 = c.fn->held_()[2];  Value x_118960 = c[0]; Value k_118961 = c[1]; 
return f931(x_118960, Value(0.0), Value(0.0), k_118961, ({ Obj* t291034 = object(3); copyInto(t291034, look7_118958); copyInto(t291034, m3_118957); t291034->put(NM(502), T6_118959); Value{t291034}; }));
}
// function 186473
Value w22412(const Call& c) { (void)c;   const double w_119844 = num(c.fn->held_()[0]);  Value p_119883 = c[0]; 
(void)({ const Value t293447 = p_119883; ({ const Value t293448[] = {Value((((-w_119844) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17701), Value(0.0062)}; invoke(t293447, NM(549), SITE(198801), t293448, uint32_t(7)); }); });
(void)({ const Value t293449 = p_119883; ({ const Value t293450[] = {Value((((-w_119844) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17702), Value(0.004)}; invoke(t293449, NM(549), SITE(198802), t293450, uint32_t(7)); }); });
return undefined;
}
// function 187142
Value w22503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_120185 = c.fn->held_()[0];  Value p2_120186 = c[0]; 
(void)({ const Value t294258 = p2_120186; ({ const Value t294259[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17801), G.INK20_6498, Value(0.006)}; invoke(t294258, NM(61), SITE(199408), t294259, uint32_t(7)); }); });
(void)({ const Value t294260 = p2_120186; ({ const Value t294261[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17653), G.INK20_6498, Value(0.006)}; invoke(t294260, NM(61), SITE(199409), t294261, uint32_t(7)); }); });
(void)({ const Value t294262 = self; ({ const Value t294263[] = {p2_120186, TX(17654), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17655), Value(700.0)}; invoke(t294262, NM(39), SITE(199410), t294263, uint32_t(8)); }); });
(void)({ const Value t294264 = p2_120186; ({ const Value t294265[] = {Value(0.5), Value(1.4), Value(0.016), TX(12099), G.INK20_6498, Value(0.006)}; invoke(t294264, NM(171), SITE(199411), t294265, uint32_t(6)); }); });
double W9_120187 = (0.92 / 4.0); double H7_120188 = (1.06 / 5.0);
{ double n3_120189 = 0.0;
for (; ({ double t294267 = n3_120189; (t294267 < G.WEEKS2_6510); }); (n3_120189 = (n3_120189 + 1.0))) {
{
double u_120190 = (0.04 + (Jmod(n3_120189, 4.0) * W9_120187)); double v_120191 = (1.1 - ((double(i32((n3_120189 / 4.0)) | i32(0.0)) + 1.0) * H7_120188));
if (truthy(({ const Value t294268 = raced3_120185; ({ const Value t294269[] = {Value((n3_120189 + 1.0))}; invoke(t294268, NM(84), SITE(199412), t294269, uint32_t(1)); }); }))) {
(void)({ const Value t294270 = p2_120186; ({ const Value t294271[] = {Value(u_120190), Value(v_120191), Value(W9_120187), Value(H7_120188), TX(17802), Value(0.0)}; invoke(t294270, NM(61), SITE(199413), t294271, uint32_t(6)); }); });
}
(void)({ const Value t294272 = p2_120186; ({ const Value t294273[] = {Value(u_120190), Value(v_120191), Value(W9_120187), Value(H7_120188), Value(0.0), TX(17656), Value(0.0), Value(0.007)}; invoke(t294272, NM(61), SITE(199414), t294273, uint32_t(8)); }); });
(void)({ const Value t294274 = p2_120186; ({ const Value t294275[] = {Value(toStr(Value((n3_120189 + 1.0)))), Value((u_120190 + (W9_120187 / 2.0))), Value(((v_120191 + (H7_120188 * 0.5)) - 0.042)), Value(0.118), TX(17657)}; invoke(t294274, NM(174), SITE(199415), t294275, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 187301
Value w22526(const Call& c) { Globals& G = *now_; (void)c;   const double n3_120336 = num(c.fn->held_()[0]);  Value p2_120337 = c[0]; 
{ double i_120338 = 0.0;
for (; (i_120338 < n3_120336); (i_120338 = (i_120338 + 1.0))) {
{
double e_120339 = ({ double t294541 = ((i_120338 - ((n3_120336 - 1.0) / 2.0)) * ((n3_120336 > 5.0) ? 0.085 : 0.12)); (t294541 + ((num(({ const Value t294540[] = {Value(61.0), Value(i_120338)}; call(G.hash_268, undefined, t294540, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_120340 = ({ Value t294543 = G.BAND3_6515; element(t294543, ({ double t294542 = i_120338; Jmod(t294542, num(lengthOf(G.BAND3_6515, SITE(199556)))); })); }); double l_120341 = (0.088 + (0.014 * num(({ const Value t294544[] = {Value(62.0), Value(i_120338)}; call(G.hash_268, undefined, t294544, uint32_t(2)); }))));
(void)({ const Value t294545 = p2_120337; ({ const Value t294546[] = {Value(0.0), Value(0.0), Value(function(w22527, "", 1, {Value(l_120341), c2_120340}, 2)), Value(e_120339)}; invoke(t294545, NM(664), SITE(199557), t294546, uint32_t(4)); }); });
}
} }
return undefined;
}
// cup3 187443
Value w22547(const Call& c) { (void)c;     Value p_120439 = c[0]; Value a2_120440 = c[1]; Value y_120441 = c[2]; Value c2_120442 = c[3]; 
return ({ const Value t294713 = p_120439; ({ const Value t294714[] = {a2_120440, y_120441, Value(function(w22548, "", 1, {c2_120442}, 2))}; invoke(t294713, NM(664), SITE(199672), t294714, uint32_t(3)); }); });
}
// at19 188690
Value f22746(double sx_121004, Value f3_121005, Value p_120981, double X_120983, double Y_120984) { 
return ({ const Value t296363 = p_120981; ({ const Value t296364[] = {Value(X_120983), Value(Y_120984), f3_121005, Value(0.0), Value(sx_121004), Value(1.0)}; invoke(t296363, NM(664), SITE(200306), t296364, uint32_t(6)); }); });
}
// chainlink 189134
Value w22784(const Call& c) { (void)c;     Value p_121168 = c[0]; Value a2_121169 = c[1]; Value b_121170 = c[2]; Value y_121171 = c[3]; Value t296635 = c[4]; if (t296635.undef()) t296635 = Value(1.7); Value h4_121172 = t296635; 
{ Value x_121173 = a2_121169;
for (; ({ Value t296637 = x_121173; less(t296637, add(b_121170, Value(0.01)), 2); }); (void)(x_121173 = add(x_121173, Value(1.6)))) {
(void)({ const Value t296638 = p_121168; ({ const Value t296639[] = {listed({listed({x_121173, y_121171}), listed({x_121173, add(y_121171, h4_121172)})}), TX(4470), Value(0.05)}; invoke(t296638, NM(570), SITE(200512), t296639, uint32_t(3)); }); });
} }
(void)({ const Value t296640 = p_121168; ({ const Value t296641[] = {a2_121169, y_121171, Value((num(b_121170) - num(a2_121169))), h4_121172, Value(function(w22785, "", 1, {a2_121169, h4_121172, b_121170, y_121171}, 2))}; invoke(t296640, NM(121), SITE(200513), t296641, uint32_t(5)); }); });
(void)({ const Value t296642 = p_121168; ({ const Value t296643[] = {listed({listed({a2_121169, add(y_121171, h4_121172)}), listed({b_121170, add(y_121171, h4_121172)})}), TX(4353), Value(0.035)}; invoke(t296642, NM(570), SITE(200514), t296643, uint32_t(3)); }); });
return undefined;
}
// speck2 190383
Value w22993(const Call& c) { Globals& G = *now_; (void)c;     Value p_121734 = c[0]; Value w_121735 = c[1]; Value h4_121736 = c[2]; Value base11_121737 = c[3]; 
(void)({ const Value t298317 = p_121734; ({ const Value t298318[] = {Value((-0.1)), Value((-0.2)), add(w_121735, Value(0.2)), add(h4_121736, Value(0.4)), base11_121737, Value(0.0)}; invoke(t298317, NM(61), SITE(201279), t298318, uint32_t(6)); }); });
{ double i_121738 = 0.0;
for (; (i_121738 < 420.0); (i_121738 = (i_121738 + 1.0))) {
(void)({ const Value t298320 = p_121734; ({ const Value t298321[] = {Value((num(({ const Value t298322[] = {Value(1.0), Value(i_121738)}; call(G.hash_268, undefined, t298322, uint32_t(2)); })) * num(w_121735))), Value((num(({ const Value t298323[] = {Value(2.0), Value(i_121738)}; call(G.hash_268, undefined, t298323, uint32_t(2)); })) * num(h4_121736))), Value((0.006 * num(w_121735))), Value((0.004 * num(w_121735))), (truthy(Jmod(i_121738, 2.0)) ? TX(18221) : TX(18395)), Value(0.0)}; invoke(t298320, NM(61), SITE(201280), t298321, uint32_t(6)); }); });
} }
return undefined;
}
// function 190408
Value w22997(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121751 = c.fn->held_()[0]; const Value r4_121753 = c.fn->held_()[1]; const Value b_121752 = c.fn->held_()[2];  Value __121755 = c[0]; Value i_121756 = c[1]; 
return listed({add(a2_121751, Value((num(r4_121753) * num(({ const Value t298370[] = {Value(({ double t298371 = ((num(i_121756) * num(G.TAU88_6574)) / 6.0); (t298371 + (num(a2_121751) * 9.0)); }))}; call(G.cos11_6579, undefined, t298370, uint32_t(1)); }))))), add(b_121752, Value((num(r4_121753) * num(({ const Value t298372[] = {Value(({ double t298373 = ((num(i_121756) * num(G.TAU88_6574)) / 6.0); (t298373 + (num(a2_121751) * 9.0)); }))}; call(G.sin12_6578, undefined, t298372, uint32_t(1)); })))))});
}
// who 191716
Value w23264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122552 = c[0]; Value k_122553 = c[1]; 
Value h4_122554 = get(self, NM(140), SITE(202740));
return glue({TX(18693), get(p_122552, NM(495), SITE(202741)), TX(18694), k_122553, TX(18695), ({ const Value t300485[] = {get(get(p_122552, NM(425), SITE(202742)), NM(91), SITE(202743))}; call(h4_122554, undefined, t300485, uint32_t(1)); }), TX(14815), ({ const Value t300486[] = {({ const Value t300487[] = {get(p_122552, NM(495), SITE(202744))}; call(G.carName_5726, undefined, t300487, uint32_t(1)); })}; call(h4_122554, undefined, t300486, uint32_t(1)); }), (truthy(get(p_122552, NM(742), SITE(202748))) ? glue({TX(2834), ({ const Value t300488[] = {({ const Value t300491 = ({ const Value t300489 = get(p_122552, NM(742), SITE(202745)); ({ const Value t300490[] = {TX(18696), TX(2)}; invoke(t300489, NM(1654), SITE(202746), t300490, uint32_t(2)); }); }); ({ const Value t300492[] = {TX(2876), TX(18697)}; invoke(t300491, NM(1654), SITE(202747), t300492, uint32_t(2)); }); })}; call(h4_122554, undefined, t300488, uint32_t(1)); })}) : TX(2)), TX(18698), ({ const Value t300493[] = {get(get(p_122552, NM(425), SITE(202749)), NM(49), SITE(202750))}; call(h4_122554, undefined, t300493, uint32_t(1)); }), TX(18699)});
}
// back 191926
Value w23294(const Call& c) { Globals& G = *now_; (void)c;     Value p_122717 = c[0]; Value w_122718 = c[1]; Value h4_122719 = c[2]; Value o_122720 = c[3]; 
if (equal(get(o_122720, NM(488), SITE(202981)), Value(6.0))) {
{
{ double i_122721 = 0.0;
for (; (i_122721 < 15.0); (i_122721 = (i_122721 + 1.0))) {
{
double a2_122722 = (({ double t300847 = (i_122721 / 15.0); (t300847 * num(add(w_122718, Value(0.6)))); }) - 0.3); double b_122723 = (1.0 + (1.9 * num(({ const Value t300848[] = {Value(51.0), Value(i_122721)}; call(G.hash_268, undefined, t300848, uint32_t(2)); })))); double q2_122724 = (0.5 + (0.3 * num(({ const Value t300849[] = {Value(52.0), Value(i_122721)}; call(G.hash_268, undefined, t300849, uint32_t(2)); }))));
(void)({ const Value t300850 = p_122717; ({ const Value t300851[] = {Value(a2_122722), Value(0.5), Value(q2_122724), Value(b_122723), (truthy(Jmod(i_122721, 2.0)) ? TX(18792) : TX(18793)), Value(0.0)}; invoke(t300850, NM(61), SITE(202982), t300851, uint32_t(6)); }); });
{ double y_122725 = 0.7;
for (; (y_122725 < (b_122723 + 0.35)); (void)(y_122725 = (y_122725 + 0.16))) {
{ double x_122726 = 0.07;
for (; (x_122726 < (q2_122724 - 0.1)); (void)(x_122726 = (x_122726 + 0.13))) {
if (less(({ const Value t300854[] = {Value(i_122721), Value(double(i32((x_122726 * 99.0)) | i32(0.0))), Value(double(i32((y_122725 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t300854, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t300855 = p_122717; ({ const Value t300856[] = {Value((a2_122722 + x_122726)), Value(y_122725), Value(0.07), Value(0.07), (less(({ const Value t300857[] = {Value(i_122721), Value(double(i32((y_122725 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t300857, uint32_t(2)); }), Value(0.3), 1) ? TX(18741) : TX(18794)), Value(0.0)}; invoke(t300855, NM(61), SITE(202983), t300856, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t300858[] = {p_122717, Value((-0.1)), w_122718, Value(0.2)}; call(G.rail3_6670, undefined, t300858, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t300859[] = {p_122717, w_122718, Value(1.0), Value(1.3), TX(18795), Value(53.0), Value(6.0)}; call(G.ridge8_6688, undefined, t300859, uint32_t(7)); });
(void)({ const Value t300860[] = {p_122717, w_122718, Value(0.7), Value(1.1), TX(18796), Value(54.0), Value(7.0)}; call(G.ridge8_6688, undefined, t300860, uint32_t(7)); });
(void)({ const Value t300861[] = {p_122717, w_122718, Value(0.5), Value(0.7), (equal(get(o_122720, NM(1460), SITE(202984)), Value(3.0)) ? TX(18797) : TX(18798)), Value(55.0), Value(9.0)}; call(G.ridge8_6688, undefined, t300861, uint32_t(7)); });
{ double i_122727 = 0.0;
for (; (i_122727 < 8.0); (i_122727 = (i_122727 + 1.0))) {
(void)({ const Value t300863[] = {p_122717, Value(({ double t300864 = (num(w_122718) * 0.5); (t300864 + (i_122727 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t300865[] = {Value(56.0), Value(i_122727)}; call(G.hash_268, undefined, t300865, uint32_t(2)); }))))), TX(18799)}; call(G.spruce_6692, undefined, t300863, uint32_t(5)); });
} }
if (equal(get(o_122720, NM(1460), SITE(202985)), Value(3.0))) {
(void)({ const Value t300866[] = {p_122717, Value((num(w_122718) * 0.46)), w_122718, Value(0.5), listed({TX(4996), TX(18800), TX(16978)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6691, undefined, t300866, uint32_t(8)); });
}
(void)({ const Value t300867 = p_122717; ({ const Value t300868[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4307), TX(18801), Value(0.012)}; invoke(t300867, NM(61), SITE(202986), t300868, uint32_t(7)); }); });
{ double i_122728 = 0.0;
for (; (i_122728 < 6.0); (i_122728 = (i_122728 + 1.0))) {
(void)({ const Value t300870 = p_122717; ({ const Value t300871[] = {Value((0.56 + (i_122728 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18802), TX(18803), Value(0.016)}; invoke(t300870, NM(61), SITE(202987), t300871, uint32_t(7)); }); });
} }
(void)({ const Value t300872 = p_122717; ({ const Value t300873[] = {TX(18804), TX(18805), TX(18806), Value(0.014)}; invoke(t300872, NM(550), SITE(202988), t300873, uint32_t(4)); }); });
(void)({ const Value t300874 = p_122717; ({ const Value t300875[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5932), Value(0.0)}; invoke(t300874, NM(61), SITE(202989), t300875, uint32_t(6)); }); });
return undefined;
}
// host3 192037
Value w23316(const Call& c) { Globals& G = *now_; (void)c;     Value p_122793 = c[0]; Value a2_122794 = c[1]; Value q2_122795 = c[2]; Value o_122796 = c[3]; 
return ({ const Value t301012[] = {p_122793, a2_122794, TX(3636), ({ Obj* t301013 = object(2); copyInto(t301013, ({ const Value t301015 = ({ Value t301014 = G.HOST2_6682; element(t301014, get(q2_122795, NM(104), SITE(203043))); }); truthy(t301015) ? t301015 : get(G.HOST2_6682, NM(799), SITE(203044)); })); copyInto(t301013, o_122796); Value{t301013}; })}; call(G.man2_6530, undefined, t301012, uint32_t(4)); });
}
// function 192424
Value w23393(const Call& c) { (void)c;   const Value E2_122994 = c.fn->held_()[0]; const Value W9_122995 = c.fn->held_()[1]; const double h4_122999 = num(c.fn->held_()[2]);  Value p_123001 = c[0]; 
return ({ const Value t301496 = E2_122994; ({ const Value t301497[] = {p_123001, W9_122995, Value(h4_122999)}; invoke(t301496, NM(158), SITE(203274), t301497, uint32_t(3)); }); });
}
// function 192438
Value w23396(const Call& c) { (void)c;   const Value E2_123008 = c.fn->held_()[0]; const Value t_123010 = c.fn->held_()[1];  Value p2_123014 = c[0]; 
return ({ const Value t301515 = E2_123008; ({ const Value t301516[] = {p2_123014, t_123010}; invoke(t301515, NM(1015), SITE(203293), t301516, uint32_t(2)); }); });
}
// num6 192451
Value w23401(const Call& c) { (void)c;     Value x_123019 = c[0]; 
return Value(num(({ const Value t301525 = x_123019; ({ const Value t301526[] = {regex(TX(1), "g"), TX(2)}; invoke(t301525, NM(1654), SITE(203301), t301526, uint32_t(2)); }); })));
}
// steps_ 192998
Value w23502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123201 = c[0]; 
return glue({TX(18944), ({ const Value t302397[] = {get(g_123201, NM(107), SITE(204273))}; call(G.h3_6722, undefined, t302397, uint32_t(1)); }), TX(18945), ({ const Value t302400 = ({ const Value t302398 = get(g_123201, NM(869), SITE(204274)); ({ const Value t302399[] = {Value(function(w23503, "", 1, {}, 2))}; invoke(t302398, NM(16), SITE(204275), t302399, uint32_t(1)); }); }); ({ const Value t302401[] = {TX(2)}; invoke(t302400, NM(17), SITE(204276), t302401, uint32_t(1)); }); }), TX(18946)});
}
// function 193080
Value w23544(const Call& c) { (void)c;     Value f3_123293 = c[0]; 
return Value(!equal(element(f3_123293, 0.0), TX(3964)));
}
// function 193400
Value w23644(const Call& c) { (void)c;     Value t_123506 = c[0]; 
return ({ Obj* t303396 = object(2); copyInto(t303396, t_123506); t303396->put(NM(425), Value(double(equal(get(t_123506, NM(425), SITE(205242)), Value(1.0))))); Value{t303396}; });
}
// pedals 194139
Value w23702(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6815 = ({ const Value t303861 = global(NM(218), SITE(205691)); invoke(t303861, NM(219), SITE(205692), nullptr, uint32_t(0)); }));
Value G22_123587 = G.onGrid2_6817;
if (truthy(get(G22_123587, NM(1567), SITE(205693)))) {
return ({ const Value t303862 = G.host4_6744; ({ const Value t303863[] = {TX(5053), made(SHAPE(1215), {(truthy(get(G22_123587, NM(735), SITE(205695))) ? get(G.S43_6763, NM(2026), SITE(205694)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t303862, NM(2528), SITE(205696), t303863, uint32_t(2)); }); });
}
(void)({ const Value t303864 = G.host4_6744; ({ const Value t303865[] = {TX(5053), made(SHAPE(1215), {(truthy(G.reined_6816) ? Value(0.0) : (truthy(({ Value t303867; t303867 = ({ const Value t303868 = G.aided_6814; if (t303868.none()) goto L303866; get(t303868, NM(485), SITE(205699)); }); L303866: t303867; })) ? get(G.aided_6814, NM(2026), SITE(205697)) : get(G.S43_6763, NM(2026), SITE(205698)))), Value(({ Value t303873 = get(G.S43_6763, NM(392), SITE(205700)); Value t303874 = ({ const Value t303872 = ({ Value t303870; t303870 = ({ const Value t303871 = G.aided_6814; if (t303871.none()) goto L303869; get(t303871, NM(392), SITE(205701)); }); L303869: t303870; }); truthy(t303872) ? t303872 : Value(0.0); }); Jmax(Jmax(num(t303873), num(t303874)), num(G.reined_6816)); })), Value(({ Value t303879 = get(G.S43_6763, NM(2137), SITE(205702)); Jmax(num(t303879), num(({ const Value t303878 = ({ Value t303876; t303876 = ({ const Value t303877 = G.aided_6814; if (t303877.none()) goto L303875; get(t303877, NM(2137), SITE(205703)); }); L303875: t303876; }); truthy(t303878) ? t303878 : Value(0.0); }))); }))})}; invoke(t303864, NM(2528), SITE(205704), t303865, uint32_t(2)); }); });
return undefined;
}
// function 194184
Value w23709(const Call& c) { (void)c;     Value p_123601 = c[0]; 
return ({ const Value t303969 = p_123601; invoke(t303969, NM(11), SITE(205785), nullptr, uint32_t(0)); });
}
// function 194262
Value w23716(const Call& c) { (void)c;   Box* id_123607 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_123606 = c.fn->held_()[1]; Box* gone2_123609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123608 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_123602 = c.fn->held_()[4]; const Value out10_123605 = c.fn->held_()[5];  Value e_123613 = c[0]; 
if ((({ Value t303992 = get(e_123613, NM(2564), SITE(205806)); !equal(t303992, id_123607->v); }) || !truthy(call(can5_123606, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_123614 = (truthy(gone2_123609->v) ? 4.0 : 18.0); bool off3_123616 = (((({ double t303994 = ({ Value t303993 = get(r4_123608->v, NM(12), SITE(205807)); (num(t303993) - num(get(e_123613, NM(2559), SITE(205808)))); }); f23717(t303994, get(r4_123608->v, NM(12), SITE(205809)), m3_123614); }) || ({ double t303997 = ({ Value t303995 = get(e_123613, NM(2559), SITE(205810)); (num(t303995) - num(get(r4_123608->v, NM(595), SITE(205811)))); }); f23717(t303997, Value(({ Value t303996 = global(NM(9), SITE(205812)); (num(t303996) - num(get(r4_123608->v, NM(595), SITE(205813)))); })), m3_123614); })) || ({ double t303999 = ({ Value t303998 = get(r4_123608->v, NM(13), SITE(205814)); (num(t303998) - num(get(e_123613, NM(2560), SITE(205815)))); }); f23717(t303999, get(r4_123608->v, NM(13), SITE(205816)), m3_123614); })) || ({ double t304002 = ({ Value t304000 = get(e_123613, NM(2560), SITE(205817)); (num(t304000) - num(get(r4_123608->v, NM(2081), SITE(205818)))); }); f23717(t304002, Value(({ Value t304001 = global(NM(10), SITE(205819)); (num(t304001) - num(get(r4_123608->v, NM(2081), SITE(205820)))); })), m3_123614); }));
if (!equal(Value(off3_123616), gone2_123609->v)) {
(void)f23714(off3_123616, gone2_123609, el2_123602, out10_123605);
}
return undefined;
}
// function 194904
Value w23828(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123715 = c.fn->held_()[0];   
return ({ const Value t304571[] = {e_123715}; call(G.atLine_6950, undefined, t304571, uint32_t(1)); });
}
// nextMuch 195023
Value w23835(const Call& c) { Globals& G = *now_; (void)c;      
Value k_123736 = call(G.muchKey_6961, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t304684 = !truthy(k_123736); t304684 ? Value(t304684) : call(G.away2_7077, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t304686 = get(G.S43_6763, NM(233), SITE(206489)); ({ const double t304685 = Jmod(num(add(element(get(G.S43_6763, NM(233), SITE(206488)), k_123736), Value(1.0))), 4.0); put(t304686, k_123736, Value(t304685)); t304685; }); });
(void)({ const Value t304687 = G.store4_5146; ({ const Value t304688[] = {TX(767), get(G.S43_6763, NM(233), SITE(206490))}; invoke(t304687, NM(76), SITE(206491), t304688, uint32_t(2)); }); });
(void)f6852();
(void)({ const Value t304689[] = {({ Value t304690 = G.MUCH_6960; element(t304690, element(get(G.S43_6763, NM(233), SITE(206492)), k_123736)); }), TX(19277)}; call(G.showEar_6951, undefined, t304689, uint32_t(2)); });
if ((equal(G.sheet9_6988, TX(19278)) || equal(G.sheet9_6988, TX(5092)))) {
(void)f6862(G.sheet9_6988, Value(true));
}
return undefined;
}
// afterHeat 196425
Value w24117(const Call& c) { Globals& G = *now_; (void)c;     Value x_124086 = c[0]; 
Value q2_124087 = ({ Value t306196; t306196 = ({ const Value t306197 = get(G.tour_7080, NM(2529), SITE(207803)); if (t306197.none()) goto L306195; get(t306197, NM(2590), SITE(207804)); }); L306195: t306196; });
if (!truthy(q2_124087)) {
return undefined;
}
if (equal(x_124086, TX(19742))) {
return (truthy(({ const Value t306201 = get(G.evening2_6999, NM(760), SITE(207807)); !truthy(t306201) ? t306201 : get(get(G.evening2_6999, NM(695), SITE(207808)), NM(220), SITE(207809)); })) ? ({ const Value t306198 = get(G.evening2_6999, NM(695), SITE(207805)); ({ const Value t306199[] = {Value(true)}; invoke(t306198, NM(2526), SITE(207806), t306199, uint32_t(1)); }); }) : ({ const Value t306200[] = {q2_124087}; call(G.startHeat_8483, undefined, t306200, uint32_t(1)); }));
}
if (equal(x_124086, TX(19743))) {
{
Value c2_124088 = ({ const Value t306202[] = {get(q2_124087, NM(1830), SITE(207810))}; call(G.nextCourse_7111, undefined, t306202, uint32_t(1)); });
(void)({ Value t306206 = G.pick6_7090; ({ const Value t306205 = ({ const Value t306203 = G.LANDS2_4129; ({ const Value t306204[] = {Value(function(w24118, "", 1, {c2_124088}, 2))}; invoke(t306203, NM(711), SITE(207811), t306204, uint32_t(1)); }); }); set(t306206, NM(104), t306205, SITE(207812)); t306205; }); });
(void)({ Value t306208 = get(G.pick6_7090, NM(1830), SITE(207814)); Value t306209 = get(G.pick6_7090, NM(104), SITE(207815)); ({ const Value t306207 = get(c2_124088, NM(80), SITE(207813)); put(t306208, t306209, t306207); t306207; }); });
(void)call(G.keepPick_7091, undefined, nullptr, uint32_t(0));
return ({ const Value t306210[] = {({ Obj* t306211 = object(2); copyInto(t306211, q2_124087); t306211->put(NM(1830), get(c2_124088, NM(80), SITE(207816))); Value{t306211}; })}; call(G.startHeat_8483, undefined, t306210, uint32_t(1)); });
}
}
(void)f6884();
(void)({ const Value t306212 = TX(3355); set(G.pick6_7090, NM(478), t306212, SITE(207817)); t306212; });
(void)f6862(TX(3026), undefined);
return undefined;
}
// toward2 196444
Value w24121(const Call& c) { (void)c;     Value v_124092 = c[0]; 
return (equal(v_124092, TX(3355)) ? f6862(TX(3026), undefined) : f6870(v_124092, undefined));
}
// pedal 196659
Value w24163(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124146 = c[0]; Value v_124147 = c[1]; 
return ({ const Value t306506 = (equal(n3_124146, TX(5115)) ? G.setGas_6831 : (equal(n3_124146, TX(5217)) ? G.setBrake_6832 : (equal(n3_124146, TX(3006)) ? Value(function(w24164, "", 1, {}, 2)) : G.pull_6885))); ({ const Value t306507[] = {v_124147}; call(t306506, undefined, t306507, uint32_t(1)); }); });
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f70, "loads.js:42 t"},
{(const void*)w93, "traffic.js:27 function"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)w498, "germanykit.js:28 truss"},
{(const void*)w641, "germanyland.js:130 function"},
{(const void*)w708, "road.js:143 function"},
{(const void*)w747, "road.js:26 function"},
{(const void*)f767, "road.js:46 joint3"},
{(const void*)w821, "road.js:222 lanesEach"},
{(const void*)f898, "roadsolid.js:26 inside5"},
{(const void*)w926, "townlight.js:27 function"},
{(const void*)w958, "figure.js:175 function"},
{(const void*)w991, "figure.js:209 ext"},
{(const void*)w1057, "figure.js:215 headload"},
{(const void*)w1214, "stationkinds.js:142 function"},
{(const void*)w1393, "stationlocal.js:92 function"},
{(const void*)g1550, "stationwild.js:21 function"}, {(const void*)w1550, "stationwild.js:21 function"},
{(const void*)w1554, "stationwild.js:24 function"},
{(const void*)w1576, "stationwild.js:33 function"},
{(const void*)g1657, "stationwild.js:63 function"}, {(const void*)w1657, "stationwild.js:63 function"},
{(const void*)g1756, "stationmoonrest.js:15 function"}, {(const void*)w1756, "stationmoonrest.js:15 function"},
{(const void*)g1759, "stationmoonrest.js:18 function"}, {(const void*)w1759, "stationmoonrest.js:18 function"},
{(const void*)g1760, "stationmoonrest.js:22 function"}, {(const void*)w1760, "stationmoonrest.js:22 function"},
{(const void*)g1762, "stationmoonrest.js:25 function"}, {(const void*)w1762, "stationmoonrest.js:25 function"},
{(const void*)g1763, "stationmoonrest.js:27 function"}, {(const void*)w1763, "stationmoonrest.js:27 function"},
{(const void*)g1775, "stationmoonrest.js:34 function"}, {(const void*)w1775, "stationmoonrest.js:34 function"},
{(const void*)w1794, "stationmoonrest.js:41 function"},
{(const void*)g1860, "stationmoon.js:30 function"}, {(const void*)w1860, "stationmoon.js:30 function"},
{(const void*)w2068, "roadcut.js:18 function"},
{(const void*)w2184, "roadpaint.js:78 function"},
{(const void*)f2316, "roadview.js:413 drifts"},
{(const void*)f2385, "roadview.js:554 flat12"},
{(const void*)w2406, "roadview.js:571 function"},
{(const void*)f2461, "roadview.js:671 top3"}, {(const void*)w2461, "roadview.js:671 top3"},
{(const void*)f2472, "roadview.js:726 flush2"},
{(const void*)f2481, "roadview.js:739 track3"},
{(const void*)w2674, "roadview.js:721 function"},
{(const void*)w2742, "alpsland.js:76 r"},
{(const void*)f2835, "nevadaland.js:54 mirror6"},
{(const void*)f2871, "nevadaland.js:128 free4"},
{(const void*)w2876, "nevadaland.js:130 function"},
{(const void*)w2897, "nevadaland.js:168 function"},
{(const void*)f2946, "nevadacity.js:153 on14"},
{(const void*)w3161, "asiaplaces.js:49 function"},
{(const void*)w3253, "africaplaces.js:115 function"},
{(const void*)f3266, "floridaview.js:77 r4"},
{(const void*)w3406, "moontown.js:143 function"},
{(const void*)w3408, "moontown.js:143 kiosk"},
{(const void*)f3537, "mooncity.js:177 isles"},
{(const void*)w3609, "moonsky.js:12 after"},
{(const void*)w3823, "japantokyo.js:101 function"},
{(const void*)w3870, "japantokyo.js:175 function"},
{(const void*)w3972, "japansights.js:83 function"},
{(const void*)w3990, "japanplaces.js:11 function"},
{(const void*)w4006, "japanroad.js:34 function"},
{(const void*)f4024, "stamps.js:72 most2"},
{(const void*)w4221, "gorge.js:59 function"},
{(const void*)f4228, "gorge.js:73 r4"},
{(const void*)f4325, "roofs.js:90 face7"},
{(const void*)f4336, "roofs.js:137 outline3"},
{(const void*)f4367, "portal.js:29 mouths"},
{(const void*)w4393, "borewall.js:8 function"},
{(const void*)w4636, "form3.js:153 function"},
{(const void*)f4769, "houses.js:56 U2"},
{(const void*)w4821, "meet.js:10 z"},
{(const void*)f5048, "solid.js:7 sideOf"},
{(const void*)w5122, "solid.js:65 function"},
{(const void*)w5156, "solid.js:80 f3"},
{(const void*)f5242, "solid.js:147 fan2"},
{(const void*)w5289, "moonview.js:28 function"},
{(const void*)f5311, "pools.js:9 put7"},
{(const void*)f5327, "rear.js:53 band7"},
{(const void*)w5374, "crash.js:132 function"},
{(const void*)f5468, "stage.js:18 print"},
{(const void*)f5490, "board.js:67 lines5"}, {(const void*)w5490, "board.js:67 lines5"},
{(const void*)f5491, "board.js:68 W9"},
{(const void*)f5551, "builder.js:30 on14"},
{(const void*)f5652, "builder.js:95 seen4"}, {(const void*)w5652, "builder.js:95 seen4"},
{(const void*)w5869, "career.js:695 function"},
{(const void*)w5937, "career.js:863 function"},
{(const void*)w5975, "career.js:929 function"},
{(const void*)w5979, "career.js:930 function"},
{(const void*)w6020, "shopyard.js:7 function"},
{(const void*)w6057, "shoprudy.js:39 function"},
{(const void*)w6079, "shoprudy.js:50 function"},
{(const void*)f6137, "shopunder.js:46 at19"}, {(const void*)w6137, "shopunder.js:46 at19"},
{(const void*)w6178, "shopollie.js:72 function"},
{(const void*)w6212, "shopollie.js:144 function"},
{(const void*)w6391, "shopshed.js:166 function"},
{(const void*)f6456, "shopshed.js:249 corner4"}, {(const void*)w6456, "shopshed.js:249 corner4"},
{(const void*)w6496, "shopshed.js:280 function"},
{(const void*)f6763, "shopfilm.js:58 keep2"},
{(const void*)w6766, "tin.js:23 go4"},
{(const void*)w6827, "main.js:100 function"},
{(const void*)f6832, "main.js:111 newRun"},
{(const void*)f6838, "main.js:188 slip2"},
{(const void*)w6879, "main.js:562 startHeat"},
{(const void*)w7200, "dials2.js:110 live"},
{(const void*)f7268, "dials2.js:295 tape2"},
{(const void*)w7305, "dials2.js:380 max"},
{(const void*)w7408, "dials.js:124 small"},
{(const void*)w7411, "dials.js:128 function"},
{(const void*)w7458, "dials.js:193 live"},
{(const void*)w7534, "dials.js:381 Y"},
{(const void*)w7630, "dials.js:533 function"},
{(const void*)f7723, "clocks.js:213 half6"},
{(const void*)f7729, "clocks.js:215 of4"},
{(const void*)w7878, "leafwork.js:12 box"},
{(const void*)w8025, "threewheel.js:9 unit"},
{(const void*)w8033, "threewheel.js:21 roof"},
{(const void*)w8146, "traffic.js:174 nose"},
{(const void*)w8214, "traffic.js:289 function"},
{(const void*)w8280, "traffic.js:421 lamps"},
{(const void*)w8301, "traffic.js:465 face"},
{(const void*)w8448, "eight.js:3 memo"},
{(const void*)w8476, "eight.js:201 bonnet"},
{(const void*)w8496, "eight.js:407 front"},
{(const void*)w8545, "bodylight.js:11 blur"},
{(const void*)w8551, "bones.js:5 len"},
{(const void*)w8558, "bones.js:19 st"},
{(const void*)w8583, "bones.js:60 function"},
{(const void*)w8780, "young.js:613 bonnet"},
{(const void*)w8917, "icons.js:5 function"},
{(const void*)w8927, "icons.js:19 glassRound"},
{(const void*)w8942, "icons.js:157 bonnet"},
{(const void*)w8991, "tells.js:5 oil"},
{(const void*)w8997, "tells.js:7 dark"},
{(const void*)w9013, "cars3.js:97 draw"},
{(const void*)w9084, "cars2.js:288 front"},
{(const void*)w9199, "hoods.js:104 draw"},
{(const void*)w9281, "street.js:29 door"},
{(const void*)w9302, "eight.js:75 function"},
{(const void*)w9396, "tunnelwall.js:24 niche"},
{(const void*)w9407, "townfolk.js:14 glowOf2"},
{(const void*)w9449, "townside.js:28 cut3"},
{(const void*)w9457, "townside.js:30 function"},
{(const void*)f9486, "townside.js:68 parts5"},
{(const void*)f9500, "townside.js:87 pt"},
{(const void*)w9583, "germanyview.js:5 sun"},
{(const void*)w9611, "germanyview.js:86 function"},
{(const void*)w9680, "germanydom.js:21 function"},
{(const void*)w9783, "germanystation.js:14 word"},
{(const void*)w9802, "germanystation.js:57 shop"},
{(const void*)w9919, "alpsview.js:142 football"},
{(const void*)w9946, "alpsview.js:168 painter"},
{(const void*)w9961, "germanysights.js:11 afloat"},
{(const void*)w10043, "germanyland.js:6 rhine"},
{(const void*)w10077, "germanyland.js:56 function"},
{(const void*)w10101, "germanyland.js:111 shade3"},
{(const void*)w10126, "germanyregions.js:5 LEAFY"},
{(const void*)w10161, "germanylittles.js:13 heap"},
{(const void*)w10196, "germanylittles.js:85 busker"},
{(const void*)w10272, "meadow.js:26 tinged"},
{(const void*)w10295, "roadfine.js:45 function"},
{(const void*)w10423, "roadfast.js:71 function"},
{(const void*)w10433, "roadfast.js:80 rest"},
{(const void*)w10507, "roadroom.js:21 past"},
{(const void*)w10616, "roadpast.js:13 frame"},
{(const void*)w10635, "roadpast.js:77 gas_"},
{(const void*)w10661, "traffic.js:36 function"},
{(const void*)w10713, "traffic.js:176 tick"},
{(const void*)w10801, "roadage.js:99 function"},
{(const void*)w10919, "figure.js:67 sing"},
{(const void*)w10977, "figure.js:126 gun"},
{(const void*)w10987, "figure.js:136 torque"},
{(const void*)w11006, "fauna.js:111 foot_"},
{(const void*)w11085, "roadside.js:78 leads"},
{(const void*)w11090, "roadside.js:86 spot"},
{(const void*)w11138, "roadyard.js:92 clamp01"},
{(const void*)w11174, "stationroom.js:47 function"},
{(const void*)w11213, "stationkinds.js:110 function"},
{(const void*)w11251, "roadstop.js:121 function"},
{(const void*)w11254, "roadstop.js:125 row"},
{(const void*)g11349, "stationrest.js:30 function"}, {(const void*)w11349, "stationrest.js:30 function"},
{(const void*)w11418, "stationplays.js:107 function"},
{(const void*)g11436, "stationplays.js:115 function"}, {(const void*)w11436, "stationplays.js:115 function"},
{(const void*)g11459, "stationplays.js:131 function"}, {(const void*)w11459, "stationplays.js:131 function"},
{(const void*)w11472, "stationlife.js:25 constructor"},
{(const void*)w11499, "stationlife.js:75 who"},
{(const void*)w11547, "stationlife.js:137 function"},
{(const void*)f11637, "stationlife.js:246 X"}, {(const void*)w11637, "stationlife.js:246 X"},
{(const void*)w11644, "stationlife.js:248 function"},
{(const void*)w11850, "cloudpaint.js:24 function"},
{(const void*)w11860, "cloudpaint.js:99 cas"},
{(const void*)w11928, "clouds.js:133 byHand"},
{(const void*)w11974, "weather.js:97 news"},
{(const void*)w12002, "weather.js:226 dry"},
{(const void*)w12143, "weatherview.js:136 seen"},
{(const void*)f12155, "weatherview.js:180 dot4"},
{(const void*)w12295, "shopwrecks.js:83 plan"},
{(const void*)w12374, "roaddust.js:77 function"},
{(const void*)w12384, "roaddust.js:86 function"},
{(const void*)w12431, "light.js:187 get"},
{(const void*)w12612, "alpsvillage.js:18 y"},
{(const void*)w12616, "alpsvillage.js:26 function"},
{(const void*)w12623, "alpsvillage.js:49 foot3"},
{(const void*)w12725, "alpsregions.js:53 function"},
{(const void*)w12727, "alpslittles.js:4 warm6"},
{(const void*)w12906, "nevadaview.js:235 function"},
{(const void*)w12939, "nevadaview.js:278 function"},
{(const void*)w13012, "nevadaland.js:29 feather"},
{(const void*)w13030, "nevadaland.js:103 rooms"},
{(const void*)w13074, "nevadaregions.js:37 function"},
{(const void*)w13096, "nevadathird.js:4 dry2"},
{(const void*)w13121, "nevadasights.js:17 function"},
{(const void*)w13149, "nevadasights.js:47 function"},
{(const void*)w13200, "nevadasights.js:104 sheepwagon"},
{(const void*)w13243, "nevadasights.js:155 haybarn"},
{(const void*)w13285, "nevadalittles.js:32 sailcart"},
{(const void*)w13368, "nevadalittles.js:138 convoy"},
{(const void*)w13433, "nevadacity.js:51 function"},
{(const void*)w13549, "africaplants.js:35 plantain"},
{(const void*)w13620, "africalittles.js:48 function"},
{(const void*)w13686, "africaview.js:13 flatWater"},
{(const void*)w13735, "africaview.js:58 function"},
{(const void*)w13749, "africaview.js:69 function"},
{(const void*)w13756, "africaview.js:75 airstrip"},
{(const void*)f13794, "stalls.js:22 up6"},
{(const void*)w13799, "stalls.js:22 function"},
{(const void*)w13863, "africamarket.js:47 bikes"},
{(const void*)f14058, "asiaview.js:404 top3"},
{(const void*)w14066, "asiaview.js:450 function"},
{(const void*)w14075, "asiaview.js:463 roof"},
{(const void*)w14084, "asiaplaces.js:15 treefern"},
{(const void*)w14087, "asiaplaces.js:16 oilpalm"},
{(const void*)w14400, "asiabazaar.js:19 function"},
{(const void*)w14406, "asiabazaar.js:23 function"},
{(const void*)w14410, "asiabazaar.js:26 function"},
{(const void*)w14440, "asiabazaar.js:58 function"},
{(const void*)w14493, "asia.js:69 species"},
{(const void*)w14513, "floridaview.js:12 begin"},
{(const void*)w14639, "floridaview.js:241 shower"},
{(const void*)f14702, "floridaview.js:353 mat5"},
{(const void*)w14712, "floridaplaces.js:11 function"},
{(const void*)f14770, "floridaplaces.js:179 r4"},
{(const void*)w14789, "floridaplaces.js:202 glassboats"},
{(const void*)w14850, "floridaplaces.js:254 manatees"},
{(const void*)w14877, "floridaplaces.js:286 mareandfoal"},
{(const void*)w15033, "moonstamp.js:13 ink"},
{(const void*)w15037, "moonstamp.js:17 line"},
{(const void*)w15087, "moontown.js:14 win2"},
{(const void*)w15113, "moontown.js:53 line"},
{(const void*)w15142, "moontown.js:85 swing"},
{(const void*)f15187, "mooncity.js:15 wall6"},
{(const void*)w15292, "moonlockview.js:118 FAKE"},
{(const void*)w15329, "moonsights.js:46 function"},
{(const void*)w15360, "moonstation.js:71 function"},
{(const void*)w15481, "japankit.js:16 bon"},
{(const void*)w15585, "japantokyo.js:153 function"},
{(const void*)w15593, "japantokyo.js:156 function"},
{(const void*)w15598, "japantokyo.js:163 villa"},
{(const void*)w15752, "japanlittles.js:51 vending"},
{(const void*)w15824, "japanlittles.js:120 squiddry"},
{(const void*)w15970, "track.js:73 unbow"},
{(const void*)w16012, "stamps.js:57 function"},
{(const void*)f16094, "roofs.js:23 tone3"},
{(const void*)w16151, "steam.js:4 function"},
{(const void*)w16287, "sites.js:106 horns"},
{(const void*)w16467, "moon.js:19 share7"},
{(const void*)w16510, "moon.js:67 RING"},
{(const void*)w16560, "moon.js:112 function"},
{(const void*)w16659, "moon.js:161 function"},
{(const void*)w16763, "form3.js:95 constructor"},
{(const void*)w16787, "houses.js:8 function"},
{(const void*)f17015, "scene.js:207 key7"},
{(const void*)w17017, "scene.js:207 function"},
{(const void*)f17058, "scene.js:236 open11"},
{(const void*)w17120, "scene.js:296 function"},
{(const void*)w17129, "scene.js:303 P15"},
{(const void*)f17280, "sky.js:74 up6"},
{(const void*)w17313, "pen.js:45 function"},
{(const void*)w17352, "out.js:18 quad"},
{(const void*)w17355, "out.js:20 loft"},
{(const void*)w17415, "maker.js:22 step"},
{(const void*)w17450, "mirror.js:41 done"},
{(const void*)w17515, "moonview.js:56 function"},
{(const void*)w17530, "moonview.js:88 rooms"},
{(const void*)w17565, "sunmap.js:9 look"},
{(const void*)w17607, "others.js:55 r"},
{(const void*)w17783, "cab.js:7 function"},
{(const void*)w17924, "scene.js:144 gap"},
{(const void*)w18073, "crash.js:12 constructor"},
{(const void*)w18086, "crash.js:52 slide"},
{(const void*)w18087, "crash.js:58 ground"},
{(const void*)w18100, "crash.js:95 function"},
{(const void*)w18123, "ride.js:18 lost"},
{(const void*)w18125, "ride.js:20 full"},
{(const void*)w18168, "strip.js:22 ahead"},
{(const void*)w18187, "strip.js:71 floor"},
{(const void*)w18263, "garage.js:33 show4"},
{(const void*)w18273, "garage.js:43 car"},
{(const void*)w18489, "evening.js:85 tick"},
{(const void*)w18652, "surroundlife.js:51 function"},
{(const void*)w18684, "surroundlife.js:85 function"},
{(const void*)w18777, "surroundlife.js:183 function"},
{(const void*)w18834, "surround.js:6 lim4"},
{(const void*)w18851, "surround.js:50 function"},
{(const void*)w18955, "surround.js:160 function"},
{(const void*)w18990, "surround.js:186 near"},
{(const void*)w19087, "station.js:85 any"},
{(const void*)w19201, "announcer.js:24 keep"},
{(const void*)w19292, "announcer.js:111 duo"},
{(const void*)w19387, "venue.js:12 four3"},
{(const void*)w19420, "venue.js:71 slow"},
{(const void*)w19462, "venue.js:127 function"},
{(const void*)w19550, "roaddock.js:13 bayOf"},
{(const void*)w19711, "tour.js:75 rest3"},
{(const void*)w19712, "tour.js:76 load"},
{(const void*)w19728, "tour.js:102 horn"},
{(const void*)w19822, "tour.js:319 function"},
{(const void*)w19880, "hello.js:44 close"},
{(const void*)w20080, "story.js:87 lines"},
{(const void*)w20109, "story.js:136 none"},
{(const void*)w20129, "story.js:178 act"},
{(const void*)w20143, "story.js:210 act"},
{(const void*)w20169, "story.js:252 tease"},
{(const void*)w20176, "story.js:264 only"},
{(const void*)w20270, "story.js:418 tease"},
{(const void*)w20284, "story.js:436 lines"},
{(const void*)w20285, "story.js:437 log"},
{(const void*)w20298, "story.js:474 function"},
{(const void*)w20439, "career.js:256 toRace"},
{(const void*)w20482, "career.js:350 jobsNow"},
{(const void*)w20555, "career.js:496 ok"},
{(const void*)w20740, "career.js:711 lent"},
{(const void*)w20748, "career.js:823 gapText"},
{(const void*)w20796, "career.js:973 function"},
{(const void*)w20851, "career.js:1017 function"},
{(const void*)w20932, "career.js:1073 settle"},
{(const void*)w20987, "careerrun.js:76 function"},
{(const void*)w21023, "shoprudy.js:1 still"},
{(const void*)w21074, "shopmarta.js:1 lifting"},
{(const void*)w21173, "shopollie.js:1 star"},
{(const void*)w21319, "shopollie.js:183 function"},
{(const void*)w21353, "shophome.js:1 LOW"},
{(const void*)w21402, "shopdrive.js:60 function"},
{(const void*)w21443, "shophome.js:27 cold2"},
{(const void*)w21467, "shophome.js:77 function"},
{(const void*)w21490, "shophome.js:94 function"},
{(const void*)w21558, "shophome.js:146 function"},
{(const void*)w21735, "shoplife.js:4 on10"},
{(const void*)w21811, "shoplife.js:38 function"},
{(const void*)w21880, "shopvoice.js:46 function"},
{(const void*)w22046, "shop.js:116 function"},
{(const void*)w22054, "shopview.js:18 sound"},
{(const void*)w22108, "shopdeal.js:42 function"},
{(const void*)w22114, "shopdeal.js:48 function"},
{(const void*)w22183, "shopfilm.js:28 sounds"},
{(const void*)w22216, "firstplaces.js:12 function"},
{(const void*)w22412, "firstevening.js:181 function"},
{(const void*)w22503, "lastweek.js:41 function"},
{(const void*)w22526, "lastweek.js:79 function"},
{(const void*)w22547, "weekcard.js:33 cup3"},
{(const void*)f22746, "weekcard.js:193 at19"},
{(const void*)w22784, "storyart.js:30 chainlink"},
{(const void*)w22993, "storyart.js:163 speck2"},
{(const void*)w22997, "storyart.js:166 function"},
{(const void*)w23264, "roadpages.js:45 who"},
{(const void*)w23294, "roadcards.js:40 back"},
{(const void*)w23316, "roadcards.js:58 host3"},
{(const void*)w23393, "roadcards.js:115 function"},
{(const void*)w23396, "roadcards.js:119 function"},
{(const void*)w23401, "careerview.js:11 num6"},
{(const void*)w23502, "careerview.js:170 steps_"},
{(const void*)w23544, "careerview.js:210 function"},
{(const void*)w23644, "main.js:34 function"},
{(const void*)w23702, "main.js:210 pedals"},
{(const void*)w23709, "main.js:221 function"},
{(const void*)w23716, "main.js:235 function"},
{(const void*)w23828, "main.js:320 function"},
{(const void*)w23835, "main.js:336 nextMuch"},
{(const void*)w24117, "main.js:587 afterHeat"},
{(const void*)w24121, "main.js:589 toward2"},
{(const void*)w24163, "main.js:632 pedal"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
