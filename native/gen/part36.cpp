#include "game.hpp"
// function 581
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6724 = num(c.fn->held_()[0]); const double a2_6723 = num(c.fn->held_()[1]);  Value i_6729 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_55; ({ const Value t98[] = {get(i_6729, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6729, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6729, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6729, NM(0), SITE(57)), Value((b_6724 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6729, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6729, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6723 - 320.0)), 1)); });
}
// fuel 17157
Value w297(const Call& c) { (void)c;   const Value taken_8962 = c.fn->held_()[0]; const Value put6_8964 = c.fn->held_()[1]; const Value r_8921 = c.fn->held_()[2]; const Value c2_8919 = c.fn->held_()[3]; Box* NAMES13_8856 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8961 = c.fn->held_()[5];  Value x2_9122 = c[0]; Value over21_9123 = c[1]; 
(void)({ const Value t4631 = taken_8962; ({ const Value t4632[] = {listed({Value((num(x2_9122) - 1100.0)), add(x2_9122, Value(350.0))})}; invoke(t4631, NM(5), SITE(2905), t4632, uint32_t(1)); }); });
(void)f286(TX(17), x2_9122, made(SHAPE(57), {f330(r_8921, get(c2_8919, NM(68), SITE(2906)), NAMES13_8856), TX(186), over21_9123, Value(std::floor((num(call(r_8921, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t4633 = r_8921; ({ const Value t4634[] = {Value((-0.05)), Value(0.05)}; invoke(t4633, NM(410), SITE(2907), t4634, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8919, items_8961);
return undefined;
}
// sea 16914
Value f343(Value q2_9286, Box* REG_8854) { 
return f325(q2_9286, TX(192), REG_8854);
}
// blind 17397
Value f382(Value s2_9394, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
Value c2_9395 = f368(s2_9394, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double k_9396 = std::floor(((num(s2_9394) - num(get(c2_9395, NM(78), SITE(3207)))) / 20.0)); Value m3_9397 = ({ const Value t4957 = c2_9395; Value t4956 = get(t4957, NM(382), SITE(3208)); if (!truthy(t4956)) { t4956 = construct(global(NM(375), SITE(3210)), nullptr, uint32_t(0)); set(t4957, NM(382), t4956, SITE(3209)); } t4956; });
Value v_9398 = ({ const Value t4958 = m3_9397; ({ const Value t4959[] = {Value(k_9396)}; invoke(t4958, NM(159), SITE(3211), t4959, uint32_t(1)); }); });
if (({ Value t4960 = v_9398; equal(t4960, ({ 0.0; undefined; })); })) {
{
Value x_9399 = ({ const Value t4961[] = {Value(((k_9396 * 20.0) + 10.0)), Value(0.0), get(c2_9395, NM(154), SITE(3212))}; call(G.clamp_25, undefined, t4961, uint32_t(3)); });
(void)({ const Value t4962 = m3_9397; ({ const Value t4963[] = {Value(k_9396), (v_9398 = Value(((std::fabs(num(element(({ const Value t4964 = c2_9395; ({ const Value t4965[] = {x_9399}; invoke(t4964, NM(417), SITE(3213), t4965, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t4966 = c2_9395; ({ const Value t4967[] = {x_9399}; invoke(t4966, NM(407), SITE(3214), t4967, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t4962, NM(162), SITE(3215), t4963, uint32_t(2)); }); });
}
}
return v_9398;
}
Value w382(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f382(c[0], find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// of3 17406
Value f383(Value s2_9400, Value f3_9401, Box* blend3_8895, Box* REG_8854, Box* find2_8891, Box* EDGE6_8894, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
const Value t4968 = listOf(f371(s2_9400, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); Value a2_9402 = element(t4968, 0.0); Value b_9403 = element(t4968, 1.0); Value t_9404 = element(t4968, 2.0);
return (truthy(t_9404) ? ({ const Value t4969[] = {({ const Value t4970[] = {element(REG_8854->v, a2_9402), a2_9402}; call(f3_9401, undefined, t4970, uint32_t(2)); }), ({ const Value t4971[] = {element(REG_8854->v, b_9403), b_9403}; call(f3_9401, undefined, t4971, uint32_t(2)); }), t_9404}; call(G.mix_26, undefined, t4969, uint32_t(3)); }) : ({ const Value t4972[] = {element(REG_8854->v, a2_9402), a2_9402}; call(f3_9401, undefined, t4972, uint32_t(2)); }));
}
Value w383(const Call& c) { (void)c; Box* blend3_8895 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_8894 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f383(c[0], c[1], blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// function 18054
Value w438(const Call& c) { (void)c;   const Value o_9734 = c.fn->held_()[0];  Value e_9736 = c[0]; 
return add(element(e_9736, 0.0), o_9734);
}
// f3 19994
double f469(double s2_10006, Value q2_9999, Value p_9998) { 
return ({ Value t6291 = ({ Value t6288 = get(q2_9999, NM(33), SITE(4256)); add(t6288, Value(({ double t6287 = std::tan(num(get(q2_9999, NM(75), SITE(4257)))); (t6287 * (s2_10006 - num(get(q2_9999, NM(64), SITE(4258))))); }))); }); (num(t6291) - num(({ Value t6290 = get(p_9998, NM(33), SITE(4259)); add(t6290, Value(({ double t6289 = std::tan(num(get(p_9998, NM(75), SITE(4260)))); (t6289 * (s2_10006 - num(get(p_9998, NM(64), SITE(4261))))); }))); }))); });
}
// function 22664
Value w509(const Call& c) { (void)c;   const Value kit5_10273 = c.fn->held_()[0]; const Value o_10243 = c.fn->held_()[1]; const Value R3_10278 = c.fn->held_()[2]; const Value L3_10279 = c.fn->held_()[3];   
return f514(kit5_10273, get(o_10243, NM(10), SITE(4848)), R3_10278, false, L3_10279);
}
// ln 22859
Value f516(Value p_10413, double W8_10414, Value col_10415, Value line8_10393, Value c2_10389, Value w_10390) { Globals& G = *now_; if (missing(col_10415)) col_10415 = line8_10393; 
(void)({ const Value t7324 = col_10415; set(c2_10389, NM(140), t7324, SITE(5012)); t7324; });
(void)({ const Value t7326 = ({ const Value t7325[] = {Value(W8_10414), w_10390}; call(G.max2_712, undefined, t7325, uint32_t(2)); }); set(c2_10389, NM(144), t7326, SITE(5013)); t7326; });
(void)({ const Value t7327 = c2_10389; invoke(t7327, NM(141), SITE(5014), nullptr, uint32_t(0)); });
(void)({ const Value t7328 = p_10413; ({ const Value t7329[] = {Value(function(w517, "", 2, {c2_10389}, 2))}; invoke(t7328, NM(12), SITE(5015), t7329, uint32_t(1)); }); });
(void)({ const Value t7330 = c2_10389; invoke(t7330, NM(145), SITE(5016), nullptr, uint32_t(0)); });
return undefined;
}
// cig 22939
Value w533(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value time_10399 = c.fn->held_()[4]; const Value disc_10396 = c.fn->held_()[5]; const Value line8_10393 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7];   
(void)({ Value t7423 = listed({listed({x_10400, add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.07)), add(y_10401, Value(0.03))})}); f516(t7423, 0.018, ({ const Value t7422[] = {TX(348)}; call(tint4_10392, undefined, t7422, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7424 = c2_10389; invoke(t7424, NM(54), SITE(5045), nullptr, uint32_t(0)); });
{ double i_10426 = 0.0;
for (; (i_10426 < 4.0); (i_10426 = (i_10426 + 1.0))) {
{
Value u_10427 = f47(time_10399, 0.3, i_10426, Value(4.0), undefined);
(void)({ const double t7426 = (0.22 * (1.0 - num(u_10427))); set(c2_10389, NM(163), Value(t7426), SITE(5046)); t7426; });
(void)({ const Value t7427[] = {({ Value t7430 = add(x_10400, Value(0.08)); add(t7430, Value((0.08 * num(({ const Value t7428[] = {Value(({ double t7429 = (num(u_10427) * 5.0); (t7429 + i_10426); }))}; call(G.sin2_709, undefined, t7428, uint32_t(1)); }))))); }), ({ Value t7431 = add(y_10401, Value(0.05)); add(t7431, Value((num(u_10427) * 0.6))); }), Value((0.03 + (0.07 * num(u_10427)))), ({ const Value t7432[] = {TX(349)}; call(tint4_10392, undefined, t7432, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7427, uint32_t(5)); });
}
} }
(void)({ const Value t7433 = c2_10389; invoke(t7433, NM(61), SITE(5047), nullptr, uint32_t(0)); });
return undefined;
}
// neck 23580
Value f614(Value N8_10541, Value W8_10535, Value C5_10536, Value q2_10480, bool young_10485, Value eat_10513, Value R3_10529, Value crest2_10543, Box* c2_10474) { Globals& G = *now_; 
double dx_10602 = ({ Value t8211 = element(N8_10541, 0.0); (num(t8211) - (num(({ Value t8210 = element(W8_10535, 0.0); add(t8210, element(C5_10536, 0.0)); })) / 2.0)); }); double dy_10603 = ({ Value t8213 = element(N8_10541, 1.0); (num(t8213) - (num(({ Value t8212 = element(W8_10535, 1.0); add(t8212, element(C5_10536, 1.0)); })) / 2.0)); }); Value d_10604 = ({ const Value t8215 = ({ const Value t8214[] = {Value(dx_10602), Value(dy_10603)}; call(G.hypot3_736, undefined, t8214, uint32_t(2)); }); truthy(t8215) ? t8215 : Value(1.0); }); double ux_10605 = ((-dy_10603) / num(d_10604)); double uy_10606 = (dx_10602 / num(d_10604)); double w_10607 = (num(get(q2_10480, NM(758), SITE(5326))) * (young_10485 ? 1.05 : 1.0)); Value a2_10608 = listed({add(element(N8_10541, 0.0), Value((ux_10605 * w_10607))), add(element(N8_10541, 1.0), Value((uy_10606 * w_10607)))}); Value b_10609 = listed({Value((num(element(N8_10541, 0.0)) - (ux_10605 * w_10607))), Value((num(element(N8_10541, 1.0)) - (uy_10606 * w_10607)))}); double ar_10610 = (truthy(get(q2_10480, NM(540), SITE(5327))) ? ((-0.5) * (1.0 - num(eat_10513))) : (less(eat_10513, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_10611 = ({ const Value t8216[] = {Value((num(element(get(q2_10480, NM(749), SITE(5328)), 0.0)) - 0.2)), Value((num(element(get(q2_10480, NM(749), SITE(5329)), 1.0)) - 0.075))}; call(R3_10529, undefined, t8216, uint32_t(2)); }); Value I2_10612 = ({ const Value t8217[] = {Value((num(element(get(q2_10480, NM(749), SITE(5330)), 0.0)) - 0.1)), element(get(q2_10480, NM(750), SITE(5331)), 1.0)}; call(R3_10529, undefined, t8217, uint32_t(2)); });
(void)({ const Value t8218 = element(W22_10611, 0.0); put(crest2_10543, Value(0.0), t8218); t8218; });
(void)({ const Value t8219 = element(W22_10611, 1.0); put(crest2_10543, Value(1.0), t8219); t8219; });
(void)({ const Value t8222 = ({ Value t8221 = ({ const Value t8220[] = {element(W8_10535, 0.0), element(a2_10608, 0.0), Value(0.42)}; call(G.mix_26, undefined, t8220, uint32_t(3)); }); add(t8221, Value((((ux_10605 * ar_10610) * num(d_10604)) * 0.5))); }); put(crest2_10543, Value(2.0), t8222); t8222; });
(void)({ const Value t8226 = ({ Value t8225 = ({ Value t8224 = ({ const Value t8223[] = {element(W8_10535, 1.0), element(a2_10608, 1.0), Value(0.42)}; call(G.mix_26, undefined, t8223, uint32_t(3)); }); add(t8224, Value((((uy_10606 * ar_10610) * num(d_10604)) * 0.5))); }); add(t8225, Value((truthy(get(q2_10480, NM(540), SITE(5332))) ? ((-0.28) * (1.0 - num(eat_10513))) : 0.0))); }); put(crest2_10543, Value(3.0), t8226); t8226; });
(void)({ const Value t8227 = element(a2_10608, 0.0); put(crest2_10543, Value(4.0), t8227); t8227; });
(void)({ const Value t8228 = element(a2_10608, 1.0); put(crest2_10543, Value(5.0), t8228); t8228; });
(void)({ const Value t8229 = c2_10474->v; ({ const Value t8230[] = {element(W22_10611, 0.0), element(W22_10611, 1.0)}; invoke(t8229, NM(148), SITE(5333), t8230, uint32_t(2)); }); });
(void)({ const Value t8231 = c2_10474->v; ({ const Value t8232[] = {element(crest2_10543, 2.0), element(crest2_10543, 3.0), element(a2_10608, 0.0), element(a2_10608, 1.0)}; invoke(t8231, NM(329), SITE(5334), t8232, uint32_t(4)); }); });
(void)({ const Value t8233 = c2_10474->v; ({ const Value t8234[] = {element(b_10609, 0.0), element(b_10609, 1.0)}; invoke(t8233, NM(147), SITE(5335), t8234, uint32_t(2)); }); });
(void)({ const Value t8235 = c2_10474->v; ({ const Value t8236[] = {Value((num(({ const Value t8237[] = {element(C5_10536, 0.0), element(b_10609, 0.0), Value(0.45)}; call(G.mix_26, undefined, t8237, uint32_t(3)); })) - (ux_10605 * 0.03))), ({ Value t8239 = ({ const Value t8238[] = {element(C5_10536, 1.0), element(b_10609, 1.0), Value(0.45)}; call(G.mix_26, undefined, t8238, uint32_t(3)); }); add(t8239, Value((truthy(get(q2_10480, NM(540), SITE(5336))) ? ((-0.3) * (1.0 - num(eat_10513))) : 0.03))); }), element(C5_10536, 0.0), element(C5_10536, 1.0)}; invoke(t8235, NM(329), SITE(5337), t8236, uint32_t(4)); }); });
(void)({ const Value t8240 = c2_10474->v; ({ const Value t8241[] = {Value((num(element(C5_10536, 0.0)) - 0.02)), Value((num(element(C5_10536, 1.0)) - 0.12)), Value((num(element(C5_10536, 0.0)) - 0.16)), Value((num(element(C5_10536, 1.0)) - 0.15))}; invoke(t8240, NM(329), SITE(5338), t8241, uint32_t(4)); }); });
(void)({ const Value t8242 = c2_10474->v; ({ const Value t8243[] = {element(I2_10612, 0.0), element(I2_10612, 1.0)}; invoke(t8242, NM(147), SITE(5339), t8243, uint32_t(2)); }); });
(void)({ const Value t8244 = c2_10474->v; invoke(t8244, NM(146), SITE(5340), nullptr, uint32_t(0)); });
return undefined;
}
// r 28187
Value f806(Value n4_12040, Value i_12021) { Globals& G = *now_; 
return ({ const Value t12839[] = {({ const Value t12840 = get(i_12021, NM(86), SITE(8264)); truthy(t12840) ? t12840 : Value(1.0); }), n4_12040}; call(G.hash_29, undefined, t12839, uint32_t(2)); });
}
Value w806(const Call& c) { (void)c; const Value i_12021 = c.fn->held_()[0]; return Value(f806(c[0], i_12021)); }
// function 28901
Value w888(const Call& c) { (void)c;   const Value S37_12319 = c.fn->held_()[0];  Value a2_12326 = c[0]; 
return ({ const Value t13982 = a2_12326; ({ const Value t13983[] = {TX(780), ({ const Value t13984 = S37_12319; ({ const Value t13985[] = {Value(6.0), Value(11.0)}; invoke(t13984, NM(97), SITE(8875), t13985, uint32_t(2)); }); })}; invoke(t13982, NM(904), SITE(8876), t13983, uint32_t(2)); }); });
}
// n 29167
Value w936(const Call& c) { (void)c;     Value S37_12416 = c[0]; 
return ({ const Value t14553 = S37_12416; ({ const Value t14554[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14553, NM(901), SITE(9257), t14554, uint32_t(3)); }); });
}
// function 29685
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12235 = c.fn->held_()[0]; Value S37_12600 = c[0]; 
Value a2_12601 = ({ const Value t15655 = S37_12600; ({ const Value t15656[] = {({ const Value t15657 = S37_12600; ({ const Value t15658[] = {TX(670), ({ Obj* t15659 = object(2); copyInto(t15659, CREW_12235); t15659->put(NM(634), ({ 0.0; undefined; })); Value{t15659}; })}; invoke(t15657, NM(891), SITE(10039), t15658, uint32_t(2)); }); }), TX(678)}; invoke(t15655, NM(902), SITE(10040), t15656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15660 = a2_12601; ({ const Value t15661[] = {get(S37_12600, NM(0), SITE(10041)), get(S37_12600, NM(88), SITE(10042)), made(SHAPE(185), {Value(true)})}; invoke(t15660, NM(900), SITE(10043), t15661, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15662 = a2_12601; ({ const Value t15663[] = {TX(899), Value(1.7)}; invoke(t15662, NM(904), SITE(10044), t15663, uint32_t(2)); }); })});
(void)({ const Value t15664 = S37_12600; ({ const Value t15665[] = {TX(698), Value((-24.0)), a2_12601, Value(0.6)}; invoke(t15664, NM(884), SITE(10045), t15665, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15666 = a2_12601; ({ const Value t15667[] = {TX(683), ({ const Value t15668 = S37_12600; ({ const Value t15669[] = {Value(5.0), Value(8.0)}; invoke(t15668, NM(97), SITE(10046), t15669, uint32_t(2)); }); }), made(SHAPE(98), {TX(772)})}; invoke(t15666, NM(904), SITE(10047), t15667, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15670 = a2_12601; ({ const Value t15671[] = {TX(460), Value(1.6)}; invoke(t15670, NM(904), SITE(10048), t15671, uint32_t(2)); }); })});
if (truthy(({ const Value t15672 = S37_12600; ({ const Value t15673[] = {Value(0.5)}; invoke(t15672, NM(584), SITE(10049), t15673, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15674 = a2_12601; ({ const Value t15675[] = {TX(910), Value(3.0), made(SHAPE(98), {TX(684)})}; invoke(t15674, NM(904), SITE(10050), t15675, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t15676 = a2_12601; ({ const Value t15677[] = {TX(899), Value(1.7)}; invoke(t15676, NM(904), SITE(10051), t15677, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15678 = a2_12601; ({ const Value t15679[] = {TX(899), Value(1.7)}; invoke(t15678, NM(904), SITE(10052), t15679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15680 = a2_12601; ({ const Value t15681[] = {TX(678), made(SHAPE(185), {Value(true)})}; invoke(t15680, NM(906), SITE(10053), t15681, uint32_t(2)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29929
Value w1065(const Call& c) { (void)c;     Value S38_12686 = c[0]; Value i_12687 = c[1]; 
return (truthy(i_12687) ? TX(663) : TX(877));
}
// function 30905
Value w1170(const Call& c) { (void)c;     Value a2_12926 = c[0]; 
return ({ const Value t18370 = a2_12926; ({ const Value t18371[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18370, NM(906), SITE(11891), t18371, uint32_t(2)); }); });
}
// function 31725
Value w1266(const Call& c) { (void)c;     Value a2_13183 = c[0]; 
return ({ const Value t19981 = a2_13183; ({ const Value t19982[] = {TX(899), Value(3.0)}; invoke(t19981, NM(904), SITE(12921), t19982, uint32_t(2)); }); });
}
// function 33718
static Sleeper g1365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13527 = c[0]; 
Value l_13528 = ({ const Value t22058[] = {S37_13527, listed({TX(663), TX(877), TX(670)}), Value(3.0), TX(35), Value(1.2)}; call(G.group4_998, undefined, t22058, uint32_t(5)); });
(void)(co_await Each{({ const Value t22059 = S37_13527; ({ Arr* t22060 = array(1); spread(t22060, ({ const Value t22061 = l_13528; ({ const Value t22062[] = {Value(function(w1366, "", 2, {S37_13527}, 2))}; invoke(t22061, NM(41), SITE(14232), t22062, uint32_t(1)); }); })); const Value t22060r = invoke(t22059, NM(240), SITE(14233), t22060->a, uint32_t(t22060->n)); keep(t22060); t22060r; }); })});
(void)(co_await Each{({ const Value t22063 = element(l_13528, 0.0); ({ const Value t22064[] = {TX(460), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22063, NM(904), SITE(14234), t22064, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22065 = S37_13527; ({ Arr* t22066 = array(1); spread(t22066, ({ const Value t22067 = l_13528; ({ const Value t22068[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t22067, NM(41), SITE(14235), t22068, uint32_t(1)); }); })); const Value t22066r = invoke(t22065, NM(240), SITE(14236), t22066->a, uint32_t(t22066->n)); keep(t22066); t22066r; }); })});
(void)(co_await Each{({ const Value t22069 = S37_13527; ({ const Value t22070[] = {({ const Value t22071 = element(l_13528, 0.0); ({ const Value t22072[] = {TX(460), Value(3.0)}; invoke(t22071, NM(904), SITE(14237), t22072, uint32_t(2)); }); }), ({ const Value t22073 = element(l_13528, 1.0); ({ const Value t22074[] = {TX(611), Value(5.0), made(SHAPE(98), {TX(615)})}; invoke(t22073, NM(904), SITE(14238), t22074, uint32_t(3)); }); }), ({ const Value t22075 = element(l_13528, 2.0); ({ const Value t22076[] = {TX(783), Value(3.0)}; invoke(t22075, NM(904), SITE(14239), t22076, uint32_t(2)); }); })}; invoke(t22069, NM(240), SITE(14240), t22070, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22077 = S37_13527; ({ Arr* t22078 = array(1); spread(t22078, ({ const Value t22079 = l_13528; ({ const Value t22080[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t22079, NM(41), SITE(14241), t22080, uint32_t(1)); }); })); const Value t22078r = invoke(t22077, NM(240), SITE(14242), t22078->a, uint32_t(t22078->n)); keep(t22078); t22078r; }); })});
(void)(co_await Each{({ const Value t22081[] = {S37_13527, element(l_13528, 0.0), element(l_13528, 1.0), Value(9.0)}; call(G.chat_5743, undefined, t22081, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22082 = S37_13527; ({ Arr* t22083 = array(1); spread(t22083, ({ const Value t22084 = l_13528; ({ const Value t22085[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22084, NM(41), SITE(14243), t22085, uint32_t(1)); }); })); const Value t22083r = invoke(t22082, NM(240), SITE(14244), t22083->a, uint32_t(t22083->n)); keep(t22083); t22083r; }); })});
co_return undefined;
}
Value w1365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33782
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13543 = c[0]; 
Value l_13544 = ({ const Value t22212[] = {S37_13543, listed({TX(16), TX(662), TX(877), TX(663)}), Value(4.0)}; call(G.group4_998, undefined, t22212, uint32_t(3)); });
(void)({ const Value t22213 = l_13544; ({ const Value t22214[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t22213, NM(12), SITE(14338), t22214, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22215 = S37_13543; ({ Arr* t22216 = array(1); spread(t22216, ({ const Value t22217 = l_13544; ({ const Value t22218[] = {Value(function(w1376, "", 2, {S37_13543}, 2))}; invoke(t22217, NM(41), SITE(14339), t22218, uint32_t(1)); }); })); const Value t22216r = invoke(t22215, NM(240), SITE(14340), t22216->a, uint32_t(t22216->n)); keep(t22216); t22216r; }); })});
(void)({ const Value t22219 = l_13544; ({ const Value t22220[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t22219, NM(12), SITE(14341), t22220, uint32_t(1)); }); });
for (Walk t22221(listed({TX(250), TX(1026), TX(781), TX(806), TX(721), TX(1026), TX(899)})); t22221.next();) { Value p_13549 = t22221.now();
(void)(co_await Each{({ const Value t22222 = S37_13543; ({ Arr* t22223 = array(1); spread(t22223, ({ const Value t22224 = l_13544; ({ const Value t22225[] = {Value(function(w1378, "", 2, {S37_13543, p_13549}, 2))}; invoke(t22224, NM(41), SITE(14342), t22225, uint32_t(1)); }); })); const Value t22223r = invoke(t22222, NM(240), SITE(14343), t22223->a, uint32_t(t22223->n)); keep(t22223); t22223r; }); })});
}
(void)(co_await Each{({ const Value t22226 = S37_13543; ({ Arr* t22227 = array(1); spread(t22227, ({ const Value t22228 = l_13544; ({ const Value t22229[] = {Value(function(w1380, "", 2, {}, 2))}; invoke(t22228, NM(41), SITE(14344), t22229, uint32_t(1)); }); })); const Value t22227r = invoke(t22226, NM(240), SITE(14345), t22227->a, uint32_t(t22227->n)); keep(t22227); t22227r; }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34206
Value w1435(const Call& c) { (void)c;   const Value last3_13756 = c.fn->held_()[0];  Value q2_13783 = c[0]; 
return Value(((num(q2_13783) * num(last3_13756)) < 0.0));
}
// function 41507
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_14658 = c.fn->held_()[0]; const Value r12_14655 = c.fn->held_()[1]; const Value p_14645 = c.fn->held_()[2]; const Value q2_14646 = c.fn->held_()[3]; const Value r0_14654 = c.fn->held_()[4];  Value A3_14693 = c[0]; Value i_14694 = c[1]; 
Value B12_14695 = element(L3_14658, ({ Value t24951 = add(i_14694, Value(1.0)); Jmod(num(t24951), num(lengthOf(L3_14658, SITE(16383)))); }));
const Value t24952 = listOf(f1539(A3_14693, 1.0, r0_14654, r12_14655)); Value a0_14696 = element(t24952, 0.0); Value a1_14697 = element(t24952, 1.0); const Value t24953 = listOf(f1539(B12_14695, (-1.0), r0_14654, r12_14655)); Value b0_14698 = element(t24953, 0.0); Value b1_14699 = element(t24953, 1.0); Value am_14700 = f1540(A3_14693, 1.0); Value bm_14701 = f1540(B12_14695, (-1.0));
if (truthy(({ const Value t24954 = am_14700; !truthy(t24954) ? t24954 : bm_14701; }))) {
{
double t2_14718 = ({ Value t24955 = am_14700; f1541(t24955, a1_14697, bm_14701, b1_14699); });
if (((t2_14718 > 0.0) && (t2_14718 < 0.95))) {
{
(void)(a0_14696 = am_14700);
(void)(b0_14698 = bm_14701);
(void)(am_14700 = (bm_14701 = null));
}
}
}
}
Value ea_14702 = ({ const Value t24956 = am_14700; truthy(t24956) ? t24956 : a1_14697; }); Value eb_14703 = ({ const Value t24957 = bm_14701; truthy(t24957) ? t24957 : b1_14699; }); double ux_14704 = ({ Value t24958 = element(ea_14702, 0.0); (num(t24958) - num(element(a0_14696, 0.0))); }); double uy_14705 = ({ Value t24959 = element(ea_14702, 1.0); (num(t24959) - num(element(a0_14696, 1.0))); }); double t_14706 = ({ Value t24960 = a0_14696; f1541(t24960, ea_14702, b0_14698, eb_14703); }); bool one8_14707 = ((t_14706 > 0.0) && (t_14706 < 0.95));
if (one8_14707) {
(void)(a0_14696 = (b0_14698 = listed({add(element(a0_14696, 0.0), Value((ux_14704 * t_14706))), add(element(a0_14696, 1.0), Value((uy_14705 * t_14706)))})));
}
double w_14708 = ({ double t24963 = ({ Value t24961 = element(b1_14699, 0.0); (num(t24961) - num(element(a1_14697, 0.0))); }); Jhypot(t24963, ({ Value t24962 = element(b1_14699, 1.0); (num(t24962) - num(element(a1_14697, 1.0))); })); }); double c2_14709 = Jmin(0.09, (w_14708 * 0.22));
Value p0_14711 = ({ Value t24965 = a0_14696; f1543(t24965, ({ const Value t24964 = am_14700; truthy(t24964) ? t24964 : a1_14697; }), c2_14709); }); Value p1_14712 = f1543(a1_14697, ({ const Value t24966 = am_14700; truthy(t24966) ? t24966 : a0_14696; }), c2_14709); Value p2_14713 = f1543(b1_14699, ({ const Value t24967 = bm_14701; truthy(t24967) ? t24967 : b0_14698; }), c2_14709); Value p3_14714 = ({ Value t24969 = b0_14698; f1543(t24969, ({ const Value t24968 = bm_14701; truthy(t24968) ? t24968 : b1_14699; }), c2_14709); }); double g0_14715 = ({ double t24971 = ({ Value t24970 = element(a1_14697, 1.0); std::atan2(num(t24970), num(element(a1_14697, 0.0))); }); (t24971 + (c2_14709 / num(r12_14655))); }); double g1_14716 = ({ double t24973 = ({ Value t24972 = element(b1_14699, 1.0); std::atan2(num(t24972), num(element(b1_14699, 0.0))); }); (t24973 - (c2_14709 / num(r12_14655))); });
(void)({ const Value t24974 = p_14645; ({ Arr* t24975 = array(1); spread(t24975, p0_14711); const Value t24975r = invoke(t24974, NM(148), SITE(16384), t24975->a, uint32_t(t24975->n)); keep(t24975); t24975r; }); });
if (truthy(am_14700)) {
{
(void)({ const Value t24976 = p_14645; ({ Arr* t24977 = array(1); spread(t24977, ({ Value t24978 = am_14700; f1543(t24978, a0_14696, (c2_14709 * 0.5)); })); const Value t24977r = invoke(t24976, NM(147), SITE(16385), t24977->a, uint32_t(t24977->n)); keep(t24977); t24977r; }); });
(void)({ const Value t24979 = p_14645; ({ Arr* t24980 = array(2); spread(t24980, am_14700); spread(t24980, f1543(am_14700, a1_14697, (c2_14709 * 0.5))); const Value t24980r = invoke(t24979, NM(329), SITE(16386), t24980->a, uint32_t(t24980->n)); keep(t24980); t24980r; }); });
}
}
(void)({ const Value t24981 = p_14645; ({ Arr* t24982 = array(1); spread(t24982, p1_14712); const Value t24982r = invoke(t24981, NM(147), SITE(16387), t24982->a, uint32_t(t24982->n)); keep(t24982); t24982r; }); });
(void)({ const Value t24983 = p_14645; ({ Arr* t24984 = array(3); spread(t24984, a1_14697); t24984->push(Value((num(r12_14655) * std::cos(g0_14715)))); t24984->push(Value((num(r12_14655) * std::sin(g0_14715)))); const Value t24984r = invoke(t24983, NM(329), SITE(16388), t24984->a, uint32_t(t24984->n)); keep(t24984); t24984r; }); });
double d_14717 = (g1_14716 - g0_14715);
while ((d_14717 < 0.0)) {
(void)(d_14717 = ({ double t24985 = d_14717; (t24985 + G.TAU21_1140); }));
}
if ((d_14717 < 2.0)) {
(void)({ const Value t24986 = p_14645; ({ const Value t24987[] = {Value(0.0), Value(0.0), r12_14655, Value(g0_14715), Value((g0_14715 + d_14717))}; invoke(t24986, NM(158), SITE(16389), t24987, uint32_t(5)); }); });
}
(void)({ const Value t24988 = p_14645; ({ Arr* t24989 = array(2); spread(t24989, b1_14699); spread(t24989, p2_14713); const Value t24989r = invoke(t24988, NM(329), SITE(16390), t24989->a, uint32_t(t24989->n)); keep(t24989); t24989r; }); });
if (truthy(bm_14701)) {
{
(void)({ const Value t24990 = p_14645; ({ Arr* t24991 = array(1); spread(t24991, f1543(bm_14701, b1_14699, (c2_14709 * 0.5))); const Value t24991r = invoke(t24990, NM(147), SITE(16391), t24991->a, uint32_t(t24991->n)); keep(t24991); t24991r; }); });
(void)({ const Value t24992 = p_14645; ({ Arr* t24993 = array(2); spread(t24993, bm_14701); spread(t24993, ({ Value t24994 = bm_14701; f1543(t24994, b0_14698, (c2_14709 * 0.5)); })); const Value t24993r = invoke(t24992, NM(329), SITE(16392), t24993->a, uint32_t(t24993->n)); keep(t24993); t24993r; }); });
}
}
(void)({ const Value t24995 = p_14645; ({ Arr* t24996 = array(1); spread(t24996, p3_14714); const Value t24996r = invoke(t24995, NM(147), SITE(16393), t24996->a, uint32_t(t24996->n)); keep(t24996); t24996r; }); });
if (one8_14707) {
(void)({ const Value t24997 = p_14645; ({ Arr* t24998 = array(2); spread(t24998, a0_14696); spread(t24998, p0_14711); const Value t24998r = invoke(t24997, NM(329), SITE(16394), t24998->a, uint32_t(t24998->n)); keep(t24998); t24998r; }); });
} else {
{
Value k_14724 = ({ Value t24999 = b0_14698; f1543(t24999, a0_14696, c2_14709); }); Value h4_14725 = ({ Value t25000 = a0_14696; f1543(t25000, b0_14698, c2_14709); });
(void)({ const Value t25001 = p_14645; ({ Arr* t25002 = array(2); spread(t25002, b0_14698); spread(t25002, k_14724); const Value t25002r = invoke(t25001, NM(329), SITE(16395), t25002->a, uint32_t(t25002->n)); keep(t25002); t25002r; }); });
(void)({ const Value t25003 = p_14645; ({ Arr* t25004 = array(1); spread(t25004, h4_14725); const Value t25004r = invoke(t25003, NM(147), SITE(16396), t25004->a, uint32_t(t25004->n)); keep(t25004); t25004r; }); });
(void)({ const Value t25005 = p_14645; ({ Arr* t25006 = array(2); spread(t25006, a0_14696); spread(t25006, p0_14711); const Value t25006r = invoke(t25005, NM(329), SITE(16397), t25006->a, uint32_t(t25006->n)); keep(t25006); t25006r; }); });
}
}
(void)({ const Value t25007 = p_14645; invoke(t25007, NM(146), SITE(16398), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_14658, SITE(16399)), Value(14.0), 2) || (Jmod(num(i_14694), 2.0) == 0.0))) {
{
(void)({ const Value t25008 = q2_14646; ({ Arr* t25009 = array(1); spread(t25009, f1538(A3_14693, Value(0.15), Value(0.0))); const Value t25009r = invoke(t25008, NM(148), SITE(16400), t25009->a, uint32_t(t25009->n)); keep(t25009); t25009r; }); });
(void)({ const Value t25010 = q2_14646; ({ Arr* t25011 = array(1); spread(t25011, f1538(A3_14693, Value(0.95), get(A3_14693, NM(620), SITE(16401)))); const Value t25011r = invoke(t25010, NM(147), SITE(16402), t25011->a, uint32_t(t25011->n)); keep(t25011); t25011r; }); });
}
}
return undefined;
}
// moto 41754
Value f1560(Value st4_14836) { Globals& G = *now_; 
const Value t25213 = listOf(({ const Value t25211 = ({ const Value t25209 = ({ const Value t25207 = st4_14836; ({ const Value t25208[] = {Value(5.0)}; invoke(t25207, NM(197), SITE(16496), t25208, uint32_t(1)); }); }); ({ const Value t25210[] = {TX(1388)}; invoke(t25209, NM(45), SITE(16497), t25210, uint32_t(1)); }); }); ({ const Value t25212[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t25211, NM(41), SITE(16498), t25212, uint32_t(1)); }); })); Value a2_14837 = element(t25213, 0.0); Value rim4_14838 = element(t25213, 1.0); Value disc_14839 = element(t25213, 2.0); Value hub2_14840 = element(t25213, 3.0); Value laced_14841 = ({ const Value t25214 = a2_14837; ({ const Value t25215[] = {TX(1398)}; invoke(t25214, NM(331), SITE(16499), t25215, uint32_t(1)); }); }); double n3_14842 = (truthy(laced_14841) ? num(element(({ const Value t25216 = a2_14837; ({ const Value t25217[] = {TX(190)}; invoke(t25216, NM(45), SITE(16500), t25217, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_14843 = construct(global(NM(348), SITE(16501)), nullptr, uint32_t(0)); Value hole4_14844 = construct(global(NM(348), SITE(16502)), nullptr, uint32_t(0)); const Value t25221 = listOf(({ const Value t25219 = ({ const Value t25218 = hub2_14840; truthy(t25218) ? t25218 : TX(1399); }); ({ const Value t25220[] = {TX(25)}; invoke(t25219, NM(45), SITE(16503), t25220, uint32_t(1)); }); })); Value hr_14845 = element(t25221, 0.0); Value t25222 = element(t25221, 1.0); if (t25222.undef()) t25222 = TX(1400); Value hm_14846 = t25222; Value p_14847 = construct(global(NM(348), SITE(16504)), nullptr, uint32_t(0)); Value q2_14848 = construct(global(NM(348), SITE(16505)), nullptr, uint32_t(0));
if (truthy(laced_14841)) {
{ double i_14850 = 0.0;
for (; (i_14850 < n3_14842); (i_14850 = (i_14850 + 1.0))) {
{
double t_14851 = (({ double t25224 = i_14850; (t25224 * G.TAU21_1140); }) / n3_14842); double g_14852 = ((Jmod(i_14850, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_14853 = 0.2; double b_14854 = (t_14851 + (g_14852 * 0.98));
(void)({ const Value t25225 = p_14847; ({ const Value t25226[] = {Value((h4_14853 * std::cos(b_14854))), Value((h4_14853 * std::sin(b_14854)))}; invoke(t25225, NM(148), SITE(16506), t25226, uint32_t(2)); }); });
(void)({ const Value t25227 = p_14847; ({ const Value t25228[] = {Value((0.95 * std::cos(t_14851))), Value((0.95 * std::sin(t_14851)))}; invoke(t25227, NM(147), SITE(16507), t25228, uint32_t(2)); }); });
if ((Jmod(i_14850, 4.0) == 0.0)) {
{
(void)({ const Value t25229 = q2_14848; ({ const Value t25230[] = {Value((0.1 * std::cos(t_14851))), Value((0.1 * std::sin(t_14851)))}; invoke(t25229, NM(148), SITE(16508), t25230, uint32_t(2)); }); });
(void)({ const Value t25231 = q2_14848; ({ const Value t25232[] = {Value((0.95 * std::cos(t_14851))), Value((0.95 * std::sin(t_14851)))}; invoke(t25231, NM(147), SITE(16509), t25232, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t25233 = plate5_14843; ({ const Value t25234[] = {Value(1.0), Value(0.0)}; invoke(t25233, NM(148), SITE(16510), t25234, uint32_t(2)); }); });
(void)({ const Value t25235 = plate5_14843; ({ const Value t25236[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t25235, NM(158), SITE(16511), t25236, uint32_t(5)); }); });
(void)({ const Value t25237 = plate5_14843; invoke(t25237, NM(146), SITE(16512), nullptr, uint32_t(0)); });
(void)f1535(plate5_14843, hole4_14844, element(({ const Value t25240 = ({ const Value t25238 = a2_14837; ({ const Value t25239[] = {Value(5.0)}; invoke(t25238, NM(197), SITE(16513), t25239, uint32_t(1)); }); }); ({ const Value t25241[] = {TX(478)}; invoke(t25240, NM(45), SITE(16514), t25241, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1535(p_14847, q2_14848, ({ const Value t25242 = a2_14837; ({ const Value t25243[] = {Value(5.0)}; invoke(t25242, NM(197), SITE(16515), t25243, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t25244 = global(NM(2), SITE(16516)); ({ const Value t25245[] = {listed({p_14847, q2_14848, Value(0.0)}), made(SHAPE(298), {made(SHAPE(299), {laced_14841, Value(n3_14842), plate5_14843, ({ const Value t25247 = ({ const Value t25246[] = {rim4_14838}; call(global(NM(1058), SITE(16517)), undefined, t25246, uint32_t(1)); }); truthy(t25247) ? t25247 : Value(1.6); }), element(({ const Value t25249 = ({ const Value t25248 = rim4_14838; truthy(t25248) ? t25248 : TX(26); }); ({ const Value t25250[] = {TX(25)}; invoke(t25249, NM(45), SITE(16518), t25250, uint32_t(1)); }); }), 1.0), (truthy(disc_14839) ? ({ const Value t25253 = ({ const Value t25251 = disc_14839; ({ const Value t25252[] = {TX(25)}; invoke(t25251, NM(45), SITE(16519), t25252, uint32_t(1)); }); }); ({ const Value t25254[] = {global(NM(1025), SITE(16520))}; invoke(t25253, NM(41), SITE(16521), t25254, uint32_t(1)); }); }) : null), Value(num(hr_14845)), hm_14846})})}; invoke(t25244, NM(406), SITE(16522), t25245, uint32_t(2)); }); });
}
// function 41838
Value w1571(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14887 = c.fn->held_()[0];  Value t_14899 = c[0]; 
Value P14_14900 = construct(G.Points_1085, nullptr, uint32_t(0));
(void)f1524(P14_14900, t_14899, ax2_14887, undefined);
Value Y_14901 = ({ const Value t25370 = ({ const Value t25369 = get(P14_14900, NM(240), SITE(16598)); invoke(t25369, NM(618), SITE(16599), nullptr, uint32_t(0)); }); ({ const Value t25371[] = {Value(function(w1572, "", 1, {}, 2))}; invoke(t25370, NM(41), SITE(16600), t25371, uint32_t(1)); }); });
return made(SHAPE(302), {f1568(t_14899, ax2_14887), listed({({ const Value t25372 = global(NM(39), SITE(16601)); ({ Arr* t25373 = array(1); spread(t25373, Y_14901); const Value t25373r = invoke(t25372, NM(259), SITE(16602), t25373->a, uint32_t(t25373->n)); keep(t25373); t25373r; }); }), ({ const Value t25374 = global(NM(39), SITE(16603)); ({ Arr* t25375 = array(1); spread(t25375, Y_14901); const Value t25375r = invoke(t25374, NM(260), SITE(16604), t25375->a, uint32_t(t25375->n)); keep(t25375); t25375r; }); })})});
}
// function 41883
Value w1585(const Call& c) { (void)c;     const Value t25422 = listOf(c[0]); Value n3_14934 = element(t25422, 0.0); Value s2_14935 = element(t25422, 1.0); 
return listed({n3_14934, f1562(s2_14935)});
}
// through 42632
Value f1623(Value sp_15205, double r_15206, Value blur3_15207, double turn5_15208, Value ctx_14944, Value tone3_14962, double u_14970, Value base9_14972, Value lv_14957, double fin2_14959, Value P14_14961) { Globals& G = *now_; 
Value m3_15209 = get(sp_15205, NM(1054), SITE(17550)); Value line8_15213 = TX(1511); bool fine_15214 = ((r_15206 * u_14970) > 9.0);

if (truthy(blur3_15207)) {
{
(void)({ const Value t26513 = ctx_14944; invoke(t26513, NM(141), SITE(17551), nullptr, uint32_t(0)); });
(void)({ const Value t26514 = ctx_14944; ({ const Value t26515[] = {Value(0.0), Value(0.0), Value((r_15206 - num(get(m3_15209, NM(192), SITE(17552))))), Value(0.0), Value(G.TAU21_1140)}; invoke(t26514, NM(158), SITE(17553), t26515, uint32_t(5)); }); });
(void)({ const Value t26517 = ({ const Value t26516[] = {(truthy(get(m3_15209, NM(1055), SITE(17554))) ? TX(1530) : f1635(P14_14961))}; call(tone3_14962, undefined, t26516, uint32_t(1)); }); set(ctx_14944, NM(49), t26517, SITE(17555)); t26517; });
(void)({ const double t26518 = ((num(base9_14972) * (truthy(get(m3_15209, NM(1055), SITE(17556))) ? 0.16 : 0.42)) * num(blur3_15207)); set(ctx_14944, NM(163), Value(t26518), SITE(17557)); t26518; });
(void)({ const Value t26519 = ctx_14944; invoke(t26519, NM(143), SITE(17558), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26520 = get(m3_15209, NM(215), SITE(17559)); !truthy(t26520) ? t26520 : Value(!truthy(element(get(m3_15209, NM(215), SITE(17560)), 2.0))); }))) {
(void)f1628(m3_15209, fine_15214, base9_14972, ctx_14944, line8_15213, lv_14957, tone3_14962, fin2_14959, blur3_15207, turn5_15208, u_14970);
}
if (truthy(get(m3_15209, NM(1055), SITE(17561)))) {
{
(void)({ const Value t26521 = ctx_14944; invoke(t26521, NM(54), SITE(17562), nullptr, uint32_t(0)); });
(void)({ const Value t26522 = ctx_14944; ({ const Value t26523[] = {Value(r_15206), Value(r_15206)}; invoke(t26522, NM(137), SITE(17563), t26523, uint32_t(2)); }); });
(void)({ const Value t26525 = ({ const Value t26524[] = {TX(1531)}; call(tone3_14962, undefined, t26524, uint32_t(1)); }); set(ctx_14944, NM(140), t26525, SITE(17564)); t26525; });
(void)({ const double t26527 = ({ double t26526 = (num(base9_14972) * (fine_15214 ? 0.95 : 0.7)); (t26526 * (1.0 - (num(blur3_15207) * 0.9))); }); set(ctx_14944, NM(163), Value(t26527), SITE(17565)); t26527; });
if (equal(lv_14957, Value(2.0))) {
{
(void)({ const Value t26529 = ({ const Value t26528[] = {TX(1532)}; call(tone3_14962, undefined, t26528, uint32_t(1)); }); set(ctx_14944, NM(140), t26529, SITE(17566)); t26529; });
(void)({ const double t26530 = (Jmax(0.62, (1.1 / u_14970)) / r_15206); set(ctx_14944, NM(144), Value(t26530), SITE(17567)); t26530; });
(void)({ const Value t26531 = ctx_14944; ({ const Value t26532[] = {element(sp_15205, 0.0)}; invoke(t26531, NM(145), SITE(17568), t26532, uint32_t(1)); }); });
(void)({ const Value t26534 = ({ const Value t26533[] = {TX(1531)}; call(tone3_14962, undefined, t26533, uint32_t(1)); }); set(ctx_14944, NM(140), t26534, SITE(17569)); t26534; });
}
}
(void)({ const double t26535 = (Jmax(0.3, (0.55 / u_14970)) / r_15206); set(ctx_14944, NM(144), Value(t26535), SITE(17570)); t26535; });
(void)({ const Value t26536 = ctx_14944; ({ const Value t26537[] = {element(sp_15205, (fine_15214 ? 0.0 : 1.0))}; invoke(t26536, NM(145), SITE(17571), t26537, uint32_t(1)); }); });
(void)({ const Value t26538 = ctx_14944; invoke(t26538, NM(61), SITE(17572), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26539 = ctx_14944; invoke(t26539, NM(54), SITE(17573), nullptr, uint32_t(0)); });
(void)({ const Value t26540 = ctx_14944; ({ const Value t26541[] = {Value(r_15206), Value(r_15206)}; invoke(t26540, NM(137), SITE(17574), t26541, uint32_t(2)); }); });
(void)({ const Value t26544 = f1626(listed({({ const Value t26542[] = {f1635(P14_14961), TX(259), Value(0.3)}; call(G.mix4_1171, undefined, t26542, uint32_t(3)); }), f1635(P14_14961), ({ const Value t26543[] = {f1635(P14_14961), TX(1483), Value(0.35)}; call(G.mix4_1171, undefined, t26543, uint32_t(3)); })}), Value(1.0), ctx_14944, tone3_14962); set(ctx_14944, NM(49), t26544, SITE(17575)); t26544; });
(void)({ const double t26545 = (num(base9_14972) * (1.0 - (num(blur3_15207) * 0.85))); set(ctx_14944, NM(163), Value(t26545), SITE(17576)); t26545; });
(void)({ const Value t26546 = ctx_14944; ({ const Value t26547[] = {get(m3_15209, NM(547), SITE(17577)), TX(201)}; invoke(t26546, NM(143), SITE(17578), t26547, uint32_t(2)); }); });
(void)({ const Value t26550 = (less(({ const Value t26549[] = {f1635(P14_14961)}; call(G.lumOf_1179, undefined, t26549, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26548[] = {TX(1533)}; call(tone3_14962, undefined, t26548, uint32_t(1)); }) : line8_15213); set(ctx_14944, NM(140), t26550, SITE(17579)); t26550; });
(void)({ const double t26551 = ((equal(lv_14957, Value(2.0)) ? 0.8 : 0.6) / (u_14970 * r_15206)); set(ctx_14944, NM(144), Value(t26551), SITE(17580)); t26551; });
(void)({ const double t26553 = ({ double t26552 = (num(base9_14972) * 0.8); (t26552 * (1.0 - num(blur3_15207))); }); set(ctx_14944, NM(163), Value(t26553), SITE(17581)); t26553; });
(void)({ const Value t26554 = ctx_14944; ({ const Value t26555[] = {get(m3_15209, NM(547), SITE(17582))}; invoke(t26554, NM(145), SITE(17583), t26555, uint32_t(1)); }); });
(void)({ const Value t26556 = ctx_14944; invoke(t26556, NM(61), SITE(17584), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26557 = get(m3_15209, NM(215), SITE(17585)); !truthy(t26557) ? t26557 : element(get(m3_15209, NM(215), SITE(17586)), 2.0); }))) {
(void)f1628(m3_15209, fine_15214, base9_14972, ctx_14944, line8_15213, lv_14957, tone3_14962, fin2_14959, blur3_15207, turn5_15208, u_14970);
}
(void)f1624(Value(function(w1630, "", 0, {m3_15209, Value(r_15206), base9_14972, ctx_14944, lv_14957, tone3_14962, line8_15213, Value(fine_15214), P14_14961, Value(u_14970)}, 2)), ctx_14944, turn5_15208);
return undefined;
}
// wheel5 42795
Value f1636(Value w_15254, Value n3_15255, Value o_14949, Value ctx_14944, Value roll4_14971, Value dir_14953, Value p_14952, Value lv_14957, double W8_14969, double u_14970, Value base9_14972, Value P14_14961, Value rubber_14984, Value ink_14963, Value tone3_14962, double fin2_14959, Value a2_14950, bool bare6_14960, bool tiny_14968) { Globals& G = *now_; 
if (truthy(({ const bool t26683 = (less(n3_15255, Value(0.0), 1) && equal(n3_15255, get(o_14949, NM(1104), SITE(17674)))); t26683 ? Value(t26683) : ({ Value t26680; t26680 = ({ const Value t26681 = get(o_14949, NM(835), SITE(17675)); if (t26681.none()) goto L26679; ({ const Value t26682[] = {n3_15255}; invoke(t26681, NM(249), SITE(17676), t26682, uint32_t(1)); }); }); L26679: t26680; }); }))) {
return undefined;
}
bool burst_15256 = equal(n3_15255, get(o_14949, NM(618), SITE(17677))); double low9_15257 = (burst_15256 ? (Jmax(0.0, (({ Value t26684 = get(w_15254, NM(108), SITE(17678)); (num(t26684) - num(get(w_15254, NM(192), SITE(17679)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t26685 = ctx_14944; invoke(t26685, NM(54), SITE(17680), nullptr, uint32_t(0)); });
(void)({ const Value t26686 = ctx_14944; ({ const Value t26687[] = {Value((num(get(w_15254, NM(0), SITE(17681))) * 100.0)), Value(((num(get(w_15254, NM(108), SITE(17682))) * 100.0) - low9_15257))}; invoke(t26686, NM(165), SITE(17683), t26687, uint32_t(2)); }); });
double R3_15258 = (num(get(w_15254, NM(108), SITE(17684))) * 100.0); double r_15259 = (num(get(w_15254, NM(192), SITE(17685))) * 100.0);
(void)({ const Value t26688 = ctx_14944; invoke(t26688, NM(141), SITE(17686), nullptr, uint32_t(0)); });
if (burst_15256) {
{
double N8_15270 = 26.0; double q2_15271 = (num((truthy(n3_15255) ? ({ const Value t26689 = get(o_14949, NM(1105), SITE(17687)); !t26689.none() ? t26689 : roll4_14971; }) : roll4_14971)) * num(dir_14953)); double floor9_15272 = (low9_15257 - R3_15258);
{ double m3_15276 = 0.0;
for (; (m3_15276 < N8_15270); (m3_15276 = (m3_15276 + 1.0))) {
{
double e_15277 = ((-q2_15271) + (({ double t26691 = m3_15276; (t26691 * G.TAU21_1140); }) / N8_15270)); double l2_15278 = (r_15259 + ((R3_15258 - r_15259) * ((Jmod(m3_15276, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1637(m3_15276))))));
(void)({ const Value t26692 = ctx_14944; ({ const Value t26693[] = {Value((std::cos(e_15277) * l2_15278)), Value(Jmax(floor9_15272, (std::sin(e_15277) * l2_15278)))}; invoke(t26692, NM(147), SITE(17688), t26693, uint32_t(2)); }); });
}
} }
(void)({ const Value t26694 = ctx_14944; invoke(t26694, NM(146), SITE(17689), nullptr, uint32_t(0)); });
(void)({ const Value t26695 = ctx_14944; ({ const Value t26696[] = {Value(((-r_15259) * 1.02)), Value(floor9_15272)}; invoke(t26695, NM(148), SITE(17690), t26696, uint32_t(2)); }); });
(void)({ const Value t26697 = ctx_14944; ({ const Value t26698[] = {Value(((-r_15259) * 1.06)), Value((floor9_15272 + 5.5)), Value(((-r_15259) * 0.7)), Value((floor9_15272 + 6.0))}; invoke(t26697, NM(329), SITE(17691), t26698, uint32_t(4)); }); });
(void)({ const Value t26699 = ctx_14944; ({ const Value t26700[] = {Value((r_15259 * 0.7)), Value((floor9_15272 + 6.0))}; invoke(t26699, NM(147), SITE(17692), t26700, uint32_t(2)); }); });
(void)({ const Value t26701 = ctx_14944; ({ const Value t26702[] = {Value((r_15259 * 1.06)), Value((floor9_15272 + 5.5)), Value((r_15259 * 1.02)), Value(floor9_15272)}; invoke(t26701, NM(329), SITE(17693), t26702, uint32_t(4)); }); });
(void)({ const Value t26703 = ctx_14944; invoke(t26703, NM(146), SITE(17694), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26705 = ({ const Value t26704 = get(element(get(p_14952, NM(1068), SITE(17695)), n3_15255), NM(1054), SITE(17696)); !truthy(t26704) ? t26704 : Value(equal(get(w_15254, NM(9), SITE(17697)), TX(1552))); }); !truthy(t26705) ? t26705 : lv_14957; }))) {
{
(void)({ const Value t26706 = ctx_14944; invoke(t26706, NM(54), SITE(17698), nullptr, uint32_t(0)); });
(void)({ const Value t26707 = ctx_14944; ({ const Value t26708[] = {Value(((-num(roll4_14971)) * num(dir_14953)))}; invoke(t26707, NM(531), SITE(17699), t26708, uint32_t(1)); }); });
(void)({ const Value t26709[] = {ctx_14944, Value(R3_15258)}; call(G.knobs_1166, undefined, t26709, uint32_t(2)); });
(void)({ const Value t26710 = ctx_14944; invoke(t26710, NM(61), SITE(17700), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t26711 = ctx_14944; ({ const Value t26712[] = {Value(0.0), Value(0.0), Value(Jmax(r_15259, (R3_15258 - ((W8_14969 / u_14970) / 2.0)))), Value(0.0), Value(G.TAU21_1140)}; invoke(t26711, NM(158), SITE(17701), t26712, uint32_t(5)); }); });
}
}
Value see3_15260 = get(element(get(p_14952, NM(1068), SITE(17702)), n3_15255), NM(1054), SITE(17703));
if (truthy(see3_15260)) {
{
(void)({ const Value t26713 = ctx_14944; ({ const Value t26714[] = {Value((r_15259 - 0.4)), Value(0.0)}; invoke(t26713, NM(148), SITE(17704), t26714, uint32_t(2)); }); });
(void)({ const Value t26715 = ctx_14944; ({ const Value t26716[] = {Value(0.0), Value(0.0), Value((r_15259 - 0.4)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26715, NM(158), SITE(17705), t26716, uint32_t(5)); }); });
}
}
(void)({ const Value t26717 = G.TYRE_1144; set(ctx_14944, NM(49), t26717, SITE(17706)); t26717; });
(void)({ const Value t26718 = base9_14972; set(ctx_14944, NM(163), t26718, SITE(17707)); t26718; });
(void)({ const Value t26719 = ctx_14944; ({ const Value t26720[] = {(truthy(see3_15260) ? TX(201) : TX(1553))}; invoke(t26719, NM(143), SITE(17708), t26720, uint32_t(1)); }); });
(void)({ const Value t26722 = (truthy(P14_14961) ? ({ const Value t26721[] = {Value(R3_15258)}; call(rubber_14984, undefined, t26721, uint32_t(1)); }) : ink_14963); set(ctx_14944, NM(140), t26722, SITE(17709)); t26722; });
(void)f1589(Value((W8_14969 * 0.85)), Value(0.8), u_14970, ctx_14944, base9_14972);
(void)({ const Value t26723 = ctx_14944; invoke(t26723, NM(145), SITE(17710), nullptr, uint32_t(0)); });
(void)({ const Value t26726 = (truthy(P14_14961) ? ({ const Value t26724[] = {({ const Value t26725[] = {get(P14_14961, NM(192), SITE(17711)), TX(1483), Value(0.25)}; call(G.mix4_1171, undefined, t26725, uint32_t(3)); })}; call(tone3_14962, undefined, t26724, uint32_t(1)); }) : ink_14963); set(ctx_14944, NM(140), t26726, SITE(17712)); t26726; });
if (truthy(({ const Value t26729 = ({ const Value t26728 = ({ const Value t26727 = P14_14961; !truthy(t26727) ? t26727 : lv_14957; }); !truthy(t26728) ? t26728 : Value(!burst_15256); }); !truthy(t26729) ? t26729 : Value(((R3_15258 - r_15259) > 2.0)); }))) {
{
Value g_15279 = ({ const Value t26730 = ctx_14944; ({ const Value t26731[] = {Value(0.0), Value(0.0), Value(r_15259), Value(0.0), Value(0.0), Value(R3_15258)}; invoke(t26730, NM(244), SITE(17713), t26731, uint32_t(6)); }); });
for (Walk t26732(listed({listed({Value(0.0), TX(1554)}), listed({Value(0.12), TX(1526)}), listed({Value(0.42), TX(1555)}), listed({Value(0.66), TX(227)}), listed({Value(0.8), TX(237)}), listed({Value(0.9), TX(1556)}), listed({Value(1.0), TX(1517)})})); t26732.next();) { const Value t26733 = listOf(t26732.now()); Value t_15280 = element(t26733, 0.0); Value h4_15281 = element(t26733, 1.0);
(void)({ const Value t26734 = g_15279; ({ const Value t26735[] = {t_15280, ({ const Value t26736[] = {h4_15281}; call(tone3_14962, undefined, t26736, uint32_t(1)); })}; invoke(t26734, NM(234), SITE(17714), t26735, uint32_t(2)); }); });
}
(void)({ const Value t26737 = ctx_14944; invoke(t26737, NM(141), SITE(17715), nullptr, uint32_t(0)); });
(void)({ const Value t26738 = ctx_14944; ({ const Value t26739[] = {Value(0.0), Value(0.0), Value((R3_15258 - 0.4)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26738, NM(158), SITE(17716), t26739, uint32_t(5)); }); });
(void)({ const Value t26740 = ctx_14944; ({ const Value t26741[] = {Value(r_15259), Value(0.0)}; invoke(t26740, NM(148), SITE(17717), t26741, uint32_t(2)); }); });
(void)({ const Value t26742 = ctx_14944; ({ const Value t26743[] = {Value(0.0), Value(0.0), Value(r_15259), Value(0.0), Value(G.TAU21_1140)}; invoke(t26742, NM(158), SITE(17718), t26743, uint32_t(5)); }); });
(void)({ const double t26745 = ({ double t26744 = (num(base9_14972) * (equal(lv_14957, Value(2.0)) ? 1.0 : 0.8)); (t26744 * (truthy(see3_15260) ? 0.8 : 1.0)); }); set(ctx_14944, NM(163), Value(t26745), SITE(17719)); t26745; });
(void)({ const Value t26746 = g_15279; set(ctx_14944, NM(49), t26746, SITE(17720)); t26746; });
(void)({ const Value t26747 = ctx_14944; ({ const Value t26748[] = {TX(201)}; invoke(t26747, NM(143), SITE(17721), t26748, uint32_t(1)); }); });
if (equal(lv_14957, Value(2.0))) {
{
(void)({ const Value t26749 = ctx_14944; invoke(t26749, NM(141), SITE(17722), nullptr, uint32_t(0)); });
(void)({ const Value t26750 = ctx_14944; ({ const Value t26751[] = {Value(0.0), Value(0.0), Value((r_15259 + ((R3_15258 - r_15259) * 0.72))), Value(0.0), Value(G.TAU21_1140)}; invoke(t26750, NM(158), SITE(17723), t26751, uint32_t(5)); }); });
(void)f1589(Value(0.7), Value((0.3 * fin2_14959)), u_14970, ctx_14944, base9_14972);
(void)({ const Value t26753 = ({ const Value t26752[] = {TX(1557)}; call(tone3_14962, undefined, t26752, uint32_t(1)); }); set(ctx_14944, NM(140), t26753, SITE(17724)); t26753; });
(void)({ const Value t26754 = ctx_14944; invoke(t26754, NM(145), SITE(17725), nullptr, uint32_t(0)); });
(void)({ const Value t26757 = ({ const Value t26755[] = {({ const Value t26756[] = {get(P14_14961, NM(192), SITE(17726)), TX(1483), Value(0.25)}; call(G.mix4_1171, undefined, t26756, uint32_t(3)); })}; call(tone3_14962, undefined, t26755, uint32_t(1)); }); set(ctx_14944, NM(140), t26757, SITE(17727)); t26757; });
}
}
}
}
if (truthy(({ const Value t26759 = ({ const bool t26758 = equal(get(w_15254, NM(9), SITE(17728)), TX(1558)); !t26758 ? Value(t26758) : P14_14961; }); !truthy(t26759) ? t26759 : Value(!burst_15256); }))) {
{
(void)({ const Value t26760 = ctx_14944; invoke(t26760, NM(141), SITE(17729), nullptr, uint32_t(0)); });
(void)({ const Value t26761 = ctx_14944; ({ const Value t26762[] = {Value(0.0), Value(0.0), Value((((R3_15258 * 0.86) + r_15259) / 2.0)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26761, NM(158), SITE(17730), t26762, uint32_t(5)); }); });
(void)({ const double t26763 = ((R3_15258 * 0.86) - r_15259); set(ctx_14944, NM(144), Value(t26763), SITE(17731)); t26763; });
(void)({ const Value t26764 = base9_14972; set(ctx_14944, NM(163), t26764, SITE(17732)); t26764; });
(void)({ const Value t26766 = ({ const Value t26765[] = {TX(1559)}; call(tone3_14962, undefined, t26765, uint32_t(1)); }); set(ctx_14944, NM(140), t26766, SITE(17733)); t26766; });
(void)({ const Value t26767 = ctx_14944; invoke(t26767, NM(145), SITE(17734), nullptr, uint32_t(0)); });
(void)({ const Value t26770 = ({ const Value t26768[] = {({ const Value t26769[] = {get(P14_14961, NM(192), SITE(17735)), TX(1483), Value(0.25)}; call(G.mix4_1171, undefined, t26769, uint32_t(3)); })}; call(tone3_14962, undefined, t26768, uint32_t(1)); }); set(ctx_14944, NM(140), t26770, SITE(17736)); t26770; });
}
} else {
if (truthy(({ const Value t26772 = ({ const bool t26771 = equal(get(w_15254, NM(9), SITE(17737)), TX(1558)); !t26771 ? Value(t26771) : lv_14957; }); !truthy(t26772) ? t26772 : Value(!burst_15256); }))) {
{
(void)({ const Value t26773 = ctx_14944; invoke(t26773, NM(141), SITE(17738), nullptr, uint32_t(0)); });
(void)({ const Value t26774 = ctx_14944; ({ const Value t26775[] = {Value(0.0), Value(0.0), Value((((R3_15258 * 0.86) + r_15259) / 2.0)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26774, NM(158), SITE(17739), t26775, uint32_t(5)); }); });
(void)({ const double t26776 = ((R3_15258 * 0.86) - r_15259); set(ctx_14944, NM(144), Value(t26776), SITE(17740)); t26776; });
(void)({ const double t26777 = (num(base9_14972) * 0.2); set(ctx_14944, NM(163), Value(t26777), SITE(17741)); t26777; });
(void)({ const Value t26778 = ctx_14944; invoke(t26778, NM(145), SITE(17742), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t26781 = ({ const Value t26780 = ({ const bool t26779 = equal(get(w_15254, NM(9), SITE(17743)), TX(1552)); !t26779 ? Value(t26779) : lv_14957; }); !truthy(t26780) ? t26780 : Value(!burst_15256); }); !truthy(t26781) ? t26781 : Value(!truthy(see3_15260)); }))) {
{
(void)({ const Value t26782 = ctx_14944; invoke(t26782, NM(54), SITE(17744), nullptr, uint32_t(0)); });
(void)({ const Value t26783 = ctx_14944; ({ const Value t26784[] = {Value(((-num(roll4_14971)) * num(dir_14953)))}; invoke(t26783, NM(531), SITE(17745), t26784, uint32_t(1)); }); });
(void)({ const Value t26785 = ctx_14944; invoke(t26785, NM(141), SITE(17746), nullptr, uint32_t(0)); });
(void)({ const Value t26786 = ctx_14944; ({ const Value t26787[] = {Value(0.0), Value(0.0), Value((R3_15258 - 1.0)), Value(0.0), Value(G.TAU21_1140)}; invoke(t26786, NM(158), SITE(17747), t26787, uint32_t(5)); }); });
(void)({ const Value t26788 = ctx_14944; ({ const Value t26789[] = {listed({Value(2.2), Value(3.4)})}; invoke(t26788, NM(1106), SITE(17748), t26789, uint32_t(1)); }); });
(void)({ const double t26790 = 2.6; set(ctx_14944, NM(144), Value(t26790), SITE(17749)); t26790; });
(void)({ const Value t26791 = TX(657); set(ctx_14944, NM(139), t26791, SITE(17750)); t26791; });
(void)({ const double t26792 = (num(base9_14972) * 0.45); set(ctx_14944, NM(163), Value(t26792), SITE(17751)); t26792; });
(void)({ const Value t26793 = ctx_14944; invoke(t26793, NM(145), SITE(17752), nullptr, uint32_t(0)); });
(void)({ const Value t26794 = ctx_14944; invoke(t26794, NM(61), SITE(17753), nullptr, uint32_t(0)); });
}
}
bool lead_15261 = (less(n3_15255, Value(0.0), 1) && equal(n3_15255, Value((num(lengthOf(get(a2_14950, NM(557), SITE(17754)), SITE(17755))) - 1.0)))); Value angle_15262 = ((lead_15261 && ({ Value t26796 = get(o_14949, NM(1105), SITE(17760)); !equal(t26796, ({ 0.0; undefined; })); })) ? get(o_14949, NM(1105), SITE(17756)) : Value(({ double t26795 = (num(roll4_14971) * num(get(element(get(a2_14950, NM(557), SITE(17757)), 0.0), NM(108), SITE(17758)))); (t26795 / num(get(w_15254, NM(108), SITE(17759)))); })));
(void)({ Value t26798; t26798 = ({ const Value t26799 = G.drawCar_5788; const Value t26800 = get(t26799, NM(1107), SITE(17761)); if (t26800.none()) goto L26797; ({ const Value t26801[] = {n3_15255, angle_15262, (lead_15261 ? ({ const Value t26802 = get(o_14949, NM(1108), SITE(17762)); !t26802.none() ? t26802 : get(o_14949, NM(1109), SITE(17763)); }) : get(o_14949, NM(1109), SITE(17764)))}; call(t26800, t26799, t26801, uint32_t(3)); }); }); L26797: t26798; });
(void)({ const Value t26803 = ctx_14944; ({ const Value t26804[] = {Value(((-num(angle_15262)) * num(dir_14953)))}; invoke(t26803, NM(531), SITE(17765), t26804, uint32_t(1)); }); });
if (truthy(({ const Value t26805 = see3_15260; !truthy(t26805) ? t26805 : P14_14961; }))) {
{
(void)({ Value t26808 = element(get(p_14952, NM(1068), SITE(17766)), n3_15255); Value t26809 = ({ const Value t26807 = (lead_15261 ? ({ const Value t26806 = get(o_14949, NM(1108), SITE(17767)); !t26806.none() ? t26806 : get(o_14949, NM(1109), SITE(17768)); }) : get(o_14949, NM(1109), SITE(17769))); truthy(t26807) ? t26807 : Value(0.0); }); f1623(t26808, r_15259, t26809, (num(angle_15262) * num(dir_14953)), ctx_14944, tone3_14962, u_14970, base9_14972, lv_14957, fin2_14959, P14_14961); });
(void)({ const Value t26810 = ctx_14944; invoke(t26810, NM(61), SITE(17770), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26811 = ctx_14944; ({ const Value t26812[] = {Value(r_15259), Value(r_15259)}; invoke(t26811, NM(137), SITE(17771), t26812, uint32_t(2)); }); });
double l_15263 = (1.0 / (u_14970 * r_15259)); Value metal_15264 = ({ const Value t26813 = P14_14961; !truthy(t26813) ? t26813 : (truthy(get(P14_14961, NM(1023), SITE(17774))) ? get(P14_14961, NM(192), SITE(17772)) : get(P14_14961, NM(192), SITE(17773))); });
if (((r_15259 * u_14970) > 1.6)) {
{
(void)({ const Value t26814 = ctx_14944; invoke(t26814, NM(141), SITE(17775), nullptr, uint32_t(0)); });
(void)({ const Value t26815 = ctx_14944; ({ const Value t26816[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t26815, NM(158), SITE(17776), t26816, uint32_t(5)); }); });
(void)({ const double t26817 = ((equal(lv_14957, Value(2.0)) ? 0.9 : 0.8) * l_15263); set(ctx_14944, NM(144), Value(t26817), SITE(17777)); t26817; });
(void)({ const double t26818 = (num(base9_14972) * 0.7); set(ctx_14944, NM(163), Value(t26818), SITE(17778)); t26818; });
(void)({ const Value t26819 = ctx_14944; invoke(t26819, NM(145), SITE(17779), nullptr, uint32_t(0)); });
}
}
Value sp_15265 = element(get(p_14952, NM(1068), SITE(17780)), n3_15255); bool fine_15266 = (equal(lv_14957, Value(2.0)) || ((r_15259 * u_14970) > 9.0));
if (truthy(({ const Value t26821 = ({ const Value t26820 = P14_14961; !truthy(t26820) ? t26820 : element(sp_15265, 2.0); }); !truthy(t26821) ? t26821 : Value(fine_15266); }))) {
(void)f1619(sp_15265, metal_15264, roll4_14971, dir_14953, base9_14972, ctx_14944, o_14949, tone3_14962, lv_14957, fin2_14959, P14_14961);
} else {
if (truthy(({ const Value t26823 = ({ const Value t26822 = P14_14961; !truthy(t26822) ? t26822 : Value(fine_15266); }); !truthy(t26823) ? t26823 : get(sp_15265, NM(1053), SITE(17781)); }))) {
(void)f1616(sp_15265, metal_15264, l_15263, ({ const Value t26825 = (lead_15261 ? ({ const Value t26824 = get(o_14949, NM(1108), SITE(17782)); !t26824.none() ? t26824 : get(o_14949, NM(1109), SITE(17783)); }) : get(o_14949, NM(1109), SITE(17784))); truthy(t26825) ? t26825 : Value(0.0); }), ctx_14944, tone3_14962, base9_14972, o_14949, roll4_14971, dir_14953);
} else {
if (truthy(({ const Value t26826 = P14_14961; !truthy(t26826) ? t26826 : Value(fine_15266); }))) {
{
(void)({ const Value t26827 = ctx_14944; invoke(t26827, NM(141), SITE(17785), nullptr, uint32_t(0)); });
(void)({ const Value t26828 = ctx_14944; ({ const Value t26829[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t26828, NM(158), SITE(17786), t26829, uint32_t(5)); }); });
(void)({ const Value t26832 = ({ const Value t26830[] = {({ const Value t26831[] = {TX(203), metal_15264, Value(0.16)}; call(G.mix4_1171, undefined, t26831, uint32_t(3)); })}; call(tone3_14962, undefined, t26830, uint32_t(1)); }); set(ctx_14944, NM(49), t26832, SITE(17787)); t26832; });
(void)({ const Value t26833 = base9_14972; set(ctx_14944, NM(163), t26833, SITE(17788)); t26833; });
(void)({ const Value t26834 = ctx_14944; invoke(t26834, NM(143), SITE(17789), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26836 = ({ const Value t26835 = P14_14961; !truthy(t26835) ? t26835 : element(sp_15265, 2.0); }); !truthy(t26836) ? t26836 : Value(fine_15266); }))) {
} else {
if (truthy(({ const Value t26837 = element(sp_15265, 2.0); !truthy(t26837) ? t26837 : Value(fine_15266); }))) {
{
(void)({ const Value t26838 = ctx_14944; invoke(t26838, NM(141), SITE(17790), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_14944; ({ const Value t26840[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t26839, NM(158), SITE(17791), t26840, uint32_t(5)); }); });
(void)({ const Value t26841 = base9_14972; set(ctx_14944, NM(163), t26841, SITE(17792)); t26841; });
(void)({ const Value t26842 = (bare6_14960 ? TX(1434) : G.RIM_1146); set(ctx_14944, NM(49), t26842, SITE(17793)); t26842; });
(void)({ const Value t26843 = ctx_14944; invoke(t26843, NM(143), SITE(17794), nullptr, uint32_t(0)); });
if ((!bare6_14960 && less(element(sp_15265, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t26844 = G.VOID_1145; set(ctx_14944, NM(49), t26844, SITE(17795)); t26844; });
(void)({ const Value t26845 = ctx_14944; ({ const Value t26846[] = {element(sp_15265, 0.0)}; invoke(t26845, NM(143), SITE(17796), t26846, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t26850 = ({ const Value t26848 = ({ const Value t26847 = P14_14961; !truthy(t26847) ? t26847 : element(sp_15265, 2.0); }); !truthy(t26848) ? t26848 : Value(fine_15266); }); !truthy(t26850) ? t26850 : Value(!truthy((lead_15261 ? ({ const Value t26849 = get(o_14949, NM(1108), SITE(17797)); !t26849.none() ? t26849 : get(o_14949, NM(1109), SITE(17798)); }) : get(o_14949, NM(1109), SITE(17799))))); }))) {
(void)({ const Value t26851 = TX(1511); set(ctx_14944, NM(140), t26851, SITE(17800)); t26851; });
}
(void)({ const double t26852 = ((equal(lv_14957, Value(2.0)) ? 0.8 : 0.75) * l_15263); set(ctx_14944, NM(144), Value(t26852), SITE(17801)); t26852; });
double strong_15267 = (num(base9_14972) * (truthy(lv_14957) ? (truthy(element(sp_15265, 2.0)) ? 0.8 : 0.7) : (tiny_14968 ? 0.4 : 0.55))); Value blur3_15268 = ({ const Value t26854 = (lead_15261 ? ({ const Value t26853 = get(o_14949, NM(1108), SITE(17802)); !t26853.none() ? t26853 : get(o_14949, NM(1109), SITE(17803)); }) : get(o_14949, NM(1109), SITE(17804))); truthy(t26854) ? t26854 : Value(0.0); });
double small10_15269 = (truthy(({ const Value t26858 = ({ const Value t26857 = P14_14961; !truthy(t26857) ? t26857 : Value(!fine_15266); }); !truthy(t26858) ? t26858 : Value(((r_15259 * u_14970) > 1.6)); })) ? (truthy(({ const Value t26855 = regex(TX(1561), ""); ({ const Value t26856[] = {get(w_15254, NM(9), SITE(17807))}; invoke(t26855, NM(196), SITE(17808), t26856, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15254, NM(9), SITE(17806)), TX(1560)) ? 2.0 : (truthy(get(sp_15265, NM(1053), SITE(17805))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t26860 = ({ const Value t26859 = P14_14961; !truthy(t26859) ? t26859 : Value(fine_15266); }); !truthy(t26860) ? t26860 : get(sp_15265, NM(1053), SITE(17809)); }))) {
} else {
if (truthy(blur3_15268)) {
{
(void)({ const Value t26861 = ctx_14944; invoke(t26861, NM(141), SITE(17810), nullptr, uint32_t(0)); });
(void)({ const Value t26862 = ctx_14944; ({ const Value t26863[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU21_1140)}; invoke(t26862, NM(158), SITE(17811), t26863, uint32_t(5)); }); });
(void)({ const Value t26864 = ink_14963; set(ctx_14944, NM(49), t26864, SITE(17812)); t26864; });
(void)({ const double t26865 = ((num(base9_14972) * 0.13) * num(blur3_15268)); set(ctx_14944, NM(163), Value(t26865), SITE(17813)); t26865; });
(void)({ const Value t26866 = ctx_14944; invoke(t26866, NM(143), SITE(17814), nullptr, uint32_t(0)); });
(void)({ const Value t26867 = ctx_14944; invoke(t26867, NM(141), SITE(17815), nullptr, uint32_t(0)); });
for (Walk t26868(listed({Value(0.34), Value(0.66)})); t26868.next();) { Value q2_15282 = t26868.now();
{
(void)({ const Value t26869 = ctx_14944; ({ const Value t26870[] = {q2_15282, Value(0.0)}; invoke(t26869, NM(148), SITE(17816), t26870, uint32_t(2)); }); });
(void)({ const Value t26871 = ctx_14944; ({ const Value t26872[] = {Value(0.0), Value(0.0), q2_15282, Value(0.0), Value(G.TAU21_1140)}; invoke(t26871, NM(158), SITE(17817), t26872, uint32_t(5)); }); });
}
}
(void)({ const double t26873 = ((strong_15267 * 0.34) * num(blur3_15268)); set(ctx_14944, NM(163), Value(t26873), SITE(17818)); t26873; });
(void)({ const Value t26874 = ctx_14944; invoke(t26874, NM(145), SITE(17819), nullptr, uint32_t(0)); });
if (less(blur3_15268, Value(0.99), 0)) {
for (Walk t26875(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t26875.next();) { const Value t26876 = listOf(t26875.now()); Value a3_15283 = element(t26876, 0.0); Value q2_15284 = element(t26876, 1.0);
{
(void)({ const Value t26877 = ctx_14944; invoke(t26877, NM(54), SITE(17820), nullptr, uint32_t(0)); });
(void)({ const Value t26878 = ctx_14944; ({ const Value t26879[] = {Value(((num(a3_15283) * num(dir_14953)) * num(blur3_15268)))}; invoke(t26878, NM(531), SITE(17821), t26879, uint32_t(1)); }); });
(void)({ const double t26881 = ({ double t26880 = (strong_15267 * (1.0 - num(blur3_15268))); (t26880 * num((truthy(a3_15283) ? q2_15284 : Value((1.0 - (0.4 * num(blur3_15268))))))); }); set(ctx_14944, NM(163), Value(t26881), SITE(17822)); t26881; });
(void)({ const Value t26882 = ctx_14944; ({ const Value t26883[] = {element(sp_15265, (fine_15266 ? 0.0 : 1.0))}; invoke(t26882, NM(145), SITE(17823), t26883, uint32_t(1)); }); });
(void)({ const Value t26884 = ctx_14944; invoke(t26884, NM(61), SITE(17824), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t26887 = P14_14961; !truthy(t26887) ? t26887 : ({ const Value t26886 = ({ const Value t26885 = element(sp_15265, 4.0); !truthy(t26885) ? t26885 : Value(fine_15266); }); truthy(t26886) ? t26886 : Value(small10_15269); }); }))) {
{
(void)({ const double t26888 = strong_15267; set(ctx_14944, NM(163), Value(t26888), SITE(17825)); t26888; });
(void)({ const Value t26889 = ctx_14944; ({ const Value t26890[] = {element(sp_15265, (fine_15266 ? 0.0 : 1.0))}; invoke(t26889, NM(145), SITE(17826), t26890, uint32_t(1)); }); });
}
}
}
}
if (truthy(small10_15269)) {
{
bool L3_15285 = (small10_15269 == 1.0);
for (Walk t26891((L3_15285 ? listed({listed({Value(0.93), TX(1562)}), listed({Value(0.62), TX(1533)}), listed({Value(0.5), TX(1563)}), listed({Value(0.2), TX(1564)})}) : ((small10_15269 == 3.0) ? listed({listed({Value(0.98), TX(1565)}), listed({Value(0.8), TX(1533)}), listed({Value(0.2), TX(1565)})}) : listed({listed({Value(0.95), TX(211)}), listed({Value(0.6), TX(1562)})})))); t26891.next();) { const Value t26892 = listOf(t26891.now()); Value q2_15286 = element(t26892, 0.0); Value h4_15287 = element(t26892, 1.0);
{
(void)({ const Value t26893 = ctx_14944; invoke(t26893, NM(141), SITE(17827), nullptr, uint32_t(0)); });
(void)({ const Value t26894 = ctx_14944; ({ const Value t26895[] = {Value(0.0), Value(0.0), q2_15286, Value(0.0), Value(G.TAU21_1140)}; invoke(t26894, NM(158), SITE(17828), t26895, uint32_t(5)); }); });
(void)({ const Value t26897 = ({ const Value t26896[] = {h4_15287}; call(tone3_14962, undefined, t26896, uint32_t(1)); }); set(ctx_14944, NM(49), t26897, SITE(17829)); t26897; });
(void)({ const Value t26898 = base9_14972; set(ctx_14944, NM(163), t26898, SITE(17830)); t26898; });
(void)({ const Value t26899 = ctx_14944; invoke(t26899, NM(143), SITE(17831), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26903 = ({ const Value t26902 = ({ const Value t26900 = regex(TX(1561), ""); ({ const Value t26901[] = {get(w_15254, NM(9), SITE(17832))}; invoke(t26900, NM(196), SITE(17833), t26901, uint32_t(1)); }); }); !truthy(t26902) ? t26902 : P14_14961; }); !truthy(t26903) ? t26903 : Value(fine_15266); }))) {
(void)({ bool t26904 = equal(get(w_15254, NM(9), SITE(17834)), TX(1566)); f1631(t26904, l_15263, (num(angle_15262) * num(dir_14953)), blur3_15268, ctx_14944, tone3_14962, base9_14972); });
}
if (truthy(({ const Value t26906 = ({ const bool t26905 = equal(get(w_15254, NM(9), SITE(17835)), TX(1560)); !t26905 ? Value(t26905) : P14_14961; }); !truthy(t26906) ? t26906 : Value(fine_15266); }))) {
{
Value g_15288 = ({ const Value t26907 = ctx_14944; ({ const Value t26908[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t26907, NM(244), SITE(17836), t26908, uint32_t(6)); }); });
(void)({ const Value t26909 = g_15288; ({ const Value t26910[] = {Value(0.0), ({ const Value t26911[] = {TX(1567)}; call(tone3_14962, undefined, t26911, uint32_t(1)); })}; invoke(t26909, NM(234), SITE(17837), t26910, uint32_t(2)); }); });
(void)({ const Value t26912 = g_15288; ({ const Value t26913[] = {Value(0.42), ({ const Value t26914[] = {TX(1568)}; call(tone3_14962, undefined, t26914, uint32_t(1)); })}; invoke(t26912, NM(234), SITE(17838), t26913, uint32_t(2)); }); });
(void)({ const Value t26915 = g_15288; ({ const Value t26916[] = {Value(0.8), ({ const Value t26917[] = {TX(1569)}; call(tone3_14962, undefined, t26917, uint32_t(1)); })}; invoke(t26915, NM(234), SITE(17839), t26916, uint32_t(2)); }); });
(void)({ const Value t26918 = g_15288; ({ const Value t26919[] = {Value(1.0), ({ const Value t26920[] = {TX(1563)}; call(tone3_14962, undefined, t26920, uint32_t(1)); })}; invoke(t26918, NM(234), SITE(17840), t26919, uint32_t(2)); }); });
(void)({ const Value t26921 = base9_14972; set(ctx_14944, NM(163), t26921, SITE(17841)); t26921; });
(void)({ const Value t26922 = g_15288; set(ctx_14944, NM(49), t26922, SITE(17842)); t26922; });
(void)({ const Value t26923 = ctx_14944; invoke(t26923, NM(141), SITE(17843), nullptr, uint32_t(0)); });
(void)({ const Value t26924 = ctx_14944; ({ const Value t26925[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU21_1140)}; invoke(t26924, NM(158), SITE(17844), t26925, uint32_t(5)); }); });
(void)({ const Value t26926 = ctx_14944; invoke(t26926, NM(143), SITE(17845), nullptr, uint32_t(0)); });
(void)({ const Value t26927 = TX(1540); set(ctx_14944, NM(140), t26927, SITE(17846)); t26927; });
(void)({ const double t26928 = (0.8 * l_15263); set(ctx_14944, NM(144), Value(t26928), SITE(17847)); t26928; });
(void)({ const Value t26929 = ctx_14944; invoke(t26929, NM(145), SITE(17848), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26930 = ctx_14944; invoke(t26930, NM(61), SITE(17849), nullptr, uint32_t(0)); });
return undefined;
}
Value w1636(const Call& c) { (void)c; const Value o_14949 = c.fn->held_()[0]; const Value ctx_14944 = c.fn->held_()[1]; const Value roll4_14971 = c.fn->held_()[2]; const Value dir_14953 = c.fn->held_()[3]; const Value p_14952 = c.fn->held_()[4]; const Value lv_14957 = c.fn->held_()[5]; const double W8_14969 = num(c.fn->held_()[6]); const double u_14970 = num(c.fn->held_()[7]); const Value base9_14972 = c.fn->held_()[8]; const Value P14_14961 = c.fn->held_()[9]; const Value rubber_14984 = c.fn->held_()[10]; const Value ink_14963 = c.fn->held_()[11]; const Value tone3_14962 = c.fn->held_()[12]; const double fin2_14959 = num(c.fn->held_()[13]); const Value a2_14950 = c.fn->held_()[14]; const bool bare6_14960 = truthy(c.fn->held_()[15]); const bool tiny_14968 = truthy(c.fn->held_()[16]); return Value(f1636(c[0], c[1], o_14949, ctx_14944, roll4_14971, dir_14953, p_14952, lv_14957, W8_14969, u_14970, base9_14972, P14_14961, rubber_14984, ink_14963, tone3_14962, fin2_14959, a2_14950, bare6_14960, tiny_14968)); }
// level2 45363
double f1677(double q2_16014) { 
return ((q2_16014 < 0.86) ? 0.0 : ((q2_16014 < 1.2) ? 1.2 : ((q2_16014 < 1.7) ? 1.7 : 2.4)));
}
// function 50232
Value w1849(const Call& c) { (void)c;   const Value mid6_17113 = c.fn->held_()[0]; const Value Q_17087 = c.fn->held_()[1]; const Value e_17200 = c.fn->held_()[2];  Value i_17201 = c[0]; 
return Value(({ double t30282 = f1844(element(Q_17087, i_17201)); (t30282 + (num(e_17200) * 0.17)); }));
}
// function 50832
Value w1891(const Call& c) { Globals& G = *now_; (void)c;   const Value co__17462 = c.fn->held_()[0];  Value u_17600 = c[0]; 
return ({ Arr* t31066 = array(1); spread(t31066, f1889((({ double t31069 = Jround(({ Value t31068 = ({ const Value t31067[] = {u_17600}; call(G.clamp_25, undefined, t31067, uint32_t(1)); }); (num(t31068) * (G.TX_1499 - 1.0)); })); (t31069 * num(G.NV_1473)); }) * 3.0), Value(0.8), co__17462)); const Value t31066r = call(G.rgb2_1480, undefined, t31066->a, uint32_t(t31066->n)); keep(t31066); t31066r; });
}
// drifts 52883
Value f1946(double n3_18375, Value z_18376, Box* f3_17932, Box* dz_17924, Box* s2_17934, Box* carX_17942, Value box10_17912, Box* right_17946, Box* c2_17911, Value world_17913, Box* PY_17948, Box* land_17929, Box* PX_17947, Box* L3_17968, Box* white2_17962, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double m3_18377 = (num(f3_17932->v) / num(add(z_18376, dz_17924->v))); Value z2_18378 = element(G.Z3_1538, (n3_18375 + 1.0)); double G15_18379 = 34.0; double a2_18380 = (std::floor(((num(s2_17934->v) - ((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(21556)))) / m3_18377)) / G15_18379)) - 1.0); double b_18381 = (std::ceil((num(add(s2_17934->v, Value(((num(right_17946->v) - num(carX_17942->v)) / m3_18377)))) / G15_18379)) + 1.0);
(void)({ const Value t33329 = c2_17911->v; invoke(t33329, NM(141), SITE(21557), nullptr, uint32_t(0)); });
{ double i_18382 = a2_18380;
for (; (i_18382 <= b_18381); (i_18382 = (i_18382 + 1.0))) {
{
if (less(({ const Value t33331[] = {get(world_17913, NM(86), SITE(21558)), Value((840.0 + n3_18375)), Value(i_18382)}; call(G.hash_29, undefined, t33331, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18383 = (num(({ double t33333 = i_18382; add(Value(t33333), ({ const Value t33332[] = {get(world_17913, NM(86), SITE(21559)), Value((841.0 + n3_18375)), Value(i_18382)}; call(G.hash_29, undefined, t33332, uint32_t(3)); })); })) * G15_18379); double u_18384 = (0.15 + (0.7 * num(({ const Value t33334[] = {get(world_17913, NM(86), SITE(21560)), Value((842.0 + n3_18375)), Value(i_18382)}; call(G.hash_29, undefined, t33334, uint32_t(3)); })))); double w2_18385 = (7.0 + (20.0 * num(({ const Value t33335[] = {get(world_17913, NM(86), SITE(21561)), Value((843.0 + n3_18375)), Value(i_18382)}; call(G.hash_29, undefined, t33335, uint32_t(3)); })))); Value x_18387 = f2154(Value(X_18383), ({ const Value t33336[] = {z_18376, z2_18378, Value(u_18384)}; call(G.mix_26, undefined, t33336, uint32_t(3)); }), carX_17942, s2_17934, f3_17932, dz_17924); Value y_18388 = f1947(X_18383, PY_17948, land_17929, z_18376, z2_18378, u_18384, yh_17944, H0_17941, f3_17932, dz_17924); Value y12_18389 = f1947((X_18383 + w2_18385), PY_17948, land_17929, z_18376, z2_18378, u_18384, yh_17944, H0_17941, f3_17932, dz_17924); double mm_18390 = (num(f3_17932->v) / num(add(({ const Value t33337[] = {z_18376, z2_18378, Value(u_18384)}; call(G.mix_26, undefined, t33337, uint32_t(3)); }), dz_17924->v)));
if ((less(y12_18389, Value((num(y_18388) - 30.0)), 0) || less(y12_18389, add(y_18388, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33338 = c2_17911->v; ({ const Value t33339[] = {x_18387, y_18388}; invoke(t33338, NM(148), SITE(21562), t33339, uint32_t(2)); }); });
(void)({ const Value t33340 = c2_17911->v; ({ const Value t33341[] = {add(x_18387, Value(((w2_18385 * 0.4) * mm_18390))), Value(((num(add(y_18388, y12_18389)) / 2.0) - (0.5 * mm_18390))), add(x_18387, Value((w2_18385 * mm_18390))), y12_18389}; invoke(t33340, NM(329), SITE(21563), t33341, uint32_t(4)); }); });
(void)({ const Value t33342 = c2_17911->v; ({ const Value t33343[] = {add(x_18387, Value(((w2_18385 * 0.5) * mm_18390))), Value(((num(add(y_18388, y12_18389)) / 2.0) + (0.45 * mm_18390))), x_18387, y_18388}; invoke(t33342, NM(329), SITE(21564), t33343, uint32_t(4)); }); });
}
} }
(void)({ Value t33347 = c2_17911->v; ({ const Value t33346 = ({ const Value t33344[] = {({ const Value t33345[] = {get(L3_17968->v, NM(63), SITE(21565)), get(L3_17968->v, NM(38), SITE(21566)), Value(0.5)}; call(G.mixc_1469, undefined, t33345, uint32_t(3)); }), Value(((0.15 * num(get(L3_17968->v, NM(231), SITE(21567)))) * num(white2_17962->v)))}; call(G.css_1468, undefined, t33344, uint32_t(2)); }); set(t33347, NM(49), t33346, SITE(21568)); t33346; }); });
(void)({ const Value t33348 = c2_17911->v; invoke(t33348, NM(143), SITE(21569), nullptr, uint32_t(0)); });
(void)({ const Value t33349 = c2_17911->v; invoke(t33349, NM(141), SITE(21570), nullptr, uint32_t(0)); });
{ double i_18392 = double(i32(a2_18380) >> (u32(2.0) & 31));
for (; (i_18392 <= double(i32(b_18381) >> (u32(2.0) & 31))); (i_18392 = (i_18392 + 1.0))) {
if (less(({ const Value t33351[] = {get(world_17913, NM(86), SITE(21571)), Value((845.0 + n3_18375)), Value(i_18392)}; call(G.hash_29, undefined, t33351, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_18393 = ((i_18392 * G15_18379) * 4.0); double up6_18394 = ((1.5 * num(({ const Value t33352[] = {get(world_17913, NM(86), SITE(21572)), Value((846.0 + n3_18375)), Value(i_18392)}; call(G.hash_29, undefined, t33352, uint32_t(3)); }))) - 0.75);
{ double q2_18395 = 0.0;
for (; (q2_18395 < 22.0); (q2_18395 = (q2_18395 + 1.0))) {
{
double X13_18396 = (X_18393 + (q2_18395 * 1.5)); Value k2_18397 = ({ const Value t33354[] = {Value(({ double t33355 = (0.5 + (up6_18394 * ((q2_18395 / 22.0) - 0.5))); (t33355 + (0.06 * std::sin((q2_18395 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp_25, undefined, t33354, uint32_t(3)); }); Value x_18398 = f2154(Value(X13_18396), ({ const Value t33356[] = {z_18376, z2_18378, k2_18397}; call(G.mix_26, undefined, t33356, uint32_t(3)); }), carX_17942, s2_17934, f3_17932, dz_17924);
if ((less(x_18398, get(box10_17912, NM(0), SITE(21573)), 0) || less(x_18398, right_17946->v, 1))) {
continue;
}
Value y_18399 = ({ const Value t33357[] = {Value(f2155(({ const Value t33358 = land_17929->v; ({ const Value t33359[] = {Value(X13_18396), z_18376}; invoke(t33358, NM(6), SITE(21574), t33359, uint32_t(2)); }); }), z_18376, yh_17944, H0_17941, f3_17932, dz_17924)), Value(f2155(({ const Value t33360 = land_17929->v; ({ const Value t33361[] = {Value(X13_18396), z2_18378}; invoke(t33360, NM(6), SITE(21575), t33361, uint32_t(2)); }); }), z2_18378, yh_17944, H0_17941, f3_17932, dz_17924)), k2_18397}; call(G.mix_26, undefined, t33357, uint32_t(3)); });
(void)({ const Value t33362 = c2_17911->v; ({ const Value t33363[] = {x_18398, add(y_18399, Value(double(i32(q2_18395) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33362, NM(235), SITE(21576), t33363, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33367 = c2_17911->v; ({ const Value t33366 = ({ const Value t33364[] = {({ const Value t33365[] = {get(L3_17968->v, NM(63), SITE(21577)), get(L3_17968->v, NM(38), SITE(21578)), Value(0.4)}; call(G.mixc_1469, undefined, t33365, uint32_t(3)); }), Value(((0.35 * num(get(L3_17968->v, NM(231), SITE(21579)))) * num(white2_17962->v)))}; call(G.css_1468, undefined, t33364, uint32_t(2)); }); set(t33367, NM(49), t33366, SITE(21580)); t33366; }); });
(void)({ const Value t33368 = c2_17911->v; invoke(t33368, NM(143), SITE(21581), nullptr, uint32_t(0)); });
return undefined;
}
// guards 54782
Value f2071(Value world_17913, Box* land_17929, Box* X02_18043, Box* X12_18044, Value rail3_18134, Box* f3_17932, Box* dz_17924, Box* smear_18009, Box* PX_17947, Box* PY_17948, Box* c2_17911, Box* along3_18118, Box* L3_17968, Box* pale2_18003, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { 
Value zf_19347 = Value(function(w2072, "zf", 1, {world_17913}, 2));
for (Walk t36123(({ const Value t36124 = get(land_17929->v, NM(91), SITE(23144)); ({ const Value t36125[] = {Value((num(X02_18043->v) - 20.0)), add(X12_18044->v, Value(20.0)), Value((-1.0))}; invoke(t36124, NM(1433), SITE(23145), t36125, uint32_t(3)); }); })); t36123.next();) { Value g_19350 = t36123.now();
if (truthy(get(g_19350, NM(9), SITE(23146)))) { (void)f2073(g_19350, zf_19347, X02_18043, X12_18044, f3_17932, dz_17924, smear_18009, PX_17947, PY_17948, world_17913, c2_17911, along3_18118, L3_17968, carX_17942, s2_17934, yh_17944, H0_17941);
 } else { (void)({ Value t36126 = get(g_19350, NM(75), SITE(23147)); Value t36127 = get(g_19350, NM(76), SITE(23148)); f2085(t36126, t36127, zf_19347, Value(0.75), Value(1.0), get(g_19350, NM(616), SITE(23149)), X02_18043, X12_18044, f3_17932, dz_17924, c2_17911, along3_18118, PX_17947, PY_17948, world_17913, L3_17968, pale2_18003, smear_18009, carX_17942, s2_17934, yh_17944, H0_17941); });
 }
}
return undefined;
}
// laneTxt 55116
Value f2106(Value t_19551, Value x_19552, Value y_19553, Value col_19554, Value size2_19555, Value w2_19556, Box* c2_17911) { Globals& G = *now_; 
(void)({ Value t36678 = c2_17911->v; ({ const Value t36677 = ({ const Value t36676[] = {size2_19555, w2_19556}; call(G.F_115, undefined, t36676, uint32_t(2)); }); set(t36678, NM(48), t36677, SITE(23424)); t36677; }); });
(void)({ const Value t36679 = TX(34); set(c2_17911->v, NM(52), t36679, SITE(23425)); t36679; });
(void)({ const Value t36680 = col_19554; set(c2_17911->v, NM(49), t36680, SITE(23426)); t36680; });
(void)({ const Value t36681 = c2_17911->v; ({ const Value t36682[] = {t_19551, x_19552, y_19553}; invoke(t36681, NM(53), SITE(23427), t36682, uint32_t(3)); }); });
(void)({ const Value t36683 = TX(35); set(c2_17911->v, NM(52), t36683, SITE(23428)); t36683; });
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c2_17911)); }
// function 60412
Value w2369(const Call& c) { (void)c;   const Value l_21069 = c.fn->held_()[0]; Box* i_21072 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21075 = c[0]; 
return Value((((!equal(q2_21075, element(l_21069, (num(i_21072->v) - 1.0))) && !equal(q2_21075, element(l_21069, (num(i_21072->v) - 2.0)))) && !equal(q2_21075, element(l_21069, add(i_21072->v, Value(1.0))))) && !equal(q2_21075, element(l_21069, add(i_21072->v, Value(2.0))))));
}
// function 60928
Value w2404(const Call& c) { (void)c;   const Value d_21387 = c.fn->held_()[0];  Value i_21390 = c[0]; 
return Value(less(element(d_21387, i_21390), Value(0.03), 1));
}
// digger 65934
Value f2492(Value K_21945, Value P14_21946, double a2_21947, double b_21948, Value C5_21949) { Globals& G = *now_; 
double u_21950 = (0.5 + (0.5 * std::sin((num(get(K_21945, NM(105), SITE(26498))) * 1.2)))); double h4_21951 = 11.0; Value q2_21952 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t41562 = P14_21946; ({ const Value t41563[] = {listed({listed({Value((a2_21947 - 1.6)), Value(b_21948)}), listed({Value((a2_21947 - 1.4)), Value((b_21948 + 4.4))}), listed({Value((a2_21947 - 2.0)), Value((b_21948 + 7.4))}), listed({Value((a2_21947 + 2.0)), Value((b_21948 + 7.4))}), listed({Value((a2_21947 + 1.4)), Value((b_21948 + 4.4))}), listed({Value((a2_21947 + 1.6)), Value(b_21948)})}), q2_21952}; invoke(t41562, NM(211), SITE(26499), t41563, uint32_t(2)); }); });
(void)({ const Value t41564 = P14_21946; ({ const Value t41565[] = {Value(a2_21947), Value((b_21948 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t41564, NM(215), SITE(26500), t41565, uint32_t(4)); }); });
(void)({ const Value t41566 = P14_21946; ({ const Value t41567[] = {listed({listed({Value((a2_21947 - 2.4)), Value((b_21948 + 9.2))}), listed({Value((a2_21947 - 1.2)), Value((b_21948 + 9.6))}), listed({Value((a2_21947 - 1.0)), Value((b_21948 + 10.9))}), listed({Value((a2_21947 + 1.0)), Value((b_21948 + 10.9))}), listed({Value((a2_21947 + 1.2)), Value((b_21948 + 9.6))}), listed({Value((a2_21947 + 2.4)), Value((b_21948 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t41566, NM(211), SITE(26501), t41567, uint32_t(2)); }); });
double hx7_21953 = (a2_21947 + 4.4); double hy2_21954 = ((b_21948 + 5.0) + (3.0 * u_21950));
(void)({ const Value t41568[] = {K_21945, P14_21946, listed({listed({listed({Value((a2_21947 + 1.8)), Value((b_21948 + 7.0))}), listed({Value((a2_21947 + 3.4)), Value(((b_21948 + 6.0) + (1.4 * u_21950)))}), listed({Value(hx7_21953), Value(hy2_21954)})}), listed({listed({Value((a2_21947 - 1.8)), Value((b_21948 + 7.0))}), listed({Value((a2_21947 - 3.0)), Value((b_21948 + 5.0))}), listed({Value((a2_21947 - 1.4)), Value((b_21948 + 4.6))})})}), get(G.NEON2_1728, NM(878), SITE(26502)), Value(2.4)}; call(G.tube3_1733, undefined, t41568, uint32_t(5)); });
(void)({ const Value t41569 = P14_21946; ({ const Value t41570[] = {listed({listed({Value((hx7_21953 - 1.0)), Value(hy2_21954)}), listed({Value((hx7_21953 - 0.7)), Value((hy2_21954 - 0.5))}), listed({Value((hx7_21953 + 1.1)), Value((hy2_21954 - 0.5))}), listed({Value((hx7_21953 + 1.4)), Value(hy2_21954)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t41569, NM(211), SITE(26503), t41570, uint32_t(2)); }); });
{ double e_21955 = 0.0;
for (; (e_21955 < 4.0); (e_21955 = (e_21955 + 1.0))) {
(void)({ const Value t41572 = P14_21946; ({ const Value t41573[] = {Value(((hx7_21953 - 0.6) + (e_21955 * 0.5))), Value((hy2_21954 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t41574 = (num(get(K_21945, NM(105), SITE(26504))) * 3.0); (t41574 + e_21955); })))))}; invoke(t41572, NM(225), SITE(26505), t41573, uint32_t(5)); }); });
} }
(void)({ const Value t41575[] = {K_21945, P14_21946, listed({listed({listed({Value((a2_21947 - 1.6)), Value(b_21948)}), listed({Value((a2_21947 - 1.4)), Value((b_21948 + 4.4))}), listed({Value((a2_21947 - 2.0)), Value((b_21948 + 7.4))}), listed({Value((a2_21947 + 2.0)), Value((b_21948 + 7.4))}), listed({Value((a2_21947 + 1.4)), Value((b_21948 + 4.4))}), listed({Value((a2_21947 + 1.6)), Value(b_21948)})}), ({ const Value t41576[] = {Value(12.0), Value(function(w2493, "", 1, {Value(a2_21947), Value(b_21948)}, 2))}; call(G.ring_1931, undefined, t41576, uint32_t(2)); })}), C5_21949, Value(1.5)}; call(G.tube3_1733, undefined, t41575, uint32_t(5)); });
(void)({ h4_21951; undefined; });
return undefined;
}
// dark4 68361
bool f2550(Value c2_22323) { 
return less(({ Value t42435 = ({ Value t42434 = element(c2_22323, 0.0); add(t42434, element(c2_22323, 1.0)); }); add(t42435, element(c2_22323, 2.0)); }), Value(470.0), 0);
}
// function 68922
Value w2593(const Call& c) { (void)c;   const Value K_22651 = c.fn->held_()[0]; const double i_22654 = num(c.fn->held_()[1]); const Value o_22655 = c.fn->held_()[2]; const Value S37_22665 = c.fn->held_()[3]; const Value X_22652 = c.fn->held_()[4]; const Value z_22653 = c.fn->held_()[5];  Value x_22681 = c[0]; Value t43110 = c[1]; if (t43110.undef()) t43110 = Value(object()); Value q2_22682 = t43110; Value t43111 = c[2]; if (t43111.undef()) t43111 = Value(0.0); Value e_22683 = t43111; 
Value lk_22684 = ({ Obj* t43112 = object(2); copyInto(t43112, ({ const Value t43113 = K_22651; ({ const Value t43114[] = {Value(double(i32(num(add(Value((i_22654 * 3.0)), e_22683))) & i32(8191.0)))}; invoke(t43113, NM(330), SITE(27519), t43114, uint32_t(1)); }); })); copyInto(t43112, q2_22682); Value{t43112}; });
if (truthy(get(o_22655, NM(107), SITE(27520)))) { (void)({ const Value t43115 = o_22655; ({ const Value t43116[] = {S37_22665, x_22681, lk_22684, e_22683}; invoke(t43115, NM(107), SITE(27521), t43116, uint32_t(4)); }); });
 } else { (void)({ const Value t43117 = K_22651; ({ const Value t43118[] = {add(X_22652, x_22681), Value((num(z_22653) - num(({ const Value t43119 = get(q2_22682, NM(183), SITE(27522)); truthy(t43119) ? t43119 : Value(0.5); })))), lk_22684}; invoke(t43117, NM(107), SITE(27523), t43118, uint32_t(3)); }); });
 }
return undefined;
}
// seen2 70203
bool f2666(Value q2_23202, Value K_23159, double W8_23181) { 
return (({ Value t44202 = element(q2_23202, 0.0); less(t44202, Value((num(get(get(K_23159, NM(212), SITE(28171)), NM(0), SITE(28172))) - (W8_23181 * 1.5))), 1); }) && ({ Value t44203 = element(q2_23202, 0.0); less(t44203, add(get(K_23159, NM(272), SITE(28173)), Value((W8_23181 * 1.5))), 0); }));
}
// r 76890
Value f2807(double n3_24508, Value sd_24489, Value i_24486) { Globals& G = *now_; 
return ({ const Value t47068[] = {sd_24489, Value((3320.0 + n3_24508)), i_24486}; call(G.hash_29, undefined, t47068, uint32_t(3)); });
}
// tar2 80122
Value f2849(Value K_24952) { Globals& G = *now_; 
if (truthy(({ const bool t47818 = !truthy(({ const Value t47817[] = {K_24952, TX(40)}; call(G.either_2340, undefined, t47817, uint32_t(2)); })); t47818 ? Value(t47818) : get(K_24952, NM(106), SITE(30251)); }))) {
return undefined;
}
const Value t47819 = K_24952; needObject(t47819); Value world_24953 = get(t47819, NM(101), SITE(30252)); Value box10_24954 = get(t47819, NM(212), SITE(30253)); Value right_24955 = get(t47819, NM(272), SITE(30254)); Value PX_24956 = get(t47819, NM(268), SITE(30255)); Value f3_24957 = get(t47819, NM(166), SITE(30256)); Value dz_24958 = get(t47819, NM(257), SITE(30257)); Value s2_24959 = get(t47819, NM(64), SITE(30258)); Value z_24960 = add(get(K_24952, NM(1452), SITE(30259)), Value(3.6)); double m3_24961 = (num(f3_24957) / num(add(z_24960, dz_24958))); double G15_24962 = 7.4; double a2_24963 = (std::floor(((num(s2_24959) - (({ Value t47821 = ({ const Value t47820[] = {s2_24959, z_24960}; call(PX_24956, undefined, t47820, uint32_t(2)); }); (num(t47821) - num(get(box10_24954, NM(0), SITE(30260)))); }) / m3_24961)) / G15_24962)) - 1.0); double b_24964 = (std::ceil((num(add(s2_24959, Value(((num(right_24955) - num(({ const Value t47822[] = {s2_24959, z_24960}; call(PX_24956, undefined, t47822, uint32_t(2)); }))) / m3_24961)))) / G15_24962)) + 1.0);
{ Box* i_24965 = box(Value(a2_24963));
for (bool t47823 = false;; t47823 = true) { if (t47823) { i_24965 = box(i_24965->v); (i_24965->v = Value((num(i_24965->v) + 1.0)));
 } if (!less(i_24965->v, Value(b_24964), 2)) break;
{
double X_24966 = (num(i_24965->v) * G15_24962); Value t_24969 = ({ const Value t47824[] = {K_24952, Value(X_24966), Value((X_24966 + 9.0))}; call(G.homeAt_213, undefined, t47824, uint32_t(3)); });
if (((!truthy(t_24969) || !truthy(({ const Value t47825 = K_24952; ({ const Value t47826[] = {Value(X_24966), Value(20.0)}; invoke(t47825, NM(277), SITE(30261), t47826, uint32_t(2)); }); }))) || ({ Value t47829 = f2850(0.0, world_24953, i_24965); less(t47829, Value((equal(get(({ const Value t47827 = world_24953; ({ const Value t47828[] = {Value(X_24966), Value(12.0)}; invoke(t47827, NM(6), SITE(30262), t47828, uint32_t(2)); }); }), NM(355), SITE(30263)), TX(2040)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_24970 = ({ Value t47830 = listed({Value(0.0), TX(198), TX(198), Value(1.0), TX(1944), TX(2041), Value(12.0), TX(1275), TX(2042), TX(2043)}); element(t47830, double(i32((f2851(1.0, i_24965, world_24953) * 10.0)) | i32(0.0))); });
(void)({ const Value t47831[] = {K_24952, made(SHAPE(430), {k_24970, Value(X_24966), Value((less(f2850(2.0, world_24953, i_24965), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t47832 = G.COATS4_2321; element(t47832, double(i32((f2851(3.0, i_24965, world_24953) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_24960, Value(function(w2852, "", 1, {world_24953}, 2))}; call(G.park_2320, undefined, t47831, uint32_t(4)); });
}
} }
return undefined;
}
Value w2849(const Call& c) { (void)c;  return Value(f2849(c[0])); }
// over14 80764
Value f2883(Value K_25283, Value n3_25284, Value z_25285, Value i0_25286, Value N8_25287, Value x02_25288, Value dx_25289, Value SP_25290, Value Y_25291) { Globals& G = *now_; 
(void)({ const Value t48468 = G.view6_2366; ({ const Value t48469[] = {K_25283, n3_25284, z_25285, i0_25286, N8_25287, x02_25288, dx_25289, SP_25290, Y_25291}; invoke(t48468, NM(459), SITE(30588), t48469, uint32_t(9)); }); });
Value A3_25292 = ({ Value t48470 = get(K_25283, NM(351), SITE(30589)); element(t48470, get(K_25283, NM(352), SITE(30590))); }); Value B12_25293 = ({ Value t48471 = get(K_25283, NM(351), SITE(30591)); element(t48471, get(K_25283, NM(354), SITE(30592))); });
if (truthy(({ const bool t48472 = (equal(z_25285, Value(95.0)) || equal(z_25285, Value(68.0))); !t48472 ? Value(t48472) : f2884(TX(2049), A3_25292, B12_25293); }))) {
(void)f2673(K_25283, z_25285, i0_25286, N8_25287, x02_25288, dx_25289, SP_25290, Y_25291, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t48473 = element(G.WET_2411, z_25285); !truthy(t48473) ? t48473 : f2884(TX(2045), A3_25292, B12_25293); }))) {
(void)f2868(K_25283, n3_25284, z_25285, i0_25286, N8_25287, dx_25289);
}
if (truthy(({ const bool t48474 = equal(z_25285, Value(68.0)); !t48474 ? Value(t48474) : f2884(TX(2046), A3_25292, B12_25293); }))) {
(void)f2871(K_25283);
}
if (truthy(({ const Value t48475 = element(G.CANE_2412, z_25285); !truthy(t48475) ? t48475 : f2884(TX(2047), A3_25292, B12_25293); }))) {
(void)f2875(K_25283, n3_25284, z_25285, i0_25286, N8_25287, x02_25288, dx_25289, SP_25290, Y_25291);
}
if (truthy(({ const bool t48476 = ((equal(z_25285, Value(68.0)) || equal(z_25285, Value(150.0))) || equal(z_25285, Value(260.0))); !t48476 ? Value(t48476) : f2884(TX(2048), A3_25292, B12_25293); }))) {
(void)f2881(K_25283, n3_25284, z_25285, i0_25286, N8_25287, x02_25288, dx_25289, SP_25290, Y_25291);
}
if (truthy(({ const bool t48477 = (((equal(z_25285, Value(1800.0)) || equal(z_25285, Value(900.0))) || equal(z_25285, Value(480.0))) || equal(z_25285, Value(260.0))); !t48477 ? Value(t48477) : f2884(TX(1766), A3_25292, B12_25293); }))) {
(void)({ const Value t48478[] = {K_25283, z_25285, i0_25286, N8_25287, x02_25288, dx_25289, SP_25290, Y_25291}; call(G.skyline3_5956, undefined, t48478, uint32_t(8)); });
}
return undefined;
}
Value w2883(const Call& c) { (void)c;  return Value(f2883(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 82759
Value w2914(const Call& c) { (void)c;     Value __25587 = c[0]; Value e_25588 = c[1]; 
return listed({listed({Value((6.0 + (num(e_25588) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_25588) * 4.0))), Value(5.1)})});
}
// much2 83808
Value w2916(const Call& c) { (void)c;      
return Value(1.0);
}
// function 84026
Value w2934(const Call& c) { (void)c;   const Value q2_25652 = c.fn->held_()[0]; Box* k_25735 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_25736 = c[0]; 
return Value(({ double t49864 = ({ double t49861 = ({ double t49860 = ({ Value t49859 = ({ Value t49858 = get(q2_25652, NM(1565), SITE(31340)); element(t49858, k_25735->v); }); (num(t49859) - num(get(o_25736, NM(64), SITE(31341)))); }); (t49860 * num(get(o_25736, NM(96), SITE(31342)))); }); (t49861 - (num(get(o_25736, NM(11), SITE(31343))) / 2.0)); }); (t49864 < ({ double t49863 = (14.0 + (num(get(o_25736, NM(150), SITE(31344))) * 2.0)); (t49863 + (({ Value t49862 = get(o_25736, NM(150), SITE(31345)); (num(t49862) * num(get(o_25736, NM(150), SITE(31346)))); }) / 3.0)); })); }));
}
// x 85711
Value f2976(double i_26045, Value PX_26028, double i0_26033, double dx_26032, Value z_26022) { 
return ({ const Value t50394[] = {Value(((i0_26033 + i_26045) * dx_26032)), z_26022}; call(PX_26028, undefined, t50394, uint32_t(2)); });
}
// function 88396
Value w3221(const Call& c) { (void)c;     Value v_27724 = c[0]; 
return Value((num(v_27724) * 0.8));
}
// suit 89391
Value f3241(Value K_27852, Value x_27853, Value y_27854, double m3_27855, Value o_27856) { Globals& G = *now_; if (missing(o_27856)) o_27856 = Value(object()); 
double id_27857 = std::fabs(std::floor(num(({ const Value t54647 = get(o_27856, NM(1), SITE(34289)); truthy(t54647) ? t54647 : Value(0.0); })))); bool she_27858 = less(({ const Value t54648[] = {Value(id_27857), Value(8131.0)}; call(G.hash_29, undefined, t54648, uint32_t(2)); }), Value(0.5), 0); const Value t54651 = listOf(({ Value t54650 = G.PERSON_2741; element(t54650, std::floor((6.0 * num(({ const Value t54649[] = {Value(id_27857), Value(8132.0)}; call(G.hash_29, undefined, t54649, uint32_t(2)); }))))); })); Value hair_27859 = element(t54651, 0.0); Value skin3_27860 = element(t54651, 1.0); Value base9_27861 = made(SHAPE(510), {hair_27859, skin3_27860, Value(she_27858), ({ const Value t54652 = get(o_27856, NM(117), SITE(34290)); truthy(t54652) ? t54652 : Value((she_27858 ? 0.95 : 1.02)); }), Value(((she_27858 && less(({ const Value t54653[] = {Value(id_27857), Value(8133.0)}; call(G.hash_29, undefined, t54653, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_27858 && less(({ const Value t54654[] = {Value(id_27857), Value(8133.0)}; call(G.hash_29, undefined, t54654, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_27858 && less(({ const Value t54655[] = {Value(id_27857), Value(8134.0)}; call(G.hash_29, undefined, t54655, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t54656 = K_27852; needObject(t54656); Value c2_27862 = get(t54656, NM(110), SITE(34291)); Value t_27863 = add(get(K_27852, NM(105), SITE(34292)), Value(Jmod(id_27857, 50.0)));
(void)({ const Value t54657 = c2_27862; invoke(t54657, NM(54), SITE(34293), nullptr, uint32_t(0)); });
if (truthy(get(o_27856, NM(620), SITE(34294)))) {
{
(void)({ const Value t54658 = c2_27862; ({ const Value t54659[] = {x_27853, y_27854}; invoke(t54658, NM(165), SITE(34295), t54659, uint32_t(2)); }); });
(void)({ const Value t54660 = c2_27862; ({ const Value t54661[] = {Value(({ double t54663 = (-num(get(o_27856, NM(620), SITE(34296)))); (t54663 * num(({ const Value t54662 = get(o_27856, NM(96), SITE(34297)); truthy(t54662) ? t54662 : Value(1.0); }))); }))}; invoke(t54660, NM(531), SITE(34298), t54661, uint32_t(1)); }); });
(void)(x_27853 = (y_27854 = Value(0.0)));
}
}
(void)({ Value t54676 = x_27853; double t54677 = ({ Value t54665 = y_27854; (num(t54665) - (num(({ const Value t54664 = get(o_27856, NM(616), SITE(34299)); truthy(t54664) ? t54664 : Value(0.0); })) * m3_27855)); }); f486(c2_27862, t54676, Value(t54677), Value(m3_27855), ({ Obj* t54666 = object(13); copyInto(t54666, base9_27861); copyInto(t54666, f717(Value(id_27857), base9_27861)); t54666->put(NM(96), ({ const Value t54667 = get(o_27856, NM(96), SITE(34300)); truthy(t54667) ? t54667 : Value(1.0); })); t54666->put(NM(95), ({ const Value t54670 = ({ const Value t54669 = ({ Value t54668 = G.POSE_2742; element(t54668, get(o_27856, NM(95), SITE(34301))); }); truthy(t54669) ? t54669 : get(o_27856, NM(95), SITE(34302)); }); truthy(t54670) ? t54670 : (truthy(Jmod(id_27857, 3.0)) ? TX(50) : TX(753)); })); t54666->put(NM(93), get(o_27856, NM(376), SITE(34303))); t54666->put(NM(519), get(o_27856, NM(519), SITE(34304))); t54666->put(NM(479), get(o_27856, NM(479), SITE(34305))); t54666->put(NM(288), (truthy(get(o_27856, NM(519), SITE(34308))) ? Value(0.0) : get(get(K_27852, NM(154), SITE(34306)), NM(189), SITE(34307)))); t54666->put(NM(625), (less(get(get(K_27852, NM(154), SITE(34309)), NM(189), SITE(34310)), Value(0.02), 1) ? Value(function(w3242, "", 1, {K_27852}, 2)) : null)); t54666->put(NM(263), ({ const Value t54672 = get(o_27856, NM(256), SITE(34311)); truthy(t54672) ? t54672 : ({ const Value t54671[] = {K_27852}; call(G.tone__2743, undefined, t54671, uint32_t(1)); }); })); t54666->put(NM(204), ({ const Value t54675 = get(o_27856, NM(204), SITE(34312)); truthy(t54675) ? t54675 : ({ const Value t54673 = K_27852; ({ const Value t54674[] = {get(K_27852, NM(204), SITE(34313)), Value(0.8)}; invoke(t54673, NM(198), SITE(34314), t54674, uint32_t(2)); }); }); })); t54666->put(NM(105), t_27863); t54666->put(NM(104), t_27863); Value{t54666}; })); });
(void)({ const Value t54678 = c2_27862; invoke(t54678, NM(61), SITE(34315), nullptr, uint32_t(0)); });
return undefined;
}
// function 90225
Value w3280(const Call& c) { (void)c;   const Value K_28150 = c.fn->held_()[0]; const Value L3_28162 = c.fn->held_()[1];  Value q2_28169 = c[0]; 
return ({ const Value t55257 = K_28150; ({ const Value t55258[] = {({ const Value t55259 = L3_28162; ({ const Value t55260[] = {q2_28169}; invoke(t55259, NM(237), SITE(34717), t55260, uint32_t(1)); }); }), get(L3_28162, NM(63), SITE(34718)), Value(0.14)}; invoke(t55257, NM(199), SITE(34719), t55258, uint32_t(3)); }); });
}
// hides 91352
Value f3326(double X_28508, Value PY_28454, Value R22_28478, Value land_28453, Value n22_28477, Value K_28439, double dx2_28476, Value z2_28475, Value z_28441, Value p0_28479) { 
return add(({ const Value t56020[] = {({ Value t56023 = get(R22_28478, NM(167), SITE(35163)); element(t56023, ({ const Value t56021 = land_28453; ({ const Value t56022[] = {n22_28477, get(K_28439, NM(166), SITE(35164)), Value(Jround((num(f3325(X_28508, K_28439, z_28441, p0_28479, z2_28475)) / dx2_28476)))}; invoke(t56021, NM(1364), SITE(35165), t56022, uint32_t(3)); }); })); }), z2_28475}; call(PY_28454, undefined, t56020, uint32_t(2)); }), Value(2.0));
}
// strip5 92280
Value f3416(Value za_29165, Value ha_29166, Value zb_29167, Value hb_29168, Value col_29169, Value c2_29119, Value l_29147, Value PX_29124, Value PY_29125, Value world_29123) { 
(void)({ const Value t57608 = c2_29119; invoke(t57608, NM(141), SITE(35923), nullptr, uint32_t(0)); });
(void)({ const Value t57609 = l_29147; ({ const Value t57610[] = {Value(function(w3417, "", 2, {c2_29119, PX_29124, za_29165, ha_29166, PY_29125, world_29123}, 2))}; invoke(t57609, NM(12), SITE(35924), t57610, uint32_t(1)); }); });
{ double i_29172 = (num(lengthOf(l_29147, SITE(35925))) - 1.0);
for (; (i_29172 >= 0.0); (i_29172 = (i_29172 - 1.0))) {
(void)({ const Value t57612 = c2_29119; ({ const Value t57613[] = {({ const Value t57614[] = {element(l_29147, i_29172), ({ const Value t57615[] = {element(l_29147, i_29172)}; call(zb_29167, undefined, t57615, uint32_t(1)); })}; call(PX_29124, undefined, t57614, uint32_t(2)); }), ({ Value t57618 = element(l_29147, i_29172); Value t57619 = ({ const Value t57616[] = {element(l_29147, i_29172)}; call(zb_29167, undefined, t57616, uint32_t(1)); }); f3413(t57618, t57619, ({ const Value t57617[] = {element(l_29147, i_29172)}; call(hb_29168, undefined, t57617, uint32_t(1)); }), PY_29125, world_29123); })}; invoke(t57612, NM(147), SITE(35926), t57613, uint32_t(2)); }); });
} }
(void)({ const Value t57620 = c2_29119; invoke(t57620, NM(146), SITE(35927), nullptr, uint32_t(0)); });
(void)({ const Value t57621 = col_29169; set(c2_29119, NM(49), t57621, SITE(35928)); t57621; });
(void)({ const Value t57622 = c2_29119; invoke(t57622, NM(143), SITE(35929), nullptr, uint32_t(0)); });
return undefined;
}
// function 92859
Value w3473(const Call& c) { (void)c;   const double a2_29533 = num(c.fn->held_()[0]); const double w_29534 = num(c.fn->held_()[1]); const double y12_29542 = num(c.fn->held_()[2]);  Value __29553 = c[0]; Value e_29554 = c[1]; 
return listed({listed({Value((a2_29533 + (w_29534 * (0.1 + (0.1 * num(e_29554)))))), Value((y12_29542 + 0.8))}), listed({Value((a2_29533 + (w_29534 * (0.1 + (0.1 * num(e_29554)))))), Value((y12_29542 + 1.15))})});
}
// centre 94625
Value w3541(const Call& c) { Globals& G = *now_; (void)c;     Value K_30118 = c[0]; const Value t60280 = c[1]; needObject(t60280); Value P14_30119 = get(t60280, NM(614), SITE(37215)); Value M7_30120 = get(t60280, NM(1284), SITE(37216)); Value X02_30121 = get(t60280, NM(99), SITE(37217)); Value dX_30122 = get(t60280, NM(1281), SITE(37218)); 
const Value t60281 = K_30118; needObject(t60281); Value c2_30123 = get(t60281, NM(110), SITE(37219)); Value L3_30124 = get(t60281, NM(154), SITE(37220)); Value css11_30125 = get(t60281, NM(198), SITE(37221)); Value mixc14_30126 = get(t60281, NM(199), SITE(37222)); Value PX_30127 = get(t60281, NM(268), SITE(37223)); Value PY_30128 = get(t60281, NM(269), SITE(37224)); double z_30129 = ({ double t60285 = ({ double t60282 = G.OURS_33; (t60282 + (G.LANE_32 / 2.0)); }); (t60285 + (num(get(({ const Value t60283 = get(K_30118, NM(101), SITE(37225)); ({ const Value t60284[] = {get(K_30118, NM(64), SITE(37226))}; invoke(t60283, NM(98), SITE(37227), t60284, uint32_t(1)); }); }), NM(1290), SITE(37228))) / 2.0)); }); Value col_30130 = ({ const Value t60286[] = {({ const Value t60287[] = {({ const Value t60288 = L3_30124; ({ const Value t60289[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t60288, NM(237), SITE(37229), t60289, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t60290[] = {K_30118}; call(G.eve3_2802, undefined, t60290, uint32_t(1)); }))))}; call(mixc14_30126, undefined, t60287, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t60291[] = {Value(((num(get(K_30118, NM(307), SITE(37230))) - 0.3) * 2.0))}; call(G.clamp_25, undefined, t60291, uint32_t(1)); })))))}; call(css11_30125, undefined, t60286, uint32_t(2)); });
Value on13_30131 = Value(false); bool any2_30132 = false;
(void)({ const Value t60292 = c2_30123; invoke(t60292, NM(141), SITE(37231), nullptr, uint32_t(0)); });
{ double i_30133 = 0.0;
for (; less(Value(i_30133), M7_30120, 2); (i_30133 = (i_30133 + 1.0))) {
{
Value X_30134 = add(X02_30121, Value((i_30133 * num(dX_30122)))); Value q2_30135 = ({ const Value t60301 = ({ const Value t60298 = ({ const Value t60294[] = {K_30118, X_30134}; call(G.solid2_2938, undefined, t60294, uint32_t(2)); }); !truthy(t60298) ? t60298 : ({ const Value t60295[] = {({ const Value t60296 = get(K_30118, NM(101), SITE(37232)); ({ const Value t60297[] = {X_30134}; invoke(t60296, NM(98), SITE(37233), t60297, uint32_t(1)); }); })}; call(G.plain6_2936, undefined, t60295, uint32_t(1)); }); }); !truthy(t60301) ? t60301 : ({ const Value t60299 = K_30118; ({ const Value t60300[] = {X_30134, Value(10.0)}; invoke(t60299, NM(277), SITE(37234), t60300, uint32_t(2)); }); }); });
if (truthy(q2_30135)) {
{
Value x_30136 = ({ const Value t60302[] = {X_30134, Value(z_30129)}; call(PX_30127, undefined, t60302, uint32_t(2)); }); Value y_30137 = ({ const Value t60303[] = {element(P14_30119, i_30133), Value(z_30129)}; call(PY_30128, undefined, t60303, uint32_t(2)); });
if (truthy(on13_30131)) { (void)({ const Value t60304 = c2_30123; ({ const Value t60305[] = {x_30136, y_30137}; invoke(t60304, NM(147), SITE(37235), t60305, uint32_t(2)); }); });
 } else { (void)({ const Value t60306 = c2_30123; ({ const Value t60307[] = {x_30136, y_30137}; invoke(t60306, NM(148), SITE(37236), t60307, uint32_t(2)); }); });
 }
(void)(any2_30132 = true);
}
}
(void)(on13_30131 = q2_30135);
}
} }
if (!any2_30132) {
return undefined;
}
(void)({ const Value t60312 = ({ const Value t60308[] = {(truthy(get(K_30118, NM(342), SITE(37239))) ? ({ const Value t60309[] = {({ const Value t60310 = L3_30124; ({ const Value t60311[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t60310, NM(237), SITE(37237), t60311, uint32_t(1)); }); }), get(L3_30124, NM(63), SITE(37238)), Value(0.1)}; call(mixc14_30126, undefined, t60309, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css11_30125, undefined, t60308, uint32_t(1)); }); set(c2_30123, NM(140), t60312, SITE(37240)); t60312; });
(void)({ const double t60313 = 2.4; set(c2_30123, NM(144), Value(t60313), SITE(37241)); t60313; });
(void)({ const Value t60314 = c2_30123; invoke(t60314, NM(145), SITE(37242), nullptr, uint32_t(0)); });
(void)({ const Value t60315 = col_30130; set(c2_30123, NM(140), t60315, SITE(37243)); t60315; });
(void)({ const double t60316 = 2.0; set(c2_30123, NM(144), Value(t60316), SITE(37244)); t60316; });
(void)({ const Value t60317 = c2_30123; invoke(t60317, NM(145), SITE(37245), nullptr, uint32_t(0)); });
return undefined;
}
// patch5 101065
Value f3721(Value X_31477, Value o_31478, double l_31479, double w_31480, Value f3_31481, double k_31482, Value out9_31469) { if (missing(k_31482)) k_31482 = 0.0; 
return ({ const Value t62481 = out9_31469; ({ const Value t62482[] = {made(SHAPE(579), {listed({listed({X_31477, add(o_31478, Value(k_31482))}), listed({add(X_31477, Value((l_31479 * 0.3))), Value((num(o_31478) - (w_31480 * 0.1)))}), listed({add(X_31477, Value(l_31479)), add(o_31478, Value((k_31482 * 0.5)))}), listed({add(X_31477, Value((l_31479 * 0.85))), add(o_31478, Value((w_31480 * 0.9)))}), listed({add(X_31477, Value((l_31479 * 0.2))), add(o_31478, Value(w_31480))})}), f3_31481})}; invoke(t62481, NM(5), SITE(38349), t62482, uint32_t(1)); }); });
}
// function 101243
Value w3755(const Call& c) { (void)c;   const Value out9_31469 = c.fn->held_()[0];  Value i_31687 = c[0]; Value X_31688 = c[1]; 
if ((less(X_31688, Value(6.0), 0) && less(X_31688, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t62695(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t62695.next();) { const Value t62696 = listOf(t62695.now()); Value o_31689 = element(t62696, 0.0); Value g_31690 = element(t62696, 1.0);
{
Value c2_31691 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_31692 = add(X_31688, Value(9.0));
(void)({ const Value t62697 = out9_31469; ({ const Value t62698[] = {made(SHAPE(578), {listed({listed({x_31692, Value((num(o_31689) - 0.09))}), listed({add(x_31692, Value(1.9)), Value((num(o_31689) - 0.09))}), listed({add(x_31692, Value(1.9)), add(o_31689, Value(0.09))}), listed({x_31692, add(o_31689, Value(0.09))})}), c2_31691})}; invoke(t62697, NM(5), SITE(38378), t62698, uint32_t(1)); }); });
(void)({ const Value t62699 = out9_31469; ({ const Value t62700[] = {made(SHAPE(578), {listed({listed({add(x_31692, Value(1.9)), Value((num(o_31689) - 0.32))}), listed({add(x_31692, Value(3.0)), o_31689}), listed({add(x_31692, Value(3.0)), o_31689}), listed({add(x_31692, Value(1.9)), add(o_31689, Value(0.32))})}), c2_31691})}; invoke(t62699, NM(5), SITE(38379), t62700, uint32_t(1)); }); });
(void)({ g_31690; undefined; });
}
}
return undefined;
}
// round13 103952
double f3919(Value p_32641, Value q2_32642) { 
return (((!truthy(get(p_32641, NM(64), SITE(39899))) || !truthy(get(q2_32642, NM(64), SITE(39900)))) || (!equal(get(get(p_32641, NM(64), SITE(39901)), NM(9), SITE(39902)), TX(1839)) && !equal(get(get(q2_32642, NM(64), SITE(39903)), NM(9), SITE(39904)), TX(1839)))) ? 0.0 : (0.25 * ({ Value t64569 = get(get(p_32641, NM(64), SITE(39895)), NM(842), SITE(39896)); Jmin(num(t64569), num(get(get(q2_32642, NM(64), SITE(39897)), NM(842), SITE(39898)))); })));
}
// crew 104534
Value f3982(Value c2_33062, double m3_33063, Value H6_33064, Value tone3_33065) { Globals& G = *now_; if (missing(tone3_33065)) tone3_33065 = Value(function(w3983, "tone3", 1, {}, 2)); 
Value P14_33067 = get(H6_33064, NM(614), SITE(40364));
if (!truthy(P14_33067)) {
return undefined;
}
double w_33068 = (1.5 / m3_33063); double st4_33069 = (truthy(get(H6_33064, NM(93), SITE(40366))) ? std::sin(num(get(H6_33064, NM(93), SITE(40365)))) : 0.0); double up6_33070 = (0.02 * std::fabs(st4_33069));
(void)({ const Value t65140 = c2_33062; invoke(t65140, NM(54), SITE(40367), nullptr, uint32_t(0)); });
(void)({ const Value t65141 = c2_33062; ({ const Value t65142[] = {Value(m3_33063), Value((-m3_33063))}; invoke(t65141, NM(137), SITE(40368), t65142, uint32_t(2)); }); });
(void)({ const Value t65144 = ({ const Value t65143 = TX(72); set(c2_33062, NM(138), t65143, SITE(40369)); t65143; }); set(c2_33062, NM(139), t65144, SITE(40370)); t65144; });

for (Walk t65145(listed({Value((-1.0)), Value(1.0)})); t65145.next();) { Value s2_33080 = t65145.now();
{
double l_33081 = (Jmax(0.0, (num(s2_33080) * st4_33069)) * 0.1);
(void)({ Value t65147 = listed({listed({Value((num(s2_33080) * 0.085)), Value((0.9 + up6_33070))}), listed({Value((num(s2_33080) * 0.11)), Value((0.48 + l_33081))}), listed({Value((num(s2_33080) * 0.125)), Value((0.07 + l_33081))})}); f3984(t65147, 0.135, ({ const Value t65146[] = {G.LEGS7_3284}; call(tone3_33065, undefined, t65146, uint32_t(1)); }), tone3_33065, w_33068, c2_33062); });
(void)({ Value t65149 = listed({listed({Value((num(s2_33080) * 0.125)), Value((0.045 + l_33081))}), listed({Value((num(s2_33080) * 0.16)), Value((0.035 + l_33081))})}); f3984(t65149, 0.085, ({ const Value t65148[] = {TX(2428)}; call(tone3_33065, undefined, t65148, uint32_t(1)); }), tone3_33065, w_33068, c2_33062); });
}
}
double y_33072 = (1.42 + up6_33070);
(void)({ const Value t65150 = c2_33062; invoke(t65150, NM(141), SITE(40371), nullptr, uint32_t(0)); });
(void)({ const Value t65151 = c2_33062; ({ const Value t65152[] = {Value((-0.21)), Value(y_33072)}; invoke(t65151, NM(148), SITE(40372), t65152, uint32_t(2)); }); });
(void)({ const Value t65153 = c2_33062; ({ const Value t65154[] = {Value(0.0), Value((y_33072 + 0.07)), Value(0.21), Value(y_33072)}; invoke(t65153, NM(329), SITE(40373), t65154, uint32_t(4)); }); });
(void)({ const Value t65155 = c2_33062; ({ const Value t65156[] = {Value(0.165), Value((0.88 + up6_33070))}; invoke(t65155, NM(147), SITE(40374), t65156, uint32_t(2)); }); });
(void)({ const Value t65157 = c2_33062; ({ const Value t65158[] = {Value((-0.165)), Value((0.88 + up6_33070))}; invoke(t65157, NM(147), SITE(40375), t65158, uint32_t(2)); }); });
(void)({ const Value t65159 = c2_33062; invoke(t65159, NM(146), SITE(40376), nullptr, uint32_t(0)); });
(void)({ const Value t65161 = ({ const Value t65160[] = {G.SHIRT2_3282}; call(tone3_33065, undefined, t65160, uint32_t(1)); }); set(c2_33062, NM(49), t65161, SITE(40377)); t65161; });
(void)({ const Value t65163 = ({ const Value t65162[] = {G.DARK6_3286}; call(tone3_33065, undefined, t65162, uint32_t(1)); }); set(c2_33062, NM(140), t65163, SITE(40378)); t65163; });
(void)({ const double t65164 = w_33068; set(c2_33062, NM(144), Value(t65164), SITE(40379)); t65164; });
(void)({ const Value t65165 = c2_33062; invoke(t65165, NM(145), SITE(40380), nullptr, uint32_t(0)); });
(void)({ const Value t65166 = c2_33062; invoke(t65166, NM(143), SITE(40381), nullptr, uint32_t(0)); });
(void)({ const Value t65168 = ({ const Value t65167[] = {G.BAND2_3283}; call(tone3_33065, undefined, t65167, uint32_t(1)); }); set(c2_33062, NM(49), t65168, SITE(40382)); t65168; });
(void)({ const Value t65169 = c2_33062; ({ const Value t65170[] = {Value((-0.172)), Value((1.02 + up6_33070)), Value(0.344), Value(0.05)}; invoke(t65169, NM(243), SITE(40383), t65170, uint32_t(4)); }); });
for (Walk t65171(listed({Value((-1.0)), Value(1.0)})); t65171.next();) { Value s2_33082 = t65171.now();
(void)({ const Value t65172 = c2_33062; ({ const Value t65173[] = {Value(((num(s2_33082) * 0.115) - 0.022)), Value((1.07 + up6_33070)), Value(0.044), Value(0.36)}; invoke(t65172, NM(243), SITE(40384), t65173, uint32_t(4)); }); });
}
(void)({ const Value t65175 = ({ const Value t65174[] = {G.SKIN8_3285}; call(tone3_33065, undefined, t65174, uint32_t(1)); }); set(c2_33062, NM(49), t65175, SITE(40385)); t65175; });
(void)({ const Value t65176 = c2_33062; ({ const Value t65177[] = {Value((-0.045)), Value(y_33072), Value(0.09), Value(0.12)}; invoke(t65176, NM(243), SITE(40386), t65177, uint32_t(4)); }); });
(void)({ const Value t65178 = c2_33062; invoke(t65178, NM(141), SITE(40387), nullptr, uint32_t(0)); });
(void)({ const Value t65179 = c2_33062; ({ const Value t65180[] = {Value(0.0), Value((1.62 + up6_33070)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU54_3274)}; invoke(t65179, NM(142), SITE(40388), t65180, uint32_t(7)); }); });
(void)({ const Value t65181 = c2_33062; invoke(t65181, NM(145), SITE(40389), nullptr, uint32_t(0)); });
(void)({ const Value t65182 = c2_33062; invoke(t65182, NM(143), SITE(40390), nullptr, uint32_t(0)); });
(void)({ const Value t65183 = c2_33062; invoke(t65183, NM(141), SITE(40391), nullptr, uint32_t(0)); });
(void)({ const Value t65184 = c2_33062; ({ const Value t65185[] = {Value(0.0), Value((1.655 + up6_33070)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t65184, NM(142), SITE(40392), t65185, uint32_t(7)); }); });
(void)({ const Value t65186 = c2_33062; invoke(t65186, NM(146), SITE(40393), nullptr, uint32_t(0)); });
(void)({ const Value t65188 = ({ const Value t65187[] = {G.CAP2_3287}; call(tone3_33065, undefined, t65187, uint32_t(1)); }); set(c2_33062, NM(49), t65188, SITE(40394)); t65188; });
(void)({ const Value t65189 = c2_33062; invoke(t65189, NM(143), SITE(40395), nullptr, uint32_t(0)); });
(void)({ const Value t65190 = c2_33062; ({ const Value t65191[] = {Value((-0.1)), Value((1.635 + up6_33070)), Value(0.2), Value(0.025)}; invoke(t65190, NM(243), SITE(40396), t65191, uint32_t(4)); }); });
(void)({ const Value t65193 = ({ const Value t65192[] = {TX(2429)}; call(tone3_33065, undefined, t65192, uint32_t(1)); }); set(c2_33062, NM(140), t65193, SITE(40397)); t65193; });
(void)({ const double t65194 = 0.012; set(c2_33062, NM(144), Value(t65194), SITE(40398)); t65194; });
(void)({ const Value t65195 = c2_33062; invoke(t65195, NM(141), SITE(40399), nullptr, uint32_t(0)); });
(void)({ const Value t65196 = c2_33062; ({ const Value t65197[] = {Value((-0.028)), Value((1.565 + up6_33070))}; invoke(t65196, NM(148), SITE(40400), t65197, uint32_t(2)); }); });
(void)({ const Value t65198 = c2_33062; ({ const Value t65199[] = {Value(0.028), Value((1.565 + up6_33070))}; invoke(t65198, NM(147), SITE(40401), t65199, uint32_t(2)); }); });
(void)({ const Value t65200 = c2_33062; invoke(t65200, NM(145), SITE(40402), nullptr, uint32_t(0)); });
for (Walk t65201(listed({Value((-1.0)), Value(1.0)})); t65201.next();) { Value s2_33083 = t65201.now();
{
Value S37_33084 = listed({Value((num(s2_33083) * 0.2)), Value((y_33072 - 0.045))}); Value e_33085 = listed({({ Value t65202 = element(S37_33084, 0.0); add(t65202, Value((num(s2_33083) * num(element(get(P14_33067, NM(599), SITE(40403)), 0.0))))); }), ({ Value t65203 = element(S37_33084, 1.0); add(t65203, element(get(P14_33067, NM(599), SITE(40404)), 1.0)); })}); Value h4_33086 = listed({({ Value t65204 = element(S37_33084, 0.0); add(t65204, Value((num(s2_33083) * num(element(get(P14_33067, NM(167), SITE(40405)), 0.0))))); }), ({ Value t65205 = element(S37_33084, 1.0); add(t65205, element(get(P14_33067, NM(167), SITE(40406)), 1.0)); })});
(void)({ Value t65207 = listed({S37_33084, e_33085, h4_33086}); f3984(t65207, 0.092, ({ const Value t65206[] = {G.SHIRT2_3282}; call(tone3_33065, undefined, t65206, uint32_t(1)); }), tone3_33065, w_33068, c2_33062); });
Value f3_33087 = get(H6_33064, NM(166), SITE(40407));
(void)({ const Value t65209 = ({ const Value t65208[] = {(equal(f3_33087, Value(1.0)) ? TX(2430) : TX(2431))}; call(tone3_33065, undefined, t65208, uint32_t(1)); }); set(c2_33062, NM(49), t65209, SITE(40408)); t65209; });
(void)({ const Value t65211 = ({ const Value t65210[] = {G.DARK6_3286}; call(tone3_33065, undefined, t65210, uint32_t(1)); }); set(c2_33062, NM(140), t65211, SITE(40409)); t65211; });
(void)({ const double t65212 = w_33068; set(c2_33062, NM(144), Value(t65212), SITE(40410)); t65212; });
(void)({ const Value t65213 = c2_33062; invoke(t65213, NM(141), SITE(40411), nullptr, uint32_t(0)); });
if (equal(f3_33087, Value(1.0))) {
(void)({ const Value t65214 = c2_33062; ({ const Value t65215[] = {element(h4_33086, 0.0), add(element(h4_33086, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU54_3274)}; invoke(t65214, NM(142), SITE(40412), t65215, uint32_t(7)); }); });
} else {
if (equal(f3_33087, Value(2.0))) {
(void)({ const Value t65216 = c2_33062; ({ const Value t65217[] = {element(h4_33086, 0.0), add(element(h4_33086, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU54_3274)}; invoke(t65216, NM(142), SITE(40413), t65217, uint32_t(7)); }); });
} else {
if (equal(f3_33087, Value(3.0))) {
(void)({ const Value t65218 = c2_33062; ({ const Value t65219[] = {element(h4_33086, 0.0), add(element(h4_33086, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU54_3274)}; invoke(t65218, NM(142), SITE(40414), t65219, uint32_t(7)); }); });
} else {
(void)({ const Value t65220 = c2_33062; ({ const Value t65221[] = {element(h4_33086, 0.0), add(element(h4_33086, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_33067, NM(768), SITE(40415)))))), Value(0.0), Value(0.0), Value(G.TAU54_3274)}; invoke(t65220, NM(142), SITE(40416), t65221, uint32_t(7)); }); });
}
}
}
(void)({ const Value t65222 = c2_33062; invoke(t65222, NM(145), SITE(40417), nullptr, uint32_t(0)); });
(void)({ const Value t65223 = c2_33062; invoke(t65223, NM(143), SITE(40418), nullptr, uint32_t(0)); });
if (equal(f3_33087, Value(1.0))) {
{
(void)({ const double t65224 = (w_33068 * 0.7); set(c2_33062, NM(144), Value(t65224), SITE(40419)); t65224; });
(void)({ const Value t65225 = c2_33062; invoke(t65225, NM(141), SITE(40420), nullptr, uint32_t(0)); });
for (Walk t65226(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t65226.next();) { Value i_33088 = t65226.now();
{
(void)({ const Value t65227 = c2_33062; ({ const Value t65228[] = {({ Value t65229 = element(h4_33086, 0.0); add(t65229, Value((num(i_33088) * 0.028))); }), add(element(h4_33086, 1.0), Value(0.05))}; invoke(t65227, NM(148), SITE(40421), t65228, uint32_t(2)); }); });
(void)({ const Value t65230 = c2_33062; ({ const Value t65231[] = {({ Value t65232 = element(h4_33086, 0.0); add(t65232, Value((num(i_33088) * 0.028))); }), add(element(h4_33086, 1.0), Value(0.085))}; invoke(t65230, NM(147), SITE(40422), t65231, uint32_t(2)); }); });
}
}
(void)({ const Value t65233 = c2_33062; invoke(t65233, NM(145), SITE(40423), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_33087, Value(3.0)) || equal(f3_33087, Value(0.0)))) {
{
(void)({ const double t65234 = (w_33068 * 0.7); set(c2_33062, NM(144), Value(t65234), SITE(40424)); t65234; });
(void)({ const Value t65235 = c2_33062; invoke(t65235, NM(141), SITE(40425), nullptr, uint32_t(0)); });
for (Walk t65236(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t65236.next();) { Value i_33089 = t65236.now();
{
(void)({ const Value t65237 = c2_33062; ({ const Value t65238[] = {({ Value t65239 = element(h4_33086, 0.0); add(t65239, Value((num(i_33089) * 0.022))); }), add(element(h4_33086, 1.0), Value(0.075))}; invoke(t65237, NM(148), SITE(40426), t65238, uint32_t(2)); }); });
(void)({ const Value t65240 = c2_33062; ({ const Value t65241[] = {({ Value t65242 = element(h4_33086, 0.0); add(t65242, Value((num(i_33089) * 0.024))); }), add(element(h4_33086, 1.0), Value(0.125))}; invoke(t65240, NM(147), SITE(40427), t65241, uint32_t(2)); }); });
}
}
(void)({ const Value t65243 = c2_33062; invoke(t65243, NM(145), SITE(40428), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t65244 = c2_33062; invoke(t65244, NM(61), SITE(40429), nullptr, uint32_t(0)); });
return undefined;
}
// feet 105700
Value f4064(Value A3_33595, Value st4_33596) { Globals& G = *now_; 
Value m3_33597 = get(get(A3_33595, NM(30), SITE(40975)), NM(71), SITE(40976)); double d_33598 = ({ Value t66249 = get(m3_33597, NM(64), SITE(40977)); (num(t66249) - num(get(st4_33596, NM(64), SITE(40978)))); });
if (((d_33598 < (-8.0)) || (d_33598 > 60.0))) {
return undefined;
}
Value g_33599 = get(get(A3_33595, NM(286), SITE(40979)), NM(201), SITE(40980)); Value l_33600 = ({ const Value t66251 = A3_33595; Value t66250 = get(t66251, NM(1724), SITE(40981)); if (!truthy(t66250)) { t66250 = ({ const Value t66252[] = {Value((num(lengthOf(G.BOXES3_3329, SITE(40983))) * 54.0))}; construct(global(NM(490), SITE(40984)), t66252, uint32_t(1)); }); set(t66251, NM(1724), t66250, SITE(40982)); } t66250; }); Value e_33601 = get(A3_33595, NM(785), SITE(40985));
double j_33602 = 0.0;
for (Walk t66253(G.BOXES3_3329); t66253.next();) { Value o_33603 = t66253.now();
for (Walk t66254(G.CORNER_3328); t66254.next();) { const Value t66255 = listOf(t66254.now()); Value u_33604 = element(t66255, 0.0); Value v_33605 = element(t66255, 1.0);
{
Value p_33606 = ({ const Value t66256 = get(A3_33595, NM(1416), SITE(40986)); ({ const Value t66257[] = {({ Value t66259 = ({ Value t66258 = get(m3_33597, NM(64), SITE(40987)); add(t66258, Value((G.FIRST3_3275 / 2.0))); }); add(t66259, Value((num(v_33605) * 0.36))); }), add(o_33603, Value((num(u_33604) * 0.27))), Value(0.012)}; invoke(t66256, NM(807), SITE(40988), t66257, uint32_t(3)); }); });
(void)({ double t66263 = ({ const double t66261 = j_33602; j_33602 = (t66261 + 1.0); t66261; }); ({ const double t66262 = ({ Value t66260 = element(p_33606, 0.0); (num(t66260) - num(element(e_33601, 0.0))); }); put(l_33600, Value(t66263), Value(t66262)); t66262; }); });
(void)({ double t66267 = ({ const double t66265 = j_33602; j_33602 = (t66265 + 1.0); t66265; }); ({ const double t66266 = ({ Value t66264 = element(p_33606, 1.0); (num(t66264) - num(element(e_33601, 1.0))); }); put(l_33600, Value(t66267), Value(t66266)); t66266; }); });
(void)({ double t66271 = ({ const double t66269 = j_33602; j_33602 = (t66269 + 1.0); t66269; }); ({ const double t66270 = ({ Value t66268 = element(p_33606, 2.0); (num(t66268) - num(element(e_33601, 2.0))); }); put(l_33600, Value(t66271), Value(t66270)); t66270; }); });
(void)({ const Value t66273 = u_33604; put(l_33600, Value(({ const double t66272 = j_33602; j_33602 = (t66272 + 1.0); t66272; })), t66273); t66273; });
(void)({ const Value t66275 = v_33605; put(l_33600, Value(({ const double t66274 = j_33602; j_33602 = (t66274 + 1.0); t66274; })), t66275); t66275; });
(void)({ const double t66277 = 0.02; put(l_33600, Value(({ const double t66276 = j_33602; j_33602 = (t66276 + 1.0); t66276; })), Value(t66277)); t66277; });
(void)({ const double t66279 = 0.022; put(l_33600, Value(({ const double t66278 = j_33602; j_33602 = (t66278 + 1.0); t66278; })), Value(t66279)); t66279; });
(void)({ const double t66281 = 0.025; put(l_33600, Value(({ const double t66280 = j_33602; j_33602 = (t66280 + 1.0); t66280; })), Value(t66281)); t66281; });
(void)({ const double t66283 = 0.62; put(l_33600, Value(({ const double t66282 = j_33602; j_33602 = (t66282 + 1.0); t66282; })), Value(t66283)); t66283; });
}
}
}
(void)({ const Value t66284 = g_33599; ({ const Value t66285[] = {get(g_33599, NM(1725), SITE(40989))}; invoke(t66284, NM(1726), SITE(40990), t66285, uint32_t(1)); }); });
(void)({ const Value t66286 = g_33599; ({ const Value t66287[] = {Value(false)}; invoke(t66286, NM(1727), SITE(40991), t66287, uint32_t(1)); }); });
(void)({ const Value t66288 = get(A3_33595, NM(286), SITE(40992)); ({ const Value t66289[] = {TX(2476)}; invoke(t66288, NM(573), SITE(40993), t66289, uint32_t(1)); }); });
(void)({ const Value t66290 = g_33599; ({ const Value t66291[] = {element(get(get(get(get(get(A3_33595, NM(286), SITE(40994)), NM(584), SITE(40995)), NM(59), SITE(40996)), NM(834), SITE(40997)), NM(6), SITE(40998)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66290, NM(1728), SITE(40999), t66291, uint32_t(4)); }); });
(void)({ const Value t66292 = get(A3_33595, NM(286), SITE(41000)); ({ const Value t66293[] = {TX(2476), l_33600, Value(j_33602)}; invoke(t66292, NM(770), SITE(41001), t66293, uint32_t(3)); }); });
(void)({ const Value t66294 = g_33599; ({ const Value t66295[] = {Value(true)}; invoke(t66294, NM(1727), SITE(41002), t66295, uint32_t(1)); }); });
return undefined;
}
Value w4064(const Call& c) { (void)c;  return Value(f4064(c[0], c[1])); }
// fill 108419
Value f4191(double z0_34348, Value z1_34349, Value y_34350, double i_34351, Value D9_34314, Value high4_34298, Value S37_34297, Value A3_34299) { Globals& G = *now_; 
if (less(element(D9_34314, (i_34351 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_34352 = Jround(num(f4186(Value(z0_34348), A3_34299))); double b_34353 = Jround(num(f4186(z1_34349, A3_34299))); double row7_34354 = (num(({ const Value t67497[] = {Value(Jround(f4187(y_34350, A3_34299))), Value(0.0), Value((num(high4_34298) - 1.0))}; call(G.clamp_25, undefined, t67497, uint32_t(3)); })) * num(S37_34297));
{ double x_34355 = Jmax(0.0, a2_34352);
for (; ({ double t67499 = x_34355; (t67499 <= Jmin((num(S37_34297) - 1.0), b_34353)); }); (x_34355 = (x_34355 + 1.0))) {
{
double q2_34356 = ((row7_34354 + x_34355) * 4.0);
(void)({ const Value t67500 = element(D9_34314, i_34351); put(D9_34314, Value(q2_34356), t67500); t67500; });
(void)({ const Value t67501 = element(D9_34314, (i_34351 + 1.0)); put(D9_34314, Value((q2_34356 + 1.0)), t67501); t67501; });
(void)({ const Value t67502 = element(D9_34314, (i_34351 + 2.0)); put(D9_34314, Value((q2_34356 + 2.0)), t67502); t67502; });
(void)({ const double t67503 = 255.0; put(D9_34314, Value((q2_34356 + 3.0)), Value(t67503)); t67503; });
}
} }
return undefined;
}
// function 108735
Value w4250(const Call& c) { (void)c;     Value v_34677 = c[0]; 
return Value((num(v_34677) * 0.5));
}
// function 109129
Value w4334(const Call& c) { (void)c;   const Value a2_35082 = c.fn->held_()[0];  Value q2_35090 = c[0]; 
return Value(std::fabs(({ Value t68756 = element(q2_35090, 1.0); (num(t68756) - num(get(a2_35082, NM(108), SITE(42481)))); })));
}
// function 111631
Value w4427(const Call& c) { (void)c;     Value v_35573 = c[0]; 
return add(v_35573, Value(((255.0 - num(v_35573)) * 0.28)));
}
// run9 114381
Value f4457(double i_35743, Value side7_35744, Value shut3_35734, Value p_35733, Value n3_35735) { 
Value a2_35745 = f4455((i_35743 - 1.0), shut3_35734, p_35733, n3_35735); Value b_35746 = f4455(i_35743, shut3_35734, p_35733, n3_35735); Value c2_35747 = f4455((i_35743 + 1.0), shut3_35734, p_35733, n3_35735);
if (truthy(({ const Value t70049 = ({ const Value t70048 = get(b_35746, NM(1289), SITE(43040)); truthy(t70048) ? t70048 : Value(!truthy(a2_35745)); }); truthy(t70049) ? t70049 : Value(!truthy(c2_35747)); }))) {
return null;
}
double u_35748 = f4456(a2_35745, b_35746); double v_35749 = f4456(b_35746, c2_35747); double x_35750 = (({ Value t70050 = get(c2_35747, NM(0), SITE(43041)); (num(t70050) - num(get(a2_35745, NM(0), SITE(43042)))); }) / (u_35748 + v_35749)); double y_35751 = (({ Value t70051 = get(c2_35747, NM(33), SITE(43043)); (num(t70051) - num(get(a2_35745, NM(33), SITE(43044)))); }) / (u_35748 + v_35749));
return listed({Value(x_35750), Value(y_35751)});
}
// at14 126623
Value w4461(const Call& c) { (void)c;   const Value x_35781 = c.fn->held_()[0]; const Value d_35782 = c.fn->held_()[1];  Value a2_35786 = c[0]; Value b_35787 = c[1]; Value t70133 = c[2]; if (t70133.undef()) t70133 = Value(1.0); Value k_35788 = t70133; 
return listed({Value((num(add(x_35781, Value(((num(d_35782) * ({ double t70134 = (num(a2_35786) * 0.87); (t70134 + (num(b_35787) * 0.5)); })) * 0.76)))) * num(k_35788))), Value((((-7.4) + (({ double t70135 = (num(b_35787) * 0.87); (t70135 - (num(a2_35786) * 0.5)); }) * 0.76)) * num(k_35788)))});
}
// stride2 133366
Value f4523(Value p_36152, Value amp_36153, Value run9_36154, Value o_36155) { Globals& G = *now_; 
double L3_36156 = ((truthy(run9_36154) ? G.RUNLONG_4049 : G.LONG6_4048) * num(amp_36153));
(void)({ const Value t70624 = (truthy(run9_36154) ? Value((0.855 - (0.03 * std::cos(({ double t70621 = ((num(p_36152) - 0.14) * 2.0); (t70621 * G.TAU62_4020); }))))) : ({ const Value t70622[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t70623 = ((num(p_36152) - 0.3) * 2.0); (t70623 * G.TAU62_4020); }))))), Value(Jmin(1.0, num(amp_36153)))}; call(G.mix13_4027, undefined, t70622, uint32_t(3)); })); put(o_36155, Value(0.0), t70624); t70624; });
{ double s2_36157 = 0.0;
for (; (s2_36157 < 2.0); (s2_36157 = (s2_36157 + 1.0))) {
{
Value c2_36158 = add(p_36152, Value((s2_36157 * 0.5))); double b_36159 = (3.0 + (s2_36157 * 3.0));
(void)f4521(c2_36158, Value(L3_36156), amp_36153, run9_36154);
(void)({ const Value t70626 = element(G._f_4060, 0.0); put(o_36155, Value(b_36159), t70626); t70626; });
(void)({ const Value t70627 = element(G._f_4060, 1.0); put(o_36155, Value((b_36159 + 1.0)), t70627); t70627; });
(void)({ const Value t70628 = element(G._f_4060, 2.0); put(o_36155, Value((b_36159 + 2.0)), t70628); t70628; });
double w_36160 = std::cos(({ Value t70629 = add(c2_36158, Value(0.53)); (num(t70629) * G.TAU62_4020); })); double ua_36161 = ({ double t70630 = (truthy(run9_36154) ? (5.0 + (34.0 * w_36160)) : ((-4.0) + ((17.0 * w_36160) * num(amp_36153)))); (t70630 * G.D5_4021); }); double el2_36162 = ({ double t70631 = (truthy(run9_36154) ? (88.0 + (14.0 * w_36160)) : (20.0 + ((11.0 * w_36160) * num(amp_36153)))); (t70631 * G.D5_4021); }); double h4_36163 = (9.0 + (s2_36157 * 2.0));
(void)({ const double t70633 = ({ double t70632 = (G.UA_4042 * std::sin(ua_36161)); (t70632 + (G.FA_4043 * std::sin((ua_36161 + el2_36162)))); }); put(o_36155, Value(h4_36163), Value(t70633)); t70633; });
(void)({ const double t70635 = ({ double t70634 = ((-G.UA_4042) * std::cos(ua_36161)); (t70634 - (G.FA_4043 * std::cos((ua_36161 + el2_36162)))); }); put(o_36155, Value((h4_36163 + 1.0)), Value(t70635)); t70635; });
}
} }
(void)({ const double t70637 = ({ double t70636 = (truthy(run9_36154) ? 12.0 : 2.5); (t70636 * G.D5_4021); }); put(o_36155, Value(1.0), Value(t70637)); t70637; });
(void)({ const double t70638 = 0.0; put(o_36155, Value(2.0), Value(t70638)); t70638; });
return undefined;
}
Value w4523(const Call& c) { (void)c;  return Value(f4523(c[0], c[1], c[2], c[3])); }
// much2 141337
Value f4600(Value k_36658, Value said_36637) { 
return lengthOf(({ const Value t71650 = said_36637; ({ const Value t71651[] = {Value(function(w4601, "", 1, {k_36658}, 2))}; invoke(t71650, NM(4), SITE(43955), t71651, uint32_t(1)); }); }), SITE(43956));
}
// on13 146033
Value f4624(Value f3_36849, Box* canHave2_36774, Value place8_36839) { 
return ({ const Value t71897 = ({ const Value t71896[] = {place8_36839}; call(canHave2_36774->v, undefined, t71896, uint32_t(1)); }); ({ const Value t71898[] = {f3_36849}; invoke(t71897, NM(249), SITE(44239), t71898, uint32_t(1)); }); });
}
// function 146402
Value w4657(const Call& c) { (void)c;   Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_36757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_36934 = c.fn->held_()[2]; const Value k_36935 = c.fn->held_()[3]; const Value q2_36937 = c.fn->held_()[4]; const Value s2_36933 = c.fn->held_()[5]; const Value off3_36939 = c.fn->held_()[6];  Value d_36946 = c[0]; 
return ({ const Value t72219[] = {glue({TX(2760), ({ const Value t72220[] = {get(d_36946, NM(92), SITE(44571))}; call(ours3_36757->v, undefined, t72220, uint32_t(1)); })}), listed({TX(1101), get(c2_36934, NM(1), SITE(44572)), k_36935, add(TX(2761), get(d_36946, NM(1), SITE(44573)))}), made(SHAPE(698), {Value(1.0), ({ const Value t72224 = ({ Value t72222; t72222 = ({ const Value t72223 = get(get(q2_36937, NM(80), SITE(44574)), NM(74), SITE(44575)); if (t72223.none()) goto L72221; get(t72223, NM(456), SITE(44576)); }); L72221: t72222; }); truthy(t72224) ? t72224 : TX(26); }), (!truthy(get(get(q2_36937, NM(80), SITE(44578)), NM(74), SITE(44579))) ? TX(2762) : (less(lengthOf(f4664(s2_36933), SITE(44577)), Value(1.0), 1) ? TX(2759) : off3_36939))})}; call(ch2_36753->v, undefined, t72219, uint32_t(3)); });
}
// function 146412
Value w4660(const Call& c) { (void)c;   Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_36735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_36948 = c.fn->held_()[2]; const Value x_36951 = c.fn->held_()[3]; const Value off3_36958 = c.fn->held_()[4]; const Value s2_36947 = c.fn->held_()[5]; Box* round53_36767 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp52_36768 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_36959 = c[0]; 
return ({ const Value t72267[] = {(equal(h4_36959, TX(2781)) ? TX(2780) : get(element(HANDS2_36735->v, h4_36959), NM(18), SITE(44645))), listed({TX(147), get(c2_36948, NM(1), SITE(44646)), get(x_36951, NM(1), SITE(44647)), h4_36959}), made(SHAPE(701), {f4682(x_36951, h4_36959, round53_36767, HANDS2_36735), (equal(h4_36959, TX(2781)) ? get(x_36951, NM(1908), SITE(44648)) : Value(0.0)), Value(1.0), off3_36958, (equal(h4_36959, TX(2781)) ? glue({TX(2727), Value(Jround((num(f4681(s2_36947, c2_36948, x_36951, h4_36959, clamp52_36768, HANDS2_36735)) * 100.0))), TX(2782)}) : (equal(h4_36959, TX(2785)) ? TX(2783) : TX(2784)))})}; call(ch2_36753->v, undefined, t72267, uint32_t(3)); });
}
// function 146123
Value w4700(const Call& c) { (void)c;   const Value e_37056 = c.fn->held_()[0];  Value x_37059 = c[0]; 
return Value(!equal(x_37059, e_37056));
}
// stepOf 146431
Value w4737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_37140 = c[0]; 
return ({ const Value t72755 = get(c2_37140, NM(428), SITE(45089)); !truthy(t72755) ? t72755 : ({ const Value t72753 = get(({ Value t72752 = G.KITS_164; element(t72752, get(get(c2_37140, NM(428), SITE(45090)), NM(117), SITE(45091))); }), NM(602), SITE(45092)); ({ const Value t72754[] = {Value(function(w4738, "", 1, {c2_37140}, 2))}; invoke(t72753, NM(332), SITE(45093), t72754, uint32_t(1)); }); }); });
}
// function 146431
Value w4738(const Call& c) { (void)c;   const Value c2_37140 = c.fn->held_()[0];  Value x_37141 = c[0]; 
return Value(({ Value t72759 = get(x_37141, NM(1), SITE(45094)); equal(t72759, ({ Value t72757; t72757 = ({ const Value t72758 = get(c2_37140, NM(1864), SITE(45095)); if (t72758.none()) goto L72756; get(t72758, NM(376), SITE(45096)); }); L72756: t72757; })); }));
}
// function 147664
Value w4781(const Call& c) { (void)c;     Value c2_37298 = c[0]; 
return listed({get(c2_37298, NM(92), SITE(45438)), made(SHAPE(731), {get(get(c2_37298, NM(1151), SITE(45439)), NM(18), SITE(45440)), ({ const Value t73095 = get(c2_37298, NM(1321), SITE(45441)); ({ const Value t73096[] = {Value(function(w4782, "", 1, {}, 2))}; invoke(t73095, NM(41), SITE(45442), t73096, uint32_t(1)); }); }), ({ const Value t73097 = get(c2_37298, NM(1321), SITE(45443)); ({ const Value t73098[] = {Value(function(w4783, "", 1, {}, 2))}; invoke(t73097, NM(41), SITE(45444), t73098, uint32_t(1)); }); }), get(get(c2_37298, NM(1151), SITE(45445)), NM(1971), SITE(45446)), ({ const Value t73099 = get(c2_37298, NM(1321), SITE(45447)); ({ const Value t73100[] = {Value(function(w4784, "", 1, {}, 2))}; invoke(t73099, NM(41), SITE(45448), t73100, uint32_t(1)); }); }), get(c2_37298, NM(964), SITE(45449)), get(get(c2_37298, NM(1151), SITE(45450)), NM(500), SITE(45451)), Value(!!truthy(get(get(c2_37298, NM(1151), SITE(45452)), NM(1972), SITE(45453))))})});
}
// function 147677
Value w4787(const Call& c) { (void)c;     Value c2_37315 = c[0]; 
return get(c2_37315, NM(92), SITE(45459));
}
// function 147783
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37328 = c.fn->held_()[0]; Box* n3_37325 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_37323 = c.fn->held_()[2]; const Value l_37324 = c.fn->held_()[3]; const Value s2_37322 = c.fn->held_()[4];  Value __37329 = c[0]; Value k_37330 = c[1]; 
Value w_37331 = get(element(G.CLASSES_4438, c2_37328), NM(891), SITE(45483)); double m3_37332 = ({ const double t73139 = num(n3_37325->v); n3_37325->v = Value((t73139 + 1.0)); t73139; });
return made(SHAPE(739), {glue({element(f3_37323, Jmod(m3_37332, 30.0)), TX(190), element(l_37324, Jmod((m3_37332 + (11.0 * std::floor((m3_37332 / 30.0)))), 30.0))}), ({ Value t73140 = element(G.LOCALCARS_4460, c2_37328); element(t73140, Jmod(num(k_37330), num(lengthOf(element(G.LOCALCARS_4460, c2_37328), SITE(45484))))); }), ({ const Value t73141[] = {Value(({ Value t73143 = get(w_37331, NM(1450), SITE(45485)); (num(t73143) * num(({ const Value t73142[] = {s2_37322, Value(0.6), Value(1.5)}; call(G.between5_4407, undefined, t73142, uint32_t(3)); }))); }))}; call(G.r3_4399, undefined, t73141, uint32_t(1)); }), ({ const Value t73144[] = {Value(({ Value t73146 = get(w_37331, NM(1996), SITE(45486)); (num(t73146) * num(({ const Value t73145[] = {s2_37322, Value(0.8), Value(1.3)}; call(G.between5_4407, undefined, t73145, uint32_t(3)); }))); }))}; call(G.r3_4399, undefined, t73144, uint32_t(1)); }), ({ const Value t73147[] = {Value(({ Value t73149 = get(w_37331, NM(182), SITE(45487)); (num(t73149) * num(({ const Value t73148[] = {s2_37322, Value(0.75), Value(1.4)}; call(G.between5_4407, undefined, t73148, uint32_t(3)); }))); }))}; call(G.r3_4399, undefined, t73147, uint32_t(1)); }), ({ const Value t73150[] = {({ const Value t73151[] = {s2_37322, Value(0.99), Value(1.04)}; call(G.between5_4407, undefined, t73151, uint32_t(3)); })}; call(G.r3_4399, undefined, t73150, uint32_t(1)); }), Value(0.01)});
}
// standings 147997
Value f4807(Value s2_37418, Value cls_37419) { 
Value l_37420 = ({ const Value t73406 = ({ const Value t73404 = global(NM(2), SITE(45688)); ({ const Value t73405[] = {element(get(s2_37418, NM(1981), SITE(45689)), cls_37419)}; invoke(t73404, NM(3), SITE(45690), t73405, uint32_t(1)); }); }); ({ const Value t73407[] = {Value(function(w4808, "", 1, {s2_37418}, 2))}; invoke(t73406, NM(41), SITE(45691), t73407, uint32_t(1)); }); });
return ({ const Value t73408 = l_37420; ({ const Value t73409[] = {Value(function(w4809, "", 2, {}, 2))}; invoke(t73408, NM(21), SITE(45692), t73409, uint32_t(1)); }); });
}
// function 148313
Value w4847(const Call& c) { (void)c;   Box* i_37546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_37548 = c[0]; 
return Value(({ Value t73935 = get(get(l_37548, NM(912), SITE(46133)), NM(92), SITE(46134)); equal(t73935, i_37546->v); }));
}
// sponsorOffers 148392
Value f4859(Value s2_37586) { Globals& G = *now_; 
double k_37587 = (1.0 + (num(get(s2_37586, NM(18), SITE(46203))) / 28.0)); Value list4_37588 = ({ const Value t74013[] = {s2_37586, ({ const Value t74014 = G.SPONSORS_4461; ({ const Value t74015[] = {Value(function(w4860, "", 1, {s2_37586}, 2))}; invoke(t74014, NM(4), SITE(46204), t74015, uint32_t(1)); }); })}; call(G.shuffle_4409, undefined, t74013, uint32_t(2)); }); Value easy2_37589 = ({ const Value t74016[] = {s2_37586, listed({TX(3064), TX(3065), TX(3066)})}; call(G.pick4_4406, undefined, t74016, uint32_t(2)); }); Value hard_37590 = ({ const Value t74017[] = {s2_37586, listed({TX(3067), TX(1394), TX(3068), TX(3069)})}; call(G.pick4_4406, undefined, t74017, uint32_t(2)); });
if (less(lengthOf(list4_37588, SITE(46205)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4862(element(list4_37588, 0.0), easy2_37589, 150.0, s2_37586, k_37587), ({ Value t74018 = element(list4_37588, 1.0); f4862(t74018, hard_37590, (equal(hard_37590, TX(1394)) ? 420.0 : 330.0), s2_37586, k_37587); })});
}
Value w4859(const Call& c) { (void)c;  return Value(f4859(c[0])); }
// mayEnter 149485
Value f4888(Value s2_37693, Value key7_37694, Value ref_37695) { Globals& G = *now_; 
Value q2_37696 = f4880(s2_37693, key7_37694);
if (!truthy(q2_37696)) {
return made(SHAPE(769), {TX(3174)});
}
if (truthy(get(q2_37696, NM(892), SITE(46499)))) {
return made(SHAPE(770), {TX(26), null, q2_37696, Value(array())});
}
Value drive3_37697 = (truthy(({ const Value t74357 = Value(toStr(ref_37695)); ({ const Value t74358[] = {TX(2186)}; invoke(t74357, NM(331), SITE(46502), t74358, uint32_t(1)); }); })) ? ({ Value t74356 = get(s2_37693, NM(1983), SITE(46500)); element(t74356, num(element(({ const Value t74354 = Value(toStr(ref_37695)); ({ const Value t74355[] = {TX(103)}; invoke(t74354, NM(45), SITE(46501), t74355, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t74359 = drive3_37697; !truthy(t74359) ? t74359 : Value(!equal(get(drive3_37697, NM(179), SITE(46503)), key7_37694)); }))) {
return made(SHAPE(769), {TX(3175)});
}
Value car3_37698 = (truthy(drive3_37697) ? ({ const Value t74360[] = {s2_37693, drive3_37697}; call(G.lent_4597, undefined, t74360, uint32_t(2)); }) : (equal(ref_37695, TX(3176)) ? get(s2_37693, NM(1977), SITE(46504)) : ({ const Value t74361[] = {s2_37693, ref_37695}; call(G.own7_4503, undefined, t74361, uint32_t(2)); })));
if (!truthy(car3_37698)) {
return made(SHAPE(769), {TX(3177)});
}
double et_37699 = ({ Value t74363 = ({ const Value t74362[] = {car3_37698}; call(G.expected_4499, undefined, t74362, uint32_t(1)); }); Jmin(num(t74363), (f4796(car3_37698, undefined, undefined) * 1.0)); }); Value all6_37700 = ({ Arr* t74364 = array(2); t74364->push(Value(et_37699)); spread(t74364, ({ const Value t74369 = ({ const Value t74367 = ({ const Value t74365 = get(car3_37698, NM(1862), SITE(46505)); ({ const Value t74366[] = {Value(function(w4889, "", 1, {}, 2))}; invoke(t74365, NM(4), SITE(46506), t74366, uint32_t(1)); }); }); ({ const Value t74368[] = {Value(function(w4890, "", 1, {}, 2))}; invoke(t74367, NM(41), SITE(46507), t74368, uint32_t(1)); }); }); ({ const Value t74370[] = {Value((-8.0))}; invoke(t74369, NM(197), SITE(46508), t74370, uint32_t(1)); }); })); Value{t74364}; }); double quick2_37701 = (num(({ const Value t74371 = global(NM(39), SITE(46509)); ({ Arr* t74372 = array(1); spread(t74372, all6_37700); const Value t74372r = invoke(t74371, NM(259), SITE(46510), t74372->a, uint32_t(t74372->n)); keep(t74372); t74372r; }); })) * 0.997);
Value off3_37702 = TX(26);
if (less(get(s2_37693, NM(866), SITE(46511)), Value(0.0), 0)) {
(void)(off3_37702 = TX(3178));
} else {
if ((equal(get(q2_37696, NM(231), SITE(46512)), TX(2865)) && less(get(s2_37693, NM(1908), SITE(46513)), Value(1.0), 0))) {
(void)(off3_37702 = TX(2828));
} else {
if (truthy(({ const bool t74374 = equal(get(q2_37696, NM(231), SITE(46514)), TX(2865)); !t74374 ? Value(t74374) : ({ const Value t74373 = get(s2_37693, NM(1975), SITE(46515)); truthy(t74373) ? t74373 : get(s2_37693, NM(1976), SITE(46516)); }); }))) {
(void)(off3_37702 = TX(3179));
} else {
if (truthy(({ const bool t74375 = !equal(get(q2_37696, NM(231), SITE(46517)), TX(2865)); !t74375 ? Value(t74375) : get(s2_37693, NM(1976), SITE(46518)); }))) {
(void)(off3_37702 = TX(3180));
} else {
if (!truthy(({ const Value t74376[] = {s2_37693, car3_37698}; call(G.ready6_4500, undefined, t74376, uint32_t(2)); }))) {
(void)(off3_37702 = (({ Value t74378 = get(car3_37698, NM(906), SITE(46520)); less(t74378, ({ const Value t74377[] = {s2_37693}; call(G.stamp2_4502, undefined, t74377, uint32_t(1)); }), 1); }) ? TX(2767) : (truthy(get(car3_37698, NM(1864), SITE(46519))) ? TX(3181) : TX(2848))));
} else {
if (less(get(get(car3_37698, NM(1669), SITE(46521)), NM(37), SITE(46522)), Value(4.0), 2)) {
(void)(off3_37702 = TX(3182));
} else {
if (truthy(({ const Value t74381 = get(q2_37696, NM(1376), SITE(46523)); !truthy(t74381) ? t74381 : Value(!truthy(({ const Value t74379 = get(q2_37696, NM(1376), SITE(46524)); ({ const Value t74380[] = {get(car3_37698, NM(92), SITE(46525))}; invoke(t74379, NM(249), SITE(46526), t74380, uint32_t(1)); }); }))); }))) {
(void)(off3_37702 = TX(3183));
} else {
if (truthy(({ const Value t74382 = get(q2_37696, NM(1036), SITE(46527)); !truthy(t74382) ? t74382 : Value(less(Value(quick2_37701), get(q2_37696, NM(1036), SITE(46528)), 0)); }))) {
(void)(off3_37702 = glue({TX(3184)}));
} else {
if (truthy(({ const Value t74383 = get(q2_37696, NM(600), SITE(46529)); !truthy(t74383) ? t74383 : Value(less(Value(quick2_37701), get(q2_37696, NM(600), SITE(46530)), 1)); }))) {
(void)(off3_37702 = TX(3185));
} else {
if (truthy(({ const Value t74388 = ({ const Value t74387 = get(q2_37696, NM(2008), SITE(46531)); !truthy(t74387) ? t74387 : ({ Value t74385; t74385 = ({ const Value t74386 = get(get(s2_37693, NM(1875), SITE(46532)), NM(616), SITE(46533)); if (t74386.none()) goto L74384; element(t74386, get(q2_37696, NM(2008), SITE(46534))); }); L74384: t74385; }); }); !truthy(t74388) ? t74388 : Value(!truthy(drive3_37697)); }))) {
(void)(off3_37702 = TX(3186));
} else {
if (truthy(({ const Value t74392 = ({ const Value t74390 = ({ const Value t74389 = get(q2_37696, NM(201), SITE(46535)); !truthy(t74389) ? t74389 : Value(!truthy(drive3_37697)); }); !truthy(t74390) ? t74390 : Value(!equal(ref_37695, TX(3176))); }); !truthy(t74392) ? t74392 : Value(({ Value t74391 = get(get(q2_37696, NM(201), SITE(46536)), NM(912), SITE(46537)); !equal(t74391, get(car3_37698, NM(1), SITE(46538))); })); }))) {
(void)(off3_37702 = TX(3187));
} else {
if (truthy(({ const Value t74393 = get(q2_37696, NM(201), SITE(46539)); !truthy(t74393) ? t74393 : Value(equal(ref_37695, TX(3176))); }))) {
(void)(off3_37702 = TX(3188));
} else {
if (truthy(({ const bool t74395 = equal(get(q2_37696, NM(1716), SITE(46540)), TX(185)); !t74395 ? Value(t74395) : ({ const Value t74394[] = {get(car3_37698, NM(92), SITE(46541))}; call(G.noRoof_4593, undefined, t74394, uint32_t(1)); }); }))) {
(void)(off3_37702 = (equal(get(({ Value t74396 = G.CARS4_4412; element(t74396, get(car3_37698, NM(92), SITE(46542))); }), NM(9), SITE(46543)), TX(2928)) ? TX(3189) : TX(3190)));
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
}
Value miss_37703 = ({ Value t74398 = ({ const Value t74397[] = {car3_37698, Value(quick2_37701)}; call(G.trapOf_4489, undefined, t74397, uint32_t(2)); }); f4797(s2_37693, car3_37698, Value(quick2_37701), t74398, Value((!truthy(get(car3_37698, NM(1901), SITE(46544))) && !truthy(drive3_37697)))); }); Value parts3_37704 = (truthy(drive3_37697) ? Value(array()) : ({ const Value t74403 = listed({listed({TX(3191), get(q2_37696, NM(1968), SITE(46545))}), listed({TX(3192), (truthy(({ const Value t74400[] = {s2_37693, q2_37696, car3_37698}; call(G.isThere_4594, undefined, t74400, uint32_t(3)); })) ? Value(0.0) : ({ const Value t74399 = get(q2_37696, NM(2043), SITE(46546)); truthy(t74399) ? t74399 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t74402[] = {s2_37693, q2_37696, car3_37698}; call(G.isThere_4594, undefined, t74402, uint32_t(3)); })) ? Value(0.0) : ({ const Value t74401[] = {q2_37696, car3_37698}; call(G.tripFuel_4595, undefined, t74401, uint32_t(2)); }))})}); ({ const Value t74404[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t74403, NM(4), SITE(46547), t74404, uint32_t(1)); }); })); Value fee_37705 = ({ const Value t74405[] = {({ const Value t74406 = parts3_37704; ({ const Value t74407[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t74406, NM(41), SITE(46548), t74407, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t74405, uint32_t(1)); });
if (truthy(({ const bool t74408 = !truthy(off3_37702); !t74408 ? Value(t74408) : lengthOf(miss_37703, SITE(46549)); }))) {
(void)(off3_37702 = glue({get(({ Value t74409 = G.GEAR_4504; element(t74409, element(miss_37703, 0.0)); }), NM(18), SITE(46550)), TX(3193), get(({ Value t74410 = G.GEAR_4504; element(t74410, element(miss_37703, 0.0)); }), NM(2005), SITE(46551)), TX(3194)}));
}
if ((!truthy(off3_37702) && less(get(s2_37693, NM(866), SITE(46552)), fee_37705, 0))) {
(void)(off3_37702 = TX(3093));
}
bool must_37706 = ((!!truthy(({ Value t74412; t74412 = ({ const Value t74413 = get(s2_37693, NM(1910), SITE(46553)); if (t74413.none()) goto L74411; get(t74413, NM(81), SITE(46554)); }); L74411: t74412; })) && ({ Value t74414 = get(get(s2_37693, NM(1910), SITE(46555)), NM(81), SITE(46556)); equal(t74414, get(car3_37698, NM(1), SITE(46557))); })) && equal(get(q2_37696, NM(231), SITE(46558)), TX(2864)));
if (((!truthy(off3_37702) && must_37706) && ({ Value t74416 = get(s2_37693, NM(1980), SITE(46559)); less(t74416, ({ const Value t74415[] = {s2_37693}; call(G.stamp2_4502, undefined, t74415, uint32_t(1)); }), 1); }))) {
(void)(off3_37702 = TX(3195));
}
if (truthy(({ const Value t74420 = ({ const Value t74419 = ({ const bool t74417 = !truthy(off3_37702); !t74417 ? Value(t74417) : get(q2_37696, NM(201), SITE(46560)); }); !truthy(t74419) ? t74419 : Value(({ Value t74418 = get(s2_37693, NM(866), SITE(46561)); less(t74418, get(get(q2_37696, NM(201), SITE(46562)), NM(2017), SITE(46563)), 0); })); }); !truthy(t74420) ? t74420 : Value(!truthy(get(get(q2_37696, NM(201), SITE(46564)), NM(788), SITE(46565)))); }))) {
(void)(off3_37702 = TX(3196));
}
return made(SHAPE(771), {off3_37702, q2_37696, car3_37698, drive3_37697, miss_37703, fee_37705, parts3_37704, Value(must_37706)});
}
// function 149583
Value w4899(const Call& c) { Globals& G = *now_; (void)c;     Value x_37734 = c[0]; Value k_37735 = c[1]; Value l2_37736 = c[2]; 
return Value((!truthy(({ const Value t74625[] = {get(x_37734, NM(92), SITE(46772))}; call(G.noRoof_4593, undefined, t74625, uint32_t(1)); })) && equal(({ const Value t74626 = l2_37736; ({ const Value t74627[] = {x_37734}; invoke(t74626, NM(334), SITE(46773), t74627, uint32_t(1)); }); }), k_37735)));
}
// callBefore 149681
Value f4918(Value s2_37791) { Globals& G = *now_; 
Value e_37792 = get(s2_37791, NM(1985), SITE(46959));
if ((!truthy(e_37792) || !equal(get(e_37792, NM(1731), SITE(46960)), TX(502)))) {
return null;
}
Value race_37793 = ({ const bool t74792 = equal(get(e_37792, NM(1001), SITE(46961)), TX(2928)); !t74792 ? Value(t74792) : get(e_37792, NM(2049), SITE(46962)); });
if (!truthy(get(get(s2_37791, NM(1862), SITE(46963)), NM(1433), SITE(46964)))) {
return TX(3211);
}
if (!truthy(race_37793)) {
return null;
}
if ((less(get(e_37792, NM(944), SITE(46965)), Value(1.0), 1) && ({ Value t74793 = get(e_37792, NM(40), SITE(46966)); equal(t74793, get(e_37792, NM(944), SITE(46967))); }))) {
return TX(3212);
}
Value m3_37794 = ({ Value t74794 = get(s2_37791, NM(1900), SITE(46968)); element(t74794, get(e_37792, NM(2049), SITE(46969))); });
if (truthy(({ const bool t74797 = equal(get(e_37792, NM(9), SITE(46970)), TX(3119)); t74797 ? Value(t74797) : ({ const Value t74796 = m3_37794; !truthy(t74796) ? t74796 : Value(less(({ Value t74795 = get(m3_37794, NM(30), SITE(46971)); add(t74795, get(m3_37794, NM(168), SITE(46972))); }), Value(1.0), 1)); }); }))) {
return TX(3213);
}
if (((equal(get(e_37792, NM(9), SITE(46973)), TX(519)) && equal(get(e_37792, NM(40), SITE(46974)), Value(1.0))) && !truthy(get(e_37792, NM(2069), SITE(46975))))) {
{
Value l_37795 = ({ const Value t74798 = global(NM(2), SITE(46976)); ({ const Value t74799[] = {G.CLASSES_4438}; invoke(t74798, NM(421), SITE(46977), t74799, uint32_t(1)); }); }); Value k_37796 = ({ const Value t74800 = l_37795; ({ const Value t74801[] = {get(e_37792, NM(2008), SITE(46978))}; invoke(t74800, NM(334), SITE(46979), t74801, uint32_t(1)); }); }); Value was_37797 = ({ const Value t74802 = l_37795; ({ const Value t74803[] = {({ const Value t74804 = get(get(s2_37791, NM(1875), SITE(46980)), NM(2070), SITE(46981)); !t74804.none() ? t74804 : get(e_37792, NM(2008), SITE(46982)); })}; invoke(t74802, NM(334), SITE(46983), t74803, uint32_t(1)); }); });
if (less(k_37796, ({ const Value t74805 = get(get(s2_37791, NM(1875), SITE(46984)), NM(2071), SITE(46985)); !t74805.none() ? t74805 : k_37796; }), 1)) {
return TX(614);
}
if (less(k_37796, was_37797, 0)) {
return TX(3214);
}
}
}
return null;
}
// won 149698
Value f4921(Value s2_37804) { 
return ({ const bool t74826 = equal(({ Value t74821; t74821 = ({ const Value t74822 = get(s2_37804, NM(1985), SITE(47001)); if (t74822.none()) goto L74820; get(t74822, NM(1731), SITE(47002)); }); L74820: t74821; }), TX(3219)); t74826 ? Value(t74826) : ({ Value t74824; t74824 = ({ const Value t74825 = get(s2_37804, NM(1985), SITE(47003)); if (t74825.none()) goto L74823; get(t74825, NM(2072), SITE(47004)); }); L74823: t74824; }); });
}
// function 153731
Value w5263(const Call& c) { (void)c;   const double L3_38942 = num(c.fn->held_()[0]); const Value dim11_38939 = c.fn->held_()[1]; const Value R3_38936 = c.fn->held_()[2]; const Value d_38938 = c.fn->held_()[3];  Value p2_39029 = c[0]; 
double S03_39030 = (L3_38942 * 0.1);
(void)({ const Value t78382 = p2_39029; ({ const Value t78383[] = {listed({listed({Value(S03_39030), Value(0.82)}), listed({Value((S03_39030 + 3.1)), Value(0.82)}), listed({Value((S03_39030 + 3.1)), Value(2.15)}), listed({Value((S03_39030 + 2.7)), Value(2.15)})}), ({ const Value t78384[] = {TX(3995)}; call(dim11_38939, undefined, t78384, uint32_t(1)); })}; invoke(t78382, NM(584), SITE(49660), t78383, uint32_t(2)); }); });
{ double r_39032 = 0.0;
for (; (r_39032 < 6.0); (r_39032 = (r_39032 + 1.0))) {
{
double y_39033 = (0.95 + (r_39032 * 0.2)); double a2_39034 = ((S03_39030 + 0.4) + (r_39032 * 0.42));
{ double q2_39035 = a2_39034;
for (; (q2_39035 < (S03_39030 + 3.0)); (void)(q2_39035 = (q2_39035 + 0.13))) {
if (less(call(R3_38936, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t78387 = p2_39029; ({ const Value t78388[] = {Value(q2_39035), Value((y_39033 + 0.1)), Value(0.05), ({ const Value t78389[] = {({ Value t78390 = listed({TX(3996), TX(1613), TX(3708), TX(1721), TX(3997), TX(204)}); element(t78390, double(i32((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim11_38939, undefined, t78389, uint32_t(1)); }), Value(0.0)}; invoke(t78387, NM(94), SITE(49661), t78388, uint32_t(5)); }); });
(void)({ const Value t78391 = p2_39029; ({ const Value t78392[] = {Value(q2_39035), Value((y_39033 + 0.19)), Value(0.034), ({ const Value t78393[] = {({ Value t78394 = listed({TX(3998), TX(3999), TX(3690)}); element(t78394, double(i32((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim11_38939, undefined, t78393, uint32_t(1)); }), Value(0.0)}; invoke(t78391, NM(94), SITE(49662), t78392, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t78395 = p2_39029; ({ const Value t78396[] = {listed({listed({Value((S03_39030 + 2.2)), Value(2.55)}), listed({Value((S03_39030 + 3.35)), Value(2.75)}), listed({Value((S03_39030 + 3.35)), Value(2.68)}), listed({Value((S03_39030 + 2.2)), Value(2.47)})}), ({ const Value t78397[] = {TX(3679)}; call(dim11_38939, undefined, t78397, uint32_t(1)); })}; invoke(t78395, NM(584), SITE(49663), t78396, uint32_t(2)); }); });
(void)({ const Value t78398 = p2_39029; ({ const Value t78399[] = {Value((S03_39030 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t78400[] = {TX(1662)}; call(dim11_38939, undefined, t78400, uint32_t(1)); }), Value(0.0)}; invoke(t78398, NM(108), SITE(49664), t78399, uint32_t(6)); }); });
double T03_39031 = (L3_38942 * 0.56);
(void)({ const Value t78401 = p2_39029; ({ const Value t78402[] = {Value(T03_39031), Value(0.8), Value(0.9), Value(2.5), ({ const Value t78403[] = {TX(1614)}; call(dim11_38939, undefined, t78403, uint32_t(1)); })}; invoke(t78401, NM(108), SITE(49665), t78402, uint32_t(5)); }); });
(void)({ const Value t78404 = p2_39029; ({ const Value t78405[] = {Value((T03_39031 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t78406[] = {TX(1646)}; call(dim11_38939, undefined, t78406, uint32_t(1)); })}; invoke(t78404, NM(108), SITE(49666), t78405, uint32_t(5)); }); });
(void)({ const Value t78407 = p2_39029; ({ const Value t78408[] = {Value((T03_39031 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_38938, Value(0.5), 0) ? TX(3965) : ({ const Value t78409[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim11_38939, undefined, t78409, uint32_t(1)); }))}; invoke(t78407, NM(108), SITE(49667), t78408, uint32_t(5)); }); });
(void)({ const Value t78410 = p2_39029; ({ const Value t78411[] = {Value((T03_39031 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1439)}; invoke(t78410, NM(108), SITE(49668), t78411, uint32_t(5)); }); });
(void)({ const Value t78412 = p2_39029; ({ const Value t78413[] = {TX(4000), Value((T03_39031 + 0.45)), Value(2.5), Value(0.2), TX(4001), TX(34), Value(600.0)}; invoke(t78412, NM(104), SITE(49669), t78413, uint32_t(7)); }); });
(void)({ const Value t78414 = p2_39029; ({ const Value t78415[] = {TX(4002), Value((T03_39031 + 0.45)), Value(2.12), Value(0.085), ({ const Value t78416[] = {TX(4003)}; call(dim11_38939, undefined, t78416, uint32_t(1)); })}; invoke(t78414, NM(104), SITE(49670), t78415, uint32_t(5)); }); });
(void)({ const Value t78417 = p2_39029; ({ const Value t78418[] = {TX(4004), Value((T03_39031 + 0.45)), Value(2.0), Value(0.085), ({ const Value t78419[] = {TX(4003)}; call(dim11_38939, undefined, t78419, uint32_t(1)); })}; invoke(t78417, NM(104), SITE(49671), t78418, uint32_t(5)); }); });
for (Walk t78420(listed({Value((L3_38942 * 0.04)), Value((L3_38942 * 0.5)), Value((L3_38942 * 0.97))})); t78420.next();) { Value a2_39036 = t78420.now();
{
(void)({ const Value t78421 = p2_39029; ({ const Value t78422[] = {a2_39036, Value(0.8), Value(0.07), Value(3.3), ({ const Value t78423[] = {TX(1619)}; call(dim11_38939, undefined, t78423, uint32_t(1)); }), Value(0.0)}; invoke(t78421, NM(108), SITE(49672), t78422, uint32_t(6)); }); });
(void)({ const Value t78424 = p2_39029; ({ const Value t78425[] = {Value((num(a2_39036) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t78426[] = {TX(4005)}; call(dim11_38939, undefined, t78426, uint32_t(1)); })}; invoke(t78424, NM(108), SITE(49673), t78425, uint32_t(5)); }); });
for (Walk t78427(listed({Value((-0.1)), Value(0.14)})); t78427.next();) { Value q2_39037 = t78427.now();
{
(void)({ const Value t78428 = p2_39029; ({ const Value t78429[] = {add(a2_39036, q2_39037), Value(4.1), Value(0.07), (less(d_38938, Value(0.5), 0) ? TX(4006) : ({ const Value t78430[] = {TX(4007)}; call(dim11_38939, undefined, t78430, uint32_t(1)); })), Value(0.0)}; invoke(t78428, NM(94), SITE(49674), t78429, uint32_t(5)); }); });
if (less(d_38938, Value(0.5), 0)) {
(void)({ const Value t78431 = p2_39029; ({ const Value t78432[] = {add(a2_39036, q2_39037), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t78431, NM(288), SITE(49675), t78432, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t78433 = p2_39029; ({ const Value t78434[] = {Value(0.0), Value(0.0), Value(L3_38942), Value(0.86), ({ const Value t78435[] = {TX(4008)}; call(dim11_38939, undefined, t78435, uint32_t(1)); })}; invoke(t78433, NM(108), SITE(49676), t78434, uint32_t(5)); }); });
{ double a2_39038 = 0.0;
for (; (a2_39038 < L3_38942); (void)(a2_39038 = (a2_39038 + 1.2))) {
(void)({ const Value t78437 = p2_39029; ({ const Value t78438[] = {listed({listed({Value(a2_39038), Value(0.0)}), listed({Value(a2_39038), Value(0.86)})}), TX(4009), Value(0.012)}; invoke(t78437, NM(168), SITE(49677), t78438, uint32_t(3)); }); });
} }
(void)({ const Value t78439 = p2_39029; ({ const Value t78440[] = {Value(0.0), Value(0.8), Value(L3_38942), Value(0.07), ({ const Value t78441[] = {TX(3924)}; call(dim11_38939, undefined, t78441, uint32_t(1)); }), Value(0.0)}; invoke(t78439, NM(108), SITE(49678), t78440, uint32_t(6)); }); });
(void)({ const Value t78442 = p2_39029; ({ const Value t78443[] = {TX(4010), Value((L3_38942 * 0.3)), Value(0.36), Value(0.22), ({ const Value t78444[] = {TX(4011)}; call(dim11_38939, undefined, t78444, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t78442, NM(104), SITE(49679), t78443, uint32_t(7)); }); });
return undefined;
}
// function 154448
Value w5305(const Call& c) { (void)c;   const Value H6_39098 = c.fn->held_()[0];  Value p2_39162 = c[0]; 
(void)({ const Value t78913 = p2_39162; ({ const Value t78914[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4118)}; invoke(t78913, NM(108), SITE(49933), t78914, uint32_t(5)); }); });
(void)({ const Value t78915 = p2_39162; ({ const Value t78916[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4119), Value(0.0)}; invoke(t78915, NM(108), SITE(49934), t78916, uint32_t(6)); }); });
(void)({ const Value t78917 = p2_39162; ({ const Value t78918[] = {TX(4120), Value(0.15), Value(0.33), Value(0.055), TX(3924)}; invoke(t78917, NM(104), SITE(49935), t78918, uint32_t(5)); }); });
{ double n3_39163 = 0.0;
for (; (n3_39163 < 6.0); (n3_39163 = (n3_39163 + 1.0))) {
(void)({ const Value t78920 = p2_39162; ({ const Value t78921[] = {listed({listed({Value(0.04), Value((0.28 - (n3_39163 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_39163 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_39163 * 0.035)))})}), TX(4121), Value(0.005)}; invoke(t78920, NM(168), SITE(49936), t78921, uint32_t(3)); }); });
} }
(void)({ const Value t78922 = p2_39162; ({ const Value t78923[] = {(less(get(H6_39098, NM(994), SITE(49938)), Value(1.0), 1) ? add(get(H6_39098, NM(994), SITE(49937)), TX(4122)) : TX(4123)), Value(0.15), Value(0.03), Value(0.05), TX(4101)}; invoke(t78922, NM(104), SITE(49939), t78923, uint32_t(5)); }); });
return undefined;
}
// function 156519
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40141 = c.fn->held_()[0]; const Value hx7_40148 = c.fn->held_()[1]; const Value hy2_40147 = c.fn->held_()[2];  Value p_40149 = c[0]; 
if (truthy(({ const Value t80943[] = {t_40141, Value(0.75), Value(3.12)}; call(G.on8_4909, undefined, t80943, uint32_t(3)); }))) {
(void)({ const Value t80944 = p_40149; ({ const Value t80945[] = {Value((num(hx7_40148) - 0.02)), Value((num(hy2_40147) - 0.05)), Value(function(w5609, "", 1, {t_40141}, 2)), Value((less(t_40141, Value(2.1), 0) ? ({ double t80947 = (0.14 * std::sin((num(t_40141) * 16.0))); (t80947 * num(({ const Value t80946[] = {t_40141, Value(1.2), Value(1.4)}; call(G.S21_4908, undefined, t80946, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t80948[] = {t_40141, Value(2.05), Value(2.3)}; call(G.on8_4909, undefined, t80948, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_40141) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t80944, NM(410), SITE(51165), t80945, uint32_t(6)); }); });
}
return undefined;
}
// function 156681
Value w5648(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_40291 = truthy(c.fn->held_()[0]); const Value i1_40276 = c.fn->held_()[1]; const Value i2_40277 = c.fn->held_()[2]; const Value c2_40275 = c.fn->held_()[3]; const Value G15_40278 = c.fn->held_()[4];  Value p2_40302 = c[0]; 
return f1717(p2_40302, (old3_40291 ? i1_40276 : i2_40277), made(SHAPE(862), {Value(0.0), Value(((old3_40291 && equal(get(c2_40275, NM(891), SITE(51308)), TX(2785))) && equal(i1_40276, ({ const Value t81195[] = {get(G15_40278, NM(92), SITE(51309))}; call(G.bodyOf_161, undefined, t81195, uint32_t(1)); }))))}));
}
// buy 159185
Value f5698(Value c2_40551, Value d_40552) { Globals& G = *now_; 
const Value t81658 = c2_40551; needObject(t81658); Value P14_40553 = get(t81658, NM(614), SITE(51656)); Value G15_40554 = get(t81658, NM(404), SITE(51657)); Value q2_40555 = ({ Value t81659 = G.SELLERS_5002; element(t81659, get(d_40552, NM(80), SITE(51658))); }); Value a2_40556 = ({ const Value t81660[] = {P14_40553}; call(G.spot4_5004, undefined, t81660, uint32_t(1)); }); double bank6_40557 = (truthy(get(d_40552, NM(316), SITE(51659))) ? 1.0 : 0.0); double t1_40558 = (1.0 + (bank6_40557 * 3.0)); double t2_40559 = (t1_40558 + 3.8); double walk4_40560 = (t2_40559 + 3.1); Value w_40561 = ({ const Value t81661[] = {TX(2781), add(a2_40556, Value(0.1)), made(SHAPE(242), {Value(walk4_40560)})}; construct(G.Way2_4691, t81661, uint32_t(3)); });
(void)({ const Value t81667 = ({ const Value t81665 = ({ const Value t81662 = w_40561; ({ const Value t81663[] = {(truthy(({ const Value t81664[] = {G15_40554}; call(G.pushed2_5009, undefined, t81664, uint32_t(1)); })) ? Value((num(get(get(G15_40554, NM(336), SITE(51660)), NM(0), SITE(51661))) - 0.25)) : get(G15_40554, NM(110), SITE(51662))), Value(1.7)}; invoke(t81662, NM(900), SITE(51663), t81663, uint32_t(2)); }); }); ({ const Value t81666[] = {Value((-1.0))}; invoke(t81665, NM(625), SITE(51664), t81666, uint32_t(1)); }); }); ({ const Value t81668[] = {Value(1.0)}; invoke(t81667, NM(65), SITE(51665), t81668, uint32_t(1)); }); });
Value go4_40562 = add(get(w_40561, NM(104), SITE(51666)), Value(0.5)); Value len_40563 = add(go4_40562, Value(3.6)); Value foot7_40564 = ({ const Value t81669[] = {G15_40554}; call(G.pushed2_5009, undefined, t81669, uint32_t(1)); });

return made(SHAPE(988), {len_40563, ({ const Value t81670[] = {P14_40553, G15_40554}; call(G.look5_5005, undefined, t81670, uint32_t(2)); }), (truthy(foot7_40564) ? null : listed({add(go4_40562, Value(0.1))})), Value((truthy(foot7_40564) ? 0.0 : (num(len_40563) - 0.1))), ({ Arr* t81671 = array(2); spread(t81671, (truthy(bank6_40557) ? listed({listed({Value(0.6), TX(4427), TX(4428)})}) : Value(array()))); t81671->push(listed({Value((t2_40559 + 0.5)), get(q2_40555, NM(891), SITE(51667)), (truthy(Jmod(num(get(d_40552, NM(1), SITE(51668))), 2.0)) ? TX(4429) : TX(4430))})); Value{t81671}; }), ({ Arr* t81672 = array(3); t81672->push(listed({Value(t1_40558), TX(684), Value(2.0), Value(0.7)})); t81672->push(listed({Value(t2_40559), TX(942), Value(0.0), Value(0.7)})); spread(t81672, (truthy(foot7_40564) ? Value(array()) : listed({listed({get(w_40561, NM(104), SITE(51669)), TX(1057), Value(0.0), Value(0.4)})}))); Value{t81672}; }), Value(function(w5700, "at", 1, {Value(walk4_40560), a2_40556, w_40561, q2_40555, c2_40551, G15_40554, d_40552, Value(t1_40558), Value(t2_40559), go4_40562, Value(bank6_40557), P14_40553, foot7_40564}, 0))});
}
// frame4 169510
Value f5883(Value now4_41249) { Globals& G = *now_; 
(void)({ const Value t83964[] = {G.frame4_6657}; call(global(NM(2366), SITE(53985)), undefined, t83964, uint32_t(1)); });
if ((((num(now4_41249) - num(G.drawnAt_5558)) < 11.5) && less(now4_41249, G.drawnAt_5558, 3))) {
return undefined;
}
(void)(G.drawnAt_5558 = now4_41249);
(void)({ const Value t83965 = G.report_12; ({ const Value t83966[] = {now4_41249}; invoke(t83965, NM(914), SITE(53986), t83966, uint32_t(1)); }); });
{ Finally fin_83967([&] {
(void)({ const Value t83968 = G.report_12; invoke(t83968, NM(926), SITE(53987), nullptr, uint32_t(0)); });
});
{
(void)f5884(now4_41249);
}
}
return undefined;
}
Value w5883(const Call& c) { (void)c;  return Value(f5883(c[0])); }
// spring 625
Value w5990(const Call& c) { (void)c;     Value q2_41486 = c[0]; Value to_41487 = c[1]; Value w_41488 = c[2]; Value dt_41489 = c[3]; 
double e_41490 = std::exp(((-num(w_41488)) * num(dt_41489))); double d_41491 = (num(get(q2_41486, NM(0), SITE(54747))) - num(to_41487)); double j_41492 = (num(({ Value t84793 = get(q2_41486, NM(150), SITE(54748)); add(t84793, Value((num(w_41488) * d_41491))); })) * num(dt_41489));
(void)({ const double t84795 = (({ Value t84794 = get(q2_41486, NM(150), SITE(54749)); (num(t84794) - (num(w_41488) * j_41492)); }) * e_41490); set(q2_41486, NM(150), Value(t84795), SITE(54750)); t84795; });
(void)({ const Value t84796 = add(to_41487, Value(((d_41491 + j_41492) * e_41490))); set(q2_41486, NM(0), t84796, SITE(54751)); t84796; });
return undefined;
}
// place 630
Value w5991(const Call& c) { (void)c;     Value g_41493 = c[0]; 
double a2_41494 = (num(g_41493) * num(g_41493));
return Value((((0.21 * Jsign(num(g_41493))) * a2_41494) / (a2_41494 + 1.35)));
}
// of 1145
Value w6025(const Call& c) { (void)c; Value self = c.self;    Value kind3_41872 = c[0]; Value v_41873 = c[1]; 
const Value t85552 = listOf(element(get(self, NM(529), SITE(55391)), kind3_41872)); Value k_41874 = element(t85552, 0.0); Value t85553 = element(t85552, 2.0); if (t85553.undef()) t85553 = Value(0.0); Value p_41875 = t85553;
return add(Value((num(v_41873) * num(k_41874))), p_41875);
}
// function 3497
Value w6263(const Call& c) { (void)c;   const Value p_43186 = c.fn->held_()[0]; const Value v_43189 = c.fn->held_()[1]; const Value on13_43193 = c.fn->held_()[2];  const Value t88855 = listOf(c[0]); Value x_43194 = element(t88855, 0.0); Value y_43195 = element(t88855, 1.0); Value c2_43196 = element(t88855, 2.0); Value i_43197 = c[1]; 
(void)({ const Value t88856 = p_43186; ({ const Value t88857[] = {x_43194, y_43195, Value(7.4), TX(4384)}; invoke(t88856, NM(215), SITE(57694), t88857, uint32_t(4)); }); });
(void)({ const Value t88858 = p_43186; ({ const Value t88859[] = {x_43194, y_43195, Value(6.0), c2_43196, ({ const Value t88860 = get(v_43189, NM(196), SITE(57695)); truthy(t88860) ? t88860 : element(on13_43193, i_43197); }), TX(5493)}; invoke(t88858, NM(225), SITE(57696), t88859, uint32_t(6)); }); });
return undefined;
}
// star 4871
Value w6342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_43639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_43735 = c[0]; Value px3_43736 = c[1]; Value py2_43737 = c[2]; Value h4_43738 = c[3]; Value on13_43739 = c[4]; Value ghost2_43740 = c[5]; Value t89999 = c[6]; if (t89999.undef()) t89999 = Value(object()); Value o_43741 = t89999; 
Value x_43742 = get(self, NM(0), SITE(58359)); Value n3_43743 = ({ const Value t90000 = get(o_43741, NM(1591), SITE(58360)); truthy(t90000) ? t90000 : Value(0.0); });
(void)(s2_43735 = Value(toStr(s2_43735)));
if (truthy(n3_43743)) {
(void)(s2_43735 = ({ const Value t90001 = s2_43735; ({ const Value t90002[] = {n3_43743, TX(190)}; invoke(t90001, NM(969), SITE(58361), t90002, uint32_t(2)); }); }));
}
double w_43744 = (num(h4_43738) * 0.58); double g_43745 = (num(h4_43738) * 0.24); double th_43746 = (num(h4_43738) * 0.095); double W8_43747 = ((num(lengthOf(s2_43735, SITE(58362))) * (w_43744 + g_43745)) - g_43745); double sl_43748 = 0.12;
(void)({ const Value t90003 = x_43742; invoke(t90003, NM(54), SITE(58363), nullptr, uint32_t(0)); });
(void)({ const Value t90004 = x_43742; ({ const Value t90005[] = {px3_43736, py2_43737}; invoke(t90004, NM(165), SITE(58364), t90005, uint32_t(2)); }); });
if (truthy(get(o_43741, NM(2493), SITE(58365)))) {
(void)({ const Value t90006 = x_43742; ({ const Value t90007[] = {Value(Jmin(1.0, ({ Value t90008 = get(o_43741, NM(2493), SITE(58366)); (num(t90008) / (W8_43747 + (num(h4_43738) * sl_43748))); }))), Value(1.0)}; invoke(t90006, NM(137), SITE(58367), t90007, uint32_t(2)); }); });
}
(void)({ const Value t90009 = x_43742; ({ const Value t90010[] = {Value(1.0), Value(0.0), Value((-sl_43748)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t90009, NM(1478), SITE(58368), t90010, uint32_t(6)); }); });
(void)({ const double t90011 = th_43746; set(x_43742, NM(144), Value(t90011), SITE(58369)); t90011; });
(void)({ const Value t90012 = TX(657); set(x_43742, NM(139), t90012, SITE(58370)); t90012; });
for (Walk t90013(listed({Value(0.0), Value(1.0)})); t90013.next();) { Value lit6_43749 = t90013.now();
{
Value col_43750 = (truthy(lit6_43749) ? on13_43739 : ghost2_43740);
if (!truthy(col_43750)) {
continue;
}
(void)({ const Value t90014 = col_43750; set(x_43742, NM(140), t90014, SITE(58371)); t90014; });
(void)({ const Value t90015 = x_43742; invoke(t90015, NM(141), SITE(58372), nullptr, uint32_t(0)); });
double p_43751 = ((-W8_43747) / 2.0);
for (Walk t90016(s2_43735); t90016.next();) { Value ch2_43752 = t90016.now();
{
double l_43753 = (p_43751 + (th_43746 / 2.0)); double r_43754 = ((p_43751 + w_43744) - (th_43746 / 2.0)); double m3_43755 = ((l_43753 + r_43754) / 2.0); double t_43756 = (((-num(h4_43738)) / 2.0) + (th_43746 / 2.0)); double b_43757 = ((num(h4_43738) / 2.0) - (th_43746 / 2.0)); double e_43758 = (th_43746 * 0.7);
(void)f6344(TX(1424), (l_43753 + e_43758), t_43756, (r_43754 - e_43758), t_43756, lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(563), r_43754, (t_43756 + e_43758), r_43754, (-e_43758), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1580), r_43754, e_43758, r_43754, (b_43757 - e_43758), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(5633), (l_43753 + e_43758), b_43757, (r_43754 - e_43758), b_43757, lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(5634), l_43753, e_43758, l_43753, (b_43757 - e_43758), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1337), l_43753, (t_43756 + e_43758), l_43753, (-e_43758), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1347), (l_43753 + e_43758), 0.0, (m3_43755 - (e_43758 * 0.5)), 0.0, lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1347), (m3_43755 + (e_43758 * 0.5)), 0.0, (r_43754 - e_43758), 0.0, lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(2474), (l_43753 + e_43758), (t_43756 + (e_43758 * 1.4)), (m3_43755 - (e_43758 * 0.6)), (-e_43758), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(5635), (m3_43755 + (e_43758 * 0.6)), e_43758, (r_43754 - e_43758), (b_43757 - (e_43758 * 1.4)), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1382), (r_43754 - e_43758), (t_43756 + (e_43758 * 1.4)), (m3_43755 + (e_43758 * 0.6)), (-e_43758), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1382), (m3_43755 - (e_43758 * 0.6)), e_43758, (l_43753 + e_43758), (b_43757 - (e_43758 * 1.4)), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1382), m3_43755, (t_43756 + e_43758), m3_43755, (-e_43758), lit6_43749, x_43742, ch2_43752);
(void)f6344(TX(1382), m3_43755, e_43758, m3_43755, (b_43757 - e_43758), lit6_43749, x_43742, ch2_43752);
(void)(p_43751 = (p_43751 + (w_43744 + g_43745)));
}
}
(void)({ const Value t90017 = x_43742; invoke(t90017, NM(145), SITE(58373), nullptr, uint32_t(0)); });
}
}
(void)({ Value t90019; t90019 = ({ const Value t90020 = _Pen_43639->v; const Value t90021 = get(t90020, NM(456), SITE(58374)); if (t90021.none()) goto L90018; ({ const Value t90022[] = {x_43742, ({ const Value t90023 = s2_43735; invoke(t90023, NM(1038), SITE(58375), nullptr, uint32_t(0)); }), Value(((W8_43747 / 2.0) - ((num(lengthOf(({ const Value t90024 = s2_43735; invoke(t90024, NM(1038), SITE(58376), nullptr, uint32_t(0)); }), SITE(58377))) * (w_43744 + g_43745)) - g_43745))), Value(((-num(h4_43738)) / 2.0)), Value(((num(lengthOf(({ const Value t90025 = s2_43735; invoke(t90025, NM(1038), SITE(58378), nullptr, uint32_t(0)); }), SITE(58379))) * (w_43744 + g_43745)) - g_43745)), h4_43738}; call(t90021, t90020, t90022, uint32_t(6)); }); }); L90018: t90019; });
(void)({ const Value t90026 = x_43742; invoke(t90026, NM(61), SITE(58380), nullptr, uint32_t(0)); });
return undefined;
}
// live 5730
Value w6420(const Call& c) { Globals& G = *now_; (void)c;     Value p_44206 = c[0]; Value S37_44207 = c[1]; Value D9_44208 = c[2]; Value v_44209 = c[3]; 
Value t_44210 = get(v_44209, NM(104), SITE(59142));
(void)({ const Value t91222 = p_44206; ({ const Value t91223[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t91224[] = {t_44210, D9_44208}; call(G.press_184, undefined, t91224, uint32_t(2)); }), TX(5491)}; invoke(t91222, NM(2527), SITE(59143), t91223, uint32_t(7)); }); });
(void)({ const Value t91225 = p_44206; ({ const Value t91226[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t91227[] = {t_44210}; call(G.oilP_180, undefined, t91227, uint32_t(1)); }), TX(5491)}; invoke(t91225, NM(2527), SITE(59144), t91226, uint32_t(7)); }); });
(void)({ const Value t91228 = p_44206; ({ const Value t91229[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t91230[] = {t_44210}; call(G.water_182, undefined, t91230, uint32_t(1)); }), TX(5491)}; invoke(t91228, NM(2527), SITE(59145), t91229, uint32_t(7)); }); });
(void)({ const Value t91231 = p_44206; ({ const Value t91232[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t91233[] = {t_44210, D9_44208}; call(G.fuel_183, undefined, t91233, uint32_t(2)); }), TX(5491)}; invoke(t91231, NM(2527), SITE(59146), t91232, uint32_t(7)); }); });
(void)({ const Value t91234 = p_44206; ({ const Value t91235[] = {get(v_44209, NM(57), SITE(59147)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t91236 = v_44209; ({ const Value t91237[] = {TX(5826), TX(5832)}; invoke(t91236, NM(205), SITE(59148), t91237, uint32_t(2)); }); }), ({ Obj* t91238 = object(2); copyInto(t91238, G.SANS_192); t91238->put(NM(2493), Value(19.0)); Value{t91238}; })}; invoke(t91234, NM(2521), SITE(59149), t91235, uint32_t(6)); }); });
(void)({ const Value t91239 = p_44206; ({ const Value t91240[] = {get(v_44209, NM(881), SITE(59150)), Value(61.0), Value(57.0), Value(13.0), TX(5826), ({ Obj* t91241 = object(2); copyInto(t91241, G.SANS_192); t91241->put(NM(2493), Value(32.0)); Value{t91241}; })}; invoke(t91239, NM(2521), SITE(59151), t91240, uint32_t(6)); }); });
(void)({ const Value t91242 = p_44206; ({ const Value t91243[] = {get(v_44209, NM(2530), SITE(59152)), Value(61.0), Value(69.6), Value(6.4), TX(5829), made(SHAPE(1111), {Value(1.0), Value(32.0)})}; invoke(t91242, NM(60), SITE(59153), t91243, uint32_t(6)); }); });
(void)({ const Value t91244 = p_44206; ({ const Value t91245[] = {Value(50.0), Value(3.0), ({ const Value t91246 = p_44206; ({ const Value t91247[] = {S37_44207, get(v_44209, NM(28), SITE(59154))}; invoke(t91246, NM(1370), SITE(59155), t91247, uint32_t(2)); }); }), TX(5047), Value(79.0), Value(5.0), TX(5491), Value(0.0), made(SHAPE(1158), {TX(5826)})}; invoke(t91244, NM(527), SITE(59156), t91245, uint32_t(9)); }); });
Value x_44211 = get(p_44206, NM(0), SITE(59157));
(void)({ const Value t91248 = p_44206; ({ const Value t91249[] = {Value(50.0), Value(3.0), Value(17.0), TX(5833)}; invoke(t91248, NM(215), SITE(59158), t91249, uint32_t(4)); }); });
(void)({ const Value t91250 = p_44206; ({ const Value t91251[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5824)}; invoke(t91250, NM(313), SITE(59159), t91251, uint32_t(5)); }); });
(void)({ const Value t91252 = x_44211; invoke(t91252, NM(54), SITE(59160), nullptr, uint32_t(0)); });
(void)({ const Value t91253 = x_44211; ({ const Value t91254[] = {Value(50.0), Value(3.0)}; invoke(t91253, NM(165), SITE(59161), t91254, uint32_t(2)); }); });
(void)({ const Value t91255 = x_44211; ({ const Value t91256[] = {get(D9_44208, NM(341), SITE(59162))}; invoke(t91255, NM(531), SITE(59163), t91256, uint32_t(1)); }); });
(void)({ const Value t91257 = TX(5834); set(x_44211, NM(49), t91257, SITE(59164)); t91257; });
(void)({ const Value t91258 = x_44211; invoke(t91258, NM(141), SITE(59165), nullptr, uint32_t(0)); });
{ double i_44212 = 0.0;
for (; (i_44212 < 3.0); (i_44212 = (i_44212 + 1.0))) {
{
double a2_44213 = (({ double t91260 = i_44212; (t91260 * G.TAU3_169); }) / 3.0); double b_44214 = (a2_44213 + (G.TAU3_169 / 3.0)); double m3_44215 = (a2_44213 + (G.TAU3_169 / 6.0));
if (!truthy(i_44212)) {
(void)({ const Value t91261 = x_44211; ({ const Value t91262[] = {Value((std::cos(a2_44213) * 15.0)), Value((std::sin(a2_44213) * 15.0))}; invoke(t91261, NM(148), SITE(59166), t91262, uint32_t(2)); }); });
}
(void)({ const Value t91263 = x_44211; ({ const Value t91264[] = {Value((std::cos(m3_44215) * 13.0)), Value((std::sin(m3_44215) * 13.0)), Value((std::cos(b_44214) * 15.0)), Value((std::sin(b_44214) * 15.0))}; invoke(t91263, NM(329), SITE(59167), t91264, uint32_t(4)); }); });
}
} }
(void)({ const Value t91265 = x_44211; invoke(t91265, NM(143), SITE(59168), nullptr, uint32_t(0)); });
(void)({ const Value t91266 = x_44211; invoke(t91266, NM(61), SITE(59169), nullptr, uint32_t(0)); });
(void)({ const Value t91267 = p_44206; ({ const Value t91268[] = {Value(50.0), Value(3.0), Value(5.4), TX(5833)}; invoke(t91267, NM(215), SITE(59170), t91268, uint32_t(4)); }); });
(void)({ const Value t91269 = p_44206; ({ const Value t91270[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5676)}; invoke(t91269, NM(313), SITE(59171), t91270, uint32_t(5)); }); });
return undefined;
}
// cell 6419
Value w6474(const Call& c) { (void)c; Value self = c.self;    Value p_44497 = c[0]; Value f3_44498 = c[1]; Value c2_44499 = c[2]; 
Value x_44500 = ({ const Value t92230 = self; ({ const Value t92231[] = {f3_44498}; invoke(t92230, NM(90), SITE(59774), t92231, uint32_t(1)); }); }); Value y_44501 = ({ const Value t92232 = self; ({ const Value t92233[] = {f3_44498}; invoke(t92232, NM(207), SITE(59775), t92233, uint32_t(1)); }); });
(void)({ const Value t92234 = p_44497; ({ const Value t92235[] = {listed({Value(((num(x_44500) - 2.6) + 4.0)), Value((num(y_44501) - 22.0)), add(add(x_44500, Value(2.4)), Value(4.0)), Value((num(y_44501) - 24.5)), Value((num(add(x_44500, Value(2.4))) - 4.0)), y_44501, Value(((num(x_44500) - 2.6) - 4.0)), add(y_44501, Value(2.5))})}; invoke(t92234, NM(210), SITE(59776), t92235, uint32_t(1)); }); });
(void)({ const Value t92236 = c2_44499; set(get(p_44497, NM(0), SITE(59777)), NM(49), t92236, SITE(59778)); t92236; });
(void)({ const Value t92237 = get(p_44497, NM(0), SITE(59779)); invoke(t92237, NM(143), SITE(59780), nullptr, uint32_t(0)); });
return undefined;
}
// draw 7135
Value w6560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_44851 = c[0]; Value o_44852 = c[1]; Value dt_44853 = c[2]; 
if (truthy(({ const Value t93280 = get(self, NM(912), SITE(60481)); !truthy(t93280) ? t93280 : Value((({ Value t93278 = get(self, NM(303), SITE(60482)); !equal(t93278, get(self, NM(539), SITE(60483))); }) || ({ Value t93279 = get(self, NM(2550), SITE(60484)); !equal(t93279, get(self, NM(87), SITE(60485))); }))); }))) {
(void)({ const Value t93281 = self; ({ const Value t93282[] = {get(self, NM(912), SITE(60486)), get(self, NM(2549), SITE(60487))}; invoke(t93281, NM(2265), SITE(60488), t93282, uint32_t(2)); }); });
}
Value x_44854 = ({ const Value t93283 = get(self, NM(64), SITE(60489)); invoke(t93283, NM(1170), SITE(60490), nullptr, uint32_t(0)); });
{
bool on14_44877 = !!truthy(get(t_44851, NM(1379), SITE(60491)));
if ((on14_44877 && !truthy(get(self, NM(81), SITE(60492))))) {
(void)({ const double t93284 = 1.5; set(self, NM(582), Value(t93284), SITE(60493)); t93284; });
}
(void)({ const bool t93285 = on14_44877; set(self, NM(81), Value(t93285), SITE(60494)); t93285; });
if (less(get(self, NM(582), SITE(60495)), Value(0.0), 1)) {
(void)({ const Value t93286 = self; const Value t93288 = get(t93286, NM(582), SITE(60496)); const double t93289 = (num(t93288) - num(dt_44853)); set(t93286, NM(582), Value(t93289), SITE(60497)); t93289; });
}
}
if ((!truthy(x_44854) || !truthy(get(self, NM(912), SITE(60498))))) {
return undefined;
}
Value D9_44855 = get(self, NM(768), SITE(60499)); Value S37_44856 = get(self, NM(575), SITE(60500)); Value red_44857 = get(S37_44856, NM(1080), SITE(60501)); Value want_44858 = ({ const Value t93290 = get(o_44852, NM(46), SITE(60502)); truthy(t93290) ? t93290 : TX(1342); }); bool help_44859 = (!equal(get(o_44852, NM(241), SITE(60503)), Value(false)) && !equal(want_44858, TX(3125))); Value kind3_44860 = (!help_44859 ? TX(3125) : (equal(want_44858, TX(1342)) ? get(D9_44855, NM(74), SITE(60504)) : want_44858)); bool row7_44861 = (!equal(kind3_44860, TX(3125)) && !equal(kind3_44860, TX(1413))); Value best2_44862 = (less(get(t_44851, NM(2347), SITE(60506)), Value(0.0), 1) ? get(t_44851, NM(2347), SITE(60505)) : Value((num(red_44857) * 0.985)));
if ((!equal(get(self, NM(1364), SITE(60507)), Value(row7_44861)) || ({ Value t93291 = get(self, NM(1182), SITE(60508)); !equal(t93291, get(self, NM(356), SITE(60509))); }))) {
{
(void)({ const bool t93292 = row7_44861; set(self, NM(1364), Value(t93292), SITE(60510)); t93292; });
(void)({ const Value t93293 = get(self, NM(356), SITE(60511)); set(self, NM(1182), t93293, SITE(60512)); t93293; });
(void)({ const bool t93294 = true; set(get(self, NM(64), SITE(60513)), NM(2320), Value(t93294), SITE(60514)); t93294; });
}
}
Value L3_44863 = ({ const Value t93295 = self; ({ const Value t93296[] = {Value(row7_44861)}; invoke(t93295, NM(911), SITE(60515), t93296, uint32_t(1)); }); }); Value p_44864 = ({ const Value t93297[] = {x_44854, get(L3_44863, NM(117), SITE(60516))}; construct(G.Pen_179, t93297, uint32_t(2)); }); bool on13_44865 = !!truthy(get(t_44851, NM(1379), SITE(60517)));
(void)({ const Value t93298 = get(self, NM(64), SITE(60518)); ({ const Value t93299[] = {Value(function(w6561, "", 1, {L3_44863, D9_44855, S37_44856, self}, 2))}; invoke(t93298, NM(2501), SITE(60519), t93299, uint32_t(1)); }); });
double sw_44866 = (less(get(self, NM(582), SITE(60521)), Value(0.3), 1) ? std::sin(({ Value t93301 = ({ const Value t93300[] = {Value(((1.5 - num(get(self, NM(582), SITE(60520)))) / 1.2))}; call(G.clamp3_170, undefined, t93300, uint32_t(1)); }); (num(t93301) * G.PI_168); })) : 0.0); double aim2_44867 = ({ Value t93303 = ({ const Value t93302 = get(t_44851, NM(28), SITE(60522)); truthy(t93302) ? t93302 : Value(0.0); }); Jmax(num(t93303), (sw_44866 * num(get(S37_44856, NM(260), SITE(60523))))); }); bool test_44868 = (on13_44865 && less(get(self, NM(582), SITE(60524)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_44855, NM(2517), SITE(60525)))), TX(1737))) {
{
if (({ Value t93308 = ({ const Value t93304 = self; const Value t93306 = get(t93304, NM(1949), SITE(60526)); const Value t93307 = add(t93306, dt_44853); set(t93304, NM(1949), t93307, SITE(60527)); t93307; }); less(t93308, Value(((1.0 / num(get(D9_44855, NM(2517), SITE(60528)))) - 0.002)), 3); })) {
{
(void)({ const double t93309 = 0.0; set(self, NM(1949), Value(t93309), SITE(60529)); t93309; });
(void)({ const double t93310 = aim2_44867; set(self, NM(1427), Value(t93310), SITE(60530)); t93310; });
}
}
(void)({ const Value t93311 = get(self, NM(1427), SITE(60531)); set(self, NM(97), t93311, SITE(60532)); t93311; });
}
} else {
if (less(dt_44853, Value(0.12), 1)) {
{
(void)({ const double t93312 = aim2_44867; set(self, NM(97), Value(t93312), SITE(60533)); t93312; });
(void)({ const double t93313 = 0.0; set(self, NM(2548), Value(t93313), SITE(60534)); t93313; });
}
} else {
{
const Value t93316 = listOf(({ const Value t93315 = ({ Value t93314 = G.MOVE_203; element(t93314, get(D9_44855, NM(2517), SITE(60535))); }); truthy(t93315) ? t93315 : get(G.MOVE_203, NM(393), SITE(60536)); })); Value q2_44879 = element(t93316, 0.0); Value z_44880 = element(t93316, 1.0); Value wob_44881 = element(t93316, 2.0); double m3_44882 = std::ceil((num(dt_44853) / 0.006)); double e_44883 = (num(dt_44853) / m3_44882);
{ double i_44884 = 0.0;
for (; (i_44884 < m3_44882); (i_44884 = (i_44884 + 1.0))) {
{
(void)({ const Value t93318 = self; const Value t93320 = get(t93318, NM(2548), SITE(60537)); const Value t93321 = add(t93320, Value((({ double t93324 = ({ double t93322 = (num(q2_44879) * num(q2_44879)); (t93322 * (aim2_44867 - num(get(self, NM(97), SITE(60538))))); }); (t93324 - ({ double t93323 = ((2.0 * num(z_44880)) * num(q2_44879)); (t93323 * num(get(self, NM(2548), SITE(60539)))); })); }) * e_44883))); set(t93318, NM(2548), t93321, SITE(60540)); t93321; });
(void)({ const Value t93325 = self; const Value t93327 = get(t93325, NM(97), SITE(60541)); const Value t93328 = add(t93327, Value((num(get(self, NM(2548), SITE(60542))) * e_44883))); set(t93325, NM(97), t93328, SITE(60543)); t93328; });
}
} }
if (!(std::fabs(num(get(self, NM(97), SITE(60544)))) < 1000000.0)) {
{
(void)({ const double t93329 = aim2_44867; set(self, NM(97), Value(t93329), SITE(60545)); t93329; });
(void)({ const double t93330 = 0.0; set(self, NM(2548), Value(t93330), SITE(60546)); t93330; });
}
}
(void)({ const Value t93332 = add(({ const Value t93331 = get(self, NM(1118), SITE(60547)); truthy(t93331) ? t93331 : Value(0.0); }), dt_44853); set(self, NM(1118), t93332, SITE(60548)); t93332; });
(void)({ const double t93338 = (truthy(({ const Value t93337 = wob_44881; !truthy(t93337) ? t93337 : get(t_44851, NM(2273), SITE(60553)); })) ? ({ double t93336 = ({ double t93334 = ((num(wob_44881) * num(get(S37_44856, NM(260), SITE(60549)))) * 0.0028); (t93334 * ({ double t93333 = std::sin((num(get(self, NM(1118), SITE(60550))) * 41.0)); (t93333 + std::sin((num(get(self, NM(1118), SITE(60551))) * 67.0))); })); }); (t93336 * num(({ const Value t93335[] = {Value((1.4 - ((aim2_44867 / num(get(S37_44856, NM(1080), SITE(60552)))) * 1.6)))}; call(G.clamp3_170, undefined, t93335, uint32_t(1)); }))); }) : 0.0); set(self, NM(2551), Value(t93338), SITE(60554)); t93338; });
}
}
}
double rpm_44869 = Jmax(0.0, num(({ Value t93340 = get(self, NM(97), SITE(60555)); add(t93340, ({ const Value t93339 = get(self, NM(2551), SITE(60556)); truthy(t93339) ? t93339 : Value(0.0); })); })));
if (less(Value(rpm_44869), get(self, NM(399), SITE(60557)), 1)) {
{
(void)({ const double t93341 = rpm_44869; set(self, NM(399), Value(t93341), SITE(60558)); t93341; });
(void)({ const double t93342 = 1.4; set(self, NM(2547), Value(t93342), SITE(60559)); t93342; });
}
} else {
if ((({ const Value t93343 = self; const Value t93345 = get(t93343, NM(2547), SITE(60560)); const double t93346 = (num(t93345) - num(dt_44853)); set(t93343, NM(2547), Value(t93346), SITE(60561)); t93346; }) < 0.0)) {
(void)({ const Value t93347 = self; const Value t93349 = get(t93347, NM(399), SITE(60562)); const Value t93350 = add(t93349, Value(({ double t93351 = (rpm_44869 - num(get(self, NM(399), SITE(60563)))); (t93351 * Jmin(1.0, (num(dt_44853) * 3.0))); }))); set(t93347, NM(399), t93350, SITE(60564)); t93350; });
}
}
(void)({ const Value t93352 = self; const Value t93354 = get(t93352, NM(341), SITE(60565)); const Value t93355 = add(t93354, Value(((({ double t93357 = Jmin(((num(({ const Value t93356 = get(t_44851, NM(28), SITE(60566)); truthy(t93356) ? t93356 : Value(0.0); })) / 60.0) * num(dt_44853)), 0.4); (t93357 * G.TAU3_169); }) / 40.0) * 6.0))); set(t93352, NM(341), t93355, SITE(60567)); t93355; });
(void)({ const Value t93358 = self; const Value t93360 = get(t93358, NM(816), SITE(60568)); const Value t93361 = add(t93360, dt_44853); set(t93358, NM(816), t93361, SITE(60569)); t93361; });
bool flash4_44870 = (Jmod(double(i32((num(get(self, NM(816), SITE(60570))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_44871 = ({ const Value t93362 = get(get(self, NM(912), SITE(60571)), NM(909), SITE(60572)); !truthy(t93362) ? t93362 : Value(equal(get(t_44851, NM(57), SITE(60573)), Value((-1.0)))); }); Value dark4_44872 = ({ const bool t93364 = !on13_44865; !t93364 ? Value(t93364) : ({ const Value t93363 = get(D9_44855, NM(2552), SITE(60574)); truthy(t93363) ? t93363 : get(D9_44855, NM(1904), SITE(60575)); }); });
Value gear_44873 = (equal(get(t_44851, NM(57), SITE(60580)), Value((-1.0))) ? (truthy(get(get(self, NM(912), SITE(60576)), NM(909), SITE(60577))) ? TX(1431) : TX(38)) : (!truthy(get(t_44851, NM(57), SITE(60579))) ? TX(39) : Value(toStr(get(t_44851, NM(57), SITE(60578)))))); double speed_44874 = (truthy(prop2_44871) ? (Jround((num(({ const Value t93365 = get(self, NM(739), SITE(60581)); ({ const Value t93366[] = {TX(1735), ({ const Value t93367 = get(t_44851, NM(28), SITE(60582)); truthy(t93367) ? t93367 : Value(0.0); }), get(S37_44856, NM(260), SITE(60583)), Value(0.0)}; invoke(t93365, NM(6), SITE(60584), t93366, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t93368 = get(self, NM(739), SITE(60585)); ({ const Value t93369[] = {TX(1592), Value(({ Value t93371 = ({ const Value t93370 = get(t_44851, NM(1798), SITE(60586)); truthy(t93370) ? t93370 : Value(0.0); }); (num(t93371) * num(get(G.U_107, NM(117), SITE(60587)))); })), Value(300.0), Value(0.0)}; invoke(t93368, NM(6), SITE(60588), t93369, uint32_t(4)); }); })))));
Value Q_44875 = ({ const Value t93373 = self; Value t93372 = get(t93373, NM(529), SITE(60589)); if (!truthy(t93372)) { t93372 = Value(object()); set(t93373, NM(529), t93372, SITE(60590)); } t93372; });
for (Walk t93374(listed({listed({TX(4941), Value(0.0), Value(9.0)}), listed({TX(4939), Value(20.0), Value(5.0)}), listed({TX(4943), Value(20.0), Value(5.0)}), listed({TX(4933), Value(0.0), Value(4.0)}), listed({TX(1202), Value(0.0), Value(22.0)}), listed({TX(4748), Value((-1.0)), Value(22.0)})})); t93374.next();) { const Value t93375 = listOf(t93374.now()); Value k0_44885 = element(t93375, 0.0); Value rest5_44886 = element(t93375, 1.0); Value q2_44887 = element(t93375, 2.0);
{
Value to_44888 = (on13_44865 ? ({ const Value t93376 = element(t_44851, k0_44885); !t93376.none() ? t93376 : rest5_44886; }) : rest5_44886);
(void)({ const Value t93380 = (({ Value t93379 = element(Q_44875, k0_44885); equal(t93379, ({ 0.0; undefined; })); }) ? to_44888 : ({ Value t93378 = element(Q_44875, k0_44885); add(t93378, Value(({ double t93377 = (num(to_44888) - num(element(Q_44875, k0_44885))); (t93377 * Jmin(1.0, (num(dt_44853) * num(q2_44887)))); }))); })); put(Q_44875, k0_44885, t93380); t93380; });
}
}
Value v_44876 = made(SHAPE(1183), {({ Obj* t93381 = object(3); copyInto(t93381, t_44851); copyInto(t93381, Q_44875); t93381->put(NM(522), (on13_44865 ? ({ const Value t93382 = get(t_44851, NM(522), SITE(60591)); truthy(t93382) ? t93382 : Value(0.0); }) : Value(0.0))); Value{t93381}; }), dt_44853, Value(on13_44865), Value((test_44868 && !!truthy(get(D9_44855, NM(2552), SITE(60592))))), Value(rpm_44869), Value((rpm_44869 > (num(red_44857) * 1.005))), Value(std::fabs(num(({ const Value t93383 = get(t_44851, NM(1798), SITE(60593)); truthy(t93383) ? t93383 : Value(0.0); })))), (truthy(dark4_44872) ? TX(26) : (truthy(({ const bool t93384 = test_44868; !t93384 ? Value(t93384) : get(D9_44855, NM(2552), SITE(60594)); })) ? TX(5014) : gear_44873)), (truthy(dark4_44872) ? TX(26) : (truthy(({ const bool t93385 = test_44868; !t93385 ? Value(t93385) : get(D9_44855, NM(2552), SITE(60595)); })) ? TX(6177) : Value(speed_44874))), (truthy(prop2_44871) ? TX(4953) : get(G.U_107, NM(97), SITE(60596))), (truthy(dark4_44872) ? TX(26) : (truthy(({ const bool t93388 = test_44868; !t93388 ? Value(t93388) : get(D9_44855, NM(2552), SITE(60600)); })) ? TX(6178) : Value((Jround((num(({ const Value t93386 = get(self, NM(739), SITE(60597)); ({ const Value t93387[] = {TX(4972), Value(rpm_44869), get(S37_44856, NM(260), SITE(60598)), Value(0.0)}; invoke(t93386, NM(6), SITE(60599), t93387, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6562, "ink", 2, {t_44851}, 2)), Value(function(w6563, "lit", 1, {Value(on13_44865), Value(test_44868), Value(rpm_44869)}, 2)), Value((equal(kind3_44860, TX(1413)) && (test_44868 || (on13_44865 && ({ Value t93389 = get(t_44851, NM(28), SITE(60601)); less(t93389, Value((num(best2_44862) * 0.985)), 1); }))))), (equal(kind3_44860, TX(1413)) ? (test_44868 ? Value(1.0) : ({ const Value t93390[] = {Value((((num(get(t_44851, NM(28), SITE(60602))) / num(best2_44862)) - 0.8) / 0.185))}; call(G.clamp3_170, undefined, t93390, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t93391 = x_44854; invoke(t93391, NM(54), SITE(60603), nullptr, uint32_t(0)); });
(void)({ const Value t93392 = x_44854; ({ const Value t93393[] = {get(L3_44863, NM(1040), SITE(60604)), get(L3_44863, NM(1039), SITE(60605))}; invoke(t93392, NM(165), SITE(60606), t93393, uint32_t(2)); }); });
(void)({ const Value t93394 = x_44854; ({ const Value t93395[] = {get(L3_44863, NM(117), SITE(60607)), get(L3_44863, NM(117), SITE(60608))}; invoke(t93394, NM(137), SITE(60609), t93395, uint32_t(2)); }); });
(void)({ const Value t93396 = self; ({ const Value t93397[] = {p_44864, D9_44855, S37_44856, t_44851, o_44852, Value(rpm_44869), Value(on13_44865)}; invoke(t93396, NM(994), SITE(60610), t93397, uint32_t(7)); }); });
(void)({ const Value t93398 = get(D9_44855, NM(770), SITE(60611)); ({ const Value t93399[] = {D9_44855, p_44864, S37_44856, self, v_44876}; invoke(t93398, NM(280), SITE(60612), t93399, uint32_t(5)); }); });
(void)({ Value t93401; t93401 = ({ const Value t93402 = get(D9_44855, NM(336), SITE(60613)); if (t93402.none()) goto L93400; ({ const Value t93403[] = {D9_44855, p_44864, S37_44856, self}; invoke(t93402, NM(280), SITE(60614), t93403, uint32_t(4)); }); }); L93400: t93401; });
(void)({ const Value t93404 = x_44854; invoke(t93404, NM(61), SITE(60615), nullptr, uint32_t(0)); });
if (row7_44861) {
(void)({ const Value t93405 = self; ({ const Value t93406[] = {x_44854, L3_44863, kind3_44860, D9_44855, (test_44868 ? Value(1.0) : ({ const Value t93407[] = {Value((((num(get(t_44851, NM(28), SITE(60616))) / num(best2_44862)) - 0.74) / 0.245))}; call(G.clamp3_170, undefined, t93407, uint32_t(1)); })), Value((!test_44868 && ({ Value t93408 = get(t_44851, NM(28), SITE(60617)); less(t93408, Value((num(best2_44862) * 0.985)), 1); }))), Value(flash4_44870), Value(on13_44865)}; invoke(t93405, NM(26), SITE(60618), t93406, uint32_t(8)); }); });
}
(void)({ const bool t93409 = ((less(get(get(self, NM(64), SITE(60619)), NM(167), SITE(60620)), Value(140.0), 0) || less(get(G.EYE_148, NM(81), SITE(60621)), Value(0.5), 1)) || less(get(G.HUD_144, NM(1563), SITE(60622)), Value(0.0), 1)); set(self, NM(2503), Value(t93409), SITE(60623)); t93409; });
if ((!truthy(get(self, NM(2503), SITE(60624))) || less(get(t_44851, NM(1840), SITE(60625)), Value(99.5), 0))) {
(void)({ const Value t93410 = self; ({ const Value t93411[] = {x_44854, Value(({ Value t93412 = get(L3_44863, NM(1040), SITE(60626)); (num(t93412) - num(get(L3_44863, NM(321), SITE(60627)))); })), get(L3_44863, NM(38), SITE(60628)), TX(4967), ({ const Value t93413 = get(t_44851, NM(1840), SITE(60629)); !t93413.none() ? t93413 : Value(100.0); }), Value(0.0)}; invoke(t93410, NM(2504), SITE(60630), t93411, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2503), SITE(60631))) || less(get(t_44851, NM(1860), SITE(60632)), Value(99.5), 0))) {
(void)({ const Value t93414 = self; ({ const Value t93415[] = {x_44854, ({ Value t93416 = get(L3_44863, NM(1040), SITE(60633)); add(t93416, get(L3_44863, NM(321), SITE(60634))); }), get(L3_44863, NM(38), SITE(60635)), TX(4968), ({ const Value t93417 = get(t_44851, NM(1860), SITE(60636)); !t93417.none() ? t93417 : Value(100.0); }), Value(1.0)}; invoke(t93414, NM(2504), SITE(60637), t93415, uint32_t(6)); }); });
}
(void)({ const Value t93418 = self; ({ const Value t93419[] = {x_44854, t_44851, L3_44863, Value(less(get(self, NM(582), SITE(60638)), Value(0.0), 1))}; invoke(t93418, NM(226), SITE(60639), t93419, uint32_t(4)); }); });
(void)({ const Value t93420 = self; ({ const Value t93421[] = {x_44854, t_44851, L3_44863}; invoke(t93420, NM(499), SITE(60640), t93421, uint32_t(3)); }); });
return undefined;
}
// wide 9121
Value w6656(const Call& c) { (void)c;     Value b_45249 = c[0]; 
return (equal(get(b_45249, NM(9), SITE(61094)), TX(2070)) ? Value((num(get(b_45249, NM(321), SITE(61091))) * 1.6)) : ({ Value t93960 = get(b_45249, NM(321), SITE(61092)); add(t93960, Value(Jmax((num(get(b_45249, NM(321), SITE(61093))) * 0.6), 620.0))); }));
}
// area 9519
Value w6686(const Call& c) { (void)c;   const Value c2_45380 = c.fn->held_()[0]; const Value X_45381 = c.fn->held_()[1]; const Value Y_45382 = c.fn->held_()[2]; const Value ink_45378 = c.fn->held_()[3]; const Value x_45375 = c.fn->held_()[4]; const Value m3_45377 = c.fn->held_()[5]; const Value dir_45379 = c.fn->held_()[6]; const Value y_45376 = c.fn->held_()[7];  Value l_45385 = c[0]; Value f3_45386 = c[1]; Value t94216 = c[2]; if (t94216.undef()) t94216 = Value(true); Value s2_45387 = t94216; 
(void)({ const Value t94217 = c2_45380; invoke(t94217, NM(141), SITE(61340), nullptr, uint32_t(0)); });
(void)({ const Value t94218 = l_45385; ({ const Value t94219[] = {Value(function(w6687, "", 2, {c2_45380, X_45381, Y_45382, x_45375, m3_45377, dir_45379, y_45376}, 2))}; invoke(t94218, NM(12), SITE(61341), t94219, uint32_t(1)); }); });
(void)({ const Value t94220 = c2_45380; invoke(t94220, NM(146), SITE(61342), nullptr, uint32_t(0)); });
for (Walk t94221((truthy(({ const Value t94222 = global(NM(136), SITE(61343)); ({ const Value t94223[] = {f3_45386}; invoke(t94222, NM(1446), SITE(61344), t94223, uint32_t(1)); }); })) ? f3_45386 : listed({f3_45386}))); t94221.next();) { Value q2_45391 = t94221.now();
{
(void)({ const Value t94224 = q2_45391; set(c2_45380, NM(49), t94224, SITE(61345)); t94224; });
(void)({ const Value t94225 = c2_45380; invoke(t94225, NM(143), SITE(61346), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_45387)) {
{
(void)({ const Value t94226 = ink_45378; set(c2_45380, NM(140), t94226, SITE(61347)); t94226; });
(void)({ const Value t94227 = c2_45380; invoke(t94227, NM(145), SITE(61348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// PX0 9848
Value w6713(const Call& c) { (void)c;     Value K_45618 = c[0]; Value X_45619 = c[1]; 
return ({ const Value t94888 = K_45618; ({ const Value t94889[] = {X_45619, Value(54.0)}; invoke(t94888, NM(268), SITE(61772), t94889, uint32_t(2)); }); });
}
// function 9867
Value w6718(const Call& c) { (void)c;     Value q2_45665 = c[0]; 
return Value((truthy(get(q2_45665, NM(1649), SITE(61901))) ? 1.0 : 0.0));
}
// draw 10315
Value w6754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45856 = c[0]; Value r_45857 = c[1]; Value s2_45858 = c[2]; 
(void)({ const Value t95452 = P14_45856; ({ const Value t95453[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t95452, NM(211), SITE(62105), t95453, uint32_t(2)); }); });
(void)({ const Value t95454 = P14_45856; ({ const Value t95455[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t95456 = P14_45856; ({ const Value t95457[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t95456, NM(217), SITE(62106), t95457, uint32_t(1)); }); })}; invoke(t95454, NM(211), SITE(62107), t95455, uint32_t(2)); }); });
(void)({ const Value t95458 = P14_45856; ({ const Value t95459[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_45858, made(SHAPE(1195), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t95458, NM(222), SITE(62108), t95459, uint32_t(10)); }); });
for (Walk t95460(listed({Value(2.0), Value(6.6)})); t95460.next();) { Value a2_45859 = t95460.now();
(void)({ const Value t95461 = P14_45856; ({ const Value t95462[] = {a2_45859, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t95461, NM(212), SITE(62109), t95462, uint32_t(5)); }); });
}
for (Walk t95463(listed({Value(9.0), Value(18.0)})); t95463.next();) { Value b_45860 = t95463.now();
(void)({ const Value t95464 = P14_45856; ({ const Value t95465[] = {Value(3.5), b_45860, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t95464, NM(212), SITE(62110), t95465, uint32_t(5)); }); });
}
(void)({ const Value t95466 = P14_45856; ({ const Value t95467[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t95466, NM(212), SITE(62111), t95467, uint32_t(6)); }); });
(void)({ const Value t95468 = P14_45856; ({ const Value t95469[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t95468, NM(215), SITE(62112), t95469, uint32_t(4)); }); });
(void)({ const Value t95470 = P14_45856; ({ const Value t95471[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t95470, NM(212), SITE(62113), t95471, uint32_t(5)); }); });
(void)({ const Value t95472[] = {P14_45856, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_374, undefined, t95472, uint32_t(4)); });
(void)({ const Value t95473 = P14_45856; ({ const Value t95474[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t95473, NM(212), SITE(62114), t95474, uint32_t(5)); }); });
(void)({ const Value t95475[] = {P14_45856, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_45858, Value(1.0)), Value(0.5)}; call(G.win_373, undefined, t95475, uint32_t(9)); });
return undefined;
}
// skislope 11627
Value w6861(const Call& c) { Globals& G = *now_; (void)c;     Value K_46493 = c[0]; Value i_46494 = c[1]; Value T4_46495 = c[2]; 
const Value t97045 = K_46493; needObject(t97045); Value c2_46496 = get(t97045, NM(110), SITE(63162)); Value css11_46497 = get(t97045, NM(198), SITE(63163)); Value L3_46498 = get(t97045, NM(154), SITE(63164)); Value z_46499 = get(i_46494, NM(88), SITE(63165)); double up6_46500 = (less(({ const Value t97046 = T4_46495; ({ const Value t97047[] = {Value(1.0)}; invoke(t97046, NM(108), SITE(63166), t97047, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_46501 = (num(z_46499) * 2.1); double w_46502 = 26.0; Value pts3_46504 = ({ const Value t97051 = ({ Arr* t97048 = array(1); spread(t97048, ({ const Value t97050 = ({ const Value t97049[] = {Value(13.0)}; call(global(NM(136), SITE(63167)), undefined, t97049, uint32_t(1)); }); invoke(t97050, NM(421), SITE(63168), nullptr, uint32_t(0)); })); Value{t97048}; }); ({ const Value t97052[] = {Value(function(w6863, "", 1, {z_46499, Value(z2_46501), i_46494, Value(up6_46500), K_46493, Value(w_46502)}, 2))}; invoke(t97051, NM(41), SITE(63169), t97052, uint32_t(1)); }); });
if ((({ Value t97057 = ({ const Value t97053 = global(NM(39), SITE(63170)); ({ Arr* t97054 = array(1); spread(t97054, ({ const Value t97055 = pts3_46504; ({ const Value t97056[] = {Value(function(w6864, "", 1, {}, 2))}; invoke(t97055, NM(41), SITE(63171), t97056, uint32_t(1)); }); })); const Value t97054r = invoke(t97053, NM(259), SITE(63172), t97054->a, uint32_t(t97054->n)); keep(t97054); t97054r; }); }); less(t97057, add(get(K_46493, NM(272), SITE(63173)), Value(40.0)), 1); }) || ({ Value t97062 = ({ const Value t97058 = global(NM(39), SITE(63174)); ({ Arr* t97059 = array(1); spread(t97059, ({ const Value t97060 = pts3_46504; ({ const Value t97061[] = {Value(function(w6865, "", 1, {}, 2))}; invoke(t97060, NM(41), SITE(63175), t97061, uint32_t(1)); }); })); const Value t97059r = invoke(t97058, NM(260), SITE(63176), t97059->a, uint32_t(t97059->n)); keep(t97059); t97059r; }); }); less(t97062, Value((num(get(get(K_46493, NM(212), SITE(63177)), NM(0), SITE(63178))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_46511 = 1.0;
for (; (e_46511 < 13.0); (e_46511 = (e_46511 + 1.0))) {
(void)({ Value t97067 = element(pts3_46504, e_46511); ({ const double t97066 = ({ Value t97065 = element(element(pts3_46504, e_46511), 1.0); Jmin(num(t97065), ({ Value t97064 = element(element(pts3_46504, (e_46511 - 1.0)), 1.0); (num(t97064) - (1.2 * num(get(T4_46495, NM(200), SITE(63179))))); })); }); put(t97067, Value(1.0), Value(t97066)); t97066; }); });
} }
(void)({ const Value t97068 = c2_46496; invoke(t97068, NM(141), SITE(63180), nullptr, uint32_t(0)); });
(void)({ const Value t97069 = pts3_46504; ({ const Value t97070[] = {Value(function(w6866, "", 2, {c2_46496}, 2))}; invoke(t97069, NM(12), SITE(63181), t97070, uint32_t(1)); }); });
(void)({ const Value t97073 = ({ const Value t97072 = ({ const Value t97071 = pts3_46504; invoke(t97071, NM(197), SITE(63182), nullptr, uint32_t(0)); }); invoke(t97072, NM(187), SITE(63183), nullptr, uint32_t(0)); }); ({ const Value t97074[] = {Value(function(w6867, "", 1, {c2_46496}, 2))}; invoke(t97073, NM(12), SITE(63184), t97074, uint32_t(1)); }); });
(void)({ const Value t97075 = c2_46496; invoke(t97075, NM(146), SITE(63185), nullptr, uint32_t(0)); });
(void)({ const Value t97081 = (less(get(K_46493, NM(307), SITE(63190)), Value(0.3), 1) ? ({ const Value t97076[] = {({ const Value t97077 = K_46493; ({ const Value t97078[] = {get(L3_46498, NM(63), SITE(63186)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_46498, NM(231), SITE(63187))))))}; invoke(t97077, NM(199), SITE(63188), t97078, uint32_t(3)); }); }), Value(0.95)}; call(css11_46497, undefined, t97076, uint32_t(2)); }) : ({ const Value t97079 = T4_46495; ({ const Value t97080[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t97079, NM(206), SITE(63189), t97080, uint32_t(2)); }); })); set(c2_46496, NM(49), t97081, SITE(63191)); t97081; });
(void)({ const Value t97082 = c2_46496; invoke(t97082, NM(143), SITE(63192), nullptr, uint32_t(0)); });
if ((less(get(K_46493, NM(307), SITE(63193)), Value(0.3), 0) && ({ Value t97083 = get(K_46493, NM(209), SITE(63194)); less(t97083, add(get(get(K_46493, NM(102), SITE(63195)), NM(344), SITE(63196)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_46493, NM(307), SITE(63197)), Value(0.3), 1)) {
{
{ double j_46515 = 0.0;
for (; (j_46515 < 9.0); (j_46515 = (j_46515 + 1.0))) {
if (({ Value t97087 = get(L3_46498, NM(328), SITE(63198)); less(t97087, Value((1.0 - (5.0 * num(({ const Value t97085 = T4_46495; ({ const Value t97086[] = {Value(6.0), Value(j_46515)}; invoke(t97085, NM(108), SITE(63199), t97086, uint32_t(2)); }); }))))), 1); })) {
{
double u_46516 = (1.0 - Jmod(num(({ double t97093 = ({ Value t97090 = get(K_46493, NM(105), SITE(63200)); (num(t97090) / (26.0 + (14.0 * num(({ const Value t97088 = T4_46495; ({ const Value t97089[] = {Value(3.0), Value(j_46515)}; invoke(t97088, NM(108), SITE(63201), t97089, uint32_t(2)); }); }))))); }); add(Value(t97093), ({ const Value t97091 = T4_46495; ({ const Value t97092[] = {Value(4.0), Value(j_46515)}; invoke(t97091, NM(108), SITE(63202), t97092, uint32_t(2)); }); })); })), 1.0)); double e_46517 = Jmin(11.0, double(i32((u_46516 * 12.0)) | i32(0.0))); double g_46518 = ((u_46516 * 12.0) - e_46517); Value a2_46519 = element(pts3_46504, e_46517); Value b_46520 = element(pts3_46504, (e_46517 + 1.0)); double wob_46521 = (std::sin(({ double t97094 = (num(get(K_46493, NM(105), SITE(63203))) * 2.2); (t97094 + (j_46515 * 2.0)); })) * 0.34); Value x_46522 = ({ Value t97097 = ({ const Value t97095[] = {element(a2_46519, 0.0), element(b_46520, 0.0), Value(g_46518)}; call(G.mix_26, undefined, t97095, uint32_t(3)); }); add(t97097, Value((wob_46521 * num(({ const Value t97096[] = {element(a2_46519, 2.0), element(b_46520, 2.0), Value(g_46518)}; call(G.mix_26, undefined, t97096, uint32_t(3)); }))))); }); Value y_46523 = ({ const Value t97098[] = {element(a2_46519, 1.0), element(b_46520, 1.0), Value(g_46518)}; call(G.mix_26, undefined, t97098, uint32_t(3)); }); double s2_46524 = Jmax(1.4, ((1.7 * num(get(T4_46495, NM(200), SITE(63204)))) * (1.0 - (0.45 * u_46516))));
(void)({ const Value t97104 = ({ const Value t97099[] = {({ const Value t97100 = L3_46498; ({ const Value t97101[] = {({ const Value t97102[] = {({ Value t97103 = get(get(get(get(K_46493, NM(101), SITE(63205)), NM(63), SITE(63206)), NM(111), SITE(63207)), NM(119), SITE(63208)); element(t97103, Jmod(j_46515, 9.0)); })}; call(G.hex_429, undefined, t97102, uint32_t(1)); })}; invoke(t97100, NM(237), SITE(63209), t97101, uint32_t(1)); }); })}; call(css11_46497, undefined, t97099, uint32_t(1)); }); set(c2_46496, NM(49), t97104, SITE(63210)); t97104; });
(void)({ const Value t97105 = c2_46496; ({ const Value t97106[] = {Value((num(x_46522) - (s2_46524 * 0.25))), Value((num(y_46523) - s2_46524)), Value((s2_46524 * 0.5)), Value((s2_46524 * 0.8))}; invoke(t97105, NM(243), SITE(63211), t97106, uint32_t(4)); }); });
(void)({ const Value t97108 = ({ const Value t97107[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css11_46497, undefined, t97107, uint32_t(1)); }); set(c2_46496, NM(140), t97108, SITE(63212)); t97108; });
(void)({ const double t97109 = 0.7; set(c2_46496, NM(144), Value(t97109), SITE(63213)); t97109; });
(void)({ const Value t97110 = c2_46496; invoke(t97110, NM(141), SITE(63214), nullptr, uint32_t(0)); });
(void)({ const Value t97111 = c2_46496; ({ const Value t97112[] = {Value((num(x_46522) - (s2_46524 * 0.6))), add(y_46523, Value(((wob_46521 * s2_46524) * 0.5)))}; invoke(t97111, NM(148), SITE(63215), t97112, uint32_t(2)); }); });
(void)({ const Value t97113 = c2_46496; ({ const Value t97114[] = {add(x_46522, Value((s2_46524 * 0.6))), Value((num(y_46523) - ((wob_46521 * s2_46524) * 0.5)))}; invoke(t97113, NM(147), SITE(63216), t97114, uint32_t(2)); }); });
(void)({ const Value t97115 = c2_46496; invoke(t97115, NM(145), SITE(63217), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// veil4 11759
Value f6878(double a2_46588, double b0_46589, double b1_46590, double w0_46591, double w1_46592, Value c2_46540, Value X_46544, Value r_46546, Value m3_46543, Value y_46545) { Globals& G = *now_; 
(void)({ const Value t97325 = c2_46540; invoke(t97325, NM(141), SITE(63357), nullptr, uint32_t(0)); });
{ double e_46593 = 0.0;
for (; (e_46593 <= 6.0); (e_46593 = (e_46593 + 1.0))) {
{
double u_46594 = (e_46593 / 6.0);
(void)({ const Value t97327 = c2_46540; ({ const Value t97328[] = {add(X_46544, Value(((((a2_46588 - (w0_46591 / 2.0)) - (((w1_46592 - w0_46591) / 2.0) * u_46594)) - (0.5 * num(({ const Value t97329[] = {Value(50.0), Value(e_46593)}; call(r_46546, undefined, t97329, uint32_t(2)); })))) * num(m3_46543)))), Value((num(y_46545) - (num(({ const Value t97330[] = {Value(b0_46589), Value(b1_46590), Value(u_46594)}; call(G.mix_26, undefined, t97330, uint32_t(3)); })) * num(m3_46543))))}; invoke(t97327, NM(147), SITE(63358), t97328, uint32_t(2)); }); });
}
} }
{ double e_46595 = 6.0;
for (; (e_46595 >= 0.0); (e_46595 = (e_46595 - 1.0))) {
{
double u_46596 = (e_46595 / 6.0);
(void)({ const Value t97332 = c2_46540; ({ const Value t97333[] = {add(X_46544, Value(((((a2_46588 + (w0_46591 / 2.0)) + (((w1_46592 - w0_46591) / 2.0) * u_46596)) + (0.5 * num(({ const Value t97334[] = {Value(51.0), Value(e_46595)}; call(r_46546, undefined, t97334, uint32_t(2)); })))) * num(m3_46543)))), Value((num(y_46545) - (num(({ const Value t97335[] = {Value(b0_46589), Value(b1_46590), Value(u_46596)}; call(G.mix_26, undefined, t97335, uint32_t(3)); })) * num(m3_46543))))}; invoke(t97332, NM(147), SITE(63359), t97333, uint32_t(2)); }); });
}
} }
(void)({ const Value t97336 = c2_46540; invoke(t97336, NM(146), SITE(63360), nullptr, uint32_t(0)); });
(void)({ const Value t97337 = c2_46540; invoke(t97337, NM(143), SITE(63361), nullptr, uint32_t(0)); });
return undefined;
}
// ibex 12025
Value w6890(const Call& c) { (void)c;     Value K_46669 = c[0]; Value q2_46670 = c[1]; 
(void)({ const Value t97507 = K_46669; ({ const Value t97508[] = {q2_46670, TX(469), made(SHAPE(230), {Value(10.0)})}; invoke(t97507, NM(1430), SITE(63487), t97508, uint32_t(3)); }); });
return undefined;
}
// cattledrive 12392
Value w6907(const Call& c) { Globals& G = *now_; (void)c;     Value K_46828 = c[0]; Value q2_46829 = c[1]; Value T4_46830 = c[2]; 
double a2_46831 = (Jmod(({ double t98116 = (num(get(K_46828, NM(105), SITE(63962))) * 1.05); (t98116 + (num(({ const Value t98114 = T4_46830; ({ const Value t98115[] = {Value(1.0)}; invoke(t98114, NM(108), SITE(63963), t98115, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t98117 = K_46828; needObject(t98117); Value c2_46832 = get(t98117, NM(110), SITE(63964)); const Value t98118 = T4_46830; needObject(t98118); Value m3_46833 = get(t98118, NM(200), SITE(63965));
(void)({ const Value t98119 = c2_46832; const Value t98121 = get(t98119, NM(163), SITE(63966)); const double t98122 = (num(t98121) * num(({ const Value t98123[] = {Value(((119.0 - std::fabs(a2_46831)) / 9.0))}; call(G.clamp_25, undefined, t98123, uint32_t(1)); }))); set(t98119, NM(163), Value(t98122), SITE(63967)); t98122; });
{ double j_46834 = 0.0;
for (; (j_46834 < 8.0); (j_46834 = (j_46834 + 1.0))) {
{
double X_46835 = ({ double t98126 = ({ Value t98125 = add(get(q2_46829, NM(64), SITE(63968)), Value(a2_46831)); (num(t98125) - (j_46834 * 3.1)); }); (t98126 - (truthy(j_46834) ? 2.0 : 0.0)); }); const Value t98129 = listOf(({ const Value t98127 = T4_46830; ({ const Value t98128[] = {Value(X_46835)}; invoke(t98127, NM(6), SITE(63969), t98128, uint32_t(1)); }); })); Value x_46836 = element(t98129, 0.0); Value y_46837 = element(t98129, 1.0);
if (!truthy(j_46834)) {
{
(void)({ const Value t98130 = K_46828; ({ const Value t98131[] = {Value((X_46835 + 1.8)), get(q2_46829, NM(88), SITE(63970)), made(SHAPE(1218), {TX(352), TX(6288), Value(2.0), TX(6289), Value((num(get(K_46828, NM(105), SITE(63971))) * 4.6)), TX(925), Value(1.0)})}; invoke(t98130, NM(107), SITE(63972), t98131, uint32_t(3)); }); });
}
}
(void)({ const Value t98132 = K_46828; ({ const Value t98133[] = {TX(441), Value(X_46835), get(q2_46829, NM(88), SITE(63973)), made(SHAPE(1219), {Value(1.0), Value(({ double t98134 = (num(get(K_46828, NM(105), SITE(63974))) * 3.4); (t98134 + (j_46834 * 1.3)); })), ({ Value t98135 = listed({TX(6271), TX(6272), TX(6274)}); element(t98135, Jmod(j_46834, 3.0)); }), ((Jmod(j_46834, 3.0) == 2.0) ? TX(6275) : null), Value(true), ({ Value t98136 = get(K_46828, NM(105), SITE(63975)); add(t98136, Value(j_46834)); })})}; invoke(t98132, NM(928), SITE(63976), t98133, uint32_t(4)); }); });
{ double e_46838 = 0.0;
for (; (e_46838 < 7.0); (e_46838 = (e_46838 + 1.0))) {
{
(void)({ const Value t98142 = ({ const Value t98138 = T4_46830; ({ const Value t98139[] = {({ Value t98141 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t98141, Jmod(({ double t98140 = e_46838; (t98140 + j_46834); }), 4.0)); })}; invoke(t98138, NM(143), SITE(63977), t98139, uint32_t(1)); }); }); set(c2_46832, NM(49), t98142, SITE(63978)); t98142; });
(void)({ const Value t98143 = c2_46832; invoke(t98143, NM(141), SITE(63979), nullptr, uint32_t(0)); });
(void)({ const Value t98144 = c2_46832; ({ const Value t98145[] = {add(x_46836, Value(((1.12 + (Jmod(e_46838, 4.0) * 0.14)) * num(m3_46833)))), Value((num(y_46837) - (({ double t98146 = (1.7 + ((e_46838 > 3.0) ? 0.2 : 0.0)); (t98146 + (truthy(j_46834) ? 0.0 : 0.12)); }) * num(m3_46833)))), Value((0.1 * num(m3_46833))), Value(0.0), Value(G.TAU10_421)}; invoke(t98144, NM(158), SITE(63980), t98145, uint32_t(5)); }); });
(void)({ const Value t98147 = c2_46832; invoke(t98147, NM(143), SITE(63981), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t98148 = K_46828; ({ const Value t98149[] = {({ Obj* t98150 = object(2); copyInto(t98150, q2_46829); t98150->put(NM(64), Value(((num(add(get(q2_46829, NM(64), SITE(63982)), Value(a2_46831))) - 28.0) + 0.0))); Value{t98150}; }), Value(0.01), Value(9.0), ({ Obj* t98151 = object(4); copyInto(t98151, ({ const Value t98152 = K_46828; ({ const Value t98153[] = {get(q2_46829, NM(92), SITE(63983))}; invoke(t98152, NM(330), SITE(63984), t98153, uint32_t(1)); }); })); t98151->put(NM(10), TX(925)); t98151->put(NM(125), Value(2.0)); t98151->put(NM(126), TX(6289)); Value{t98151}; }), null}; invoke(t98148, NM(1457), SITE(63985), t98149, uint32_t(5)); }); });
return undefined;
}
// gasometer 13165
Value w6946(const Call& c) { Globals& G = *now_; (void)c;     Value K_47126 = c[0]; Value i_47127 = c[1]; Value T4_47128 = c[2]; 
Value P14_47129 = f92(K_47126, T4_47128, made(SHAPE(1199), {Value(1.0)})); bool big3_47130 = less(({ const Value t99083 = T4_47128; ({ const Value t99084[] = {Value(1.0)}; invoke(t99083, NM(108), SITE(64690), t99084, uint32_t(1)); }); }), Value(0.6), 0); double w_47131 = (big3_47130 ? 68.0 : 45.0); double h4_47132 = (big3_47130 ? 112.0 : 66.0); Value q2_47133 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t99085 = P14_47129; ({ const Value t99086[] = {Value(((-w_47131) / 2.0)), Value(0.0), Value(w_47131), Value(h4_47132), q2_47133}; invoke(t99085, NM(223), SITE(64691), t99086, uint32_t(5)); }); });
(void)({ const Value t99087 = P14_47129; ({ const Value t99088[] = {listed({listed({Value(((-w_47131) / 2.0)), Value(h4_47132)}), listed({Value(((-w_47131) * 0.3)), Value((h4_47132 + (w_47131 * 0.07)))}), listed({Value((w_47131 * 0.3)), Value((h4_47132 + (w_47131 * 0.07)))}), listed({Value((w_47131 / 2.0)), Value(h4_47132)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t99087, NM(211), SITE(64692), t99088, uint32_t(2)); }); });
Value l_47134 = Value(array());
{ double e_47135 = 1.0;
for (; (e_47135 < 10.0); (e_47135 = (e_47135 + 1.0))) {
{
double a2_47136 = (((-std::cos(((e_47135 / 10.0) * M_PI))) * w_47131) / 2.0);
(void)({ const Value t99090 = l_47134; ({ const Value t99091[] = {listed({listed({Value(a2_47136), Value(0.0)}), listed({Value(a2_47136), Value(h4_47132)})})}; invoke(t99090, NM(5), SITE(64693), t99091, uint32_t(1)); }); });
}
} }
{ double e_47137 = 1.0;
for (; (e_47137 < 8.0); (e_47137 = (e_47137 + 1.0))) {
(void)({ const Value t99093 = l_47134; ({ const Value t99094[] = {listed({listed({Value(((-w_47131) / 2.0)), Value(((h4_47132 * e_47137) / 8.0))}), listed({Value((w_47131 / 2.0)), Value(((h4_47132 * e_47137) / 8.0))})})}; invoke(t99093, NM(5), SITE(64694), t99094, uint32_t(1)); }); });
} }
(void)({ const Value t99095 = P14_47129; ({ const Value t99096[] = {l_47134, ({ const Value t99097 = K_47126; ({ const Value t99098[] = {({ const Value t99099 = K_47126; ({ const Value t99100[] = {get(get(K_47126, NM(154), SITE(64695)), NM(63), SITE(64696)), G.BLACK2_277, Value(0.4)}; invoke(t99099, NM(199), SITE(64697), t99100, uint32_t(3)); }); }), Value(0.32)}; invoke(t99097, NM(198), SITE(64698), t99098, uint32_t(2)); }); }), Value(0.7)}; invoke(t99095, NM(213), SITE(64699), t99096, uint32_t(3)); }); });
(void)({ const Value t99101 = P14_47129; ({ const Value t99102[] = {Value(((w_47131 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_278}; invoke(t99101, NM(212), SITE(64700), t99102, uint32_t(5)); }); });
(void)({ const Value t99103 = P14_47129; ({ const Value t99104[] = {Value(((w_47131 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_47127, NM(86), SITE(64701))}; invoke(t99103, NM(222), SITE(64702), t99104, uint32_t(9)); }); });
{ double e_47138 = 0.0;
for (; (e_47138 < 9.0); (e_47138 = (e_47138 + 1.0))) {
(void)({ const Value t99106 = P14_47129; ({ const Value t99107[] = {Value((((e_47138 - 4.0) * w_47131) / 9.0)), Value((h4_47132 + (w_47131 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_47138 * 0.02)))}; invoke(t99106, NM(225), SITE(64703), t99107, uint32_t(6)); }); });
} }
(void)({ const Value t99108 = P14_47129; ({ const Value t99109[] = {Value(0.0), Value((h4_47132 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t99108, NM(225), SITE(64704), t99109, uint32_t(5)); }); });
return undefined;
}
// function 13482
Value w6962(const Call& c) { (void)c;     Value e_47313 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_47313) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_47313) * 0.7))), Value(2.2)})});
}
// needle 13816
Value w6985(const Call& c) { Globals& G = *now_; (void)c;     Value K_47504 = c[0]; Value i_47505 = c[1]; Value T4_47506 = c[2]; 
double g_47507 = Jmax(1.3, (0.9 / num(get(T4_47506, NM(200), SITE(65375))))); Value P14_47508 = f92(K_47504, T4_47506, made(SHAPE(788), {Value(g_47507)})); Value rock3_47509 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_47510 = 5.0;
{ double e_47511 = 0.0;
for (; (e_47511 < n3_47510); (e_47511 = (e_47511 + 1.0))) {
{
double a2_47512 = ({ double t100243 = ((e_47511 - 2.0) * 27.0); (t100243 + (12.0 * num(({ const Value t100241 = T4_47506; ({ const Value t100242[] = {Value(1.0), Value(e_47511)}; invoke(t100241, NM(108), SITE(65376), t100242, uint32_t(2)); }); })))); }); double h4_47513 = (40.0 + ({ double t100246 = (42.0 * num(({ const Value t100244 = T4_47506; ({ const Value t100245[] = {Value(2.0), Value(e_47511)}; invoke(t100244, NM(108), SITE(65377), t100245, uint32_t(2)); }); }))); (t100246 * std::sin((((e_47511 + 0.7) / 5.4) * M_PI))); })); double w_47514 = (11.0 + (9.0 * num(({ const Value t100247 = T4_47506; ({ const Value t100248[] = {Value(3.0), Value(e_47511)}; invoke(t100247, NM(108), SITE(65378), t100248, uint32_t(2)); }); })))); Value l_47515 = listed({listed({Value((a2_47512 - (w_47514 * 0.8))), Value((-8.0))})});
{ double q2_47516 = 0.0;
for (; (q2_47516 <= 8.0); (q2_47516 = (q2_47516 + 1.0))) {
(void)({ const Value t100250 = l_47515; ({ const Value t100251[] = {listed({Value((a2_47512 - (w_47514 * ({ double t100254 = (0.5 - (0.16 * (q2_47516 / 8.0))); (t100254 + (0.12 * num(({ const Value t100252 = T4_47506; ({ const Value t100253[] = {Value((20.0 + q2_47516)), Value(e_47511)}; invoke(t100252, NM(108), SITE(65379), t100253, uint32_t(2)); }); })))); })))), Value(((h4_47513 * q2_47516) / 8.0))})}; invoke(t100250, NM(5), SITE(65380), t100251, uint32_t(1)); }); });
} }
{ double q2_47517 = 8.0;
for (; (q2_47517 >= 0.0); (q2_47517 = (q2_47517 - 1.0))) {
(void)({ const Value t100256 = l_47515; ({ const Value t100257[] = {listed({Value((a2_47512 + (w_47514 * ({ double t100260 = (0.46 - (0.12 * (q2_47517 / 8.0))); (t100260 + (0.14 * num(({ const Value t100258 = T4_47506; ({ const Value t100259[] = {Value((30.0 + q2_47517)), Value(e_47511)}; invoke(t100258, NM(108), SITE(65381), t100259, uint32_t(2)); }); })))); })))), Value(((h4_47513 * q2_47517) / 8.0))})}; invoke(t100256, NM(5), SITE(65382), t100257, uint32_t(1)); }); });
} }
(void)({ const Value t100261 = l_47515; ({ const Value t100262[] = {listed({Value((a2_47512 + (w_47514 * 0.8))), Value((-8.0))})}; invoke(t100261, NM(5), SITE(65383), t100262, uint32_t(1)); }); });
(void)({ const Value t100263 = P14_47508; ({ const Value t100264[] = {l_47515, rock3_47509}; invoke(t100263, NM(211), SITE(65384), t100264, uint32_t(2)); }); });
(void)({ const Value t100265 = P14_47508; ({ const Value t100266[] = {({ const Value t100269 = ({ const Value t100267 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t100268[] = {Value(function(w6986, "", 1, {Value(a2_47512), Value(w_47514), Value(h4_47513)}, 2))}; invoke(t100267, NM(41), SITE(65385), t100268, uint32_t(1)); }); }); ({ const Value t100270[] = {listed({listed({listed({Value((a2_47512 + (w_47514 * 0.08))), Value((h4_47513 * 0.95))}), listed({Value((a2_47512 + (w_47514 * 0.14))), Value((h4_47513 * 0.1))})})})}; invoke(t100269, NM(366), SITE(65386), t100270, uint32_t(1)); }); }), ({ const Value t100271 = K_47504; ({ const Value t100272[] = {G.BLACK2_277, Value(0.28)}; invoke(t100271, NM(198), SITE(65387), t100272, uint32_t(2)); }); }), Value(0.8)}; invoke(t100265, NM(213), SITE(65388), t100266, uint32_t(3)); }); });
(void)({ const Value t100273 = P14_47508; ({ const Value t100274[] = {listed({listed({Value((a2_47512 + (w_47514 * 0.12))), Value(h4_47513)}), listed({Value((a2_47512 + (w_47514 * 0.4))), Value(h4_47513)}), listed({Value((a2_47512 + (w_47514 * 0.5))), Value(0.0)}), listed({Value((a2_47512 + (w_47514 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t100273, NM(218), SITE(65389), t100274, uint32_t(2)); }); });
if (((less(get(get(K_47504, NM(154), SITE(65390)), NM(328), SITE(65391)), Value(0.0), 1) && less(get(get(K_47504, NM(102), SITE(65392)), NM(83), SITE(65393)), Value(0.05), 0)) && (e_47511 < 2.0))) {
{
double u_47519 = (0.3 + (0.5 * std::fabs(std::sin(({ double t100275 = (num(get(K_47504, NM(105), SITE(65394))) * 0.008); (t100275 + e_47511); }))))); double y_47520 = (h4_47513 * u_47519);
(void)({ const Value t100276 = P14_47508; ({ const Value t100277[] = {listed({listed({listed({Value((a2_47512 - (w_47514 * 0.2))), Value(h4_47513)}), listed({Value((a2_47512 - (w_47514 * 0.3))), Value(y_47520)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t100276, NM(213), SITE(65395), t100277, uint32_t(3)); }); });
(void)({ const Value t100278 = P14_47508; ({ const Value t100279[] = {Value((a2_47512 - (w_47514 * 0.34))), Value(y_47520), Value(1.0), Value(1.7), ({ Value t100280 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t100280, e_47511); }), Value(false)}; invoke(t100278, NM(212), SITE(65396), t100279, uint32_t(6)); }); });
(void)({ const Value t100281 = P14_47508; ({ const Value t100282[] = {Value((a2_47512 - (w_47514 * 0.3))), Value(h4_47513), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t100281, NM(212), SITE(65397), t100282, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t100283[] = {K_47504, P14_47508, Value(104.0), Value(15.0), get(i_47505, NM(86), SITE(65398))}; call(G.skirt_460, undefined, t100283, uint32_t(5)); });
return undefined;
}
// interchange 14065
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value K_47641 = c[0]; Value i_47642 = c[1]; Value T4_47643 = c[2]; 
Value P14_47644 = f92(K_47641, T4_47643, undefined); double D9_47645 = 8.4; double W8_47646 = 230.0;
(void)({ const Value t100703 = P14_47644; ({ const Value t100704[] = {listed({listed({Value(((-W8_47646) - 130.0)), Value((-1.0))}), listed({Value((-W8_47646)), Value((D9_47645 - 1.6))}), listed({Value(W8_47646), Value((D9_47645 - 1.6))}), listed({Value((W8_47646 + 130.0)), Value((-1.0))})}), get(T4_47643, NM(1270), SITE(65648)), Value(false)}; invoke(t100703, NM(211), SITE(65649), t100704, uint32_t(3)); }); });
(void)({ const Value t100705 = P14_47644; ({ const Value t100706[] = {listed({listed({Value(((-W8_47646) - 130.0)), Value((-0.6))}), listed({Value((-W8_47646)), Value(D9_47645)}), listed({Value(W8_47646), Value(D9_47645)}), listed({Value((W8_47646 + 130.0)), Value((-0.6))}), listed({Value((W8_47646 + 130.0)), Value((-2.0))}), listed({Value(W8_47646), Value((D9_47645 - 1.7))}), listed({Value((-W8_47646)), Value((D9_47645 - 1.7))}), listed({Value(((-W8_47646) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t100705, NM(211), SITE(65650), t100706, uint32_t(2)); }); });
(void)({ const Value t100707 = P14_47644; ({ const Value t100708[] = {listed({listed({Value((-60.0)), Value((D9_47645 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_47645 - 1.6))})}), ({ const Value t100709 = K_47641; ({ const Value t100710[] = {({ const Value t100711 = K_47641; ({ const Value t100712[] = {({ const Value t100713 = K_47641; ({ const Value t100714[] = {get(i_47642, NM(88), SITE(65651))}; invoke(t100713, NM(256), SITE(65652), t100714, uint32_t(1)); }); }), get(get(K_47641, NM(154), SITE(65653)), NM(63), SITE(65654)), Value(0.45)}; invoke(t100711, NM(199), SITE(65655), t100712, uint32_t(3)); }); })}; invoke(t100709, NM(198), SITE(65656), t100710, uint32_t(1)); }); }), Value(false)}; invoke(t100707, NM(211), SITE(65657), t100708, uint32_t(3)); }); });
for (Walk t100715(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t100715.next();) { Value a2_47648 = t100715.now();
(void)({ const Value t100716 = P14_47644; ({ const Value t100717[] = {Value((num(a2_47648) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_47645 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t100716, NM(212), SITE(65658), t100717, uint32_t(5)); }); });
}
(void)({ const Value t100718 = P14_47644; ({ const Value t100719[] = {listed({listed({listed({Value((-W8_47646)), Value((D9_47645 + 1.0))}), listed({Value(W8_47646), Value((D9_47645 + 1.0))})})}), get(P14_47644, NM(205), SITE(65659)), Value(0.8)}; invoke(t100718, NM(213), SITE(65660), t100719, uint32_t(3)); }); });

{ double e_47650 = 0.0;
for (; (e_47650 < 13.0); (e_47650 = (e_47650 + 1.0))) {
{
double d_47651 = (truthy(double(i32(e_47650) & i32(1.0))) ? 1.0 : (-1.0)); Value x_47652 = ({ const Value t100721[] = {K_47641, Value(1300.0), Value(({ double t100723 = ((Jmod(e_47650, 4.0) == 1.0) ? 23.0 : 31.0); (t100723 + (2.0 * num(({ const Value t100722[] = {get(i_47642, NM(86), SITE(65661)), Value(e_47650)}; call(G.hash_29, undefined, t100722, uint32_t(2)); })))); })), ({ const Value t100724[] = {get(i_47642, NM(86), SITE(65662)), Value((e_47650 + 9.0))}; call(G.hash_29, undefined, t100724, uint32_t(2)); }), Value(d_47651)}; call(G.run_282, undefined, t100721, uint32_t(5)); });
if ((std::fabs(num(x_47652)) > (W8_47646 + 120.0))) {
continue;
}
bool lorry_47653 = (Jmod(e_47650, 4.0) == 1.0); double b_47654 = f7000(x_47652, D9_47645, W8_47646);
if (lorry_47653) {
{
(void)({ const Value t100725 = P14_47644; ({ const Value t100726[] = {Value((num(x_47652) - 6.0)), Value((b_47654 + 1.0)), Value(12.0), Value(2.9), ({ Value t100727 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t100727, Jmod(double(i32(e_47650) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t100725, NM(212), SITE(65663), t100726, uint32_t(5)); }); });
(void)({ const Value t100728 = P14_47644; ({ const Value t100729[] = {((d_47651 > 0.0) ? add(x_47652, Value(6.4)) : Value((num(x_47652) - 8.6))), Value((b_47654 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t100728, NM(212), SITE(65664), t100729, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t100730 = P14_47644; ({ const Value t100731[] = {listed({listed({Value((num(x_47652) - 2.2)), Value((b_47654 + 0.3))}), listed({Value((num(x_47652) - 2.1)), Value((b_47654 + 0.9))}), listed({Value((num(x_47652) - 1.2)), Value((b_47654 + 1.45))}), listed({add(x_47652, Value(0.8)), Value((b_47654 + 1.45))}), listed({add(x_47652, Value(1.6)), Value((b_47654 + 0.95))}), listed({add(x_47652, Value(2.2)), Value((b_47654 + 0.8))}), listed({add(x_47652, Value(2.2)), Value((b_47654 + 0.3))})}), ({ Value t100732 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t100732, Jmod(e_47650, 4.0)); }), Value(less(get(T4_47643, NM(200), SITE(65665)), Value(1.4), 1))}; invoke(t100730, NM(211), SITE(65666), t100731, uint32_t(3)); }); });
}
}
(void)({ const Value t100733 = P14_47644; ({ const Value t100734[] = {add(x_47652, Value((d_47651 * (lorry_47653 ? 8.4 : 2.2)))), Value((b_47654 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t100733, NM(225), SITE(65667), t100734, uint32_t(6)); }); });
(void)({ const Value t100735 = P14_47644; ({ const Value t100736[] = {Value((num(x_47652) - (d_47651 * (lorry_47653 ? 6.0 : 2.2)))), Value((b_47654 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t100735, NM(225), SITE(65668), t100736, uint32_t(6)); }); });
}
} }
(void)({ const Value t100737 = P14_47644; ({ const Value t100738[] = {Value((-128.0)), Value(D9_47645), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t100737, NM(212), SITE(65669), t100738, uint32_t(5)); }); });
(void)({ const Value t100739 = P14_47644; ({ const Value t100740[] = {Value((-128.0)), Value((D9_47645 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t100739, NM(212), SITE(65670), t100740, uint32_t(5)); }); });
if (less(get(T4_47643, NM(200), SITE(65671)), Value(1.0), 1)) {
(void)({ const Value t100741 = P14_47644; ({ const Value t100742[] = {listed({listed({listed({Value((-126.0)), Value((D9_47645 + 6.6))}), listed({Value((-119.0)), Value((D9_47645 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_47645 + 5.4))}), listed({Value((-121.0)), Value((D9_47645 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t100741, NM(213), SITE(65672), t100742, uint32_t(3)); }); });
}
return undefined;
}
// slab 14597
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48002 = c[0]; Value r_48003 = c[1]; Value s2_48004 = c[2]; 
{ double e_48005 = 0.0;
for (; ({ double t101694 = e_48005; (t101694 < (1.0 + double(i32((num(({ const Value t101693[] = {Value(2.0)}; call(r_48003, undefined, t101693, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_48005 = (e_48005 + 1.0))) {
{
double a2_48006 = ((-22.0) + (e_48005 * 24.0)); double f3_48007 = (6.0 + double(i32((num(({ const Value t101695[] = {s2_48004, Value(e_48005)}; call(G.hash_29, undefined, t101695, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_48008 = (16.0 + (5.0 * num(({ const Value t101696[] = {s2_48004, Value(e_48005), Value(1.0)}; call(G.hash_29, undefined, t101696, uint32_t(3)); }))));
(void)({ const Value t101697 = P14_48002; ({ const Value t101698[] = {Value(a2_48006), Value((-1.0)), Value(w_48008), Value(((f3_48007 * 2.9) + 2.0)), ({ Value t101700 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t101700, double(i32((num(({ const Value t101699[] = {s2_48004, Value(e_48005), Value(2.0)}; call(G.hash_29, undefined, t101699, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t101697, NM(212), SITE(66236), t101698, uint32_t(5)); }); });
(void)({ const Value t101701 = P14_48002; ({ const Value t101702[] = {Value((a2_48006 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_48008 / 3.4)) | i32(0.0)))), Value(f3_48007), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_48004, Value((e_48005 * 3.0)))}; invoke(t101701, NM(222), SITE(66237), t101702, uint32_t(9)); }); });
(void)({ const Value t101703 = P14_48002; ({ const Value t101704[] = {Value((a2_48006 + (w_48008 * 0.4))), Value(((f3_48007 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t101703, NM(212), SITE(66238), t101704, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 15103
Value w7087(const Call& c) { (void)c;   const Value h4_48194 = c.fn->held_()[0];   
return h4_48194;
}
// species 15274
Value w7112(const Call& c) { (void)c;     Value r_48264 = c[0]; 
return (less(r_48264, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : (less(r_48264, Value(0.7), 0) ? listed({TX(1756), Value(12.0), Value(18.0)}) : listed({TX(79), Value(1.5), Value(3.0)})));
}
// disc 15845
Value w7148(const Call& c) { (void)c;   const Value P14_48410 = c.fn->held_()[0];  Value a2_48414 = c[0]; Value b_48415 = c[1]; Value r_48416 = c[2]; Value k_48417 = c[3]; Value s2_48418 = c[4]; 
return ({ const Value t102522 = P14_48410; ({ const Value t102523[] = {a2_48414, Value(((num(b_48415) * 0.2) + 0.72)), r_48416, k_48417, s2_48418}; invoke(t102522, NM(215), SITE(66781), t102523, uint32_t(5)); }); });
}
// species 16600
Value w7210(const Call& c) { (void)c;     Value r_48808 = c[0]; 
return (less(r_48808, Value(0.6), 0) ? listed({TX(72), Value(9.0), Value(18.0)}) : (less(r_48808, Value(0.82), 0) ? listed({TX(92), Value(12.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// function 19414
Value w7342(const Call& c) { (void)c;     Value q2_49259 = c[0]; 
return get(q2_49259, NM(1), SITE(68541));
}
// fresh 19483
Value w7354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104852 = null; set(self, NM(1128), t104852, SITE(68608)); t104852; });
(void)({ const Value t104853 = null; set(self, NM(2629), t104853, SITE(68609)); t104853; });
(void)({ const Value t104854 = null; set(self, NM(1674), t104854, SITE(68610)); t104854; });
(void)({ const double t104855 = 0.0; set(self, NM(1273), Value(t104855), SITE(68611)); t104855; });
(void)({ const Value t104856 = construct(global(NM(375), SITE(68612)), nullptr, uint32_t(0)); set(self, NM(2295), t104856, SITE(68613)); t104856; });
return undefined;
}
// horn 19770
Value w7378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_49453 = c[0]; Value E2_49454 = c[1]; Value tm_49455 = c[2]; Value st4_49456 = c[3]; 
Value T4_49457 = get(self, NM(811), SITE(69046));
if (truthy(({ const bool t105228 = (equal(E2_49454, T4_49457) || !equal(M7_49453, T4_49457)); t105228 ? Value(t105228) : get(st4_49456, NM(835), SITE(69047)); }))) {
return undefined;
}
Value e_49458 = ({ const Value t105229 = get(self, NM(2295), SITE(69048)); ({ const Value t105230[] = {E2_49454}; invoke(t105229, NM(159), SITE(69049), t105230, uint32_t(1)); }); });
if (!truthy(e_49458)) {
(void)({ const Value t105231 = get(self, NM(2295), SITE(69050)); ({ const Value t105232[] = {E2_49454, (e_49458 = made(SHAPE(1290), {get(T4_49457, NM(105), SITE(69051)), Value(0.0)}))}; invoke(t105231, NM(162), SITE(69052), t105232, uint32_t(2)); }); });
}
if (((less(tm_49455, Value(1.55), 0) && !truthy(get(e_49458, NM(1989), SITE(69053)))) && less(get(T4_49457, NM(906), SITE(69054)), Value(0.3), 1))) {
{
(void)({ const double t105233 = 1.0; set(e_49458, NM(1989), Value(t105233), SITE(69055)); t105233; });
bool sc_49459 = equal(({ Value t105235; t105235 = ({ const Value t105236 = get(self, NM(1128), SITE(69056)); if (t105236.none()) goto L105234; get(t105236, NM(94), SITE(69057)); }); L105234: t105235; }), E2_49454);
if (((sc_49459 || less(({ const Value t105237 = self; invoke(t105237, NM(1251), SITE(69058), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t105239 = get(T4_49457, NM(105), SITE(69059)); less(t105239, ({ const Value t105238 = get(self, NM(2332), SITE(69060)); truthy(t105238) ? t105238 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t105240 = get(T4_49457, NM(1317), SITE(69061)); ({ const Value t105241[] = {E2_49454, ({ const Value t105242 = get(T4_49457, NM(1317), SITE(69062)); ({ const Value t105243[] = {Value((sc_49459 ? 2.0 : 1.0))}; invoke(t105242, NM(1306), SITE(69063), t105243, uint32_t(1)); }); }), TX(4836)}; invoke(t105240, NM(2583), SITE(69064), t105241, uint32_t(3)); }); });
(void)({ const Value t105244 = add(get(T4_49457, NM(105), SITE(69065)), Value(2.0)); set(self, NM(2332), t105244, SITE(69066)); t105244; });
if (less(({ const Value t105245 = self; invoke(t105245, NM(1251), SITE(69067), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t105246 = get(get(T4_49457, NM(1317), SITE(69068)), NM(1896), SITE(69069)); ({ const Value t105247[] = {made(SHAPE(1271), {E2_49454, Value((Jmax(0.2, num(tm_49455)) + 0.45)), Value(function(w7379, "do", 1, {T4_49457}, 2))})}; invoke(t105246, NM(5), SITE(69070), t105247, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 19803
Value w7382(const Call& c) { (void)c;   const Value o_49467 = c.fn->held_()[0]; const Value v_49462 = c.fn->held_()[1];  Value q2_49472 = c[0]; 
return Value((((((!equal(q2_49472, o_49467) && less(get(q2_49472, NM(96), SITE(69120)), Value(0.0), 1)) && !truthy(get(q2_49472, NM(502), SITE(69121)))) && ({ Value t105285 = get(q2_49472, NM(150), SITE(69122)); less(t105285, Value((num(v_49462) - 2.5)), 0); })) && (std::fabs(({ Value t105286 = get(q2_49472, NM(64), SITE(69123)); (num(t105286) - num(get(o_49467, NM(64), SITE(69124)))); })) < 14.0)) && (std::fabs(({ Value t105287 = get(q2_49472, NM(6), SITE(69125)); (num(t105287) - num(get(o_49467, NM(6), SITE(69126)))); })) > 0.6)));
}
// constructor 19862
Value w7386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_49492 = c[0]; 
(void)({ const Value t105320 = T4_49492; set(self, NM(811), t105320, SITE(69166)); t105320; });
(void)({ const Value t105321 = Value(array()); set(self, NM(168), t105321, SITE(69167)); t105321; });
(void)({ const Value t105322 = listed({Value(0.0), Value(0.0)}); set(self, NM(2650), t105322, SITE(69168)); t105322; });
(void)({ const double t105323 = 0.0; set(self, NM(513), Value(t105323), SITE(69169)); t105323; });
return self;
}
// keep 19874
Value w7388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49493 = c[0]; 
if (truthy(({ const Value t105337 = ({ const Value t105334 = ({ const Value t105332 = ({ const Value t105331 = ({ const Value t105330 = ({ const Value t105329 = ({ const bool t105328 = (!truthy(get(o_49493, NM(1948), SITE(69174))) || less(get(o_49493, NM(96), SITE(69175)), Value(0.0), 0)); t105328 ? Value(t105328) : get(o_49493, NM(502), SITE(69176)); }); truthy(t105329) ? t105329 : get(o_49493, NM(552), SITE(69177)); }); truthy(t105330) ? t105330 : get(o_49493, NM(2599), SITE(69178)); }); truthy(t105331) ? t105331 : get(o_49493, NM(910), SITE(69179)); }); truthy(t105332) ? t105332 : get(o_49493, NM(129), SITE(69180)); }); truthy(t105334) ? t105334 : Value(({ Value t105333 = get(o_49493, NM(2499), SITE(69181)); !equal(t105333, ({ 0.0; undefined; })); })); }); truthy(t105337) ? t105337 : ({ const Value t105335 = get(self, NM(168), SITE(69182)); ({ const Value t105336[] = {o_49493}; invoke(t105335, NM(249), SITE(69183), t105336, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t105338 = get(self, NM(168), SITE(69184)); ({ const Value t105339[] = {o_49493}; invoke(t105338, NM(5), SITE(69185), t105339, uint32_t(1)); }); });
if (({ Value t105340 = lengthOf(get(self, NM(168), SITE(69186)), SITE(69187)); less(t105340, Value(G.MOST3_659), 1); })) {
{
Value s2_49494 = get(get(self, NM(811), SITE(69188)), NM(64), SITE(69189));
Box* far6_49495 = box(Value(0.0));
(void)({ const Value t105341 = get(self, NM(168), SITE(69190)); ({ const Value t105342[] = {Value(function(w7389, "", 2, {s2_49494, Value(reinterpret_cast<uint64_t>(far6_49495), 0), self}, 2))}; invoke(t105341, NM(12), SITE(69191), t105342, uint32_t(1)); }); });
(void)({ const Value t105343 = get(self, NM(168), SITE(69192)); ({ const Value t105344[] = {far6_49495->v, Value(1.0)}; invoke(t105343, NM(292), SITE(69193), t105344, uint32_t(2)); }); });
}
}
return undefined;
}
// lean 20069
Value w7403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_49564 = c[0]; 
Value T4_49565 = get(self, NM(811), SITE(69367)); Value me_49566 = ({ const Value t105509[] = {T4_49565}; call(G.mine_665, undefined, t105509, uint32_t(1)); }); Value v_49567 = get(T4_49565, NM(150), SITE(69368));
Box* need3_49568 = box(Value(0.0)); Box* when_49569 = box(Value(9.0)); Box* who4_49570 = box(null);
if (less(v_49567, Value(3.0), 1)) {
for (Walk t105510(get(T4_49565, NM(168), SITE(69369))); t105510.next();) { Value o_49575 = t105510.now();
{
if (truthy(get(o_49575, NM(502), SITE(69370)))) {
continue;
}
double u_49576 = (num(v_49567) - ({ Value t105511 = get(o_49575, NM(150), SITE(69371)); (num(t105511) * num(get(o_49575, NM(96), SITE(69372)))); })); double d_49577 = ({ Value t105512 = get(o_49575, NM(64), SITE(69373)); (num(t105512) - num(get(T4_49565, NM(64), SITE(69374)))); }); double far6_49578 = (less(get(o_49575, NM(96), SITE(69375)), Value(0.0), 1) ? G.SOON2_669 : 1.7);
if ((((u_49576 < 0.5) || (d_49577 < ({ double t105513 = ((-num(get(o_49575, NM(11), SITE(69376)))) / 2.0); (t105513 - num(get(me_49566, NM(167), SITE(69377)))); }))) || (({ double t105514 = (d_49577 - (num(get(o_49575, NM(11), SITE(69378))) / 2.0)); (t105514 - num(get(me_49566, NM(167), SITE(69379)))); }) > (u_49576 * far6_49578)))) {
continue;
}
(void)({ const Value t105515 = f466(T4_49565, o_49575, G.B_670); ({ const Value t105516[] = {Value(function(w7404, "", 2, {me_49566, Value(u_49576), Value(far6_49578), o_49575, want_49564, T4_49565, Value(reinterpret_cast<uint64_t>(when_49569), 0), Value(reinterpret_cast<uint64_t>(need3_49568), 0), Value(reinterpret_cast<uint64_t>(who4_49570), 0), self}, 2))}; invoke(t105515, NM(12), SITE(69380), t105516, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_49570->v)) {
{
if ((({ const Value t105517 = self; const Value t105519 = get(t105517, NM(852), SITE(69381)); const double t105520 = (num(t105519) - num(get(T4_49565, NM(2657), SITE(69382)))); set(t105517, NM(852), Value(t105520), SITE(69383)); t105520; }) < 0.0)) {
(void)({ const double t105521 = 0.0; set(self, NM(2600), Value(t105521), SITE(69384)); t105521; });
}
}
} else {
{
(void)({ const Value t105522 = who4_49570->v; set(self, NM(891), t105522, SITE(69385)); t105522; });
if (!truthy(get(self, NM(2600), SITE(69386)))) {
({ const Value t105523 = self; const Value t105525 = get(t105523, NM(2655), SITE(69387)); const double t105526 = (num(t105525) + 1.0); set(t105523, NM(2655), Value(t105526), SITE(69388)); t105526; });
}
(void)({ const Value t105527 = need3_49568->v; set(self, NM(2600), t105527, SITE(69389)); t105527; });
(void)({ const double t105528 = 0.25; set(self, NM(852), Value(t105528), SITE(69390)); t105528; });
(void)({ const bool t105529 = true; set(T4_49565, NM(930), Value(t105529), SITE(69391)); t105529; });
}
}
if (!truthy(get(self, NM(2600), SITE(69392)))) {
return want_49564;
}
const Value t105532 = listOf(({ const Value t105530 = self; ({ const Value t105531[] = {(less(when_49569->v, Value(9.0), 0) ? add(when_49569->v, Value(0.1)) : Value(0.3))}; invoke(t105530, NM(398), SITE(69393), t105531, uint32_t(1)); }); })); Value lo_49571 = element(t105532, 0.0); Value hi_49572 = element(t105532, 1.0); Value y_49573 = ({ const Value t105533[] = {({ Value t105537 = (less(when_49569->v, Value(9.0), 0) ? ({ const Value t105534 = self; ({ const Value t105535[] = {when_49569->v}; invoke(t105534, NM(85), SITE(69394), t105535, uint32_t(1)); }); }) : Value((-num(({ const Value t105536[] = {get(T4_49565, NM(447), SITE(69395)), want_49564}; call(G.oursAt_41, undefined, t105536, uint32_t(2)); }))))); add(t105537, get(self, NM(2600), SITE(69396))); }), lo_49571, hi_49572}; call(G.clamp_25, undefined, t105533, uint32_t(3)); }); double a2_49574 = ({ double t105538 = (-num(y_49573)); (t105538 / G.LANE2_667); });
return ((a2_49574 < 0.0) ? Value(((-num(y_49573)) / 2.4)) : ({ const Value t105539 = get(T4_49565, NM(527), SITE(69397)); ({ const Value t105540[] = {Value(a2_49574)}; invoke(t105539, NM(906), SITE(69398), t105540, uint32_t(1)); }); }));
}
// most 20305
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49724 = c[0]; Value to_49725 = c[1]; 
Value z0_49726 = ({ const Value t105805 = self; ({ const Value t105806[] = {o_49724}; invoke(t105805, NM(88), SITE(69646), t105806, uint32_t(1)); }); }); Value h4_49727 = ({ const Value t105807[] = {o_49724}; call(G.halfOf_675, undefined, t105807, uint32_t(1)); });
for (Walk t105808(({ const Value t105809 = self; ({ const Value t105810[] = {o_49724, Value(1.0)}; invoke(t105809, NM(961), SITE(69647), t105810, uint32_t(2)); }); })); t105808.next();) { Value e_49728 = t105808.now();
if (less(get(e_49728, NM(1120), SITE(69648)), Value(1.0), 0)) {
{
if ((less(to_49725, z0_49726, 1) && ({ Value t105811 = get(e_49728, NM(75), SITE(69649)); less(t105811, Value((num(z0_49726) - 0.3)), 1); }))) {
(void)(to_49725 = Value(Jmax(num(z0_49726), ({ Value t105813 = to_49725; Jmin(num(t105813), ({ double t105812 = (num(get(e_49728, NM(75), SITE(69650))) - num(h4_49727)); (t105812 - G.TIGHT_677); })); }))));
} else {
if ((less(to_49725, z0_49726, 0) && ({ Value t105814 = get(e_49728, NM(76), SITE(69651)); less(t105814, add(z0_49726, Value(0.3)), 0); }))) {
(void)(to_49725 = Value(Jmin(num(z0_49726), ({ Value t105816 = to_49725; Jmax(num(t105816), num(({ Value t105815 = add(get(e_49728, NM(76), SITE(69652)), h4_49727); add(t105815, Value(G.TIGHT_677)); }))); }))));
}
}
}
}
}
return to_49725;
}
// band 20545
Value w7451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49842 = c[0]; 
Value w_49843 = ({ const Value t106108 = self; ({ const Value t106109[] = {o_49842}; invoke(t106108, NM(889), SITE(69935), t106109, uint32_t(1)); }); });
return (truthy(({ const Value t106113 = w_49843; !truthy(t106113) ? t106113 : Value(less(element(w_49843, 0.0), Value(4.0), 0)); })) ? ({ Obj* t106110 = object(4); t106110->put(NM(529), get(self, NM(811), SITE(69936))); copyInto(t106110, ({ const Value t106111 = self; ({ const Value t106112[] = {element(w_49843, 0.0), element(w_49843, 1.0)}; invoke(t106111, NM(1151), SITE(69937), t106112, uint32_t(2)); }); })); t106110->put(NM(1120), element(w_49843, 0.0)); t106110->put(NM(1121), element(w_49843, 1.0)); Value{t106110}; }) : null);
}
// peak 21903
Value w7521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50417 = c[0]; 
Value p_50418 = ({ const Value t108154 = get(self, NM(2500), SITE(72390)); ({ const Value t108155[] = {i_50417}; invoke(t108154, NM(159), SITE(72391), t108155, uint32_t(1)); }); });
if (!truthy(p_50418)) {
{
if (less(get(get(self, NM(2500), SITE(72392)), NM(160), SITE(72393)), Value(80.0), 1)) {
(void)({ const Value t108156 = get(self, NM(2500), SITE(72394)); invoke(t108156, NM(161), SITE(72395), nullptr, uint32_t(0)); });
}
(void)({ const Value t108157 = get(self, NM(2500), SITE(72396)); ({ const Value t108158[] = {i_50417, (p_50418 = ({ Value t108159 = get(self, NM(1579), SITE(72397)); Value t108160 = get(self, NM(97), SITE(72398)); Value t108161 = get(self, NM(69), SITE(72399)); f471(t108159, t108160, i_50417, t108161, get(self, NM(202), SITE(72400))); }))}; invoke(t108157, NM(162), SITE(72401), t108158, uint32_t(2)); }); });
}
}
return p_50418;
}
// stretch 22257
Value w7549(const Call& c) { Globals& G = *now_; (void)c;     Value t_50487 = c[0]; 
double a2_50488 = ({ Value t108253 = ({ const Value t108251[] = {t_50487, Value(0.1), Value(0.9)}; call(G.ease2_719, undefined, t108251, uint32_t(3)); }); (num(t108253) * (1.0 - num(({ const Value t108252[] = {t_50487, Value(2.6), Value(3.4)}; call(G.ease2_719, undefined, t108252, uint32_t(3)); })))); });
return made(SHAPE(1323), {Value(((-0.12) * a2_50488)), ({ const Value t108254[] = {G.D2_722, listed({Value(0.1), Value(0.54)}), Value(a2_50488)}; call(G.mid2_721, undefined, t108254, uint32_t(3)); }), ({ const Value t108255[] = {G.E_723, listed({Value((-0.08)), Value(0.54)}), Value(a2_50488)}; call(G.mid2_721, undefined, t108255, uint32_t(3)); }), Value(((-0.25) * a2_50488)), Value((0.03 * a2_50488))});
}
// sit 22274
Value w7557(const Call& c) { Globals& G = *now_; (void)c;     Value t_50498 = c[0]; 
return made(SHAPE(1328), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t108268[] = {Value((num(t_50498) * 0.5))}; call(G.sin2_709, undefined, t108268, uint32_t(1)); }))))});
}
// low 22360
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value t_50553 = c[0]; 
return made(SHAPE(1344), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t108367[] = {Value((num(t_50553) * 4.0))}; call(G.sin2_709, undefined, t108367, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// gun 22421
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value t_50598 = c[0]; 
return made(SHAPE(1327), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t108442[] = {Value((num(t_50598) * 60.0))}; call(G.sin2_709, undefined, t108442, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t108443[] = {Value((num(t_50598) * 70.0))}; call(G.sin2_709, undefined, t108443, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// colour 26286
Value w7718(const Call& c) { (void)c;     Value q2_50898 = c[0]; 
return ({ const Value t108938 = ({ const Value t108937 = ({ const Value t108936 = ({ const Value t108935 = ({ const Value t108933 = global(NM(136), SITE(72670)); ({ const Value t108934[] = {q2_50898}; invoke(t108933, NM(1446), SITE(72671), t108934, uint32_t(1)); }); }); !truthy(t108935) ? t108935 : Value(equal(lengthOf(q2_50898, SITE(72672)), Value(3.0))); }); !truthy(t108936) ? t108936 : Value(equal(Value(kindOf(element(q2_50898, 0.0))), TX(1737))); }); !truthy(t108937) ? t108937 : Value(equal(Value(kindOf(element(q2_50898, 1.0))), TX(1737))); }); !truthy(t108938) ? t108938 : Value(equal(Value(kindOf(element(q2_50898, 2.0))), TX(1737))); });
}
// function 26425
Value w7732(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_50958 = c.fn->held_()[0]; const Value side7_50959 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(30), SITE(72769)), NM(71), SITE(72770)))) {
return Value(array());
}
double m3_50960 = ({ double t109041 = G.CELL5_835; (t109041 / G.STEP3_836); }); double N8_50961 = (m3_50960 + (2.0 * G.PAD_837));
Value v_50963 = ({ const Value t109042 = global(NM(136), SITE(72771)); ({ const Value t109043[] = {made(SHAPE(10), {Value(N8_50961)}), Value(function(w7734, "", 2, {side7_50959, n3_50958, Value(m3_50960), self}, 2))}; invoke(t109042, NM(80), SITE(72772), t109043, uint32_t(2)); }); });

(void)(v_50963 = ({ Value t109045 = ({ Value t109044 = v_50963; f7735(t109044, G.HOLE_838, true); }); f7735(t109045, G.HOLE_838, false); }));
(void)(v_50963 = ({ Value t109047 = ({ Value t109046 = v_50963; f7735(t109046, G.LONG2_839, false); }); f7735(t109047, G.LONG2_839, true); }));
Value cut3_50965 = ({ const Value t109048 = v_50963; ({ const Value t109049[] = {Value(function(w7737, "", 2, {side7_50959, n3_50958, Value(m3_50960), self}, 2))}; invoke(t109048, NM(41), SITE(72773), t109049, uint32_t(1)); }); });
return ({ const Value t109050 = cut3_50965; ({ const Value t109051[] = {Value(G.PAD_837), Value((N8_50961 - G.PAD_837))}; invoke(t109050, NM(197), SITE(72774), t109051, uint32_t(2)); }); });
}
// function 26884
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value u_51223 = c[0]; 
return made(SHAPE(179), {({ Value t109599 = get(u_51223, NM(0), SITE(73193)); add(t109599, Value((num(get(u_51223, NM(30), SITE(73194))) / 2.0))); }), get(G.IN_912, NM(513), SITE(73195)), get(u_51223, NM(117), SITE(73196))});
}
// function 28455
Value w7910(const Call& c) { (void)c;   const Value S37_51608 = c.fn->held_()[0]; const Value s2_51610 = c.fn->held_()[1]; const double gap3_51615 = num(c.fn->held_()[2]); const Value v_51614 = c.fn->held_()[3];  Value c2_51621 = c[0]; Value i_51622 = c[1]; 
return ({ const Value t111149 = c2_51621; ({ const Value t111150[] = {Value(({ Value t111151 = get(S37_51608, NM(0), SITE(74579)); (num(t111151) - ((num(s2_51610) * num(i_51622)) * gap3_51615)); })), get(c2_51621, NM(88), SITE(74580)), made(SHAPE(175), {v_51614})}; invoke(t111149, NM(900), SITE(74581), t111150, uint32_t(3)); }); });
}
// function 28512
static Sleeper g7919(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_51637 = c.fn->held_()[0]; const Value eat_51638 = c.fn->held_()[1]; Value S37_51639 = c[0]; 
Value c2_51640 = ({ const Value t111233 = S37_51639; ({ const Value t111234[] = {TX(1150), get(S37_51639, NM(0), SITE(74638)), get(S37_51639, NM(88), SITE(74639)), ({ Obj* t111235 = object(2); t111235->put(NM(271), Value(1.6)); copyInto(t111235, get(o_51637, NM(890), SITE(74640))); Value{t111235}; })}; invoke(t111233, NM(909), SITE(74641), t111234, uint32_t(4)); }); }); Value a2_51641 = ({ const Value t111236 = S37_51639; ({ const Value t111237[] = {({ const Value t111238 = get(o_51637, NM(891), SITE(74642)); truthy(t111238) ? t111238 : TX(705); }), TX(35), add(get(S37_51639, NM(88), SITE(74643)), Value(0.12))}; invoke(t111236, NM(902), SITE(74644), t111237, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111239 = a2_51641; ({ const Value t111240[] = {Value((num(get(S37_51639, NM(0), SITE(74645))) - 0.3)), add(get(S37_51639, NM(88), SITE(74646)), Value(0.12))}; invoke(t111239, NM(900), SITE(74647), t111240, uint32_t(2)); }); })});
(void)({ const double t111241 = 1.0; set(a2_51641, NM(96), Value(t111241), SITE(74648)); t111241; });
{ double i_51642 = 0.0;
for (; ({ double t111245 = i_51642; less(Value(t111245), ({ const Value t111243 = S37_51639; ({ const Value t111244[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t111243, NM(901), SITE(74649), t111244, uint32_t(3)); }); }), 0); }); (i_51642 = (i_51642 + 1.0))) {
{
Value b_51643 = ({ const Value t111246 = S37_51639; ({ const Value t111247[] = {({ const Value t111248 = get(o_51637, NM(892), SITE(74650)); truthy(t111248) ? t111248 : TX(675); }), TX(32)}; invoke(t111246, NM(902), SITE(74651), t111247, uint32_t(2)); }); });
if (truthy(get(o_51637, NM(884), SITE(74652)))) {
(void)({ const Value t111249 = S37_51639; ({ const Value t111250[] = {get(o_51637, NM(884), SITE(74653)), ({ const Value t111251 = get(o_51637, NM(885), SITE(74654)); truthy(t111251) ? t111251 : Value((-24.0)); }), c2_51640}; invoke(t111249, NM(884), SITE(74655), t111250, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t111252 = S37_51639; ({ const Value t111253[] = {({ const Value t111254 = b_51643; ({ const Value t111255[] = {add(get(S37_51639, NM(0), SITE(74656)), Value(1.5)), get(S37_51639, NM(88), SITE(74657))}; invoke(t111254, NM(900), SITE(74658), t111255, uint32_t(2)); }); }), ({ const Value t111256 = a2_51641; ({ const Value t111257[] = {({ const Value t111258 = S37_51639; ({ const Value t111259[] = {TX(173), TX(683), TX(753), TX(788)}; invoke(t111258, NM(901), SITE(74659), t111259, uint32_t(4)); }); }), ({ const Value t111260 = S37_51639; ({ const Value t111261[] = {Value(4.0), Value(8.0)}; invoke(t111260, NM(97), SITE(74660), t111261, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t111256, NM(904), SITE(74661), t111257, uint32_t(3)); }); })}; invoke(t111252, NM(240), SITE(74662), t111253, uint32_t(2)); }); })});
(void)({ const double t111262 = (-1.0); set(b_51643, NM(96), Value(t111262), SITE(74663)); t111262; });
(void)(co_await Each{({ const Value t111263 = b_51643; ({ const Value t111264[] = {TX(460), Value(1.4)}; invoke(t111263, NM(904), SITE(74664), t111264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111265 = S37_51639; ({ const Value t111266[] = {({ const Value t111267 = a2_51641; ({ const Value t111268[] = {({ const Value t111269 = get(o_51637, NM(1171), SITE(74665)); truthy(t111269) ? t111269 : TX(173); }), ({ const Value t111270 = S37_51639; ({ const Value t111271[] = {Value(3.0), Value(6.0)}; invoke(t111270, NM(97), SITE(74666), t111271, uint32_t(2)); }); })}; invoke(t111267, NM(904), SITE(74667), t111268, uint32_t(2)); }); }), ({ const Value t111272 = b_51643; ({ const Value t111273[] = {TX(50), ({ const Value t111274 = S37_51639; ({ const Value t111275[] = {Value(3.0), Value(5.0)}; invoke(t111274, NM(97), SITE(74668), t111275, uint32_t(2)); }); })}; invoke(t111272, NM(904), SITE(74669), t111273, uint32_t(2)); }); })}; invoke(t111265, NM(240), SITE(74670), t111266, uint32_t(2)); }); })});
(void)({ const Value t111277 = ({ const Value t111276 = get(o_51637, NM(10), SITE(74671)); truthy(t111276) ? t111276 : TX(823); }); set(b_51643, NM(10), t111277, SITE(74672)); t111277; });
if (truthy(get(o_51637, NM(131), SITE(74673)))) {
(void)({ const Value t111280 = ({ const Value t111278 = S37_51639; ({ const Value t111279[] = {get(o_51637, NM(131), SITE(74674))}; invoke(t111278, NM(901), SITE(74675), t111279, uint32_t(1)); }); }); set(b_51643, NM(131), t111280, SITE(74676)); t111280; });
}
(void)(co_await Each{({ const Value t111281 = b_51643; ({ const Value t111282[] = {({ Value t111285 = get(S37_51639, NM(0), SITE(74677)); add(t111285, ({ const Value t111283 = S37_51639; ({ const Value t111284[] = {Value(2.0), Value(3.0)}; invoke(t111283, NM(97), SITE(74678), t111284, uint32_t(2)); }); })); }), get(S37_51639, NM(88), SITE(74679))}; invoke(t111281, NM(900), SITE(74680), t111282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111286 = b_51643; ({ const Value t111287[] = {eat_51638, ({ const Value t111288 = S37_51639; ({ const Value t111289[] = {Value(6.0), Value(14.0)}; invoke(t111288, NM(97), SITE(74681), t111289, uint32_t(2)); }); })}; invoke(t111286, NM(904), SITE(74682), t111287, uint32_t(2)); }); })});
if (truthy(({ const Value t111290 = S37_51639; ({ const Value t111291[] = {Value(0.35)}; invoke(t111290, NM(584), SITE(74683), t111291, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111292 = b_51643; ({ const Value t111293[] = {TX(807), Value(1.6)}; invoke(t111292, NM(904), SITE(74684), t111293, uint32_t(2)); }); })});
}
(void)({ const Value t111294 = ({ 0.0; undefined; }); set(b_51643, NM(10), t111294, SITE(74685)); t111294; });
(void)({ const Value t111295 = S37_51639; ({ const Value t111296[] = {({ const Value t111297 = b_51643; ({ const Value t111298[] = {Value(1.0)}; invoke(t111297, NM(906), SITE(74686), t111298, uint32_t(1)); }); })}; invoke(t111295, NM(291), SITE(74687), t111296, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t111299 = a2_51641; ({ const Value t111300[] = {TX(753), Value(3.0)}; invoke(t111299, NM(904), SITE(74688), t111300, uint32_t(2)); }); })});
(void)({ const bool t111301 = true; set(c2_51640, NM(910), Value(t111301), SITE(74689)); t111301; });
(void)(co_await Each{({ const Value t111302 = a2_51641; ({ const Value t111303[] = {Value((-1.0))}; invoke(t111302, NM(906), SITE(74690), t111303, uint32_t(1)); }); })});
co_return undefined;
}
Value w7919(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7919(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33134
static Sleeper g8010(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51897 = c[0]; 
Value a2_51898 = ({ const Value t112907 = S37_51897; ({ const Value t112908[] = {TX(675), TX(35)}; invoke(t112907, NM(902), SITE(75836), t112908, uint32_t(2)); }); }); Value b_51899 = ({ const Value t112909 = S37_51897; ({ const Value t112910[] = {TX(675), TX(32)}; invoke(t112909, NM(902), SITE(75837), t112910, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112911 = S37_51897; ({ const Value t112912[] = {({ const Value t112913 = a2_51898; ({ const Value t112914[] = {Value((num(get(S37_51897, NM(0), SITE(75838))) - 0.5)), get(S37_51897, NM(88), SITE(75839)), made(SHAPE(240), {Value(function(w8011, "stop", 0, {}, 2))})}; invoke(t112913, NM(900), SITE(75840), t112914, uint32_t(3)); }); }), ({ const Value t112915 = b_51899; ({ const Value t112916[] = {add(get(S37_51897, NM(0), SITE(75841)), Value(0.5)), get(S37_51897, NM(88), SITE(75842))}; invoke(t112915, NM(900), SITE(75843), t112916, uint32_t(2)); }); })}; invoke(t112911, NM(240), SITE(75844), t112912, uint32_t(2)); }); })});
Value j_51900 = get(get(S37_51897, NM(921), SITE(75845)), NM(63), SITE(75846));
(void)(co_await Each{({ const Value t112917 = S37_51897; ({ const Value t112918[] = {({ const Value t112919 = a2_51898; ({ const Value t112920[] = {(equal(j_51900, TX(60)) ? TX(1016) : ({ const Value t112921 = S37_51897; ({ const Value t112922[] = {TX(1102), TX(1107), TX(950)}; invoke(t112921, NM(901), SITE(75847), t112922, uint32_t(3)); }); })), Value(2.0)}; invoke(t112919, NM(904), SITE(75848), t112920, uint32_t(2)); }); }), ({ const Value t112923 = b_51899; ({ const Value t112924[] = {(equal(j_51900, TX(60)) ? TX(1016) : TX(1102)), Value(2.0)}; invoke(t112923, NM(904), SITE(75849), t112924, uint32_t(2)); }); })}; invoke(t112917, NM(240), SITE(75850), t112918, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112925[] = {S37_51897, a2_51898, b_51899, ({ const Value t112926 = S37_51897; ({ const Value t112927[] = {Value(10.0), Value(26.0)}; invoke(t112926, NM(97), SITE(75851), t112927, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t112925, uint32_t(4)); })});
(void)(co_await Each{({ const Value t112928 = S37_51897; ({ const Value t112929[] = {({ const Value t112930 = a2_51898; ({ const Value t112931[] = {TX(950), Value(1.4)}; invoke(t112930, NM(904), SITE(75852), t112931, uint32_t(2)); }); }), ({ const Value t112932 = b_51899; ({ const Value t112933[] = {TX(950), Value(1.4)}; invoke(t112932, NM(904), SITE(75853), t112933, uint32_t(2)); }); })}; invoke(t112928, NM(240), SITE(75854), t112929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112934 = S37_51897; ({ const Value t112935[] = {({ const Value t112936 = a2_51898; ({ const Value t112937[] = {Value(1.0)}; invoke(t112936, NM(906), SITE(75855), t112937, uint32_t(1)); }); }), ({ const Value t112938 = b_51899; ({ const Value t112939[] = {Value((-1.0))}; invoke(t112938, NM(906), SITE(75856), t112939, uint32_t(1)); }); })}; invoke(t112934, NM(240), SITE(75857), t112935, uint32_t(2)); }); })});
co_return undefined;
}
Value w8010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33199
static Sleeper g8021(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51925 = c[0]; 
(void)({ const Value t113072 = S37_51925; ({ const Value t113073[] = {TX(921), add(get(S37_51925, NM(0), SITE(75951)), Value(1.6)), get(S37_51925, NM(88), SITE(75952))}; invoke(t113072, NM(909), SITE(75953), t113073, uint32_t(3)); }); });
Value a2_51926 = ({ const Value t113074 = S37_51925; ({ const Value t113075[] = {TX(675)}; invoke(t113074, NM(902), SITE(75954), t113075, uint32_t(1)); }); });
(void)({ const Value t113076 = TX(685); set(a2_51926, NM(10), t113076, SITE(75955)); t113076; });
(void)(co_await Each{({ const Value t113077 = a2_51926; ({ const Value t113078[] = {Value((num(get(S37_51925, NM(0), SITE(75956))) - 0.4)), get(S37_51925, NM(88), SITE(75957))}; invoke(t113077, NM(900), SITE(75958), t113078, uint32_t(2)); }); })});
(void)({ const double t113079 = 1.0; set(a2_51926, NM(96), Value(t113079), SITE(75959)); t113079; });
Value hit2_51927 = ({ const Value t113080 = S37_51925; ({ const Value t113081[] = {Value(0.35)}; invoke(t113080, NM(584), SITE(75960), t113081, uint32_t(1)); }); }); Value c2_51928 = ({ const Value t113082 = S37_51925; ({ const Value t113083[] = {TX(685), get(a2_51926, NM(0), SITE(75961)), get(S37_51925, NM(88), SITE(75962)), made(SHAPE(1389), {Value(true)})}; invoke(t113082, NM(909), SITE(75963), t113083, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t113084 = a2_51926; ({ const Value t113085[] = {TX(926), Value(1.1)}; invoke(t113084, NM(904), SITE(75964), t113085, uint32_t(2)); }); })});
(void)({ const Value t113086 = ({ 0.0; undefined; }); set(a2_51926, NM(10), t113086, SITE(75965)); t113086; });
(void)({ const bool t113087 = false; set(c2_51928, NM(933), Value(t113087), SITE(75966)); t113087; });
double t_51929 = 0.0;
while ((t_51929 < 1.0)) {
{
(void)(t_51929 = ({ double t113088 = t_51929; (t113088 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t113091 = ({ Value t113090 = add(get(a2_51926, NM(0), SITE(75967)), Value(0.3)); add(t113090, Value(({ double t113089 = t_51929; (t113089 * (truthy(hit2_51927) ? 1.7 : 1.15)); }))); }); set(c2_51928, NM(0), t113091, SITE(75968)); t113091; });
(void)({ const double t113094 = Jmax(0.0, ({ double t113093 = (1.4 + (1.6 * t_51929)); (t113093 - ({ double t113092 = (3.0 * t_51929); (t113092 * t_51929); })); })); set(c2_51928, NM(616), Value(t113094), SITE(75969)); t113094; });
}
}
(void)({ const Value t113095 = S37_51925; ({ const Value t113096[] = {(truthy(hit2_51927) ? TX(922) : TX(958)), Value((-22.0)), c2_51928}; invoke(t113095, NM(884), SITE(75970), t113096, uint32_t(3)); }); });
if (truthy(hit2_51927)) {
{
(void)({ const bool t113097 = true; set(c2_51928, NM(910), Value(t113097), SITE(75971)); t113097; });
(void)(co_await Each{({ const Value t113098 = a2_51926; ({ const Value t113099[] = {TX(782), Value(1.8)}; invoke(t113098, NM(904), SITE(75972), t113099, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t113100 = 0.0; set(c2_51928, NM(616), Value(t113100), SITE(75973)); t113100; });
(void)(co_await Each{({ const Value t113101 = a2_51926; ({ const Value t113102[] = {TX(917), Value(1.4)}; invoke(t113101, NM(904), SITE(75974), t113102, uint32_t(2)); }); })});
if (truthy(({ const Value t113103 = S37_51925; ({ const Value t113104[] = {Value(0.7)}; invoke(t113103, NM(584), SITE(75975), t113104, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t113105 = a2_51926; ({ const Value t113106[] = {Value((num(get(c2_51928, NM(0), SITE(75976))) - 0.3)), get(S37_51925, NM(88), SITE(75977))}; invoke(t113105, NM(900), SITE(75978), t113106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113107 = a2_51926; ({ const Value t113108[] = {TX(779), Value(1.2)}; invoke(t113107, NM(904), SITE(75979), t113108, uint32_t(2)); }); })});
(void)({ const bool t113109 = true; set(c2_51928, NM(910), Value(t113109), SITE(75980)); t113109; });
(void)(co_await Each{({ const Value t113110 = a2_51926; ({ const Value t113111[] = {add(get(S37_51925, NM(0), SITE(75981)), Value(1.1)), get(S37_51925, NM(88), SITE(75982))}; invoke(t113110, NM(900), SITE(75983), t113111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113112 = a2_51926; ({ const Value t113113[] = {TX(173), Value(1.0)}; invoke(t113112, NM(904), SITE(75984), t113113, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t113114 = true; set(c2_51928, NM(910), Value(t113114), SITE(75985)); t113114; });
(void)({ const Value t113115 = S37_51925; ({ const Value t113116[] = {TX(685), get(c2_51928, NM(0), SITE(75986)), get(S37_51925, NM(88), SITE(75987)), Value(90.0)}; invoke(t113115, NM(915), SITE(75988), t113116, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t113117 = a2_51926; invoke(t113117, NM(906), SITE(75989), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8021(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8021(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33265
static Sleeper g8026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_51937 = c.fn->held_()[0]; const Value i_51950 = c.fn->held_()[1]; const Value n3_51941 = c.fn->held_()[2]; const bool walks_51940 = truthy(c.fn->held_()[3]); const Value b_51949 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t113206 = S37_51937; ({ const Value t113207[] = {Value((num(i_51950) * 0.22))}; invoke(t113206, NM(837), SITE(76048), t113207, uint32_t(1)); }); })});
Value X_51951 = ({ Value t113211 = ({ Value t113208 = get(S37_51937, NM(0), SITE(76049)); add(t113208, Value(((num(i_51950) - ((num(n3_51941) - 1.0) / 2.0)) * 0.8))); }); add(t113211, ({ const Value t113209 = S37_51937; ({ const Value t113210[] = {Value((-0.15)), Value(0.15)}; invoke(t113209, NM(97), SITE(76050), t113210, uint32_t(2)); }); })); });
if (walks_51940) {
(void)(co_await Each{({ const Value t113212 = b_51949; ({ const Value t113213[] = {X_51951, get(b_51949, NM(88), SITE(76051)), made(SHAPE(175), {Value(0.8)})}; invoke(t113212, NM(900), SITE(76052), t113213, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t113214 = b_51949; ({ const Value t113215[] = {X_51951, Value(0.0), made(SHAPE(249), {Value(true)})}; invoke(t113214, NM(922), SITE(76053), t113215, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33344
static Sleeper g8038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51972 = c[0]; 
Value a2_51973 = ({ const Value t113354 = S37_51972; ({ const Value t113355[] = {TX(675)}; invoke(t113354, NM(902), SITE(76156), t113355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113356 = a2_51973; ({ const Value t113357[] = {get(S37_51972, NM(0), SITE(76157)), get(S37_51972, NM(88), SITE(76158))}; invoke(t113356, NM(900), SITE(76159), t113357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113358 = a2_51973; ({ const Value t113359[] = {TX(699), ({ const Value t113360 = S37_51972; ({ const Value t113361[] = {Value(5.0), Value(10.0)}; invoke(t113360, NM(97), SITE(76160), t113361, uint32_t(2)); }); })}; invoke(t113358, NM(904), SITE(76161), t113359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113362 = a2_51973; ({ const Value t113363[] = {TX(665), Value(8.0), made(SHAPE(98), {TX(614)})}; invoke(t113362, NM(904), SITE(76162), t113363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113364 = a2_51973; ({ const Value t113365[] = {TX(941), Value(2.0)}; invoke(t113364, NM(904), SITE(76163), t113365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113366 = a2_51973; invoke(t113366, NM(906), SITE(76164), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 34257
Value w8073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(575), SITE(76527)), NM(854), SITE(76528));
}
// half 34643
Value w8106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52221 = c[0]; 
return element(f1416(a2_52221), 0.0);
}
// table 35462
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value K_52747 = c[0]; Value a2_52748 = c[1]; Value x_52749 = c[2]; Value y_52750 = c[3]; Value m3_52751 = c[4]; Value t_52752 = c[5]; Value line8_52753 = c[6]; 
Value P14_52754 = ({ const Value t115686[] = {K_52747, a2_52748, x_52749, y_52750, m3_52751, line8_52753}; call(G.pen2_1046, undefined, t115686, uint32_t(6)); }); Value w_52755 = ({ const Value t115687[] = {({ const Value t115688 = get(a2_52748, NM(131), SITE(78092)); truthy(t115688) ? t115688 : TX(6541); })}; call(t_52752, undefined, t115687, uint32_t(1)); });
(void)({ const Value t115689 = P14_52754; ({ const Value t115690[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_52755}; invoke(t115689, NM(212), SITE(78093), t115690, uint32_t(5)); }); });
(void)({ const Value t115691 = P14_52754; ({ const Value t115692[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_52755, Value(0.07)}; invoke(t115691, NM(204), SITE(78094), t115692, uint32_t(3)); }); });
(void)({ const Value t115693 = P14_52754; ({ const Value t115694[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_52755, Value(0.07)}; invoke(t115693, NM(204), SITE(78095), t115694, uint32_t(3)); }); });
(void)({ const Value t115695 = P14_52754; ({ const Value t115696[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_52755}; invoke(t115695, NM(212), SITE(78096), t115696, uint32_t(5)); }); });
if (truthy(get(a2_52748, NM(945), SITE(78097)))) {
for (Walk t115697(({ const Value t115699 = listed({listed({Value((-0.5)), TX(6542), Value(0.07)}), listed({Value((-0.2)), TX(70), Value(0.14)}), listed({Value(0.05), TX(420), Value(0.09)}), listed({Value(0.3), TX(6543), Value(0.06)}), listed({Value(0.55), TX(6307), Value(0.18)})}); ({ const Value t115700[] = {Value(0.0), get(a2_52748, NM(945), SITE(78098))}; invoke(t115699, NM(197), SITE(78099), t115700, uint32_t(2)); }); })); t115697.next();) { const Value t115698 = listOf(t115697.now()); Value u_52756 = element(t115698, 0.0); Value q2_52757 = element(t115698, 1.0); Value h4_52758 = element(t115698, 2.0);
(void)({ const Value t115701 = P14_52754; ({ const Value t115702[] = {u_52756, Value(0.76), Value(0.14), h4_52758, ({ const Value t115703[] = {q2_52757}; call(t_52752, undefined, t115703, uint32_t(1)); })}; invoke(t115701, NM(212), SITE(78100), t115702, uint32_t(5)); }); });
}
}
return undefined;
}
// case 35514
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value K_52835 = c[0]; Value a2_52836 = c[1]; Value x_52837 = c[2]; Value y_52838 = c[3]; Value m3_52839 = c[4]; Value t_52840 = c[5]; Value line8_52841 = c[6]; 
return ({ const Value t115780 = ({ const Value t115779[] = {K_52835, a2_52836, x_52837, y_52838, m3_52839, line8_52841}; call(G.pen2_1046, undefined, t115779, uint32_t(6)); }); ({ const Value t115781[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t115782[] = {({ const Value t115783 = get(a2_52836, NM(131), SITE(78129)); truthy(t115783) ? t115783 : TX(6547); })}; call(t_52840, undefined, t115782, uint32_t(1)); })}; invoke(t115780, NM(212), SITE(78130), t115781, uint32_t(5)); }); });
}
// blink 35705
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value K_53071 = c[0]; Value a2_53072 = c[1]; Value x_53073 = c[2]; Value y_53074 = c[3]; Value m3_53075 = c[4]; 
if ((Jmod((num(get(K_53071, NM(105), SITE(78311))) * 2.4), 1.0) < 0.5)) {
{
Value P14_53076 = ({ const Value t116127[] = {K_53071, a2_53072, x_53073, y_53074, m3_53075}; call(G.pen2_1046, undefined, t116127, uint32_t(5)); });
for (Walk t116128(listed({Value((-num(({ const Value t116129 = get(a2_53072, NM(271), SITE(78312)); truthy(t116129) ? t116129 : Value(2.1); })))), ({ const Value t116130 = get(a2_53072, NM(271), SITE(78313)); truthy(t116130) ? t116130 : Value(2.1); })})); t116128.next();) { Value u_53077 = t116128.now();
(void)({ const Value t116131 = P14_53076; ({ const Value t116132[] = {u_53077, Value(0.7), Value(0.22), ({ const Value t116133 = K_53071; ({ const Value t116134[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t116133, NM(198), SITE(78314), t116134, uint32_t(2)); }); }), Value(false)}; invoke(t116131, NM(215), SITE(78315), t116132, uint32_t(5)); }); });
}
}
}
return undefined;
}
// hub 43277
Value w8518(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1348;
}
// function 43394
Value w8563(const Call& c) { (void)c;     Value i_53922 = c[0]; 
return Value((equal(get(i_53922, NM(9), SITE(79721)), TX(17)) || (equal(get(i_53922, NM(9), SITE(79722)), TX(18)) && ({ Value t118134 = get(i_53922, NM(86), SITE(79723)); !equal(t118134, ({ 0.0; undefined; })); }))));
}
// function 43554
Value w8604(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_54021 = num(c.fn->held_()[0]); const Value someLane_54035 = c.fn->held_()[1]; const Value on13_54044 = c.fn->held_()[2]; const Value k0_54036 = c.fn->held_()[3]; const Value area5_54027 = c.fn->held_()[4]; const Value w_54019 = c.fn->held_()[5]; const Value free4_54029 = c.fn->held_()[6]; const Value N8_54022 = c.fn->held_()[7]; const Value out9_54018 = c.fn->held_()[8];  Value h4_54101 = c[0]; 
double X_54102 = (S03_54021 + (5.0 * num(({ const Value t118482[] = {Value((10.0 * num(({ const Value t118483[] = {Value(0.0)}; call(h4_54101, undefined, t118483, uint32_t(1)); }))))}; call(G.floor4_1186, undefined, t118482, uint32_t(1)); })))); double o_54103 = f8601(Value(X_54102), ({ const Value t118484[] = {Value(1.0)}; call(h4_54101, undefined, t118484, uint32_t(1)); }), w_54019);
if ((!truthy(f8603(Value(X_54102), Value((X_54102 + 5.0)), free4_54029, N8_54022)) || ({ Value t118487 = get(({ const Value t118485 = self; ({ const Value t118486[] = {Value(X_54102)}; invoke(t118485, NM(70), SITE(79922), t118486, uint32_t(1)); }); }), NM(20), SITE(79923)); !equal(t118487, get(k0_54036, NM(20), SITE(79924))); }))) {
return undefined;
}
double n3_54104 = (less(({ const Value t118488[] = {Value(2.0)}; call(h4_54101, undefined, t118488, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__54105 = ({ const Value t118489[] = {Value(3.0)}; call(h4_54101, undefined, t118489, uint32_t(1)); });
(void)({ Value t118490 = listed({listed({Value((X_54102 + 0.05)), Value((o_54103 - 1.8))}), listed({Value(((X_54102 + (5.0 * n3_54104)) - 0.05)), Value((o_54103 - 1.8))}), listed({Value(((X_54102 + (5.0 * n3_54104)) - 0.05)), Value((o_54103 + 1.8))}), listed({Value((X_54102 + 0.05)), Value((o_54103 + 1.8))})}); Value t118491 = (less(new__54105, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__54105, Value(0.7), 0) ? 1.1 : 0.9))); f8591(t118490, t118491, made(SHAPE(1464), {Value((less(new__54105, Value(0.34), 0) ? 0.5 : 0.25))}), out9_54018); });
return undefined;
}
// washing 46338
Value w8800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55390 = c[0]; Value e_55391 = c[1]; Value c2_55392 = c[2]; Value P14_55393 = c[3]; Value t_55394 = c[4]; 
double f3_55395 = std::sin(num(({ double t121274 = (num(t_55394) * 9.0); add(Value(t121274), get(e_55391, NM(1), SITE(81630))); }))); double g_55396 = std::sin((num(t_55394) * 6.3));
(void)({ const Value t121275 = c2_55392; ({ const Value t121276[] = {Value(({ double t121277 = (0.5 * std::sin((num(t_55394) * 2.1))); (t121277 + ((num(t_55394) * num(get(e_55391, NM(510), SITE(81631)))) * 0.25)); }))}; invoke(t121275, NM(531), SITE(81632), t121276, uint32_t(1)); }); });
(void)({ const Value t121278 = self; ({ const Value t121279[] = {c2_55392, P14_55393, Value(double(i32((num(get(e_55391, NM(972), SITE(81633))) * 5.0)) | i32(0.0))), Value(f3_55395), Value(g_55396)}; invoke(t121278, NM(2798), SITE(81634), t121279, uint32_t(5)); }); });
return undefined;
}
// function 46731
Value w8828(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55481 = c.fn->held_()[0]; const double side7_55499 = num(c.fn->held_()[1]); const Value st4_55489 = c.fn->held_()[2]; const Value time_55484 = c.fn->held_()[3]; const Value P14_55486 = c.fn->held_()[4]; const Value snow2_55497 = c.fn->held_()[5];   
(void)({ const Value t121860 = c2_55481; ({ const Value t121861[] = {Value(({ double t121863 = ((side7_55499 * 0.35) * num(({ const Value t121862[] = {st4_55489, Value(0.42), Value(0.55)}; call(G.ease_28, undefined, t121862, uint32_t(3)); }))); (t121863 * std::fabs(std::sin((num(time_55484) * 2.2)))); }))}; invoke(t121860, NM(531), SITE(82012), t121861, uint32_t(1)); }); });
(void)({ const Value t121864 = c2_55481; invoke(t121864, NM(141), SITE(82013), nullptr, uint32_t(0)); });
for (Walk t121865(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t121865.next();) { Value X_55523 = t121865.now();
{
(void)({ const Value t121866 = c2_55481; ({ const Value t121867[] = {X_55523, Value(0.0)}; invoke(t121866, NM(148), SITE(82014), t121867, uint32_t(2)); }); });
(void)({ const Value t121868 = c2_55481; ({ const Value t121869[] = {Value((num(X_55523) * 0.95)), Value(0.82)}; invoke(t121868, NM(147), SITE(82015), t121869, uint32_t(2)); }); });
}
}
(void)({ const Value t121870 = c2_55481; invoke(t121870, NM(145), SITE(82016), nullptr, uint32_t(0)); });
(void)({ const Value t121872 = ({ const Value t121871[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_55486, undefined, t121871, uint32_t(1)); }); set(c2_55481, NM(49), t121872, SITE(82017)); t121872; });
(void)({ const Value t121873 = c2_55481; invoke(t121873, NM(141), SITE(82018), nullptr, uint32_t(0)); });
(void)({ const Value t121874 = c2_55481; ({ const Value t121875[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU25_1311)}; invoke(t121874, NM(142), SITE(82019), t121875, uint32_t(7)); }); });
(void)({ const Value t121876 = c2_55481; invoke(t121876, NM(143), SITE(82020), nullptr, uint32_t(0)); });
(void)({ const Value t121877 = snow2_55497; set(c2_55481, NM(49), t121877, SITE(82021)); t121877; });
(void)({ const Value t121878 = c2_55481; invoke(t121878, NM(143), SITE(82022), nullptr, uint32_t(0)); });
(void)({ const Value t121879 = c2_55481; invoke(t121879, NM(145), SITE(82023), nullptr, uint32_t(0)); });
return undefined;
}
// p 48134
Value w8940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56651 = c[0]; Value f3_56652 = c[1]; Value t124040 = c[2]; if (t124040.undef()) t124040 = Value(1.0); Value s2_56653 = t124040; Value lw_56654 = c[3]; 
Value x_56655 = get(self, NM(0), SITE(83867));
(void)({ const Value t124041 = x_56655; invoke(t124041, NM(141), SITE(83868), nullptr, uint32_t(0)); });
(void)({ const Value t124042 = q2_56651; ({ const Value t124043[] = {Value(function(w8941, "", 2, {x_56655}, 2))}; invoke(t124042, NM(12), SITE(83869), t124043, uint32_t(1)); }); });
(void)({ const Value t124044 = x_56655; invoke(t124044, NM(146), SITE(83870), nullptr, uint32_t(0)); });
if (truthy(f3_56652)) {
{
(void)({ const Value t124045 = f3_56652; set(x_56655, NM(49), t124045, SITE(83871)); t124045; });
(void)({ const Value t124046 = x_56655; invoke(t124046, NM(143), SITE(83872), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t124047 = self; ({ const Value t124048[] = {s2_56653, lw_56654}; invoke(t124047, NM(205), SITE(83873), t124048, uint32_t(2)); }); });
return undefined;
}
// function 51440
Value w9183(const Call& c) { (void)c;      
return made(SHAPE(1525), {({ const Value t126216 = ({ const Value t126215[] = {Value(1024.0)}; construct(global(NM(1268), SITE(85191)), t126215, uint32_t(1)); }); ({ const Value t126217[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t126216, NM(143), SITE(85192), t126217, uint32_t(1)); }); }), ({ const Value t126218[] = {Value(1024.0)}; construct(global(NM(490), SITE(85193)), t126218, uint32_t(1)); }), ({ const Value t126219[] = {Value(1024.0)}; construct(global(NM(1119), SITE(85194)), t126219, uint32_t(1)); })});
}
// spotOf 51853
Value w9234(const Call& c) { Globals& G = *now_; (void)c;     Value w_57921 = c[0]; Value s2_57922 = c[1]; Value t_57923 = c[2]; Value d_57924 = c[3]; Value el2_57925 = c[4]; Value here3_57926 = c[5]; 
Value a2_57927 = ({ Value t126779; t126779 = ({ const Value t126781 = get(({ const Value t126780[] = {w_57921}; call(G.heavenOf_1282, undefined, t126780, uint32_t(1)); }), NM(69), SITE(85541)); if (t126781.none()) goto L126778; get(t126781, NM(75), SITE(85542)); }); L126778: t126779; });
if (truthy(({ const Value t126783 = ({ const bool t126782 = !truthy(a2_57927); t126782 ? Value(t126782) : get(get(w_57921, NM(63), SITE(85543)), NM(829), SITE(85544)); }); truthy(t126783) ? t126783 : Value(less(el2_57925, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark4_57928 = ({ const Value t126784[] = {Value(({ const double t126787 = ({ Value t126785 = get(a2_57927, NM(542), SITE(85545)); Value t126786 = get(a2_57927, NM(158), SITE(85546)); Jmax(Jmax(num(t126785), num(t126786)), (0.8 * num(get(a2_57927, NM(1152), SITE(85547))))); }); truthy(t126787) ? t126787 : 0.0; }))}; call(G.clamp_25, undefined, t126784, uint32_t(1)); }); double back4_57929 = ({ Value t126790 = ({ const Value t126788[] = {Value((-std::cos(num(d_57924)))), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t126788, uint32_t(3)); }); Jmax(Jmax(num(t126790), (0.85 * num(({ const Value t126789[] = {el2_57925, Value(26.0), Value(44.0)}; call(G.ease_28, undefined, t126789, uint32_t(3)); })))), 0.55); });
return Value(({ double t126799 = ({ double t126796 = ({ double t126792 = (num(dark4_57928) * back4_57929); (t126792 * num(({ const Value t126791[] = {el2_57925, Value(3.0), Value(10.0)}; call(G.ease_28, undefined, t126791, uint32_t(3)); }))); }); (t126796 * num(({ const Value t126793[] = {({ const Value t126794[] = {get(w_57921, NM(86), SITE(85548)), Value(884.0), Value(({ double t126795 = (num(s2_57922) / 7000.0); (t126795 + (num(t_57923) * 0.8)); }))}; call(G.noise_30, undefined, t126794, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_28, undefined, t126793, uint32_t(3)); }))); }); (t126799 * (1.0 - num(({ const Value t126797[] = {({ const Value t126798 = get(here3_57926, NM(83), SITE(85549)); truthy(t126798) ? t126798 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t126797, uint32_t(3)); })))); }));
}
// glacier 57357
Value w9377(const Call& c) { Globals& G = *now_; (void)c;     Value X_58822 = c[0]; Value z_58823 = c[1]; Value base9_58824 = c[2]; Value k_58825 = c[3]; Value sd_58826 = c[4]; 
double off3_58827 = Jmax(0.0, (num(z_58823) - 36.0)); Value R3_58828 = ({ const Value t129197[] = {sd_58826, add(Value(1430.0), k_58825), Value((num(X_58822) / ((num(z_58823) * 0.8) + 260.0)))}; call(G.noise_30, undefined, t129197, uint32_t(3)); }); Value q2_58829 = ({ const Value t129198[] = {sd_58826, add(Value(1440.0), k_58825), Value((num(X_58822) / ((num(z_58823) * 0.12) + 40.0)))}; call(G.noise_30, undefined, t129198, uint32_t(3)); });
if (less(z_58823, Value(620.0), 0)) {
return Value(({ Value t129201 = ({ Value t129199 = add(base9_58824, Value((off3_58827 * (0.02 + (0.05 * num(R3_58828)))))); add(t129199, Value(((1.0 + (off3_58827 * 0.012)) * num(q2_58829)))); }); (num(t129201) - (2.0 * num(({ const Value t129200[] = {Value(off3_58827), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t129200, uint32_t(3)); })))); }));
}
return ({ Value t129202 = add(base9_58824, Value((less(z_58823, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_58828))) : (96.0 + (84.0 * num(R3_58828)))))); add(t129202, Value((9.0 * num(q2_58829)))); });
}
// r 57418
Value f9393(double q2_58900, Value sd_58878, Box* g_58893, Value n3_58870) { Globals& G = *now_; 
return ({ const Value t129409[] = {sd_58878, Value((1710.0 + q2_58900)), g_58893->v, n3_58870}; call(G.hash_29, undefined, t129409, uint32_t(4)); });
}
// eisstock 58354
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value K_59294 = c[0]; Value q2_59295 = c[1]; Value T4_59296 = c[2]; 
if ((!truthy(({ const Value t130120[] = {K_59294}; call(G.snowy3_1697, undefined, t130120, uint32_t(1)); })) || !truthy(({ const Value t130121[] = {K_59294}; call(G.out4_1695, undefined, t130121, uint32_t(1)); })))) {
return undefined;
}
Value P14_59297 = f92(K_59294, T4_59296, undefined); double u_59298 = Jmod(num(get(K_59294, NM(105), SITE(87601))), 8.0);
(void)({ const Value t130122 = P14_59297; ({ const Value t130123[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t130124 = K_59294; ({ const Value t130125[] = {({ const Value t130126 = K_59294; ({ const Value t130127[] = {get(get(K_59294, NM(154), SITE(87602)), NM(246), SITE(87603)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_59294, NM(154), SITE(87604)), NM(231), SITE(87605))))))}; invoke(t130126, NM(199), SITE(87606), t130127, uint32_t(3)); }); })}; invoke(t130124, NM(198), SITE(87607), t130125, uint32_t(1)); }); })}; invoke(t130122, NM(212), SITE(87608), t130123, uint32_t(5)); }); });

(void)f9489(6.0, P14_59297);
(void)f9489(7.1, P14_59297);
(void)f9489(((-7.0) + (11.6 * num(({ const Value t130128[] = {Value(u_59298), Value(0.8), Value(4.0)}; call(G.ease_28, undefined, t130128, uint32_t(3)); })))), P14_59297);
{ double e_59301 = 0.0;
for (; (e_59301 < 2.0); (e_59301 = (e_59301 + 1.0))) {
(void)({ const Value t130130[] = {K_59294, q2_59295, Value(((-8.0) + (e_59301 * (-1.2)))), made(SHAPE(1547), {Value(1.0), (truthy(({ const double t130131 = e_59301; truthy(t130131) ? Value(t130131) : Value((u_59298 > 1.4)); })) ? TX(51) : TX(616)), Value(3.0), TX(7111)}), Value(e_59301)}; call(G.one3_1698, undefined, t130130, uint32_t(5)); });
} }
{ double e_59302 = 0.0;
for (; (e_59302 < 3.0); (e_59302 = (e_59302 + 1.0))) {
(void)({ const Value t130133[] = {K_59294, q2_59295, Value((8.4 + e_59302)), made(SHAPE(1542), {Value((-1.0)), Value(3.0), TX(7112), ((e_59302 == 1.0) ? TX(614) : ({ 0.0; undefined; }))}), Value((e_59302 + 3.0))}; call(G.one3_1698, undefined, t130133, uint32_t(5)); });
} }
return undefined;
}
// neonText 58919
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value K_59486 = c[0]; Value P14_59487 = c[1]; Value t_59488 = c[2]; Value a2_59489 = c[3]; Value b_59490 = c[4]; Value h4_59491 = c[5]; Value col_59492 = c[6]; Value t130551 = c[7]; if (t130551.undef()) t130551 = Value(1.0); Value on13_59493 = t130551; Value t130552 = c[8]; if (t130552.undef()) t130552 = TX(34); Value al_59494 = t130552; 
double n3_59495 = (num(get(get(K_59486, NM(154), SITE(87861)), NM(189), SITE(87862))) * num(on13_59493)); const Value t130553 = K_59486; needObject(t130553); Value c2_59496 = get(t130553, NM(110), SITE(87863));
if (((num(h4_59491) * num(get(P14_59487, NM(200), SITE(87864)))) < 3.4)) {
return undefined;
}
(void)({ const Value t130556 = ({ const Value t130554 = K_59486; ({ const Value t130555[] = {Value((num(h4_59491) * num(get(P14_59487, NM(200), SITE(87865))))), Value(700.0)}; invoke(t130554, NM(255), SITE(87866), t130555, uint32_t(2)); }); }); set(c2_59496, NM(48), t130556, SITE(87867)); t130556; });
(void)({ const Value t130557 = al_59494; set(c2_59496, NM(52), t130557, SITE(87868)); t130557; });
Value q2_59497 = ({ const Value t130558[] = {Value(n3_59495), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t130558, uint32_t(3)); });
if ((n3_59495 > 0.02)) {
{
(void)({ const Value t130561 = ({ const Value t130559 = K_59486; ({ const Value t130560[] = {col_59492, Value((0.3 * n3_59495))}; invoke(t130559, NM(198), SITE(87869), t130560, uint32_t(2)); }); }); set(c2_59496, NM(140), t130561, SITE(87870)); t130561; });
(void)({ const double t130562 = 3.0; set(c2_59496, NM(144), Value(t130562), SITE(87871)); t130562; });
(void)({ const Value t130563 = c2_59496; ({ const Value t130564[] = {t_59488, ({ const Value t130565 = P14_59487; ({ const Value t130566[] = {a2_59489}; invoke(t130565, NM(90), SITE(87872), t130566, uint32_t(1)); }); }), ({ const Value t130567 = P14_59487; ({ const Value t130568[] = {b_59490}; invoke(t130567, NM(207), SITE(87873), t130568, uint32_t(1)); }); })}; invoke(t130563, NM(1709), SITE(87874), t130564, uint32_t(3)); }); });
}
}
(void)({ const Value t130581 = ({ const Value t130569 = K_59486; ({ const Value t130570[] = {({ const Value t130571 = K_59486; ({ const Value t130572[] = {({ const Value t130573 = K_59486; ({ const Value t130574[] = {({ const Value t130575 = get(K_59486, NM(154), SITE(87875)); ({ const Value t130576[] = {({ const Value t130577 = K_59486; ({ const Value t130578[] = {col_59492, G.WHITE9_1724, Value(0.3)}; invoke(t130577, NM(199), SITE(87876), t130578, uint32_t(3)); }); })}; invoke(t130575, NM(237), SITE(87877), t130576, uint32_t(1)); }); }), get(get(K_59486, NM(154), SITE(87878)), NM(63), SITE(87879)), Value(0.15)}; invoke(t130573, NM(199), SITE(87880), t130574, uint32_t(3)); }); }), ({ const Value t130579 = K_59486; ({ const Value t130580[] = {col_59492, G.WHITE9_1724, Value(0.45)}; invoke(t130579, NM(199), SITE(87881), t130580, uint32_t(3)); }); }), q2_59497}; invoke(t130571, NM(199), SITE(87882), t130572, uint32_t(3)); }); }), Value((1.0 - ((num(q2_59497) * 0.7) * (1.0 - n3_59495))))}; invoke(t130569, NM(198), SITE(87883), t130570, uint32_t(2)); }); }); set(c2_59496, NM(49), t130581, SITE(87884)); t130581; });
(void)({ const Value t130582 = c2_59496; ({ const Value t130583[] = {t_59488, ({ const Value t130584 = P14_59487; ({ const Value t130585[] = {a2_59489}; invoke(t130584, NM(90), SITE(87885), t130585, uint32_t(1)); }); }), ({ const Value t130586 = P14_59487; ({ const Value t130587[] = {b_59490}; invoke(t130586, NM(207), SITE(87886), t130587, uint32_t(1)); }); })}; invoke(t130582, NM(53), SITE(87887), t130583, uint32_t(3)); }); });
(void)({ const Value t130588 = TX(35); set(c2_59496, NM(52), t130588, SITE(87888)); t130588; });
(void)({ const double t130589 = 1.0; set(c2_59496, NM(144), Value(t130589), SITE(87889)); t130589; });
return undefined;
}
// function 59429
Value w9576(const Call& c) { (void)c;   const Value K_59627 = c.fn->held_()[0]; const Value z_59629 = c.fn->held_()[1];  Value X_59635 = c[0]; 
return ({ const Value t130755 = get(K_59627, NM(63), SITE(87935)); ({ const Value t130756[] = {X_59635, z_59629}; invoke(t130755, NM(6), SITE(87936), t130756, uint32_t(2)); }); });
}
// straight 60045
Value w9621(const Call& c) { Globals& G = *now_; (void)c;     Value K_59979 = c[0]; Value q2_59980 = c[1]; Value T4_59981 = c[2]; 
return ({ const Value t132113[] = {K_59979, get(T4_59981, NM(0), SITE(88790)), get(T4_59981, NM(33), SITE(88791)), get(T4_59981, NM(200), SITE(88792)), get(T4_59981, NM(205), SITE(88793))}; call(G.pen4_1731, undefined, t132113, uint32_t(5)); });
}
// dino 60298
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value K_60205 = c[0]; Value q2_60206 = c[1]; Value T4_60207 = c[2]; 
Value P14_60208 = ({ const Value t132717[] = {K_60205, q2_60206, T4_60207}; call(G.straight_1768, undefined, t132717, uint32_t(3)); }); Value g_60209 = ({ const Value t132718 = T4_60207; ({ const Value t132719[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t132718, NM(143), SITE(89233), t132719, uint32_t(1)); }); }); Value d_60210 = ({ const Value t132720 = T4_60207; ({ const Value t132721[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t132720, NM(143), SITE(89234), t132721, uint32_t(1)); }); });
(void)({ const Value t132722 = T4_60207; ({ const Value t132723[] = {get(T4_60207, NM(0), SITE(89235)), get(T4_60207, NM(33), SITE(89236)), Value(5.0)}; invoke(t132722, NM(289), SITE(89237), t132723, uint32_t(3)); }); });
(void)({ const Value t132724 = P14_60208; ({ const Value t132725[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_60210}; invoke(t132724, NM(211), SITE(89238), t132725, uint32_t(2)); }); });
(void)({ const Value t132726 = P14_60208; ({ const Value t132727[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_60210}; invoke(t132726, NM(211), SITE(89239), t132727, uint32_t(2)); }); });
(void)({ const Value t132728 = P14_60208; ({ const Value t132729[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_60209}; invoke(t132728, NM(211), SITE(89240), t132729, uint32_t(2)); }); });
(void)({ const Value t132730 = P14_60208; ({ const Value t132731[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_60209}; invoke(t132730, NM(211), SITE(89241), t132731, uint32_t(2)); }); });
(void)({ const Value t132732 = P14_60208; ({ const Value t132733[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_60209}; invoke(t132732, NM(211), SITE(89242), t132733, uint32_t(2)); }); });
(void)({ const Value t132734 = P14_60208; ({ const Value t132735[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t132736 = K_60205; ({ const Value t132737[] = {G.BLACK8_1726, Value(0.9)}; invoke(t132736, NM(198), SITE(89243), t132737, uint32_t(2)); }); })}; invoke(t132734, NM(215), SITE(89244), t132735, uint32_t(4)); }); });
(void)({ const Value t132738 = P14_60208; ({ const Value t132739[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t132740 = K_60205; ({ const Value t132741[] = {G.BLACK8_1726, Value(0.4)}; invoke(t132740, NM(198), SITE(89245), t132741, uint32_t(2)); }); }), Value(0.9)}; invoke(t132738, NM(213), SITE(89246), t132739, uint32_t(3)); }); });
(void)({ const Value t132742 = P14_60208; ({ const Value t132743[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_60210}; invoke(t132742, NM(212), SITE(89247), t132743, uint32_t(5)); }); });
(void)({ const Value t132744 = P14_60208; ({ const Value t132745[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t132746 = T4_60207; ({ const Value t132747[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t132746, NM(143), SITE(89248), t132747, uint32_t(1)); }); })}; invoke(t132744, NM(212), SITE(89249), t132745, uint32_t(5)); }); });
(void)({ const Value t132748 = P14_60208; ({ const Value t132749[] = {TX(7227), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t132750 = K_60205; ({ const Value t132751[] = {G.BLACK8_1726, Value(0.8)}; invoke(t132750, NM(198), SITE(89250), t132751, uint32_t(2)); }); })}; invoke(t132748, NM(60), SITE(89251), t132749, uint32_t(5)); }); });
(void)({ const Value t132752 = K_60205; ({ const Value t132753[] = {add(get(q2_60206, NM(64), SITE(89252)), Value(7.6)), Value((num(get(q2_60206, NM(88), SITE(89253))) - 1.0)), ({ Obj* t132754 = object(3); copyInto(t132754, ({ const Value t132755 = K_60205; ({ const Value t132756[] = {get(q2_60206, NM(92), SITE(89254))}; invoke(t132755, NM(330), SITE(89255), t132756, uint32_t(1)); }); })); t132754->put(NM(95), TX(950)); t132754->put(NM(96), Value((-1.0))); Value{t132754}; })}; invoke(t132752, NM(107), SITE(89256), t132753, uint32_t(3)); }); });
return undefined;
}
// share 60978
Value w9727(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_60497 = c.fn->held_()[0]; const Value K_60488 = c.fn->held_()[1];  Value X_60498 = c[0]; Value zz_60499 = c[1]; 
return Value(({ Value t133278 = ({ const Value t133274[] = {sd_60497, X_60498, zz_60499}; call(G.mesa2_1790, undefined, t133274, uint32_t(3)); }); (num(t133278) * num(({ const Value t133276 = ({ const Value t133275[] = {K_60488, TX(6980)}; call(G.share_1795, undefined, t133275, uint32_t(2)); }); ({ const Value t133277[] = {X_60498}; call(t133276, undefined, t133277, uint32_t(1)); }); }))); }));
}
// dusk2 61481
Value w9763(const Call& c) { (void)c;     Value e_60623 = c[0]; 
return Value(less(get(e_60623, NM(189), SITE(89660)), Value(0.45), 1));
}
// rise 62430
double f9811(Value d_60744, double L3_60736, double R3_60737) { 
double a2_60745 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_60744)) - 105.0) / ((L3_60736 + R3_60737) - 105.0))));
return (5.0 + (((30.0 * a2_60745) * a2_60745) * (3.0 - (2.0 * a2_60745))));
}
// swather 64964
Value w10087(const Call& c) { Globals& G = *now_; (void)c;     Value K_62376 = c[0]; Value q2_62377 = c[1]; Value T4_62378 = c[2]; 
Value g_62379 = ({ const Value t137859[] = {K_62376, Value(150.0), Value(1.9), Value((num(({ const Value t137860 = T4_62378; ({ const Value t137861[] = {Value(1.0)}; invoke(t137860, NM(108), SITE(92341), t137861, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t137859, uint32_t(4)); }); Value d_62380 = ({ const Value t137862 = get(g_62379, NM(96), SITE(92342)); truthy(t137862) ? t137862 : Value(1.0); }); Value X_62381 = ({ Value t137863 = get(q2_62377, NM(64), SITE(92343)); add(t137863, get(g_62379, NM(0), SITE(92344))); }); const Value t137866 = listOf(({ const Value t137864 = T4_62378; ({ const Value t137865[] = {X_62381}; invoke(t137864, NM(6), SITE(92345), t137865, uint32_t(1)); }); })); Value x_62382 = element(t137866, 0.0); Value y_62383 = element(t137866, 1.0); Value P14_62384 = ({ Value t137868 = ({ Obj* t137867 = object(3); copyInto(t137867, T4_62378); t137867->put(NM(0), x_62382); t137867->put(NM(33), y_62383); Value{t137867}; }); f92(K_62376, t137868, made(SHAPE(177), {d_62380})); });
(void)({ const Value t137869 = T4_62378; ({ const Value t137870[] = {x_62382, y_62383, Value(3.0)}; invoke(t137869, NM(289), SITE(92346), t137870, uint32_t(3)); }); });
(void)({ const Value t137871 = P14_62384; ({ const Value t137872[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t137871, NM(212), SITE(92347), t137872, uint32_t(5)); }); });
(void)({ const Value t137873 = P14_62384; ({ const Value t137874[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t137873, NM(212), SITE(92348), t137874, uint32_t(5)); }); });
(void)({ const Value t137875 = P14_62384; ({ const Value t137876[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t137875, NM(212), SITE(92349), t137876, uint32_t(5)); }); });
(void)({ const Value t137877 = P14_62384; ({ const Value t137878[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t137877, NM(215), SITE(92350), t137878, uint32_t(4)); }); });
(void)({ const Value t137879 = P14_62384; ({ const Value t137880[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t137879, NM(215), SITE(92351), t137880, uint32_t(4)); }); });
(void)({ const Value t137881 = P14_62384; ({ const Value t137882[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t137881, NM(212), SITE(92352), t137882, uint32_t(5)); }); });
double w_62385 = (num(get(K_62376, NM(105), SITE(92353))) * 3.0);
(void)({ const Value t137883 = P14_62384; ({ const Value t137884[] = {({ const Value t137885 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t137886[] = {Value(function(w10088, "", 1, {Value(w_62385)}, 2))}; invoke(t137885, NM(41), SITE(92354), t137886, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t137883, NM(213), SITE(92355), t137884, uint32_t(3)); }); });
return undefined;
}
// irrigator 65023
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K_62417 = c[0]; Value q2_62418 = c[1]; Value T4_62419 = c[2]; 
Value P14_62420 = f92(K_62417, T4_62419, undefined);
(void)({ const Value t137961[] = {K_62417, P14_62420, Value((-7.6)), Value(7.6), get(q2_62418, NM(92), SITE(92397))}; call(G.creek_1909, undefined, t137961, uint32_t(5)); });
{ double e_62421 = 0.0;
for (; (e_62421 < 8.0); (e_62421 = (e_62421 + 1.0))) {
(void)({ const Value t137963 = P14_62420; ({ const Value t137964[] = {listed({listed({listed({Value(((-5.6) + (e_62421 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_62421 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_62421 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_62421 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t137963, NM(213), SITE(92398), t137964, uint32_t(3)); }); });
} }
if (truthy(({ const Value t137965[] = {K_62417}; call(G.out5_1903, undefined, t137965, uint32_t(1)); }))) {
(void)({ const Value t137966[] = {K_62417, q2_62418, Value(1.0), made(SHAPE(1646), {TX(616), Value((-1.0)), TX(617), Value(2.0), TX(6348), TX(7603)})}; call(G.one4_1906, undefined, t137966, uint32_t(4)); });
}
return undefined;
}
// people4 65176
Value w10112(const Call& c) { (void)c;     Value K_62507 = c[0]; Value i_62508 = c[1]; Value z_62509 = c[2]; Value l_62510 = c[3]; 
if (((less(get(get(K_62507, NM(102), SITE(92581)), NM(83), SITE(92582)), Value(0.3), 1) && !truthy(get(({ Value t138224 = get(K_62507, NM(351), SITE(92583)); element(t138224, get(K_62507, NM(352), SITE(92584))); }), NM(79), SITE(92585)))) || (less(get(get(K_62507, NM(154), SITE(92586)), NM(328), SITE(92587)), Value((-6.0)), 0) && !truthy(get(({ Value t138225 = get(K_62507, NM(351), SITE(92588)); element(t138225, get(K_62507, NM(352), SITE(92589))); }), NM(79), SITE(92590)))))) {
return undefined;
}
(void)({ const Value t138226 = l_62510; ({ const Value t138227[] = {Value(function(w10113, "", 2, {K_62507, i_62508, z_62509}, 2))}; invoke(t138226, NM(12), SITE(92591), t138227, uint32_t(1)); }); });
return undefined;
}
// function 65425
Value w10135(const Call& c) { Globals& G = *now_; (void)c;   const double s2_62679 = num(c.fn->held_()[0]);  Value u_62683 = c[0]; 
return listed({Value((s2_62679 * ({ Value t138709 = f10132((num(u_62683) * 56.0)); (num(t138709) - num(({ const Value t138708[] = {Value(11.0), Value(7.0), u_62683}; call(G.mix_26, undefined, t138708, uint32_t(3)); }))); }))), Value(({ double t138710 = (num(u_62683) * 56.0); (t138710 - (truthy(u_62683) ? 0.0 : 8.0)); }))});
}
// function 67044
Value w10285(const Call& c) { (void)c;     Value __63393 = c[0]; Value j_63394 = c[1]; 
return ((equal(j_63394, Value(1.0)) || equal(j_63394, Value(4.0))) ? TX(1142) : TX(1032));
}
// each 67114
Value w10304(const Call& c) { (void)c;   const Value K_63461 = c.fn->held_()[0];  Value j_63464 = c[0]; 
return made(SHAPE(1671), {Value(((std::sin(({ double t140120 = (num(get(K_63461, NM(105), SITE(93592))) * 1.4); (t140120 + (num(j_63464) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// dam 67628
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_63837 = c[0]; Value P14_63838 = c[1]; Value mat5_63839 = c[2]; Value x_63840 = c[3]; Value w_63841 = c[4]; 
(void)({ const Value t141193 = P14_63838; ({ const Value t141194[] = {x_63840, Value(0.0), w_63841, Value(1.3), ({ const Value t141195[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_63839, undefined, t141195, uint32_t(1)); })}; invoke(t141193, NM(212), SITE(94273), t141194, uint32_t(5)); }); });
if (less(get(P14_63838, NM(200), SITE(94274)), Value(3.0), 1)) {
(void)({ const Value t141196 = P14_63838; ({ const Value t141197[] = {listed({listed({listed({x_63840, Value(0.65)}), listed({add(x_63840, w_63841), Value(0.65)})})}), ({ const Value t141198 = K_63837; ({ const Value t141199[] = {G.BLACK9_1989, Value(0.2)}; invoke(t141198, NM(198), SITE(94275), t141199, uint32_t(2)); }); }), Value(0.7)}; invoke(t141196, NM(213), SITE(94276), t141197, uint32_t(3)); }); });
}
(void)({ const Value t141200 = get(K_63837, NM(110), SITE(94277)); invoke(t141200, NM(141), SITE(94278), nullptr, uint32_t(0)); });
(void)({ const Value t141201 = get(K_63837, NM(110), SITE(94279)); ({ const Value t141202[] = {({ const Value t141203 = P14_63838; ({ const Value t141204[] = {add(x_63840, Value((num(w_63841) / 2.0)))}; invoke(t141203, NM(90), SITE(94280), t141204, uint32_t(1)); }); }), ({ const Value t141205 = P14_63838; ({ const Value t141206[] = {Value(1.3)}; invoke(t141205, NM(207), SITE(94281), t141206, uint32_t(1)); }); }), Value(({ double t141207 = (num(w_63841) / 2.0); (t141207 * num(get(P14_63838, NM(200), SITE(94282)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_63838, NM(200), SITE(94283)))))), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t141201, NM(142), SITE(94284), t141202, uint32_t(7)); }); });
(void)({ Value t141213 = get(K_63837, NM(110), SITE(94291)); ({ const Value t141212 = ({ const Value t141208 = K_63837; ({ const Value t141209[] = {({ const Value t141210 = K_63837; ({ const Value t141211[] = {get(get(K_63837, NM(154), SITE(94285)), NM(246), SITE(94286)), get(get(K_63837, NM(154), SITE(94287)), NM(38), SITE(94288)), Value(0.4)}; invoke(t141210, NM(199), SITE(94289), t141211, uint32_t(3)); }); })}; invoke(t141208, NM(198), SITE(94290), t141209, uint32_t(1)); }); }); set(t141213, NM(49), t141212, SITE(94292)); t141212; }); });
(void)({ const Value t141214 = get(K_63837, NM(110), SITE(94293)); invoke(t141214, NM(143), SITE(94294), nullptr, uint32_t(0)); });
(void)({ const Value t141215 = get(K_63837, NM(110), SITE(94295)); invoke(t141215, NM(145), SITE(94296), nullptr, uint32_t(0)); });
return undefined;
}
// function 67766
Value w10399(const Call& c) { (void)c;   const Value T4_63941 = c.fn->held_()[0]; const Value K_63939 = c.fn->held_()[1]; const Value i_63940 = c.fn->held_()[2];   
return f10397(listed({listed({TX(7677), Value((-20.0)), Value(1.0)}), listed({TX(7677), Value((-15.0)), Value(1.0)}), listed({TX(1032), Value(20.0), Value((-1.0))}), listed({TX(1088), Value(32.0), Value((-1.0))})}), T4_63941, K_63939, i_63940);
}
// function 68891
Value w10495(const Call& c) { (void)c;   const Value K2_64459 = c.fn->held_()[0]; const Value n3_64455 = c.fn->held_()[1]; const Value X_64456 = c.fn->held_()[2]; const Value z_64457 = c.fn->held_()[3]; const Value o_64458 = c.fn->held_()[4];   
return ({ const Value t143131 = K2_64459; ({ const Value t143132[] = {n3_64455, X_64456, z_64457, o_64458}; invoke(t143131, NM(928), SITE(95611), t143132, uint32_t(4)); }); });
}
// function 72908
Value w10770(const Call& c) { (void)c;   const Value r_66164 = c.fn->held_()[0]; const double W8_66167 = num(c.fn->held_()[1]); const double H6_66168 = num(c.fn->held_()[2]);  Value __66183 = c[0]; Value e_66184 = c[1]; 
double a2_66185 = (((num(({ const Value t147945[] = {add(Value(60.0), e_66184)}; call(r_66164, undefined, t147945, uint32_t(1)); })) - 0.5) * 1.8) * W8_66167); double b_66186 = (H6_66168 * (0.2 + (0.6 * num(({ const Value t147946[] = {add(Value(75.0), e_66184)}; call(r_66164, undefined, t147946, uint32_t(1)); })))));
return listed({listed({Value(a2_66185), Value(b_66186)}), listed({Value((a2_66185 + 0.3)), Value(((b_66186 - 2.0) - (2.0 * num(({ const Value t147947[] = {add(Value(90.0), e_66184)}; call(r_66164, undefined, t147947, uint32_t(1)); })))))})});
}
// ridge4 73947
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66928 = c[0]; Value k_66929 = c[1]; Value x_66930 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t150143[] = {sd_66928, k_66929, x_66930}; call(G.noise_30, undefined, t150143, uint32_t(3)); })))));
}
// bootdancers 75312
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_67713 = c[0]; Value q2_67714 = c[1]; Value T4_67715 = c[2]; 
double w_67716 = (num(get(K_67713, NM(105), SITE(101336))) * 5.0);
{ double j_67717 = 0.0;
for (; (j_67717 < 5.0); (j_67717 = (j_67717 + 1.0))) {
{
Value X_67718 = ({ Value t152399 = get(q2_67714, NM(64), SITE(101337)); add(t152399, Value(((j_67717 - 2.0) * 1.3))); }); double up6_67719 = (Jmax(0.0, std::sin((w_67716 + ((truthy(double(i32(j_67717) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t152401 = listOf(({ const Value t152400[] = {K_67713, X_67718, get(q2_67714, NM(88), SITE(101338))}; call(G.foot4_2121, undefined, t152400, uint32_t(3)); })); Value x_67720 = element(t152401, 0.0); Value y_67721 = element(t152401, 1.0); Value m3_67722 = element(t152401, 2.0); const Value t152402 = K_67713; needObject(t152402); Value c2_67723 = get(t152402, NM(110), SITE(101339));
(void)({ const Value t152403 = c2_67723; invoke(t152403, NM(54), SITE(101340), nullptr, uint32_t(0)); });
(void)({ const Value t152404 = c2_67723; ({ const Value t152405[] = {Value(0.0), Value(((-up6_67719) * num(m3_67722)))}; invoke(t152404, NM(165), SITE(101341), t152405, uint32_t(2)); }); });
(void)({ const Value t152406 = K_67713; ({ const Value t152407[] = {X_67718, get(q2_67714, NM(88), SITE(101342)), ({ Obj* t152408 = object(4); copyInto(t152408, ({ const Value t152409 = K_67713; ({ const Value t152410[] = {({ Value t152411 = get(q2_67714, NM(92), SITE(101343)); add(t152411, Value(j_67717)); })}; invoke(t152409, NM(330), SITE(101344), t152410, uint32_t(1)); }); })); t152408->put(NM(112), ({ Value t152412 = listed({TX(7839), TX(7840)}); element(t152412, double(i32(num(get(q2_67714, NM(92), SITE(101345)))) & i32(1.0))); })); t152408->put(NM(95), ((std::sin((w_67716 * 0.5)) > 0.0) ? TX(616) : TX(950))); t152408->put(NM(96), Value(((std::sin((w_67716 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t152408}; })}; invoke(t152406, NM(107), SITE(101346), t152407, uint32_t(3)); }); });
Value P14_67724 = ({ const Value t152413[] = {K_67713, x_67720, y_67721, m3_67722, get(T4_67715, NM(205), SITE(101347))}; call(G.pen5_2079, undefined, t152413, uint32_t(5)); });
(void)({ const Value t152414 = P14_67724; ({ const Value t152415[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t152416 = T4_67715; ({ const Value t152417[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t152416, NM(143), SITE(101348), t152417, uint32_t(1)); }); })}; invoke(t152414, NM(212), SITE(101349), t152415, uint32_t(5)); }); });
(void)({ const Value t152418 = P14_67724; ({ const Value t152419[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t152420 = T4_67715; ({ const Value t152421[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t152420, NM(143), SITE(101350), t152421, uint32_t(1)); }); })}; invoke(t152418, NM(212), SITE(101351), t152419, uint32_t(5)); }); });
(void)({ const Value t152422 = c2_67723; invoke(t152422, NM(61), SITE(101352), nullptr, uint32_t(0)); });
}
} }
{ double j_67725 = 0.0;
for (; (j_67725 < 4.0); (j_67725 = (j_67725 + 1.0))) {
(void)({ const Value t152424 = K_67713; ({ const Value t152425[] = {({ Value t152427 = get(q2_67714, NM(64), SITE(101353)); add(t152427, Value(({ double t152426 = (truthy(double(i32(j_67725) & i32(1.0))) ? 1.0 : (-1.0)); (t152426 * (4.4 + (j_67725 * 0.5))); }))); }), get(q2_67714, NM(88), SITE(101354)), ({ Obj* t152428 = object(3); copyInto(t152428, ({ const Value t152429 = K_67713; ({ const Value t152430[] = {({ Value t152431 = add(get(q2_67714, NM(92), SITE(101355)), Value(9.0)); add(t152431, Value(j_67725)); })}; invoke(t152429, NM(330), SITE(101356), t152430, uint32_t(1)); }); })); t152428->put(NM(96), Value((truthy(double(i32(j_67725) & i32(1.0))) ? (-1.0) : 1.0))); t152428->put(NM(10), ((j_67725 == 2.0) ? TX(615) : ({ 0.0; undefined; }))); Value{t152428}; })}; invoke(t152424, NM(107), SITE(101357), t152425, uint32_t(3)); }); });
} }
return undefined;
}
// species 75996
Value w11024(const Call& c) { (void)c;     Value r_67871 = c[0]; 
return (less(r_67871, Value(0.8), 0) ? listed({TX(1725), Value(0.4), Value(0.9)}) : listed({TX(97), Value(0.5), Value(1.6)}));
}
// r 77098
Value f11112(double n3_68144, Value sd_68133, Box* f3_68139, Box* e_68140) { Globals& G = *now_; 
return ({ const Value t153387[] = {sd_68133, ({ double t153388 = (num(f3_68139->v) * 20.0); add(Value(t153388), e_68140->v); }), Value(n3_68144)}; call(G.hash_29, undefined, t153387, uint32_t(3)); });
}
// either 78228
Value w11202(const Call& c) { (void)c;     Value K_68433 = c[0]; Value k_68434 = c[1]; 
return ({ const Value t153770 = element(({ Value t153768 = get(K_68433, NM(351), SITE(102026)); element(t153768, get(K_68433, NM(352), SITE(102027))); }), k_68434); truthy(t153770) ? t153770 : element(({ Value t153769 = get(K_68433, NM(351), SITE(102028)); element(t153769, get(K_68433, NM(354), SITE(102029))); }), k_68434); });
}
// function 78495
Value w11206(const Call& c) { (void)c;     Value __68442 = c[0]; Value s2_68443 = c[1]; 
return ({ const Value t153774 = global(NM(136), SITE(102034)); ({ const Value t153775[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w11207, "", 2, {s2_68443}, 2))}; invoke(t153774, NM(80), SITE(102035), t153775, uint32_t(2)); }); });
}
// turtlenest 79582
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_69170 = c[0]; Value q2_69171 = c[1]; Value T4_69172 = c[2]; 
Value P14_69173 = ({ const Value t156176[] = {K_69170, T4_69172}; call(G.small5_2317, undefined, t156176, uint32_t(2)); });
for (Walk t156177(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t156177.next();) { Value a2_69174 = t156177.now();
(void)({ const Value t156178 = P14_69173; ({ const Value t156179[] = {listed({listed({listed({a2_69174, Value(0.0)}), listed({a2_69174, Value(1.1)})})}), ({ const Value t156180 = T4_69172; ({ const Value t156181[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t156180, NM(143), SITE(103454), t156181, uint32_t(1)); }); }), Value(1.4)}; invoke(t156178, NM(213), SITE(103455), t156179, uint32_t(3)); }); });
}
(void)({ const Value t156182 = P14_69173; ({ const Value t156183[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t156184 = T4_69172; ({ const Value t156185[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t156184, NM(143), SITE(103456), t156185, uint32_t(1)); }); }), Value(1.2)}; invoke(t156182, NM(213), SITE(103457), t156183, uint32_t(3)); }); });
(void)({ const Value t156186 = P14_69173; ({ const Value t156187[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t156188 = T4_69172; ({ const Value t156189[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t156188, NM(143), SITE(103458), t156189, uint32_t(1)); }); })}; invoke(t156186, NM(212), SITE(103459), t156187, uint32_t(5)); }); });
(void)({ const Value t156190 = P14_69173; ({ const Value t156191[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t156192 = T4_69172; ({ const Value t156193[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t156192, NM(143), SITE(103460), t156193, uint32_t(1)); }); }), Value(false)}; invoke(t156190, NM(215), SITE(103461), t156191, uint32_t(5)); }); });
(void)({ const Value t156194 = P14_69173; ({ const Value t156195[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t156196 = T4_69172; ({ const Value t156197[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t156196, NM(143), SITE(103462), t156197, uint32_t(1)); }); }), Value(false)}; invoke(t156194, NM(215), SITE(103463), t156195, uint32_t(5)); }); });
(void)({ const Value t156198 = P14_69173; ({ const Value t156199[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t156200 = T4_69172; ({ const Value t156201[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t156200, NM(143), SITE(103464), t156201, uint32_t(1)); }); }), Value(1.2)}; invoke(t156198, NM(213), SITE(103465), t156199, uint32_t(3)); }); });
return undefined;
}
// yellowbridge 81745
Value w11454(const Call& c) { Globals& G = *now_; (void)c;     Value K_70235 = c[0]; Value i_70236 = c[1]; Value T4_70237 = c[2]; 
Value z_70238 = get(i_70236, NM(88), SITE(105295)); double m3_70239 = ({ Value t159256 = get(K_70235, NM(166), SITE(105296)); (num(t159256) / num(add(z_70238, get(K_70235, NM(257), SITE(105297))))); }); Value P14_70240 = ({ const Value t159257[] = {K_70235, ({ const Value t159258 = K_70235; ({ const Value t159259[] = {get(i_70236, NM(64), SITE(105298)), z_70238}; invoke(t159258, NM(268), SITE(105299), t159259, uint32_t(2)); }); }), ({ const Value t159260 = K_70235; ({ const Value t159261[] = {Value(0.0), z_70238}; invoke(t159260, NM(269), SITE(105300), t159261, uint32_t(2)); }); }), Value(m3_70239), get(T4_70237, NM(204), SITE(105301))}; call(G.pen5_2079, undefined, t159257, uint32_t(5)); }); const Value t159262 = T4_70237; needObject(t159262); Value mat5_70241 = get(t159262, NM(206), SITE(105302)); Value con_70242 = ({ const Value t159263[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_70241, undefined, t159263, uint32_t(1)); }); double E2_70244 = 3400.0; double x02_70245 = Jmax((-E2_70244), ((({ Value t159266 = get(get(K_70235, NM(212), SITE(105303)), NM(0), SITE(105304)); (num(t159266) - num(({ const Value t159264 = P14_70240; ({ const Value t159265[] = {Value(0.0)}; invoke(t159264, NM(90), SITE(105305), t159265, uint32_t(1)); }); }))); }) / m3_70239) - 60.0)); double x12_70246 = Jmin(E2_70244, ((({ Value t159269 = get(K_70235, NM(272), SITE(105306)); (num(t159269) - num(({ const Value t159267 = P14_70240; ({ const Value t159268[] = {Value(0.0)}; invoke(t159267, NM(90), SITE(105307), t159268, uint32_t(1)); }); }))); }) / m3_70239) + 60.0));
if ((x12_70246 <= x02_70245)) {
return undefined;
}
(void)({ const double t159270 = 0.7; set(get(K_70235, NM(110), SITE(105308)), NM(144), Value(t159270), SITE(105309)); t159270; });
Value l_70247 = Value(array());
{ double e_70250 = 0.0;
for (; (e_70250 <= 60.0); (e_70250 = (e_70250 + 1.0))) {
{
Value x_70251 = ({ const Value t159272[] = {Value(x02_70245), Value(x12_70246), Value((e_70250 / 60.0))}; call(G.mix_26, undefined, t159272, uint32_t(3)); });
(void)({ const Value t159273 = l_70247; ({ const Value t159274[] = {listed({x_70251, Value(f11455(x_70251))})}; invoke(t159273, NM(5), SITE(105310), t159274, uint32_t(1)); }); });
}
} }
(void)({ const Value t159275 = P14_70240; ({ const Value t159276[] = {({ const Value t159281 = ({ const Value t159279 = ({ const Value t159277 = global(NM(136), SITE(105311)); ({ const Value t159278[] = {made(SHAPE(10), {Value((std::floor(((x12_70246 - x02_70245) / 42.0)) + 1.0))}), Value(function(w11456, "", 2, {Value(x02_70245)}, 2))}; invoke(t159277, NM(80), SITE(105312), t159278, uint32_t(2)); }); }); ({ const Value t159280[] = {Value(function(w11457, "", 1, {Value(x12_70246)}, 2))}; invoke(t159279, NM(4), SITE(105313), t159280, uint32_t(1)); }); }); ({ const Value t159282[] = {Value(function(w11458, "", 1, {}, 2))}; invoke(t159281, NM(41), SITE(105314), t159282, uint32_t(1)); }); }), con_70242, Value(Jmax(1.0, (4.0 * m3_70239)))}; invoke(t159275, NM(213), SITE(105315), t159276, uint32_t(3)); }); });
(void)({ const Value t159283 = P14_70240; ({ const Value t159284[] = {({ Arr* t159285 = array(2); spread(t159285, ({ const Value t159286 = l_70247; ({ const Value t159287[] = {Value(function(w11459, "", 1, {}, 2))}; invoke(t159286, NM(41), SITE(105316), t159287, uint32_t(1)); }); })); spread(t159285, ({ const Value t159290 = ({ const Value t159289 = ({ const Value t159288 = l_70247; invoke(t159288, NM(197), SITE(105317), nullptr, uint32_t(0)); }); invoke(t159289, NM(187), SITE(105318), nullptr, uint32_t(0)); }); ({ const Value t159291[] = {Value(function(w11460, "", 1, {}, 2))}; invoke(t159290, NM(41), SITE(105319), t159291, uint32_t(1)); }); })); Value{t159285}; }), con_70242, Value(false)}; invoke(t159283, NM(211), SITE(105320), t159284, uint32_t(3)); }); });
(void)({ const Value t159292 = P14_70240; ({ const Value t159293[] = {listed({({ const Value t159294 = l_70247; ({ const Value t159295[] = {Value(function(w11461, "", 1, {}, 2))}; invoke(t159294, NM(41), SITE(105321), t159295, uint32_t(1)); }); })}), ({ const Value t159296[] = {K_70235, Value(0.25)}; call(G.dark2_2382, undefined, t159296, uint32_t(2)); }), Value(1.0)}; invoke(t159292, NM(213), SITE(105322), t159293, uint32_t(3)); }); });
for (Walk t159297(listed({Value((-1.0)), Value(1.0)})); t159297.next();) { Value d_70262 = t159297.now();
{
double x_70263 = (num(d_70262) * 183.0);
(void)({ const Value t159298 = P14_70240; ({ const Value t159299[] = {Value((x_70263 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_70242, Value(false)}; invoke(t159298, NM(212), SITE(105323), t159299, uint32_t(6)); }); });
(void)({ const Value t159300 = P14_70240; ({ const Value t159301[] = {listed({listed({Value((x_70263 - 3.6)), Value(0.0)}), listed({Value((x_70263 - 2.0)), Value(131.0)}), listed({Value((x_70263 + 2.0)), Value(131.0)}), listed({Value((x_70263 + 3.6)), Value(0.0)})}), con_70242, Value((m3_70239 > 0.5))}; invoke(t159300, NM(211), SITE(105324), t159301, uint32_t(3)); }); });
Value f3_70264 = Value(array());
{ double e_70265 = 1.0;
for (; (e_70265 <= 21.0); (e_70265 = (e_70265 + 1.0))) {
(void)({ const Value t159303 = f3_70264; ({ const Value t159304[] = {listed({listed({Value(x_70263), Value((76.0 + (e_70265 * 2.3)))}), listed({Value((x_70263 - (e_70265 * 8.2))), Value(59.0)})}), listed({listed({Value(x_70263), Value((76.0 + (e_70265 * 2.3)))}), listed({Value((x_70263 + (e_70265 * 8.2))), Value(59.0)})})}; invoke(t159303, NM(5), SITE(105325), t159304, uint32_t(2)); }); });
} }
(void)({ const Value t159305 = P14_70240; ({ const Value t159306[] = {f3_70264, ({ const Value t159307 = K_70235; ({ const Value t159308[] = {({ const Value t159309 = K_70235; ({ const Value t159310[] = {({ const Value t159311 = K_70235; ({ const Value t159312[] = {({ const Value t159313 = K_70235; ({ const Value t159314[] = {z_70238, ({ const Value t159315 = get(K_70235, NM(154), SITE(105326)); ({ const Value t159316[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t159315, NM(237), SITE(105327), t159316, uint32_t(1)); }); })}; invoke(t159313, NM(256), SITE(105328), t159314, uint32_t(2)); }); }), get(get(K_70235, NM(154), SITE(105329)), NM(63), SITE(105330)), Value((0.4 * (1.0 - num(get(get(K_70235, NM(154), SITE(105331)), NM(231), SITE(105332))))))}; invoke(t159311, NM(199), SITE(105333), t159312, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_70235, NM(154), SITE(105334)), NM(189), SITE(105335)))))}; invoke(t159309, NM(199), SITE(105336), t159310, uint32_t(3)); }); })}; invoke(t159307, NM(198), SITE(105337), t159308, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_70239)))}; invoke(t159305, NM(213), SITE(105338), t159306, uint32_t(3)); }); });
if (less(get(get(K_70235, NM(154), SITE(105339)), NM(189), SITE(105340)), Value(0.01), 1)) {
(void)({ const Value t159317[] = {K_70235, ({ const Value t159318 = P14_70240; ({ const Value t159319[] = {Value(x_70263)}; invoke(t159318, NM(90), SITE(105341), t159319, uint32_t(1)); }); }), ({ const Value t159320 = P14_70240; ({ const Value t159321[] = {Value(96.0)}; invoke(t159320, NM(207), SITE(105342), t159321, uint32_t(1)); }); }), Value((60.0 * m3_70239)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_70235, NM(154), SITE(105343)), NM(189), SITE(105344)))))}; call(G.glow2_2080, undefined, t159317, uint32_t(6)); });
}
for (Walk t159322(listed({Value((-34.0)), Value(34.0)})); t159322.next();) { Value e_70266 = t159322.now();
(void)({ const Value t159323 = P14_70240; ({ const Value t159324[] = {Value((num(add(Value(x_70263), e_70266)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_70242, Value(false)}; invoke(t159323, NM(212), SITE(105345), t159324, uint32_t(6)); }); });
}
}
}
(void)({ const Value t159325[] = {K_70235, P14_70240, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED11_2375}; call(G.lampRow_2129, undefined, t159325, uint32_t(4)); });
(void)({ const Value t159326[] = {K_70235, P14_70240, ({ const Value t159329 = ({ const Value t159327 = global(NM(136), SITE(105346)); ({ const Value t159328[] = {made(SHAPE(10), {Value(Jmin(90.0, std::floor(((x12_70246 - x02_70245) / 45.0))))}), Value(function(w11462, "", 2, {Value(x02_70245)}, 2))}; invoke(t159327, NM(80), SITE(105347), t159328, uint32_t(2)); }); }); ({ const Value t159330[] = {Value(function(w11463, "", 1, {}, 2))}; invoke(t159329, NM(41), SITE(105348), t159330, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2129, undefined, t159326, uint32_t(6)); });
{ double e_70270 = 0.0;
for (; (e_70270 < 7.0); (e_70270 = (e_70270 + 1.0))) {
{
double u_70271 = (Jmod((Jmod(({ double t159333 = ({ Value t159332 = get(K_70235, NM(105), SITE(105349)); (num(t159332) * (truthy(double(i32(e_70270) & i32(1.0))) ? 26.0 : (-26.0))); }); (t159333 + (e_70270 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_70271 > x02_70245) && (u_70271 < x12_70246))) {
{
(void)({ Value t159339 = get(K_70235, NM(110), SITE(105353)); ({ const Value t159338 = (less(get(get(K_70235, NM(154), SITE(105351)), NM(189), SITE(105352)), Value(0.4), 1) ? ({ const Value t159334 = K_70235; ({ const Value t159335[] = {(truthy(double(i32(e_70270) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t159334, NM(198), SITE(105350), t159335, uint32_t(2)); }); }) : ({ const Value t159336[] = {({ Value t159337 = G.SHADE_2312; element(t159337, Jmod(e_70270, 6.0)); })}; call(mat5_70241, undefined, t159336, uint32_t(1)); })); set(t159339, NM(49), t159338, SITE(105354)); t159338; }); });
(void)({ const Value t159340 = get(K_70235, NM(110), SITE(105355)); ({ const Value t159341[] = {({ const Value t159342 = P14_70240; ({ const Value t159343[] = {Value(u_70271)}; invoke(t159342, NM(90), SITE(105356), t159343, uint32_t(1)); }); }), ({ const Value t159344 = P14_70240; ({ const Value t159345[] = {Value((f11455(Value(u_70271)) + 4.6))}; invoke(t159344, NM(207), SITE(105357), t159345, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_70239))), Value(Jmax(1.2, (2.4 * m3_70239)))}; invoke(t159340, NM(243), SITE(105358), t159341, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// underAt 84175
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value w_71163 = c[0]; Value s2_71164 = c[1]; 
Value t_71165 = get(({ const Value t161709[] = {w_71163, s2_71164}; call(G.chapter_2501, undefined, t161709, uint32_t(2)); }), NM(1272), SITE(106734));
return (truthy(({ const Value t161711 = ({ const Value t161710 = t_71165; !truthy(t161710) ? t161710 : Value(less(s2_71164, get(t_71165, NM(64), SITE(106735)), 3)); }); !truthy(t161711) ? t161711 : Value(less(s2_71164, get(t_71165, NM(65), SITE(106736)), 2)); })) ? t_71165 : null);
}
// r 84471
Value f11705(double i_71339, Value sd_71333) { Globals& G = *now_; 
return ({ const Value t162019[] = {sd_71333, Value(1.0), Value(i_71339)}; call(G.hash_29, undefined, t162019, uint32_t(3)); });
}
// parasol 85124
Value w11786(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71783 = c[0]; Value w_71784 = c[1]; Value h4_71785 = c[2]; Value sd_71786 = c[3]; 
Value q2_71787 = ({ Value t162967 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t162967, Jmod(num(sd_71786), 3.0)); });
(void)({ const Value t162968 = B12_71783; ({ const Value t162969[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2540, Value(0.06)}; invoke(t162968, NM(204), SITE(107295), t162969, uint32_t(3)); }); });
(void)({ const Value t162970 = B12_71783; ({ const Value t162971[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_71787}; invoke(t162970, NM(211), SITE(107296), t162971, uint32_t(2)); }); });
(void)({ const Value t162972 = B12_71783; ({ const Value t162973[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t162972, NM(211), SITE(107297), t162973, uint32_t(3)); }); });
(void)({ const Value t162974 = B12_71783; ({ const Value t162975[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t162974, NM(212), SITE(107298), t162975, uint32_t(6)); }); });
return undefined;
}
// dive 85403
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71934 = c[0]; 
(void)({ const Value t163359 = E2_71934; ({ const Value t163360[] = {TX(8226), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t163359, NM(427), SITE(107593), t163360, uint32_t(5)); }); });
if ((!truthy(get(E2_71934, NM(231), SITE(107594))) || less(get(E2_71934, NM(905), SITE(107595)), Value(0.3), 0))) {
return undefined;
}
double T4_71935 = 9.0; double u_71936 = Jmod(num(({ Value t163363 = get(E2_71934, NM(104), SITE(107596)); add(t163363, Value((5.0 * num(({ const Value t163361 = E2_71934; ({ const Value t163362[] = {Value(4.0)}; invoke(t163361, NM(108), SITE(107597), t163362, uint32_t(1)); }); }))))); })), T4_71935); double F6_71937 = 3.9;
Value o_71938 = made(SHAPE(1808), {Value(1.0), TX(2116), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_71936 < 2.4)) {
(void)({ const Value t163364 = E2_71934; ({ const Value t163365[] = {Value(1.0), ({ const Value t163366[] = {Value((-0.4)), Value(2.0), ({ const Value t163367[] = {Value((u_71936 / 1.6))}; call(G.clamp_25, undefined, t163367, uint32_t(1)); })}; call(G.mix_26, undefined, t163366, uint32_t(3)); }), ({ Obj* t163368 = object(5); copyInto(t163368, o_71938); t163368->put(NM(95), ((u_71936 < 1.6) ? ({ 0.0; undefined; }) : TX(781))); t163368->put(NM(93), ((u_71936 < 1.6) ? Value((u_71936 * 5.0)) : ({ 0.0; undefined; }))); t163368->put(NM(96), Value(1.0)); t163368->put(NM(616), Value(7.55)); Value{t163368}; })}; invoke(t163364, NM(891), SITE(107598), t163365, uint32_t(3)); }); });
} else {
if ((u_71936 < (2.4 + F6_71937))) {
{
double q2_71939 = (u_71936 - 2.4); double y_71940 = ((7.55 + (1.2 * q2_71939)) - (((G.G6_2539 / 2.0) * q2_71939) * q2_71939)); const Value t163369 = get(E2_71934, NM(970), SITE(107599)); needObject(t163369); Value c2_71941 = get(t163369, NM(110), SITE(107600));
if ((y_71940 > (-0.6))) {
{
(void)({ const Value t163370 = c2_71941; invoke(t163370, NM(54), SITE(107601), nullptr, uint32_t(0)); });
(void)({ const Value t163371 = c2_71941; ({ const Value t163372[] = {({ const Value t163373 = get(E2_71934, NM(614), SITE(107602)); ({ const Value t163374[] = {Value((2.1 + (0.5 * q2_71939)))}; invoke(t163373, NM(90), SITE(107603), t163374, uint32_t(1)); }); }), ({ const Value t163375 = get(E2_71934, NM(614), SITE(107604)); ({ const Value t163376[] = {Value((y_71940 + 0.9))}; invoke(t163375, NM(207), SITE(107605), t163376, uint32_t(1)); }); })}; invoke(t163371, NM(165), SITE(107606), t163372, uint32_t(2)); }); });
(void)({ const Value t163377 = c2_71941; ({ const Value t163378[] = {Value((((q2_71939 / F6_71937) * M_PI) * 3.0))}; invoke(t163377, NM(531), SITE(107607), t163378, uint32_t(1)); }); });
(void)({ const Value t163379 = E2_71934; ({ const Value t163380[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_71934, NM(200), SITE(107608))))), ({ Obj* t163381 = object(3); copyInto(t163381, o_71938); t163381->put(NM(95), TX(781)); t163381->put(NM(96), Value(1.0)); Value{t163381}; })}; invoke(t163379, NM(1576), SITE(107609), t163380, uint32_t(4)); }); });
(void)({ const Value t163382 = c2_71941; invoke(t163382, NM(61), SITE(107610), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t163383 = E2_71934; ({ const Value t163384[] = {Value(2.0), Value((-1.6)), ({ Obj* t163385 = object(3); copyInto(t163385, o_71938); t163385->put(NM(95), TX(50)); t163385->put(NM(96), Value(1.0)); Value{t163385}; })}; invoke(t163383, NM(891), SITE(107611), t163384, uint32_t(3)); }); });
return undefined;
}
// function 85457
Value w11826(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_71946 = c.fn->held_()[0]; const double k_71950 = num(c.fn->held_()[1]); const Value seed2_71947 = c.fn->held_()[2]; const double b_71949 = num(c.fn->held_()[3]);  Value e_71951 = c[0]; Value j_71952 = c[1]; 
return ({ const Value t163415 = ({ const Value t163411 = get(sq_71946, NM(419), SITE(107627)); ({ const Value t163412[] = {Value(function(w11827, "", 1, {e_71951}, 2))}; invoke(t163411, NM(8), SITE(107628), t163412, uint32_t(1)); }); }); !truthy(t163415) ? t163415 : Value((k_71950 == ({ double t163414 = ((num(j_71952) * 20.0) + 5.0); (t163414 + (2.0 * std::floor((5.0 * num(({ const Value t163413[] = {seed2_71947, add(Value(7460.0), j_71952), Value(b_71949)}; call(G.hash_29, undefined, t163413, uint32_t(3)); })))))); }))); });
}
// small7 89378
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_72828 = c[0]; Value T4_72829 = c[1]; 
(void)({ const double t165616 = 0.9; set(get(K_72828, NM(110), SITE(108925)), NM(144), Value(t165616), SITE(108926)); t165616; });
return ({ const Value t165617[] = {K_72828, get(T4_72829, NM(0), SITE(108927)), get(T4_72829, NM(33), SITE(108928)), get(T4_72829, NM(200), SITE(108929)), get(T4_72829, NM(205), SITE(108930))}; call(G.pen5_2079, undefined, t165617, uint32_t(5)); });
}
// function 90086
Value w12080(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73135 = c.fn->held_()[0];  Value v_73140 = c[0]; 
return ({ const Value t166404 = ({ const Value t166403[] = {K_73135}; call(G.near6_2076, undefined, t166403, uint32_t(1)); }); ({ const Value t166405[] = {v_73140}; call(t166404, undefined, t166405, uint32_t(1)); }); });
}
// function 90304
Value w12098(const Call& c) { (void)c;     const Value t166681 = listOf(c[0]); Value k_73235 = element(t166681, 0.0); Value g_73236 = element(t166681, 1.0); 
return listed({k_73235, Value(function(w12099, "", 1, {g_73236}, 2))});
}
// function 90928
Value w12179(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73629 = c.fn->held_()[0];  Value i_73630 = c[0]; 
return ({ const Value t167326[] = {add(s2_73629, i_73630), Value(((((num(i_73630) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t167327[] = {s2_73629, i_73630}; call(G.hash_29, undefined, t167327, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2093, undefined, t167326, uint32_t(7)); });
}
// function 90974
Value w12186(const Call& c) { (void)c;     const Value t167363 = listOf(c[0]); Value k_73664 = element(t167363, 0.0); const Value t167364 = listOf(element(t167363, 1.0)); Value a2_73665 = element(t167364, 0.0); Value b_73666 = element(t167364, 1.0); 
return listed({k_73664, Value(function(w12187, "", 3, {a2_73665, b_73666, k_73664}, 2))});
}
// setHall 92657
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value f3_73981 = c[0]; 
(void)(G.hall2_2894 = f3_73981);
return undefined;
}
// buskers 95455
Value w12454(const Call& c) { Globals& G = *now_; (void)c;     Value K_75393 = c[0]; Value q2_75394 = c[1]; Value T4_75395 = c[2]; 
Value P14_75396 = ({ const Value t171802[] = {K_75393, T4_75395}; call(G.at7_2947, undefined, t171802, uint32_t(2)); }); Value f3_75397 = ({ const Value t171803[] = {K_75393}; call(G.near6_2076, undefined, t171803, uint32_t(1)); });
(void)({ const Value t171804 = T4_75395; ({ const Value t171805[] = {get(T4_75395, NM(0), SITE(112223)), get(T4_75395, NM(33), SITE(112224)), Value(1.2)}; invoke(t171804, NM(289), SITE(112225), t171805, uint32_t(3)); }); });
(void)({ const Value t171806 = K_75393; ({ const Value t171807[] = {get(q2_75394, NM(64), SITE(112226)), get(q2_75394, NM(88), SITE(112227)), ({ Obj* t171808 = object(3); copyInto(t171808, ({ const Value t171809 = K_75393; ({ const Value t171810[] = {get(q2_75394, NM(92), SITE(112228))}; invoke(t171809, NM(330), SITE(112229), t171810, uint32_t(1)); }); })); t171808->put(NM(95), TX(648)); t171808->put(NM(96), Value(1.0)); Value{t171808}; })}; invoke(t171806, NM(107), SITE(112230), t171807, uint32_t(3)); }); });
(void)({ const Value t171811 = P14_75396; ({ const Value t171812[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t171813[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_75397, undefined, t171813, uint32_t(1)); })}; invoke(t171811, NM(461), SITE(112231), t171812, uint32_t(2)); }); });
(void)({ const Value t171814 = P14_75396; ({ const Value t171815[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t171816[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_75397, undefined, t171816, uint32_t(1)); }), Value(1.4)}; invoke(t171814, NM(213), SITE(112232), t171815, uint32_t(3)); }); });
(void)({ const Value t171817 = P14_75396; ({ const Value t171818[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t171819[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_75397, undefined, t171819, uint32_t(1)); })}; invoke(t171817, NM(212), SITE(112233), t171818, uint32_t(5)); }); });
(void)({ const Value t171820 = P14_75396; ({ const Value t171821[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t171822[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_75397, undefined, t171822, uint32_t(1)); }), Value(0.9)}; invoke(t171820, NM(213), SITE(112234), t171821, uint32_t(3)); }); });
(void)({ const Value t171823[] = {K_75393, Value((num(get(q2_75394, NM(64), SITE(112235))) - 2.4)), Value((num(get(q2_75394, NM(88), SITE(112236))) - 0.2)), Value(3.0), get(q2_75394, NM(92), SITE(112237)), Value(2.0), made(SHAPE(177), {Value(1.0)})}; call(G.crowd_2910, undefined, t171823, uint32_t(7)); });
return undefined;
}
// spot 97113
Value w12585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76008 = c[0]; Value o_76009 = c[1]; Value t173225 = c[2]; if (t173225.undef()) t173225 = Value(0.0); Value u_76010 = t173225; Value H6_76011 = c[3]; 
Value p_76012 = ({ const Value t173226 = self; ({ const Value t173227[] = {s2_76008, G.P10_3028}; invoke(t173226, NM(6), SITE(113005), t173227, uint32_t(2)); }); });
return listed({({ Value t173228 = get(p_76012, NM(0), SITE(113006)); add(t173228, Value((std::cos(num(get(p_76012, NM(75), SITE(113007)))) * num(o_76009)))); }), add(({ const Value t173229 = H6_76011; !t173229.none() ? t173229 : get(p_76012, NM(33), SITE(113008)); }), u_76010), ({ Value t173230 = get(p_76012, NM(88), SITE(113009)); add(t173230, Value((std::sin(num(get(p_76012, NM(75), SITE(113010)))) * num(o_76009)))); })});
}
// roofed 98020
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value w_76224 = c[0]; Value s2_76225 = c[1]; 
return ({ const Value t173614 = ({ const Value t173613[] = {w_76224, s2_76225}; call(G.near8_3068, undefined, t173613, uint32_t(2)); }); ({ const Value t173615[] = {Value(function(w12642, "", 1, {s2_76225}, 2))}; invoke(t173614, NM(332), SITE(113346), t173615, uint32_t(1)); }); });
}
// function 98159
Value w12654(const Call& c) { (void)c;   const Value z_76281 = c.fn->held_()[0];  Value i_76282 = c[0]; 
return Value((equal(get(i_76282, NM(149), SITE(113430)), TX(174)) ? less(z_76281, Value((num(get(i_76282, NM(88), SITE(113428))) - 120.0)), 1) : (std::fabs((num(get(i_76282, NM(88), SITE(113429))) - num(z_76281))) < 42.0)));
}
// lamp 99228
Value w12726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76705 = c[0]; Value d_76706 = c[1]; Value y_76707 = c[2]; Value t174230 = c[3]; if (t174230.undef()) t174230 = Value(object()); Value o_76708 = t174230; 
(void)({ const Value t174231 = get(self, NM(226), SITE(113766)); ({ const Value t174232[] = {({ Obj* t174233 = object(8); t174233->put(NM(90), X_76705); t174233->put(NM(768), d_76706); t174233->put(NM(33), y_76707); t174233->put(NM(108), Value(4.6)); t174233->put(NM(110), listed({Value(1.0), Value(0.95), Value(0.84)})); t174233->put(NM(75), Value(0.85)); t174233->put(NM(1650), Value(4.4)); copyInto(t174233, o_76708); Value{t174233}; })}; invoke(t174231, NM(5), SITE(113767), t174232, uint32_t(1)); }); });
return undefined;
}
// truck 99371
Value w12738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76808 = c[0]; Value d_76809 = c[1]; Value c2_76810 = c[2]; 
(void)({ const Value t174474 = self; ({ const Value t174475[] = {X_76808, d_76809}; invoke(t174474, NM(6), SITE(113898), t174475, uint32_t(2)); }); });
(void)({ const Value t174476 = self; ({ const Value t174477[] = {X_76808, d_76809, c2_76810, Value(6.2), Value(2.75)}; invoke(t174476, NM(1667), SITE(113899), t174477, uint32_t(5)); }); });
(void)({ const Value t174478 = self; ({ const Value t174479[] = {add(X_76808, Value(0.9)), add(X_76808, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_76809) - 0.025)), ({ const Value t174480[] = {get(G.C2_3138, NM(189), SITE(113900)), Value(1.1)}; call(G.dim5_3137, undefined, t174480, uint32_t(2)); })}; invoke(t174478, NM(317), SITE(113901), t174479, uint32_t(6)); }); });
(void)({ const Value t174481 = self; ({ const Value t174482[] = {add(X_76808, Value(0.9)), add(X_76808, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_76809) - 0.035)), get(G.C2_3138, NM(225), SITE(113902)), Value(2.0)}; invoke(t174481, NM(317), SITE(113903), t174482, uint32_t(7)); }); });
(void)({ const Value t174483 = self; ({ const Value t174484[] = {add(X_76808, Value(0.8)), add(X_76808, Value(3.8)), Value((num(d_76809) - 1.0)), Value((num(d_76809) - 0.02)), Value(2.3), Value(2.45), ({ const Value t174485[] = {({ const Value t174486 = self; ({ const Value t174487[] = {G.TENTS_3139}; invoke(t174486, NM(901), SITE(113904), t174487, uint32_t(1)); }); }), Value(1.0)}; call(G.dim5_3137, undefined, t174485, uint32_t(2)); })}; invoke(t174483, NM(397), SITE(113905), t174484, uint32_t(7)); }); });
(void)({ const Value t174488 = self; ({ const Value t174489[] = {add(X_76808, Value(0.8)), add(X_76808, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_76809) - 0.22)), get(G.C2_3138, NM(1672), SITE(113906))}; invoke(t174488, NM(317), SITE(113907), t174489, uint32_t(6)); }); });
(void)({ const Value t174490 = self; ({ const Value t174491[] = {add(X_76808, Value(1.7)), add(d_76809, Value(0.1)), Value(0.92)}; invoke(t174490, NM(1639), SITE(113908), t174491, uint32_t(3)); }); });
(void)({ const Value t174492 = get(self, NM(226), SITE(113909)); ({ const Value t174493[] = {made(SHAPE(1886), {add(X_76808, Value(2.3)), Value((num(d_76809) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t174492, NM(5), SITE(113910), t174493, uint32_t(1)); }); });
return undefined;
}
// function 101958
Value w12930(const Call& c) { (void)c;   const Value s2_77932 = c.fn->held_()[0];  Value q2_77948 = c[0]; 
return Value((less(s2_77932, add(get(q2_77948, NM(64), SITE(115427)), Value(40.0)), 1) && less(s2_77932, Value((num(get(q2_77948, NM(65), SITE(115428))) - 40.0)), 0)));
}
// narrow 102099
Value w12949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_78042 = c[0]; 
if (truthy(({ const Value t177499 = ({ const Value t177498[] = {get(self, NM(30), SITE(115524)), Value((num(s2_78042) - 2.0)), add(s2_78042, Value(2.0))}; call(G.locksNear_2486, undefined, t177498, uint32_t(3)); }); ({ const Value t177500[] = {Value(function(w12950, "", 1, {s2_78042}, 2))}; invoke(t177499, NM(8), SITE(115525), t177500, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_78043 = get(({ const Value t177501 = get(self, NM(30), SITE(115526)); ({ const Value t177502[] = {s2_78042}; invoke(t177501, NM(66), SITE(115527), t177502, uint32_t(1)); }); }), NM(1272), SITE(115528));
return ({ const bool t177509 = (((!!truthy(t_78043) && less(s2_78042, get(t_78043, NM(64), SITE(115529)), 1)) && less(s2_78042, get(t_78043, NM(65), SITE(115530)), 0)) && !truthy(({ const Value t177503 = get(t_78043, NM(1316), SITE(115531)); ({ const Value t177504[] = {Value(function(w12951, "", 1, {s2_78042}, 2))}; invoke(t177503, NM(8), SITE(115532), t177504, uint32_t(1)); }); }))); t177509 ? Value(t177509) : ({ const Value t177507 = ({ const Value t177505 = get(self, NM(30), SITE(115533)); ({ const Value t177506[] = {Value((num(s2_78042) - 1.0)), add(s2_78042, Value(1.0)), TX(45)}; invoke(t177505, NM(73), SITE(115534), t177506, uint32_t(3)); }); }); ({ const Value t177508[] = {Value(function(w12952, "", 1, {s2_78042}, 2))}; invoke(t177507, NM(8), SITE(115535), t177508, uint32_t(1)); }); }); });
}
// function 102670
Value w13121(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0]; const Value e_78853 = c.fn->held_()[1];  Value f3_78856 = c[0]; 
return add(({ const Value t178657[] = {f3_78856}; call(o_78845, undefined, t178657, uint32_t(1)); }), e_78853);
}
// half 103609
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value p_79408 = c[0]; Value a2_79409 = c[1]; Value b_79410 = c[2]; Value keep4_79411 = c[3]; 
Value out9_79412 = Value(array());
{ double i_79415 = 0.0; double j_79416 = (num(lengthOf(p_79408, SITE(116921))) - 1.0);
for (; ({ double t179444 = i_79415; less(Value(t179444), lengthOf(p_79408, SITE(116922)), 0); }); (void)(j_79416 = ({ const double t179442 = i_79415; i_79415 = (t179442 + 1.0); t179442; }))) {
{
double e_79417 = f13230(element(p_79408, j_79416), b_79410, a2_79409, keep4_79411); double f3_79418 = f13230(element(p_79408, i_79415), b_79410, a2_79409, keep4_79411);
if (!((e_79417 >= 0.0) == (f3_79418 >= 0.0))) {
{
double t_79419 = (e_79417 / (e_79417 - f3_79418));
(void)({ const Value t179445 = out9_79412; ({ const Value t179446[] = {listed({({ const Value t179447[] = {element(element(p_79408, j_79416), 0.0), element(element(p_79408, i_79415), 0.0), Value(t_79419)}; call(G.mix_26, undefined, t179447, uint32_t(3)); }), ({ const Value t179448[] = {element(element(p_79408, j_79416), 1.0), element(element(p_79408, i_79415), 1.0), Value(t_79419)}; call(G.mix_26, undefined, t179448, uint32_t(3)); })})}; invoke(t179445, NM(5), SITE(116923), t179446, uint32_t(1)); }); });
}
}
if ((f3_79418 >= 0.0)) {
(void)({ const Value t179449 = out9_79412; ({ const Value t179450[] = {element(p_79408, i_79415)}; invoke(t179449, NM(5), SITE(116924), t179450, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out9_79412, SITE(116925)), Value(2.0), 1) && less(({ const Value t179451[] = {({ const Value t179452[] = {out9_79412}; call(G.area4_3233, undefined, t179452, uint32_t(1)); })}; call(G.abs10_3232, undefined, t179451, uint32_t(1)); }), Value(0.001), 1)) ? out9_79412 : null);
}
// near 104389
Value w13270(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3345;
}
// at14 106598
double f13383(Value d2_79909, Value p_79894, Value side7_79895, Value e_79898) { Globals& G = *now_; 
return std::fabs(num(({ const Value t180631[] = {p_79894, Value((num(side7_79895) * num(add(e_79898, d2_79909))))}; call(G.bow2_3029, undefined, t180631, uint32_t(2)); })));
}
// put6 106888
Value f13458(Value p_80215, Value u_80216, Value lights3_80013, Value V3_80012, Value at14_80006, Value race_80208, double lap2_80210, Value off3_80010, Value w_79981, Value P14_79991, Box* i_80206, Value step4_79978, Value M7_79992, Value C5_80211, Value oy_79986) { Globals& G = *now_; 
double o_80217 = (less(u_80216, Value(0.0), 0) ? ({ double t181260 = (-num(get(p_80215, NM(1647), SITE(118422)))); (t181260 * (-num(u_80216))); }) : (num(get(p_80215, NM(1648), SITE(118423))) * num(u_80216))); double base9_80218 = (30.0 - num(({ const Value t181261[] = {get(p_80215, NM(529), SITE(118424))}; call(G.nearOf_42, undefined, t181261, uint32_t(1)); }))); Value li_80219 = ({ const Value t181262 = lights3_80013; ({ const Value t181263[] = {Value(function(w13459, "", 1, {p_80215}, 2))}; invoke(t181262, NM(332), SITE(118425), t181263, uint32_t(1)); }); });
(void)({ const Value t181264 = V3_80012; ({ Arr* t181265 = array(18); spread(t181265, f13407(p_80215, Value(o_80217), get(p_80215, NM(186), SITE(118426)), oy_79986)); t181265->push(Value(o_80217)); t181265->push(Value((truthy(race_80208) ? ({ Value t181266 = get(p_80215, NM(64), SITE(118427)); (num(t181266) - num(get(race_80208, NM(64), SITE(118428)))); }) : (num(get(p_80215, NM(64), SITE(118429))) - lap2_80210)))); t181265->push(get(get(p_80215, NM(529), SITE(118430)), NM(97), SITE(118431))); t181265->push(get(get(p_80215, NM(529), SITE(118432)), NM(200), SITE(118433))); t181265->push(get(get(p_80215, NM(529), SITE(118434)), NM(1290), SITE(118435))); t181265->push(get(get(p_80215, NM(529), SITE(118436)), NM(485), SITE(118437))); t181265->push(get(get(p_80215, NM(529), SITE(118438)), NM(1289), SITE(118439))); t181265->push(get(get(p_80215, NM(529), SITE(118440)), NM(312), SITE(118441))); t181265->push(get(get(p_80215, NM(529), SITE(118442)), NM(528), SITE(118443))); t181265->push((truthy(({ const Value t181267 = lengthOf(off3_80010, SITE(118446)); !truthy(t181267) ? t181267 : f13454(p_80215, off3_80010); })) ? Value(3.0) : get(get(p_80215, NM(529), SITE(118444)), NM(172), SITE(118445)))); t181265->push((truthy(race_80208) ? get(race_80208, NM(1677), SITE(118447)) : Value((truthy(({ const Value t181268 = w_79981; ({ const Value t181269[] = {get(p_80215, NM(64), SITE(118448))}; invoke(t181268, NM(382), SITE(118449), t181269, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t181265->push((truthy(race_80208) ? ({ const Value t181270 = get(get(w_79981, NM(1716), SITE(118450)), NM(20), SITE(118451)); !t181270.none() ? t181270 : Value(3.0); }) : Value(f13457(({ Value t181271 = get(element(P14_79991, i_80206->v), NM(64), SITE(118452)); add(t181271, Value((num(step4_79978) / 2.0))); }), w_79981)))); t181265->push(Value((truthy(li_80219) ? ({ Value t181272 = add(Value(50.0), get(p_80215, NM(64), SITE(118453))); (num(t181272) - num(get(li_80219, NM(64), SITE(118454)))); }) : 0.0))); t181265->push((truthy(get(p_80215, NM(1756), SITE(118462))) ? (truthy(({ Value t181275; t181275 = ({ const Value t181276 = M7_79992; if (t181276.none()) goto L181274; get(t181276, NM(104), SITE(118457)); }); L181274: t181275; })) ? ({ const Value t181273[] = {get(M7_79992, NM(104), SITE(118455)), get(p_80215, NM(64), SITE(118456))}; call(G.share5_3228, undefined, t181273, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t181280; t181280 = ({ const Value t181282 = ({ const Value t181281 = M7_79992; if (t181281.none()) goto L181279; get(t181281, NM(2917), SITE(118460)); }); ({ const Value t181283[] = {Value(function(w13460, "", 1, {p_80215}, 2))}; invoke(t181282, NM(8), SITE(118461), t181283, uint32_t(1)); }); }); L181279: t181280; })) ? 0.5 : (truthy(({ const bool t181278 = !truthy(get(p_80215, NM(1756), SITE(118458))); !t181278 ? Value(t181278) : ({ const Value t181277[] = {w_79981, get(p_80215, NM(64), SITE(118459))}; call(G.roofed_3069, undefined, t181277, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t181265->push(element(C5_80211, 0.0)); t181265->push(element(C5_80211, 1.0)); t181265->push(element(C5_80211, 2.0)); const Value t181265r = invoke(t181264, NM(5), SITE(118463), t181265->a, uint32_t(t181265->n)); keep(t181265); t181265r; }); });
(void)({ base9_80218; undefined; });
return undefined;
}
// function 107115
Value w13510(const Call& c) { (void)c;   Box* X_80463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80464 = c[0]; 
return ({ const Value t181823 = ({ const Value t181821 = get(q2_80464, NM(908), SITE(118855)); !truthy(t181821) ? t181821 : Value(({ Value t181820 = add(X_80463->v, Value(2.6)); less(t181820, get(q2_80464, NM(75), SITE(118856)), 1); })); }); !truthy(t181823) ? t181823 : Value(({ double t181822 = (num(X_80463->v) - 0.9); less(Value(t181822), get(q2_80464, NM(76), SITE(118857)), 0); })); });
}
// mid4 107828
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81229 = c[0]; Value b_81230 = c[1]; Value t_81231 = c[2]; 
return listed({({ const Value t183204[] = {element(a2_81229, 0.0), element(b_81230, 0.0), t_81231}; call(G.mix_26, undefined, t183204, uint32_t(3)); }), ({ const Value t183205[] = {element(a2_81229, 1.0), element(b_81230, 1.0), t_81231}; call(G.mix_26, undefined, t183205, uint32_t(3)); }), ({ const Value t183206[] = {element(a2_81229, 2.0), element(b_81230, 2.0), t_81231}; call(G.mix_26, undefined, t183206, uint32_t(3)); })});
}
// up6 108183
double f13640(Value e_81378) { 
return ({ double t183735 = ({ Value t183734 = get(e_81378, NM(587), SITE(120993)); (num(t183734) - num(get(e_81378, NM(38), SITE(120994)))); }); (t183735 / num(get(e_81378, NM(3084), SITE(120995)))); });
}
// function 108355
Value w13673(const Call& c) { (void)c;   const Value r_81501 = c.fn->held_()[0]; Box* l_81500 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_81503 = c.fn->held_()[2];  Value __81505 = c[0]; Value i_81506 = c[1]; 
double a2_81507 = Jmax(0.0, (num(i_81506) - num(r_81501))); double b_81508 = ({ Value t183959 = lengthOf(l_81500->v, SITE(121115)); Jmin(num(t183959), num(add(add(i_81506, r_81501), Value(1.0)))); });
return Value((({ Value t183960 = element(s2_81503, b_81508); (num(t183960) - num(element(s2_81503, a2_81507))); }) / (b_81508 - a2_81507)));
}
// nose 109894
Value w13734(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81701 = c[0]; 
(void)({ const Value t184447 = P14_81701; ({ const Value t184448[] = {TX(8588), Value(2.6), TX(1415), Value(1.0)}; invoke(t184447, NM(1775), SITE(121270), t184448, uint32_t(4)); }); });
(void)f4398(P14_81701, TX(8589), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t184449 = P14_81701; ({ const Value t184450[] = {TX(1839), ({ const Value t184451[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3452, undefined, t184451, uint32_t(4)); })}; invoke(t184449, NM(225), SITE(121271), t184450, uint32_t(2)); }); });
(void)({ const Value t184452[] = {P14_81701, ({ const Value t184453[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3453, undefined, t184453, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3476, undefined, t184452, uint32_t(4)); });
(void)({ const Value t184454 = P14_81701; ({ const Value t184455[] = {({ const Value t184456[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3452, undefined, t184456, uint32_t(4)); }), TX(1415)}; invoke(t184454, NM(76), SITE(121272), t184455, uint32_t(2)); }); });
(void)f4410(P14_81701, 62.0, 32.0, 3.4);
return undefined;
}
// function 110816
Value w13801(const Call& c) { (void)c;   const Value P14_81873 = c.fn->held_()[0];   
for (Walk t185472(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t185472.next();) { Value x_81874 = t185472.now();
(void)f4387(P14_81873, x_81874, Value((152.0 + Jmod(num(x_81874), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// nose 112594
Value w13942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82192 = c[0]; 
(void)({ const Value t187232 = P14_82192; ({ const Value t187233[] = {({ const Value t187234[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3451, undefined, t187234, uint32_t(4)); }), TX(1415), Value(0.3)}; invoke(t187232, NM(166), SITE(122071), t187233, uint32_t(3)); }); });
(void)f4434(P14_82192, made(SHAPE(2012), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2534), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2503), listed({Value(42.0), Value(106.0), TX(2503)}), ({ const Value t187235[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3536, undefined, t187235, uint32_t(5)); }), Value(1.0)}));
for (Walk t187236(listed({Value(30.0), Value(60.0), Value(90.0)})); t187236.next();) { Value x_82193 = t187236.now();
(void)({ const Value t187237 = P14_82192; ({ const Value t187238[] = {({ const Value t187239[] = {Value((num(x_82193) - 5.0)), Value(374.0), add(x_82193, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3451, undefined, t187239, uint32_t(5)); }), TX(1417)}; invoke(t187237, NM(76), SITE(122072), t187238, uint32_t(2)); }); });
}
return undefined;
}
// slim 112642
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82201 = c[0]; Value x_82202 = c[1]; Value y_82203 = c[2]; Value t187313 = c[3]; if (t187313.undef()) t187313 = Value(34.0); Value r_82204 = t187313; Value t187314 = c[4]; if (t187314.undef()) t187314 = TX(2523); Value col_82205 = t187314; 
(void)({ const Value t187315 = P14_82201; ({ const Value t187316[] = {({ const Value t187317[] = {Value((num(x_82202) - 2.2)), y_82203, add(x_82202, Value(2.2)), add(y_82203, Value((2.0 * num(r_82204)))), Value(2.0)}; call(G.bx_3451, undefined, t187317, uint32_t(5)); }), col_82205}; invoke(t187315, NM(166), SITE(122096), t187316, uint32_t(2)); }); });
return undefined;
}
// first 112904
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82246 = c[0]; Value back4_82247 = c[1]; 
(void)({ const Value t187626 = P14_82246; ({ const Value t187627[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t187626, NM(518), SITE(122192), t187627, uint32_t(3)); }); });
(void)({ const Value t187628 = P14_82246; ({ const Value t187629[] = {({ const Value t187630[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3451, undefined, t187630, uint32_t(5)); }), TX(2521)}; invoke(t187628, NM(76), SITE(122193), t187629, uint32_t(2)); }); });
(void)({ const Value t187631 = P14_82246; ({ const Value t187632[] = {({ const Value t187633[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3451, undefined, t187633, uint32_t(5)); }), TX(2521)}; invoke(t187631, NM(76), SITE(122194), t187632, uint32_t(2)); }); });
(void)({ const Value t187634 = P14_82246; ({ const Value t187635[] = {({ const Value t187636[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3451, undefined, t187636, uint32_t(5)); }), TX(2521)}; invoke(t187634, NM(166), SITE(122195), t187635, uint32_t(2)); }); });
(void)({ const Value t187637 = P14_82246; ({ const Value t187638[] = {({ const Value t187639[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3451, undefined, t187639, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t187637, NM(201), SITE(122196), t187638, uint32_t(4)); }); });
(void)({ const Value t187640 = P14_82246; ({ const Value t187641[] = {({ const Value t187642[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3450, undefined, t187642, uint32_t(4)); }), TX(2503)}; invoke(t187640, NM(76), SITE(122197), t187641, uint32_t(2)); }); });
(void)({ const Value t187643 = P14_82246; ({ const Value t187644[] = {({ const Value t187645[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3451, undefined, t187645, uint32_t(4)); }), TX(2521)}; invoke(t187643, NM(76), SITE(122198), t187644, uint32_t(2)); }); });
(void)({ const Value t187646 = P14_82246; ({ const Value t187647[] = {TX(8770), Value(0.9), TX(1415), Value(0.4)}; invoke(t187646, NM(1775), SITE(122199), t187647, uint32_t(4)); }); });
Value t_82248 = ({ const Value t187648[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3453, undefined, t187648, uint32_t(7)); });
(void)({ const Value t187649 = P14_82246; ({ const Value t187650[] = {t_82248, TX(1346)}; invoke(t187649, NM(166), SITE(122200), t187650, uint32_t(2)); }); });
(void)({ const Value t187651 = P14_82246; ({ const Value t187652[] = {t_82248, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t187651, NM(201), SITE(122201), t187652, uint32_t(4)); }); });
(void)({ const Value t187653 = P14_82246; ({ const Value t187654[] = {t_82248, Value(0.5), TX(2484), Value(0.6)}; invoke(t187653, NM(168), SITE(122202), t187654, uint32_t(4)); }); });
Value c2_82249 = ({ const Value t187655[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3450, undefined, t187655, uint32_t(4)); });
(void)({ const Value t187656 = P14_82246; ({ const Value t187657[] = {c2_82249, TX(1346)}; invoke(t187656, NM(166), SITE(122203), t187657, uint32_t(2)); }); });
(void)({ const Value t187658 = P14_82246; ({ const Value t187659[] = {c2_82249, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t187658, NM(201), SITE(122204), t187659, uint32_t(4)); }); });
(void)({ const Value t187660 = P14_82246; ({ const Value t187661[] = {c2_82249, Value(0.5), TX(2484), Value(0.6)}; invoke(t187660, NM(168), SITE(122205), t187661, uint32_t(4)); }); });
(void)({ const Value t187662 = P14_82246; ({ const Value t187663[] = {({ const Value t187664[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3453, undefined, t187664, uint32_t(5)); }), G.SKY3_3461, Value(0.85)}; invoke(t187662, NM(166), SITE(122206), t187663, uint32_t(3)); }); });
(void)({ const Value t187665 = P14_82246; ({ const Value t187666[] = {({ const Value t187667[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3453, undefined, t187667, uint32_t(5)); }), Value(1.2), TX(2489), Value(0.9)}; invoke(t187665, NM(168), SITE(122207), t187666, uint32_t(4)); }); });
if (truthy(back4_82247)) {
{
(void)({ const Value t187668 = P14_82246; ({ const Value t187669[] = {({ const Value t187670[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3451, undefined, t187670, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t187668, NM(166), SITE(122208), t187669, uint32_t(2)); }); });
(void)({ const Value t187671 = P14_82246; ({ const Value t187672[] = {({ const Value t187673[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3451, undefined, t187673, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.5)}; invoke(t187671, NM(168), SITE(122209), t187672, uint32_t(4)); }); });
}
}
for (Walk t187674(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t187674.next();) { Value x_82250 = t187674.now();
(void)({ const Value t187675 = P14_82246; ({ const Value t187676[] = {glue({TX(1626), x_82250, TX(8771), Value((num(x_82250) * 1.3)), TX(8772)}), Value(2.0), TX(2489), Value(1.0)}; invoke(t187675, NM(168), SITE(122210), t187676, uint32_t(4)); }); });
}
return undefined;
}
// k 115275
Value f14116(Value q2_82762, Value x_82760) { Globals& G = *now_; 
return ({ const Value t191278[] = {Value((num(x_82760) * (0.94 + ((num(q2_82762) - 21.0) * 0.0019))))}; call(G.n2_3578, undefined, t191278, uint32_t(1)); });
}
// front 116099
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82967 = c[0]; 
(void)({ const Value t192903 = P14_82967; ({ const Value t192904[] = {({ const Value t192905[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3584, undefined, t192905, uint32_t(5)); }), TX(1407)}; invoke(t192903, NM(76), SITE(123991), t192904, uint32_t(2)); }); });
(void)({ const Value t192906 = P14_82967; ({ const Value t192907[] = {({ const Value t192908[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3584, undefined, t192908, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t192906, NM(1776), SITE(123992), t192907, uint32_t(4)); }); });
(void)({ const Value t192909 = P14_82967; ({ const Value t192910[] = {({ const Value t192911[] = {TX(9607)}; call(G.s_3580, undefined, t192911, uint32_t(1)); })}; invoke(t192909, NM(76), SITE(123993), t192910, uint32_t(1)); }); });
(void)({ const Value t192912 = P14_82967; ({ const Value t192913[] = {({ const Value t192914[] = {TX(9607)}; call(G.s_3580, undefined, t192914, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.7)}; invoke(t192912, NM(1775), SITE(123994), t192913, uint32_t(4)); }); });
Value B12_82968 = ({ const Value t192915[] = {G.S82_3594, TX(9578)}; call(G.hull4_3582, undefined, t192915, uint32_t(2)); });
(void)({ const Value t192916 = P14_82967; ({ const Value t192917[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t192916, NM(518), SITE(123995), t192917, uint32_t(3)); }); });
(void)({ const Value t192918 = P14_82967; ({ const Value t192919[] = {({ const Value t192920[] = {TX(9608)}; call(G.m_3581, undefined, t192920, uint32_t(1)); }), TX(1415)}; invoke(t192918, NM(166), SITE(123996), t192919, uint32_t(2)); }); });
(void)({ const Value t192921 = P14_82967; ({ const Value t192922[] = {B12_82968}; invoke(t192921, NM(166), SITE(123997), t192922, uint32_t(1)); }); });
(void)({ const Value t192923[] = {P14_82967, B12_82968, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3585, undefined, t192923, uint32_t(6)); });
(void)({ const Value t192924 = P14_82967; ({ const Value t192925[] = {({ const Value t192926[] = {TX(9609)}; call(G.m_3581, undefined, t192926, uint32_t(1)); }), TX(1415)}; invoke(t192924, NM(166), SITE(123998), t192925, uint32_t(2)); }); });
Value S37_82969 = ({ const Value t192927[] = {TX(9610)}; call(G.m_3581, undefined, t192927, uint32_t(1)); });
(void)({ const Value t192928 = P14_82967; ({ const Value t192929[] = {S37_82969, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t192928, NM(201), SITE(123999), t192929, uint32_t(4)); }); });
(void)({ const Value t192930 = P14_82967; ({ const Value t192931[] = {({ const Value t192932[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3584, undefined, t192932, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t192930, NM(166), SITE(124000), t192931, uint32_t(3)); }); });
(void)({ const Value t192933 = P14_82967; ({ const Value t192934[] = {TX(9611), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t192933, NM(168), SITE(124001), t192934, uint32_t(4)); }); });
(void)({ const Value t192935 = P14_82967; ({ const Value t192936[] = {TX(9612), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t192935, NM(1775), SITE(124002), t192936, uint32_t(4)); }); });
(void)({ const Value t192937 = P14_82967; ({ const Value t192938[] = {({ const Value t192939[] = {TX(9613)}; call(G.s_3580, undefined, t192939, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.3)}; invoke(t192937, NM(1775), SITE(124003), t192938, uint32_t(4)); }); });
(void)({ const Value t192940 = P14_82967; ({ const Value t192941[] = {({ const Value t192942[] = {TX(9614)}; call(G.s_3580, undefined, t192942, uint32_t(1)); }), Value(0.8), TX(1415), Value(1.0)}; invoke(t192940, NM(168), SITE(124004), t192941, uint32_t(4)); }); });
(void)({ const Value t192943 = P14_82967; ({ const Value t192944[] = {({ const Value t192945[] = {TX(9615)}; call(G.s_3580, undefined, t192945, uint32_t(1)); }), Value(0.8), TX(1415), Value(1.0)}; invoke(t192943, NM(168), SITE(124005), t192944, uint32_t(4)); }); });
(void)({ const Value t192946 = P14_82967; ({ const Value t192947[] = {({ const Value t192948[] = {TX(9616)}; call(G.s_3580, undefined, t192948, uint32_t(1)); }), TX(1415)}; invoke(t192946, NM(76), SITE(124006), t192947, uint32_t(2)); }); });
(void)({ const Value t192949 = P14_82967; ({ const Value t192950[] = {({ const Value t192951[] = {TX(9617)}; call(G.s_3580, undefined, t192951, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t192949, NM(1775), SITE(124007), t192950, uint32_t(4)); }); });
Value K_82970 = ({ const Value t192952[] = {TX(9618)}; call(G.m_3581, undefined, t192952, uint32_t(1)); });
(void)({ const Value t192953 = P14_82967; ({ const Value t192954[] = {K_82970, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1407), Value(0.12)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t192953, NM(201), SITE(124008), t192954, uint32_t(4)); }); });
(void)({ const Value t192955 = P14_82967; ({ const Value t192956[] = {({ const Value t192957[] = {TX(9619)}; call(G.s_3580, undefined, t192957, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t192955, NM(1775), SITE(124009), t192956, uint32_t(4)); }); });
(void)({ const Value t192958 = P14_82967; ({ const Value t192959[] = {({ const Value t192960[] = {TX(9620)}; call(G.s_3580, undefined, t192960, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.28)}; invoke(t192958, NM(1775), SITE(124010), t192959, uint32_t(4)); }); });
(void)({ const Value t192961 = P14_82967; ({ const Value t192962[] = {({ const Value t192963[] = {TX(9621)}; call(G.s_3580, undefined, t192963, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t192961, NM(166), SITE(124011), t192962, uint32_t(2)); }); });
{ double x_82978 = (-39.0);
for (; (x_82978 < (-24.0)); (void)(x_82978 = (x_82978 + 1.4))) {
(void)({ const Value t192965 = P14_82967; ({ const Value t192966[] = {glue({TX(1626), Value(x_82978), TX(9622), Value((x_82978 + 0.5)), TX(9623)}), Value(0.3), TX(1415), Value(0.6)}; invoke(t192965, NM(168), SITE(124012), t192966, uint32_t(4)); }); });
} }
(void)({ const Value t192967 = P14_82967; ({ const Value t192968[] = {({ const Value t192969[] = {TX(9624)}; call(G.s_3580, undefined, t192969, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t192967, NM(76), SITE(124013), t192968, uint32_t(2)); }); });
(void)({ const Value t192970 = P14_82967; ({ const Value t192971[] = {({ const Value t192972[] = {TX(9624)}; call(G.s_3580, undefined, t192972, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t192970, NM(1775), SITE(124014), t192971, uint32_t(4)); }); });
{ double x_82979 = 8.0;
for (; (x_82979 < 22.0); (void)(x_82979 = (x_82979 + 1.4))) {
(void)({ const Value t192974 = P14_82967; ({ const Value t192975[] = {glue({TX(1626), Value(x_82979), TX(9625), Value(x_82979), TX(25), Value(((x_82979 < 13.6) ? (84.5 + ((x_82979 - 5.4) * 0.48)) : (88.2 - ((x_82979 - 13.6) * 0.36))))}), Value(0.3), TX(1415), Value(0.5)}; invoke(t192974, NM(1775), SITE(124015), t192975, uint32_t(4)); }); });
} }
(void)({ const Value t192976 = P14_82967; ({ const Value t192977[] = {({ const Value t192978[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3584, undefined, t192978, uint32_t(5)); }), TX(2521)}; invoke(t192976, NM(76), SITE(124016), t192977, uint32_t(2)); }); });
(void)({ const Value t192979 = P14_82967; ({ const Value t192980[] = {({ const Value t192981[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3584, undefined, t192981, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t192979, NM(1775), SITE(124017), t192980, uint32_t(4)); }); });
Value F6_82971 = ({ const Value t192982[] = {TX(9626)}; call(G.s_3580, undefined, t192982, uint32_t(1)); });
(void)({ const Value t192983 = P14_82967; ({ const Value t192984[] = {F6_82971}; invoke(t192983, NM(76), SITE(124018), t192984, uint32_t(1)); }); });
(void)({ const Value t192985 = P14_82967; ({ const Value t192986[] = {F6_82971, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1407), Value(0.55)}), listed({Value(0.4), TX(1407), Value(0.16)}), listed({Value(0.8), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t192985, NM(1776), SITE(124019), t192986, uint32_t(4)); }); });
(void)({ const Value t192987 = P14_82967; ({ const Value t192988[] = {({ const Value t192989[] = {TX(9627)}; call(G.s_3580, undefined, t192989, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t192987, NM(1775), SITE(124020), t192988, uint32_t(4)); }); });
(void)({ const Value t192990 = P14_82967; ({ const Value t192991[] = {({ const Value t192992[] = {TX(9628)}; call(G.s_3580, undefined, t192992, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.6)}; invoke(t192990, NM(1775), SITE(124021), t192991, uint32_t(4)); }); });
for (Walk t192993(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t192993.next();) { const Value t192994 = listOf(t192993.now()); Value x_82980 = element(t192994, 0.0); Value y_82981 = element(t192994, 1.0);
(void)({ const Value t192995 = P14_82967; ({ const Value t192996[] = {({ const Value t192997[] = {x_82980, y_82981, Value(0.55)}; call(G.ring3_3583, undefined, t192997, uint32_t(3)); }), TX(2521), Value(0.9)}; invoke(t192995, NM(76), SITE(124022), t192996, uint32_t(3)); }); });
}
Value H6_82972 = ({ const Value t192998[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3584, undefined, t192998, uint32_t(5)); });
(void)({ const Value t192999 = P14_82967; ({ const Value t193000[] = {H6_82972, TX(1415)}; invoke(t192999, NM(166), SITE(124023), t193000, uint32_t(2)); }); });
(void)({ const Value t193001 = P14_82967; ({ const Value t193002[] = {H6_82972, Value(0.5), TX(2484), Value(0.8)}; invoke(t193001, NM(168), SITE(124024), t193002, uint32_t(4)); }); });
{ double y_82982 = 58.8;
for (; (y_82982 < 74.0); (void)(y_82982 = (y_82982 + 2.0))) {
{
(void)({ const Value t193004 = P14_82967; ({ const Value t193005[] = {glue({TX(2498), Value(y_82982), TX(9629), Value(y_82982)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t193004, NM(1775), SITE(124025), t193005, uint32_t(4)); }); });
(void)({ const Value t193006 = P14_82967; ({ const Value t193007[] = {glue({TX(2498), Value((y_82982 + 0.4)), TX(9629), Value((y_82982 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t193006, NM(1775), SITE(124026), t193007, uint32_t(4)); }); });
}
} }
(void)({ const Value t193008 = P14_82967; ({ const Value t193009[] = {({ const Value t193010[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3584, undefined, t193010, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t193008, NM(1775), SITE(124027), t193009, uint32_t(4)); }); });
Value L3_82973 = ({ const Value t193011[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3584, undefined, t193011, uint32_t(5)); });
(void)({ const Value t193012 = P14_82967; ({ const Value t193013[] = {TX(173), L3_82973}; invoke(t193012, NM(225), SITE(124028), t193013, uint32_t(2)); }); });
(void)({ const Value t193014 = P14_82967; ({ const Value t193015[] = {L3_82973, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.5), TX(1415), Value(0.02)}), listed({Value(0.75), TX(1558), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.12)})})}; invoke(t193014, NM(1776), SITE(124029), t193015, uint32_t(4)); }); });
{ double x_82983 = 60.0;
for (; (x_82983 < 77.0); (void)(x_82983 = (x_82983 + 1.7))) {
(void)({ const Value t193017 = P14_82967; ({ const Value t193018[] = {glue({TX(1626), Value(x_82983), TX(9630), Value(x_82983), TX(9631)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t193017, NM(1775), SITE(124030), t193018, uint32_t(4)); }); });
} }
(void)({ const Value t193019 = P14_82967; ({ const Value t193020[] = {L3_82973, Value(0.6), TX(2521), Value(0.9)}; invoke(t193019, NM(1775), SITE(124031), t193020, uint32_t(4)); }); });
Value N8_82974 = ({ const Value t193021[] = {TX(9632)}; call(G.m_3581, undefined, t193021, uint32_t(1)); });
(void)({ const Value t193022 = P14_82967; ({ const Value t193023[] = {N8_82974, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.55), TX(1346), Value(0.03)}), listed({Value(1.0), TX(1346), Value(0.38)})})}; invoke(t193022, NM(201), SITE(124032), t193023, uint32_t(4)); }); });
(void)({ const Value t193024 = P14_82967; ({ const Value t193025[] = {TX(9633), Value(0.4), TX(2484), Value(0.7)}; invoke(t193024, NM(168), SITE(124033), t193025, uint32_t(4)); }); });
(void)({ const Value t193026 = P14_82967; ({ const Value t193027[] = {({ const Value t193028[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3584, undefined, t193028, uint32_t(5)); }), TX(1415)}; invoke(t193026, NM(166), SITE(124034), t193027, uint32_t(2)); }); });
{ double x_82984 = 1.0;
for (; (x_82984 < 32.0); (void)(x_82984 = (x_82984 + 1.5))) {
(void)({ const Value t193030 = P14_82967; ({ const Value t193031[] = {glue({TX(1626), Value(x_82984), TX(9634), Value(x_82984), TX(9635)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t193030, NM(1775), SITE(124035), t193031, uint32_t(4)); }); });
} }
{ double y_82985 = 44.6;
for (; (y_82985 < 51.0); (void)(y_82985 = (y_82985 + 1.3))) {
(void)({ const Value t193033 = P14_82967; ({ const Value t193034[] = {glue({TX(9636), Value(y_82985), TX(9637), Value(y_82985)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t193033, NM(168), SITE(124036), t193034, uint32_t(4)); }); });
} }
Value I2_82975 = ({ const Value t193035[] = {TX(9638)}; call(G.s_3580, undefined, t193035, uint32_t(1)); });
(void)({ const Value t193036 = P14_82967; ({ const Value t193037[] = {TX(1839), I2_82975}; invoke(t193036, NM(225), SITE(124037), t193037, uint32_t(2)); }); });
{ double x_82986 = 72.6;
for (; (x_82986 < 80.0); (void)(x_82986 = (x_82986 + 1.2))) {
(void)({ const Value t193039 = P14_82967; ({ const Value t193040[] = {glue({TX(1626), Value(x_82986), TX(9639), Value(x_82986), TX(9640)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t193039, NM(1775), SITE(124038), t193040, uint32_t(4)); }); });
} }
(void)({ const Value t193041 = P14_82967; ({ const Value t193042[] = {I2_82975, Value(0.5), TX(1415), Value(0.7)}; invoke(t193041, NM(1775), SITE(124039), t193042, uint32_t(4)); }); });
Value A3_82976 = ({ const Value t193043[] = {TX(9641)}; call(G.m_3581, undefined, t193043, uint32_t(1)); });
(void)({ const Value t193044 = P14_82967; ({ const Value t193045[] = {A3_82976}; invoke(t193044, NM(166), SITE(124040), t193045, uint32_t(1)); }); });
(void)({ const Value t193046 = P14_82967; ({ const Value t193047[] = {A3_82976, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.6), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1407), Value(0.4)})})}; invoke(t193046, NM(201), SITE(124041), t193047, uint32_t(4)); }); });
(void)({ const Value t193048 = P14_82967; ({ const Value t193049[] = {TX(9642), Value(0.35), TX(2484), Value(0.4)}; invoke(t193048, NM(168), SITE(124042), t193049, uint32_t(4)); }); });
Value D9_82977 = ({ const Value t193050[] = {TX(9643)}; call(G.m_3581, undefined, t193050, uint32_t(1)); });
(void)({ const Value t193051 = P14_82967; ({ const Value t193052[] = {D9_82977}; invoke(t193051, NM(166), SITE(124043), t193052, uint32_t(1)); }); });
(void)({ const Value t193053 = P14_82967; ({ const Value t193054[] = {D9_82977, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.7), TX(1407), Value(0.16)}), listed({Value(1.0), TX(1407), Value(0.02)})})}; invoke(t193053, NM(201), SITE(124044), t193054, uint32_t(4)); }); });
(void)({ const Value t193055 = P14_82967; ({ const Value t193056[] = {TX(9644), Value(0.4), TX(2484), Value(0.6)}; invoke(t193055, NM(168), SITE(124045), t193056, uint32_t(4)); }); });
for (Walk t193057(listed({Value(40.0), Value(83.0)})); t193057.next();) { Value x_82987 = t193057.now();
(void)({ const Value t193058 = P14_82967; ({ const Value t193059[] = {({ const Value t193060[] = {x_82987, Value(20.4), Value(0.6)}; call(G.ring3_3583, undefined, t193060, uint32_t(3)); }), TX(2521), Value(0.9)}; invoke(t193058, NM(76), SITE(124046), t193059, uint32_t(3)); }); });
}
(void)({ const Value t193061 = P14_82967; ({ const Value t193062[] = {({ const Value t193063[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3583, undefined, t193063, uint32_t(3)); }), TX(2521), Value(0.9)}; invoke(t193061, NM(166), SITE(124047), t193062, uint32_t(3)); }); });
(void)({ const Value t193064 = P14_82967; ({ const Value t193065[] = {TX(9645), Value(1.2), TX(2503), Value(1.0)}; invoke(t193064, NM(1775), SITE(124048), t193065, uint32_t(4)); }); });
for (Walk t193066(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t193066.next();) { const Value t193067 = listOf(t193066.now()); Value x_82988 = element(t193067, 0.0); Value y_82989 = element(t193067, 1.0);
{
(void)({ const Value t193068 = P14_82967; ({ const Value t193069[] = {({ const Value t193070[] = {add(x_82988, Value(0.3)), Value((num(y_82989) - 1.4)), Value(10.8)}; call(G.ring3_3583, undefined, t193070, uint32_t(3)); }), TX(1749), Value(0.3)}; invoke(t193068, NM(76), SITE(124049), t193069, uint32_t(3)); }); });
(void)({ const Value t193071 = P14_82967; ({ const Value t193072[] = {({ const Value t193073[] = {x_82988, y_82989, Value(10.4)}; call(G.ring3_3583, undefined, t193073, uint32_t(3)); }), TX(1415)}; invoke(t193071, NM(76), SITE(124050), t193072, uint32_t(2)); }); });
(void)({ const Value t193074 = P14_82967; ({ const Value t193075[] = {TX(173), ({ const Value t193076[] = {x_82988, y_82989, Value(9.3)}; call(G.ring3_3583, undefined, t193076, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t193074, NM(225), SITE(124051), t193075, uint32_t(3)); }); });
(void)({ const Value t193077 = P14_82967; ({ const Value t193078[] = {({ const Value t193079[] = {x_82988, y_82989, Value(9.3)}; call(G.ring3_3583, undefined, t193079, uint32_t(3)); }), Value((num(y_82989) - 9.3)), add(y_82989, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1558), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t193077, NM(1776), SITE(124052), t193078, uint32_t(4)); }); });
{ double q2_82990 = (-8.0);
for (; (q2_82990 < 8.4); (void)(q2_82990 = (q2_82990 + 1.15))) {
{
double e_82991 = std::sqrt(((9.0 * 9.0) - ({ double t193081 = q2_82990; (t193081 * q2_82990); })));
(void)({ const Value t193082 = P14_82967; ({ const Value t193083[] = {glue({TX(1626), add(x_82988, Value(q2_82990)), TX(25), Value((num(y_82989) - e_82991)), TX(2481), add(x_82988, Value(q2_82990)), TX(25), add(y_82989, Value(e_82991))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t193082, NM(1775), SITE(124053), t193083, uint32_t(4)); }); });
}
} }
(void)({ const Value t193084 = P14_82967; ({ const Value t193085[] = {({ const Value t193086[] = {x_82988, y_82989, Value(2.3)}; call(G.ring3_3583, undefined, t193086, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t193084, NM(1775), SITE(124054), t193085, uint32_t(4)); }); });
(void)({ const Value t193087 = P14_82967; ({ const Value t193088[] = {({ const Value t193089[] = {x_82988, y_82989, Value(9.7)}; call(G.ring3_3583, undefined, t193089, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t193087, NM(1775), SITE(124055), t193088, uint32_t(4)); }); });
}
}
return undefined;
}
// m3 116625
Value f14177(Value b_83184, double t_83185, Value col_83180) { 
return ({ const Value t193966 = col_83180; ({ const Value t193967[] = {Value(function(w14178, "", 2, {b_83184, Value(t_83185)}, 2))}; invoke(t193966, NM(41), SITE(124340), t193967, uint32_t(1)); }); });
}
// function 116672
Value w14187(const Call& c) { (void)c;     Value p_83243 = c[0]; 
return element(p_83243, 1.0);
}
// c2 118432
Value f14248(double x_83553, double y_83554, double r_83555, Value k_83556, Value l_83557, Value P14_83546) { Globals& G = *now_; 
Value m3_83558 = (truthy(x_83553) ? TX(563) : TX(1337));
(void)({ const Value t197775 = P14_83546; const Value t197776 = element(t197775, m3_83558); ({ const Value t197777[] = {({ const Value t197778[] = {Value(x_83553), Value(y_83554), Value(r_83555)}; call(G.ov2_3609, undefined, t197778, uint32_t(3)); }), TX(1414)}; call(t197776, t197775, t197777, uint32_t(2)); }); });
(void)({ const Value t197779 = P14_83546; const Value t197780 = element(t197779, (truthy(x_83553) ? TX(10505) : TX(1347))); ({ const Value t197781[] = {({ const Value t197782[] = {Value(x_83553), Value(y_83554), Value(r_83555)}; call(G.ov2_3609, undefined, t197782, uint32_t(3)); }), Value((y_83554 - r_83555)), Value((y_83554 + r_83555)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; call(t197780, t197779, t197781, uint32_t(4)); }); });
(void)({ const Value t197783 = P14_83546; const Value t197784 = element(t197783, (truthy(x_83553) ? TX(8546) : TX(3229))); ({ const Value t197785[] = {({ const Value t197786[] = {Value(x_83553), Value(y_83554), Value(r_83555)}; call(G.ov2_3609, undefined, t197786, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.6)}; call(t197784, t197783, t197785, uint32_t(4)); }); });
(void)({ const Value t197787 = P14_83546; ({ const Value t197788[] = {k_83556, ({ const Value t197789[] = {Value(x_83553), Value(y_83554), Value((r_83555 * 0.82))}; call(G.ov2_3609, undefined, t197789, uint32_t(3)); }), l_83557}; invoke(t197787, NM(225), SITE(125613), t197788, uint32_t(3)); }); });
return undefined;
}
// draw 118779
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83622 = c[0]; 
for (Walk t198393(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t198393.next();) { const Value t198394 = listOf(t198393.now()); Value x_83623 = element(t198394, 0.0); Value y_83624 = element(t198394, 1.0);
(void)({ const Value t198395 = P14_83622; ({ const Value t198396[] = {({ const Value t198397[] = {glue({x_83623, TX(25), y_83624, TX(10618)})}; call(G.run4_3608, undefined, t198397, uint32_t(1)); }), Value(0.8), TX(1415), Value(0.9)}; invoke(t198395, NM(1775), SITE(125818), t198396, uint32_t(4)); }); });
}
(void)({ const Value t198398[] = {P14_83622, ({ const Value t198399[] = {TX(10619)}; call(G.run4_3608, undefined, t198399, uint32_t(1)); }), Value(2.8), TX(2502)}; call(G.tube6_3631, undefined, t198398, uint32_t(4)); });
(void)({ const Value t198400 = P14_83622; ({ const Value t198401[] = {TX(10620), Value(2.0), TX(1415), Value(0.8)}; invoke(t198400, NM(168), SITE(125819), t198401, uint32_t(4)); }); });
(void)({ const Value t198402 = P14_83622; ({ const Value t198403[] = {TX(10620), Value(1.5), TX(2502), Value(1.0)}; invoke(t198402, NM(168), SITE(125820), t198403, uint32_t(4)); }); });
(void)({ const Value t198404[] = {P14_83622, ({ const Value t198405[] = {TX(10621)}; call(G.run4_3608, undefined, t198405, uint32_t(1)); }), Value(1.2), TX(2502), Value(0.4)}; call(G.tube6_3631, undefined, t198404, uint32_t(5)); });
(void)({ const Value t198406 = P14_83622; ({ const Value t198407[] = {({ const Value t198408[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3610, undefined, t198408, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198406, NM(76), SITE(125821), t198407, uint32_t(2)); }); });
(void)({ const Value t198409 = P14_83622; ({ const Value t198410[] = {({ const Value t198411[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3609, undefined, t198411, uint32_t(3)); }), TX(22)}; invoke(t198409, NM(76), SITE(125822), t198410, uint32_t(2)); }); });
(void)({ const Value t198412[] = {P14_83622, TX(10622), Value(5.2), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t198412, uint32_t(5)); });
{ double x_83625 = 41.0;
for (; (x_83625 < 57.0); (void)(x_83625 = (x_83625 + 2.0))) {
(void)({ const Value t198414 = P14_83622; ({ const Value t198415[] = {glue({TX(1626), Value(x_83625), TX(25), ({ const Value t198416[] = {Value((6.2 - ((x_83625 - 39.0) * 0.21)))}; call(G.R_3601, undefined, t198416, uint32_t(1)); }), TX(10623)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t198414, NM(1775), SITE(125823), t198415, uint32_t(4)); }); });
} }
return undefined;
}
// front 118839
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83629 = c[0]; 
(void)({ const Value t198508 = P14_83629; ({ const Value t198509[] = {({ const Value t198510[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3609, undefined, t198510, uint32_t(4)); }), TX(2502)}; invoke(t198508, NM(166), SITE(125853), t198509, uint32_t(2)); }); });
(void)({ const Value t198511 = P14_83629; ({ const Value t198512[] = {({ const Value t198513[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3609, undefined, t198513, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t198511, NM(201), SITE(125854), t198512, uint32_t(4)); }); });
(void)({ const Value t198514 = P14_83629; ({ const Value t198515[] = {({ const Value t198516[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3609, undefined, t198516, uint32_t(4)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t198514, NM(168), SITE(125855), t198515, uint32_t(4)); }); });
(void)({ const Value t198517[] = {P14_83629, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3623, undefined, t198517, uint32_t(2)); });
(void)({ const Value t198518[] = {P14_83629, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198518, uint32_t(3)); });
(void)({ const Value t198519[] = {P14_83629, ({ const Value t198520[] = {TX(10640)}; call(G.half2_3605, undefined, t198520, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3624, undefined, t198519, uint32_t(4)); });
Value t_83630 = ({ const Value t198521[] = {TX(10641)}; call(G.half2_3605, undefined, t198521, uint32_t(1)); });
(void)({ const Value t198522 = P14_83629; ({ const Value t198523[] = {t_83630}; invoke(t198522, NM(166), SITE(125856), t198523, uint32_t(1)); }); });
(void)({ const Value t198524 = P14_83629; ({ const Value t198525[] = {t_83630, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t198524, NM(201), SITE(125857), t198525, uint32_t(4)); }); });
(void)({ const Value t198526 = P14_83629; ({ const Value t198527[] = {t_83630, Value(0.4), TX(2484), Value(0.7)}; invoke(t198526, NM(168), SITE(125858), t198527, uint32_t(4)); }); });
(void)({ const Value t198528[] = {P14_83629, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3623, undefined, t198528, uint32_t(2)); });
(void)({ const Value t198529[] = {P14_83629, Value(138.0), Value(1.0)}; call(G.hat2_3626, undefined, t198529, uint32_t(3)); });
(void)({ const Value t198530 = P14_83629; ({ const Value t198531[] = {({ const Value t198532[] = {TX(10642)}; call(G.half2_3605, undefined, t198532, uint32_t(1)); }), TX(1415)}; invoke(t198530, NM(166), SITE(125859), t198531, uint32_t(2)); }); });
Value b_83631 = ({ const Value t198533[] = {TX(10643)}; call(G.half2_3605, undefined, t198533, uint32_t(1)); });
(void)({ const Value t198534 = P14_83629; ({ const Value t198535[] = {b_83631}; invoke(t198534, NM(166), SITE(125860), t198535, uint32_t(1)); }); });
(void)({ const Value t198536 = P14_83629; ({ const Value t198537[] = {b_83631, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t198536, NM(201), SITE(125861), t198537, uint32_t(4)); }); });
(void)({ const Value t198538 = P14_83629; ({ const Value t198539[] = {b_83631, Value(0.4), TX(1415), Value(0.6)}; invoke(t198538, NM(168), SITE(125862), t198539, uint32_t(4)); }); });
for (Walk t198540(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t198540.next();) { Value x_83635 = t198540.now();
{
(void)({ const Value t198541 = P14_83629; ({ const Value t198542[] = {glue({TX(1626), x_83635, TX(10644), x_83635, TX(10645), Value((num(x_83635) * 0.8)), TX(10646)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t198541, NM(168), SITE(125863), t198542, uint32_t(4)); }); });
(void)({ const Value t198543 = P14_83629; ({ const Value t198544[] = {glue({TX(1626), Value((num(x_83635) - 0.6)), TX(10644), Value((num(x_83635) - 0.6)), TX(10645), Value(((num(x_83635) * 0.8) - 0.6)), TX(10646)}), Value(0.8), TX(1558), Value(0.25)}; invoke(t198543, NM(168), SITE(125864), t198544, uint32_t(4)); }); });
}
}
(void)({ const Value t198545 = P14_83629; ({ const Value t198546[] = {({ const Value t198547[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3610, undefined, t198547, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198545, NM(166), SITE(125865), t198546, uint32_t(2)); }); });
{ double y_83636 = 45.0;
for (; (y_83636 < 69.0); (void)(y_83636 = (y_83636 + 2.2))) {
(void)({ const Value t198549 = P14_83629; ({ const Value t198550[] = {glue({TX(10543), ({ const Value t198551[] = {Value(y_83636)}; call(G.R_3601, undefined, t198551, uint32_t(1)); }), TX(10544)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t198549, NM(168), SITE(125866), t198550, uint32_t(4)); }); });
} }
(void)({ const Value t198552 = P14_83629; ({ const Value t198553[] = {({ const Value t198554[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_3610, undefined, t198554, uint32_t(5)); }), Value(0.45), TX(1415), Value(0.8)}; invoke(t198552, NM(168), SITE(125867), t198553, uint32_t(4)); }); });
Value c2_83632 = ({ const Value t198555[] = {TX(10647)}; call(G.shut_3607, undefined, t198555, uint32_t(1)); });
(void)({ const Value t198556 = P14_83629; ({ const Value t198557[] = {c2_83632}; invoke(t198556, NM(76), SITE(125868), t198557, uint32_t(1)); }); });
(void)({ const Value t198558 = P14_83629; ({ const Value t198559[] = {c2_83632, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t198558, NM(1776), SITE(125869), t198559, uint32_t(4)); }); });
(void)({ const Value t198560 = P14_83629; ({ const Value t198561[] = {c2_83632, Value(0.4), TX(2484), Value(0.7)}; invoke(t198560, NM(1775), SITE(125870), t198561, uint32_t(4)); }); });
(void)({ const Value t198562[] = {P14_83629, ({ const Value t198563[] = {TX(10625)}; call(G.run4_3608, undefined, t198563, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3631, undefined, t198562, uint32_t(5)); });
(void)({ const Value t198564 = P14_83629; ({ const Value t198565[] = {TX(10624), Value(1.2), TX(1415), Value(1.0)}; invoke(t198564, NM(1775), SITE(125871), t198565, uint32_t(4)); }); });
(void)({ const Value t198566 = P14_83629; ({ const Value t198567[] = {({ const Value t198568[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3609, undefined, t198568, uint32_t(4)); }), TX(1415)}; invoke(t198566, NM(76), SITE(125872), t198567, uint32_t(2)); }); });
(void)({ const Value t198569 = P14_83629; ({ const Value t198570[] = {({ const Value t198571[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3609, undefined, t198571, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t198569, NM(1776), SITE(125873), t198570, uint32_t(4)); }); });
(void)({ const Value t198572[] = {P14_83629, TX(10648), Value(3.4), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t198572, uint32_t(5)); });
(void)({ const Value t198573[] = {P14_83629, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198573, uint32_t(3)); });
for (Walk t198574(listed({listed({TX(10649), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10650), Value(3.8), TX(1414)})})); t198574.next();) { const Value t198575 = listOf(t198574.now()); Value d_83637 = element(t198575, 0.0); Value w_83638 = element(t198575, 1.0); Value q2_83639 = element(t198575, 2.0);
{
(void)({ const Value t198576 = P14_83629; ({ const Value t198577[] = {d_83637, add(w_83638, Value(0.5)), TX(1415), Value(0.7)}; invoke(t198576, NM(1775), SITE(125874), t198577, uint32_t(4)); }); });
(void)({ const Value t198578 = P14_83629; ({ const Value t198579[] = {d_83637, w_83638, q2_83639, Value(1.0)}; invoke(t198578, NM(1775), SITE(125875), t198579, uint32_t(4)); }); });
(void)({ const Value t198580 = P14_83629; ({ const Value t198581[] = {d_83637, Value((num(w_83638) * 0.25)), TX(1558), Value(0.4)}; invoke(t198580, NM(1775), SITE(125876), t198581, uint32_t(4)); }); });
}
}
(void)({ const Value t198582[] = {P14_83629, Value(30.0), Value(12.0)}; call(G.tread_3630, undefined, t198582, uint32_t(3)); });
(void)({ const Value t198583 = P14_83629; ({ const Value t198584[] = {TX(10651), Value(0.9), TX(2502), Value(0.9)}; invoke(t198583, NM(1775), SITE(125877), t198584, uint32_t(4)); }); });
(void)({ const Value t198585 = P14_83629; ({ const Value t198586[] = {({ const Value t198587[] = {TX(10652)}; call(G.shut_3607, undefined, t198587, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t198585, NM(76), SITE(125878), t198586, uint32_t(2)); }); });
(void)({ const Value t198588 = P14_83629; ({ const Value t198589[] = {({ const Value t198590[] = {TX(10653)}; call(G.shut_3607, undefined, t198590, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198588, NM(76), SITE(125879), t198589, uint32_t(2)); }); });
(void)({ const Value t198591 = P14_83629; ({ const Value t198592[] = {({ const Value t198593[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3609, undefined, t198593, uint32_t(3)); }), TX(2502)}; invoke(t198591, NM(76), SITE(125880), t198592, uint32_t(2)); }); });
Value g_83633 = ({ const Value t198594[] = {TX(10654)}; call(G.half2_3605, undefined, t198594, uint32_t(1)); });
(void)({ const Value t198595 = P14_83629; ({ const Value t198596[] = {g_83633}; invoke(t198595, NM(166), SITE(125881), t198596, uint32_t(1)); }); });
(void)({ const Value t198597 = P14_83629; ({ const Value t198598[] = {g_83633, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1749), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t198597, NM(201), SITE(125882), t198598, uint32_t(4)); }); });
(void)({ const Value t198599 = P14_83629; ({ const Value t198600[] = {g_83633, Value(0.4), TX(2484), Value(0.8)}; invoke(t198599, NM(168), SITE(125883), t198600, uint32_t(4)); }); });
(void)({ const Value t198601 = P14_83629; ({ const Value t198602[] = {TX(10655), Value(1.3), TX(1415), Value(1.0)}; invoke(t198601, NM(1775), SITE(125884), t198602, uint32_t(4)); }); });
(void)({ const Value t198603 = P14_83629; ({ const Value t198604[] = {({ const Value t198605[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3609, undefined, t198605, uint32_t(4)); }), TX(1415)}; invoke(t198603, NM(76), SITE(125885), t198604, uint32_t(2)); }); });
(void)({ const Value t198606 = P14_83629; ({ const Value t198607[] = {TX(1839), ({ const Value t198608[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3609, undefined, t198608, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t198606, NM(225), SITE(125886), t198607, uint32_t(3)); }); });
(void)({ const Value t198609 = P14_83629; ({ const Value t198610[] = {({ const Value t198611[] = {TX(10656)}; call(G.half2_3605, undefined, t198611, uint32_t(1)); }), TX(1415)}; invoke(t198609, NM(166), SITE(125887), t198610, uint32_t(2)); }); });
Value f3_83634 = ({ const Value t198612[] = {TX(10657)}; call(G.half2_3605, undefined, t198612, uint32_t(1)); });
(void)({ const Value t198613 = P14_83629; ({ const Value t198614[] = {f3_83634}; invoke(t198613, NM(166), SITE(125888), t198614, uint32_t(1)); }); });
(void)({ const Value t198615 = P14_83629; ({ const Value t198616[] = {f3_83634, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t198615, NM(201), SITE(125889), t198616, uint32_t(4)); }); });
(void)({ const Value t198617 = P14_83629; ({ const Value t198618[] = {f3_83634, Value(0.45), TX(2484), Value(0.75)}; invoke(t198617, NM(168), SITE(125890), t198618, uint32_t(4)); }); });
(void)({ const Value t198619 = P14_83629; ({ const Value t198620[] = {TX(173), ({ const Value t198621[] = {TX(10658)}; call(G.shut_3607, undefined, t198621, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t198619, NM(225), SITE(125891), t198620, uint32_t(3)); }); });
(void)({ const Value t198622 = P14_83629; ({ const Value t198623[] = {({ const Value t198624[] = {TX(10658)}; call(G.shut_3607, undefined, t198624, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t198622, NM(1776), SITE(125892), t198623, uint32_t(4)); }); });
(void)({ const Value t198625 = P14_83629; ({ const Value t198626[] = {({ const Value t198627[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3609, undefined, t198627, uint32_t(3)); }), Value(0.35), TX(2489), Value(0.55)}; invoke(t198625, NM(1775), SITE(125893), t198626, uint32_t(4)); }); });
(void)({ const Value t198628 = P14_83629; ({ const Value t198629[] = {TX(8540), ({ const Value t198630[] = {TX(10659)}; call(G.shut_3607, undefined, t198630, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t198628, NM(225), SITE(125894), t198629, uint32_t(3)); }); });
return undefined;
}
// v 119158
Value f14286(double x_83761, double y_83762, double w_83763, double h4_83764, Value P14_83759) { Globals& G = *now_; 
(void)({ const Value t199035 = P14_83759; ({ const Value t199036[] = {({ const Value t199037[] = {Value(x_83761), Value(y_83762), Value(w_83763), Value(h4_83764), Value(1.0)}; call(G.box7_3659, undefined, t199037, uint32_t(5)); }), TX(1415)}; invoke(t199035, NM(166), SITE(126047), t199036, uint32_t(2)); }); });
{ double i_83765 = 1.0;
for (; (i_83765 < 5.0); (i_83765 = (i_83765 + 1.0))) {
(void)({ const Value t199039 = P14_83759; ({ const Value t199040[] = {glue({TX(1626), Value(((x_83761 - (w_83763 / 2.0)) + 1.0)), TX(25), Value(((y_83762 - (h4_83764 / 2.0)) + ((i_83765 * h4_83764) / 5.0))), TX(2481), Value(((x_83761 + (w_83763 / 2.0)) - 1.0)), TX(25), Value(((y_83762 - (h4_83764 / 2.0)) + ((i_83765 * h4_83764) / 5.0)))}), Value(0.5), TX(2503), Value(0.55)}; invoke(t199039, NM(168), SITE(126048), t199040, uint32_t(4)); }); });
} }
(void)({ const Value t199041 = P14_83759; ({ const Value t199042[] = {glue({TX(1626), Value(x_83761), TX(25), Value(((y_83762 - (h4_83764 / 2.0)) + 1.0)), TX(2486), Value((h4_83764 - 2.0))}), Value(0.5), TX(2503), Value(0.6)}; invoke(t199041, NM(168), SITE(126049), t199042, uint32_t(4)); }); });
return undefined;
}
// bonnet 119967
Value w14314(const Call& c) { (void)c;     Value P14_83910 = c[0]; 
(void)({ const Value t200349 = P14_83910; ({ const Value t200350[] = {TX(11037), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t200349, NM(201), SITE(126582), t200350, uint32_t(4)); }); });
(void)({ const Value t200351 = P14_83910; ({ const Value t200352[] = {TX(11038), Value(0.4), TX(2484), Value(0.6)}; invoke(t200351, NM(168), SITE(126583), t200352, uint32_t(4)); }); });
(void)({ const Value t200353 = P14_83910; ({ const Value t200354[] = {TX(11039), Value(0.9), TX(1415), Value(1.0)}; invoke(t200353, NM(168), SITE(126584), t200354, uint32_t(4)); }); });
(void)({ const Value t200355 = P14_83910; ({ const Value t200356[] = {TX(11040), Value(0.9), TX(1415), Value(1.0)}; invoke(t200355, NM(168), SITE(126585), t200356, uint32_t(4)); }); });
return undefined;
}
// dim11 120333
Value f14328(Value d_83987, double y02_83988, double y12_83989, Value s2_83990, Value P14_83981) { 
return ({ const Value t201067 = P14_83981; ({ const Value t201068[] = {d_83987, Value(y02_83988), Value(y12_83989), ({ const Value t201069 = s2_83990; ({ const Value t201070[] = {Value(function(w14329, "", 1, {}, 2))}; invoke(t201069, NM(41), SITE(126877), t201070, uint32_t(1)); }); })}; invoke(t201067, NM(201), SITE(126878), t201068, uint32_t(4)); }); });
}
// sp 121214
Value f14379(Value a2_84255, Value w_84256, Value P14_84253) { 
double q2_84257 = ((num(a2_84255) * M_PI) / 180.0); double c2_84258 = std::cos(q2_84257); double s2_84259 = std::sin(q2_84257); Value d_84261 = glue({TX(1626), f14380(4.0, 2.4, c2_84258, s2_84259), TX(2481), f14380(15.0, 1.5, c2_84258, s2_84259), TX(8542), f14380(18.0, 1.6, c2_84258, s2_84259), TX(190), f14380(19.4, 3.8, c2_84258, s2_84259), TX(2481), f14380(19.4, (-3.8), c2_84258, s2_84259), TX(8542), f14380(18.0, (-1.6), c2_84258, s2_84259), TX(190), f14380(15.0, (-1.5), c2_84258, s2_84259), TX(2481), f14380(4.0, (-2.4), c2_84258, s2_84259), TX(2482)});
(void)({ const Value t202583 = P14_84253; ({ const Value t202584[] = {d_84261, TX(2502)}; invoke(t202583, NM(166), SITE(127450), t202584, uint32_t(2)); }); });
(void)({ const Value t202585 = P14_84253; ({ const Value t202586[] = {d_84261, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t202585, NM(201), SITE(127451), t202586, uint32_t(4)); }); });
(void)({ const Value t202587 = P14_84253; ({ const Value t202588[] = {d_84261, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t202587, NM(168), SITE(127452), t202588, uint32_t(4)); }); });
(void)({ const Value t202589 = P14_84253; ({ const Value t202590[] = {glue({TX(1626), f14380(5.0, 0.0, c2_84258, s2_84259), TX(2481), f14380(16.0, 0.0, c2_84258, s2_84259)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t202589, NM(168), SITE(127453), t202590, uint32_t(4)); }); });
return undefined;
}
// dash 121868
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84406 = c[0]; 
(void)({ const Value t203665[] = {P14_84406, TX(11702), Value((-28.0)), Value((-16.2))}; call(G.lid3_3702, undefined, t203665, uint32_t(4)); });
(void)({ const Value t203666 = P14_84406; ({ const Value t203667[] = {TX(11703), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t203666, NM(166), SITE(127881), t203667, uint32_t(2)); }); });
(void)({ const Value t203668 = P14_84406; ({ const Value t203669[] = {TX(11704), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t203668, NM(166), SITE(127882), t203669, uint32_t(2)); }); });
(void)({ const Value t203670 = P14_84406; ({ const Value t203671[] = {TX(11705), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t203670, NM(168), SITE(127883), t203671, uint32_t(4)); }); });
(void)({ const Value t203672 = P14_84406; ({ const Value t203673[] = {TX(11706), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t203672, NM(168), SITE(127884), t203673, uint32_t(4)); }); });
Value c2_84407 = TX(11707);
(void)({ const Value t203674 = P14_84406; ({ const Value t203675[] = {c2_84407, TX(1415)}; invoke(t203674, NM(166), SITE(127885), t203675, uint32_t(2)); }); });
(void)({ const Value t203676 = P14_84406; ({ const Value t203677[] = {c2_84407, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t203676, NM(201), SITE(127886), t203677, uint32_t(4)); }); });
(void)({ const Value t203678 = P14_84406; ({ const Value t203679[] = {c2_84407, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t203678, NM(168), SITE(127887), t203679, uint32_t(4)); }); });
(void)({ const Value t203680 = P14_84406; ({ const Value t203681[] = {({ const Value t203682[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3690, undefined, t203682, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203680, NM(166), SITE(127888), t203681, uint32_t(2)); }); });
for (Walk t203683(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t203683.next();) { Value x_84408 = t203683.now();
(void)({ const Value t203684 = P14_84406; ({ const Value t203685[] = {({ const Value t203686[] = {Value((num(x_84408) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3690, undefined, t203686, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t203684, NM(166), SITE(127889), t203685, uint32_t(2)); }); });
}
(void)({ const Value t203687[] = {P14_84406, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3699, undefined, t203687, uint32_t(7)); });
(void)({ const Value t203688[] = {P14_84406, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3700, undefined, t203688, uint32_t(4)); });
(void)({ const Value t203689[] = {P14_84406, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3699, undefined, t203689, uint32_t(7)); });
(void)({ const Value t203690[] = {P14_84406, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3699, undefined, t203690, uint32_t(7)); });
(void)({ const Value t203691[] = {P14_84406, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_3699, undefined, t203691, uint32_t(7)); });
(void)({ const Value t203692 = P14_84406; ({ const Value t203693[] = {TX(11708), Value(0.4), TX(1415), Value(0.7)}; invoke(t203692, NM(168), SITE(127890), t203693, uint32_t(4)); }); });
(void)({ const Value t203694 = P14_84406; ({ const Value t203695[] = {({ const Value t203696[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3690, undefined, t203696, uint32_t(5)); }), TX(1415)}; invoke(t203694, NM(166), SITE(127891), t203695, uint32_t(2)); }); });
(void)({ const Value t203697 = P14_84406; ({ const Value t203698[] = {({ const Value t203699[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3691, undefined, t203699, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t203697, NM(166), SITE(127892), t203698, uint32_t(2)); }); });
(void)({ const Value t203700 = P14_84406; ({ const Value t203701[] = {({ const Value t203702[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3690, undefined, t203702, uint32_t(5)); }), TX(1415)}; invoke(t203700, NM(166), SITE(127893), t203701, uint32_t(2)); }); });
(void)({ const Value t203703 = P14_84406; ({ const Value t203704[] = {TX(11709), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t203703, NM(166), SITE(127894), t203704, uint32_t(2)); }); });
(void)({ const Value t203705 = P14_84406; ({ const Value t203706[] = {TX(11710), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t203705, NM(168), SITE(127895), t203706, uint32_t(4)); }); });
for (Walk t203707(listed({Value(37.0), Value(46.4), Value(55.8)})); t203707.next();) { Value x_84409 = t203707.now();
{
(void)({ const Value t203708 = P14_84406; ({ const Value t203709[] = {({ const Value t203710[] = {x_84409, Value((-46.6)), Value(3.3)}; call(G.el_3691, undefined, t203710, uint32_t(3)); }), TX(1415)}; invoke(t203708, NM(166), SITE(127896), t203709, uint32_t(2)); }); });
(void)({ const Value t203711 = P14_84406; ({ const Value t203712[] = {({ const Value t203713[] = {x_84409, Value((-46.6)), Value(3.3)}; call(G.el_3691, undefined, t203713, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t203711, NM(168), SITE(127897), t203712, uint32_t(4)); }); });
(void)({ const Value t203714 = P14_84406; ({ const Value t203715[] = {({ const Value t203716[] = {Value((num(x_84409) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3690, undefined, t203716, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t203714, NM(166), SITE(127898), t203715, uint32_t(2)); }); });
}
}
(void)({ const Value t203717[] = {P14_84406, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3703, undefined, t203717, uint32_t(5)); });
return undefined;
}
// q2 122430
Value f14428(double d_84582) { 
return glue({TX(1626), Value((10.4 - d_84582)), TX(25), Value((65.6 - d_84582)), TX(2497), Value((10.4 - d_84582)), TX(25), Value((64.4 - d_84582)), TX(190), Value((11.0 - d_84582)), TX(25), Value((64.0 - d_84582)), TX(190), Value((12.4 - d_84582)), TX(25), Value((64.0 - d_84582)), TX(11892), Value((64.3 - d_84582)), TX(2497), Value((77.0 + d_84582)), TX(25), Value((64.4 - d_84582)), TX(190), Value((77.6 + d_84582)), TX(25), Value((65.4 - d_84582)), TX(190), Value((77.8 + d_84582)), TX(11893), Value((77.8 + d_84582)), TX(25), Value((76.8 + d_84582)), TX(190), Value((76.6 + d_84582)), TX(25), Value((77.4 + d_84582)), TX(11894), Value((77.6 + d_84582)), TX(11895), Value((78.0 + d_84582)), TX(2497), Value((11.0 - d_84582)), TX(25), Value((78.0 + d_84582)), TX(190), Value((10.4 - d_84582)), TX(25), Value((77.4 + d_84582)), TX(190), Value((10.4 - d_84582)), TX(25), Value((76.4 + d_84582)), TX(2482)});
}
// p 122980
Value f14445(Value r_84733, double t_84734, double c2_84729, double s2_84730) { 
return glue({({ const Value t205657 = Value(((num(r_84733) * c2_84729) - (t_84734 * s2_84730))); ({ const Value t205658[] = {Value(2.0)}; invoke(t205657, NM(157), SITE(128653), t205658, uint32_t(1)); }); }), TX(25), ({ const Value t205659 = Value(((num(r_84733) * s2_84730) + (t_84734 * c2_84729))); ({ const Value t205660[] = {Value(2.0)}; invoke(t205659, NM(157), SITE(128654), t205660, uint32_t(1)); }); })});
}
// front 125478
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85325 = c[0]; 
(void)({ const Value t210302 = P14_85325; ({ const Value t210303[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t210302, NM(518), SITE(130328), t210303, uint32_t(3)); }); });
if (!truthy(get(get(P14_85325, NM(94), SITE(130329)), NM(960), SITE(130330)))) {
{
Value W8_85334 = TX(12985);
(void)({ const Value t210304 = P14_85325; ({ const Value t210305[] = {W8_85334, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t210304, NM(166), SITE(130331), t210305, uint32_t(2)); }); });
(void)({ const Value t210306 = P14_85325; ({ const Value t210307[] = {W8_85334, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t210306, NM(201), SITE(130332), t210307, uint32_t(4)); }); });
(void)({ const Value t210308 = P14_85325; ({ const Value t210309[] = {TX(12984), TX(1437)}; invoke(t210308, NM(76), SITE(130333), t210309, uint32_t(2)); }); });
}
}
Value H6_85326 = ({ const Value t210310[] = {TX(12986)}; call(G.half2_3605, undefined, t210310, uint32_t(1)); });
(void)({ const Value t210311 = P14_85325; ({ const Value t210312[] = {H6_85326, TX(1437)}; invoke(t210311, NM(166), SITE(130334), t210312, uint32_t(2)); }); });
(void)({ const Value t210313 = P14_85325; ({ const Value t210314[] = {H6_85326, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1415), Value(0.34)}), listed({Value(0.6), TX(1415), Value(0.14)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t210313, NM(201), SITE(130335), t210314, uint32_t(4)); }); });
Value B12_85327 = ({ const Value t210315[] = {TX(12987)}; call(G.half2_3605, undefined, t210315, uint32_t(1)); });
(void)({ const Value t210316 = P14_85325; ({ const Value t210317[] = {B12_85327, TX(1437)}; invoke(t210316, NM(166), SITE(130336), t210317, uint32_t(2)); }); });
(void)({ const Value t210318 = P14_85325; ({ const Value t210319[] = {B12_85327, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.14), TX(1415), Value(0.08)}), listed({Value(0.3), TX(1558), Value(0.1)}), listed({Value(0.46), TX(1558), Value(0.02)}), listed({Value(0.6), TX(1558), Value(0.2)}), listed({Value(0.64), TX(1415), Value(0.1)}), listed({Value(0.8), TX(1415), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.36)})})}; invoke(t210318, NM(201), SITE(130337), t210319, uint32_t(4)); }); });
(void)({ const Value t210320 = P14_85325; ({ const Value t210321[] = {B12_85327, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1415), Value(0.32)}), listed({Value(0.06), TX(1415), Value(0.06)}), listed({Value(0.16), TX(1558), Value(0.16)}), listed({Value(0.27), TX(1415), Value(0.1)}), listed({Value(0.5), TX(1558), Value(0.06)}), listed({Value(0.73), TX(1415), Value(0.1)}), listed({Value(0.84), TX(1558), Value(0.16)}), listed({Value(0.94), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1415), Value(0.32)})})}; invoke(t210320, NM(1774), SITE(130338), t210321, uint32_t(4)); }); });
for (Walk t210322(listed({Value(1.0), Value((-1.0))})); t210322.next();) { Value s2_85335 = t210322.now();
(void)({ const Value t210323 = P14_85325; ({ const Value t210324[] = {({ const Value t210325[] = {glue({Value((num(s2_85335) * 58.0)), TX(12988), Value((num(s2_85335) * 64.0)), TX(12989), Value((num(s2_85335) * 58.0)), TX(12990), Value((num(s2_85335) * 50.0)), TX(12991), Value((num(s2_85335) * 43.0)), TX(12991), Value((num(s2_85335) * 48.0)), TX(12922)})}; call(G.shut_3607, undefined, t210325, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1415), Value(0.02)}), listed({Value(0.6), TX(1415), Value(0.13)}), listed({Value(1.0), TX(1415), Value(0.24)})})}; invoke(t210323, NM(201), SITE(130339), t210324, uint32_t(4)); }); });
}
(void)({ const Value t210326 = P14_85325; ({ const Value t210327[] = {({ const Value t210328[] = {TX(12992)}; call(G.run4_3608, undefined, t210328, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.45)}; invoke(t210326, NM(168), SITE(130340), t210327, uint32_t(4)); }); });
Value n3_85328 = ({ const Value t210329[] = {TX(12993)}; call(G.shut_3607, undefined, t210329, uint32_t(1)); });
(void)({ const Value t210330 = P14_85325; ({ const Value t210331[] = {n3_85328, TX(1407)}; invoke(t210330, NM(166), SITE(130341), t210331, uint32_t(2)); }); });
(void)({ const Value t210332 = P14_85325; ({ const Value t210333[] = {n3_85328, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1558), Value(0.25)}), listed({Value(0.4), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.85)})})}; invoke(t210332, NM(201), SITE(130342), t210333, uint32_t(4)); }); });
Value F6_85329 = ({ const Value t210334[] = {TX(12994)}; call(G.half2_3605, undefined, t210334, uint32_t(1)); }); Value g_85330 = ({ const Value t210335[] = {TX(12995)}; call(G.half2_3605, undefined, t210335, uint32_t(1)); });
(void)({ const Value t210336[] = {P14_85325, F6_85329, g_85330, Value(66.0), Value(96.0)}; call(G.pane5_3614, undefined, t210336, uint32_t(5)); });
(void)({ const Value t210337 = P14_85325; ({ const Value t210338[] = {({ const Value t210339[] = {TX(12996)}; call(G.shut_3607, undefined, t210339, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1558), Value(0.03)}), listed({Value(1.0), TX(1558), Value(0.13)})})}; invoke(t210337, NM(201), SITE(130343), t210338, uint32_t(4)); }); });
(void)({ const Value t210340 = P14_85325; ({ const Value t210341[] = {({ const Value t210342[] = {TX(12997)}; call(G.run4_3608, undefined, t210342, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.95)}; invoke(t210340, NM(168), SITE(130344), t210341, uint32_t(4)); }); });
(void)({ const Value t210343 = P14_85325; ({ const Value t210344[] = {({ const Value t210345[] = {TX(12998)}; call(G.run4_3608, undefined, t210345, uint32_t(1)); }), Value(0.3), TX(2503), Value(0.5)}; invoke(t210343, NM(168), SITE(130345), t210344, uint32_t(4)); }); });
{ double i_85336 = 0.0;
for (; (i_85336 < 5.0); (i_85336 = (i_85336 + 1.0))) {
{
double y_85337 = (57.6 + (i_85336 * 1.75)); double a2_85338 = (66.0 + (i_85336 * 0.6)); double b_85339 = (92.0 - (i_85336 * 1.7));
(void)({ const Value t210347 = P14_85325; ({ const Value t210348[] = {glue({TX(1626), Value(a2_85338), TX(25), Value(y_85337), TX(2481), Value(b_85339), TX(25), Value((y_85337 - 0.5))}), Value(0.8), TX(1415), Value(0.62)}; invoke(t210347, NM(1775), SITE(130346), t210348, uint32_t(4)); }); });
(void)({ const Value t210349 = P14_85325; ({ const Value t210350[] = {glue({TX(1626), Value(a2_85338), TX(25), Value((y_85337 + 0.55)), TX(2481), Value(b_85339), TX(25), Value((y_85337 + 0.05))}), Value(0.3), TX(1558), Value(0.45)}; invoke(t210349, NM(1775), SITE(130347), t210350, uint32_t(4)); }); });
}
} }
Value L3_85331 = ({ const Value t210351[] = {TX(12999)}; call(G.shut_3607, undefined, t210351, uint32_t(1)); });
(void)({ const Value t210352 = P14_85325; ({ const Value t210353[] = {L3_85331, TX(1437)}; invoke(t210352, NM(76), SITE(130348), t210353, uint32_t(2)); }); });
(void)({ const Value t210354 = P14_85325; ({ const Value t210355[] = {L3_85331, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1415), Value(0.12)}), listed({Value(0.5), TX(1415), Value(0.34)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t210354, NM(1776), SITE(130349), t210355, uint32_t(4)); }); });
(void)({ const Value t210356 = P14_85325; ({ const Value t210357[] = {({ const Value t210358[] = {TX(13000)}; call(G.shut_3607, undefined, t210358, uint32_t(1)); }), TX(1415), Value(0.16)}; invoke(t210356, NM(76), SITE(130350), t210357, uint32_t(3)); }); });
for (Walk t210359(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t210359.next();) { const Value t210360 = listOf(t210359.now()); Value r_85340 = element(t210360, 0.0); Value c2_85341 = element(t210360, 1.0);
(void)({ const Value t210361 = P14_85325; ({ const Value t210362[] = {({ const Value t210363[] = {Value(86.0), Value(43.0), r_85340}; call(G.ov2_3609, undefined, t210363, uint32_t(3)); }), c2_85341}; invoke(t210361, NM(76), SITE(130351), t210362, uint32_t(2)); }); });
}
(void)({ const Value t210364 = P14_85325; ({ const Value t210365[] = {TX(173), ({ const Value t210366[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3609, undefined, t210366, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t210364, NM(225), SITE(130352), t210365, uint32_t(3)); }); });
(void)({ const Value t210367 = P14_85325; ({ const Value t210368[] = {({ const Value t210369[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3609, undefined, t210369, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t210367, NM(1776), SITE(130353), t210368, uint32_t(4)); }); });
(void)({ const Value t210370 = P14_85325; ({ const Value t210371[] = {TX(13001), Value(0.25), TX(2503), Value(0.5)}; invoke(t210370, NM(1775), SITE(130354), t210371, uint32_t(4)); }); });
(void)({ const Value t210372 = P14_85325; ({ const Value t210373[] = {TX(1839), ({ const Value t210374[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3609, undefined, t210374, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t210372, NM(225), SITE(130355), t210373, uint32_t(3)); }); });
(void)({ const Value t210375 = P14_85325; ({ const Value t210376[] = {({ const Value t210377[] = {TX(13002)}; call(G.shut_3607, undefined, t210377, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210375, NM(1776), SITE(130356), t210376, uint32_t(4)); }); });
(void)({ const Value t210378 = P14_85325; ({ const Value t210379[] = {({ const Value t210380[] = {TX(13003)}; call(G.shut_3607, undefined, t210380, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1558), Value(0.16)}), listed({Value(1.0), TX(1558), Value(0.0)})})}; invoke(t210378, NM(1776), SITE(130357), t210379, uint32_t(4)); }); });
(void)({ const Value t210381 = P14_85325; ({ const Value t210382[] = {L3_85331, Value(0.5), TX(1415), Value(0.7)}; invoke(t210381, NM(1775), SITE(130358), t210382, uint32_t(4)); }); });
for (Walk t210383(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t210383.next();) { const Value t210384 = listOf(t210383.now()); Value x_85342 = element(t210384, 0.0); Value y_85343 = element(t210384, 1.0);
(void)({ const Value t210385 = P14_85325; ({ const Value t210386[] = {({ const Value t210387[] = {x_85342, y_85343, Value(0.5)}; call(G.ov2_3609, undefined, t210387, uint32_t(3)); }), TX(1415), Value(0.8)}; invoke(t210385, NM(76), SITE(130359), t210386, uint32_t(3)); }); });
}
Value M7_85332 = ({ const Value t210388[] = {TX(13004)}; call(G.half2_3605, undefined, t210388, uint32_t(1)); });
(void)({ const Value t210389 = P14_85325; ({ const Value t210390[] = {M7_85332, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t210389, NM(166), SITE(130360), t210390, uint32_t(2)); }); });
(void)({ const Value t210391 = P14_85325; ({ const Value t210392[] = {M7_85332, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t210391, NM(201), SITE(130361), t210392, uint32_t(4)); }); });
(void)({ const Value t210393 = P14_85325; ({ const Value t210394[] = {TX(13005), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t210393, NM(1775), SITE(130362), t210394, uint32_t(4)); }); });
(void)({ const Value t210395 = P14_85325; ({ const Value t210396[] = {({ const Value t210397[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3610, undefined, t210397, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210395, NM(166), SITE(130363), t210396, uint32_t(2)); }); });
(void)({ const Value t210398 = P14_85325; ({ const Value t210399[] = {({ const Value t210400[] = {TX(13006)}; call(G.half2_3605, undefined, t210400, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t210398, NM(168), SITE(130364), t210399, uint32_t(4)); }); });
Value S37_85333 = ({ const Value t210401[] = {TX(13007)}; call(G.half2_3605, undefined, t210401, uint32_t(1)); });
(void)({ const Value t210402 = P14_85325; ({ const Value t210403[] = {S37_85333, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t210402, NM(166), SITE(130365), t210403, uint32_t(2)); }); });
(void)({ const Value t210404 = P14_85325; ({ const Value t210405[] = {S37_85333, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.8), TX(1558), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t210404, NM(201), SITE(130366), t210405, uint32_t(4)); }); });
return undefined;
}
// draw 126236
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85747 = c[0]; Value L3_85748 = c[1]; Value X_85749 = c[2]; 
Value q2_85750 = ({ const Value t211711[] = {Value((num(L3_85748) * 0.5))}; call(X_85749, undefined, t211711, uint32_t(1)); }); Value y_85751 = ({ const Value t211712 = get(get(P14_85747, NM(94), SITE(130668)), NM(542), SITE(130669)); truthy(t211712) ? t211712 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t211713 = P14_85747; ({ const Value t211714[] = {({ const Value t211715[] = {Value(((-num(q2_85750)) * 0.13)), Value((num(L3_85748) * 0.02)), Value((num(q2_85750) * 0.13)), Value((num(L3_85748) * 0.97)), Value(0.0)}; call(G.box8_3775, undefined, t211715, uint32_t(5)); }), y_85751}; invoke(t211713, NM(166), SITE(130670), t211714, uint32_t(2)); }); });
(void)({ const Value t211716 = P14_85747; ({ const Value t211717[] = {({ const Value t211718[] = {Value(((-num(q2_85750)) * 0.48)), Value((num(L3_85748) * 0.6)), Value((num(q2_85750) * 0.48)), Value((num(L3_85748) * 0.84)), Value((num(q2_85750) * 0.44))}; call(G.box8_3775, undefined, t211718, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t211716, NM(166), SITE(130671), t211717, uint32_t(2)); }); });
(void)({ const Value t211719 = P14_85747; ({ const Value t211720[] = {({ const Value t211721[] = {Value(((-num(q2_85750)) * 0.07)), Value((num(L3_85748) * 0.2)), Value((num(q2_85750) * 0.07)), Value((num(L3_85748) * 0.235)), Value(1.0)}; call(G.box8_3775, undefined, t211721, uint32_t(5)); }), TX(1415)}; invoke(t211719, NM(166), SITE(130672), t211720, uint32_t(2)); }); });
(void)({ const Value t211722 = P14_85747; ({ const Value t211723[] = {glue({TX(1626), ({ const Value t211724[] = {Value(((-num(q2_85750)) * 0.9))}; call(G.N5_3766, undefined, t211724, uint32_t(1)); }), TX(25), ({ const Value t211725[] = {Value((num(L3_85748) * 0.34))}; call(G.N5_3766, undefined, t211725, uint32_t(1)); }), TX(2481), ({ const Value t211726[] = {Value((num(q2_85750) * 0.9))}; call(G.N5_3766, undefined, t211726, uint32_t(1)); }), TX(25), ({ const Value t211727[] = {Value((num(L3_85748) * 0.34))}; call(G.N5_3766, undefined, t211727, uint32_t(1)); })}), Value(0.4), TX(1415), Value(0.5)}; invoke(t211722, NM(168), SITE(130673), t211723, uint32_t(4)); }); });
return undefined;
}
// get 126944
Value w14707(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_86172 = c[0]; 
return ({ const Value t212566 = get(self, NM(94), SITE(131270)); ({ const Value t212567[] = {id_86172}; invoke(t212566, NM(159), SITE(131271), t212567, uint32_t(1)); }); });
}
// back4 127030
Value f14720(Value k_86194, Value s2_86195) { 
if (!truthy(k_86194)) {
return s2_86195;
}
if (truthy(s2_86195)) {
{
(void)({ const Value t212647 = k_86194; invoke(t212647, NM(3133), SITE(131367), nullptr, uint32_t(0)); });
return s2_86195;
}
}
(void)({ const Value t212649 = ({ const Value t212648 = null; set(k_86194, NM(3136), t212648, SITE(131368)); t212648; }); set(k_86194, NM(3132), t212649, SITE(131369)); t212649; });
(void)({ const Value t212650 = k_86194; ({ const Value t212651[] = {made(SHAPE(2057), {Value(1.0)})}; invoke(t212650, NM(2393), SITE(131370), t212651, uint32_t(1)); }); });
return k_86194;
}
// function 127560
Value w14777(const Call& c) { (void)c;   const Value s2_86477 = c.fn->held_()[0];  Value h4_86480 = c[0]; 
return Value((less(s2_86477, get(h4_86480, NM(75), SITE(131951)), 1) && less(s2_86477, Value((num(get(h4_86480, NM(76), SITE(131952))) - 100.0)), 0)));
}
// function 128382
Value w14830(const Call& c) { (void)c;     Value i_86920 = c[0]; 
return Value(equal(get(i_86920, NM(9), SITE(132902)), TX(44)));
}
// unlit 128448
Value w14831(const Call& c) { (void)c;     Value o_86932 = c[0]; 
return Value((equal(get(o_86932, NM(835), SITE(132903)), Value(1.0)) || equal(get(o_86932, NM(835), SITE(132904)), Value(true))));
}
// beam2 128610
Value w14854(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_87051 = c.fn->held_()[0]; const Value K_87052 = c.fn->held_()[1]; const Value L3_87053 = c.fn->held_()[2];  Value o_87055 = c[0]; 
return ({ const Value t214960 = self; ({ const Value t214961[] = {o_87055, A3_87051, K_87052, L3_87053}; invoke(t214960, NM(214), SITE(133377), t214961, uint32_t(4)); }); });
}
// function 128844
Value w14877(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR11_3891;
}
// function 128972
Value w14902(const Call& c) { (void)c;   const double q2_87305 = num(c.fn->held_()[0]);  Value k_87307 = c[0]; 
return Value((num(k_87307) * q2_87305));
}
// end 129022
Value w14906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t215551 = get(self, NM(1763), SITE(133809)); invoke(t215551, NM(65), SITE(133810), nullptr, uint32_t(0)); });
(void)({ Value t215553; t215553 = ({ const Value t215556 = ({ const Value t215554 = get(get(self, NM(286), SITE(133811)), NM(201), SITE(133812)); ({ const Value t215555[] = {TX(4875)}; invoke(t215554, NM(2394), SITE(133813), t215555, uint32_t(1)); }); }); if (t215556.none()) goto L215552; invoke(t215556, NM(2397), SITE(133814), nullptr, uint32_t(0)); }); L215552: t215553; });
return undefined;
}
// a2 130105
Value f15022(double f3_87964) { Globals& G = *now_; 
return ({ const Value t217259[] = {({ const Value t217260[] = {Value((-140.0)), Value(140.0), ({ const Value t217261[] = {Value(f3_87964)}; call(G.clamp13_3906, undefined, t217261, uint32_t(1)); })}; call(G.mix10_3907, undefined, t217260, uint32_t(3)); })}; call(G.rad_3908, undefined, t217259, uint32_t(1)); });
}
// constructor 130260
Value w15040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_88023 = c[0]; 
(void)({ const Value t217354 = own8_88023; set(self, NM(74), t217354, SITE(135473)); t217354; });
(void)({ const Value t217356 = ({ const Value t217355[] = {null, Value(1.0)}; construct(G.Glass_3931, t217355, uint32_t(2)); }); set(self, NM(584), t217356, SITE(135474)); t217356; });
(void)({ const double t217357 = 0.0; set(self, NM(1181), Value(t217357), SITE(135475)); t217357; });
(void)({ const Value t217358 = made(SHAPE(2101), {Value(0.0), Value(0.0)}); set(self, NM(150), t217358, SITE(135476)); t217358; });
return self;
}
// needle 130621
Value w15074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88272 = c[0]; Value c2_88273 = c[1]; Value col_88274 = c[2]; Value a2_88275 = c[3]; 
Value x_88276 = get(p_88272, NM(0), SITE(136014)); Value r_88277 = get(c2_88273, NM(108), SITE(136015)); Value X_88278 = ({ Value t217935 = get(c2_88273, NM(0), SITE(136016)); add(t217935, element(get(c2_88273, NM(835), SITE(136017)), 0.0)); }); Value Y_88279 = ({ Value t217936 = get(c2_88273, NM(207), SITE(136018)); add(t217936, element(get(c2_88273, NM(835), SITE(136019)), 1.0)); }); double L3_88280 = (truthy(get(c2_88273, NM(1912), SITE(136022))) ? (num(r_88277) * (equal(get(c2_88273, NM(3255), SITE(136020)), TX(925)) ? 0.84 : 0.87)) : (num(r_88277) * num(({ const Value t217937 = get(c2_88273, NM(3252), SITE(136021)); truthy(t217937) ? t217937 : Value(0.74); })))); double T4_88281 = (equal(get(c2_88273, NM(1056), SITE(136023)), Value(0.0)) ? 0.0 : (num(r_88277) * 0.1)); double w_88282 = ({ double t217938 = (truthy(get(c2_88273, NM(1912), SITE(136025))) ? (num(r_88277) * (equal(get(c2_88273, NM(3255), SITE(136024)), TX(925)) ? 0.036 : 0.062)) : (num(r_88277) * 0.085)); Jmax(t217938, (1.2 / num(get(p_88272, NM(3239), SITE(136026))))); }); double h4_88283 = (w_88282 / 2.0);
(void)({ const Value t217939 = x_88276; invoke(t217939, NM(54), SITE(136027), nullptr, uint32_t(0)); });
(void)({ const Value t217940 = x_88276; ({ const Value t217941[] = {X_88278, Y_88279}; invoke(t217940, NM(165), SITE(136028), t217941, uint32_t(2)); }); });
(void)({ const Value t217942 = x_88276; ({ const Value t217943[] = {a2_88275}; invoke(t217942, NM(531), SITE(136029), t217943, uint32_t(1)); }); });
(void)({ const Value t217944 = x_88276; invoke(t217944, NM(141), SITE(136030), nullptr, uint32_t(0)); });
if (equal(get(c2_88273, NM(3255), SITE(136031)), TX(925))) {
(void)({ const Value t217945 = x_88276; ({ const Value t217946[] = {Value((-T4_88281)), Value((-h4_88283)), Value((L3_88280 + T4_88281)), Value(w_88282)}; invoke(t217945, NM(235), SITE(136032), t217946, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t217947 = equal(get(c2_88273, NM(3255), SITE(136033)), TX(5123)); !t217947 ? Value(t217947) : get(c2_88273, NM(1912), SITE(136034)); }))) {
{
(void)({ const Value t217948 = x_88276; ({ const Value t217949[] = {Value((-T4_88281)), Value((-h4_88283))}; invoke(t217948, NM(148), SITE(136035), t217949, uint32_t(2)); }); });
(void)({ const Value t217950 = x_88276; ({ const Value t217951[] = {Value((L3_88280 * 0.58)), Value(((-h4_88283) * 0.45))}; invoke(t217950, NM(147), SITE(136036), t217951, uint32_t(2)); }); });
(void)({ const Value t217952 = x_88276; ({ const Value t217953[] = {Value((L3_88280 * 0.68)), Value(((-h4_88283) * 1.5))}; invoke(t217952, NM(147), SITE(136037), t217953, uint32_t(2)); }); });
(void)({ const Value t217954 = x_88276; ({ const Value t217955[] = {Value(L3_88280), Value(0.0)}; invoke(t217954, NM(147), SITE(136038), t217955, uint32_t(2)); }); });
(void)({ const Value t217956 = x_88276; ({ const Value t217957[] = {Value((L3_88280 * 0.68)), Value((h4_88283 * 1.5))}; invoke(t217956, NM(147), SITE(136039), t217957, uint32_t(2)); }); });
(void)({ const Value t217958 = x_88276; ({ const Value t217959[] = {Value((L3_88280 * 0.58)), Value((h4_88283 * 0.45))}; invoke(t217958, NM(147), SITE(136040), t217959, uint32_t(2)); }); });
(void)({ const Value t217960 = x_88276; ({ const Value t217961[] = {Value((-T4_88281)), Value(h4_88283)}; invoke(t217960, NM(147), SITE(136041), t217961, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t217962 = x_88276; ({ const Value t217963[] = {Value((-T4_88281)), Value((-h4_88283))}; invoke(t217962, NM(148), SITE(136042), t217963, uint32_t(2)); }); });
(void)({ const Value t217964 = x_88276; ({ const Value t217965[] = {Value(L3_88280), Value(((-h4_88283) * 0.42))}; invoke(t217964, NM(147), SITE(136043), t217965, uint32_t(2)); }); });
(void)({ const Value t217966 = x_88276; ({ const Value t217967[] = {Value(L3_88280), Value((h4_88283 * 0.42))}; invoke(t217966, NM(147), SITE(136044), t217967, uint32_t(2)); }); });
(void)({ const Value t217968 = x_88276; ({ const Value t217969[] = {Value((-T4_88281)), Value(h4_88283)}; invoke(t217968, NM(147), SITE(136045), t217969, uint32_t(2)); }); });
}
}
}
(void)({ const Value t217970 = x_88276; invoke(t217970, NM(146), SITE(136046), nullptr, uint32_t(0)); });
(void)({ const Value t217971 = col_88274; set(x_88276, NM(49), t217971, SITE(136047)); t217971; });
(void)({ const Value t217972 = x_88276; invoke(t217972, NM(143), SITE(136048), nullptr, uint32_t(0)); });
(void)({ const Value t217973 = x_88276; invoke(t217973, NM(61), SITE(136049), nullptr, uint32_t(0)); });
return undefined;
}
// post 130910
Value w15127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_88533 = c[0]; Value u1_88534 = c[1]; Value v_88535 = c[2]; Value t218466 = c[3]; if (t218466.undef()) t218466 = Value(1.6); Value w_88536 = t218466; Value t218467 = c[4]; if (t218467.undef()) t218467 = TX(1415); Value col_88537 = t218467; 
Value a2_88538 = ({ const Value t218468 = self; ({ const Value t218469[] = {u0_88533}; invoke(t218468, NM(38), SITE(136400), t218469, uint32_t(1)); }); }); const Value t218470 = listOf(get(get(self, NM(529), SITE(136401)), NM(173), SITE(136402))); Value vf_88539 = element(t218470, 1.0); Value vt_88540 = element(get(get(self, NM(529), SITE(136403)), NM(38), SITE(136404)), 1.0); Value fr_88541 = (truthy(get(get(self, NM(529), SITE(136407)), NM(238), SITE(136408))) ? element(get(get(self, NM(529), SITE(136405)), NM(238), SITE(136406)), 0.0) : Value(0.0));
double o_88542 = ({ double t218471 = (num(w_88536) * 0.5); (t218471 / num(get(self, NM(64), SITE(136409)))); }); double W8_88543 = (std::fabs(o_88542) + 0.3);
Value u_88544 = u1_88534; Value y_88545 = v_88535;
{ double i_88548 = 1.0;
for (; (i_88548 <= 240.0); (i_88548 = (i_88548 + 1.0))) {
{
Value n3_88549 = ({ const Value t218473[] = {a2_88538, v_88535, Value((i_88548 / 40.0))}; call(G.mix11_3949, undefined, t218473, uint32_t(3)); }); Value x_88550 = ({ const Value t218474[] = {u0_88533, u1_88534, Value((i_88548 / 40.0))}; call(G.mix11_3949, undefined, t218474, uint32_t(3)); });
(void)(u_88544 = x_88550);
(void)(y_88545 = n3_88549);
if ((({ Value t218478 = add(element(({ const Value t218475 = self; ({ const Value t218476[] = {Value(({ double t218477 = (num(n3_88549) - num(vf_88539)); (t218477 / (num(vt_88540) - num(vf_88539))); })), Value(1.0)}; invoke(t218475, NM(839), SITE(136410), t218476, uint32_t(2)); }); }), 0.0), fr_88541); less(t218478, add(x_88550, Value(W8_88543)), 3); }) || less(n3_88549, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_88545) - num(a2_88538)) < 6.0)) {
return undefined;
}
Value b_88546 = add(({ const Value t218479 = self; ({ const Value t218480[] = {Value((num(u0_88533) - o_88542))}; invoke(t218479, NM(38), SITE(136411), t218480, uint32_t(1)); }); }), Value(0.1)); Value d_88547 = add(({ const Value t218481 = self; ({ const Value t218482[] = {add(u0_88533, Value(o_88542))}; invoke(t218481, NM(38), SITE(136412), t218482, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t218483 = get(self, NM(614), SITE(136413)); ({ const Value t218484[] = {({ const Value t218485 = self; ({ const Value t218486[] = {listed({listed({Value((num(u0_88533) - o_88542)), b_88546, Value(true)}), listed({Value((num(u_88544) - o_88542)), y_88545, Value(true)}), listed({add(u_88544, Value(o_88542)), y_88545, Value(true)}), listed({add(u0_88533, Value(o_88542)), d_88547, Value(true)})})}; invoke(t218485, NM(584), SITE(136414), t218486, uint32_t(1)); }); }), col_88537}; invoke(t218483, NM(166), SITE(136415), t218484, uint32_t(2)); }); });
(void)({ const Value t218487 = get(self, NM(614), SITE(136416)); ({ const Value t218488[] = {({ const Value t218489 = self; ({ const Value t218490[] = {listed({listed({Value((num(u0_88533) - (o_88542 * 0.5))), add(b_88546, Value(0.2))}), listed({Value((num(u_88544) - (o_88542 * 0.5))), y_88545})}), Value(false)}; invoke(t218489, NM(584), SITE(136417), t218490, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t218487, NM(168), SITE(136418), t218488, uint32_t(4)); }); });
return undefined;
}
// door 132381
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88847 = c[0]; 
(void)({ const Value t220299 = D9_88847; ({ const Value t220300[] = {TX(13268), Value(0.4), TX(1415), Value(0.7)}; invoke(t220299, NM(168), SITE(137284), t220300, uint32_t(4)); }); });
Value I2_88848 = TX(13511);
(void)({ const Value t220301 = D9_88847; ({ const Value t220302[] = {I2_88848, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t220301, NM(166), SITE(137285), t220302, uint32_t(2)); }); });
{ double h4_88849 = 10.0;
for (; (h4_88849 < 40.0); (void)(h4_88849 = (h4_88849 + 2.4))) {
(void)({ const Value t220304 = D9_88847; ({ const Value t220305[] = {listed({listed({Value(5.0), Value(h4_88849)}), listed({Value(60.0), Value(h4_88849)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t220304, NM(168), SITE(137286), t220305, uint32_t(4)); }); });
} }
(void)({ const Value t220306 = D9_88847; ({ const Value t220307[] = {I2_88848, Value(0.4), TX(1415), Value(0.8)}; invoke(t220306, NM(313), SITE(137287), t220307, uint32_t(4)); }); });
(void)({ const Value t220308 = D9_88847; ({ const Value t220309[] = {({ const Value t220310 = D9_88847; ({ const Value t220311[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t220310, NM(212), SITE(137288), t220311, uint32_t(5)); }); }), TX(2521), Value(0.9), Value(1.2)}; invoke(t220308, NM(166), SITE(137289), t220309, uint32_t(4)); }); });
(void)({ const Value t220312 = D9_88847; ({ const Value t220313[] = {({ const Value t220314 = D9_88847; ({ const Value t220315[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t220314, NM(212), SITE(137290), t220315, uint32_t(5)); }); }), TX(1414), Value(0.95), Value(1.0)}; invoke(t220312, NM(166), SITE(137291), t220313, uint32_t(4)); }); });
(void)({ const Value t220316 = D9_88847; ({ const Value t220317[] = {({ const Value t220318 = D9_88847; ({ const Value t220319[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t220318, NM(212), SITE(137292), t220319, uint32_t(5)); }); }), TX(1415), Value(0.8), Value(1.0)}; invoke(t220316, NM(166), SITE(137293), t220317, uint32_t(4)); }); });
(void)({ const Value t220320 = D9_88847; ({ const Value t220321[] = {TX(13512), Value(1.0), TX(1414), Value(1.0), Value(2.4)}; invoke(t220320, NM(168), SITE(137294), t220321, uint32_t(5)); }); });
(void)({ const Value t220322 = D9_88847; ({ const Value t220323[] = {TX(13513), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t220322, NM(168), SITE(137295), t220323, uint32_t(5)); }); });
(void)({ const Value t220324 = D9_88847; ({ const Value t220325[] = {TX(13514), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t220324, NM(168), SITE(137296), t220325, uint32_t(5)); }); });
(void)({ const Value t220326[] = {D9_88847, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_3970, undefined, t220326, uint32_t(4)); });
(void)({ const Value t220327[] = {D9_88847, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_3971, undefined, t220327, uint32_t(5)); });
return undefined;
}
// draw 133141
Value w15289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89124 = c[0]; Value px3_89125 = c[1]; Value py2_89126 = c[2]; Value k_89127 = c[3]; Value span6_89128 = c[4]; Value t221027 = c[5]; if (t221027.undef()) t221027 = null; Value from3_89129 = t221027; 
if ((((!G.DOM10_4010 || !truthy(lengthOf(get(self, NM(168), SITE(137940)), SITE(137941)))) || less(get(self, NM(1257), SITE(137942)), Value(0.05), 0)) || less(k_89127, Value(9.0), 0))) {
return undefined;
}
double calm2_89130 = (1.0 - num(({ const Value t221028[] = {get(self, NM(245), SITE(137943)), Value(3.0), Value(9.0)}; call(G.ease8_4012, undefined, t221028, uint32_t(3)); })));
if ((calm2_89130 <= 0.02)) {
return undefined;
}
Value M7_89131 = ({ const Value t221029 = x_89124; invoke(t221029, NM(1311), SITE(137944), nullptr, uint32_t(0)); }); Value D9_89132 = get(M7_89131, NM(75), SITE(137945)); Value cv_89133 = get(x_89124, NM(1477), SITE(137946));
if ((!less(D9_89132, Value(0.0), 1) || (std::fabs(num(get(M7_89131, NM(76), SITE(137947)))) > 0.01))) {
return undefined;
}
double L3_89134 = (num(add(span6_89128, Value(0.75))) * num(k_89127)); double T4_89135 = (1.5 * num(k_89127)); double X02_89136 = Jmax(0.0, std::floor(num(({ double t221030 = ((num(px3_89125) - L3_89134) * num(D9_89132)); add(Value(t221030), get(M7_89131, NM(599), SITE(137948))); })))); double Y02_89137 = Jmax(0.0, std::floor(num(({ double t221031 = ((num(py2_89126) - T4_89135) * num(D9_89132)); add(Value(t221031), get(M7_89131, NM(166), SITE(137949))); })))); double W8_89138 = (({ Value t221033 = get(cv_89133, NM(51), SITE(137950)); Jmin(num(t221033), std::ceil(num(({ double t221032 = (num(add(px3_89125, Value(L3_89134))) * num(D9_89132)); add(Value(t221032), get(M7_89131, NM(599), SITE(137951))); })))); }) - X02_89136); double H6_89139 = (({ Value t221035 = get(cv_89133, NM(344), SITE(137952)); Jmin(num(t221035), std::ceil(num(({ double t221034 = (num(py2_89126) * num(D9_89132)); add(Value(t221034), get(M7_89131, NM(166), SITE(137953))); })))); }) - Y02_89137);
if (((W8_89138 < 8.0) || (H6_89139 < 8.0))) {
return undefined;
}
if (equal(get(x_89124, NM(286), SITE(137954)), Value(true))) {
return ({ const Value t221036 = self; ({ const Value t221037[] = {x_89124, from3_89129, made(SHAPE(2114), {px3_89125, py2_89126, k_89127, span6_89128, D9_89132, Value(X02_89136), Value(Y02_89137), Value(W8_89138), Value(H6_89139), Value(calm2_89130), get(M7_89131, NM(599), SITE(137955)), get(M7_89131, NM(166), SITE(137956))})}; invoke(t221036, NM(2368), SITE(137957), t221037, uint32_t(3)); }); });
}
if (truthy(get(x_89124, NM(770), SITE(137958)))) {
return undefined;
}
double ox_89140 = X02_89136; double oy_89141 = Y02_89137; Value src_89142 = from3_89129;
if (!truthy(src_89142)) {
{
(void)(ox_89140 = (oy_89141 = 0.0));
(void)(src_89142 = (G.shot_4016 = ({ const Value t221038[] = {G.shot_4016, Value(W8_89138), Value(H6_89139)}; call(G.paper_4018, undefined, t221038, uint32_t(3)); })));
Value g_89143 = ({ const Value t221039 = G.shot_4016; ({ const Value t221040[] = {TX(311)}; invoke(t221039, NM(605), SITE(137959), t221040, uint32_t(1)); }); });
(void)({ const Value t221041 = TX(2403); set(g_89143, NM(281), t221041, SITE(137960)); t221041; });
(void)({ const Value t221042 = g_89143; ({ const Value t221043[] = {cv_89133, Value(X02_89136), Value(Y02_89137), Value(W8_89138), Value(H6_89139), Value(0.0), Value(0.0), Value(W8_89138), Value(H6_89139)}; invoke(t221042, NM(164), SITE(137961), t221043, uint32_t(9)); }); });
}
}
for (Walk t221044(get(self, NM(168), SITE(137962))); t221044.next();) { Value q2_89144 = t221044.now();
{
double u_89145 = ({ Value t221045 = get(q2_89144, NM(1118), SITE(137963)); (num(t221045) / num(get(q2_89144, NM(854), SITE(137964)))); }); double a2_89146 = (({ double t221046 = (std::sin((M_PI * Jmin(1.0, (((u_89145 * 1.6) > 1.0) ? (0.5 + ((u_89145 - 0.625) / 0.75)) : (u_89145 * 0.8))))) * num(get(q2_89144, NM(1379), SITE(137965)))); (t221046 * num(get(self, NM(1257), SITE(137966)))); }) * calm2_89130); double up6_89147 = ({ Value t221047 = get(q2_89144, NM(1118), SITE(137967)); (num(t221047) * num(get(q2_89144, NM(360), SITE(137968)))); }); double tall_89148 = (Jmin(num(get(q2_89144, NM(983), SITE(137969))), (0.12 + (up6_89147 * 1.25))) * num(k_89127));
if (((a2_89146 < 0.03) || (tall_89148 < 5.0))) {
continue;
}
double lean5_89149 = ((-(0.05 + (0.09 * num(get(self, NM(245), SITE(137970)))))) * num(k_89127)); Value base9_89150 = add(px3_89125, Value(((num(get(q2_89144, NM(6), SITE(137971))) * num(span6_89128)) * num(k_89127))));
double w_89151 = std::ceil((((num(get(q2_89144, NM(271), SITE(137972))) * 3.4) * num(k_89127)) * num(D9_89132))); double h4_89152 = std::ceil((tall_89148 * num(D9_89132))); double x02_89153 = Jround(((num(({ double t221048 = (num(base9_89150) * num(D9_89132)); add(Value(t221048), get(M7_89131, NM(599), SITE(137973))); })) - X02_89136) - (w_89151 / 2.0))); double y02_89154 = Jround(((num(({ double t221049 = (num(py2_89126) * num(D9_89132)); add(Value(t221049), get(M7_89131, NM(166), SITE(137974))); })) - Y02_89137) - h4_89152)); double sl_89155 = Jmax(1.0, Jround(num(D9_89132)));
(void)(G.cell_4017 = ({ const Value t221050[] = {G.cell_4017, Value(w_89151), Value(h4_89152)}; call(G.paper_4018, undefined, t221050, uint32_t(3)); }));
Value c2_89156 = ({ const Value t221051 = G.cell_4017; ({ const Value t221052[] = {TX(311)}; invoke(t221051, NM(605), SITE(137975), t221052, uint32_t(1)); }); });
(void)({ const Value t221053 = TX(99); set(c2_89156, NM(281), t221053, SITE(137976)); t221053; });
(void)({ const Value t221054 = c2_89156; ({ const Value t221055[] = {Value(0.0), Value(0.0), Value(w_89151), Value(h4_89152)}; invoke(t221054, NM(1746), SITE(137977), t221055, uint32_t(4)); }); });
{ double j_89158 = 0.0;
for (; (j_89158 < h4_89152); (void)(j_89158 = (j_89158 + sl_89155))) {
{
double m3_89159 = (((h4_89152 - j_89158) / num(D9_89132)) / num(k_89127)); double f3_89160 = (1.0 - (j_89158 / h4_89152)); double amp_89161 = ((((num(D9_89132) * num(k_89127)) * 0.034) * a2_89146) * (1.0 - (0.45 * f3_89160))); double dx_89162 = (amp_89161 * num(({ Value t221059 = ({ const Value t221057[] = {Value(((m3_89159 * 6.0) - (up6_89147 * 6.0))), get(q2_89144, NM(64), SITE(137978))}; call(G.noise2_4014, undefined, t221057, uint32_t(2)); }); add(t221059, Value((0.3 * num(({ const Value t221058[] = {Value(((m3_89159 * 13.0) - (up6_89147 * 12.0))), add(get(q2_89144, NM(64), SITE(137979)), Value(3.0))}; call(G.noise2_4014, undefined, t221058, uint32_t(2)); }))))); }))); double dy_89163 = ((amp_89161 * 0.4) * num(({ const Value t221060[] = {Value(((m3_89159 * 7.0) - (up6_89147 * 8.0))), add(get(q2_89144, NM(64), SITE(137980)), Value(5.0))}; call(G.noise2_4014, undefined, t221060, uint32_t(2)); }))); Value sx_89164 = ({ const Value t221061[] = {Value((x02_89153 + dx_89162)), Value(0.0), Value((W8_89138 - 1.0))}; call(G.clamp17_4011, undefined, t221061, uint32_t(3)); }); Value sy_89165 = ({ const Value t221062[] = {Value(((y02_89154 + j_89158) + dy_89163)), Value(0.0), Value((H6_89139 - sl_89155))}; call(G.clamp17_4011, undefined, t221062, uint32_t(3)); }); double sw_89166 = Jmin(w_89151, (W8_89138 - num(sx_89164)));
if ((sw_89166 > 1.0)) {
(void)({ const Value t221063 = c2_89156; ({ const Value t221064[] = {src_89142, add(Value(ox_89140), sx_89164), add(Value(oy_89141), sy_89165), Value(sw_89166), Value(sl_89155), Value(0.0), Value(j_89158), Value(sw_89166), Value(sl_89155)}; invoke(t221063, NM(164), SITE(137981), t221064, uint32_t(9)); }); });
}
}
} }
{
double b_89167 = (((0.02 * num(k_89127)) * num(D9_89132)) * a2_89146);
(void)({ const double t221065 = 0.5; set(c2_89156, NM(163), Value(t221065), SITE(137982)); t221065; });
(void)({ const Value t221066 = c2_89156; ({ const Value t221067[] = {G.cell_4017, Value(0.0), Value(0.0), Value(w_89151), Value(h4_89152), Value(b_89167), Value(((-b_89167) * 0.6)), Value(w_89151), Value(h4_89152)}; invoke(t221066, NM(164), SITE(137983), t221067, uint32_t(9)); }); });
(void)({ const double t221068 = 0.33; set(c2_89156, NM(163), Value(t221068), SITE(137984)); t221068; });
(void)({ const Value t221069 = c2_89156; ({ const Value t221070[] = {G.cell_4017, Value(0.0), Value(0.0), Value(w_89151), Value(h4_89152), Value((-b_89167)), Value((b_89167 * 0.6)), Value(w_89151), Value(h4_89152)}; invoke(t221069, NM(164), SITE(137985), t221070, uint32_t(9)); }); });
(void)({ const double t221071 = 1.0; set(c2_89156, NM(163), Value(t221071), SITE(137986)); t221071; });
}
(void)({ const Value t221072 = TX(1851); set(c2_89156, NM(281), t221072, SITE(137987)); t221072; });
Value G15_89157 = ({ const Value t221073 = c2_89156; ({ const Value t221074[] = {Value(0.0), Value(0.0), Value(w_89151), Value(0.0)}; invoke(t221073, NM(233), SITE(137988), t221074, uint32_t(4)); }); });
(void)({ const Value t221075 = G15_89157; ({ const Value t221076[] = {Value(0.0), TX(1434)}; invoke(t221075, NM(234), SITE(137989), t221076, uint32_t(2)); }); });
(void)({ const Value t221077 = G15_89157; ({ const Value t221078[] = {Value(0.3), TX(13522)}; invoke(t221077, NM(234), SITE(137990), t221078, uint32_t(2)); }); });
(void)({ const Value t221079 = G15_89157; ({ const Value t221080[] = {Value(0.7), TX(13522)}; invoke(t221079, NM(234), SITE(137991), t221080, uint32_t(2)); }); });
(void)({ const Value t221081 = G15_89157; ({ const Value t221082[] = {Value(1.0), TX(1434)}; invoke(t221081, NM(234), SITE(137992), t221082, uint32_t(2)); }); });
(void)({ const Value t221083 = G15_89157; set(c2_89156, NM(49), t221083, SITE(137993)); t221083; });
(void)({ const Value t221084 = c2_89156; ({ const Value t221085[] = {Value(0.0), Value(0.0), Value(w_89151), Value(h4_89152)}; invoke(t221084, NM(243), SITE(137994), t221085, uint32_t(4)); }); });
(void)(G15_89157 = ({ const Value t221086 = c2_89156; ({ const Value t221087[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_89152)}; invoke(t221086, NM(233), SITE(137995), t221087, uint32_t(4)); }); }));
(void)({ const Value t221088 = G15_89157; ({ const Value t221089[] = {Value(0.0), TX(1434)}; invoke(t221088, NM(234), SITE(137996), t221089, uint32_t(2)); }); });
(void)({ const Value t221090 = G15_89157; ({ const Value t221091[] = {Value(0.35), TX(2619)}; invoke(t221090, NM(234), SITE(137997), t221091, uint32_t(2)); }); });
(void)({ const Value t221092 = G15_89157; ({ const Value t221093[] = {Value(0.9), TX(2405)}; invoke(t221092, NM(234), SITE(137998), t221093, uint32_t(2)); }); });
(void)({ const Value t221094 = G15_89157; ({ const Value t221095[] = {Value(1.0), TX(1434)}; invoke(t221094, NM(234), SITE(137999), t221095, uint32_t(2)); }); });
(void)({ const Value t221096 = G15_89157; set(c2_89156, NM(49), t221096, SITE(138000)); t221096; });
(void)({ const Value t221097 = c2_89156; ({ const Value t221098[] = {Value(0.0), Value(0.0), Value(w_89151), Value(h4_89152)}; invoke(t221097, NM(243), SITE(138001), t221098, uint32_t(4)); }); });
(void)({ const Value t221099 = x_89124; ({ const Value t221100[] = {G.cell_4017, Value(0.0), Value(0.0), Value(w_89151), Value(h4_89152), Value((((X02_89136 + x02_89153) - num(get(M7_89131, NM(599), SITE(138002)))) / num(D9_89132))), Value((((Y02_89137 + y02_89154) - num(get(M7_89131, NM(166), SITE(138003)))) / num(D9_89132))), Value((w_89151 / num(D9_89132))), Value((h4_89152 / num(D9_89132)))}; invoke(t221099, NM(164), SITE(138004), t221100, uint32_t(9)); }); });
}
}
return undefined;
}
// wall 134955
Value w15422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89837 = c[0]; Value v_89838 = c[1]; Value p_89839 = c[2]; 
Value k_89840 = get(v_89838, NM(117), SITE(139692)); Value y_89841 = get(v_89838, NM(33), SITE(139693)); Value c2_89842 = get(self, NM(1932), SITE(139694)); bool soft9_89843 = (equal(get(self, NM(9), SITE(139695)), TX(1217)) || equal(get(self, NM(9), SITE(139696)), TX(3744))); Value push_89844 = (truthy(c2_89842) ? get(c2_89842, NM(201), SITE(139697)) : Value(0.0)); double deep4_89845 = (soft9_89843 ? 2.6 : 3.7); double most_89846 = (soft9_89843 ? 0.9 : 0.55); double squeeze2_89847 = Jmin(num(push_89844), (deep4_89845 * most_89846)); double slide3_89848 = (num(push_89844) - squeeze2_89847); Value X02_89849 = add(p_89839, Value((num(push_89844) * num(k_89840)))); Value X12_89850 = add(p_89839, Value(((deep4_89845 + slide3_89848) * num(k_89840)))); Value Tn_89851 = ({ const Value t223335 = get(self, NM(256), SITE(139698)); truthy(t223335) ? t223335 : Value(function(w15423, "", 1, {}, 2)); });
(void)({ const double t223336 = 1.0; set(x_89837, NM(144), Value(t223336), SITE(139699)); t223336; });
(void)({ const Value t223337 = x_89837; invoke(t223337, NM(54), SITE(139700), nullptr, uint32_t(0)); });
if (soft9_89843) {
{
double h4_89853 = (1.25 * num(k_89840)); double after_89854 = (truthy(c2_89842) ? ({ Value t223338 = get(c2_89842, NM(104), SITE(139701)); (num(t223338) - num(get(c2_89842, NM(811), SITE(139702)))); }) : 0.0); double dent_89855 = (truthy(c2_89842) ? ((num(add(push_89844, Value((0.25 * num(({ const Value t223339[] = {Value((num(get(c2_89842, NM(150), SITE(139703))) / 15.0))}; call(G.clamp18_4026, undefined, t223339, uint32_t(1)); })))))) * num(k_89840)) * ((after_89854 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_89854) * 2.2))))) : 0.0); double wob_89856 = (truthy(c2_89842) ? ((({ double t223340 = std::sin((num(get(c2_89842, NM(104), SITE(139704))) * 21.0)); (t223340 * std::exp(((-num(get(c2_89842, NM(104), SITE(139705)))) * 2.4))); }) * 0.07) * num(k_89840)) : 0.0);
(void)({ const Value t223342 = ({ const Value t223341[] = {TX(3765)}; call(Tn_89851, undefined, t223341, uint32_t(1)); }); set(x_89837, NM(49), t223342, SITE(139706)); t223342; });
(void)({ const Value t223344 = ({ const Value t223343 = get(self, NM(3356), SITE(139707)); truthy(t223343) ? t223343 : G.EDGE4_4064; }); set(x_89837, NM(140), t223344, SITE(139708)); t223344; });
(void)({ const double t223345 = 1.2; set(x_89837, NM(144), Value(t223345), SITE(139709)); t223345; });
(void)({ const Value t223346 = x_89837; invoke(t223346, NM(141), SITE(139710), nullptr, uint32_t(0)); });
(void)({ const Value t223347 = x_89837; ({ const Value t223348[] = {p_89839, y_89841}; invoke(t223347, NM(148), SITE(139711), t223348, uint32_t(2)); }); });
(void)({ const Value t223349 = x_89837; ({ const Value t223350[] = {Value(({ Value t223351 = add(p_89839, Value((dent_89855 * 0.7))); (num(t223351) - (0.1 * num(k_89840))); })), Value((num(y_89841) - (h4_89853 * 0.25))), add(p_89839, Value(dent_89855)), Value((num(y_89841) - (h4_89853 * 0.4))), add(p_89839, Value((dent_89855 * 0.85))), Value((num(y_89841) - (h4_89853 * 0.62)))}; invoke(t223349, NM(340), SITE(139712), t223350, uint32_t(6)); }); });
(void)({ const Value t223352 = x_89837; ({ const Value t223353[] = {add(p_89839, Value((dent_89855 * 0.2))), Value(((num(y_89841) - (h4_89853 * 1.04)) - wob_89856)), add(add(p_89839, Value((0.3 * num(k_89840)))), Value((dent_89855 * 0.1))), Value(((num(y_89841) - h4_89853) - wob_89856))}; invoke(t223352, NM(329), SITE(139713), t223353, uint32_t(4)); }); });
(void)({ const Value t223354 = x_89837; ({ const Value t223355[] = {add(p_89839, Value((deep4_89845 * num(k_89840)))), Value(((num(y_89841) - h4_89853) + wob_89856))}; invoke(t223354, NM(147), SITE(139714), t223355, uint32_t(2)); }); });
(void)({ const Value t223356 = x_89837; ({ const Value t223357[] = {add(p_89839, Value((deep4_89845 * num(k_89840)))), y_89841}; invoke(t223356, NM(147), SITE(139715), t223357, uint32_t(2)); }); });
(void)({ const Value t223358 = x_89837; invoke(t223358, NM(146), SITE(139716), nullptr, uint32_t(0)); });
(void)({ const Value t223359 = x_89837; invoke(t223359, NM(143), SITE(139717), nullptr, uint32_t(0)); });
(void)({ const Value t223360 = x_89837; invoke(t223360, NM(145), SITE(139718), nullptr, uint32_t(0)); });
(void)({ const double t223361 = 0.45; set(x_89837, NM(163), Value(t223361), SITE(139719)); t223361; });
(void)({ const Value t223362 = x_89837; invoke(t223362, NM(141), SITE(139720), nullptr, uint32_t(0)); });
{ double n3_89857 = 1.0;
for (; (n3_89857 < 4.0); (n3_89857 = (n3_89857 + 1.0))) {
{
Value q2_89858 = ({ Value t223365 = add(p_89839, Value((({ double t223364 = (deep4_89845 * num(k_89840)); (t223364 * n3_89857); }) / 4.0))); add(t223365, Value((dent_89855 * (1.0 - (n3_89857 / 4.0))))); });
(void)({ const Value t223366 = x_89837; ({ const Value t223367[] = {q2_89858, y_89841}; invoke(t223366, NM(148), SITE(139721), t223367, uint32_t(2)); }); });
(void)({ const Value t223368 = x_89837; ({ const Value t223369[] = {add(add(q2_89858, Value((0.05 * num(k_89840)))), Value(wob_89856)), Value((num(y_89841) - (h4_89853 * 0.5))), q2_89858, Value(((num(y_89841) - h4_89853) + (wob_89856 * 0.5)))}; invoke(t223368, NM(329), SITE(139722), t223369, uint32_t(4)); }); });
}
} }
(void)({ const Value t223370 = x_89837; invoke(t223370, NM(145), SITE(139723), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_89859 = 6.0; double cw_89860 = ((num(X12_89850) - num(X02_89849)) / rows3_89859); double th_89861 = (0.205 * num(k_89840)); double bulge_89862 = (1.0 + ((0.25 * squeeze2_89847) / (deep4_89845 * most_89846))); Value ink_89863 = ({ const Value t223371 = get(self, NM(3356), SITE(139724)); truthy(t223371) ? t223371 : G.EDGE4_4064; }); Value PAINT3_89864 = listed({({ const Value t223372[] = {TX(13543)}; call(Tn_89851, undefined, t223372, uint32_t(1)); }), ({ const Value t223373[] = {TX(3765)}; call(Tn_89851, undefined, t223373, uint32_t(1)); })}); Value BLACK22_89865 = listed({({ const Value t223374[] = {TX(211)}; call(Tn_89851, undefined, t223374, uint32_t(1)); }), ({ const Value t223375[] = {TX(2592)}; call(Tn_89851, undefined, t223375, uint32_t(1)); }), ({ const Value t223376[] = {TX(5849)}; call(Tn_89851, undefined, t223376, uint32_t(1)); })});

(void)({ const Value t223377 = ink_89863; set(x_89837, NM(140), t223377, SITE(139725)); t223377; });
(void)({ const double t223378 = (less(k_89840, Value(17.0), 1) ? 0.9 : 0.6); set(x_89837, NM(144), Value(t223378), SITE(139726)); t223378; });
{ double r_89871 = 0.0;
for (; (r_89871 < rows3_89859); (r_89871 = (r_89871 + 1.0))) {
{ double n3_89872 = 0.0;
for (; (n3_89872 < 5.0); (n3_89872 = (n3_89872 + 1.0))) {
{
if (truthy(({ double t223381 = r_89871; f15424(t223381, n3_89872, c2_89842); }))) {
continue;
}
double s2_89873 = (truthy(c2_89842) ? (((std::sin(({ double t223382 = (r_89871 * 2.1); (t223382 + (n3_89872 * 1.7)); })) * 0.05) * squeeze2_89847) * num(k_89840)) : 0.0); Value a2_89874 = add(add(add(X02_89849, Value((r_89871 * cw_89860))), Value(s2_89873)), Value(0.5)); double b_89875 = (num(y_89841) - (((n3_89872 + 1.0) * th_89861) * bulge_89862)); double w_89876 = Jmax(2.0, (cw_89860 - 1.0)); double h4_89877 = Jmax(1.0, (th_89861 * bulge_89862));
if ((less(a2_89874, get(v_89838, NM(30), SITE(139727)), 1) || less(add(a2_89874, Value(w_89876)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t223384 = (truthy(r_89871) ? element(BLACK22_89865, Jmod(({ double t223383 = (r_89871 * 5.0); (t223383 + (n3_89872 * 7.0)); }), 3.0)) : element(PAINT3_89864, double(i32(n3_89872) & i32(1.0)))); set(x_89837, NM(49), t223384, SITE(139728)); t223384; });
(void)({ const Value t223385 = x_89837; invoke(t223385, NM(141), SITE(139729), nullptr, uint32_t(0)); });
if (less(k_89840, Value(12.0), 1)) {
(void)({ const Value t223386 = x_89837; ({ const Value t223387[] = {a2_89874, Value((b_89875 + 0.4)), Value(w_89876), Value((h4_89877 - 0.6)), Value((h4_89877 * 0.42))}; invoke(t223386, NM(1487), SITE(139730), t223387, uint32_t(5)); }); });
} else {
(void)({ const Value t223388 = x_89837; ({ const Value t223389[] = {a2_89874, Value(b_89875), Value(w_89876), Value((h4_89877 - 0.5))}; invoke(t223388, NM(235), SITE(139731), t223389, uint32_t(4)); }); });
}
(void)({ const Value t223390 = x_89837; invoke(t223390, NM(143), SITE(139732), nullptr, uint32_t(0)); });
(void)({ const Value t223391 = x_89837; invoke(t223391, NM(145), SITE(139733), nullptr, uint32_t(0)); });
if (less(k_89840, Value(17.0), 1)) {
{
(void)({ const Value t223392 = (truthy(r_89871) ? TX(13544) : TX(13545)); set(x_89837, NM(49), t223392, SITE(139734)); t223392; });
(void)({ const Value t223393 = x_89837; ({ const Value t223394[] = {add(a2_89874, Value((h4_89877 * 0.4))), Value((b_89875 + (h4_89877 * 0.18))), Value((w_89876 - (h4_89877 * 0.8))), Value(Jmax(0.7, (h4_89877 * 0.12)))}; invoke(t223393, NM(243), SITE(139735), t223394, uint32_t(4)); }); });
(void)({ const Value t223395 = (truthy(r_89871) ? TX(6695) : TX(3987)); set(x_89837, NM(140), t223395, SITE(139736)); t223395; });
(void)({ const Value t223396 = x_89837; invoke(t223396, NM(141), SITE(139737), nullptr, uint32_t(0)); });
{ double q2_89878 = 1.0;
for (; (q2_89878 < 7.0); (q2_89878 = (q2_89878 + 1.0))) {
{
Value u_89879 = add(a2_89874, Value(((w_89876 * q2_89878) / 7.0)));
(void)({ const Value t223398 = x_89837; ({ const Value t223399[] = {u_89879, Value((b_89875 + (h4_89877 * 0.3)))}; invoke(t223398, NM(148), SITE(139738), t223399, uint32_t(2)); }); });
(void)({ const Value t223400 = x_89837; ({ const Value t223401[] = {add(u_89879, Value((((truthy(double(i32(q2_89878) & i32(1.0))) ? 1.0 : (-1.0)) * h4_89877) * 0.12))), Value((b_89875 + (h4_89877 * 0.72)))}; invoke(t223400, NM(147), SITE(139739), t223401, uint32_t(2)); }); });
}
} }
(void)({ const Value t223402 = x_89837; invoke(t223402, NM(145), SITE(139740), nullptr, uint32_t(0)); });
(void)({ const Value t223403 = ink_89863; set(x_89837, NM(140), t223403, SITE(139741)); t223403; });
}
}
}
} }
} }
double bend3_89867 = (truthy(c2_89842) ? (num(({ const Value t223404[] = {({ Value t223405 = get(c2_89842, NM(1797), SITE(139742)); add(t223405, Value((num(push_89844) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_4026, undefined, t223404, uint32_t(3)); })) * num(k_89840)) : 0.0);
(void)({ const Value t223407 = ({ const Value t223406 = TX(72); set(x_89837, NM(139), t223406, SITE(139743)); t223406; }); set(x_89837, NM(138), t223407, SITE(139744)); t223407; });
for (Walk t223408(listed({listed({ink_89863, Value(Jmax(3.0, (0.085 * num(k_89840))))}), listed({({ const Value t223410[] = {TX(3749)}; call(Tn_89851, undefined, t223410, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_89840))))})})); t223408.next();) { const Value t223409 = listOf(t223408.now()); Value col_89881 = element(t223409, 0.0); Value lw_89882 = element(t223409, 1.0);
{
(void)({ const Value t223411 = col_89881; set(x_89837, NM(140), t223411, SITE(139745)); t223411; });
(void)({ const Value t223412 = lw_89882; set(x_89837, NM(144), t223412, SITE(139746)); t223412; });
(void)({ const Value t223413 = x_89837; invoke(t223413, NM(141), SITE(139747), nullptr, uint32_t(0)); });
(void)({ const Value t223414 = x_89837; ({ const Value t223415[] = {Value((num(X02_89849) - (0.01 * num(k_89840)))), y_89841}; invoke(t223414, NM(148), SITE(139748), t223415, uint32_t(2)); }); });
(void)({ const Value t223416 = x_89837; ({ const Value t223417[] = {Value(f15425(4.0, X02_89849, k_89840, bend3_89867)), Value((num(y_89841) - (1.12 * num(k_89840))))}; invoke(t223416, NM(147), SITE(139749), t223417, uint32_t(2)); }); });
(void)({ const Value t223418 = x_89837; invoke(t223418, NM(145), SITE(139750), nullptr, uint32_t(0)); });
}
}
for (Walk t223419(listed({listed({ink_89863, Value(Jmax(3.0, (0.075 * num(k_89840))))}), listed({({ const Value t223421[] = {TX(13546)}; call(Tn_89851, undefined, t223421, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_89840))))})})); t223419.next();) { const Value t223420 = listOf(t223419.now()); Value col_89883 = element(t223420, 0.0); Value lw_89884 = element(t223420, 1.0);
{
(void)({ const Value t223422 = col_89883; set(x_89837, NM(140), t223422, SITE(139751)); t223422; });
(void)({ const Value t223423 = lw_89884; set(x_89837, NM(144), t223423, SITE(139752)); t223423; });
(void)({ const Value t223424 = x_89837; invoke(t223424, NM(141), SITE(139753), nullptr, uint32_t(0)); });
{ double i_89885 = 0.0;
for (; (i_89885 < 6.0); (void)(i_89885 = (i_89885 + 2.0))) {
{
double q2_89886 = ({ double t223426 = f15425(i_89885, X02_89849, k_89840, bend3_89867); (t223426 - (0.04 * num(k_89840))); }); double b_89887 = (num(y_89841) - (num(({ Value t223427 = G.RAILS_4094; element(t223427, i_89885); })) * num(k_89840))); double s2_89888 = (0.145 * num(k_89840));
(void)({ const Value t223428 = x_89837; ({ const Value t223429[] = {Value(q2_89886), Value((b_89887 + s2_89888))}; invoke(t223428, NM(148), SITE(139754), t223429, uint32_t(2)); }); });
(void)({ const Value t223430 = x_89837; ({ const Value t223431[] = {Value((q2_89886 - (0.075 * num(k_89840)))), Value((b_89887 + (s2_89888 * 0.55)))}; invoke(t223430, NM(147), SITE(139755), t223431, uint32_t(2)); }); });
(void)({ const Value t223432 = x_89837; ({ const Value t223433[] = {Value(q2_89886), Value(b_89887)}; invoke(t223432, NM(147), SITE(139756), t223433, uint32_t(2)); }); });
(void)({ const Value t223434 = x_89837; ({ const Value t223435[] = {Value((q2_89886 - (0.075 * num(k_89840)))), Value((b_89887 - (s2_89888 * 0.55)))}; invoke(t223434, NM(147), SITE(139757), t223435, uint32_t(2)); }); });
(void)({ const Value t223436 = x_89837; ({ const Value t223437[] = {Value(q2_89886), Value((b_89887 - s2_89888))}; invoke(t223436, NM(147), SITE(139758), t223437, uint32_t(2)); }); });
}
} }
(void)({ const Value t223438 = x_89837; invoke(t223438, NM(145), SITE(139759), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t223439 = TX(657); set(x_89837, NM(139), t223439, SITE(139760)); t223439; });
(void)({ const Value t223440 = ink_89863; set(x_89837, NM(140), t223440, SITE(139761)); t223440; });
(void)({ const double t223441 = 1.1; set(x_89837, NM(144), Value(t223441), SITE(139762)); t223441; });
(void)({ const Value t223443 = ({ const Value t223442[] = {TX(1545)}; call(Tn_89851, undefined, t223442, uint32_t(1)); }); set(x_89837, NM(49), t223443, SITE(139763)); t223443; });
(void)({ const Value t223444 = x_89837; invoke(t223444, NM(141), SITE(139764), nullptr, uint32_t(0)); });
(void)({ const Value t223445 = x_89837; ({ const Value t223446[] = {X12_89850, y_89841}; invoke(t223445, NM(148), SITE(139765), t223446, uint32_t(2)); }); });
(void)({ const Value t223447 = x_89837; ({ const Value t223448[] = {add(X12_89850, Value((0.08 * num(k_89840)))), Value((num(y_89841) - (1.05 * num(k_89840))))}; invoke(t223447, NM(147), SITE(139766), t223448, uint32_t(2)); }); });
(void)({ const Value t223449 = x_89837; ({ const Value t223450[] = {add(X12_89850, Value((0.52 * num(k_89840)))), Value((num(y_89841) - (1.05 * num(k_89840))))}; invoke(t223449, NM(147), SITE(139767), t223450, uint32_t(2)); }); });
(void)({ const Value t223451 = x_89837; ({ const Value t223452[] = {add(X12_89850, Value((0.6 * num(k_89840)))), y_89841}; invoke(t223451, NM(147), SITE(139768), t223452, uint32_t(2)); }); });
(void)({ const Value t223453 = x_89837; invoke(t223453, NM(146), SITE(139769), nullptr, uint32_t(0)); });
(void)({ const Value t223454 = x_89837; invoke(t223454, NM(143), SITE(139770), nullptr, uint32_t(0)); });
(void)({ const Value t223455 = x_89837; invoke(t223455, NM(145), SITE(139771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t223456 = x_89837; invoke(t223456, NM(61), SITE(139772), nullptr, uint32_t(0)); });
return undefined;
}
// function 136278
Value w15502(const Call& c) { (void)c;   const Value k_90590 = c.fn->held_()[0];  Value n3_90591 = c[0]; 
return Value((num(n3_90591) * num(k_90590)));
}
// function 136759
Value w15550(const Call& c) { Globals& G = *now_; (void)c;   const Value v_90843 = c.fn->held_()[0]; const double kin3_90834 = num(c.fn->held_()[1]);  Value n3_90845 = c[0]; Value k_90846 = c[1]; 
return add(n3_90845, Value(((({ Value t225977 = element(v_90843, k_90846); (num(t225977) * num(element(G.LAMPS2_1530, k_90846))); }) - num(n3_90845)) * kin3_90834)));
}
// constructor 137935
Value w15695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_91326 = c[0]; Value per_91327 = c[1]; Value digits2_91328 = c[2]; 
(void)({ const Value t227437 = l_91326; set(self, NM(168), t227437, SITE(143665)); t227437; });
(void)({ const Value t227438 = per_91327; set(self, NM(1484), t227438, SITE(143666)); t227438; });
(void)({ const Value t227439 = digits2_91328; set(self, NM(2545), t227439, SITE(143667)); t227439; });
(void)({ const Value t227440 = null; set(self, NM(104), t227440, SITE(143668)); t227440; });
(void)({ const double t227441 = 0.0; set(self, NM(150), Value(t227441), SITE(143669)); t227441; });
return self;
}
// function 138734
Value w15766(const Call& c) { (void)c;   const Value v3_91539 = c.fn->held_()[0];  Value o_91540 = c[0]; 
return Value(equal(element(o_91540, 0.0), v3_91539));
}
// function 139139
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value e_91732 = c[0]; 
return Value(({ double t229441 = ({ double t229440 = ({ double t229437 = ({ Value t229435 = ({ const Value t229432 = e_91732; ({ const Value t229433[] = {TX(40), TX(2032)}; invoke(t229432, NM(6), SITE(145384), t229433, uint32_t(2)); }); }); (num(t229435) * (truthy(({ const Value t229434[] = {e_91732, TX(2040), TX(42), TX(13806)}; call(G.at12_4200, undefined, t229434, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t229437 * num(({ Value t229436 = get(e_91732, NM(300), SITE(145385)); add(t229436, Value((0.5 * num(get(e_91732, NM(3535), SITE(145386)))))); }))); }); (t229440 * num(({ const Value t229438 = e_91732; ({ const Value t229439[] = {Value(60.0), Value(270.0)}; invoke(t229438, NM(374), SITE(145387), t229439, uint32_t(2)); }); }))); }); (t229441 * (truthy(get(e_91732, NM(1310), SITE(145388))) ? 1.5 : 0.5)); }));
}
// function 139217
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value e_91804 = c[0]; 
return Value((({ Value t229914 = (equal(get(e_91804, NM(63), SITE(145610)), TX(10)) ? ({ const Value t229906 = e_91804; ({ const Value t229907[] = {TX(192), TX(40)}; invoke(t229906, NM(6), SITE(145607), t229907, uint32_t(2)); }); }) : (equal(get(e_91804, NM(63), SITE(145609)), TX(2388)) ? ({ const Value t229911 = ({ const Value t229908 = e_91804; ({ const Value t229909[] = {TX(192)}; invoke(t229908, NM(6), SITE(145608), t229909, uint32_t(1)); }); }); truthy(t229911) ? t229911 : ({ const Value t229910[] = {e_91804, TX(13821)}; call(G.at12_4200, undefined, t229910, uint32_t(2)); }); }) : ({ const Value t229912[] = {e_91804, TX(13811), TX(13828), TX(2024)}; call(G.at12_4200, undefined, t229912, uint32_t(4)); }))); (num(t229914) * num(({ const Value t229913[] = {e_91804, Value(1.8), Value(4.0)}; call(G.airy_4205, undefined, t229913, uint32_t(3)); }))); }) * 0.8));
}
// function 139231
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value e_91817 = c[0]; 
return Value(({ double t230043 = (({ double t230042 = ({ double t230039 = ({ double t230036 = ({ double t230034 = ({ double t230030 = ({ Value t230029 = ({ Value t230027 = ({ const Value t230023 = e_91817; ({ const Value t230024[] = {Value(1500.0)}; invoke(t230023, NM(183), SITE(145648), t230024, uint32_t(1)); }); }); add(t230027, Value((0.5 * num(({ const Value t230025 = e_91817; ({ const Value t230026[] = {TX(40)}; invoke(t230025, NM(6), SITE(145649), t230026, uint32_t(1)); }); }))))); }); (num(t230029) * (truthy(({ const Value t230028[] = {e_91817, TX(13801), TX(13795), TX(2040)}; call(G.at12_4200, undefined, t230028, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t230030 * (((less(get(e_91817, NM(1849), SITE(145650)), Value(0.0), 1) || equal(get(e_91817, NM(63), SITE(145651)), TX(11))) || equal(get(e_91817, NM(63), SITE(145652)), TX(10))) ? 1.0 : 0.0)); }); (t230034 * num(({ Value t230033 = ({ const Value t230031[] = {e_91817, Value(9.0), Value(12.0)}; call(G.hours_4201, undefined, t230031, uint32_t(3)); }); add(t230033, ({ const Value t230032[] = {e_91817, Value(14.0), Value(19.0)}; call(G.hours_4201, undefined, t230032, uint32_t(3)); })); }))); }); (t230036 * num(({ const Value t230035[] = {get(e_91817, NM(84), SITE(145653)), Value(10.0), Value(15.0)}; call(G.up3_4198, undefined, t230035, uint32_t(3)); }))); }); (t230039 * num((equal(get(e_91817, NM(63), SITE(145655)), TX(10)) ? Value(1.0) : ({ const Value t230037 = e_91817; ({ const Value t230038[] = {Value(98.0), Value(290.0)}; invoke(t230037, NM(374), SITE(145654), t230038, uint32_t(2)); }); })))); }); (t230042 * num(({ const Value t230040 = e_91817; ({ const Value t230041[] = {Value(3.0), Value(10.0)}; invoke(t230040, NM(357), SITE(145656), t230041, uint32_t(2)); }); }))); }) * 0.4); (t230043 * double(less(get(e_91817, NM(167), SITE(145657)), Value(1500.0), 0))); }));
}
// function 139249
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value e_91835 = c[0]; 
return Value((({ Value t230190 = ({ const Value t230187[] = {e_91835, TX(13818), TX(7930), TX(1888), TX(13820), TX(7303)}; call(G.at12_4200, undefined, t230187, uint32_t(6)); }); (num(t230190) * num(({ Value t230189 = ({ Value t230188 = get(e_91835, NM(231), SITE(145719)); add(t230188, get(e_91835, NM(3535), SITE(145720))); }); add(t230189, Value((0.5 * num(get(e_91835, NM(3534), SITE(145721)))))); }))); }) * 0.7));
}
// function 139393
Value w16051(const Call& c) { (void)c;     Value e_91927 = c[0]; 
return Value((({ Value t230592 = ({ const Value t230588 = e_91927; ({ const Value t230589[] = {TX(143)}; invoke(t230588, NM(6), SITE(145913), t230589, uint32_t(1)); }); }); (num(t230592) * num(({ const Value t230590 = e_91927; ({ const Value t230591[] = {Value((-5.0)), Value(0.0)}; invoke(t230590, NM(357), SITE(145914), t230591, uint32_t(2)); }); }))); }) * 1.3));
}
// function 139444
Value w16099(const Call& c) { (void)c;     Value e_91975 = c[0]; 
return Value((({ Value t230936 = get(e_91975, NM(300), SITE(146101)); (num(t230936) * num(({ Value t230935 = ({ const Value t230931 = e_91975; ({ const Value t230932[] = {TX(79), TX(1888)}; invoke(t230931, NM(6), SITE(146102), t230932, uint32_t(2)); }); }); add(t230935, Value((0.4 * num(({ const Value t230933 = e_91975; ({ const Value t230934[] = {TX(1729)}; invoke(t230933, NM(6), SITE(146103), t230934, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 139452
Value w16107(const Call& c) { (void)c;     Value e_91983 = c[0]; 
return Value(({ double t230986 = ({ Value t230983 = add(({ const Value t230980 = e_91983; ({ const Value t230981[] = {Value(2000.0)}; invoke(t230980, NM(183), SITE(146132), t230981, uint32_t(1)); }); }), Value(0.06)); (num(t230983) * ({ double t230982 = (0.5 + (0.6 * num(get(e_91983, NM(3535), SITE(146133))))); (t230982 + (0.7 * num(get(e_91983, NM(300), SITE(146134))))); })); }); (t230986 * (truthy(({ const Value t230984 = e_91983; ({ const Value t230985[] = {TX(1726)}; invoke(t230984, NM(6), SITE(146135), t230985, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 139509
Value w16176(const Call& c) { (void)c;     Value e_92052 = c[0]; 
return Value((equal(get(e_92052, NM(398), SITE(146407)), TX(174)) ? 1.0 : (equal(get(e_92052, NM(398), SITE(146406)), TX(144)) ? 0.5 : 0.0)));
}
// pump 140454
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_92496 = c[0]; Value filling_92497 = c[1]; Value litres_92498 = c[2]; 
Value f3_92499 = get(self, NM(3581), SITE(147982)); bool still11_92500 = less(get(self, NM(1798), SITE(147983)), Value(3.0), 0); bool moon3_92501 = equal(get(self, NM(63), SITE(147984)), TX(1560)); bool old3_92502 = (equal(get(self, NM(63), SITE(147985)), TX(11)) || equal(get(self, NM(63), SITE(147986)), TX(10))); Value on13_92503 = ({ const Value t233157 = filling_92497; truthy(t233157) ? t233157 : Value(equal(state4_92496, TX(648))); }); Value C5_92504 = Value(function(w16291, "C5", 2, {self}, 2));
bool lane3_92505 = (equal(state4_92496, TX(3)) || equal(state4_92496, TX(2647)));
if ((((((old3_92502 && lane3_92505) && !equal(get(self, NM(1182), SITE(147987)), TX(3))) && less(get(self, NM(1798), SITE(147988)), Value(1.0), 1)) && less(get(self, NM(183), SITE(147989)), Value(0.55), 1)) && ({ Value t233159 = get(self, NM(104), SITE(147990)); less(t233159, ({ const Value t233158 = get(get(self, NM(438), SITE(147991)), NM(677), SITE(147992)); !t233158.none() ? t233158 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t233161 = get(self, NM(438), SITE(147994)); ({ const Value t233160 = add(get(self, NM(104), SITE(147993)), Value(20.0)); set(t233161, NM(677), t233160, SITE(147995)); t233160; }); });
(void)({ const Value t233162 = self; ({ const Value t233163[] = {TX(671), Value(0.1), Value((-13.0)), made(SHAPE(2206), {Value(0.2), Value(0.2)})}; invoke(t233162, NM(3493), SITE(147996), t233163, uint32_t(4)); }); });
(void)({ const Value t233164 = TX(3); set(self, NM(1182), t233164, SITE(147997)); t233164; });
}
} else {
if (!lane3_92505) {
(void)({ const Value t233165 = state4_92496; set(self, NM(1182), t233165, SITE(147998)); t233165; });
}
}
if (truthy(({ const bool t233166 = !truthy(f3_92499); !t233166 ? Value(t233166) : on13_92503; }))) {
{
(void)({ const Value t233167 = made(SHAPE(2256), {Value(still11_92500), Value(false), Value(0.0), Value(0.0), get(self, NM(104), SITE(147999))}); set(self, NM(3581), t233167, SITE(148000)); t233167; });
if (moon3_92501) {
(void)({ const Value t233168[] = {TX(1121), Value(0.2), Value((-14.0))}; call(C5_92504, undefined, t233168, uint32_t(3)); });
}
if (still11_92500) {
{
(void)({ const Value t233169[] = {TX(458), Value(0.05), Value((-11.0))}; call(C5_92504, undefined, t233169, uint32_t(3)); });
(void)({ const Value t233170[] = {TX(108), Value(0.6), Value((-9.0))}; call(C5_92504, undefined, t233170, uint32_t(3)); });
(void)({ const Value t233171[] = {TX(13896), Value(1.65), Value((-8.0))}; call(C5_92504, undefined, t233171, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_92499)) {
return undefined;
}
if (truthy(({ const Value t233172 = filling_92497; !truthy(t233172) ? t233172 : Value(!truthy(get(f3_92499, NM(81), SITE(148001)))); }))) {
{
(void)({ const bool t233173 = true; set(f3_92499, NM(81), Value(t233173), SITE(148002)); t233173; });
if (!truthy(get(f3_92499, NM(2081), SITE(148003)))) {
(void)({ const Value t233174[] = {TX(13897), Value(0.0), Value((-10.0))}; call(C5_92504, undefined, t233174, uint32_t(3)); });
}
(void)({ const bool t233175 = true; set(f3_92499, NM(2081), Value(t233175), SITE(148004)); t233175; });
(void)({ const Value t233176 = get(self, NM(104), SITE(148005)); set(f3_92499, NM(2687), t233176, SITE(148006)); t233176; });
}
}
if (truthy(({ const Value t233178 = ({ const Value t233177 = filling_92497; !truthy(t233177) ? t233177 : Value(less(litres_92498, Value(0.0), 1)); }); !truthy(t233178) ? t233178 : Value(less(litres_92498, Value(5.0), 0)); }))) {
{
(void)({ const Value t233179 = f3_92499; const Value t233181 = get(t233179, NM(2051), SITE(148007)); const Value t233182 = add(t233181, litres_92498); set(t233179, NM(2051), t233182, SITE(148008)); t233182; });
(void)({ const Value t233183 = f3_92499; const Value t233185 = get(t233183, NM(764), SITE(148009)); const Value t233186 = add(t233185, litres_92498); set(t233183, NM(764), t233186, SITE(148010)); t233186; });
if (truthy(({ const Value t233189 = ({ const bool t233187 = old3_92502; !t233187 ? Value(t233187) : get(f3_92499, NM(502), SITE(148011)); }); !truthy(t233189) ? t233189 : Value(({ Value t233188 = get(f3_92499, NM(764), SITE(148012)); less(t233188, Value(G.GALLON_4234), 3); })); }))) {
{
(void)({ const Value t233190 = f3_92499; const Value t233192 = get(t233190, NM(764), SITE(148013)); const double t233193 = (num(t233192) - G.GALLON_4234); set(t233190, NM(764), Value(t233193), SITE(148014)); t233193; });
(void)({ const Value t233194[] = {TX(13898), Value(0.0), Value((-17.0)), made(SHAPE(2257), {Value(0.1)})}; call(C5_92504, undefined, t233194, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t233195 = get(f3_92499, NM(81), SITE(148015)); !truthy(t233195) ? t233195 : Value(!truthy(filling_92497)); }))) {
{
(void)({ const bool t233196 = false; set(f3_92499, NM(81), Value(t233196), SITE(148016)); t233196; });
(void)({ const Value t233199 = ({ const Value t233197 = get(self, NM(424), SITE(148017)); ({ const Value t233198[] = {Value(function(w16292, "", 1, {}, 2))}; invoke(t233197, NM(4), SITE(148018), t233198, uint32_t(1)); }); }); set(self, NM(424), t233199, SITE(148019)); t233199; });
(void)({ const Value t233200[] = {TX(13899), Value(0.0), Value((-10.0))}; call(C5_92504, undefined, t233200, uint32_t(3)); });
(void)({ const Value t233201 = get(self, NM(104), SITE(148020)); set(f3_92499, NM(459), t233201, SITE(148021)); t233201; });
}
}
if (truthy(({ const bool t233202 = !still11_92500; !t233202 ? Value(t233202) : get(f3_92499, NM(502), SITE(148022)); }))) {
{
(void)({ const Value t233205 = ({ const Value t233203 = get(self, NM(424), SITE(148023)); ({ const Value t233204[] = {Value(function(w16293, "", 1, {}, 2))}; invoke(t233203, NM(4), SITE(148024), t233204, uint32_t(1)); }); }); set(self, NM(424), t233205, SITE(148025)); t233205; });
(void)({ const Value t233206 = null; set(self, NM(3581), t233206, SITE(148026)); t233206; });
return undefined;
}
}
if ((!truthy(on13_92503) && !truthy(get(f3_92499, NM(362), SITE(148027))))) {
{
(void)({ const bool t233207 = true; set(f3_92499, NM(362), Value(t233207), SITE(148028)); t233207; });
(void)({ const Value t233210 = ({ const Value t233208 = get(self, NM(424), SITE(148029)); ({ const Value t233209[] = {Value(function(w16294, "", 1, {}, 2))}; invoke(t233208, NM(4), SITE(148030), t233209, uint32_t(1)); }); }); set(self, NM(424), t233210, SITE(148031)); t233210; });
if (truthy(get(f3_92499, NM(502), SITE(148032)))) {
{
if (truthy(({ const Value t233212 = ({ const Value t233211 = get(f3_92499, NM(2081), SITE(148033)); !truthy(t233211) ? t233211 : Value(less(get(f3_92499, NM(2051), SITE(148034)), Value(1.0), 1)); }); !truthy(t233212) ? t233212 : Value(!moon3_92501); }))) {
(void)({ const Value t233213[] = {TX(13900), Value(1.0), Value((-20.0))}; call(C5_92504, undefined, t233213, uint32_t(3)); });
}
if (truthy(({ const Value t233215 = get(f3_92499, NM(2081), SITE(148035)); truthy(t233215) ? t233215 : Value((({ Value t233214 = get(self, NM(104), SITE(148036)); (num(t233214) - num(get(f3_92499, NM(80), SITE(148037)))); }) > 1.6)); }))) {
{
(void)({ const Value t233216[] = {TX(2642), Value(1.5), Value((-9.0))}; call(C5_92504, undefined, t233216, uint32_t(3)); });
(void)({ const Value t233217[] = {TX(2096), Value(2.7), Value((-9.0))}; call(C5_92504, undefined, t233217, uint32_t(3)); });
(void)({ const Value t233218[] = {TX(1396), Value(4.1), Value((-10.0))}; call(C5_92504, undefined, t233218, uint32_t(3)); });
}
}
if (moon3_92501) {
(void)({ const Value t233219[] = {TX(1121), Value(5.0), Value((-14.0))}; call(C5_92504, undefined, t233219, uint32_t(3)); });
}
}
}
(void)({ const Value t233221 = ({ Value t233220 = get(self, NM(104), SITE(148038)); add(t233220, Value((truthy(get(f3_92499, NM(502), SITE(148039))) ? 5.5 : 1.0))); }); set(f3_92499, NM(65), t233221, SITE(148040)); t233221; });
}
}
if (truthy(on13_92503)) {
(void)({ const bool t233222 = false; set(f3_92499, NM(362), Value(t233222), SITE(148041)); t233222; });
} else {
if (({ Value t233224 = get(self, NM(104), SITE(148042)); less(t233224, ({ const Value t233223 = get(f3_92499, NM(65), SITE(148043)); !t233223.none() ? t233223 : Value(0.0); }), 1); })) {
(void)({ const Value t233225 = null; set(self, NM(3581), t233225, SITE(148044)); t233225; });
}
}
return undefined;
}
// function 141199
Value w16368(const Call& c) { (void)c;   const Value c2_92790 = c.fn->held_()[0]; Box* r_92791 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_92830 = c[0]; Value n3_92831 = c[1]; 
double y_92832 = 0.0; double a2_92833 = 0.0;
double p_92834 = (34.0 / num(get(c2_92790, NM(3617), SITE(149069))));
{ double i_92835 = 0.0;
for (; less(Value(i_92835), n3_92831, 0); (i_92835 = (i_92835 + 1.0))) {
{
if ((((f16362(r_92791) * 0.5) + 0.5) < p_92834)) {
(void)(a2_92833 = ({ double t234285 = a2_92833; (t234285 + (0.12 / (0.06 + std::fabs(f16362(r_92791))))); }));
}
(void)(a2_92833 = ({ double t234286 = a2_92833; (t234286 * (1.0 - (260.0 / num(get(c2_92790, NM(3617), SITE(149070)))))); }));
(void)(y_92832 = ({ double t234287 = f16362(r_92791); (t234287 * Jmin(a2_92833, 1.6)); }));
(void)({ double t234289 = i_92835; ({ const double t234288 = (0.3 * y_92832); put(x_92830, Value(t234289), Value(t234288)); t234288; }); });
}
} }
return undefined;
}
// function 141666
Value w16426(const Call& c) { (void)c;   const Value n3_93030 = c.fn->held_()[0];  Value e_93031 = c[0]; 
return ({ const Value t234933 = global(NM(2228), SITE(149675)); ({ const Value t234934[] = {TX(13910), n3_93030, e_93031}; invoke(t234933, NM(58), SITE(149676), t234934, uint32_t(3)); }); });
}
// function 141731
Value w16445(const Call& c) { (void)c;     Value w_93088 = c[0]; 
return get(w_93088, NM(2587), SITE(149818));
}
// event 141967
Value w16491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_93189 = c[0]; Value a2_93190 = c[1]; Value b_93191 = c[2]; 
(void)({ const Value t235401 = get(self, NM(1939), SITE(150035)); ({ const Value t235402[] = {e_93189, a2_93190, b_93191}; invoke(t235401, NM(1985), SITE(150036), t235402, uint32_t(3)); }); });
return undefined;
}
// function 143914
Value w16671(const Call& c) { (void)c;     Value v_94305 = c[0]; 
return Value((num(v_94305) * 255.0));
}
// function 143998
Value w16682(const Call& c) { (void)c;     Value q2_94360 = c[0]; 
return Value((equal(get(q2_94360, NM(9), SITE(152799)), TX(17)) || equal(get(q2_94360, NM(9), SITE(152800)), TX(18))));
}
// low 145011
Value w16767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94682 = c[0]; Value w_94683 = c[1]; Value y_94684 = c[2]; Value H6_94685 = c[3]; 
Value B12_94686 = get(get(global(NM(31), SITE(154218)), NM(32), SITE(154219)), NM(43), SITE(154220)); Value on13_94687 = ({ const Value t239766 = ({ const Value t239765 = get(f3_94682, NM(271), SITE(154221)); !truthy(t239765) ? t239765 : Value(equal(get(get(self, NM(162), SITE(154222)), NM(377), SITE(154223)), Value(1.0))); }); !truthy(t239766) ? t239766 : Value(less(get(G.HUD_144, NM(1563), SITE(154224)), Value(2.0), 0)); }); Value cab3_94688 = ({ const Value t239767 = B12_94686; ({ const Value t239768[] = {TX(4853)}; invoke(t239767, NM(2300), SITE(154225), t239768, uint32_t(1)); }); }); double h4_94689 = 58.0; double top2_94690 = ((num(y_94684) - 15.0) - h4_94689);
if (!truthy(get(f3_94682, NM(271), SITE(154226)))) {
{
(void)f17(null, undefined);
return null;
}
}
double e_94691 = (num(w_94683) - num(get(f3_94682, NM(108), SITE(154227)))); Value l_94692 = (truthy(cab3_94688) ? ({ const Value t239772 = ({ Value t239770; t239770 = ({ const Value t239771 = get(f3_94682, NM(3691), SITE(154228)); if (t239771.none()) goto L239769; get(t239771, NM(37), SITE(154229)); }); L239769: t239770; }); !t239772.none() ? t239772 : get(f3_94682, NM(168), SITE(154230)); }) : get(f3_94682, NM(168), SITE(154231)));
const Value t239776 = listOf((truthy(({ const Value t239775 = cab3_94688; !truthy(t239775) ? t239775 : get(self, NM(1454), SITE(154234)); })) ? ({ const Value t239773 = get(self, NM(1454), SITE(154232)); ({ const Value t239774[] = {made(SHAPE(530), {w_94683, H6_94685})}; invoke(t239773, NM(2076), SITE(154233), t239774, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_94693 = element(t239776, 0.0); Value b_94694 = element(t239776, 1.0); bool R3_94695 = !((({ double t239777 = (num(a2_94693) - 12.0); Jmin(t239777, (num(get(f3_94682, NM(168), SITE(154235))) - 22.0)); }) - num(l_94692)) >= 76.0);
Value from3_94696 = (truthy(get(self, NM(1674), SITE(154236))) ? Value((num(w_94683) * 0.6)) : l_94692); Value x_94697 = (truthy(cab3_94688) ? (R3_94695 ? Value(({ double t239778 = (num(w_94683) * 0.6); Jmax(t239778, num(add(b_94694, Value(12.0)))); })) : l_94692) : from3_94696); double W8_94698 = ((truthy(({ const Value t239780 = cab3_94688; !truthy(t239780) ? t239780 : Value(!R3_94695); })) ? ({ double t239779 = (num(a2_94693) - 12.0); Jmin(t239779, (num(get(f3_94682, NM(168), SITE(154237))) - 22.0)); }) : e_94691) - num(x_94697));
(void)({ const Value t239783 = (less(get(G.HUD_144, NM(1563), SITE(154241)), Value(2.0), 1) ? made(SHAPE(2170), {Value((num(w_94683) * 0.25)), Value((num(w_94683) * 0.5)), Value((num(H6_94685) - 12.0))}) : ({ const Value t239781 = self; ({ const Value t239782[] = {get(f3_94682, NM(168), SITE(154238)), Value(e_94691), Value((num(H6_94685) - num(get(f3_94682, NM(949), SITE(154239)))))}; invoke(t239781, NM(204), SITE(154240), t239782, uint32_t(3)); }); })); set(self, NM(807), t239783, SITE(154242)); t239783; });
(void)({ Value t239784 = get(self, NM(807), SITE(154243)); f17(t239784, get(get(self, NM(64), SITE(154244)), NM(298), SITE(154245))); });
return (truthy(on13_94687) ? made(SHAPE(1872), {x_94697, Value(top2_94690), Value(W8_94698), Value(h4_94689)}) : null);
}
// function 147347
Value w17136(const Call& c) { Globals& G = *now_; (void)c;     Value x_95308 = c[0]; 
return ({ const Value t241065 = ({ const Value t241063[] = {x_95308}; call(G.told2_4378, undefined, t241063, uint32_t(1)); }); truthy(t241065) ? t241065 : ({ const Value t241064[] = {x_95308}; call(G.open8_4391, undefined, t241064, uint32_t(1)); }); });
}
// ok 148462
Value w17363(const Call& c) { (void)c;      
return Value(true);
}
// testdrive 148601
Value w17377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95663 = c[0]; Value id_95664 = c[1]; 
(void)({ const Value t241685[] = {s2_95663}; call(G.free2_4568, undefined, t241685, uint32_t(1)); });
Value l_95665 = ({ const Value t241686 = get(s2_95663, NM(1699), SITE(156116)); ({ const Value t241687[] = {Value(function(w17378, "", 1, {id_95664}, 2))}; invoke(t241686, NM(332), SITE(156117), t241687, uint32_t(1)); }); });
(void)({ const Value t241688[] = {({ const Value t241689 = l_95665; !truthy(t241689) ? t241689 : Value(!truthy(get(l_95665, NM(2032), SITE(156118)))); }), TX(15169)}; call(G.need2_4567, undefined, t241688, uint32_t(2)); });
(void)({ const Value t241690[] = {s2_95663}; call(G.evening_4569, undefined, t241690, uint32_t(1)); });
(void)({ const Value t241691 = G.A2_4571; ({ const Value t241692[] = {s2_95663, id_95664}; invoke(t241691, NM(1919), SITE(156119), t241692, uint32_t(2)); }); });
(void)({ const bool t241693 = true; set(l_95665, NM(2032), Value(t241693), SITE(156120)); t241693; });
(void)({ const Value t241701 = ({ Arr* t241694 = array(1); spread(t241694, ({ const Value t241695[] = {({ Arr* t241696 = array(2); spread(t241696, get(l_95665, NM(1844), SITE(156121))); spread(t241696, ({ const Value t241699 = ({ const Value t241697 = get(get(l_95665, NM(912), SITE(156122)), NM(1861), SITE(156123)); ({ const Value t241698[] = {Value(function(w17379, "", 1, {}, 2))}; invoke(t241697, NM(4), SITE(156124), t241698, uint32_t(1)); }); }); ({ const Value t241700[] = {Value(function(w17380, "", 1, {}, 2))}; invoke(t241699, NM(41), SITE(156125), t241700, uint32_t(1)); }); })); Value{t241696}; })}; construct(global(NM(433), SITE(156126)), t241695, uint32_t(1)); })); Value{t241694}; }); set(l_95665, NM(1844), t241701, SITE(156127)); t241701; });
return undefined;
}
// function 148655
Value w17390(const Call& c) { (void)c;   const Value f3_95696 = c.fn->held_()[0];  Value y_95698 = c[0]; 
return Value(equal(get(y_95698, NM(166), SITE(156219)), f3_95696));
}
// tuneLimits 149706
Value w17500(const Call& c) { (void)c;     Value car3_95994 = c[0]; 
return made(SHAPE(2393), {listed({Value(0.8), Value((truthy(get(get(car3_95994, NM(511), SITE(157090)), NM(1863), SITE(157091))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t242954 = get(get(car3_95994, NM(511), SITE(157092)), NM(2001), SITE(157093)); !truthy(t242954) ? t242954 : Value(less(({ const Value t242953 = get(car3_95994, NM(656), SITE(157094)); truthy(t242953) ? t242953 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t242955 = get(car3_95994, NM(1871), SITE(157095)); truthy(t242955) ? t242955 : Value(1.0); }), ({ const Value t242956 = get(car3_95994, NM(1871), SITE(157096)); truthy(t242956) ? t242956 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 150455
Value w17534(const Call& c) { (void)c;     Value __96064 = c[0]; Value k_96065 = c[1]; 
return add(TX(3512), k_96065);
}
// function 150612
Value w17645(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96279 = c.fn->held_()[0];  const Value t244192 = listOf(c[0]); Value id_96280 = element(t244192, 0.0); Value r_96281 = element(t244192, 1.0); 
Value m3_96282 = element(get(s2_96279, NM(1900), SITE(158417)), id_96280);
return made(SHAPE(2452), {TX(4482), get(r_96281, NM(97), SITE(158418)), get(r_96281, NM(97), SITE(158419)), ({ const Value t244193[] = {get(r_96281, NM(92), SITE(158420))}; call(G.carName_4418, undefined, t244193, uint32_t(1)); }), glue({get(r_96281, NM(204), SITE(158421)), TX(190), (truthy(({ Value t244194 = get(m3_96282, NM(30), SITE(158425)); add(t244194, get(m3_96282, NM(168), SITE(158426))); })) ? glue({TX(15454), get(m3_96282, NM(168), SITE(158422)), TX(2756), (equal(get(r_96281, NM(3735), SITE(158423)), TX(1337)) ? TX(15092) : TX(15093)), TX(190), get(m3_96282, NM(30), SITE(158424)), TX(2700)}) : TX(15767)), (({ Value t244196 = get(m3_96282, NM(906), SITE(158427)); less(t244196, ({ const Value t244195[] = {s2_96279}; call(G.stamp2_4502, undefined, t244195, uint32_t(1)); }), 1); }) ? TX(15768) : TX(26)), (less(get(m3_96282, NM(1992), SITE(158428)), Value(3.0), 3) ? glue({TX(190), ({ const Value t244197[] = {({ const Value t244198[] = {r_96281}; call(G.he_4463, undefined, t244198, uint32_t(1)); })}; call(G.cap3_4465, undefined, t244197, uint32_t(1)); }), TX(2984), ({ const Value t244199[] = {r_96281}; call(G.his_4464, undefined, t244199, uint32_t(1)); }), TX(15769)}) : TX(26)), (truthy(get(m3_96282, NM(1995), SITE(158429))) ? glue({TX(190), ({ const Value t244200[] = {({ const Value t244201[] = {r_96281}; call(G.he_4463, undefined, t244201, uint32_t(1)); })}; call(G.cap3_4465, undefined, t244200, uint32_t(1)); }), TX(3015)}) : TX(26))}), get(r_96281, NM(92), SITE(158430)), Value(array())});
}
// title 150947
Value w17720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96465 = get(get(get(self, NM(3402), SITE(159075)), NM(575), SITE(159076)), NM(2253), SITE(159077));
return (truthy(get(r_96465, NM(391), SITE(159101))) ? (truthy(({ Value t244717; t244717 = ({ const Value t244718 = get(r_96465, NM(1595), SITE(159083)); if (t244718.none()) goto L244716; get(t244718, NM(1888), SITE(159084)); }); L244716: t244717; })) ? glue({get(get(r_96465, NM(1595), SITE(159078)), NM(1888), SITE(159079)), TX(2661), ({ const Value t244714 = G.U_107; ({ const Value t244715[] = {TX(2686), get(get(r_96465, NM(1595), SITE(159080)), NM(1480), SITE(159081)), Value(1.0)}; invoke(t244714, NM(64), SITE(159082), t244715, uint32_t(3)); }); }), TX(15829)}) : TX(15830)) : (truthy(get(get(r_96465, NM(311), SITE(159099)), NM(1933), SITE(159100))) ? glue({TX(15831), get(get(get(r_96465, NM(311), SITE(159085)), NM(1933), SITE(159086)), NM(18), SITE(159087)), (truthy(get(get(r_96465, NM(311), SITE(159095)), NM(59), SITE(159096))) ? ({ const Value t244719 = self; ({ const Value t244720[] = {get(r_96465, NM(311), SITE(159088))}; invoke(t244719, NM(436), SITE(159089), t244720, uint32_t(1)); }); }) : (truthy(get(get(r_96465, NM(311), SITE(159093)), NM(2004), SITE(159094))) ? glue({TX(15832), ({ const Value t244721 = get(get(r_96465, NM(311), SITE(159090)), NM(2004), SITE(159091)); ({ const Value t244722[] = {Value(2.0)}; invoke(t244721, NM(157), SITE(159092), t244722, uint32_t(1)); }); })}) : TX(26)))}) : add(get(get(r_96465, NM(311), SITE(159097)), NM(231), SITE(159098)), TX(15833))));
}
// rng2 151281
Value w17747(const Call& c) { (void)c;     Box* s2_96510 = box(c[0]); 
return Value(function(w17748, "", 0, {Value(reinterpret_cast<uint64_t>(s2_96510), 0)}, 2));
}
// function 151834
Value w17810(const Call& c) { Globals& G = *now_; (void)c;   const Value r_96676 = c.fn->held_()[0]; const Value i_96675 = c.fn->held_()[1]; const Value w_96674 = c.fn->held_()[2]; const Value paper2_96638 = c.fn->held_()[3];  Value p2_96677 = c[0]; 
(void)({ const Value t245290 = get(p2_96677, NM(0), SITE(159715)); invoke(t245290, NM(141), SITE(159716), nullptr, uint32_t(0)); });
{ double q2_96678 = 0.0;
for (; (q2_96678 <= 22.0); (q2_96678 = (q2_96678 + 1.0))) {
{
double e_96679 = ({ double t245292 = (q2_96678 / 22.0); (t245292 * num(G.TAU69_4667)); }); double m3_96680 = (num(r_96676) * ({ double t245293 = (1.0 + (0.022 * std::sin(num(add(Value((q2_96678 * 5.1)), i_96675))))); (t245293 + (truthy(double(i32(q2_96678) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t245294 = get(p2_96677, NM(0), SITE(159717)); ({ const Value t245295[] = {Value((std::cos(e_96679) * m3_96680)), Value(Jmax(((-num(get(w_96674, NM(108), SITE(159718)))) + 0.004), (std::sin(e_96679) * m3_96680)))}; invoke(t245294, NM(147), SITE(159719), t245295, uint32_t(2)); }); });
}
} }
(void)({ const Value t245296 = get(p2_96677, NM(0), SITE(159720)); invoke(t245296, NM(146), SITE(159721), nullptr, uint32_t(0)); });
(void)({ Value t245300 = get(p2_96677, NM(0), SITE(159723)); ({ const Value t245299 = ({ const Value t245297 = p2_96677; ({ Arr* t245298 = array(5); t245298->push(Value((-num(r_96676)))); t245298->push(r_96676); t245298->push(r_96676); t245298->push(Value((-num(r_96676)))); spread(t245298, (truthy(paper2_96638) ? listed({listed({Value(0.0), TX(15886)}), listed({Value(0.35), TX(204)}), listed({Value(1.0), TX(6890)})}) : listed({listed({Value(0.0), TX(5590)}), listed({Value(0.6), TX(4333)}), listed({Value(1.0), TX(1545)})}))); const Value t245298r = invoke(t245297, NM(201), SITE(159722), t245298->a, uint32_t(t245298->n)); keep(t245298); t245298r; }); }); set(t245300, NM(49), t245299, SITE(159724)); t245299; }); });
(void)({ const Value t245301 = get(p2_96677, NM(0), SITE(159725)); invoke(t245301, NM(143), SITE(159726), nullptr, uint32_t(0)); });
(void)({ const Value t245302 = p2_96677; ({ const Value t245303[] = {Value(1.0), Value(0.008)}; invoke(t245302, NM(205), SITE(159727), t245303, uint32_t(2)); }); });
{ double q2_96681 = 0.0;
for (; (q2_96681 < 7.0); (q2_96681 = (q2_96681 + 1.0))) {
{
Value e_96682 = add(Value((q2_96681 * 0.9)), i_96675);
(void)({ const Value t245305 = p2_96677; ({ const Value t245306[] = {listed({listed({Value(((std::cos(num(e_96682)) * num(r_96676)) * 0.25)), Value(((std::sin(num(e_96682)) * num(r_96676)) * 0.25))}), listed({Value(((std::cos(num(add(e_96682, Value(0.25)))) * num(r_96676)) * 0.82)), Value(((std::sin(num(add(e_96682, Value(0.25)))) * num(r_96676)) * 0.82))})}), (truthy(paper2_96638) ? TX(15887) : TX(15888)), Value(0.009)}; invoke(t245305, NM(168), SITE(159728), t245306, uint32_t(3)); }); });
}
} }
return undefined;
}
// drawing 152138
Value w17845(const Call& c) { (void)c;     Value p_96777 = c[0]; Value t245536 = c[1]; if (t245536.undef()) t245536 = Value(0.0); Value askew_96778 = t245536; 
return ({ const Value t245537 = p_96777; ({ const Value t245538[] = {Value(0.21), Value(0.3), Value(function(w17846, "", 1, {}, 2)), askew_96778}; invoke(t245537, NM(410), SITE(159977), t245538, uint32_t(4)); }); });
}
// function 153038
Value w17967(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97029 = c.fn->held_()[0];  Value p_97030 = c[0]; 
return ({ const Value t246185[] = {p_97030, get(c2_97029, NM(104), SITE(160371)), get(c2_97029, NM(64), SITE(160372))}; call(G.stove_4733, undefined, t246185, uint32_t(3)); });
}
// function 153322
Value w18016(const Call& c) { (void)c;   const Value x_97175 = c.fn->held_()[0]; const Value t_97177 = c.fn->held_()[1];  Value p_97178 = c[0]; 
(void)({ const Value t246458 = p_97178; ({ const Value t246459[] = {add(x_97175, Value(0.3)), Value(1.36), Value(function(w18017, "", 1, {t_97177}, 2)), Value((-0.5)), Value(0.95)}; invoke(t246458, NM(410), SITE(160617), t246459, uint32_t(5)); }); });
(void)({ const Value t246460 = p_97178; ({ const Value t246461[] = {add(x_97175, Value(0.52)), Value(1.02), Value(function(w18018, "", 1, {}, 2))}; invoke(t246460, NM(410), SITE(160618), t246461, uint32_t(3)); }); });
(void)({ const Value t246462 = p_97178; ({ const Value t246463[] = {listed({listed({add(x_97175, Value(0.54)), Value(1.36)}), listed({add(x_97175, Value(0.54)), Value(1.12)})}), TX(16028), Value(0.012)}; invoke(t246462, NM(168), SITE(160619), t246463, uint32_t(3)); }); });
return undefined;
}
// function 153373
Value w18035(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97212 = c[0]; 
const Value t246577 = c2_97212; needObject(t246577); Value P14_97213 = get(t246577, NM(614), SITE(160700)); double x_97214 = (num(get(P14_97213, NM(2099), SITE(160701))) - 0.5); Value w_97215 = ({ const Value t246578[] = {TX(2786), get(P14_97213, NM(426), SITE(160702))}; construct(G.Way2_4691, t246578, uint32_t(2)); });
(void)({ const Value t246581 = ({ const Value t246579 = w_97215; ({ const Value t246580[] = {Value(x_97214), Value(1.05)}; invoke(t246579, NM(900), SITE(160703), t246580, uint32_t(2)); }); }); ({ const Value t246582[] = {Value(1.0)}; invoke(t246581, NM(625), SITE(160704), t246582, uint32_t(1)); }); });
Value t0_97216 = get(w_97215, NM(104), SITE(160705));
(void)({ const Value t246593 = ({ const Value t246591 = ({ const Value t246589 = ({ const Value t246587 = ({ const Value t246585 = ({ const Value t246583 = w_97215; ({ const Value t246584[] = {TX(781), Value(1.6), made(SHAPE(863), {made(SHAPE(2490), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t246583, NM(904), SITE(160706), t246584, uint32_t(3)); }); }); ({ const Value t246586[] = {TX(1138), Value(0.5)}; invoke(t246585, NM(904), SITE(160707), t246586, uint32_t(2)); }); }); ({ const Value t246588[] = {TX(653), Value(1.6)}; invoke(t246587, NM(904), SITE(160708), t246588, uint32_t(2)); }); }); ({ const Value t246590[] = {TX(753), Value(1.8), made(SHAPE(863), {made(SHAPE(887), {Value((-0.4))})})}; invoke(t246589, NM(904), SITE(160709), t246590, uint32_t(3)); }); }); ({ const Value t246592[] = {get(P14_97213, NM(426), SITE(160710)), Value(1.05)}; invoke(t246591, NM(900), SITE(160711), t246592, uint32_t(2)); }); }); invoke(t246593, NM(65), SITE(160712), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97215, NM(104), SITE(160713)), listed({listed({add(t0_97216, Value(1.1)), TX(2786), TX(16036)})}), listed({listed({add(t0_97216, Value(1.6)), TX(4260), Value(0.0), Value(0.8), add(t0_97216, Value(3.2))})}), Value(function(w18036, "at", 1, {w_97215, t0_97216, Value(x_97214)}, 2))});
}
// plan 153501
Value w18102(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6515;
}
// function 153507
Value w18107(const Call& c) { (void)c;   Box* s2_97271 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_97271->v = Value(Jmod((num(s2_97271->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 154906
Value w18251(const Call& c) { (void)c;   const Value P14_97644 = c.fn->held_()[0];  Value p_97647 = c[0]; 
return ({ const Value t247865 = p_97647; ({ const Value t247866[] = {add(get(P14_97644, NM(426), SITE(161667)), Value(0.52)), Value(1.5), Value(function(w18252, "", 1, {}, 2))}; invoke(t247865, NM(410), SITE(161668), t247866, uint32_t(3)); }); });
}
// plan 155391
Value w18336(const Call& c) { (void)c;     Value i_97860 = c[0]; Value wide4_97861 = c[1]; Value G15_97862 = c[2]; 
return made(SHAPE(1517), {Value(array()), Value(object()), get(G15_97862, NM(110), SITE(162071)), Value((num(get(G15_97862, NM(110), SITE(162072))) - 2.2)), add(get(G15_97862, NM(110), SITE(162073)), Value(2.2)), Value((num(get(G15_97862, NM(110), SITE(162074))) - 2.6)), Value((num(get(G15_97862, NM(110), SITE(162075))) - 1.35))});
}
// hose 156160
Value w18422(const Call& c) { (void)c;     Value m3_98100 = c[0]; Value to_98101 = c[1]; Value y_98102 = c[2]; Value col_98103 = c[3]; 
return Value(function(w18423, "", 1, {m3_98100, col_98103, to_98101, y_98102}, 2));
}
// function 157194
Value w18511(const Call& c) { (void)c;   const Value t_98330 = c.fn->held_()[0]; const Value t0_98329 = c.fn->held_()[1]; const Value x_98327 = c.fn->held_()[2]; const Value G15_98326 = c.fn->held_()[3];  Value p_98332 = c[0]; 
double u_98333 = (((num(t_98330) - num(t0_98329)) - 3.2) / 0.8); double z_98334 = (0.09 * std::sin((u_98333 * M_PI)));
(void)({ const Value t249456 = p_98332; ({ const Value t249457[] = {listed({listed({Value(((num(x_98327) - 0.42) - z_98334)), Value((num(get(G15_98326, NM(407), SITE(162700))) * 0.72))}), listed({Value(((num(x_98327) - 0.42) + z_98334)), Value((num(get(G15_98326, NM(407), SITE(162701))) * 0.72))})}), TX(259), Value(0.012)}; invoke(t249456, NM(168), SITE(162702), t249457, uint32_t(3)); }); });
(void)({ const Value t249458 = p_98332; ({ const Value t249459[] = {listed({listed({Value((num(x_98327) - 0.42)), Value(((num(get(G15_98326, NM(407), SITE(162703))) * 0.72) - z_98334))}), listed({Value((num(x_98327) - 0.42)), Value(((num(get(G15_98326, NM(407), SITE(162704))) * 0.72) + z_98334))})}), TX(259), Value(0.012)}; invoke(t249458, NM(168), SITE(162705), t249459, uint32_t(3)); }); });
return undefined;
}
// at 157338
Value w18550(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98457 = c.fn->held_()[0]; const Value t0_98458 = c.fn->held_()[1]; const Value x_98456 = c.fn->held_()[2];  Value t_98459 = c[0]; 
Value m3_98460 = ({ const Value t249815 = w_98457; ({ const Value t249816[] = {t_98459}; invoke(t249815, NM(6), SITE(162985), t249816, uint32_t(1)); }); });
return made(SHAPE(2491), {m3_98460, (truthy(({ const Value t249817[] = {t_98459, t0_98458, add(t0_98458, Value(3.2))}; call(G.on9_4936, undefined, t249817, uint32_t(3)); })) ? listed({Value(function(w18551, "", 1, {x_98456, t_98459}, 2))}) : Value(array()))});
}
// readable 158129
Value w18661(const Call& c) { (void)c;     Value x_98736 = c[0]; 
Value f3_98737 = get(x_98736, NM(53), SITE(163755));
(void)({ const Value t250666 = Value(function(w18662, "", 4, {x_98736, f3_98737}, 2)); set(x_98736, NM(53), t250666, SITE(163756)); t250666; });
return Value(function(w18663, "", 0, {x_98736}, 2));
}
// go4 158206
Value w18670(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_98758 = c.fn->held_()[0];   
(void)({ const Value t250819 = null; set(self, NM(311), t250819, SITE(163930)); t250819; });
(void)({ const Value t250820 = null; set(self, NM(484), t250820, SITE(163931)); t250820; });
(void)({ Value t250822; t250822 = ({ const Value t250823 = o_98758; const Value t250824 = get(t250823, NM(840), SITE(163932)); if (t250824.none()) goto L250821; call(t250824, t250823, nullptr, uint32_t(0)); }); L250821: t250822; });
return undefined;
}
// layout 158445
Value w18714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_98853 = c[0]; Value h4_98854 = c[1]; 
if (truthy(({ const Value t251255 = ({ const Value t251254 = get(self, NM(424), SITE(164354)); !truthy(t251254) ? t251254 : Value(equal(get(self, NM(812), SITE(164355)), w_98853)); }); !truthy(t251255) ? t251255 : Value(equal(get(self, NM(3852), SITE(164356)), h4_98854)); }))) {
return undefined;
}
(void)({ const Value t251256 = w_98853; set(self, NM(812), t251256, SITE(164357)); t251256; });
(void)({ const Value t251257 = h4_98854; set(self, NM(3852), t251257, SITE(164358)); t251257; });
(void)({ const Value t251258 = Value(object()); set(self, NM(3845), t251258, SITE(164359)); t251258; });
(void)({ const Value t251259 = global(NM(2), SITE(164360)); ({ const Value t251260[] = {get(self, NM(1327), SITE(164361)), made(SHAPE(530), {w_98853, h4_98854})}; invoke(t251259, NM(406), SITE(164362), t251260, uint32_t(2)); }); });
if (equal(get(get(self, NM(1327), SITE(164363)), NM(88), SITE(164364)), Value(1.0))) {
(void)({ const Value t251261 = global(NM(2), SITE(164365)); ({ const Value t251262[] = {get(self, NM(1327), SITE(164366)), made(SHAPE(73), {Value((num(w_98853) / 2.0)), Value((num(h4_98854) / 2.0))})}; invoke(t251261, NM(406), SITE(164367), t251262, uint32_t(2)); }); });
}
Value i_98855 = get(get(self, NM(529), SITE(164368)), NM(92), SITE(164369)); Value A3_98856 = element(G.ART_1168, i_98855);
if (equal(get(self, NM(398), SITE(164370)), TX(2787))) {
{
(void)({ const Value t251263 = get(self, NM(1564), SITE(164371)); ({ const Value t251264[] = {i_98855, ({ const Value t251265 = get(get(self, NM(529), SITE(164372)), NM(3295), SITE(164373)); truthy(t251265) ? t251265 : Value(object()); }), w_98853, h4_98854}; invoke(t251263, NM(427), SITE(164374), t251264, uint32_t(4)); }); });
(void)({ const Value t251266 = get(self, NM(1564), SITE(164375)); ({ const Value t251267[] = {({ const Value t251269 = self; Value t251268 = get(t251269, NM(326), SITE(164376)); if (!truthy(t251268)) { t251268 = ({ const Value t251272 = ({ const Value t251270 = global(NM(31), SITE(164378)); ({ const Value t251271[] = {TX(310)}; invoke(t251270, NM(604), SITE(164379), t251271, uint32_t(1)); }); }); ({ const Value t251273[] = {TX(311)}; invoke(t251272, NM(605), SITE(164380), t251273, uint32_t(1)); }); }); set(t251269, NM(326), t251268, SITE(164377)); } t251268; }), w_98853, h4_98854}; invoke(t251266, NM(398), SITE(164381), t251267, uint32_t(3)); }); });
Value v_98867 = get(get(self, NM(1564), SITE(164382)), NM(150), SITE(164383));
(void)({ const Value t251274 = made(SHAPE(2575), {get(v_98867, NM(90), SITE(164384)), get(v_98867, NM(33), SITE(164385)), get(v_98867, NM(117), SITE(164386)), w_98853, h4_98854, get(get(self, NM(1564), SITE(164387)), NM(67), SITE(164388)), get(get(self, NM(1564), SITE(164389)), NM(513), SITE(164390)), get(get(self, NM(1564), SITE(164391)), NM(1040), SITE(164392))}); set(self, NM(2150), t251274, SITE(164393)); t251274; });
(void)({ const Value t251276 = ({ Value t251275 = get(self, NM(2150), SITE(164394)); f5098(i_98855, t251275, get(self, NM(1564), SITE(164395))); }); set(self, NM(424), t251276, SITE(164396)); t251276; });
(void)({ Value t251278 = get(self, NM(424), SITE(164398)); ({ const Value t251277 = add(get(A3_98856, NM(512), SITE(164397)), Value(0.4)); set(t251278, NM(3829), t251277, SITE(164399)); t251277; }); });
(void)({ Value t251280 = get(self, NM(2150), SITE(164401)); ({ const double t251279 = (num(get(v_98867, NM(117), SITE(164400))) * 0.1); set(t251280, NM(429), Value(t251279), SITE(164402)); t251279; }); });
return undefined;
}
}
Value R3_98857 = ({ const Value t251282 = ({ Value t251281 = G.PLACE5_4891; element(t251281, get(self, NM(398), SITE(164403))); }); truthy(t251282) ? t251282 : G.shoprudy_exports_4644; }); Value D9_98858 = ({ const Value t251283 = get(R3_98857, NM(3853), SITE(164404)); truthy(t251283) ? t251283 : listed({Value(1.72), Value(2.36), Value(G.TOP9_4978)}); }); double c2_98859 = (num(({ Value t251284 = get(A3_98856, NM(514), SITE(164405)); add(t251284, get(A3_98856, NM(512), SITE(164406))); })) / 2.0); double half5_98860 = Jmax(1.95, (num(lengthOf(A3_98856, SITE(164407))) / 2.0)); Value need3_98861 = ({ Value t251285 = add(Value(((2.0 * half5_98860) + 0.42)), element(D9_98858, 0.0)); add(t251285, element(D9_98858, 1.0)); }); double k_98862 = ({ double t251286 = (num(w_98853) / num(need3_98861)); Jmin(t251286, (num(h4_98854) / num(element(D9_98858, 2.0)))); }); double y_98863 = Jround((num(h4_98854) - ({ double t251287 = (num(get(R3_98857, NM(3854), SITE(164408))) * k_98862); Jmin(t251287, (num(h4_98854) * 0.36)); }))); double wide4_98864 = ((num(w_98853) / k_98862) - num(need3_98861)); double l_98865 = (((c2_98859 - half5_98860) - 0.22) - num(element(D9_98858, 0.0))); double cx_98866 = (((Jmin(0.5, 0.36) * wide4_98864) * k_98862) - (l_98865 * k_98862));
(void)({ const Value t251288 = made(SHAPE(2576), {Value(function(w18715, "X", 1, {Value(cx_98866), Value(k_98862)}, 2)), Value(y_98863), Value(k_98862), w_98853, h4_98854, Value((y_98863 - (0.42 * k_98862))), Value((y_98863 - (0.42 * k_98862))), Value(cx_98866), Value((0.2 * k_98862))}); set(self, NM(2150), t251288, SITE(164409)); t251288; });
(void)({ const Value t251291 = ({ const Value t251289 = R3_98857; ({ const Value t251290[] = {i_98855, Value(wide4_98864), get(self, NM(404), SITE(164410)), get(self, NM(529), SITE(164411))}; invoke(t251289, NM(424), SITE(164412), t251290, uint32_t(4)); }); }); set(self, NM(424), t251291, SITE(164413)); t251291; });
(void)({ const double t251292 = ((-cx_98866) / k_98862); set(get(self, NM(424), SITE(164414)), NM(37), Value(t251292), SITE(164415)); t251292; });
(void)({ Value t251294 = get(self, NM(424), SITE(164416)); ({ const double t251293 = ((num(w_98853) - cx_98866) / k_98862); set(t251294, NM(272), Value(t251293), SITE(164417)); t251293; }); });
(void)({ const Value t251296 = get(self, NM(424), SITE(164420)); Value t251295 = get(t251296, NM(426), SITE(164418)); if (t251295.none()) { t251295 = Value((num(get(get(self, NM(424), SITE(164421)), NM(168), SITE(164422))) - 0.34)); set(t251296, NM(426), t251295, SITE(164419)); } t251295; });
return undefined;
}
// layer 158515
Value f18724(Value n3_98923, Value a2_98902, Value live3_98912, Value run9_98891, bool marta_98901, Value c2_98913) { 
if (!truthy(get(a2_98902, NM(1939), SITE(164747)))) {
{
for (Keys t251652(live3_98912); t251652.next();) { Value id_98924 = t251652.now();
if ((equal(element(element(live3_98912, id_98924), 0.0), n3_98923) && !truthy(({ const Value t251654 = ({ const Value t251653 = run9_98891; !truthy(t251653) ? t251653 : Value(marta_98901); }); !truthy(t251654) ? t251654 : Value(equal(id_98924, TX(16407))); })))) {
(void)({ const Value t251655 = element(live3_98912, id_98924); const Value t251656 = element(t251655, Value(1.0)); ({ const Value t251657[] = {c2_98913}; call(t251656, t251655, t251657, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// low9 158526
Value f18726(Value f3_98926, Value p_98908, Value X_98909, Value V3_98888, bool marta_98901, Value k_98890) { 
return ({ const Value t251661 = p_98908; ({ const Value t251662[] = {({ const Value t251663[] = {Value(0.0)}; call(X_98909, undefined, t251663, uint32_t(1)); }), Value(({ Value t251664 = get(V3_98888, NM(33), SITE(164750)); (num(t251664) - ((marta_98901 ? 0.13 : 0.2) * num(k_98890))); })), f3_98926}; invoke(t251661, NM(6), SITE(164751), t251662, uint32_t(3)); }); });
}
// function 158571
Value w18734(const Call& c) { Globals& G = *now_; (void)c;   const double up6_98906 = num(c.fn->held_()[0]); const Value G15_98898 = c.fn->held_()[1];  Value p3_98952 = c[0]; 
(void)({ const Value t251675 = p3_98952; ({ const Value t251676[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t251675, NM(289), SITE(164759), t251676, uint32_t(3)); }); });
(void)({ const Value t251677[] = {p3_98952, add(Value(up6_98906), get(G15_98898, NM(508), SITE(164760)))}; call(G.stand2_1349, undefined, t251677, uint32_t(2)); });
return undefined;
}
// function 158576
Value w18735(const Call& c) { (void)c;   const Value G15_98898 = c.fn->held_()[0]; const double up6_98906 = num(c.fn->held_()[1]);  Value p2_98953 = c[0]; 
return ({ const Value t251678 = p2_98953; ({ const Value t251679[] = {get(G15_98898, NM(1865), SITE(164761)), Value(0.0), Value(function(w18736, "", 1, {Value(up6_98906), G15_98898}, 2))}; invoke(t251678, NM(410), SITE(164762), t251679, uint32_t(3)); }); });
}
// function 158796
Value w18779(const Call& c) { (void)c;   const Value app_99073 = c.fn->held_()[0];   
return ({ Value t251967; t251967 = ({ const Value t251968 = app_99073; const Value t251969 = get(t251968, NM(2052), SITE(165060)); if (t251969.none()) goto L251966; call(t251969, t251968, nullptr, uint32_t(0)); }); L251966: t251967; });
}
// function 158816
Value w18784(const Call& c) { (void)c;   const Value id_99088 = c.fn->held_()[0];  Value q2_99095 = c[0]; 
return Value(({ Value t252043 = get(q2_99095, NM(1), SITE(165142)); equal(t252043, ({ const Value t252042[] = {id_99088}; call(global(NM(1088), SITE(165143)), undefined, t252042, uint32_t(1)); })); }));
}
// job 158845
Value w18792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99103 = c[0]; Value was_99104 = c[1]; Value next3_99105 = c[2]; 
Value gone2_99106 = ({ const Value t252068 = get(was_99104, NM(1376), SITE(165171)); ({ const Value t252069[] = {Value(function(w18793, "", 1, {next3_99105}, 2))}; invoke(t252068, NM(332), SITE(165172), t252069, uint32_t(1)); }); }); Value m3_99107 = get(get(self, NM(337), SITE(165173)), NM(2434), SITE(165174));
if (truthy(({ const Value t252070 = gone2_99106; !truthy(t252070) ? t252070 : Value(!truthy(get(m3_99107, NM(436), SITE(165175)))); }))) {
{
(void)({ const Value t252072 = made(SHAPE(1022), {get(gone2_99106, NM(92), SITE(165176)), ({ const Value t252071[] = {gone2_99106}; call(G.coatOf_4481, undefined, t252071, uint32_t(1)); })}); set(m3_99107, NM(436), t252072, SITE(165177)); t252072; });
(void)({ const Value t252073 = get(self, NM(337), SITE(165178)); invoke(t252073, NM(54), SITE(165179), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t252080 = ({ const Value t252075 = ({ const bool t252074 = equal(element(a2_99103, 0.0), TX(2400)); !t252074 ? Value(t252074) : get(was_99104, NM(1944), SITE(165180)); }); !truthy(t252075) ? t252075 : Value(!truthy(get(get(was_99104, NM(1944), SITE(165181)), NM(391), SITE(165182)))); }); !truthy(t252080) ? t252080 : ({ Value t252077; t252077 = ({ const Value t252078 = get(get(was_99104, NM(1944), SITE(165183)), NM(1862), SITE(165184)); if (t252078.none()) goto L252076; ({ const Value t252079[] = {Value(function(w18795, "", 1, {}, 2))}; invoke(t252078, NM(8), SITE(165185), t252079, uint32_t(1)); }); }); L252076: t252077; }); }))) {
{
(void)({ const Value t252081 = (truthy(get(get(was_99104, NM(1944), SITE(165192)), NM(2072), SITE(165193))) ? TX(16429) : (truthy(get(get(was_99104, NM(1944), SITE(165190)), NM(1958), SITE(165191))) ? glue({get(get(was_99104, NM(1944), SITE(165186)), NM(1958), SITE(165187)), TX(16430), (less(get(get(was_99104, NM(1944), SITE(165188)), NM(1958), SITE(165189)), Value(1.0), 1) ? TX(7618) : TX(26))}) : TX(16431))); set(m3_99107, NM(1253), t252081, SITE(165194)); t252081; });
(void)({ const Value t252082 = get(self, NM(337), SITE(165195)); invoke(t252082, NM(54), SITE(165196), nullptr, uint32_t(0)); });
}
}
Value own8_99108 = ({ const Value t252083 = self; ({ const Value t252084[] = {a2_99103, was_99104, next3_99105}; invoke(t252083, NM(2142), SITE(165197), t252084, uint32_t(3)); }); });
if (!equal(own8_99108, ({ 0.0; undefined; }))) {
return own8_99108;
}
Value id_99109 = (equal(element(a2_99103, 0.0), TX(2599)) ? element(a2_99103, 2.0) : element(a2_99103, 1.0)); Value b_99110 = ({ const Value t252085 = get(was_99104, NM(1376), SITE(165198)); ({ const Value t252086[] = {Value(function(w18796, "", 1, {id_99109}, 2))}; invoke(t252085, NM(332), SITE(165199), t252086, uint32_t(1)); }); }); Value c2_99111 = ({ const Value t252087 = get(next3_99105, NM(1376), SITE(165200)); ({ const Value t252088[] = {Value(function(w18797, "", 1, {id_99109}, 2))}; invoke(t252087, NM(332), SITE(165201), t252088, uint32_t(1)); }); }); Value spare4_99112 = ({ const bool t252092 = equal(element(a2_99103, 0.0), TX(2766)); !t252092 ? Value(t252092) : ({ Value t252090; t252090 = ({ const Value t252091 = b_99110; if (t252091.none()) goto L252089; get(t252091, NM(1864), SITE(165202)); }); L252089: t252090; }); }); Value act5_99113 = (truthy(spare4_99112) ? f5656(listed({TX(616), id_99109, get(get(b_99110, NM(1864), SITE(165203)), NM(149), SITE(165204))})) : f5656(a2_99103));
if ((!truthy(act5_99113) || !truthy(c2_99111))) {
return null;
}
Value who4_99114 = (truthy(spare4_99112) ? TX(2781) : ({ const Value t252094 = ({ const Value t252093[] = {a2_99103}; call(G.whoFor_4927, undefined, t252093, uint32_t(1)); }); truthy(t252094) ? t252094 : null; })); Value room8_99115 = ({ const Value t252095 = self; ({ const Value t252096[] = {who4_99114}; invoke(t252095, NM(6), SITE(165205), t252096, uint32_t(1)); }); });
return ({ const Value t252097 = self; ({ const Value t252098[] = {next3_99105, id_99109, room8_99115, act5_99113, made(SHAPE(2588), {(equal(element(a2_99103, 0.0), TX(2599)) ? element(a2_99103, 1.0) : element(a2_99103, 2.0)), (equal(element(a2_99103, 0.0), TX(757)) ? ({ const Value t252099[] = {b_99110}; call(G.coatOf_4481, undefined, t252099, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_99103, 0.0), TX(4391)) ? Value(num(element(a2_99103, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_99114, TX(2781)) && !equal(({ const Value t252100[] = {room8_99115}; call(G.HOST_4981, undefined, t252100, uint32_t(1)); }), who4_99114)) ? who4_99114 : null), Value((equal(who4_99114, TX(2785)) && ({ Value t252103 = ({ const Value t252101[] = {c2_99111}; call(G.loose2_4987, undefined, t252101, uint32_t(1)); }); less(t252103, ({ const Value t252102[] = {b_99110}; call(G.loose2_4987, undefined, t252102, uint32_t(1)); }), 1); }))), Value(function(w18798, "engine", 1, {next3_99105, c2_99111, self}, 2))})}; invoke(t252097, NM(871), SITE(165206), t252098, uint32_t(5)); }); });
}
// back 159051
Value w18826(const Call& c) { (void)c;     Value p_99206 = c[0]; Value P14_99207 = c[1]; 
{ Box* n3_99208 = box(Value(0.0));
for (bool t252321 = false;; t252321 = true) { if (t252321) { n3_99208 = box(n3_99208->v); (n3_99208->v = Value((num(n3_99208->v) + 1.0)));
 } if (!less(n3_99208->v, Value(4.0), 0)) break;
(void)({ const Value t252322 = p_99206; ({ const Value t252323[] = {Value((num(get(P14_99207, NM(272), SITE(165417))) - 0.5)), Value((0.02 + (num(n3_99208->v) * 0.075))), Value(function(w18827, "", 1, {Value(reinterpret_cast<uint64_t>(n3_99208), 0)}, 2))}; invoke(t252322, NM(410), SITE(165418), t252323, uint32_t(3)); }); });
} }
return undefined;
}
// open 159576
Value w18911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99401 = c[0]; Value done2_99402 = c[1]; 
Value F6_99403 = ({ Value t252728; t252728 = ({ const Value t252729 = G.FILMS4_5033; const Value t252730 = element(t252729, ({ Value t252732; t252732 = ({ const Value t252733 = f3_99401; if (t252733.none()) goto L252731; get(t252733, NM(1), SITE(165721)); }); L252731: t252732; })); if (t252730.none()) goto L252727; ({ const Value t252734[] = {get(f3_99401, NM(768), SITE(165722))}; call(t252730, t252729, t252734, uint32_t(1)); }); }); L252727: t252728; });
if ((!truthy(F6_99403) || !truthy(({ const Value t252739 = ({ Value t252736; t252736 = ({ const Value t252737 = get(self, NM(3402), SITE(165723)); const Value t252738 = get(t252737, NM(2322), SITE(165724)); if (t252738.none()) goto L252735; call(t252738, t252737, nullptr, uint32_t(0)); }); L252735: t252736; }); !t252739.none() ? t252739 : Value(2.0); })))) {
{
(void)({ Value t252741; t252741 = ({ const Value t252742 = done2_99402; if (t252742.none()) goto L252740; call(t252742, undefined, nullptr, uint32_t(0)); }); L252740: t252741; });
return Value(false);
}
}
(void)({ const Value t252743 = done2_99402; set(self, NM(1310), t252743, SITE(165725)); t252743; });
(void)({ Value t252745; t252745 = ({ const Value t252746 = get(self, NM(884), SITE(165726)); if (t252746.none()) goto L252744; invoke(t252746, NM(3839), SITE(165727), nullptr, uint32_t(0)); }); L252744: t252745; });
(void)({ const Value t252748 = ({ const Value t252747 = get(F6_99403, NM(3825), SITE(165728)); invoke(t252747, NM(197), SITE(165729), nullptr, uint32_t(0)); }); set(self, NM(3825), t252748, SITE(165730)); t252748; });
(void)({ const Value t252751 = ({ const Value t252749 = get(self, NM(3825), SITE(165731)); ({ const Value t252750[] = {Value(function(w18912, "", 1, {self}, 2))}; invoke(t252749, NM(41), SITE(165732), t252750, uint32_t(1)); }); }); set(self, NM(1355), t252751, SITE(165733)); t252751; });
(void)({ const double t252752 = (-1.0); set(self, NM(1914), Value(t252752), SITE(165734)); t252752; });
(void)({ const Value t252753 = f3_99401; set(self, NM(166), t252753, SITE(165735)); t252753; });
(void)({ const bool t252754 = true; set(self, NM(81), Value(t252754), SITE(165736)); t252754; });
(void)({ Value t252758 = ({ const Value t252755 = get(self, NM(212), SITE(165738)); ({ const Value t252756[] = {TX(13159)}; invoke(t252755, NM(2324), SITE(165739), t252756, uint32_t(1)); }); }); ({ const Value t252757 = get(F6_99403, NM(1888), SITE(165737)); set(t252758, NM(2267), t252757, SITE(165740)); t252757; }); });
(void)({ const Value t252759 = get(self, NM(212), SITE(165741)); ({ const Value t252760[] = {TX(4671), get(F6_99403, NM(1888), SITE(165742))}; invoke(t252759, NM(2309), SITE(165743), t252760, uint32_t(2)); }); });
(void)({ Value t252763 = get(self, NM(2038), SITE(165745)); ({ const Value t252762 = ({ const Value t252761 = get(F6_99403, NM(60), SITE(165744)); truthy(t252761) ? t252761 : TX(26); }); set(t252763, NM(2267), t252762, SITE(165746)); t252762; }); });
(void)({ const Value t252764 = get(get(self, NM(298), SITE(165747)), NM(43), SITE(165748)); ({ const Value t252765[] = {TX(4476)}; invoke(t252764, NM(437), SITE(165749), t252765, uint32_t(1)); }); });
(void)({ const Value t252766 = get(self, NM(298), SITE(165750)); ({ const Value t252767[] = {get(self, NM(212), SITE(165751))}; invoke(t252766, NM(2301), SITE(165752), t252767, uint32_t(1)); }); });
(void)({ const Value t252770 = ({ const Value t252768 = get(self, NM(212), SITE(165753)); ({ const Value t252769[] = {TX(13630)}; invoke(t252768, NM(2324), SITE(165754), t252769, uint32_t(1)); }); }); ({ const Value t252771[] = {made(SHAPE(2604), {Value(true)})}; invoke(t252770, NM(3290), SITE(165755), t252771, uint32_t(1)); }); });
(void)({ const Value t252772 = self; invoke(t252772, NM(474), SITE(165756), nullptr, uint32_t(0)); });
return Value(true);
}
// sky 159706
Value w18937(const Call& c) { Globals& G = *now_; (void)c;     Value p_99465 = c[0]; Value b_99466 = c[1]; 
return ({ const Value t252913 = p_99465; ({ const Value t252914[] = {element(b_99466, 0.0), Value(G.DEEP5_5052), Value(({ Value t252915 = element(b_99466, 1.0); (num(t252915) - num(element(b_99466, 0.0))); })), Value(({ double t252916 = G.HIGH8_5051; (t252916 - G.DEEP5_5052); })), ({ const Value t252917 = p_99465; ({ const Value t252918[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_5051), listed({Value(0.0), TX(16506)}), listed({Value(0.5), TX(16507)}), listed({Value(1.0), TX(16508)})}; invoke(t252917, NM(201), SITE(165874), t252918, uint32_t(7)); }); }), Value(0.0)}; invoke(t252913, NM(108), SITE(165875), t252914, uint32_t(6)); }); });
}
// truck2 160209
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value p_99801 = c[0]; Value o_99802 = c[1]; 
const Value t253664 = o_99802; needObject(t253664); Value lift6_99803 = get(t253664, NM(626), SITE(166246)); Value roll4_99804 = get(t253664, NM(521), SITE(166247)); Value Y_99805 = TX(16628);
(void)({ const Value t253665 = p_99801; ({ const Value t253666[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t253665, NM(289), SITE(166248), t253666, uint32_t(4)); }); });
(void)({ const Value t253667 = p_99801; ({ const Value t253668[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(16629)}; invoke(t253667, NM(108), SITE(166249), t253668, uint32_t(5)); }); });
(void)({ const Value t253669 = p_99801; ({ const Value t253670[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_99803, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166250)))) + 0.32)), Value((num(lift6_99803) - 0.02))})}), TX(1619), Value(0.1)}; invoke(t253669, NM(223), SITE(166251), t253670, uint32_t(3)); }); });
(void)({ const Value t253671 = p_99801; ({ const Value t253672[] = {Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166252)))) - 0.36)), Value((num(lift6_99803) - 0.07)), Value(0.7), Value(0.07), TX(16630)}; invoke(t253671, NM(108), SITE(166253), t253672, uint32_t(5)); }); });
(void)({ const Value t253673 = p_99801; ({ const Value t253674[] = {listed({listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166254)))) + 0.28)), lift6_99803}), listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166255)))) + 0.36)), add(lift6_99803, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166256)))) + 0.42)), add(lift6_99803, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166257)))) + 0.36)), Value((num(lift6_99803) - 0.05))})}), TX(16630)}; invoke(t253673, NM(584), SITE(166258), t253674, uint32_t(2)); }); });
(void)({ const Value t253675 = p_99801; ({ const Value t253676[] = {listed({listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166259)))) - 0.28)), lift6_99803}), listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166260)))) - 0.37)), add(lift6_99803, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166261)))) - 0.42)), add(lift6_99803, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5092, NM(981), SITE(166262)))) - 0.36)), Value((num(lift6_99803) - 0.05))})}), TX(16630)}; invoke(t253675, NM(584), SITE(166263), t253676, uint32_t(2)); }); });
(void)({ const Value t253677 = p_99801; ({ const Value t253678[] = {TX(16631), Y_99805}; invoke(t253677, NM(768), SITE(166264), t253678, uint32_t(2)); }); });
(void)({ const Value t253679 = p_99801; ({ const Value t253680[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(16632), Value(0.02)}; invoke(t253679, NM(168), SITE(166265), t253680, uint32_t(3)); }); });
for (Walk t253681(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t253681.next();) { const Value t253682 = listOf(t253681.now()); Value a2_99811 = element(t253682, 0.0); Value w_99812 = element(t253682, 1.0);
{
(void)({ const Value t253683 = p_99801; ({ const Value t253684[] = {a2_99811, Value(0.92), w_99812, Value(0.38), TX(16633), TX(16634), Value(0.02), Value(0.012)}; invoke(t253683, NM(108), SITE(166266), t253684, uint32_t(8)); }); });
(void)({ const Value t253685 = p_99801; ({ const Value t253686[] = {Value((num(add(a2_99811, Value((num(w_99812) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(16635), Value(0.0)}; invoke(t253685, NM(108), SITE(166267), t253686, uint32_t(6)); }); });
}
}
(void)({ const Value t253687 = p_99801; ({ const Value t253688[] = {TX(16636), TX(16637), Value(0.0)}; invoke(t253687, NM(768), SITE(166268), t253688, uint32_t(3)); }); });
(void)({ const Value t253689 = p_99801; ({ const Value t253690[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1619), Value(0.14)}; invoke(t253689, NM(223), SITE(166269), t253690, uint32_t(3)); }); });
(void)({ const Value t253691 = p_99801; ({ const Value t253692[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5864), Value(0.17)}; invoke(t253691, NM(223), SITE(166270), t253692, uint32_t(3)); }); });
(void)({ const Value t253693 = p_99801; ({ const Value t253694[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5393), Value(0.09)}; invoke(t253693, NM(223), SITE(166271), t253694, uint32_t(3)); }); });
(void)({ const Value t253695 = p_99801; ({ const Value t253696[] = {Value(0.15), Value(2.42), Value(0.1), TX(1619)}; invoke(t253695, NM(94), SITE(166272), t253696, uint32_t(4)); }); });
(void)({ const Value t253697 = p_99801; ({ const Value t253698[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4196), Value(0.022)}; invoke(t253697, NM(168), SITE(166273), t253698, uint32_t(3)); }); });
(void)({ const Value t253699 = p_99801; ({ const Value t253700[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5864), Value(0.035)}; invoke(t253699, NM(158), SITE(166274), t253700, uint32_t(7)); }); });
(void)({ const Value t253701 = p_99801; ({ const Value t253702[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5393), Value(1.0), Value(0.04)}; invoke(t253701, NM(108), SITE(166275), t253702, uint32_t(7)); }); });
(void)({ const Value t253703 = p_99801; ({ const Value t253704[] = {TX(16638), Y_99805}; invoke(t253703, NM(768), SITE(166276), t253704, uint32_t(2)); }); });
(void)({ const Value t253705 = p_99801; ({ const Value t253706[] = {TX(16639), TX(16640)}; invoke(t253705, NM(768), SITE(166277), t253706, uint32_t(2)); }); });
if (truthy(get(o_99802, NM(1085), SITE(166278)))) {
{
(void)({ const Value t253707 = p_99801; ({ const Value t253708[] = {TX(16641), TX(16612), Value(0.0)}; invoke(t253707, NM(768), SITE(166279), t253708, uint32_t(3)); }); });
(void)({ const Value t253709 = p_99801; ({ const Value t253710[] = {Value(4.24), Value(1.93), Value(0.115), TX(3690), Value(0.0)}; invoke(t253709, NM(94), SITE(166280), t253710, uint32_t(5)); }); });
(void)({ const Value t253711 = p_99801; ({ const Value t253712[] = {TX(16642), TX(16487), Value(0.0)}; invoke(t253711, NM(768), SITE(166281), t253712, uint32_t(3)); }); });
}
}
(void)({ const Value t253713 = p_99801; ({ const Value t253714[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(16643), Value(0.018)}; invoke(t253713, NM(168), SITE(166282), t253714, uint32_t(3)); }); });
(void)({ const Value t253715 = p_99801; ({ const Value t253716[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4167), Value(0.0)}; invoke(t253715, NM(108), SITE(166283), t253716, uint32_t(6)); }); });
(void)({ const Value t253717 = p_99801; ({ const Value t253718[] = {TX(16644), Value(4.4), Value(1.2), Value(0.19), TX(16645)}; invoke(t253717, NM(104), SITE(166284), t253718, uint32_t(5)); }); });
(void)({ const Value t253719 = p_99801; ({ const Value t253720[] = {TX(16646), Value(4.4), Value(1.03), Value(0.11), TX(16645), TX(34), Value(600.0)}; invoke(t253719, NM(104), SITE(166285), t253720, uint32_t(7)); }); });
(void)({ const Value t253721 = p_99801; ({ const Value t253722[] = {TX(16647), TX(16637), Value(0.0)}; invoke(t253721, NM(768), SITE(166286), t253722, uint32_t(3)); }); });
(void)({ const Value t253723 = p_99801; ({ const Value t253724[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5864), Value(1.0), Value(0.03)}; invoke(t253723, NM(108), SITE(166287), t253724, uint32_t(7)); }); });
(void)({ const Value t253725 = p_99801; ({ const Value t253726[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_99802, NM(26), SITE(166288))) ? TX(16648) : TX(4333)), Value(1.0), Value(0.03)}; invoke(t253725, NM(108), SITE(166289), t253726, uint32_t(7)); }); });
(void)({ const Value t253727 = p_99801; ({ const Value t253728[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(16649), Value(0.0)}; invoke(t253727, NM(108), SITE(166290), t253728, uint32_t(6)); }); });
(void)({ const Value t253729 = p_99801; ({ const Value t253730[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5393)}; invoke(t253729, NM(108), SITE(166291), t253730, uint32_t(5)); }); });
(void)({ const Value t253731 = p_99801; ({ const Value t253732[] = {TX(16650), TX(16651)}; invoke(t253731, NM(768), SITE(166292), t253732, uint32_t(2)); }); });
(void)({ const Value t253733 = p_99801; ({ const Value t253734[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_99802, NM(26), SITE(166293))) ? TX(5596) : TX(3679)), Value(0.0)}; invoke(t253733, NM(108), SITE(166294), t253734, uint32_t(6)); }); });
(void)f19006(get(G.TRUCK2_5092, NM(530), SITE(166295)), Value(1.0), p_99801, roll4_99804);
(void)f19006(get(G.TRUCK2_5092, NM(336), SITE(166296)), undefined, p_99801, roll4_99804);
return undefined;
}
// function 161187
Value w19106(const Call& c) { (void)c;   const Value q2_100292 = c.fn->held_()[0];  Value p_100298 = c[0]; 
return ({ const Value t255148 = p_100298; ({ const Value t255149[] = {Value(0.02), Value(0.016), Value(function(w19107, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_100292))))}; invoke(t255148, NM(410), SITE(167553), t255149, uint32_t(4)); }); });
}
// constructor 161422
Value w19153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_100451 = c[0]; Value name_100452 = c[1]; Value heard_100453 = c[2]; 
(void)({ const Value t255400 = app_100451; set(self, NM(3402), t255400, SITE(167662)); t255400; });
(void)({ const Value t255401 = heard_100453; set(self, NM(1844), t255401, SITE(167663)); t255401; });
Value b_100454 = ({ const Value t255404 = ({ const Value t255402 = global(NM(31), SITE(167664)); ({ const Value t255403[] = {TX(13630)}; invoke(t255402, NM(604), SITE(167665), t255403, uint32_t(1)); }); }); set(self, NM(212), t255404, SITE(167666)); t255404; });
(void)({ const Value t255405 = TX(13630); set(b_100454, NM(68), t255405, SITE(167667)); t255405; });
(void)({ const Value t255406 = name_100452; set(b_100454, NM(2302), t255406, SITE(167668)); t255406; });
(void)({ const Value t255407 = TX(16819); set(b_100454, NM(2306), t255407, SITE(167669)); t255407; });
(void)({ const Value t255408 = get(b_100454, NM(3416), SITE(167670)); set(self, NM(110), t255408, SITE(167671)); t255408; });
(void)({ const Value t255411 = ({ const Value t255409 = get(self, NM(110), SITE(167672)); ({ const Value t255410[] = {TX(311)}; invoke(t255409, NM(605), SITE(167673), t255410, uint32_t(1)); }); }); set(self, NM(0), t255411, SITE(167674)); t255411; });
(void)({ const double t255412 = 0.0; set(self, NM(104), Value(t255412), SITE(167675)); t255412; });
(void)({ Value t255414; t255414 = ({ const Value t255416 = ({ const Value t255415 = get(global(NM(1093), SITE(167676)), NM(31), SITE(167677)); if (t255415.none()) goto L255413; get(t255415, NM(3866), SITE(167678)); }); if (t255416.none()) goto L255413; const Value t255417 = get(t255416, NM(2307), SITE(167679)); if (t255417.none()) goto L255413; ({ const Value t255418[] = {TX(16424), Value(function(w19154, "", 0, {self}, 2))}; call(t255417, t255416, t255418, uint32_t(2)); }); }); L255413: t255414; });
return self;
}
// function 161649
Value w19182(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100539 = c.fn->held_()[0];  Value p3_100541 = c[0]; 
(void)({ const Value t255727 = p3_100541; ({ const Value t255728[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t255729 = p3_100541; ({ const Value t255730[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(16852)}), listed({Value(0.36), TX(16853)}), listed({Value(0.37), TX(16854)}), listed({Value(1.0), TX(16855)})}; invoke(t255729, NM(201), SITE(167942), t255730, uint32_t(8)); }); }), Value(0.0)}; invoke(t255727, NM(108), SITE(167943), t255728, uint32_t(6)); }); });
(void)({ const Value t255731 = p3_100541; ({ const Value t255732[] = {Value(0.045), Value(0.062), Value(0.02), TX(16856), Value(0.0)}; invoke(t255731, NM(94), SITE(167944), t255732, uint32_t(5)); }); });
(void)({ const Value t255733 = p3_100541; ({ const Value t255734[] = {Value(0.062), Value(0.058), Value(0.017), TX(16857), Value(0.0)}; invoke(t255733, NM(94), SITE(167945), t255734, uint32_t(5)); }); });
(void)({ const Value t255735 = p3_100541; ({ const Value t255736[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(16858), Value(0.0)}; invoke(t255735, NM(94), SITE(167946), t255736, uint32_t(5)); }); });
(void)({ const Value t255737 = p3_100541; ({ const Value t255738[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(16859), Value(0.0)}; invoke(t255737, NM(108), SITE(167947), t255738, uint32_t(6)); }); });
if (truthy(q2_100539)) {
{
double s2_100542 = 0.031; double big3_100543 = 60.0; Value c2_100544 = ({ const Value t255739 = global(NM(31), SITE(167948)); ({ const Value t255740[] = {TX(310)}; invoke(t255739, NM(604), SITE(167949), t255740, uint32_t(1)); }); });
(void)({ const double t255741 = (5.4 * big3_100543); set(c2_100544, NM(51), Value(t255741), SITE(167950)); t255741; });
(void)({ const double t255742 = (2.6 * big3_100543); set(c2_100544, NM(344), Value(t255742), SITE(167951)); t255742; });
Value o_100545 = ({ const Value t255743[] = {({ const Value t255744 = c2_100544; ({ const Value t255745[] = {TX(311)}; invoke(t255744, NM(605), SITE(167952), t255745, uint32_t(1)); }); }), Value(big3_100543)}; construct(G.Pen6_5123, t255743, uint32_t(2)); });
{ try {
(void)({ const Value t255747 = o_100545; ({ const Value t255748[] = {Value((num(get(c2_100544, NM(51), SITE(167953))) * 0.1)), Value((num(get(c2_100544, NM(344), SITE(167954))) * 0.86)), Value(function(w19183, "", 1, {q2_100539}, 2))}; invoke(t255747, NM(6), SITE(167955), t255748, uint32_t(3)); }); });
(void)({ const Value t255749 = get(p3_100541, NM(0), SITE(167956)); ({ const Value t255750[] = {get(get(p3_100541, NM(0), SITE(167957)), NM(1477), SITE(167958)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255749, NM(164), SITE(167959), t255750, uint32_t(5)); }); });
}
 catch (Thrown& t255746) { (void)t255746; 
} }
(void)({ const Value t255751 = get(p3_100541, NM(0), SITE(167960)); invoke(t255751, NM(54), SITE(167961), nullptr, uint32_t(0)); });
(void)({ const Value t255752 = get(p3_100541, NM(0), SITE(167962)); ({ const Value t255753[] = {Value(1.0), Value((-1.0))}; invoke(t255752, NM(137), SITE(167963), t255753, uint32_t(2)); }); });
(void)({ const Value t255754 = get(p3_100541, NM(0), SITE(167964)); ({ const Value t255755[] = {c2_100544, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_100542)))), Value((5.4 * s2_100542)), Value((2.6 * s2_100542))}; invoke(t255754, NM(164), SITE(167965), t255755, uint32_t(5)); }); });
(void)({ const Value t255756 = get(p3_100541, NM(0), SITE(167966)); invoke(t255756, NM(61), SITE(167967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 162188
Value w19251(const Call& c) { (void)c;   const Value q2_100846 = c.fn->held_()[0];  Value x_100847 = c[0]; Value k_100848 = c[1]; 
return f486(x_100847, Value(0.0), Value(0.0), k_100848, q2_100846);
}
// over 163350
Value w19441(const Call& c) { (void)c;     Value p_101431 = c[0]; 
(void)({ const Value t258031 = p_101431; ({ const Value t258032[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1693), Value(0.015)}; invoke(t258031, NM(168), SITE(169038), t258032, uint32_t(3)); }); });
(void)({ const Value t258033 = p_101431; ({ const Value t258034[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t258033, NM(288), SITE(169039), t258034, uint32_t(5)); }); });
(void)({ const Value t258035 = p_101431; ({ const Value t258036[] = {Value(3.3), Value(1.94), Value(0.055), TX(17141), Value(0.0)}; invoke(t258035, NM(94), SITE(169040), t258036, uint32_t(5)); }); });
return undefined;
}
// photo 163380
Value w19446(const Call& c) { (void)c;     Value q2_101439 = c[0]; 
return made(SHAPE(2671), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17142)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17142)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17142)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17142)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17142)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17142)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17142)})}), listed({listed({Value(1.1), TX(684), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(684), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4377), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4259), Value((-11.0)), Value(0.1)})}), Value(function(w19447, "back", 1, {}, 2)), Value(function(w19449, "live", 2, {}, 2))});
}
// trees2 163830
Value w19489(const Call& c) { Globals& G = *now_; (void)c;     Value p_101589 = c[0]; Value w_101590 = c[1]; Value y_101591 = c[2]; Value t258352 = c[3]; if (t258352.undef()) t258352 = TX(17204); Value c2_101592 = t258352; Value t258353 = c[4]; if (t258353.undef()) t258353 = Value(16.0); Value n3_101593 = t258353; 
{ double i_101594 = 0.0;
for (; less(Value(i_101594), n3_101593, 0); (i_101594 = (i_101594 + 1.0))) {
{
double r_101595 = (0.22 + (0.2 * num(({ const Value t258355[] = {Value(5.0), Value(i_101594)}; call(G.hash_29, undefined, t258355, uint32_t(2)); }))));
(void)({ const Value t258356 = p_101589; ({ const Value t258357[] = {Value(((({ double t258359 = (i_101594 + 0.5); (t258359 + (0.4 * (num(({ const Value t258358[] = {Value(6.0), Value(i_101594)}; call(G.hash_29, undefined, t258358, uint32_t(2)); })) - 0.5))); }) / num(n3_101593)) * num(w_101590))), add(y_101591, Value((r_101595 * 0.7))), Value(r_101595), c2_101592, Value(0.0)}; invoke(t258356, NM(94), SITE(169267), t258357, uint32_t(5)); }); });
}
} }
(void)({ const Value t258360 = p_101589; ({ const Value t258361[] = {Value((-0.1)), Value((num(y_101591) - 0.2)), add(w_101590, Value(0.2)), Value(0.32), c2_101592, Value(0.0)}; invoke(t258360, NM(108), SITE(169268), t258361, uint32_t(6)); }); });
return undefined;
}
// tower5 163905
Value w19503(const Call& c) { (void)c;     Value p_101664 = c[0]; Value a2_101665 = c[1]; Value y_101666 = c[2]; Value s2_101667 = c[3]; Value t258487 = c[4]; if (t258487.undef()) t258487 = Value(object()); Value o_101668 = t258487; 
return ({ const Value t258488 = p_101664; ({ const Value t258489[] = {a2_101665, y_101666, Value(function(w19504, "", 1, {o_101668}, 2)), Value(0.0), s2_101667}; invoke(t258488, NM(410), SITE(169323), t258489, uint32_t(5)); }); });
}
// slipOf 165033
Value w19693(const Call& c) { (void)c;     Value p_102173 = c[0]; Value a2_102174 = c[1]; Value b_102175 = c[2]; Value rot_102176 = c[3]; Value f3_102177 = c[4]; 
return ({ const Value t260009 = p_102173; ({ const Value t260010[] = {a2_102174, b_102175, Value(function(w19694, "", 1, {f3_102177}, 2)), rot_102176}; invoke(t260009, NM(410), SITE(170012), t260010, uint32_t(4)); }); });
}
// function 165143
Value w19725(const Call& c) { Globals& G = *now_; (void)c;     Value p_102265 = c[0]; Value w_102266 = c[1]; Value h4_102267 = c[2]; 
(void)({ const Value t260193[] = {p_102265, w_102266, h4_102267, TX(17522)}; call(G.boards10_5278, undefined, t260193, uint32_t(4)); });
(void)({ const Value t260194 = p_102265; ({ const Value t260195[] = {Value(0.23), Value((num(h4_102267) / 2.0)), Value(function(w19726, "", 1, {}, 2)), Value((-0.03))}; invoke(t260194, NM(410), SITE(170099), t260195, uint32_t(4)); }); });
return undefined;
}
// function 165274
Value w19748(const Call& c) { (void)c;     Value p_102349 = c[0]; Value w_102350 = c[1]; Value h4_102351 = c[2]; 
(void)({ const Value t260444 = p_102349; ({ const Value t260445[] = {Value((-0.1)), Value((-0.1)), add(w_102350, Value(0.2)), add(h4_102351, Value(0.2)), TX(17569), Value(0.0)}; invoke(t260444, NM(108), SITE(170211), t260445, uint32_t(6)); }); });
(void)({ const Value t260446 = p_102349; ({ const Value t260447[] = {Value(0.78), Value((num(h4_102351) * 0.3)), Value(0.86), Value((num(h4_102351) * 0.56)), ({ const Value t260448 = p_102349; ({ const Value t260449[] = {Value(0.0), Value((num(h4_102351) * 0.3)), Value(0.0), Value((num(h4_102351) * 0.86)), listed({Value(0.0), TX(17370)}), listed({Value(0.35), TX(17371)}), listed({Value(1.0), TX(17372)})}; invoke(t260448, NM(201), SITE(170212), t260449, uint32_t(7)); }); }), TX(17366), Value(0.08), Value(0.04)}; invoke(t260446, NM(108), SITE(170213), t260447, uint32_t(8)); }); });
(void)({ const Value t260450 = p_102349; ({ const Value t260451[] = {listed({listed({Value(0.76), Value((num(h4_102351) * 0.88))}), listed({Value(1.0), Value((num(h4_102351) * 0.88))}), listed({Value(0.86), Value((num(h4_102351) * 0.28))}), listed({Value(0.76), Value((num(h4_102351) * 0.28))})}), TX(17570)}; invoke(t260450, NM(584), SITE(170214), t260451, uint32_t(2)); }); });
(void)({ const Value t260452 = p_102349; ({ const Value t260453[] = {Value((-0.1)), Value((num(h4_102351) * 0.14)), add(w_102350, Value(0.2)), Value(0.03), TX(16960)}; invoke(t260452, NM(108), SITE(170215), t260453, uint32_t(5)); }); });
return undefined;
}
// ninety4 165391
Value w19775(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102436 = c[0]; 
return ({ const Value t260628[] = {Value(0.86), Value(0.0), Value(function(w19776, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(6681), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1743), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w19777, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260628, uint32_t(4)); });
}
// function 165439
Value w19787(const Call& c) { (void)c;     Value p2_102470 = c[0]; Value h4_102471 = c[1]; 
return ({ const Value t260715 = p2_102470; ({ const Value t260716[] = {add(element(h4_102471, 0.0), Value(0.09)), Value((num(element(h4_102471, 1.0)) - 0.06)), Value(function(w19788, "", 1, {}, 2))}; invoke(t260715, NM(410), SITE(170343), t260716, uint32_t(3)); }); });
}
// function 166300
Value w19946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_102871 = c[0]; 
return ({ const Value t261877 = self; ({ const Value t261878[] = {e_102871}; invoke(t261877, NM(3904), SITE(171242), t261878, uint32_t(1)); }); });
}
// goto 166363
Value w19956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_102880 = restArgs(c, 0); 
(void)({ const Value t261949 = self; invoke(t261949, NM(2052), SITE(171321), nullptr, uint32_t(0)); });
(void)({ const Value t261950 = self; invoke(t261950, NM(882), SITE(171322), nullptr, uint32_t(0)); });
(void)({ const Value t261951 = at14_102880; set(self, NM(6), t261951, SITE(171323)); t261951; });
(void)({ const Value t261952 = null; set(self, NM(273), t261952, SITE(171324)); t261952; });
(void)({ const Value t261953 = self; invoke(t261953, NM(279), SITE(171325), nullptr, uint32_t(0)); });
return undefined;
}
// do 166371
Value w19957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102881 = c[0]; 
Value next3_102882 = undefined;
{ try {
(void)(next3_102882 = ({ Arr* t261955 = array(2); t261955->push(get(self, NM(64), SITE(171326))); spread(t261955, a2_102881); const Value t261955r = call(G.act2_6447, undefined, t261955->a, uint32_t(t261955->n)); keep(t261955); t261955r; }));
}
 catch (Thrown& t261954) { (void)t261954; Value e_102887 = t261954.v;
(void)({ const Value t261956 = get(e_102887, NM(2405), SITE(171327)); set(self, NM(1495), t261956, SITE(171328)); t261956; });
return ({ const Value t261957 = self; ({ const Value t261958[] = {Value(true)}; invoke(t261957, NM(279), SITE(171329), t261958, uint32_t(1)); }); });
} }
Value was_102883 = get(self, NM(64), SITE(171330));
(void)({ const Value t261959 = next3_102882; set(self, NM(64), t261959, SITE(171331)); t261959; });
(void)({ const Value t261960 = self; invoke(t261960, NM(54), SITE(171332), nullptr, uint32_t(0)); });
(void)({ const Value t261961 = self; ({ const Value t261962[] = {was_102883}; invoke(t261961, NM(2061), SITE(171333), t261962, uint32_t(1)); }); });
Value show3_102884 = ({ const Value t261963 = get(self, NM(337), SITE(171334)); ({ const Value t261964[] = {a2_102881, was_102883, next3_102882}; invoke(t261963, NM(1864), SITE(171335), t261964, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t261965 = self; ({ const Value t261966[] = {element(a2_102881, 0.0), was_102883, next3_102882, show3_102884}; invoke(t261965, NM(1107), SITE(171336), t261966, uint32_t(4)); }); }), SITE(171337)))) {
(void)(show3_102884 = null);
}
(void)({ const Value t261967 = null; set(self, NM(1495), t261967, SITE(171338)); t261967; });
(void)({ const Value t261968 = null; set(self, NM(273), t261968, SITE(171339)); t261968; });
(void)({ const Value t261969 = null; set(self, NM(3907), t261969, SITE(171340)); t261969; });
Value n3_102885 = element(a2_102881, 0.0); double id_102886 = num(element(a2_102881, 1.0));
if (truthy(({ const Value t261970 = listed({TX(4443), TX(4444)}); ({ const Value t261971[] = {n3_102885}; invoke(t261970, NM(249), SITE(171341), t261971, uint32_t(1)); }); }))) {
return ({ const Value t261972 = self; ({ const Value t261973[] = {TX(2793)}; invoke(t261972, NM(3903), SITE(171342), t261973, uint32_t(1)); }); });
}
if (truthy(({ const bool t261975 = equal(n3_102885, TX(3224)); !t261975 ? Value(t261975) : ({ const Value t261974 = self; invoke(t261974, NM(1824), SITE(171343), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t261976 = self; invoke(t261976, NM(2253), SITE(171344), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t261980 = (equal(n3_102885, TX(2793)) && !truthy(get(next3_102882, NM(459), SITE(171345)))); !t261980 ? Value(t261980) : ({ Value t261978; t261978 = ({ const Value t261979 = get(next3_102882, NM(1997), SITE(171346)); if (t261979.none()) goto L261977; lengthOf(t261979, SITE(171347)); }); L261977: t261978; }); }))) {
(void)({ const Value t261981 = made(SHAPE(2770), {glue({TX(3510), get(next3_102882, NM(374), SITE(171348)), TX(190), get(next3_102882, NM(1849), SITE(171349)), TX(190), get(next3_102882, NM(86), SITE(171350))}), get(next3_102882, NM(1997), SITE(171351)), get(next3_102882, NM(1849), SITE(171352))}); set(self, NM(3907), t261981, SITE(171353)); t261981; });
}
if (truthy(({ const Value t261982 = listed({TX(4445), TX(2793), TX(15448), TX(3221), TX(2400), TX(3918), TX(3176), TX(2682), TX(2862), TX(15712)}); ({ const Value t261983[] = {n3_102885}; invoke(t261982, NM(249), SITE(171354), t261983, uint32_t(1)); }); }))) {
return ({ const Value t261984 = self; ({ const Value t261985[] = {TX(2793)}; invoke(t261984, NM(3903), SITE(171355), t261985, uint32_t(1)); }); });
}
if ((equal(n3_102885, TX(4441)) && !truthy(({ const Value t261986 = get(next3_102882, NM(1699), SITE(171356)); ({ const Value t261987[] = {Value(function(w19958, "", 1, {Value(id_102886)}, 2))}; invoke(t261986, NM(8), SITE(171357), t261987, uint32_t(1)); }); })))) {
{
(void)({ const Value t261988 = self; ({ const Value t261989[] = {TX(3491)}; invoke(t261988, NM(3903), SITE(171358), t261989, uint32_t(1)); }); });
(void)({ const Value t261992 = get(({ const Value t261990 = get(next3_102882, NM(1986), SITE(171359)); ({ const Value t261991[] = {Value((-1.0))}; invoke(t261990, NM(6), SITE(171360), t261991, uint32_t(1)); }); }), NM(104), SITE(171361)); set(self, NM(1495), t261992, SITE(171362)); t261992; });
return ({ const Value t261993 = self; ({ const Value t261994[] = {Value(true)}; invoke(t261993, NM(279), SITE(171363), t261994, uint32_t(1)); }); });
}
}
if (equal(n3_102885, TX(4441))) {
{
double x_102889 = ({ Value t261999 = get(({ const Value t261995 = get(was_102883, NM(1699), SITE(171364)); ({ const Value t261996[] = {Value(function(w19959, "", 1, {Value(id_102886)}, 2))}; invoke(t261995, NM(332), SITE(171365), t261996, uint32_t(1)); }); }), NM(497), SITE(171366)); (num(t261999) - num(get(({ const Value t261997 = get(next3_102882, NM(1699), SITE(171367)); ({ const Value t261998[] = {Value(function(w19960, "", 1, {Value(id_102886)}, 2))}; invoke(t261997, NM(332), SITE(171368), t261998, uint32_t(1)); }); }), NM(497), SITE(171369)))); });
(void)({ const Value t262001 = ((x_102889 > 0.0) ? glue({({ const Value t262000[] = {Value(x_102889)}; call(G.___5298, undefined, t262000, uint32_t(1)); }), TX(17748)}) : TX(17749)); set(self, NM(1495), t262001, SITE(171370)); t262001; });
}
}
if ((equal(n3_102885, TX(14309)) && ({ Value t262002 = lengthOf(get(next3_102882, NM(1884), SITE(171371)), SITE(171372)); less(t262002, lengthOf(get(was_102883, NM(1884), SITE(171373)), SITE(171374)), 0); }))) {
{
(void)({ const Value t262003 = self; ({ const Value t262004[] = {TX(2793)}; invoke(t262003, NM(3903), SITE(171375), t262004, uint32_t(1)); }); });
(void)({ const Value t262007 = get(({ const Value t262005 = get(next3_102882, NM(1986), SITE(171376)); ({ const Value t262006[] = {Value((-1.0))}; invoke(t262005, NM(6), SITE(171377), t262006, uint32_t(1)); }); }), NM(104), SITE(171378)); set(self, NM(1495), t262007, SITE(171379)); t262007; });
return ({ const Value t262008 = self; ({ const Value t262009[] = {Value(true)}; invoke(t262008, NM(279), SITE(171380), t262009, uint32_t(1)); }); });
}
}
if ((((equal(n3_102885, TX(2755)) || equal(n3_102885, TX(2722))) || equal(n3_102885, TX(147))) || equal(n3_102885, TX(18)))) {
(void)({ const Value t262010 = listed({TX(1101), Value(toStr(Value(id_102886)))}); set(self, NM(6), t262010, SITE(171381)); t262010; });
}
if (equal(n3_102885, TX(1101))) {
(void)({ const Value t262011 = listed({TX(1101), glue({Value(id_102886), TX(103), element(a2_102881, 2.0)})}); set(self, NM(6), t262011, SITE(171382)); t262011; });
}
if (truthy(({ const bool t262012 = equal(n3_102885, TX(857)); !t262012 ? Value(t262012) : get(next3_102882, NM(748), SITE(171383)); }))) {
{
(void)({ const Value t262013 = listed({TX(2793)}); set(self, NM(6), t262013, SITE(171384)); t262013; });
}
}
if (truthy(({ const Value t262024 = ({ const Value t262022 = ({ const Value t262014 = listed({TX(171), TX(2370), TX(2632), TX(616), TX(2766), TX(757), TX(2737), TX(1101), TX(2755), TX(147), TX(18), TX(2722), TX(2857), TX(43), TX(2807)}); ({ const Value t262015[] = {n3_102885}; invoke(t262014, NM(249), SITE(171385), t262015, uint32_t(1)); }); }); truthy(t262022) ? t262022 : ({ const bool t262021 = (equal(n3_102885, TX(857)) && !truthy(get(next3_102882, NM(748), SITE(171386)))); !t262021 ? Value(t262021) : ({ const Value t262016 = regex(TX(17750), ""); ({ const Value t262017[] = {({ Value t262019; t262019 = ({ const Value t262020 = get(was_102883, NM(748), SITE(171387)); if (t262020.none()) goto L262018; get(t262020, NM(117), SITE(171388)); }); L262018: t262019; })}; invoke(t262016, NM(196), SITE(171389), t262017, uint32_t(1)); }); }); }); }); !truthy(t262024) ? t262024 : Value(({ Value t262023 = lengthOf(get(next3_102882, NM(1986), SITE(171390)), SITE(171391)); less(t262023, lengthOf(get(was_102883, NM(1986), SITE(171392)), SITE(171393)), 1); })); }))) {
(void)({ const Value t262027 = get(({ const Value t262025 = get(next3_102882, NM(1986), SITE(171394)); ({ const Value t262026[] = {Value((-1.0))}; invoke(t262025, NM(6), SITE(171395), t262026, uint32_t(1)); }); }), NM(104), SITE(171396)); set(self, NM(1495), t262027, SITE(171397)); t262027; });
} else {
if (equal(n3_102885, TX(171))) {
(void)({ const Value t262028 = TX(17751); set(self, NM(1495), t262028, SITE(171398)); t262028; });
}
}
if ((equal(n3_102885, TX(857)) && equal(({ Value t262030; t262030 = ({ const Value t262031 = get(was_102883, NM(748), SITE(171399)); if (t262031.none()) goto L262029; get(t262031, NM(117), SITE(171400)); }); L262029: t262030; }), TX(2681)))) {
(void)({ const Value t262038 = ({ const Value t262036 = ({ const Value t262034 = ({ const Value t262032 = get(next3_102882, NM(1986), SITE(171401)); ({ const Value t262033[] = {lengthOf(get(was_102883, NM(1986), SITE(171402)), SITE(171403))}; invoke(t262032, NM(197), SITE(171404), t262033, uint32_t(1)); }); }); ({ const Value t262035[] = {Value(function(w19961, "", 1, {}, 2))}; invoke(t262034, NM(41), SITE(171405), t262035, uint32_t(1)); }); }); ({ const Value t262037[] = {TX(190)}; invoke(t262036, NM(42), SITE(171406), t262037, uint32_t(1)); }); }); set(self, NM(1495), t262038, SITE(171407)); t262038; });
}
if (equal(n3_102885, TX(15745))) {
(void)({ const Value t262039 = TX(17752); set(self, NM(1495), t262039, SITE(171408)); t262039; });
}
if (equal(n3_102885, TX(757))) {
(void)({ const Value t262040 = listed({TX(185), Value(toStr(Value(id_102886)))}); set(self, NM(6), t262040, SITE(171409)); t262040; });
}
(void)({ const Value t262041 = self; ({ const Value t262042[] = {Value(!equal(n3_102885, TX(757)))}; invoke(t262041, NM(279), SITE(171410), t262042, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(337), SITE(171411)), NM(212), SITE(171412)), NM(1802), SITE(171413)))) {
(void)({ Value t262044; t262044 = ({ const Value t262045 = show3_102884; if (t262045.none()) goto L262043; call(t262045, undefined, nullptr, uint32_t(0)); }); L262043: t262044; });
}
return undefined;
}
// function 166439
Value w19966(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t262178; t262178 = ({ const Value t262179 = get(G.Runs_4643, NM(921), SITE(171573)); if (t262179.none()) goto L262177; ({ const Value t262180[] = {Value(0.0)}; invoke(t262179, NM(2583), SITE(171574), t262180, uint32_t(1)); }); }); L262177: t262178; });
}
// function 167318
Value w20155(const Call& c) { (void)c;     Value q2_103266 = c[0]; 
return Value(equal(element(q2_103266, 0.0), Value(3.0)));
}
// lampDown 167769
Value w20191(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5406, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t263745 = 1.0; set(G.lamps2_5405, NM(407), Value(t263745), SITE(173156)); t263745; });
}
return undefined;
}
// shift 168803
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value v_103536 = c[0]; 
(void)({ const Value t264884 = v_103536; set(G.S36_5332, NM(2321), t264884, SITE(174235)); t264884; });
(void)({ const Value t264885 = G.store4_4149; ({ const Value t264886[] = {TX(4674), v_103536}; invoke(t264885, NM(162), SITE(174236), t264886, uint32_t(2)); }); });
(void)f5820();
(void)f5857();
return undefined;
}
// hold3 168920
Value w20444(const Call& c) { (void)c;     Value down5_103567 = c[0]; Value up6_103568 = c[1]; 
return made(SHAPE(2806), {down5_103567, up6_103568});
}
// function 168955
Value w20463(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265061[] = {Value(true)}; call(G.horn2_5404, undefined, t265061, uint32_t(1)); });
}
// function 168979
Value w20480(const Call& c) { (void)c;      
return f5867();
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)w297, "road.js:131 fuel"},
{(const void*)f343, "road.js:37 sea"},
{(const void*)f382, "road.js:186 blind"}, {(const void*)w382, "road.js:186 blind"},
{(const void*)f383, "road.js:187 of3"}, {(const void*)w383, "road.js:187 of3"},
{(const void*)w438, "roadcars.js:75 function"},
{(const void*)f469, "roadsolid.js:26 f3"},
{(const void*)w509, "figure.js:170 function"},
{(const void*)f516, "figure.js:190 ln"},
{(const void*)w533, "figure.js:196 cig"},
{(const void*)f614, "fauna.js:154 neck"},
{(const void*)f806, "restplace.js:34 r"}, {(const void*)w806, "restplace.js:34 r"},
{(const void*)w888, "stationlocal.js:69 function"},
{(const void*)w936, "stationlocal.js:104 n"},
{(const void*)g1024, "stationlocal.js:155 function"}, {(const void*)w1024, "stationlocal.js:155 function"},
{(const void*)w1065, "stationwild.js:18 function"},
{(const void*)w1170, "stationwild.js:60 function"},
{(const void*)w1266, "stationrest.js:71 function"},
{(const void*)g1365, "stationmoon.js:20 function"}, {(const void*)w1365, "stationmoon.js:20 function"},
{(const void*)g1374, "stationmoon.js:25 function"}, {(const void*)w1374, "stationmoon.js:25 function"},
{(const void*)w1435, "stationway.js:57 function"},
{(const void*)w1542, "carart.js:1221 function"},
{(const void*)f1560, "carart.js:1274 moto"},
{(const void*)w1571, "carart.js:1296 function"},
{(const void*)w1585, "carart.js:1301 function"},
{(const void*)f1623, "carart.js:1411 through"},
{(const void*)f1636, "carart.js:1423 wheel5"}, {(const void*)w1636, "carart.js:1423 wheel5"},
{(const void*)f1677, "clouds.js:189 level2"},
{(const void*)w1849, "roadpaint.js:74 function"},
{(const void*)w1891, "light.js:109 function"},
{(const void*)f1946, "roadview.js:326 drifts"},
{(const void*)f2071, "roadview.js:580 guards"},
{(const void*)f2106, "roadview.js:630 laneTxt"}, {(const void*)w2106, "roadview.js:630 laneTxt"},
{(const void*)w2369, "nevadaview.js:309 function"},
{(const void*)w2404, "nevadaland.js:64 function"},
{(const void*)f2492, "nevadacity.js:141 digger"},
{(const void*)f2550, "africaview.js:87 dark4"},
{(const void*)w2593, "stalls.js:31 function"},
{(const void*)f2666, "asiaview.js:137 seen2"},
{(const void*)f2807, "asiabazaar.js:44 r"},
{(const void*)f2849, "floridaview.js:318 tar2"}, {(const void*)w2849, "floridaview.js:318 tar2"},
{(const void*)f2883, "floridaplaces.js:82 over14"}, {(const void*)w2883, "floridaplaces.js:82 over14"},
{(const void*)w2914, "floridacity.js:38 function"},
{(const void*)w2916, "grains.js:7 much2"},
{(const void*)w2934, "moonlock.js:59 function"},
{(const void*)f2976, "mooncity.js:45 x"},
{(const void*)w3221, "moonlockview.js:127 function"},
{(const void*)f3241, "dreamview.js:16 suit"},
{(const void*)w3280, "dreamview.js:168 function"},
{(const void*)f3326, "japankit.js:174 hides"},
{(const void*)f3416, "japantokyo.js:176 strip5"},
{(const void*)w3473, "japantowns.js:30 function"},
{(const void*)w3541, "japanroad.js:7 centre"},
{(const void*)f3721, "sites.js:312 patch5"},
{(const void*)w3755, "sites.js:342 function"},
{(const void*)f3919, "form3.js:156 round13"},
{(const void*)f3982, "lineup.js:41 crew"},
{(const void*)f4064, "meet.js:87 feet"}, {(const void*)w4064, "meet.js:87 feet"},
{(const void*)f4191, "skin.js:21 fill"},
{(const void*)w4250, "solid.js:34 function"},
{(const void*)w4334, "solid.js:84 function"},
{(const void*)w4427, "traffic.js:350 function"},
{(const void*)f4457, "eight.js:7 run9"},
{(const void*)w4461, "out.js:79 at14"},
{(const void*)f4523, "scene.js:112 stride2"}, {(const void*)w4523, "scene.js:112 stride2"},
{(const void*)f4600, "radio.js:24 much2"},
{(const void*)f4624, "builder.js:30 on13"},
{(const void*)w4657, "builder.js:119 function"},
{(const void*)w4660, "builder.js:125 function"},
{(const void*)w4700, "builder.js:46 function"},
{(const void*)w4737, "builder.js:136 stepOf"},
{(const void*)w4738, "builder.js:136 function"},
{(const void*)w4781, "career.js:72 function"},
{(const void*)w4787, "career.js:75 function"},
{(const void*)w4789, "career.js:170 function"},
{(const void*)f4807, "career.js:274 standings"},
{(const void*)w4847, "career.js:394 function"},
{(const void*)f4859, "career.js:437 sponsorOffers"}, {(const void*)w4859, "career.js:437 sponsorOffers"},
{(const void*)f4888, "career.js:659 mayEnter"},
{(const void*)w4899, "career.js:682 function"},
{(const void*)f4918, "career.js:713 callBefore"},
{(const void*)f4921, "career.js:720 won"},
{(const void*)w5263, "shopdrive.js:43 function"},
{(const void*)w5305, "shophome.js:59 function"},
{(const void*)w5608, "shopacts.js:84 function"},
{(const void*)w5648, "shopacts.js:162 function"},
{(const void*)f5698, "shopdeal.js:86 buy"},
{(const void*)f5883, "main.js:569 frame4"}, {(const void*)w5883, "main.js:569 frame4"},
{(const void*)w5990, "motion.js:24 spring"},
{(const void*)w5991, "motion.js:26 place"},
{(const void*)w6025, "units.js:19 of"},
{(const void*)w6263, "dials2.js:309 function"},
{(const void*)w6342, "dials.js:49 star"},
{(const void*)w6420, "dials.js:219 live"},
{(const void*)w6474, "dials.js:334 cell"},
{(const void*)w6560, "dials.js:443 draw"},
{(const void*)w6656, "water.js:42 wide"},
{(const void*)w6686, "germanyview.js:6 area"},
{(const void*)w6713, "germanyview.js:87 PX0"},
{(const void*)w6718, "germanyview.js:89 function"},
{(const void*)w6754, "germanchurches.js:34 draw"},
{(const void*)w6861, "alpsview.js:71 skislope"},
{(const void*)f6878, "alpsview.js:85 veil4"},
{(const void*)w6890, "alpsview.js:124 ibex"},
{(const void*)w6907, "alpsview.js:141 cattledrive"},
{(const void*)w6946, "germanysights.js:24 gasometer"},
{(const void*)w6962, "germanysights.js:69 function"},
{(const void*)w6985, "germanysights.js:104 needle"},
{(const void*)w6999, "germanysights.js:131 interchange"},
{(const void*)w7048, "germanyland.js:43 slab"},
{(const void*)w7087, "germanyland.js:153 r"},
{(const void*)w7112, "germanyregions.js:18 species"},
{(const void*)w7148, "germanylittles.js:41 disc"},
{(const void*)w7210, "europe.js:39 species"},
{(const void*)w7342, "roadfast.js:77 function"},
{(const void*)w7354, "roadclose.js:10 fresh"},
{(const void*)w7378, "roadclose.js:75 horn"},
{(const void*)w7382, "roadclose.js:81 function"},
{(const void*)w7386, "roadknown.js:6 constructor"},
{(const void*)w7388, "roadknown.js:9 keep"},
{(const void*)w7403, "roadsolid.js:50 lean"},
{(const void*)w7424, "roadroom.js:49 most"},
{(const void*)w7451, "roadhand.js:41 band"},
{(const void*)w7521, "massif.js:10 peak"},
{(const void*)w7549, "figure.js:31 stretch"},
{(const void*)w7557, "figure.js:39 sit"},
{(const void*)w7603, "figure.js:86 low"},
{(const void*)w7642, "figure.js:126 gun"},
{(const void*)w7718, "nature.js:16 colour"},
{(const void*)w7732, "roadside.js:47 function"},
{(const void*)w7811, "stationroom.js:26 function"},
{(const void*)w7910, "stationlocal.js:9 function"},
{(const void*)g7919, "stationlocal.js:19 function"}, {(const void*)w7919, "stationlocal.js:19 function"},
{(const void*)g8010, "stationplays.js:98 function"}, {(const void*)w8010, "stationplays.js:98 function"},
{(const void*)g8021, "stationplays.js:102 function"}, {(const void*)w8021, "stationplays.js:102 function"},
{(const void*)g8026, "stationplays.js:106 function"}, {(const void*)w8026, "stationplays.js:106 function"},
{(const void*)g8038, "stationplays.js:111 function"}, {(const void*)w8038, "stationplays.js:111 function"},
{(const void*)w8073, "stationlife.js:26 life"},
{(const void*)w8106, "stationlife.js:91 half"},
{(const void*)w8256, "stationlife.js:254 table"},
{(const void*)w8266, "stationlife.js:256 case"},
{(const void*)w8295, "stationlife.js:260 blink"},
{(const void*)w8518, "shopthings.js:1 hub"},
{(const void*)w8563, "roadage.js:53 function"},
{(const void*)w8604, "roadage.js:103 function"},
{(const void*)w8800, "wild.js:58 washing"},
{(const void*)w8828, "wild.js:95 function"},
{(const void*)w8940, "shopthings.js:28 p"},
{(const void*)w9183, "roadview.js:40 function"},
{(const void*)w9234, "roadview.js:130 spotOf"},
{(const void*)w9377, "alpsland.js:15 glacier"},
{(const void*)f9393, "alpsland.js:27 r"},
{(const void*)w9488, "alpslittles.js:77 eisstock"},
{(const void*)w9542, "nevadaview.js:20 neonText"},
{(const void*)w9576, "nevadaview.js:139 function"},
{(const void*)w9621, "nevadaview.js:248 straight"},
{(const void*)w9664, "nevadaview.js:293 dino"},
{(const void*)w9727, "nevadaland.js:71 share"},
{(const void*)w9763, "nevadaregions.js:6 dusk2"},
{(const void*)f9811, "lap.js:12 rise"},
{(const void*)w10087, "nevadalittles.js:162 swather"},
{(const void*)w10094, "nevadalittles.js:171 irrigator"},
{(const void*)w10112, "nevadacity.js:7 people4"},
{(const void*)w10135, "nevadacity.js:51 function"},
{(const void*)w10285, "africalittles.js:33 function"},
{(const void*)w10304, "africalittles.js:43 each"},
{(const void*)w10380, "africaview.js:9 dam"},
{(const void*)w10399, "africaview.js:29 function"},
{(const void*)w10495, "stalls.js:22 function"},
{(const void*)w10770, "asiaplaces.js:159 function"},
{(const void*)w10865, "africaplaces.js:17 ridge4"},
{(const void*)w10976, "africaplaces.js:231 bootdancers"},
{(const void*)w11024, "africa.js:107 species"},
{(const void*)f11112, "asiabazaar.js:76 r"},
{(const void*)w11202, "floridaview.js:63 either"},
{(const void*)w11206, "floridaview.js:114 function"},
{(const void*)w11290, "floridaview.js:233 turtlenest"},
{(const void*)w11454, "floridaplaces.js:209 yellowbridge"},
{(const void*)w11668, "moonplace.js:26 underAt"},
{(const void*)f11705, "moonstamp.js:54 r"},
{(const void*)w11786, "moontown.js:68 parasol"},
{(const void*)w11821, "moontown.js:113 dive"},
{(const void*)w11826, "moontown.js:133 function"},
{(const void*)w12029, "dreamview.js:8 small7"},
{(const void*)w12080, "dreamview.js:143 function"},
{(const void*)w12098, "dreamview.js:190 function"},
{(const void*)w12179, "japankit.js:98 function"},
{(const void*)w12186, "japankit.js:105 function"},
{(const void*)w12254, "japantokyo.js:231 setHall"},
{(const void*)w12454, "japanlittles.js:104 buskers"},
{(const void*)w12585, "track.js:30 spot"},
{(const void*)w12641, "gallery.js:6 roofed"},
{(const void*)w12654, "rails.js:20 function"},
{(const void*)w12726, "sites.js:37 lamp"},
{(const void*)w12738, "sites.js:55 truck"},
{(const void*)w12930, "close.js:26 function"},
{(const void*)w12949, "moon.js:26 narrow"},
{(const void*)w13121, "moon.js:146 function"},
{(const void*)w13229, "form3.js:84 half"},
{(const void*)w13270, "meet.js:1 near"},
{(const void*)f13383, "scene.js:57 at14"},
{(const void*)f13458, "scene.js:108 put6"},
{(const void*)w13510, "scene.js:152 function"},
{(const void*)w13613, "scene.js:291 mid4"},
{(const void*)f13640, "sky.js:70 up6"},
{(const void*)w13673, "skin.js:6 function"},
{(const void*)w13734, "traffic.js:106 nose"},
{(const void*)w13801, "traffic.js:249 function"},
{(const void*)w13942, "traffic.js:476 nose"},
{(const void*)w13947, "traffic.js:489 slim"},
{(const void*)w13966, "traffic.js:514 first"},
{(const void*)f14116, "eight.js:343 k"},
{(const void*)w14142, "eight.js:606 front"},
{(const void*)f14177, "young.js:22 m3"},
{(const void*)w14187, "young.js:33 function"},
{(const void*)f14248, "young.js:633 c2"},
{(const void*)w14261, "young.js:721 draw"},
{(const void*)w14263, "young.js:739 front"},
{(const void*)f14286, "street.js:97 v"},
{(const void*)w14314, "street.js:356 bonnet"},
{(const void*)f14328, "street.js:485 dim11"},
{(const void*)f14379, "icons.js:309 sp"},
{(const void*)w14402, "icons.js:565 dash"},
{(const void*)f14428, "cars3.js:69 q2"},
{(const void*)f14445, "cars3.js:215 p"},
{(const void*)w14530, "groupc.js:97 front"},
{(const void*)w14598, "hoods.js:90 draw"},
{(const void*)w14707, "mirror.js:11 get"},
{(const void*)f14720, "mirror.js:24 back4"},
{(const void*)w14777, "moonview.js:51 function"},
{(const void*)w14830, "sunmap.js:25 function"},
{(const void*)w14831, "others.js:4 unlit"},
{(const void*)w14854, "others.js:51 beam2"},
{(const void*)w14877, "hall.js:9 function"},
{(const void*)w14902, "view.js:20 function"},
{(const void*)w14906, "view.js:27 end"},
{(const void*)f15022, "clocks.js:157 a2"},
{(const void*)w15040, "clocks.js:220 constructor"},
{(const void*)w15074, "clocks.js:301 needle"},
{(const void*)w15127, "room.js:62 post"},
{(const void*)w15217, "cars2.js:63 door"},
{(const void*)w15289, "heat.js:17 draw"},
{(const void*)w15422, "scene.js:521 wall"},
{(const void*)w15502, "crash.js:95 function"},
{(const void*)w15550, "ride.js:61 function"},
{(const void*)w15695, "rival.js:18 constructor"},
{(const void*)w15766, "crowd.js:244 function"},
{(const void*)w15864, "surroundlife.js:66 function"},
{(const void*)w15936, "surroundlife.js:142 function"},
{(const void*)w15949, "surroundlife.js:156 function"},
{(const void*)w15967, "surroundlife.js:174 function"},
{(const void*)w16051, "surround.js:52 function"},
{(const void*)w16099, "surround.js:102 function"},
{(const void*)w16107, "surround.js:110 function"},
{(const void*)w16176, "surround.js:166 function"},
{(const void*)w16290, "station.js:92 pump"},
{(const void*)w16368, "station.js:227 function"},
{(const void*)w16426, "announcer.js:58 function"},
{(const void*)w16445, "announcer.js:78 function"},
{(const void*)w16491, "stage.js:25 event"},
{(const void*)w16671, "venue.js:171 function"},
{(const void*)w16682, "roaddock.js:21 function"},
{(const void*)w16767, "tour.js:143 low"},
{(const void*)w17136, "story.js:508 function"},
{(const void*)w17363, "career.js:474 ok"},
{(const void*)w17377, "career.js:524 testdrive"},
{(const void*)w17390, "career.js:527 function"},
{(const void*)w17500, "career.js:723 tuneLimits"},
{(const void*)w17534, "career.js:903 function"},
{(const void*)w17645, "career.js:979 function"},
{(const void*)w17720, "careerrun.js:90 title"},
{(const void*)w17747, "shoprudy.js:6 rng2"},
{(const void*)w17810, "shopcar.js:35 function"},
{(const void*)w17845, "shopmarta.js:50 drawing"},
{(const void*)w17967, "shopollie.js:104 function"},
{(const void*)w18016, "shopollie.js:177 function"},
{(const void*)w18035, "shopollie.js:182 function"},
{(const void*)w18102, "shopdrive.js:1 plan"},
{(const void*)w18107, "shopdrive.js:4 function"},
{(const void*)w18251, "shophome.js:134 function"},
{(const void*)w18336, "shopshed.js:80 plan"},
{(const void*)w18422, "shoppaint.js:23 hose"},
{(const void*)w18511, "shoplife.js:34 function"},
{(const void*)w18550, "shoplife.js:46 at"},
{(const void*)w18661, "shop.js:14 readable"},
{(const void*)w18670, "shop.js:29 go4"},
{(const void*)w18714, "shop.js:67 layout"},
{(const void*)f18724, "shop.js:83 layer"},
{(const void*)f18726, "shop.js:84 low9"},
{(const void*)w18734, "shop.js:92 function"},
{(const void*)w18735, "shop.js:92 function"},
{(const void*)w18779, "shopview.js:18 function"},
{(const void*)w18784, "shopview.js:25 function"},
{(const void*)w18792, "shopview.js:33 job"},
{(const void*)w18826, "shopdeal.js:42 back"},
{(const void*)w18911, "shopfilm.js:40 open"},
{(const void*)w18937, "firstplaces.js:15 sky"},
{(const void*)w19005, "firstplaces.js:134 truck2"},
{(const void*)w19106, "firstevening.js:167 function"},
{(const void*)w19153, "tin.js:38 constructor"},
{(const void*)w19182, "tin.js:85 function"},
{(const void*)w19251, "weekcard.js:24 function"},
{(const void*)w19441, "weekcard.js:177 over"},
{(const void*)w19446, "weekcard.js:181 photo"},
{(const void*)w19489, "storyart.js:20 trees2"},
{(const void*)w19503, "storyart.js:34 tower5"},
{(const void*)w19693, "storyart.js:151 slipOf"},
{(const void*)w19725, "storyart.js:167 function"},
{(const void*)w19748, "storyart.js:174 function"},
{(const void*)w19775, "storyart.js:184 ninety4"},
{(const void*)w19787, "storyart.js:188 function"},
{(const void*)w19946, "careerview.js:70 function"},
{(const void*)w19956, "careerview.js:81 goto"},
{(const void*)w19957, "careerview.js:83 do"},
{(const void*)w19966, "careerview.js:103 function"},
{(const void*)w20155, "main.js:127 function"},
{(const void*)w20191, "main.js:230 lampDown"},
{(const void*)w20413, "main.js:426 shift"},
{(const void*)w20444, "main.js:444 hold3"},
{(const void*)w20463, "main.js:448 function"},
{(const void*)w20480, "main.js:450 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
