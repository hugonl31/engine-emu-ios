#include "game.hpp"
// light 7950
Value f63(Value cast2_7084, Value most_7085) { 
double k_7086 = Jmin(1.0, (num(most_7085) / num(get(cast2_7084, NM(11), SITE(463))))); double x_7087 = (num(get(cast2_7084, NM(0), SITE(464))) * k_7086); double z_7088 = (num(get(cast2_7084, NM(88), SITE(465))) * k_7086); double l_7089 = ({ const double t561 = Jhypot(x_7087, z_7088); truthy(t561) ? t561 : 1.0; });
return made(SHAPE(14), {Value(x_7087), Value(z_7088), Value(l_7089), Value(((-z_7088) / l_7089)), Value((x_7087 / l_7089)), Value(((Jround((std::atan2(x_7087, z_7088) * 20.0)) * 1000.0) + Jround((l_7089 * 4.0))))});
}
// down5 16955
Value f269(Value x2_8988, Value Hb_8925, Box* peak3_8931, Box* top2_8932, Value run9_8984) { Globals& G = *now_; 
return add(Hb_8925, Value(({ double t4484 = (num(peak3_8931->v) - num(Hb_8925)); (t4484 * num(({ const Value t4481[] = {Value(({ double t4483 = (num(({ Value t4482 = top2_8932->v; add(t4482, element(run9_8984, 1.0)); })) - num(x2_8988)); (t4483 / num(element(run9_8984, 1.0))); }))}; call(G.clamp_25, undefined, t4481, uint32_t(1)); }))); })));
}
// function 17133
Value w291(const Call& c) { (void)c;   Box* a2_9109 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_9112 = c[0]; 
return Value((({ Value t4618 = add(a2_9109->v, Value(900.0)); less(t4618, element(t_9112, 0.0), 1); }) && ({ double t4619 = (num(a2_9109->v) - 900.0); less(Value(t4619), element(t_9112, 1.0), 0); })));
}
// laneEnds 17368
Value f376(Value a2_9371, Value b_9372, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887, Box* land_8853, Box* REG_8854) { 
Value out9_9373 = Value(array());
Box* c2_9374 = box(f368(a2_9371, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887));
{ double n3_9375 = 0.0;
for (; truthy(({ const bool t4927 = (n3_9375 < 9.0); !t4927 ? Value(t4927) : c2_9374->v; })); (n3_9375 = (n3_9375 + 1.0))) {
{
Value l_9376 = ({ const Value t4929 = c2_9374->v; Value t4928 = get(t4929, NM(483), SITE(3166)); if (!truthy(t4928)) { t4928 = ({ const Value t4930 = Value(function(w377, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9374), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(land_8853), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2)); call(t4930, undefined, nullptr, uint32_t(0)); }); set(t4929, NM(483), t4928, SITE(3167)); } t4928; });
for (Walk t4931(l_9376); t4931.next();) { Value q2_9386 = t4931.now();
if ((less(get(q2_9386, NM(64), SITE(3168)), a2_9371, 3) && less(get(q2_9386, NM(64), SITE(3169)), b_9372, 2))) {
(void)({ const Value t4932 = out9_9373; ({ const Value t4933[] = {q2_9386}; invoke(t4932, NM(5), SITE(3170), t4933, uint32_t(1)); }); });
}
}
if (less(get(c2_9374->v, NM(65), SITE(3171)), b_9372, 3)) {
break;
}
(void)(c2_9374->v = f368(add(get(c2_9374->v, NM(65), SITE(3172)), Value(1.0)), here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887));
}
} }
return out9_9373;
}
Value w376(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f376(c[0], c[1], find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887, land_8853, REG_8854)); }
// function 17411
Value w385(const Call& c) { (void)c;   Box* day0_8859 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9406 = c.fn->held_()[1];  Value R3_9408 = c[0]; 
return (equal(Value(kindOf(get(R3_9408, NM(326), SITE(3218)))), TX(98)) ? ({ const Value t4988 = R3_9408; ({ const Value t4989[] = {Value(Jmod(num(add(add(day0_8859->v, Value((num(t_9406) / 24.0))), Value(365.0))), 365.0))}; invoke(t4988, NM(326), SITE(3216), t4989, uint32_t(1)); }); }) : ({ const Value t4990 = get(R3_9408, NM(326), SITE(3217)); truthy(t4990) ? t4990 : Value(0.0); }));
}
// dot3 18292
Value f446(Value x_9804, Value y_9805, Value col_9806, double sx_9807, double sy_9808, Value c2_9751, double px3_9775) { 
(void)({ const Value t5784 = col_9806; set(c2_9751, NM(49), t5784, SITE(3831)); t5784; });
(void)({ const Value t5785 = c2_9751; ({ const Value t5786[] = {Value((num(x_9804) - ((sx_9807 * px3_9775) / 2.0))), Value((num(y_9805) - ((sy_9808 * px3_9775) / 2.0))), Value((sx_9807 * px3_9775)), Value((sy_9808 * px3_9775))}; invoke(t5785, NM(243), SITE(3832), t5786, uint32_t(4)); }); });
return undefined;
}
// stinger 23149
Value w588(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7671 = listed({listed({Value((num(x_10400) - 0.05)), Value((num(y_10401) - 0.04))}), listed({add(x_10400, Value(0.06)), add(y_10401, Value(0.02))})}); f516(t7671, 0.045, ({ const Value t7670[] = {TX(65)}; call(tint4_10392, undefined, t7670, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7673 = listed({listed({add(x_10400, Value(0.06)), add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.16)), Value((num(y_10401) - 0.02))})}); f516(t7673, 0.022, ({ const Value t7672[] = {TX(409)}; call(tint4_10392, undefined, t7672, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// shopCard 27497
Value f777(Value K_11866, Value i_11867, bool shop2_11868) { Globals& G = *now_; 
const Value t12439 = K_11866; needObject(t12439); Value css11_11869 = get(t12439, NM(198), SITE(7954)); Value mixc14_11870 = get(t12439, NM(199), SITE(7955)); Value L3_11871 = get(t12439, NM(154), SITE(7956)); Value line8_11872 = get(t12439, NM(204), SITE(7957)); Value c2_11873 = get(t12439, NM(110), SITE(7958)); Value world_11874 = get(t12439, NM(101), SITE(7959)); Value ink_11875 = ({ const Value t12440[] = {({ const Value t12441[] = {line8_11872, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11870, undefined, t12441, uint32_t(3)); }), Value(0.9)}; call(css11_11869, undefined, t12440, uint32_t(2)); }); Value box10_11876 = f764(K_11866, i_11867, ink_11875); Value look7_11877 = ({ const Value t12442 = get(get(world_11874, NM(63), SITE(7960)), NM(501), SITE(7961)); truthy(t12442) ? t12442 : Value(object()); }); Value own8_11878 = ({ const Value t12444 = ({ Value t12443 = G.LOOK3_934; element(t12443, get(i_11867, NM(70), SITE(7962))); }); truthy(t12444) ? t12444 : get(G.LOOK3_934, NM(501), SITE(7963)); }); Value T4_11879 = ({ const Value t12445[] = {K_11866, i_11867, look7_11877, ink_11875}; call(G.tint_919, undefined, t12445, uint32_t(4)); });
(void)({ const Value t12446 = Value(function(w778, "", 1, {world_11874, i_11867, K_11866, T4_11879, box10_11876}, 2)); set(T4_11879, NM(398), t12446, SITE(7964)); t12446; });
(void)({ const Value t12447 = c2_11873; invoke(t12447, NM(54), SITE(7965), nullptr, uint32_t(0)); });
if (shop2_11868) {
(void)({ const Value t12449 = ({ const Value t12448 = get(look7_11877, NM(337), SITE(7966)); truthy(t12448) ? t12448 : get(own8_11878, NM(337), SITE(7967)); }); ({ const Value t12450[] = {K_11866, i_11867, ({ const Value t12451[] = {get(G.AT_916, NM(337), SITE(7968))}; call(box10_11876, undefined, t12451, uint32_t(1)); }), T4_11879}; call(t12449, undefined, t12450, uint32_t(4)); }); });
} else {
(void)({ const Value t12453 = ({ const Value t12452 = get(look7_11877, NM(457), SITE(7969)); truthy(t12452) ? t12452 : G.price_5714; }); ({ const Value t12454[] = {K_11866, i_11867, ({ const Value t12455[] = {Value(26.3)}; call(box10_11876, undefined, t12455, uint32_t(1)); }), T4_11879, Value((-58.0))}; call(t12453, undefined, t12454, uint32_t(5)); }); });
}
(void)({ const Value t12456 = c2_11873; invoke(t12456, NM(61), SITE(7970), nullptr, uint32_t(0)); });
return undefined;
}
// hop 28476
static Sleeper g848(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12213 = c[0]; Value a2_12214 = c[1]; Value x_12215 = c[2]; Value t13230 = c[3]; if (t13230.undef()) t13230 = Value(0.0); Value up6_12216 = t13230; Value t13231 = c[4]; if (t13231.undef()) t13231 = Value(0.3); Value h4_12217 = t13231; 
Value x02_12218 = get(a2_12214, NM(0), SITE(8495)); Value u0_12219 = ({ const Value t13232 = get(a2_12214, NM(616), SITE(8496)); truthy(t13232) ? t13232 : Value(0.0); }); double T4_12220 = ((0.3 + (0.28 * std::sqrt(num(h4_12217)))) + (0.09 * std::fabs((num(x_12215) - num(x02_12218)))));
if ((std::fabs((num(x_12215) - num(x02_12218))) > 0.05)) {
(void)({ const double t13233 = (less(x_12215, x02_12218, 0) ? (-1.0) : 1.0); set(a2_12214, NM(96), Value(t13233), SITE(8497)); t13233; });
}
(void)({ const Value t13234 = a2_12214; invoke(t13234, NM(502), SITE(8498), nullptr, uint32_t(0)); });
(void)({ const double t13235 = 0.0; set(a2_12214, NM(740), Value(t13235), SITE(8499)); t13235; });
double t_12221 = 0.0;
while ((t_12221 < T4_12220)) {
{
(void)(t_12221 = Jmin(T4_12220, num(({ double t13236 = t_12221; add(Value(t13236), (co_await Rest{undefined})); }))));
double u_12222 = (t_12221 / T4_12220); double v_12223 = ({ double t13238 = ({ double t13237 = (num(up6_12216) - num(u0_12219)); (t13237 + ((4.0 * num(h4_12217)) * (1.0 - (2.0 * u_12222)))); }); (t13238 / Jmax(0.5, (std::fabs((num(x_12215) - num(x02_12218))) + 0.3))); });
(void)({ const Value t13239 = add(x02_12218, Value(((num(x_12215) - num(x02_12218)) * u_12222))); set(a2_12214, NM(0), t13239, SITE(8500)); t13239; });
(void)({ const double t13241 = Jmax(0.0, num(({ Value t13240 = add(u0_12219, Value(((num(up6_12216) - num(u0_12219)) * u_12222))); add(t13240, Value((((4.0 * num(h4_12217)) * u_12222) * (1.0 - u_12222)))); }))); set(a2_12214, NM(616), Value(t13241), SITE(8501)); t13241; });
(void)({ const double t13242 = Jmax(0.01, u_12222); set(a2_12214, NM(470), Value(t13242), SITE(8502)); t13242; });
(void)({ const double t13243 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12223) * 0.6))) * num(get(a2_12214, NM(96), SITE(8503)))); set(a2_12214, NM(152), Value(t13243), SITE(8504)); t13243; });
}
}
(void)({ const Value t13244 = up6_12216; set(a2_12214, NM(616), t13244, SITE(8505)); t13244; });
(void)({ const Value t13245 = ({ 0.0; undefined; }); set(a2_12214, NM(470), t13245, SITE(8506)); t13245; });
(void)({ const double t13246 = 0.0; set(a2_12214, NM(152), Value(t13246), SITE(8507)); t13246; });
co_return undefined;
}
Value w848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28937
static Sleeper g899(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12342 = c[0]; 
Value s2_12343 = ({ const Value t14061 = S37_12342; ({ const Value t14062[] = {Value((-1.0)), Value(1.0)}; invoke(t14061, NM(901), SITE(8920), t14062, uint32_t(2)); }); }); Value f3_12344 = ({ const Value t14063 = S37_12342; ({ const Value t14064[] = {TX(449), null, made(SHAPE(188), {(less(s2_12343, Value(0.0), 1) ? Value((num(element(get(S37_12342, NM(296), SITE(8921)), 0.0)) - 1.0)) : add(element(get(S37_12342, NM(296), SITE(8922)), 1.0), Value(1.0))), get(S37_12342, NM(88), SITE(8923)), TX(957)})}; invoke(t14063, NM(903), SITE(8924), t14064, uint32_t(3)); }); }); Value b_12345 = ({ const Value t14065 = S37_12342; ({ const Value t14066[] = {TX(316), get(S37_12342, NM(0), SITE(8925)), get(S37_12342, NM(88), SITE(8926))}; invoke(t14065, NM(909), SITE(8927), t14066, uint32_t(3)); }); });
(void)({ const Value t14067 = s2_12343; set(f3_12344, NM(96), t14067, SITE(8928)); t14067; });
(void)(co_await Each{({ const Value t14068 = f3_12344; ({ const Value t14069[] = {Value(({ Value t14070 = get(S37_12342, NM(0), SITE(8929)); (num(t14070) - (num(s2_12343) * 1.5)); })), get(S37_12342, NM(88), SITE(8930)), made(SHAPE(175), {Value(0.9)})}; invoke(t14068, NM(900), SITE(8931), t14069, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14071 = S37_12342; ({ const Value t14072[] = {Value(2.0)}; invoke(t14071, NM(837), SITE(8932), t14072, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14073 = f3_12344; ({ const Value t14074[] = {Value(({ Value t14075 = get(S37_12342, NM(0), SITE(8933)); (num(t14075) - (num(s2_12343) * 0.4)); })), get(S37_12342, NM(88), SITE(8934)), made(SHAPE(175), {Value(0.4)})}; invoke(t14073, NM(900), SITE(8935), t14074, uint32_t(3)); }); })});
(void)({ const double t14076 = 1.0; set(f3_12344, NM(740), Value(t14076), SITE(8936)); t14076; });
(void)({ const Value t14077 = S37_12342; ({ const Value t14078[] = {TX(958), Value((-26.0)), f3_12344}; invoke(t14077, NM(884), SITE(8937), t14078, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14079 = S37_12342; ({ const Value t14080[] = {({ const Value t14081 = S37_12342; ({ const Value t14082[] = {Value(5.0), Value(10.0)}; invoke(t14081, NM(97), SITE(8938), t14082, uint32_t(2)); }); })}; invoke(t14079, NM(837), SITE(8939), t14080, uint32_t(1)); }); })});
(void)({ const double t14083 = 0.0; set(f3_12344, NM(740), Value(t14083), SITE(8940)); t14083; });
(void)({ const bool t14084 = true; set(b_12345, NM(910), Value(t14084), SITE(8941)); t14084; });
(void)(co_await Each{({ const Value t14085 = f3_12344; ({ const Value t14086[] = {(less(s2_12343, Value(0.0), 1) ? add(element(get(S37_12342, NM(296), SITE(8942)), 1.0), Value(1.0)) : Value((num(element(get(S37_12342, NM(296), SITE(8943)), 0.0)) - 1.0))), get(S37_12342, NM(88), SITE(8944)), made(SHAPE(175), {Value(3.0)})}; invoke(t14085, NM(900), SITE(8945), t14086, uint32_t(3)); }); })});
(void)({ const bool t14087 = true; set(f3_12344, NM(910), Value(t14087), SITE(8946)); t14087; });
co_return undefined;
}
Value w899(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g899(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29537
Value w1000(const Call& c) { (void)c;   const Value S37_12543 = c.fn->held_()[0];  Value a2_12549 = c[0]; Value i_12550 = c[1]; 
return ({ const Value t15367 = a2_12549; ({ const Value t15368[] = {Value(({ Value t15369 = add(get(S37_12543, NM(0), SITE(9836)), Value(1.2)); (num(t15369) - (num(i_12550) * 0.8)); })), get(S37_12543, NM(88), SITE(9837))}; invoke(t15367, NM(900), SITE(9838), t15368, uint32_t(2)); }); });
}
// function 29623
Value w1016(const Call& c) { (void)c;     Value a2_12579 = c[0]; 
return ({ const Value t15543 = a2_12579; ({ const Value t15544[] = {TX(665), Value(5.0), made(SHAPE(98), {TX(805)})}; invoke(t15543, NM(904), SITE(9964), t15544, uint32_t(3)); }); });
}
// function 29740
Value w1035(const Call& c) { (void)c;   const Value S37_12622 = c.fn->held_()[0]; const Value KIMONO_12236 = c.fn->held_()[1];  Value i_12624 = c[0]; 
return ({ const Value t15843 = S37_12622; ({ const Value t15844[] = {({ const Value t15845 = S37_12622; ({ const Value t15846[] = {TX(877), made(SHAPE(205), {element(KIMONO_12236, Jmod(num(({ double t15849 = (num(i_12624) * 2.0); add(Value(t15849), ({ const Value t15847 = S37_12622; ({ const Value t15848[] = {Value(0.0), Value(1.0)}; invoke(t15847, NM(901), SITE(10149), t15848, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12236, Jmod(num(({ double t15852 = (num(i_12624) * 2.0); add(Value(t15852), ({ const Value t15850 = S37_12622; ({ const Value t15851[] = {Value(0.0), Value(1.0)}; invoke(t15850, NM(901), SITE(10150), t15851, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15845, NM(891), SITE(10151), t15846, uint32_t(2)); }); }), TX(35)}; invoke(t15843, NM(902), SITE(10152), t15844, uint32_t(2)); }); });
}
// cuff 29858
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12657 = c[0]; Value c2_12658 = c[1]; Value r_12659 = c[2]; 
(void)(co_await Each{({ const Value t16030 = c2_12658; ({ const Value t16031[] = {Value(({ Value t16032 = get(r_12659, NM(0), SITE(10265)); (num(t16032) - (num(get(r_12659, NM(96), SITE(10266))) * 0.55)); })), get(r_12659, NM(88), SITE(10267)), made(SHAPE(185), {Value(true)})}; invoke(t16030, NM(900), SITE(10268), t16031, uint32_t(3)); }); })});
(void)({ const double t16034 = (({ Value t16033 = get(r_12659, NM(0), SITE(10269)); less(t16033, get(c2_12658, NM(0), SITE(10270)), 1); }) ? 1.0 : (-1.0)); set(c2_12658, NM(96), Value(t16034), SITE(10271)); t16034; });
(void)({ const Value t16035 = get(c2_12658, NM(96), SITE(10272)); set(r_12659, NM(96), t16035, SITE(10273)); t16035; });
(void)({ const Value t16036 = S37_12657; ({ const Value t16037[] = {TX(1054), Value((-16.0)), r_12659}; invoke(t16036, NM(884), SITE(10274), t16037, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16038 = S37_12657; ({ const Value t16039[] = {({ const Value t16040 = c2_12658; ({ const Value t16041[] = {TX(1055), Value(3.0)}; invoke(t16040, NM(904), SITE(10275), t16041, uint32_t(2)); }); }), ({ const Value t16042 = r_12659; ({ const Value t16043[] = {TX(1056), Value(3.0)}; invoke(t16042, NM(904), SITE(10276), t16043, uint32_t(2)); }); })}; invoke(t16038, NM(240), SITE(10277), t16039, uint32_t(2)); }); })});
(void)({ const Value t16045 = ({ const Value t16044 = TX(1056); set(r_12659, NM(95), t16044, SITE(10278)); t16044; }); set(r_12659, NM(438), t16045, SITE(10279)); t16045; });
(void)({ const double t16046 = 0.0; set(r_12659, NM(649), Value(t16046), SITE(10280)); t16046; });
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30423
Value w1127(const Call& c) { (void)c;   Box* busy3_12795 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12795->v, NM(840), SITE(11122));
}
// function 31406
Value w1231(const Call& c) { (void)c;   const Value S37_13076 = c.fn->held_()[0];  Value dx_13078 = c[0]; Value i_13079 = c[1]; 
Value a2_13080 = ({ const Value t19302 = S37_13076; ({ const Value t19303[] = {({ const Value t19304 = S37_13076; ({ const Value t19305[] = {TX(16), TX(662), TX(662)}; invoke(t19304, NM(901), SITE(12456), t19305, uint32_t(3)); }); }), TX(35)}; invoke(t19302, NM(902), SITE(12457), t19303, uint32_t(2)); }); });
(void)({ const Value t19306 = a2_13080; const Value t19308 = get(t19306, NM(0), SITE(12458)); const double t19309 = (num(t19308) - (num(i_13079) * 0.8)); set(t19306, NM(0), Value(t19309), SITE(12459)); t19309; });
(void)({ const Value t19310 = add(get(S37_13076, NM(0), SITE(12460)), dx_13078); set(a2_13080, NM(484), t19310, SITE(12461)); t19310; });
return a2_13080;
}
// function 33669
Value w1358(const Call& c) { (void)c;   const Value S37_13505 = c.fn->held_()[0];  Value a2_13512 = c[0]; Value i_13513 = c[1]; 
return listed({a2_13512, ({ Value t21974 = ({ Value t21973 = add(get(S37_13505, NM(0), SITE(14172)), Value(0.4)); add(t21973, ({ const Value t21971 = S37_13505; ({ const Value t21972[] = {Value(0.0), Value(2.4)}; invoke(t21971, NM(97), SITE(14173), t21972, uint32_t(2)); }); })); }); add(t21974, Value((num(i_13513) * 0.1))); })});
}
// function 33785
Value w1376(const Call& c) { (void)c;   const Value S37_13543 = c.fn->held_()[0];  Value a2_13546 = c[0]; Value i_13547 = c[1]; 
return ({ const Value t22231 = a2_13546; ({ const Value t22232[] = {Value(({ double t22233 = (num(get(S37_13543, NM(0), SITE(14347))) - 1.8); (t22233 + (num(i_13547) * 1.2)); })), get(S37_13543, NM(88), SITE(14348))}; invoke(t22231, NM(900), SITE(14349), t22232, uint32_t(2)); }); });
}
// foot 34017
Value f1416(Value a2_13637) { Globals& G = *now_; 
if (truthy(get(a2_13637, NM(918), SITE(14667)))) {
return ({ const Value t22709 = ({ Value t22708 = G.THING_1011; element(t22708, get(a2_13637, NM(918), SITE(14668))); }); truthy(t22709) ? t22709 : null; });
}
Value k_13638 = ({ const Value t22710 = get(a2_13637, NM(117), SITE(14669)); truthy(t22710) ? t22710 : Value(1.0); });
if (truthy(get(a2_13637, NM(928), SITE(14670)))) {
{
Value B12_13639 = ({ Value t22711 = G.BEASTS_813; element(t22711, get(a2_13637, NM(928), SITE(14671))); }); double h4_13640 = (truthy(B12_13639) ? (num(({ const Value t22713 = get(B12_13639, NM(271), SITE(14672)); truthy(t22713) ? t22713 : ({ const Value t22712[] = {Value(0.2), Value((num(get(B12_13639, NM(407), SITE(14673))) * 0.62))}; call(G.max7_1006, undefined, t22712, uint32_t(2)); }); })) * num(k_13638)) : 0.3);
return listed({Value(h4_13640), ({ const Value t22714[] = {Value(0.1), Value((h4_13640 * 0.3))}; call(G.max7_1006, undefined, t22714, uint32_t(2)); })});
}
}
return (((equal(get(a2_13637, NM(95), SITE(14674)), TX(1207)) || equal(get(a2_13637, NM(438), SITE(14675)), TX(1207))) || equal(get(a2_13637, NM(95), SITE(14676)), TX(620))) ? listed({Value((0.6 * num(k_13638))), Value(0.2)}) : listed({Value((0.22 * num(k_13638))), Value(0.16)}));
}
// function 37313
Value w1475(const Call& c) { (void)c;   const Value f3_14042 = c.fn->held_()[0];  Value L3_14043 = c[0]; 
return made(SHAPE(281), {(({ Value t23813 = element(element(L3_14043, 0.0), 0.0); less(t23813, element(element(L3_14043, (num(lengthOf(L3_14043, SITE(15707))) - 1.0)), 0.0), 1); }) ? ({ const Value t23812 = ({ Arr* t23811 = array(1); spread(t23811, L3_14043); Value{t23811}; }); invoke(t23812, NM(187), SITE(15706), nullptr, uint32_t(0)); }) : L3_14043), get(f3_14042, NM(117), SITE(15708)), get(f3_14042, NM(1007), SITE(15709))});
}
// function 37317
Value w1478(const Call& c) { (void)c;   const Value x_14047 = c.fn->held_()[0];  Value p_14051 = c[0]; 
return Value(less(element(p_14051, 0.0), x_14047, 0));
}
// function 38907
Value w1510(const Call& c) { Globals& G = *now_; (void)c;   const Value out9_14435 = c.fn->held_()[0]; const Value d_14434 = c.fn->held_()[1]; const Value tubes2_14437 = c.fn->held_()[2]; const Value tips_14436 = c.fn->held_()[3];  Value t_14447 = c[0]; Value n3_14448 = c[1]; 
if (truthy(({ Value t24513; t24513 = ({ const Value t24514 = get(out9_14435, NM(1029), SITE(16050)); if (t24514.none()) goto L24512; ({ const Value t24515[] = {n3_14448}; invoke(t24514, NM(10), SITE(16051), t24515, uint32_t(1)); }); }); L24512: t24513; }))) {
return undefined;
}
Value l_14449 = ({ const Value t24516[] = {t_14447}; call(G.nums_1137, undefined, t24516, uint32_t(1)); });
if (truthy(({ const Value t24517 = regex(TX(1365), ""); ({ const Value t24518[] = {t_14447}; invoke(t24517, NM(196), SITE(16052), t24518, uint32_t(1)); }); }))) {
{
const Value t24525 = listOf(({ const Value t24523 = ({ const Value t24521 = ({ const Value t24519 = t_14447; ({ const Value t24520[] = {Value(2.0)}; invoke(t24519, NM(197), SITE(16053), t24520, uint32_t(1)); }); }); ({ const Value t24522[] = {TX(25)}; invoke(t24521, NM(45), SITE(16054), t24522, uint32_t(1)); }); }); ({ const Value t24524[] = {global(NM(1025), SITE(16055))}; invoke(t24523, NM(41), SITE(16056), t24524, uint32_t(1)); }); })); Value x_14467 = element(t24525, 0.0); Value y_14468 = element(t24525, 1.0); Value w_14469 = element(t24525, 2.0); Value h4_14470 = element(t24525, 3.0);
(void)(l_14449 = listed({listed({Value((num(x_14467) - (num(w_14469) / 2.0))), Value((num(y_14468) - (num(h4_14470) / 2.0)))}), listed({add(x_14467, Value((num(w_14469) / 2.0))), Value((num(y_14468) - (num(h4_14470) / 2.0)))}), listed({add(x_14467, Value((num(w_14469) / 2.0))), add(y_14468, Value((num(h4_14470) / 2.0)))}), listed({Value((num(x_14467) - (num(w_14469) / 2.0))), add(y_14468, Value((num(h4_14470) / 2.0)))})}));
}
}
if (less(lengthOf(l_14449, SITE(16057)), Value(3.0), 0)) {
return undefined;
}
Value X_14450 = ({ const Value t24526 = l_14449; ({ const Value t24527[] = {Value(function(w1511, "", 1, {}, 2))}; invoke(t24526, NM(41), SITE(16058), t24527, uint32_t(1)); }); }); Value Y_14451 = ({ const Value t24528 = l_14449; ({ const Value t24529[] = {Value(function(w1512, "", 1, {}, 2))}; invoke(t24528, NM(41), SITE(16059), t24529, uint32_t(1)); }); }); double x02_14452 = num(({ const Value t24530 = global(NM(39), SITE(16060)); ({ Arr* t24531 = array(1); spread(t24531, X_14450); const Value t24531r = invoke(t24530, NM(259), SITE(16061), t24531->a, uint32_t(t24531->n)); keep(t24531); t24531r; }); })); double x12_14453 = num(({ const Value t24532 = global(NM(39), SITE(16062)); ({ Arr* t24533 = array(1); spread(t24533, X_14450); const Value t24533r = invoke(t24532, NM(260), SITE(16063), t24533->a, uint32_t(t24533->n)); keep(t24533); t24533r; }); })); double y02_14454 = num(({ const Value t24534 = global(NM(39), SITE(16064)); ({ Arr* t24535 = array(1); spread(t24535, Y_14451); const Value t24535r = invoke(t24534, NM(259), SITE(16065), t24535->a, uint32_t(t24535->n)); keep(t24535); t24535r; }); })); double y12_14455 = num(({ const Value t24536 = global(NM(39), SITE(16066)); ({ Arr* t24537 = array(1); spread(t24537, Y_14451); const Value t24537r = invoke(t24536, NM(260), SITE(16067), t24537->a, uint32_t(t24537->n)); keep(t24537); t24537r; }); }));
if ((((((x12_14453 - x02_14452) > 60.0) || ((y12_14455 - y02_14454) > 13.0)) || (y12_14455 > 45.0)) || !truthy(({ const Value t24538 = get(d_14434, NM(1031), SITE(16068)); ({ const Value t24539[] = {Value(function(w1513, "", 1, {Value(x02_14452), Value(x12_14453), Value(y02_14454), Value(y12_14455)}, 2))}; invoke(t24538, NM(8), SITE(16069), t24539, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24542 = ({ const Value t24541 = out9_14435; Value t24540 = get(t24541, NM(1029), SITE(16070)); if (!truthy(t24540)) { t24540 = construct(global(NM(433), SITE(16072)), nullptr, uint32_t(0)); set(t24541, NM(1029), t24540, SITE(16071)); } t24540; }); ({ const Value t24543[] = {n3_14448}; invoke(t24542, NM(437), SITE(16073), t24543, uint32_t(1)); }); });
double mx_14456 = ({ Value t24546 = ({ const Value t24544 = X_14450; ({ const Value t24545[] = {Value(function(w1514, "", 2, {}, 2))}; invoke(t24544, NM(478), SITE(16074), t24545, uint32_t(1)); }); }); (num(t24546) / num(lengthOf(l_14449, SITE(16075)))); }); double my_14457 = ({ Value t24549 = ({ const Value t24547 = Y_14451; ({ const Value t24548[] = {Value(function(w1515, "", 2, {}, 2))}; invoke(t24547, NM(478), SITE(16076), t24548, uint32_t(1)); }); }); (num(t24549) / num(lengthOf(l_14449, SITE(16077)))); });
double sx_14458 = 0.0; double sy_14459 = 0.0;
for (Walk t24550(l_14449); t24550.next();) { const Value t24551 = listOf(t24550.now()); Value x_14479 = element(t24551, 0.0); Value y_14480 = element(t24551, 1.0);
{
(void)(sx_14458 = ({ double t24552 = sx_14458; (t24552 + Jpow((num(x_14479) - mx_14456), 2.0)); }));
(void)(sy_14459 = ({ double t24554 = sy_14459; (t24554 + ({ double t24553 = (num(x_14479) - mx_14456); (t24553 * (num(y_14480) - my_14457)); })); }));
}
}
double lean5_14460 = Jmax((-0.7), Jmin(0.7, (truthy(sx_14458) ? ({ double t24555 = sy_14459; (t24555 / sx_14458); }) : 0.0))); double k_14461 = (1.0 / Jhypot(1.0, lean5_14460)); double nx_14462 = ((-lean5_14460) * k_14461); double ny_14463 = k_14461;
double lo_14464 = 1000000000.0; double hi_14465 = (-1000000000.0);
for (Walk t24556(l_14449); t24556.next();) { const Value t24557 = listOf(t24556.now()); Value x_14481 = element(t24557, 0.0); Value y_14482 = element(t24557, 1.0);
{
double v_14483 = ({ double t24558 = ((num(x_14481) - mx_14456) * nx_14462); (t24558 + ((num(y_14482) - my_14457) * ny_14463)); });
(void)(lo_14464 = Jmin(lo_14464, v_14483));
(void)(hi_14465 = Jmax(hi_14465, v_14483));
}
}
double yc_14466 = (my_14457 + ((x12_14453 - mx_14456) * lean5_14460));
(void)({ const Value t24559 = tubes2_14437; ({ const Value t24560[] = {made(SHAPE(287), {Value(Jmax(1.3, (({ double t24561 = hi_14465; (t24561 - lo_14464); }) * 0.36))), TX(242), ({ const Value t24562 = Value(function(w1516, "", 1, {Value(x12_14453), Value(yc_14466)}, 2)); ({ const Value t24563[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_14453))))}; call(t24562, undefined, t24563, uint32_t(1)); }); })})}; invoke(t24559, NM(5), SITE(16078), t24560, uint32_t(1)); }); });
(void)({ const Value t24564 = tips_14436; ({ const Value t24565[] = {made(SHAPE(289), {t_14447, Value(mx_14456), Value(my_14457), Value(nx_14462), Value(ny_14463), Value(lo_14464), Value(hi_14465), Value(x02_14452), Value(x12_14453)})}; invoke(t24564, NM(5), SITE(16079), t24565, uint32_t(1)); }); });
return undefined;
}
// limb3 41793
Value f1562(Value s2_14855) { Globals& G = *now_; 
Value P14_14856 = ({ const Value t25258 = ({ const Value t25256 = s2_14855; ({ const Value t25257[] = {TX(190)}; invoke(t25256, NM(45), SITE(16524), t25257, uint32_t(1)); }); }); ({ const Value t25259[] = {G.num3_1149}; invoke(t25258, NM(41), SITE(16525), t25259, uint32_t(1)); }); }); Value n3_14857 = lengthOf(P14_14856, SITE(16526)); Value q2_14858 = Value(array()); Value p_14860 = construct(global(NM(348), SITE(16527)), nullptr, uint32_t(0));
{ double i_14865 = 0.0;
for (; ({ double t25261 = i_14865; (t25261 < (num(n3_14857) - 1.0)); }); (i_14865 = (i_14865 + 1.0))) {
{ double k_14866 = 0.0;
for (; (k_14866 < 8.0); (k_14866 = (k_14866 + 1.0))) {
{
double t_14867 = (k_14866 / 8.0); Value a2_14868 = f1563((i_14865 - 1.0), P14_14856, n3_14857); Value b_14869 = f1563(i_14865, P14_14856, n3_14857); Value c2_14870 = f1563((i_14865 + 1.0), P14_14856, n3_14857); Value d_14871 = f1563((i_14865 + 2.0), P14_14856, n3_14857);
(void)({ const Value t25263 = q2_14858; ({ const Value t25264[] = {({ const Value t25265 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25266[] = {Value(function(w1564, "", 1, {b_14869, c2_14870, a2_14868, Value(t_14867), d_14871}, 2))}; invoke(t25265, NM(41), SITE(16528), t25266, uint32_t(1)); }); })}; invoke(t25263, NM(5), SITE(16529), t25264, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25267 = q2_14858; ({ const Value t25268[] = {element(P14_14856, (num(n3_14857) - 1.0))}; invoke(t25267, NM(5), SITE(16530), t25268, uint32_t(1)); }); });
double e_14862 = (num(lengthOf(q2_14858, SITE(16531))) - 1.0); double H6_14863 = (M_PI / 2.0);
(void)({ const Value t25269 = q2_14858; ({ const Value t25270[] = {Value(function(w1566, "", 2, {p_14860, Value(H6_14863), q2_14858}, 2))}; invoke(t25269, NM(12), SITE(16532), t25270, uint32_t(1)); }); });
(void)({ const Value t25271 = p_14860; ({ const Value t25272[] = {element(element(q2_14858, e_14862), 0.0), element(element(q2_14858, e_14862), 1.0), element(element(q2_14858, e_14862), 2.0), Value((f1565(Value(e_14862), q2_14858) + H6_14863)), Value((f1565(Value(e_14862), q2_14858) - H6_14863)), Value(true)}; invoke(t25271, NM(158), SITE(16533), t25272, uint32_t(6)); }); });
{ double i_14880 = e_14862;
for (; (i_14880 >= 0.0); (i_14880 = (i_14880 - 1.0))) {
{
const Value t25274 = listOf(element(q2_14858, i_14880)); Value x_14881 = element(t25274, 0.0); Value y_14882 = element(t25274, 1.0); Value r_14883 = element(t25274, 2.0);
(void)({ const Value t25275 = p_14860; ({ const Value t25276[] = {add(x_14881, Value((num(r_14883) * std::cos((f1565(Value(i_14880), q2_14858) - H6_14863))))), add(y_14882, Value((num(r_14883) * std::sin((f1565(Value(i_14880), q2_14858) - H6_14863)))))}; invoke(t25275, NM(147), SITE(16534), t25276, uint32_t(2)); }); });
}
} }
(void)({ const Value t25277 = p_14860; ({ const Value t25278[] = {element(element(q2_14858, 0.0), 0.0), element(element(q2_14858, 0.0), 1.0), element(element(q2_14858, 0.0), 2.0), Value((f1565(Value(0.0), q2_14858) - H6_14863)), Value((f1565(Value(0.0), q2_14858) + H6_14863)), Value(true)}; invoke(t25277, NM(158), SITE(16535), t25278, uint32_t(6)); }); });
(void)({ const Value t25279 = p_14860; invoke(t25279, NM(146), SITE(16536), nullptr, uint32_t(0)); });
return p_14860;
}
// in1 50250
double f1854(Value q2_17220) { Globals& G = *now_; 
return (({ double t30286 = G.OURS_33; (t30286 + ({ double t30285 = G.LANE_32; (t30285 * (num(get(q2_17220, NM(97), SITE(19681))) - 0.5)); })); }) - 0.15);
}
// function 52931
Value w1952(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33423 = c2_17911->v; invoke(t33423, NM(143), SITE(21608), nullptr, uint32_t(0)); });
}
// function 54451
Value w2060(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36031 = c2_17911->v; invoke(t36031, NM(143), SITE(23093), nullptr, uint32_t(0)); });
}
// banks2 54735
Value f2062(Box* FARS2_18038, Box* f3_17932, Box* dz_17924, Value world_17913, Box* white2_17962, Box* near13_18051, Box* blocked_18057, Value bridges_18052, Box* stop2_18055, Box* L3_17968, Box* c2_17911, Box* PX_17947, Box* PY_17948, Box* X02_18043, Box* X12_18044, Box* tunnels_18053, Box* stations_18054, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
Value z_19316 = add(FARS2_18038->v, Value(0.75)); double m3_19318 = (num(f3_17932->v) / num(add(z_19316, dz_17924->v)));
double step4_19321 = 1.5; Value up6_19322 = ({ const Value t36036[] = {get(L3_17968->v, NM(63), SITE(23094)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36037 = (0.2 + (0.16 * num(get(L3_17968->v, NM(299), SITE(23095))))); (t36037 + (0.64 * num(get(L3_17968->v, NM(231), SITE(23096))))); }))}; call(G.mixc_1469, undefined, t36036, uint32_t(3)); }); Value low9_19323 = ({ const Value t36038[] = {up6_19322, ({ const Value t36039[] = {get(L3_17968->v, NM(63), SITE(23097)), get(L3_17968->v, NM(38), SITE(23098)), Value(0.5)}; call(G.mixc_1469, undefined, t36039, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1469, undefined, t36038, uint32_t(3)); });
Box* l_19324 = box(Value(array()));

{ double X_19346 = (std::floor((num(X02_18043->v) / step4_19321)) * step4_19321);
for (; ({ double t36041 = X_19346; less(Value(t36041), add(X12_18044->v, Value(step4_19321)), 2); }); (void)(X_19346 = (X_19346 + step4_19321))) {
{
if (f2065(X_19346, near13_18051, blocked_18057, bridges_18052, stop2_18055, tunnels_18053, stations_18054)) {
(void)({ const Value t36042 = l_19324->v; ({ const Value t36043[] = {listed({Value(X_19346), Value(Jmax(0.06, f2064(X_19346, world_17913, white2_17962)))})}; invoke(t36042, NM(5), SITE(23099), t36043, uint32_t(1)); }); });
} else {
(void)f2069(l_19324, c2_17911, PX_17947, PY_17948, world_17913, low9_19323, up6_19322, m3_19318, z_19316, L3_17968, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
}
} }
(void)f2069(l_19324, c2_17911, PX_17947, PY_17948, world_17913, low9_19323, up6_19322, m3_19318, z_19316, L3_17968, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
return undefined;
}
// get 52042
Value w2185(const Call& c) { (void)c;   const Value q2_20007 = c.fn->held_()[0]; const Value v2_20008 = c.fn->held_()[1];   
Value w2_20009 = ({ const Value t37810 = ({ const Value t37808 = ({ const Value t37806 = ({ const Value t37804 = get(construct(global(NM(1470), SITE(24117)), nullptr, uint32_t(0)), NM(1471), SITE(24118)); ({ const Value t37805[] = {TX(1846)}; invoke(t37804, NM(45), SITE(24119), t37805, uint32_t(1)); }); }); ({ const Value t37807[] = {Value(2.0), Value(4.0)}; invoke(t37806, NM(197), SITE(24120), t37807, uint32_t(2)); }); }); ({ const Value t37809[] = {Value(function(w2186, "", 1, {}, 2))}; invoke(t37808, NM(41), SITE(24121), t37809, uint32_t(1)); }); }); ({ const Value t37811[] = {TX(1847)}; invoke(t37810, NM(42), SITE(24122), t37811, uint32_t(1)); }); });
(void)({ Value t37815 = global(NM(1468), SITE(24124)); Value t37816 = add(add(q2_20007, TX(190)), w2_20009); ({ const Value t37814 = add(({ const Value t37813 = ({ Value t37812 = global(NM(1468), SITE(24123)); element(t37812, add(add(q2_20007, TX(190)), w2_20009)); }); truthy(t37813) ? t37813 : Value(0.0); }), Value(1.0)); put(t37815, t37816, t37814); t37814; }); });
return v2_20008;
}
// function 52113
Value w2195(const Call& c) { (void)c;   const Value q2_20058 = c.fn->held_()[0];  Value a2_20060 = c[0]; Value i_20061 = c[1]; 
return Value(({ double t37858 = std::fabs((num(a2_20060) - num(element(get(q2_20058, NM(6), SITE(24142)), i_20061)))); (t37858 > (less(i_20061, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// shoreFrom 52568
Value f2219(Value sea2_20157, double N8_20158, Value FAR__20159, Value edge6_20160, Value FAR13_18070) { if (missing(FAR__20159)) FAR__20159 = FAR13_18070; if (missing(edge6_20160)) edge6_20160 = null; 
double P15_20161 = 70.0;
Value d_20162 = Value(1000000000.0);
{ double i_20163 = (-P15_20161);
for (; (i_20163 < N8_20158); (i_20163 = (i_20163 + 1.0))) {
{
(void)(d_20162 = (truthy(({ const Value t38061[] = {Value(i_20163)}; call(sea2_20157, undefined, t38061, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38060 = d_20162; truthy(t38060) ? t38060 : Value(!truthy(edge6_20160)); })) ? add(d_20162, Value(1.0)) : ({ const Value t38059[] = {Value(i_20163), Value(1.0)}; call(edge6_20160, undefined, t38059, uint32_t(2)); }))));
if ((i_20163 >= 0.0)) {
(void)({ double t38063 = i_20163; ({ const Value t38062 = d_20162; put(FAR__20159, Value(t38063), t38062); t38062; }); });
}
}
} }
(void)(d_20162 = Value(1000000000.0));
{ double i_20164 = ((N8_20158 - 1.0) + P15_20161);
for (; (i_20164 >= 0.0); (i_20164 = (i_20164 - 1.0))) {
{
(void)(d_20162 = (truthy(({ const Value t38067[] = {Value(i_20164)}; call(sea2_20157, undefined, t38067, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38066 = d_20162; truthy(t38066) ? t38066 : Value(!truthy(edge6_20160)); })) ? add(d_20162, Value(1.0)) : ({ const Value t38065[] = {Value(i_20164), Value((-1.0))}; call(edge6_20160, undefined, t38065, uint32_t(2)); }))));
if (((i_20164 < N8_20158) && ({ Value t38068 = d_20162; less(t38068, element(FAR__20159, i_20164), 0); }))) {
(void)({ double t38070 = i_20164; ({ const Value t38069 = d_20162; put(FAR__20159, Value(t38070), t38069); t38069; }); });
}
}
} }
return undefined;
}
// flood2 55809
Value f2263(Value X_20396, Value z_20397, Value dir_20398, double E2_20399, Value reach6_20400, Value hi_20401, double gap3_20402, Box* dz_17924, Box* f3_17932, Box* PX_17947, Box* PY_17948, Value world_17913, Box* right_17946, Value box10_17912, Value pools4_18171, Box* c2_17911, Box* yh_17944, Box* white2_17962, Box* L3_17968, Box* carX_17942, Box* RG_17925, Box* here3_17939, Value edge5_18122, Value A3_18048, Value back4_18123, Value N__18049, Box* bot_17945, Box* s2_17934, Box* H0_17941, Box* ra_17963, Box* rt_17965, Box* rb_17964, double M7_18045, Box* X02_18043, double dX_18042, Value P14_18046) { Globals& G = *now_; if (missing(hi_20401)) hi_20401 = Value(0.0); if (missing(gap3_20402)) gap3_20402 = 0.55; 
Value Z6_20403 = add(z_20397, dz_17924->v); double m3_20404 = (num(f3_17932->v) / num(Z6_20403)); Value x_20405 = f2154(X_20396, z_20397, carX_17942, s2_17934, f3_17932, dz_17924); double y_20406 = f2155(({ const Value t38198 = world_17913; ({ const Value t38199[] = {X_20396}; invoke(t38198, NM(344), SITE(24348), t38199, uint32_t(1)); }); }), z_20397, yh_17944, H0_17941, f3_17932, dz_17924);
if (((E2_20399 < 0.02) || (less(dir_20398, Value(0.0), 1) ? (less(x_20405, right_17946->v, 1) || less(x_20405, Value(({ Value t38200 = get(box10_17912, NM(0), SITE(24349)); (num(t38200) - ((num(reach6_20400) * m3_20404) * 1.2)); })), 0)) : (less(x_20405, get(box10_17912, NM(0), SITE(24350)), 0) || less(x_20405, add(right_17946->v, Value(((num(reach6_20400) * m3_20404) * 1.2))), 1))))) {
return undefined;
}
Value mid6_20407 = add(X_20396, Value(((num(dir_20398) * num(reach6_20400)) * 0.3))); Value had_20408 = ({ const Value t38201 = pools4_18171; ({ const Value t38202[] = {Value(function(w2264, "", 2, {mid6_20407, reach6_20400}, 2)), Value(0.0)}; invoke(t38201, NM(478), SITE(24351), t38202, uint32_t(2)); }); });
(void)({ const Value t38203 = pools4_18171; ({ const Value t38204[] = {listed({mid6_20407, reach6_20400, Value(E2_20399)})}; invoke(t38203, NM(5), SITE(24352), t38204, uint32_t(1)); }); });
Value dodge_20409 = call(G.dodges_1598, undefined, nullptr, uint32_t(0)); double top2_20410 = 5.0; double steps3_20411 = (truthy(({ const Value t38205 = dodge_20409; !truthy(t38205) ? t38205 : Value(!equal(get(c2_17911->v, NM(286), SITE(24353)), Value(true))); })) ? 0.0 : 3.0); Value near__20412 = f2198(X_20396, world_17913); Value T5_20413 = ({ const Value t38206[] = {made(SHAPE(405), {Z6_20403, Value(Jmax(0.8, ((y_20406 - num(yh_17944->v)) / m3_20404))), f3_17932->v, dir_20398, hi_20401, reach6_20400, Value(gap3_20402), listed({Value((num((less(near__20412, Value(90.0), 0) ? near__20412 : Value((num(z_20397) - 2.0)))) - num(z_20397))), Value((num(f2197(X_20396, world_17913)) - num(z_20397)))}), Value(((less(f2159(TX(1577), RG_17925, ra_17963, rt_17965, rb_17964), Value(0.4), 1) || less(white2_17962->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_20411), get(L3_17968->v, NM(594), SITE(24354)), Value(top2_20410)})}; call(G.patch_5678, undefined, t38206, uint32_t(1)); });
if (!truthy(T5_20413)) {
return undefined;
}
Value k2_20414 = ({ const Value t38207[] = {Value(((E2_20399 / num(add(Value(1.0), had_20408))) / top2_20410))}; call(G.clamp_25, undefined, t38207, uint32_t(1)); }); double up6_20415 = (({ double t38212 = f2155(({ const Value t38208 = world_17913; ({ const Value t38209[] = {add(X_20396, Value((num(dir_20398) * 25.0)))}; invoke(t38208, NM(344), SITE(24355), t38209, uint32_t(1)); }); }), z_20397, yh_17944, H0_17941, f3_17932, dz_17924); (t38212 - f2155(({ const Value t38210 = world_17913; ({ const Value t38211[] = {X_20396}; invoke(t38210, NM(344), SITE(24356), t38211, uint32_t(1)); }); }), z_20397, yh_17944, H0_17941, f3_17932, dz_17924)); }) / (25.0 * m3_20404)); double lean5_20416 = ({ double t38213 = (num(x_20405) - num(carX_17942->v)); (t38213 / Jmax(1.0, (y_20406 - num(yh_17944->v)))); });

(void)({ const Value t38214 = c2_17911->v; invoke(t38214, NM(54), SITE(24357), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_17925->v, get(here3_17939->v, NM(355), SITE(24358))), NM(109), SITE(24359)))) {
{
(void)({ const Value t38215 = c2_17911->v; invoke(t38215, NM(141), SITE(24360), nullptr, uint32_t(0)); });
(void)f2237(A3_18048, undefined, M7_18045, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, c2_17911, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)f2238(N__18049, undefined, M7_18045, c2_17911, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)({ const Value t38216 = c2_17911->v; invoke(t38216, NM(262), SITE(24361), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_17911->v, NM(286), SITE(24362)), Value(true))) {
{
(void)({ const Value t38217 = TX(1848); set(c2_17911->v, NM(281), t38217, SITE(24363)); t38217; });
(void)({ Value t38219 = c2_17911->v; ({ const double t38218 = ((Jpow((1.0 + (num(k2_20414) * top2_20410)), (1.0 / steps3_20411)) - 1.0) / (Jpow((1.0 + top2_20410), (1.0 / steps3_20411)) - 1.0)); set(t38219, NM(163), Value(t38218), SITE(24364)); t38218; }); });
(void)f2265(c2_17911->v, dir_20398, up6_20415, lean5_20416, x_20405, y_20406);
{ double i_20434 = 0.0;
for (; (i_20434 < steps3_20411); (i_20434 = (i_20434 + 1.0))) {
(void)({ const Value t38221 = c2_17911->v; ({ const Value t38222[] = {get(T5_20413, NM(609), SITE(24365)), get(T5_20413, NM(304), SITE(24366)), get(T5_20413, NM(611), SITE(24367)), Value(({ Value t38223 = get(T5_20413, NM(610), SITE(24368)); (num(t38223) - num(get(T5_20413, NM(304), SITE(24369)))); })), Value(({ Value t38224 = get(T5_20413, NM(612), SITE(24370)); (num(t38224) - num(get(T5_20413, NM(611), SITE(24371)))); }))}; invoke(t38221, NM(164), SITE(24372), t38222, uint32_t(5)); }); });
} }
(void)({ const Value t38225 = c2_17911->v; invoke(t38225, NM(61), SITE(24373), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_20409)) {
{
(void)({ const Value t38226 = TX(1849); set(c2_17911->v, NM(281), t38226, SITE(24374)); t38226; });
(void)({ const Value t38227 = k2_20414; set(c2_17911->v, NM(163), t38227, SITE(24375)); t38227; });
(void)f2265(c2_17911->v, dir_20398, up6_20415, lean5_20416, x_20405, y_20406);
(void)({ const Value t38228 = c2_17911->v; ({ const Value t38229[] = {get(T5_20413, NM(609), SITE(24376)), get(T5_20413, NM(304), SITE(24377)), get(T5_20413, NM(611), SITE(24378)), Value(({ Value t38230 = get(T5_20413, NM(610), SITE(24379)); (num(t38230) - num(get(T5_20413, NM(304), SITE(24380)))); })), Value(({ Value t38231 = get(T5_20413, NM(612), SITE(24381)); (num(t38231) - num(get(T5_20413, NM(611), SITE(24382)))); }))}; invoke(t38228, NM(164), SITE(24383), t38229, uint32_t(5)); }); });
(void)({ const Value t38232 = c2_17911->v; invoke(t38232, NM(61), SITE(24384), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_17911->v, NM(1477), SITE(24385))) || !truthy(get(c2_17911->v, NM(1311), SITE(24386))))) {
{
(void)({ const Value t38233 = c2_17911->v; invoke(t38233, NM(61), SITE(24387), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_20418 = ({ const Value t38234 = c2_17911->v; invoke(t38234, NM(1311), SITE(24388), nullptr, uint32_t(0)); }); Value xs_20419 = ({ const Value t38235 = listed({get(T5_20413, NM(304), SITE(24389)), get(T5_20413, NM(610), SITE(24390))}); ({ const Value t38236[] = {Value(function(w2266, "", 1, {T5_20413, x_20405, dir_20398, Value(lean5_20416)}, 2))}; invoke(t38235, NM(452), SITE(24391), t38236, uint32_t(1)); }); }); Value ys_20420 = ({ const Value t38237 = listed({get(T5_20413, NM(304), SITE(24392)), get(T5_20413, NM(610), SITE(24393))}); ({ const Value t38238[] = {Value(function(w2268, "", 1, {T5_20413, Value(y_20406), Value(up6_20415)}, 2))}; invoke(t38237, NM(452), SITE(24394), t38238, uint32_t(1)); }); }); double x02_20421 = std::floor(num(({ double t38243 = ({ Value t38242 = get(M_2_20418, NM(75), SITE(24395)); (num(t38242) * ({ Value t38241 = get(box10_17912, NM(0), SITE(24396)); Jmax(num(t38241), num(({ const Value t38239 = global(NM(39), SITE(24397)); ({ Arr* t38240 = array(1); spread(t38240, xs_20419); const Value t38240r = invoke(t38239, NM(259), SITE(24398), t38240->a, uint32_t(t38240->n)); keep(t38240); t38240r; }); }))); })); }); add(Value(t38243), get(M_2_20418, NM(599), SITE(24399))); }))); double x2_20422 = std::ceil(num(({ double t38247 = ({ Value t38246 = get(M_2_20418, NM(75), SITE(24400)); (num(t38246) * Jmin(num(right_17946->v), num(({ const Value t38244 = global(NM(39), SITE(24401)); ({ Arr* t38245 = array(1); spread(t38245, xs_20419); const Value t38245r = invoke(t38244, NM(260), SITE(24402), t38245->a, uint32_t(t38245->n)); keep(t38245); t38245r; }); })))); }); add(Value(t38247), get(M_2_20418, NM(599), SITE(24403))); }))); double y02_20423 = std::floor(num(({ double t38252 = ({ Value t38251 = get(M_2_20418, NM(768), SITE(24404)); (num(t38251) * ({ Value t38250 = get(box10_17912, NM(33), SITE(24405)); Jmax(num(t38250), num(({ const Value t38248 = global(NM(39), SITE(24406)); ({ Arr* t38249 = array(1); spread(t38249, ys_20420); const Value t38249r = invoke(t38248, NM(259), SITE(24407), t38249->a, uint32_t(t38249->n)); keep(t38249); t38249r; }); }))); })); }); add(Value(t38252), get(M_2_20418, NM(166), SITE(24408))); }))); double y2_20424 = std::ceil(num(({ double t38256 = ({ Value t38255 = get(M_2_20418, NM(768), SITE(24409)); (num(t38255) * Jmin(num(bot_17945->v), num(({ const Value t38253 = global(NM(39), SITE(24410)); ({ Arr* t38254 = array(1); spread(t38254, ys_20420); const Value t38254r = invoke(t38253, NM(260), SITE(24411), t38254->a, uint32_t(t38254->n)); keep(t38254); t38254r; }); })))); }); add(Value(t38256), get(M_2_20418, NM(166), SITE(24412))); }))); double w0_20425 = (x2_20422 - x02_20421); double h0_20426 = (y2_20424 - y02_20423);
if (((w0_20425 < 2.0) || (h0_20426 < 2.0))) {
{
(void)({ const Value t38257 = c2_17911->v; invoke(t38257, NM(61), SITE(24413), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t38258 = G.pool__1596; if (t38258.none()) { t38258 = ({ const Value t38259 = global(NM(31), SITE(24414)); ({ const Value t38260[] = {TX(310)}; invoke(t38259, NM(604), SITE(24415), t38260, uint32_t(1)); }); }); G.pool__1596 = t38258; } t38258; });
if ((less(get(G.pool__1596, NM(51), SITE(24416)), Value(w0_20425), 0) || less(get(G.pool__1596, NM(344), SITE(24417)), Value(h0_20426), 0))) {
{
(void)({ Value t38262 = G.pool__1596; ({ const double t38261 = Jmax(num(get(G.pool__1596, NM(51), SITE(24418))), w0_20425); set(t38262, NM(51), Value(t38261), SITE(24419)); t38261; }); });
(void)({ Value t38264 = G.pool__1596; ({ const double t38263 = Jmax(num(get(G.pool__1596, NM(344), SITE(24420))), h0_20426); set(t38264, NM(344), Value(t38263), SITE(24421)); t38263; }); });
}
}
Value p_20427 = ({ const Value t38265 = G.pool__1596; ({ const Value t38266[] = {TX(311)}; invoke(t38265, NM(605), SITE(24422), t38266, uint32_t(1)); }); });
(void)({ const Value t38267 = c2_17911->v; ({ const Value t38268[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t38267, NM(1021), SITE(24423), t38268, uint32_t(6)); }); });
(void)({ const Value t38269 = TX(290); set(c2_17911->v, NM(281), t38269, SITE(24424)); t38269; });
double part__20428 = ((Jpow((1.0 + (num(k2_20414) * top2_20410)), (1.0 / steps3_20411)) - 1.0) / (Jpow((1.0 + top2_20410), (1.0 / steps3_20411)) - 1.0));
{ double i_20439 = 0.0;
for (; (i_20439 < steps3_20411); (i_20439 = (i_20439 + 1.0))) {
{
(void)({ const Value t38271 = p_20427; ({ const Value t38272[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t38271, NM(1021), SITE(24425), t38272, uint32_t(6)); }); });
(void)({ const Value t38273 = TX(99); set(p_20427, NM(281), t38273, SITE(24426)); t38273; });
(void)({ const Value t38274 = p_20427; ({ const Value t38275[] = {get(c2_17911->v, NM(1477), SITE(24427)), Value(x02_20421), Value(y02_20423), Value(w0_20425), Value(h0_20426), Value(0.0), Value(0.0), Value(w0_20425), Value(h0_20426)}; invoke(t38274, NM(164), SITE(24428), t38275, uint32_t(9)); }); });
(void)({ const Value t38276 = TX(1850); set(p_20427, NM(281), t38276, SITE(24429)); t38276; });
(void)({ const Value t38277 = p_20427; ({ const Value t38278[] = {get(M_2_20418, NM(75), SITE(24430)), get(M_2_20418, NM(76), SITE(24431)), get(M_2_20418, NM(110), SITE(24432)), get(M_2_20418, NM(768), SITE(24433)), Value((num(get(M_2_20418, NM(599), SITE(24434))) - x02_20421)), Value((num(get(M_2_20418, NM(166), SITE(24435))) - y02_20423))}; invoke(t38277, NM(1021), SITE(24436), t38278, uint32_t(6)); }); });
(void)f2265(p_20427, dir_20398, up6_20415, lean5_20416, x_20405, y_20406);
(void)({ const Value t38279 = p_20427; ({ const Value t38280[] = {get(T5_20413, NM(609), SITE(24437)), get(T5_20413, NM(304), SITE(24438)), get(T5_20413, NM(611), SITE(24439)), Value(({ Value t38281 = get(T5_20413, NM(610), SITE(24440)); (num(t38281) - num(get(T5_20413, NM(304), SITE(24441)))); })), Value(({ Value t38282 = get(T5_20413, NM(612), SITE(24442)); (num(t38282) - num(get(T5_20413, NM(611), SITE(24443)))); }))}; invoke(t38279, NM(164), SITE(24444), t38280, uint32_t(5)); }); });
(void)({ const Value t38283 = TX(1851); set(p_20427, NM(281), t38283, SITE(24445)); t38283; });
(void)({ const Value t38284 = TX(1348); set(p_20427, NM(49), t38284, SITE(24446)); t38284; });
(void)({ const Value t38285 = p_20427; ({ const Value t38286[] = {add(get(T5_20413, NM(304), SITE(24447)), Value(2.0)), add(get(T5_20413, NM(611), SITE(24448)), Value(2.0)), Value((({ Value t38287 = get(T5_20413, NM(610), SITE(24449)); (num(t38287) - num(get(T5_20413, NM(304), SITE(24450)))); }) - 4.0)), Value((({ Value t38288 = get(T5_20413, NM(612), SITE(24451)); (num(t38288) - num(get(T5_20413, NM(611), SITE(24452)))); }) - 4.0))}; invoke(t38285, NM(243), SITE(24453), t38286, uint32_t(4)); }); });
(void)({ const double t38289 = part__20428; set(c2_17911->v, NM(163), Value(t38289), SITE(24454)); t38289; });
(void)({ const Value t38290 = c2_17911->v; ({ const Value t38291[] = {G.pool__1596, Value(0.0), Value(0.0), Value(w0_20425), Value(h0_20426), Value(x02_20421), Value(y02_20423), Value(w0_20425), Value(h0_20426)}; invoke(t38290, NM(164), SITE(24455), t38291, uint32_t(9)); }); });
}
} }
(void)({ const Value t38292 = c2_17911->v; invoke(t38292, NM(61), SITE(24456), nullptr, uint32_t(0)); });
return undefined;
}
// footAt 59220
Value f2341(Value i_20883, Value i0_20858, Value feet3_20874, Value Rw_20873, Value K_20855, Value n3_20856, Value z_20857) { Globals& G = *now_; 
double u_20884 = (num(add(i0_20858, i_20883)) / 32.0); double b_20885 = std::floor(u_20884);
return ({ const Value t39345[] = {f2340(b_20885, feet3_20874, Rw_20873, K_20855, n3_20856, z_20857), f2340((b_20885 + 1.0), feet3_20874, Rw_20873, K_20855, n3_20856, z_20857), Value((u_20884 - b_20885))}; call(G.mix_26, undefined, t39345, uint32_t(3)); });
}
// function 67581
Value w2546(const Call& c) { (void)c;   const Value z_22295 = c.fn->held_()[0]; const Value K_22293 = c.fn->held_()[1];  Value X12_22305 = c[0]; 
return (less(z_22295, Value(52.0), 1) ? ({ const Value t42316 = get(K_22293, NM(63), SITE(26999)); ({ const Value t42317[] = {X12_22305, z_22295}; invoke(t42316, NM(6), SITE(27000), t42317, uint32_t(2)); }); }) : ({ const Value t42318 = get(K_22293, NM(101), SITE(27001)); ({ const Value t42319[] = {X12_22305}; invoke(t42318, NM(344), SITE(27002), t42319, uint32_t(1)); }); }));
}
// Y 68406
Value w2557(const Call& c) { (void)c;   const Value P14_22308 = c.fn->held_()[0]; const double H6_22337 = num(c.fn->held_()[1]);  Value b_22343 = c[0]; 
return ({ const Value t42461 = P14_22308; ({ const Value t42462[] = {add(add(b_22343, Value(H6_22337)), Value(0.4))}; invoke(t42461, NM(207), SITE(27071), t42462, uint32_t(1)); }); });
}
// function 68904
Value w2590(const Call& c) { (void)c;   const Value area5_22663 = c.fn->held_()[0]; const Value P14_22659 = c.fn->held_()[1]; const double m3_22656 = num(c.fn->held_()[2]);  Value l_22668 = c[0]; Value f3_22669 = c[1]; Value t43094 = c[2]; if (t43094.undef()) t43094 = Value(true); Value s2_22670 = t43094; 
Value a2_22671 = Value(1000000000.0); Value b_22672 = Value((-1000000000.0)); Value c2_22673 = Value(1000000000.0); Value d_22674 = Value((-1000000000.0));
if (truthy(s2_22670)) {
for (Walk t43095(l_22668); t43095.next();) { Value p_22675 = t43095.now();
{
if (({ Value t43096 = element(p_22675, 0.0); less(t43096, a2_22671, 0); })) {
(void)(a2_22671 = element(p_22675, 0.0));
}
if (({ Value t43097 = element(p_22675, 0.0); less(t43097, b_22672, 1); })) {
(void)(b_22672 = element(p_22675, 0.0));
}
if (({ Value t43098 = element(p_22675, 1.0); less(t43098, c2_22673, 0); })) {
(void)(c2_22673 = element(p_22675, 1.0));
}
if (({ Value t43099 = element(p_22675, 1.0); less(t43099, d_22674, 1); })) {
(void)(d_22674 = element(p_22675, 1.0));
}
}
}
}
(void)({ const Value t43100 = area5_22663; ({ const Value t43101[] = {P14_22659, l_22668, f3_22669, ({ const Value t43105 = s2_22670; !truthy(t43105) ? t43105 : Value(((({ double t43104 = ({ Value t43102 = b_22672; (num(t43102) - num(a2_22671)); }); Jmax(t43104, ({ Value t43103 = d_22674; (num(t43103) - num(c2_22673)); })); }) * m3_22656) > 8.0)); })}; invoke(t43100, NM(280), SITE(27513), t43101, uint32_t(4)); }); });
return undefined;
}
// function 70105
Value w2653(const Call& c) { (void)c;   const Value c2_23049 = c.fn->held_()[0]; const Value q2_23105 = c.fn->held_()[1]; const double a2_23103 = num(c.fn->held_()[2]);  Value p_23106 = c[0]; Value i_23107 = c[1]; 
return ({ const Value t43919 = c2_23049; const Value t43920 = element(t43919, (truthy(i_23107) ? TX(89) : TX(90))); ({ const Value t43921[] = {element(p_23106, 0.0), Value(({ Value t43924 = element(p_23106, 1.0); (num(t43924) - (({ double t43923 = (truthy(({ const Value t43922 = i_23107; !truthy(t43922) ? t43922 : Value(less(i_23107, Value((num(lengthOf(q2_23105, SITE(27993))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t43923 * Jmin(num(element(p_23106, 3.0)), 11.0)); }) * a2_23103)); }))}; call(t43920, t43919, t43921, uint32_t(2)); }); });
}
// path4 70349
Value f2684(double up6_23336, Value c2_23328, Value N8_23319, Value i0_23318, Value dx_23321, Value x02_23320, Value SP_23322, Value Y_23323, double m3_23331, Value K_23315) { 
bool p_23337 = false;
(void)({ const Value t44400 = c2_23328; invoke(t44400, NM(141), SITE(28303), nullptr, uint32_t(0)); });
{ double i_23338 = 0.0;
for (; less(Value(i_23338), N8_23319, 0); (i_23338 = (i_23338 + 1.0))) {
{
if (!f2682((num(add(i0_23318, Value(i_23338))) * num(dx_23321)), K_23315)) {
{
(void)(p_23337 = false);
continue;
}
}
(void)({ const Value t44402 = c2_23328; const Value t44403 = element(t44402, (p_23337 ? TX(89) : TX(90))); ({ const Value t44404[] = {add(x02_23320, Value((i_23338 * num(SP_23322)))), Value((num(element(Y_23323, i_23338)) - (up6_23336 * m3_23331)))}; call(t44403, t44402, t44404, uint32_t(2)); }); });
(void)(p_23337 = true);
}
} }
return undefined;
}
// function 72807
Value w2756(const Call& c) { (void)c;   const double X_24088 = num(c.fn->held_()[0]); const Value wide4_24085 = c.fn->held_()[1];  Value q2_24094 = c[0]; 
return Value(((equal(get(q2_24094, NM(9), SITE(29220)), TX(165)) && less(get(q2_24094, NM(88), SITE(29221)), Value(90.0), 0)) && ({ double t46126 = std::fabs(((X_24088 + 11.0) - num(get(q2_24094, NM(64), SITE(29222))))); less(Value(t46126), add(({ const Value t46125 = element(wide4_24085, get(q2_24094, NM(149), SITE(29223))); truthy(t46125) ? t46125 : Value(9.0); }), Value(11.0)), 0); })));
}
// r 78454
Value f2827(double e_24775, Value world_24755, Value n3_24746, Box* i_24766) { Globals& G = *now_; 
return ({ const Value t47493[] = {get(world_24755, NM(86), SITE(30021)), Value(((1730.0 + e_24775) + (num(n3_24746) * 7.0))), i_24766->v}; call(G.hash_29, undefined, t47493, uint32_t(3)); });
}
// function 80224
Value w2861(const Call& c) { (void)c;   const double a2_25041 = num(c.fn->held_()[0]); const double w_25042 = num(c.fn->held_()[1]);  Value __25058 = c[0]; Value e_25059 = c[1]; 
return Value(((a2_25041 - 0.5) + ((num(e_25059) * (w_25042 + 1.0)) / 4.0)));
}
// r 85874
Value f2986(double i_26161, Value id_26155) { Globals& G = *now_; 
return ({ const Value t50667[] = {id_26155, Value((7300.0 + i_26161))}; call(G.hash_29, undefined, t50667, uint32_t(2)); });
}
// q2 85874
Value f2987(Value l_26162, double i_26163, Value id_26155) { 
return element(l_26162, double(i32(({ Value t50668 = f2986(i_26163, id_26155); (num(t50668) * num(lengthOf(l_26162, SITE(31894)))); })) | i32(0.0)));
}
// at14 86125
Value f3012(Value z_26323, Value f__26324, Value row7_26268) { 
return ({ const Value t51090 = row7_26268; ({ const Value t51091[] = {listed({z_26323, f__26324})}; invoke(t51090, NM(5), SITE(32168), t51091, uint32_t(1)); }); });
}
Value w3012(const Call& c) { (void)c; const Value row7_26268 = c.fn->held_()[0]; return Value(f3012(c[0], c[1], row7_26268)); }
// gems 86591
Value f3077(double z_26620, double cell3_26621, double a2_26622, double b_26623, double share6_26624, Value K_26574, Value Q_26575) { 
return f2963(K_26574, Q_26575, Value(z_26620), made(SHAPE(484), {TX(2092), Value(cell3_26621), Value(share6_26624), listed({Value(a2_26622), Value(b_26623)}), Value(8.0)}));
}
// r 88314
Value f3212(double k_27663, double sd_27659, Box* e_27660) { Globals& G = *now_; 
return ({ const Value t54167[] = {Value(sd_27659), add(Value(40.0), e_27660->v), Value(k_27663)}; call(G.hash_29, undefined, t54167, uint32_t(3)); });
}
// function 90014
Value w3276(const Call& c) { (void)c;   const Value c2_28131 = c.fn->held_()[0];  Value p_28141 = c[0]; Value e_28142 = c[1]; 
return ({ const Value t55223 = c2_28131; const Value t55224 = element(t55223, (truthy(e_28142) ? TX(89) : TX(90))); ({ const Value t55225[] = {element(p_28141, 0.0), element(p_28141, 1.0)}; call(t55224, t55223, t55225, uint32_t(2)); }); });
}
// function 91258
Value w3311(const Call& c) { (void)c;   const Value N8_28359 = c.fn->held_()[0]; const Value c2_28364 = c.fn->held_()[1]; const Value x02_28360 = c.fn->held_()[2]; const Value SP_28362 = c.fn->held_()[3]; const Value Y_28363 = c.fn->held_()[4]; const Value H22_28376 = c.fn->held_()[5]; const Value css11_28366 = c.fn->held_()[6]; const Value col_28381 = c.fn->held_()[7]; const Value here3_28378 = c.fn->held_()[8];  Value l_28402 = c[0]; 
Value a2_28403 = element(l_28402, 0.0); Value b_28404 = element(l_28402, (num(lengthOf(l_28402, SITE(35018))) - 1.0)); Value A3_28405 = ({ const Value t55761 = a2_28403; !truthy(t55761) ? t55761 : f3310(a2_28403, Value((num(a2_28403) - 1.0)), 2.5, here3_28378, H22_28376, Y_28363, x02_28360, SP_28362); }); Value B12_28406 = ({ const bool t55762 = less(b_28404, Value((num(N8_28359) - 1.0)), 0); !t55762 ? Value(t55762) : f3310(b_28404, add(b_28404, Value(1.0)), 2.5, here3_28378, H22_28376, Y_28363, x02_28360, SP_28362); });
(void)({ const Value t55763 = c2_28364; invoke(t55763, NM(141), SITE(35019), nullptr, uint32_t(0)); });
if (truthy(A3_28405)) {
(void)({ const Value t55764 = c2_28364; ({ const Value t55765[] = {element(A3_28405, 0.0), element(A3_28405, 1.0)}; invoke(t55764, NM(147), SITE(35020), t55765, uint32_t(2)); }); });
}
for (Walk t55766(l_28402); t55766.next();) { Value i_28407 = t55766.now();
(void)({ const Value t55767 = c2_28364; ({ const Value t55768[] = {add(x02_28360, Value((num(i_28407) * num(SP_28362)))), element(Y_28363, i_28407)}; invoke(t55767, NM(147), SITE(35021), t55768, uint32_t(2)); }); });
}
if (truthy(B12_28406)) {
{
(void)({ const Value t55769 = c2_28364; ({ const Value t55770[] = {element(B12_28406, 0.0), element(B12_28406, 1.0)}; invoke(t55769, NM(147), SITE(35022), t55770, uint32_t(2)); }); });
(void)({ const Value t55771 = c2_28364; ({ const Value t55772[] = {element(B12_28406, 0.0), add(element(B12_28406, 2.0), Value(1.0))}; invoke(t55771, NM(147), SITE(35023), t55772, uint32_t(2)); }); });
}
}
{ double e_28408 = (num(lengthOf(l_28402, SITE(35024))) - 1.0);
for (; (e_28408 >= 0.0); (e_28408 = (e_28408 - 1.0))) {
(void)({ const Value t55774 = c2_28364; ({ const Value t55775[] = {add(x02_28360, Value((num(element(l_28402, e_28408)) * num(SP_28362)))), add(element(H22_28376, element(l_28402, e_28408)), Value(1.0))}; invoke(t55774, NM(147), SITE(35025), t55775, uint32_t(2)); }); });
} }
if (truthy(A3_28405)) {
(void)({ const Value t55776 = c2_28364; ({ const Value t55777[] = {element(A3_28405, 0.0), add(element(A3_28405, 2.0), Value(1.0))}; invoke(t55776, NM(147), SITE(35026), t55777, uint32_t(2)); }); });
}
(void)({ const Value t55778 = c2_28364; invoke(t55778, NM(146), SITE(35027), nullptr, uint32_t(0)); });
(void)({ const Value t55780 = ({ const Value t55779[] = {col_28381}; call(css11_28366, undefined, t55779, uint32_t(1)); }); set(c2_28364, NM(49), t55780, SITE(35028)); t55780; });
(void)({ const Value t55781 = c2_28364; invoke(t55781, NM(143), SITE(35029), nullptr, uint32_t(0)); });
return undefined;
}
// r 91444
Value f3330(double e_28574, Value sd_28561, Value n3_28546, Box* i_28564) { Globals& G = *now_; 
return ({ const Value t56085[] = {sd_28561, Value(((3560.0 + (num(n3_28546) * 10.0)) + e_28574)), i_28564->v}; call(G.hash_29, undefined, t56085, uint32_t(3)); });
}
// function 91671
Value w3350(const Call& c) { Globals& G = *now_; (void)c;   const Value css11_28689 = c.fn->held_()[0]; const Value mixc14_28690 = c.fn->held_()[1]; const Value tone3_28691 = c.fn->held_()[2]; const Value z_28679 = c.fn->held_()[3]; const Value L3_28688 = c.fn->held_()[4]; const double dim11_28697 = num(c.fn->held_()[5]); const Value shone_28700 = c.fn->held_()[6]; const Value d_28711 = c.fn->held_()[7]; const double sun_28699 = num(c.fn->held_()[8]);  Value q2_28712 = c[0]; Value j_28713 = c[1]; 
return ({ const Value t56396[] = {({ const Value t56397[] = {({ const Value t56398[] = {({ const Value t56399[] = {({ const Value t56400[] = {z_28679, ({ const Value t56401 = L3_28688; ({ const Value t56402[] = {q2_28712}; invoke(t56401, NM(237), SITE(35432), t56402, uint32_t(1)); }); })}; call(tone3_28691, undefined, t56400, uint32_t(2)); }), get(L3_28688, NM(63), SITE(35433)), Value(dim11_28697)}; call(mixc14_28690, undefined, t56399, uint32_t(3)); }), get(L3_28688, NM(63), SITE(35434)), Value(0.32)}; call(mixc14_28690, undefined, t56398, uint32_t(3)); }), ({ const Value t56403[] = {({ const Value t56404[] = {z_28679, ({ const Value t56405 = L3_28688; ({ const Value t56406[] = {({ Value t56407 = G.BODY2_2872; element(t56407, Jmod(num(add(j_28713, Value(5.0))), 7.0)); })}; invoke(t56405, NM(237), SITE(35435), t56406, uint32_t(1)); }); })}; call(tone3_28691, undefined, t56404, uint32_t(2)); }), get(L3_28688, NM(63), SITE(35436)), Value(dim11_28697)}; call(mixc14_28690, undefined, t56403, uint32_t(3)); }), Value((num(shone_28700) * num(({ const Value t56408[] = {Value((num(d_28711) * sun_28699)), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t56408, uint32_t(3)); }))))}; call(mixc14_28690, undefined, t56397, uint32_t(3)); })}; call(css11_28689, undefined, t56396, uint32_t(1)); });
}
// function 92225
Value w3406(const Call& c) { (void)c;     Value v_29101 = c[0]; 
return Value((num(v_29101) * 0.8));
}
// temple 92748
Value f3461(Value K_29464, Value P14_29465, double x_29466, double w_29467, Value o_29468) { Globals& G = *now_; if (missing(o_29468)) o_29468 = Value(object()); 
Value f3_29469 = ({ const Value t58268[] = {K_29464}; call(G.near6_2076, undefined, t58268, uint32_t(1)); }); Value h4_29470 = ({ const Value t58269 = get(o_29468, NM(167), SITE(36319)); truthy(t58269) ? t58269 : Value((w_29467 * 0.3)); }); Value s2_29471 = ({ const Value t58270 = get(o_29468, NM(64), SITE(36320)); truthy(t58270) ? t58270 : Value(3.0); }); Value red_29472 = get(o_29468, NM(1080), SITE(36321)); Value R3_29473 = ({ const Value t58271 = get(o_29468, NM(217), SITE(36322)); truthy(t58271) ? t58271 : Value((w_29467 * 0.36)); }); Value tile_29474 = ({ const Value t58272[] = {({ const Value t58275 = get(o_29468, NM(1632), SITE(36323)); truthy(t58275) ? t58275 : ({ Value t58274 = G.TILE5_2896; element(t58274, ({ const Value t58273[] = {s2_29471, Value(3.0)}; call(G.mod2_2856, undefined, t58273, uint32_t(2)); })); }); })}; call(f3_29469, undefined, t58272, uint32_t(1)); });
(void)({ const Value t58276 = P14_29465; ({ const Value t58277[] = {Value(((x_29466 - (w_29467 / 2.0)) - 1.8)), Value(0.0), Value((w_29467 + 3.6)), Value(1.0), ({ const Value t58278[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_29469, undefined, t58278, uint32_t(1)); })}; invoke(t58276, NM(212), SITE(36324), t58277, uint32_t(5)); }); });
(void)({ const Value t58279 = P14_29465; ({ const Value t58280[] = {listed({listed({Value((x_29466 - (w_29467 * 0.17))), Value(0.0)}), listed({Value((x_29466 - (w_29467 * 0.15))), Value(1.0)}), listed({Value((x_29466 + (w_29467 * 0.15))), Value(1.0)}), listed({Value((x_29466 + (w_29467 * 0.17))), Value(0.0)})}), ({ const Value t58281[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_29469, undefined, t58281, uint32_t(1)); })}; invoke(t58279, NM(211), SITE(36325), t58280, uint32_t(2)); }); });
(void)({ const Value t58282 = P14_29465; ({ const Value t58283[] = {({ const Value t58284 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t58285[] = {Value(function(w3462, "", 1, {Value(x_29466), Value(w_29467)}, 2))}; invoke(t58284, NM(41), SITE(36326), t58285, uint32_t(1)); }); }), ({ const Value t58286[] = {K_29464, Value(0.25)}; call(G.shade7_2810, undefined, t58286, uint32_t(2)); }), Value(0.8)}; invoke(t58282, NM(213), SITE(36327), t58283, uint32_t(3)); }); });
(void)({ const Value t58287[] = {K_29464, P14_29465, Value(x_29466), Value(w_29467), Value(1.0), h4_29470, ({ const Value t58288 = get(o_29468, NM(1413), SITE(36328)); truthy(t58288) ? t58288 : Value(7.0); }), red_29472, s2_29471}; call(G.bays_2904, undefined, t58287, uint32_t(9)); });
if (less(get(P14_29465, NM(200), SITE(36329)), Value(3.0), 1)) {
(void)({ const Value t58289 = P14_29465; ({ const Value t58290[] = {listed({listed({listed({Value(((x_29466 - (w_29467 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_29466 - (w_29467 * 0.17))), Value(1.7)})}), listed({listed({Value((x_29466 + (w_29467 * 0.17))), Value(1.7)}), listed({Value(((x_29466 + (w_29467 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t58291[] = {(truthy(red_29472) ? G.VERM_2787 : element(G.WOOD4_2897, 0.0))}; call(f3_29469, undefined, t58291, uint32_t(1)); }), Value(1.2)}; invoke(t58289, NM(213), SITE(36330), t58290, uint32_t(3)); }); });
}
(void)({ const Value t58292[] = {K_29464, P14_29465, Value(x_29466), Value(w_29467), Value((num(add(Value(1.0), h4_29470)) - 0.1)), Value(0.9), red_29472}; call(G.brackets_2905, undefined, t58292, uint32_t(7)); });
(void)({ const Value t58293[] = {K_29464, P14_29465, Value(x_29466), Value(w_29467), add(add(Value(1.0), h4_29470), Value(0.6)), R3_29473, tile_29474, made(SHAPE(538), {Value((w_29467 * 0.13)), Value((w_29467 * 0.035)), (truthy(red_29472) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2811, undefined, t58293, uint32_t(8)); });
if (!equal(get(o_29468, NM(1539), SITE(36331)), Value(false))) {
{
double pw_29476 = (w_29467 * 0.32); double y_29477 = (1.0 + (num(h4_29470) * 0.78));
(void)({ const Value t58294 = P14_29465; ({ const Value t58295[] = {({ const Value t58296 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58297[] = {Value(function(w3463, "", 1, {Value(x_29466), Value(pw_29476), Value(y_29477)}, 2))}; invoke(t58296, NM(41), SITE(36332), t58297, uint32_t(1)); }); }), ({ const Value t58298[] = {(truthy(red_29472) ? G.VERM_2787 : element(G.WOOD4_2897, 1.0))}; call(f3_29469, undefined, t58298, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_29465, NM(200), SITE(36333))))))}; invoke(t58294, NM(213), SITE(36334), t58295, uint32_t(3)); }); });
(void)({ const Value t58299 = P14_29465; ({ const Value t58300[] = {listed({listed({Value((x_29466 - (pw_29476 * 0.66))), Value(y_29477)}), listed({Value((x_29466 - (pw_29476 * 0.36))), Value((y_29477 + 0.1)), Value((x_29466 - (pw_29476 * 0.2))), Value((y_29477 + (pw_29476 * 0.15)))}), listed({Value(x_29466), Value((y_29477 + (pw_29476 * 0.36))), Value((x_29466 + (pw_29476 * 0.2))), Value((y_29477 + (pw_29476 * 0.15)))}), listed({Value((x_29466 + (pw_29476 * 0.36))), Value((y_29477 + 0.1)), Value((x_29466 + (pw_29476 * 0.66))), Value(y_29477)}), listed({Value((x_29466 + (pw_29476 * 0.4))), Value((y_29477 - 0.5)), Value((x_29466 + (pw_29476 * 0.2))), Value((y_29477 - 0.1))}), listed({Value(x_29466), Value((y_29477 + (pw_29476 * 0.12))), Value((x_29466 - (pw_29476 * 0.2))), Value((y_29477 - 0.1))}), listed({Value((x_29466 - (pw_29476 * 0.4))), Value((y_29477 - 0.5)), Value((x_29466 - (pw_29476 * 0.66))), Value(y_29477)})}), tile_29474}; invoke(t58299, NM(461), SITE(36335), t58300, uint32_t(2)); }); });
if (truthy(({ const Value t58301 = get(o_29468, NM(18), SITE(36336)); !truthy(t58301) ? t58301 : Value(less(get(P14_29465, NM(200), SITE(36337)), Value(4.0), 1)); }))) {
{
(void)({ const Value t58302 = P14_29465; ({ const Value t58303[] = {Value((x_29466 - 1.5)), Value((y_29477 - 0.9)), Value(3.0), Value(0.9), ({ const Value t58304[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_29469, undefined, t58304, uint32_t(1)); })}; invoke(t58302, NM(212), SITE(36338), t58303, uint32_t(5)); }); });
(void)({ const Value t58305 = P14_29465; ({ const Value t58306[] = {get(o_29468, NM(18), SITE(36339)), Value(x_29466), Value((y_29477 - 0.7)), Value(0.6), ({ const Value t58307 = K_29464; ({ const Value t58308[] = {({ const Value t58309 = get(K_29464, NM(154), SITE(36340)); ({ const Value t58310[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t58309, NM(237), SITE(36341), t58310, uint32_t(1)); }); })}; invoke(t58307, NM(198), SITE(36342), t58308, uint32_t(1)); }); })}; invoke(t58305, NM(60), SITE(36343), t58306, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_29468, NM(1633), SITE(36344)), Value(false))) {
{
(void)({ const Value t58311 = P14_29465; ({ const Value t58312[] = {Value((x_29466 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t58313[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_29469, undefined, t58313, uint32_t(1)); })}; invoke(t58311, NM(212), SITE(36345), t58312, uint32_t(5)); }); });
(void)({ const Value t58314 = P14_29465; ({ const Value t58315[] = {listed({listed({listed({Value((x_29466 - 1.1)), Value(0.0)}), listed({Value((x_29466 - 1.1)), Value(2.6)})}), listed({listed({Value((x_29466 + 1.1)), Value(0.0)}), listed({Value((x_29466 + 1.1)), Value(2.6)})})}), ({ const Value t58316[] = {element(G.WOOD4_2897, 1.0)}; call(f3_29469, undefined, t58316, uint32_t(1)); }), Value(1.5)}; invoke(t58314, NM(213), SITE(36346), t58315, uint32_t(3)); }); });
(void)({ const Value t58317[] = {K_29464, P14_29465, Value(x_29466), Value(2.2), Value(2.5), Value(0.9), ({ const Value t58318[] = {G.COPPER3_2899}; call(f3_29469, undefined, t58318, uint32_t(1)); }), made(SHAPE(539), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2811, undefined, t58317, uint32_t(8)); });
(void)({ const Value t58319[] = {K_29464, P14_29465, Value(x_29466), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_29471}; call(G.steam_2851, undefined, t58319, uint32_t(8)); });
}
}
return undefined;
}
// templegate 93326
Value f3506(Value K_29816, Value i_29817, Value T4_29818) { Globals& G = *now_; 
Value P14_29819 = ({ const Value t59313[] = {K_29816, T4_29818}; call(G.at6_2908, undefined, t59313, uint32_t(2)); }); Value f3_29820 = ({ const Value t59314[] = {K_29816}; call(G.near6_2076, undefined, t59314, uint32_t(1)); }); Value s2_29821 = get(i_29817, NM(86), SITE(36747));
(void)({ const Value t59315[] = {K_29816, P14_29819, listed({listed({Value((-13.0)), Value(12.0), TX(2315)}), listed({Value(12.0), Value(14.0), TX(2315)}), listed({Value((-18.0)), Value(9.0), TX(2278)}), listed({Value(18.0), Value(12.0), TX(2315)}), listed({Value(9.0), Value(7.0), TX(2278)})}), s2_29821}; call(G.trees_2913, undefined, t59315, uint32_t(4)); });
for (Walk t59316(listed({Value((-1.0)), Value(1.0)})); t59316.next();) { Value d_29822 = t59316.now();
{
(void)({ const Value t59317 = P14_29819; ({ const Value t59318[] = {Value(((num(d_29822) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t59319[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_29820, undefined, t59319, uint32_t(1)); })}; invoke(t59317, NM(212), SITE(36748), t59318, uint32_t(5)); }); });
(void)({ const Value t59320 = P14_29819; ({ const Value t59321[] = {listed({listed({Value(((num(d_29822) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_29822) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_29822) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_29822) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t59322[] = {element(G.TILE5_2896, 1.0)}; call(f3_29820, undefined, t59322, uint32_t(1)); })}; invoke(t59320, NM(211), SITE(36749), t59321, uint32_t(2)); }); });
}
}
(void)({ double t59327 = (9.0 + (3.0 * num(({ const Value t59323 = T4_29818; ({ const Value t59324[] = {Value(1.0)}; invoke(t59323, NM(108), SITE(36750), t59324, uint32_t(1)); }); })))); f3466(K_29816, P14_29819, 0.0, t59327, made(SHAPE(554), {s2_29821, ({ Value t59326 = listed({TX(2316), TX(2317), TX(2318)}); element(t59326, ({ const Value t59325[] = {s2_29821, Value(3.0)}; call(G.mod2_2856, undefined, t59325, uint32_t(2)); })); })})); });
for (Walk t59328(listed({Value((-1.0)), Value(1.0)})); t59328.next();) { Value d_29823 = t59328.now();
(void)({ const Value t59329[] = {K_29816, P14_29819, Value((num(d_29823) * 8.0)), Value(2.0)}; call(G.lantern_2902, undefined, t59329, uint32_t(4)); });
}
(void)G.komainu_2903;
return undefined;
}
Value w3506(const Call& c) { (void)c;  return Value(f3506(c[0], c[1], c[2])); }
// function 93426
Value w3513(const Call& c) { (void)c;     Value a2_29904 = c[0]; 
return listed({listed({a2_29904, Value(0.0)}), listed({a2_29904, Value(6.6)})});
}
// r 93648
Value f3529(double n3_30061, double s2_30053) { Globals& G = *now_; 
return ({ const Value t60145[] = {Value(s2_30053), Value(n3_30061), Value(83.0)}; call(G.hash_29, undefined, t60145, uint32_t(3)); });
}
// function 98560
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_30912 = c.fn->held_()[0]; const Value at14_30918 = c.fn->held_()[1]; const Value wall4_30917 = c.fn->held_()[2]; const double l_30923 = num(c.fn->held_()[3]); const Value r_30924 = c.fn->held_()[4]; const double am_30929 = num(c.fn->held_()[5]); const double side__30931 = num(c.fn->held_()[6]); const double SPRING_30930 = num(c.fn->held_()[7]); const double sd_30916 = num(c.fn->held_()[8]); const Value L3_30906 = c.fn->held_()[9];  const Value t61701 = listOf(c[0]); Value y02_30958 = element(t61701, 0.0); Value y12_30959 = element(t61701, 1.0); Value i_30960 = c[1]; 

if (less(y02_30958, Value((5.7 + (num(get(B12_30912, NM(1652), SITE(37961))) * 0.5))), 3)) {
{
(void)f3655(l_30923, r_30924, 0.0, B12_30912, i_30960, at14_30918, y02_30958, y12_30959, wall4_30917, sd_30916, L3_30906);
return undefined;
}
}
(void)f3655(l_30923, Value((am_30929 - side__30931)), 0.0, B12_30912, i_30960, at14_30918, y02_30958, y12_30959, wall4_30917, sd_30916, L3_30906);
(void)f3655((am_30929 + side__30931), r_30924, 40.0, B12_30912, i_30960, at14_30918, y02_30958, y12_30959, wall4_30917, sd_30916, L3_30906);
if (less(y12_30959, Value(SPRING_30930), 2)) {
return undefined;
}
double m4_30962 = Jmax(12.0, (Jround((((2.0 * side__30931) / num(get(B12_30912, NM(872), SITE(37962)))) / 2.0)) * 2.0));
{ double k_30973 = 0.0;
for (; (k_30973 < m4_30962); (k_30973 = (k_30973 + 1.0))) {
{
Value a2_30974 = f3656(k_30973, m4_30962, am_30929, side__30931, SPRING_30930, B12_30912); Value b_30975 = f3656((k_30973 + 1.0), m4_30962, am_30929, side__30931, SPRING_30930, B12_30912); Value ya_30976 = ({ const Value t61703[] = {element(a2_30974, 1.0), y02_30958, y12_30959}; call(G.clamp_25, undefined, t61703, uint32_t(3)); }); Value yb_30977 = ({ const Value t61704[] = {element(b_30975, 1.0), y02_30958, y12_30959}; call(G.clamp_25, undefined, t61704, uint32_t(3)); });
if ((Jmin(num(ya_30976), num(yb_30977)) >= (num(y12_30959) - 0.001))) {
continue;
}
(void)({ Value t61711 = ({ const Value t61705[] = {element(a2_30974, 0.0), ya_30976}; call(at14_30918, undefined, t61705, uint32_t(2)); }); Value t61712 = ({ const Value t61706[] = {element(b_30975, 0.0), yb_30977}; call(at14_30918, undefined, t61706, uint32_t(2)); }); Value t61713 = ({ const Value t61707[] = {element(b_30975, 0.0), y12_30959}; call(at14_30918, undefined, t61707, uint32_t(2)); }); Value t61714 = ({ const Value t61708[] = {element(a2_30974, 0.0), y12_30959}; call(at14_30918, undefined, t61708, uint32_t(2)); }); f3652(t61711, t61712, t61713, t61714, ({ double t61710 = (60.0 + double(i32(({ double t61709 = k_30973; (t61709 + double(i32(num(i_30960)) & i32(1.0))); })) >> (u32(((m4_30962 > 12.0) ? 0.0 : 1.0)) & 31))); f3651(wall4_30917, i_30960, t61710, (num(add(y02_30958, y12_30959)) / 2.0), B12_30912, sd_30916); }), L3_30906); });
}
} }
return undefined;
}
// lerp 98634
Value f3661(Value q2_31041, Value r4_31042, double t2_31043) { 
return ({ const Value t61796 = q2_31041; ({ const Value t61797[] = {Value(function(w3662, "", 2, {r4_31042, Value(t2_31043)}, 2))}; invoke(t61796, NM(41), SITE(37987), t61797, uint32_t(1)); }); });
}
// x 99001
Value f3709(double t_31377, Value a2_31368, Value b_31369) { 
return ({ Value t62203 = element(a2_31368, 0.0); add(t62203, Value((({ Value t62202 = element(b_31369, 0.0); (num(t62202) - num(element(a2_31368, 0.0))); }) * t_31377))); });
}
// g 101212
Value w3751(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31659 = c.fn->held_()[1];  Value e_31664 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t62666 = array(4); t62666->push(i_31658->v); t62666->push(j_31659); t62666->push(Value(661.0)); spread(t62666, e_31664); const Value t62666r = call(G.hash_29, undefined, t62666->a, uint32_t(t62666->n)); keep(t62666); t62666r; })) - 0.5)));
}
// function 101585
Value w3794(const Call& c) { Globals& G = *now_; (void)c;   const Value i_31900 = c.fn->held_()[0]; const Value sc_31898 = c.fn->held_()[1]; const Value out9_31902 = c.fn->held_()[2];  Value s2_31944 = c[0]; 
Value z_31945 = ({ double t63113 = ({ Value t63111 = ({ const Value t63109[] = {i_31900, s2_31944}; call(G.tar4_3189, undefined, t63109, uint32_t(2)); }); (num(t63111) - num(({ const Value t63110[] = {Value((num(s2_31944) - num(get(i_31900, NM(64), SITE(38572)))))}; call(G.tarmac_870, undefined, t63110, uint32_t(1)); }))); }); add(Value(t63113), ({ const Value t63112[] = {Value((num(s2_31944) - num(get(i_31900, NM(64), SITE(38573)))))}; call(G.verge_871, undefined, t63112, uint32_t(1)); })); });
return (less(z_31945, add(f3790(s2_31944, sc_31898, out9_31902), Value(0.3)), 0) ? null : Value((num(z_31945) - 0.35)));
}
// faces2 103692
Value f3839(Value f3_32266, Value card3_32267, Value put6_32268, Value tone3_32269, Value V3_32270, Value cut3_32271) { Globals& G = *now_; if (missing(V3_32270)) V3_32270 = construct(G.Walls_3253, nullptr, uint32_t(0)); if (missing(cut3_32271)) cut3_32271 = null; 
Value c0_32272 = (truthy(cut3_32271) ? element(cut3_32271, 0.0) : Value((-1000000000.0))); Value c1_32273 = (truthy(cut3_32271) ? element(cut3_32271, 1.0) : Value(1000000000.0));
double W8_32276 = ({ Value t63984 = get(card3_32267, NM(610), SITE(39425)); (num(t63984) - num(get(card3_32267, NM(304), SITE(39426)))); }); double T4_32277 = ({ Value t63985 = get(card3_32267, NM(612), SITE(39427)); (num(t63985) - num(get(card3_32267, NM(611), SITE(39428)))); }); Value U2_32278 = Value(function(w3844, "U2", 2, {card3_32267, Value(W8_32276), Value(T4_32277)}, 2));
for (Walk t63986(get(f3_32266, NM(168), SITE(39429))); t63986.next();) { Value s2_32288 = t63986.now();
{
Box* at14_32294 = box();
Box* ex_32295 = box();
Box* eb_32296 = box();
Box* col_32299 = box();
Box* B12_32300 = box();
Box* D9_32301 = box();
Box* over21_32306 = box();
Value roof4_32289 = Value(function(w3845, "roof4", 2, {c0_32272, c1_32273, s2_32288, Value(reinterpret_cast<uint64_t>(D9_32301), 0), Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(col_32299), 0), tone3_32269, Value(reinterpret_cast<uint64_t>(over21_32306), 0), cut3_32271, Value(reinterpret_cast<uint64_t>(ex_32295), 0), Value(reinterpret_cast<uint64_t>(eb_32296), 0), U2_32278, V3_32270, Value(reinterpret_cast<uint64_t>(at14_32294), 0), f3_32266}, 0)); Value hull32_32290 = Value(function(w3855, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0), s2_32288, Value(reinterpret_cast<uint64_t>(col_32299), 0), U2_32278, Value(reinterpret_cast<uint64_t>(ex_32295), 0), Value(reinterpret_cast<uint64_t>(eb_32296), 0), V3_32270, Value(reinterpret_cast<uint64_t>(at14_32294), 0)}, 0)); Value ring6_32291 = Value(function(w3861, "ring6", 4, {s2_32288, Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0), Value(reinterpret_cast<uint64_t>(ex_32295), 0), Value(reinterpret_cast<uint64_t>(eb_32296), 0), V3_32270, Value(reinterpret_cast<uint64_t>(at14_32294), 0)}, 0)); Value round13_32292 = Value(function(w3863, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0), tone3_32269, U2_32278, card3_32267, V3_32270, Value(reinterpret_cast<uint64_t>(at14_32294), 0), Value(W8_32276), Value(T4_32277), Value(reinterpret_cast<uint64_t>(ex_32295), 0), Value(reinterpret_cast<uint64_t>(eb_32296), 0)}, 0));
if ((less(get(s2_32288, NM(304), SITE(39430)), c1_32273, 3) || less(get(s2_32288, NM(610), SITE(39431)), c0_32272, 2))) {
continue;
}
Value P14_32293 = ({ const Value t63987[] = {s2_32288}; call(put6_32268, undefined, t63987, uint32_t(1)); });
if (!truthy(P14_32293)) {
continue;
}
const Value t63988 = P14_32293; needObject(t63988); at14_32294->v = get(t63988, NM(6), SITE(39432)); ex_32295->v = get(t63988, NM(1694), SITE(39433)); eb_32296->v = get(t63988, NM(1695), SITE(39434)); col_32299->v = ({ const Value t63993 = f3876(get(s2_32288, NM(110), SITE(39435)), tone3_32269); truthy(t63993) ? t63993 : (truthy(get(tone3_32269, NM(300), SITE(39442))) ? get(tone3_32269, NM(317), SITE(39436)) : ({ const Value t63989 = tone3_32269; ({ const Value t63990[] = {({ Value t63991 = get(s2_32288, NM(304), SITE(39437)); add(t63991, Value((0.12 * num(get(s2_32288, NM(30), SITE(39438)))))); }), ({ Value t63992 = get(s2_32288, NM(611), SITE(39439)); add(t63992, Value((0.4 * num(get(s2_32288, NM(167), SITE(39440)))))); })}; invoke(t63989, NM(901), SITE(39441), t63990, uint32_t(2)); }); })); }); B12_32300->v = get(s2_32288, NM(76), SITE(39443)); D9_32301->v = get(s2_32288, NM(842), SITE(39444)); Value r_32302 = get(s2_32288, NM(217), SITE(39445)); Value side7_32303 = ({ const Value t63994[] = {s2_32288, col_32299->v, tone3_32269}; call(G.flank3_3254, undefined, t63994, uint32_t(3)); }); Value rc_32304 = (truthy(r_32302) ? ({ const Value t63999 = f3876(get(r_32302, NM(110), SITE(39446)), tone3_32269); truthy(t63999) ? t63999 : ({ const Value t63995 = tone3_32269; ({ const Value t63996[] = {Value((num(({ Value t63997 = get(r_32302, NM(304), SITE(39447)); add(t63997, get(r_32302, NM(610), SITE(39448))); })) / 2.0)), ({ Value t63998 = get(r_32302, NM(611), SITE(39449)); add(t63998, Value((0.3 * num(get(r_32302, NM(167), SITE(39450)))))); })}; invoke(t63995, NM(901), SITE(39451), t63996, uint32_t(2)); }); }); }) : ({ const Value t64009 = ({ Value t64001; t64001 = ({ const Value t64002 = get(s2_32288, NM(1151), SITE(39452)); if (t64002.none()) goto L64000; get(t64002, NM(110), SITE(39453)); }); L64000: t64001; }); truthy(t64009) ? t64009 : (truthy(({ const Value t64008 = ({ const Value t64004 = get(s2_32288, NM(1691), SITE(39455)); !truthy(t64004) ? t64004 : get(tone3_32269, NM(1632), SITE(39456)); }); !truthy(t64008) ? t64008 : Value(({ Value t64007 = ({ const Value t64005[] = {col_32299->v}; call(G.lum_3237, undefined, t64005, uint32_t(1)); }); less(t64007, Value((1.3 * num(({ const Value t64006[] = {get(tone3_32269, NM(1632), SITE(39457))}; call(G.lum_3237, undefined, t64006, uint32_t(1)); })))), 1); })); })) ? get(tone3_32269, NM(1632), SITE(39454)) : ({ const Value t64003[] = {col_32299->v, Value(0.72)}; call(G.dark3_3261, undefined, t64003, uint32_t(2)); })); }));

over21_32306->v = Value(array());

if (truthy(({ const Value t64010 = cut3_32271; !truthy(t64010) ? t64010 : Value(!equal(get(s2_32288, NM(9), SITE(39458)), TX(2401))); }))) {
{
double m3_32491 = (num(({ Value t64011 = get(s2_32288, NM(304), SITE(39459)); add(t64011, get(s2_32288, NM(610), SITE(39460))); })) / 2.0);
if ((less(Value(m3_32491), c0_32272, 0) || less(Value(m3_32491), c1_32273, 3))) {
continue;
}
}
}
if (equal(get(s2_32288, NM(9), SITE(39461)), TX(1839))) {
{
(void)({ const Value t64012[] = {get(s2_32288, NM(584), SITE(39462)), s2_32288, get(s2_32288, NM(223), SITE(39463))}; call(round13_32292, undefined, t64012, uint32_t(3)); });
if (truthy(get(P14_32293, NM(895), SITE(39464)))) {
{
Value g_32492 = ({ const Value t64013[] = {get(s2_32288, NM(584), SITE(39465)), add(get(s2_32288, NM(611), SITE(39466)), Value(0.1))}; call(G.span5_3234, undefined, t64013, uint32_t(2)); });
if (truthy(g_32492)) {
(void)({ const Value t64014[] = {Value(({ Value t64015 = element(g_32492, 1.0); (num(t64015) - num(element(g_32492, 0.0))); })), Value(({ Value t64016 = get(s2_32288, NM(611), SITE(39467)); (num(t64016) - num(get(P14_32293, NM(895), SITE(39468)))); })), get(s2_32288, NM(611), SITE(39469)), (truthy(get(P14_32293, NM(315), SITE(39473))) ? ({ const Value t64017[] = {({ const Value t64018 = get(s2_32288, NM(110), SITE(39470)); truthy(t64018) ? t64018 : get(tone3_32269, NM(872), SITE(39471)); }), Value(0.8)}; call(G.dark3_3261, undefined, t64017, uint32_t(2)); }) : get(tone3_32269, NM(872), SITE(39472)))}; call(ring6_32291, undefined, t64014, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_32288, NM(9), SITE(39474)), TX(2402))) {
(void)call(hull32_32290, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_32288, NM(9), SITE(39475)), TX(622))) {
{
Value g_32493 = ({ const Value t64019[] = {({ const double t64021 = (({ Value t64020 = get(s2_32288, NM(30), SITE(39476)); (num(t64020) - num(get(s2_32288, NM(38), SITE(39477)))); }) / 2.0); truthy(t64021) ? Value(t64021) : get(s2_32288, NM(30), SITE(39478)); }), Value(0.0), Value((num(D9_32301->v) / 2.0))}; call(G.clamp_25, undefined, t64019, uint32_t(3)); });
(void)({ const Value t64022[] = {({ Obj* t64023 = object(4); copyInto(t64023, s2_32288); t64023->put(NM(180), Value(({ Value t64024 = get(s2_32288, NM(180), SITE(39479)); Jmax(num(t64024), (0.36 * num(get(s2_32288, NM(167), SITE(39480))))); }))); t64023->put(NM(1681), Value(({ Value t64025 = get(s2_32288, NM(1681), SITE(39481)); Jmax(num(t64025), (0.36 * num(get(s2_32288, NM(167), SITE(39482))))); }))); t64023->put(NM(513), g_32493); Value{t64023}; }), null}; call(roof4_32289, undefined, t64022, uint32_t(2)); });
}
} else {
{
Value p0_32494 = f3840(get(s2_32288, NM(584), SITE(39483)), cut3_32271, c0_32272, c1_32273);
if (!truthy(p0_32494)) {
continue;
}
Value p_32495 = ({ const Value t64026[] = {p0_32494}; call(G.ccw_3247, undefined, t64026, uint32_t(1)); });
if (!truthy(get(s2_32288, NM(1691), SITE(39484)))) {
(void)({ Value t64027 = Value(function(w3881, "", 0, {Value(reinterpret_cast<uint64_t>(B12_32300), 0)}, 2)); f3879(p0_32494, t64027, f3874(Value(0.0), 0.0, (-1.0), ex_32295, eb_32296), col_32299->v, U2_32278, over21_32306, f3_32266, s2_32288, V3_32270, at14_32294); });
}
for (Walk t64028(({ const Value t64029[] = {p_32495}; call(G.pieces2_3251, undefined, t64029, uint32_t(1)); })); t64028.next();) { Value e2_32503 = t64028.now();
(void)({ Value t64033 = ({ const Value t64030 = e2_32503; ({ const Value t64031[] = {Value(function(w3882, "", 1, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0)}, 2))}; invoke(t64030, NM(41), SITE(39485), t64031, uint32_t(1)); }); }); double t64034 = G.PLAIN4_3258; Value t64035 = ({ const Value t64032[] = {col_32299->v, Value(0.9)}; call(G.dark3_3261, undefined, t64032, uint32_t(2)); }); f3877(t64033, t64034, t64035, f3874(Value(0.0), 0.0, 1.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
Value e_32496 = get(s2_32288, NM(222), SITE(39486)); bool tall_32497 = ((equal(get(s2_32288, NM(1686), SITE(39487)), TX(1762)) || ((less(get(s2_32288, NM(819), SITE(39488)), Value(2.0), 1) && less(get(s2_32288, NM(30), SITE(39489)), Value(4.0), 1)) && less(D9_32301->v, Value(3.0), 1))) || (((((!truthy(r_32302) && !truthy(get(s2_32288, NM(1151), SITE(39490)))) && ({ Value t64036 = get(s2_32288, NM(38), SITE(39491)); less(t64036, Value((0.8 * num(get(s2_32288, NM(429), SITE(39492))))), 1); })) && (less(lengthOf(e_32496, SITE(39493)), Value(9.0), 1) || (less(get(s2_32288, NM(167), SITE(39494)), Value(14.0), 1) && less(get(s2_32288, NM(1562), SITE(39495)), Value(6.0), 1)))) && less(get(s2_32288, NM(30), SITE(39496)), Value(4.0), 1)) && !truthy(({ const Value t64037 = get(f3_32266, NM(168), SITE(39497)); ({ const Value t64038[] = {Value(function(w3883, "", 1, {s2_32288, Value(reinterpret_cast<uint64_t>(B12_32300), 0)}, 2))}; invoke(t64037, NM(8), SITE(39498), t64038, uint32_t(1)); }); }))));
Box* win3_32498 = box(null); Box* y02_32499 = box(Value(0.0)); Box* dy_32500 = box(Value(3.0)); Box* nc_32501 = box(Value(1.0));
if (((!tall_32497 && less(lengthOf(e_32496, SITE(39499)), Value(1.0), 1)) && less(D9_32301->v, Value(3.0), 1))) {
{
Value w_32506 = ({ const Value t64039[] = {({ const Value t64040 = e_32496; ({ const Value t64041[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t64040, NM(41), SITE(39500), t64041, uint32_t(1)); }); })}; call(G.mid22_3260, undefined, t64039, uint32_t(1)); }); Value h4_32507 = ({ const Value t64042[] = {({ const Value t64043 = e_32496; ({ const Value t64044[] = {Value(function(w3885, "", 1, {}, 2))}; invoke(t64043, NM(41), SITE(39501), t64044, uint32_t(1)); }); })}; call(G.mid22_3260, undefined, t64042, uint32_t(1)); }); Value ys_32508 = ({ const Value t64051 = ({ Arr* t64045 = array(1); spread(t64045, ({ const Value t64046[] = {({ const Value t64049 = ({ const Value t64047 = e_32496; ({ const Value t64048[] = {Value(function(w3886, "", 1, {h4_32507}, 2))}; invoke(t64047, NM(4), SITE(39502), t64048, uint32_t(1)); }); }); ({ const Value t64050[] = {Value(function(w3887, "", 1, {}, 2))}; invoke(t64049, NM(41), SITE(39503), t64050, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39504)), t64046, uint32_t(1)); })); Value{t64045}; }); ({ const Value t64052[] = {Value(function(w3888, "", 2, {}, 2))}; invoke(t64051, NM(21), SITE(39505), t64052, uint32_t(1)); }); }); Value st4_32509 = ({ const Value t64053 = ys_32508; ({ const Value t64054[] = {Value(function(w3889, "", 2, {ys_32508}, 2))}; invoke(t64053, NM(4), SITE(39506), t64054, uint32_t(1)); }); }); Value xs_32510 = ({ const Value t64057 = ({ const Value t64055 = e_32496; ({ const Value t64056[] = {Value(function(w3890, "", 1, {}, 2))}; invoke(t64055, NM(41), SITE(39507), t64056, uint32_t(1)); }); }); ({ const Value t64058[] = {Value(function(w3891, "", 2, {}, 2))}; invoke(t64057, NM(21), SITE(39508), t64058, uint32_t(1)); }); }); Value g_32511 = ({ const Value t64061 = ({ const Value t64059 = xs_32510; ({ const Value t64060[] = {Value(function(w3892, "", 2, {xs_32510}, 2))}; invoke(t64059, NM(41), SITE(39509), t64060, uint32_t(1)); }); }); ({ const Value t64062[] = {Value(function(w3893, "", 1, {w_32506}, 2))}; invoke(t64061, NM(4), SITE(39510), t64062, uint32_t(1)); }); });
(void)(dy_32500->v = ({ const Value t64063[] = {(less(lengthOf(st4_32509, SITE(39513)), Value(1.0), 1) ? ({ const Value t64064[] = {({ const Value t64067 = ({ const Value t64065 = st4_32509; ({ const Value t64066[] = {Value(1.0)}; invoke(t64065, NM(197), SITE(39511), t64066, uint32_t(1)); }); }); ({ const Value t64068[] = {Value(function(w3894, "", 2, {st4_32509}, 2))}; invoke(t64067, NM(41), SITE(39512), t64068, uint32_t(1)); }); })}; call(G.mid22_3260, undefined, t64064, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_32507) * 1.5))), Value(6.0)}; call(G.clamp_25, undefined, t64063, uint32_t(3)); }));
Value dx_32512 = ({ const Value t64069[] = {(truthy(lengthOf(g_32511, SITE(39514))) ? ({ const Value t64070[] = {g_32511}; call(G.mid22_3260, undefined, t64070, uint32_t(1)); }) : Value(3.0)), Value((num(w_32506) * 1.5)), Value(6.0)}; call(G.clamp_25, undefined, t64069, uint32_t(3)); });
(void)(nc_32501->v = Value(Jmax(1.0, Jround(((num(D9_32301->v) - 0.8) / num(dx_32512))))));
(void)(y02_32499->v = Value(({ Value t64071 = element(ys_32508, 0.0); (num(t64071) - (0.3 * num(dy_32500->v))); })));
(void)(win3_32498->v = listed({Value((255.0 * Jmin(0.8, ((num(w_32506) * num(nc_32501->v)) / num(D9_32301->v))))), Value((255.0 * Jmin(0.66, (num(h4_32507) / num(dy_32500->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t64073 = ({ Value t64072 = get(s2_32288, NM(612), SITE(39515)); (num(t64072) - num(y02_32499->v)); }); (t64073 / num(dy_32500->v)); }))))), Value((num(({ const Value t64074[] = {get(s2_32288, NM(97), SITE(39516)), Value(Jround((num(get(s2_32288, NM(30), SITE(39517))) * 9.0)))}; call(G.hash_29, undefined, t64074, uint32_t(2)); })) * 255.0))}));
}
}
Value wall4_32502 = Value(function(w3895, "wall4", 3, {side7_32303, Value(tall_32497), Value(reinterpret_cast<uint64_t>(B12_32300), 0), s2_32288, U2_32278, c0_32272, c1_32273, Value(reinterpret_cast<uint64_t>(D9_32301), 0), Value(reinterpret_cast<uint64_t>(win3_32498), 0), Value(reinterpret_cast<uint64_t>(nc_32501), 0), Value(reinterpret_cast<uint64_t>(y02_32499), 0), Value(reinterpret_cast<uint64_t>(dy_32500), 0), Value(reinterpret_cast<uint64_t>(ex_32295), 0), Value(reinterpret_cast<uint64_t>(eb_32296), 0), V3_32270, Value(reinterpret_cast<uint64_t>(at14_32294), 0), card3_32267, Value(W8_32276), Value(T4_32277)}, 2));
{ double i_32553 = 0.0;
for (; ({ double t64076 = i_32553; less(Value(t64076), lengthOf(p_32495, SITE(39518)), 0); }); (i_32553 = (i_32553 + 1.0))) {
{
Value a2_32554 = element(p_32495, i_32553); Value b_32555 = element(p_32495, ({ double t64077 = (i_32553 + 1.0); Jmod(t64077, num(lengthOf(p_32495, SITE(39519)))); })); double dx_32556 = ({ Value t64078 = element(b_32555, 0.0); (num(t64078) - num(element(a2_32554, 0.0))); }); double dy__32557 = ({ Value t64079 = element(b_32555, 1.0); (num(t64079) - num(element(a2_32554, 1.0))); }); double g_32558 = Jhypot(dx_32556, dy__32557);
if (truthy(({ const bool t64080 = (g_32558 < 0.03); t64080 ? Value(t64080) : f3843(a2_32554, b_32555, cut3_32271, c0_32272, c1_32273); }))) {
continue;
}
double nx_32559 = (dy__32557 / g_32558); double ny_32560 = ((-dx_32556) / g_32558); Value q2_32561 = listed({listed({element(a2_32554, 0.0), element(a2_32554, 1.0), B12_32300->v}), listed({element(a2_32554, 0.0), element(a2_32554, 1.0), add(B12_32300->v, D9_32301->v)}), listed({element(b_32555, 0.0), element(b_32555, 1.0), add(B12_32300->v, D9_32301->v)}), listed({element(b_32555, 0.0), element(b_32555, 1.0), B12_32300->v})});
if (less(({ const Value t64081[] = {Value(nx_32559)}; call(G.abs10_3232, undefined, t64081, uint32_t(1)); }), Value(0.86), 1)) {
(void)f3895(q2_32561, element(a2_32554, 0.0), Value(Jsign(nx_32559)), side7_32303, tall_32497, B12_32300, s2_32288, U2_32278, c0_32272, c1_32273, D9_32301, win3_32498, nc_32501, y02_32499, dy_32500, ex_32295, eb_32296, V3_32270, at14_32294, card3_32267, W8_32276, T4_32277);
} else {
if ((ny_32560 < 0.0)) {
{
if ((less(({ const Value t64082[] = {Value(nx_32559)}; call(G.abs10_3232, undefined, t64082, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_32288, NM(611), SITE(39520)), Value(1.4), 1) && !truthy(get(s2_32288, NM(1272), SITE(39521)))))) {
(void)({ double t64084 = G.PLAIN4_3258; Value t64085 = ({ const Value t64083[] = {col_32299->v, Value(0.5)}; call(G.dark3_3261, undefined, t64083, uint32_t(2)); }); f3877(q2_32561, t64084, t64085, f3874(Value(nx_32559), ny_32560, 0.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
}
} else {
if (truthy(({ const Value t64086 = r_32302; !truthy(t64086) ? t64086 : Value((ny_32560 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_32288, NM(1151), SITE(39522)))) {
continue;
} else {
(void)({ double t64089 = ((ny_32560 > 0.97) ? G.PLAIN4_3258 : G.ROOF5_3257); Value t64090 = ({ const Value t64088 = get(tone3_32269, NM(209), SITE(39523)); truthy(t64088) ? t64088 : ((ny_32560 > 0.97) ? (less(get(s2_32288, NM(30), SITE(39525)), Value(2.0), 0) ? ({ const Value t64087[] = {col_32299->v, Value(0.8)}; call(G.dark3_3261, undefined, t64087, uint32_t(2)); }) : get(tone3_32269, NM(618), SITE(39524))) : rc_32304); }); Value t64091 = f3874(Value(nx_32559), ny_32560, 0.0, ex_32295, eb_32296); f3877(q2_32561, t64089, t64090, t64091, Value(function(w3900, "", 3, {Value(reinterpret_cast<uint64_t>(B12_32300), 0)}, 2)), undefined, V3_32270, at14_32294); });
}
}
}
}
}
} }
if (truthy(get(s2_32288, NM(1151), SITE(39526)))) {
{
Value t_32565 = get(s2_32288, NM(1151), SITE(39527)); double o_32566 = 0.45; double xm_32568 = (num(({ Value t64092 = get(s2_32288, NM(304), SITE(39528)); add(t64092, get(s2_32288, NM(610), SITE(39529))); })) / 2.0); Value top2_32569 = get(t_32565, NM(612), SITE(39530)); Value C5_32570 = ({ const Value t64093 = get(tone3_32269, NM(209), SITE(39531)); truthy(t64093) ? t64093 : rc_32304; });
Value ax2_32571 = Value(xm_32568);
for (Walk t64094(get(t_32565, NM(584), SITE(39532))); t64094.next();) { Value q2_32577 = t64094.now();
if (({ Value t64095 = element(q2_32577, 1.0); less(t64095, Value((num(top2_32569) - 0.02)), 1); })) {
(void)(ax2_32571 = element(q2_32577, 0.0));
}
}
Value ax0_32572 = ax2_32571;
for (Walk t64096(listed({listed({get(t_32565, NM(304), SITE(39533)), Value((-1.0))}), listed({get(t_32565, NM(610), SITE(39534)), Value(1.0)})})); t64096.next();) { const Value t64097 = listOf(t64096.now()); Value xx_32578 = element(t64097, 0.0); Value sx_32579 = element(t64097, 1.0);
{
Box* x_32580 = box(xx_32578); Value ax3_32581 = ax0_32572; Value top3_32582 = get(t_32565, NM(612), SITE(39535)); Box* y_32583 = box(Value(f3901(x_32580->v, true, t_32565)));

if ((less(Value(({ Value t64098 = x_32580->v; Jmax(num(t64098), num(ax3_32581)); })), c0_32272, 2) || less(Value(({ Value t64099 = x_32580->v; Jmin(num(t64099), num(ax3_32581)); })), c1_32273, 3))) {
continue;
}
{
Value v_32589 = ({ const Value t64100[] = {ax3_32581, c0_32272, c1_32273}; call(G.clamp_25, undefined, t64100, uint32_t(3)); }); Value w_32590 = ({ const Value t64101[] = {x_32580->v, c0_32272, c1_32273}; call(G.clamp_25, undefined, t64101, uint32_t(3)); });
(void)(top3_32582 = f3902(v_32589, xx_32578, t_32565, ax0_32572));
(void)(y_32583->v = f3902(w_32590, xx_32578, t_32565, ax0_32572));
(void)(ax3_32581 = v_32589);
(void)(x_32580->v = w_32590);
}
double g_32585 = ({ const double t64105 = ({ double t64104 = ({ Value t64102 = top3_32582; (num(t64102) - num(y_32583->v)); }); Jhypot(t64104, ({ Value t64103 = ax3_32581; (num(t64103) - num(x_32580->v)); })); }); truthy(t64105) ? t64105 : 1.0; }); Value n3_32586 = ({ double t64109 = ((num(sx_32579) * ({ Value t64106 = top3_32582; (num(t64106) - num(y_32583->v)); })) / g_32585); f3874(Value(t64109), (num(({ const Value t64107[] = {Value(({ Value t64108 = ax3_32581; (num(t64108) - num(x_32580->v)); }))}; call(G.abs10_3232, undefined, t64107, uint32_t(1)); })) / g_32585), 0.0, ex_32295, eb_32296); }); double th_32587 = 0.22;
(void)({ Value t64110 = listed({listed({x_32580->v, y_32583->v, Value((num(B12_32300->v) - o_32566))}), listed({x_32580->v, y_32583->v, add(add(B12_32300->v, D9_32301->v), Value(o_32566))}), listed({ax3_32581, top3_32582, add(add(B12_32300->v, D9_32301->v), Value(o_32566))}), listed({ax3_32581, top3_32582, Value((num(B12_32300->v) - o_32566))})}); double t64111 = G.ROOF5_3257; f3877(t64110, t64111, C5_32570, n3_32586, Value(function(w3903, "", 3, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(x_32580), 0), Value(reinterpret_cast<uint64_t>(y_32583), 0)}, 2)), undefined, V3_32270, at14_32294); });
(void)({ Value t64113 = listed({listed({x_32580->v, Value((num(y_32583->v) - th_32587)), Value((num(B12_32300->v) - o_32566))}), listed({x_32580->v, Value((num(y_32583->v) - th_32587)), add(add(B12_32300->v, D9_32301->v), Value(o_32566))}), listed({ax3_32581, Value((num(top3_32582) - th_32587)), add(add(B12_32300->v, D9_32301->v), Value(o_32566))}), listed({ax3_32581, Value((num(top3_32582) - th_32587)), Value((num(B12_32300->v) - o_32566))})}); double t64114 = G.PLAIN4_3258; Value t64115 = ({ const Value t64112[] = {rc_32304, Value(0.5)}; call(G.dark3_3261, undefined, t64112, uint32_t(2)); }); f3877(t64113, t64114, t64115, f3874(Value(0.0), (-1.0), 0.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
(void)({ Value t64117 = listed({listed({x_32580->v, Value((num(y_32583->v) - th_32587)), Value((num(B12_32300->v) - o_32566))}), listed({x_32580->v, y_32583->v, Value((num(B12_32300->v) - o_32566))}), listed({x_32580->v, y_32583->v, add(add(B12_32300->v, D9_32301->v), Value(o_32566))}), listed({x_32580->v, Value((num(y_32583->v) - th_32587)), add(add(B12_32300->v, D9_32301->v), Value(o_32566))})}); double t64118 = G.PLAIN4_3258; Value t64119 = ({ const Value t64116[] = {rc_32304, Value(0.8)}; call(G.dark3_3261, undefined, t64116, uint32_t(2)); }); f3877(t64117, t64118, t64119, f3874(sx_32579, 0.0, 0.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
}
{
Value q2_32594 = f3840(get(t_32565, NM(584), SITE(39536)), cut3_32271, c0_32272, c1_32273);
if (truthy(q2_32594)) {
(void)({ Value t64120 = Value(function(w3904, "", 0, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(o_32566)}, 2)); f3879(q2_32594, t64120, f3874(Value(0.0), 0.0, (-1.0), ex_32295, eb_32296), rc_32304, U2_32278, over21_32306, f3_32266, s2_32288, V3_32270, at14_32294); });
}
}
if ((less(get(t_32565, NM(304), SITE(39537)), c0_32272, 1) && less(get(t_32565, NM(610), SITE(39538)), c1_32273, 0))) {
(void)({ Value t64124 = ({ const Value t64122 = ({ const Value t64121[] = {listed({listed({get(t_32565, NM(304), SITE(39539)), Value(f3901(get(t_32565, NM(304), SITE(39540)), true, t_32565))}), listed({ax2_32571, top2_32569}), listed({get(t_32565, NM(610), SITE(39541)), Value(f3901(get(t_32565, NM(610), SITE(39542)), true, t_32565))}), listed({ax2_32571, Value((num(top2_32569) - 0.3))})})}; call(G.ccw_3247, undefined, t64121, uint32_t(1)); }); ({ const Value t64123[] = {Value(function(w3905, "", 1, {Value(reinterpret_cast<uint64_t>(B12_32300), 0), Value(reinterpret_cast<uint64_t>(D9_32301), 0), Value(o_32566)}, 2))}; invoke(t64122, NM(41), SITE(39543), t64123, uint32_t(1)); }); }); double t64125 = G.PLAIN4_3258; f3877(t64124, t64125, rc_32304, f3874(Value(0.0), 0.0, 1.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
}
}
if (truthy(r_32302)) {
(void)({ const Value t64126[] = {r_32302, wall4_32502}; call(roof4_32289, undefined, t64126, uint32_t(2)); });
}
if (less(get(P14_32293, NM(895), SITE(39544)), Value(0.05), 1)) {
{
Value y12_32596 = add(get(s2_32288, NM(611), SITE(39545)), Value(0.02)); double y_32597 = (num(y12_32596) - num(get(P14_32293, NM(895), SITE(39546)))); Value c2_32598 = (truthy(get(P14_32293, NM(315), SITE(39550))) ? ({ const Value t64127[] = {({ const Value t64128 = get(s2_32288, NM(110), SITE(39547)); truthy(t64128) ? t64128 : get(tone3_32269, NM(872), SITE(39548)); }), Value(0.8)}; call(G.dark3_3261, undefined, t64127, uint32_t(2)); }) : get(tone3_32269, NM(872), SITE(39549))); Value g_32599 = ({ const Value t64131 = ({ const Value t64130 = ({ const Value t64129[] = {get(s2_32288, NM(584), SITE(39551)), add(get(s2_32288, NM(611), SITE(39552)), Value(0.15))}; call(G.span5_3234, undefined, t64129, uint32_t(2)); }); truthy(t64130) ? t64130 : listed({get(s2_32288, NM(304), SITE(39553)), get(s2_32288, NM(610), SITE(39554))}); }); ({ const Value t64132[] = {Value(function(w3906, "", 1, {c0_32272, c1_32273}, 2))}; invoke(t64131, NM(41), SITE(39555), t64132, uint32_t(1)); }); });
(void)({ Value t64133 = listed({listed({element(g_32599, 0.0), Value(y_32597), B12_32300->v}), listed({element(g_32599, 1.0), Value(y_32597), B12_32300->v}), listed({element(g_32599, 1.0), y12_32596, B12_32300->v}), listed({element(g_32599, 0.0), y12_32596, B12_32300->v})}); double t64134 = G.PLAIN4_3258; f3877(t64133, t64134, c2_32598, f3874(Value(0.0), 0.0, (-1.0), ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
for (Walk t64135(listed({listed({element(g_32599, 0.0), Value((-1.0))}), listed({element(g_32599, 1.0), Value(1.0)})})); t64135.next();) { const Value t64136 = listOf(t64135.now()); Value x_32601 = element(t64136, 0.0); Value sx_32602 = element(t64136, 1.0);
if ((less(x_32601, c0_32272, 1) && less(x_32601, c1_32273, 0))) {
(void)({ Value t64137 = listed({listed({x_32601, Value(y_32597), B12_32300->v}), listed({x_32601, Value(y_32597), add(B12_32300->v, D9_32301->v)}), listed({x_32601, y12_32596, add(B12_32300->v, D9_32301->v)}), listed({x_32601, y12_32596, B12_32300->v})}); double t64138 = G.PLAIN4_3258; f3877(t64137, t64138, c2_32598, f3874(sx_32602, 0.0, 0.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
}
(void)({ Value t64139 = listed({listed({element(g_32599, 0.0), Value(y_32597), add(B12_32300->v, D9_32301->v)}), listed({element(g_32599, 1.0), Value(y_32597), add(B12_32300->v, D9_32301->v)}), listed({element(g_32599, 1.0), y12_32596, add(B12_32300->v, D9_32301->v)}), listed({element(g_32599, 0.0), y12_32596, add(B12_32300->v, D9_32301->v)})}); double t64140 = G.PLAIN4_3258; f3877(t64139, t64140, c2_32598, f3874(Value(0.0), 0.0, 1.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
}
}
}
}
}
if (truthy(({ const Value t64141 = r_32302; !truthy(t64141) ? t64141 : Value(equal(get(r_32302, NM(9), SITE(39556)), TX(1839))); }))) {
{
(void)({ const double t64142 = 0.0; set(over21_32306->v, NM(7), Value(t64142), SITE(39557)); t64142; });
(void)({ const Value t64143[] = {get(r_32302, NM(584), SITE(39558)), r_32302, Value(false)}; call(round13_32292, undefined, t64143, uint32_t(3)); });
}
}
}
}
return V3_32270;
}
// function 103768
Value w3870(const Call& c) { (void)c;   const Value p_32407 = c.fn->held_()[0]; const Value q2_32408 = c.fn->held_()[1];  Value y2_32433 = c[0]; 
return listed({y2_32433, Value(f3869(y2_32433, p_32407, q2_32408))});
}
// function 103843
Value w3886(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_32507 = c.fn->held_()[0];  Value q2_32515 = c[0]; 
return Value(less(({ const Value t64381[] = {Value((num(get(q2_32515, NM(167), SITE(39719))) - num(h4_32507)))}; call(G.abs10_3232, undefined, t64381, uint32_t(1)); }), Value(0.5), 0));
}
// function 103863
Value w3899(const Call& c) { (void)c;   const Value sx_32531 = c.fn->held_()[0]; Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_32501 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_32499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_32500 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_32550 = c[0]; Value y_32551 = c[1]; Value b_32552 = c[2]; 
return listed({Value(({ double t64400 = ((less(sx_32531, Value(0.0), 1) ? (num(b_32552) - num(B12_32300->v)) : (num(add(B12_32300->v, D9_32301->v)) - num(b_32552))) / num(D9_32301->v)); (t64400 * num(nc_32501->v)); })), Value(({ double t64401 = (num(y_32551) - num(y02_32499->v)); (t64401 / num(dy_32500->v)); }))});
}
// clearOf 106114
Value w4117(const Call& c) { Globals& G = *now_; (void)c;   const Value list4_33947 = c.fn->held_()[0];  Value X_33950 = c[0]; Value r_33951 = c[1]; 
return ({ const Value t66914[] = {list4_33947, X_33950, r_33951}; call(G.clear_3379, undefined, t66914, uint32_t(3)); });
}
// function 108614
Value w4230(const Call& c) { (void)c;      
return Value(0.0);
}
// X_ 109001
Value f4302(Value y_34957, Value z_34958, Value W8_34836, Value E2_34614, Value len_34625) { Globals& G = *now_; 
return f4281(({ Value t68625 = f4278(y_34957, E2_34614); (num(t68625) * num(({ const Value t68624[] = {get(E2_34614, NM(424), SITE(42427)), Value((num(z_34958) / num(len_34625)))}; call(G.line4_3444, undefined, t68624, uint32_t(2)); }))); }), y_34957, z_34958, E2_34614);
}
Value w4302(const Call& c) { (void)c; const Value W8_34836 = c.fn->held_()[0]; const Value E2_34614 = c.fn->held_()[1]; const Value len_34625 = c.fn->held_()[2]; return Value(f4302(c[0], c[1], W8_34836, E2_34614, len_34625)); }
// f3 109031
Value w4307(const Call& c) { (void)c;   const double tw_34629 = num(c.fn->held_()[0]); const double kE_34631 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double sideY_34628 = num(c.fn->held_()[3]); const double th_34630 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]);  Value p_34989 = c[0]; 
return ({ Value t68669 = element(p_34989, 0.0); f4274(t68669, element(p_34989, 1.0), Value(0.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// edge5 109065
Value f4318(Value z_35021, Value n3_34847, Value us_35009, Value kind3_34859, Value Hd_34642, double zH_34644, Value own8_34620, Value bay4_34839, Value skin3_34858, Value O2_34835, Value len_34625, Box* topH_34658, Value base9_34837, Value roof4_34838, Value E2_34614) { 
double i_35022 = 0.0;
while ((({ double t68691 = i_35022; (t68691 < (num(n3_34847) - 2.0)); }) && less(element(us_35009, (i_35022 + 1.0)), z_35021, 0))) {
(i_35022 = (i_35022 + 1.0));
}
return (truthy(({ const Value t68698 = ({ const Value t68695 = ({ const bool t68692 = less(z_35021, element(us_35009, 0.0), 0); t68692 ? Value(t68692) : element(kind3_34859, i_35022); }); truthy(t68695) ? t68695 : ({ const Value t68694 = ({ const Value t68693 = Hd_34642; !truthy(t68693) ? t68693 : Value(less(z_35021, Value(zH_34644), 1)); }); !truthy(t68694) ? t68694 : Value(!truthy(own8_34620)); }); }); truthy(t68698) ? t68698 : ({ const Value t68697 = ({ const Value t68696 = bay4_34839; !truthy(t68696) ? t68696 : Value(less(z_35021, Value((num(element(bay4_34839, 0.0)) - 2.0)), 1)); }); !truthy(t68697) ? t68697 : Value(less(z_35021, element(bay4_34839, 1.0), 0)); }); })) ? null : Value(f4316(z_35021, skin3_34858, O2_34835, len_34625, topH_34658, base9_34837, roof4_34838, E2_34614, bay4_34839)));
}
Value w4318(const Call& c) { (void)c; const Value n3_34847 = c.fn->held_()[0]; const Value us_35009 = c.fn->held_()[1]; const Value kind3_34859 = c.fn->held_()[2]; const Value Hd_34642 = c.fn->held_()[3]; const double zH_34644 = num(c.fn->held_()[4]); const Value own8_34620 = c.fn->held_()[5]; const Value bay4_34839 = c.fn->held_()[6]; const Value skin3_34858 = c.fn->held_()[7]; const Value O2_34835 = c.fn->held_()[8]; const Value len_34625 = c.fn->held_()[9]; Box* topH_34658 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base9_34837 = c.fn->held_()[11]; const Value roof4_34838 = c.fn->held_()[12]; const Value E2_34614 = c.fn->held_()[13]; return Value(f4318(c[0], n3_34847, us_35009, kind3_34859, Hd_34642, zH_34644, own8_34620, bay4_34839, skin3_34858, O2_34835, len_34625, topH_34658, base9_34837, roof4_34838, E2_34614)); }
// U2 109116
Value f4332(Value p_35074, Value r_35065, double tw_34629, double kE_34631, double S37_34619, double sideY_34628, double th_34630, double TT_34621) { 
return ({ Value t68727 = (truthy(r_35065) ? Value((-num(element(p_35074, 0.0)))) : element(p_35074, 0.0)); f4274(t68727, element(p_35074, 1.0), r_35065, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// hays 112992
Value f4444(Value P14_35681) { Globals& G = *now_; 
for (Walk t69827(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t69827.next();) { const Value t69828 = listOf(t69827.now()); Value y_35682 = element(t69828, 0.0); Value xs_35683 = element(t69828, 1.0);
for (Walk t69829(xs_35683); t69829.next();) { Value x_35684 = t69829.now();
for (Walk t69830(listed({Value((-1.0)), Value(1.0)})); t69830.next();) { Value s2_35685 = t69830.now();
{
double r_35686 = (less(y_35682, Value(200.0), 1) ? 46.0 : 58.0); double X_35687 = (num(s2_35685) * num(x_35684)); Value e_35688 = ({ const Value t69831[] = {Value(X_35687), Value((less(y_35682, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_35686), Value((less(y_35682, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3452, undefined, t69831, uint32_t(4)); }); double Y_35689 = (less(y_35682, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t69832 = P14_35681; ({ const Value t69833[] = {e_35688, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t69832, NM(166), SITE(42943), t69833, uint32_t(2)); }); });
{ double i_35690 = 1.0;
for (; (i_35690 < 8.0); (i_35690 = (i_35690 + 1.0))) {
(void)({ const Value t69835 = P14_35681; ({ const Value t69836[] = {({ const Value t69837[] = {Value((X_35687 + (1.4 * std::sin((i_35690 * 2.0))))), Value((Y_35689 + (1.2 * std::cos((i_35690 * 3.0))))), Value(((r_35686 * i_35690) / 8.0))}; call(G.ov_3452, undefined, t69837, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_35690) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t69835, NM(168), SITE(42944), t69836, uint32_t(4)); }); });
} }
{ double i_35691 = 0.0;
for (; (i_35691 < 34.0); (i_35691 = (i_35691 + 1.0))) {
{
Value a2_35692 = add(Value((i_35691 * 2.4)), y_35682); double q2_35693 = ((r_35686 * std::sqrt(((i_35691 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t69839 = P14_35681; ({ const Value t69840[] = {glue({TX(1626), ({ const Value t69841[] = {Value((X_35687 + (q2_35693 * std::cos(num(a2_35692)))))}; call(G.N4_3448, undefined, t69841, uint32_t(1)); }), TX(25), ({ const Value t69842[] = {Value((Y_35689 + (q2_35693 * std::sin(num(a2_35692)))))}; call(G.N4_3448, undefined, t69842, uint32_t(1)); }), TX(2524), ({ const Value t69843[] = {Value((5.0 * std::sin((num(a2_35692) * 3.0))))}; call(G.N4_3448, undefined, t69843, uint32_t(1)); }), TX(25), ({ const Value t69844[] = {Value((4.0 * std::cos((num(a2_35692) * 5.0))))}; call(G.N4_3448, undefined, t69844, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_35691, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t69839, NM(168), SITE(42945), t69840, uint32_t(4)); }); });
}
} }
(void)({ const Value t69845 = P14_35681; ({ const Value t69846[] = {e_35688, Value((Y_35689 - r_35686)), Value((Y_35689 + r_35686)), listed({listed({Value(0.0), TX(1415), Value(0.42)}), listed({Value(0.5), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t69845, NM(201), SITE(42946), t69846, uint32_t(4)); }); });
(void)({ const Value t69847 = P14_35681; ({ const Value t69848[] = {e_35688, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t69847, NM(168), SITE(42947), t69848, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t69849 = P14_35681; ({ const Value t69850[] = {TX(2525), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t69849, NM(1775), SITE(42948), t69850, uint32_t(4)); }); });
return undefined;
}
// of 127189
Value w4471(const Call& c) { (void)c;   const Value span6_35844 = c.fn->held_()[0];  Value i_35845 = c[0]; 
Value n3_35846 = ({ const Value t70198[] = {i_35845}; call(span6_35844, undefined, t70198, uint32_t(1)); });
return (less(n3_35846, Value(1.0), 1) ? glue({TX(2570), n3_35846}) : TX(26));
}
// real2 145967
Value w4614(const Call& c) { Globals& G = *now_; (void)c;     Value lists_36730 = restArgs(c, 0); 
if (G.REAL_4367) {
{
for (Walk t71805(({ const Value t71806 = lists_36730; invoke(t71806, NM(618), SITE(44067), nullptr, uint32_t(0)); })); t71805.next();) { Value c2_36731 = t71805.now();
if (truthy(({ Value t71807 = G.NAMES11_4368; element(t71807, get(c2_36731, NM(92), SITE(44068))); }))) {
{
for (Walk t71808(listed({get(c2_36731, NM(450), SITE(44069)), get(c2_36731, NM(1151), SITE(44070))})); t71808.next();) { Value v_36732 = t71808.now();
if (truthy(v_36732)) {
(void)({ const Value t71810 = ({ Value t71809 = G.NAMES11_4368; element(t71809, get(c2_36731, NM(92), SITE(44071))); }); set(v_36732, NM(18), t71810, SITE(44072)); t71810; });
}
}
}
}
}
}
}
return undefined;
}
// function 146129
Value w4703(const Call& c) { (void)c;     Value x_37062 = c[0]; 
return Value(!equal(x_37062, TX(2649)));
}
// function 146366
Value w4730(const Call& c) { (void)c;   Box* GEAR2_36737 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_37131 = c[0]; 
return ({ const Value t72728 = get(element(GEAR2_36737->v, k_37131), NM(18), SITE(45064)); invoke(t72728, NM(1930), SITE(45065), nullptr, uint32_t(0)); });
}
// function 148316
Value w4849(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37539 = c.fn->held_()[0]; const Value s2_37537 = c.fn->held_()[1];  Value i_37550 = c[0]; 
return Value(((!equal(i_37550, Value(15.0)) && ({ Value t73937 = get(element(G.CARS4_4412, i_37550), NM(1897), SITE(46137)); less(t73937, add(t_37539, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4412, i_37550), NM(1965), SITE(46138)), Value(60000.0), 0) || less(get(s2_37537, NM(18), SITE(46139)), Value(35.0), 3))));
}
// hint 150413
Value w5005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38067 = c[0]; Value screen5_38068 = c[1]; Value arg_38069 = c[2]; 
if ((!equal(screen5_38068, TX(3516)) && (less(get(get(s2_38067, NM(1862), SITE(48290)), NM(944), SITE(48291)), Value(2.0), 1) || less(get(s2_38067, NM(374), SITE(48292)), Value(1.0), 1)))) {
return TX(26);
}
Value e_38070 = get(s2_38067, NM(1985), SITE(48293));
if (truthy(e_38070)) {
return (equal(get(e_38070, NM(1731), SITE(48302)), TX(502)) ? (truthy(get(e_38070, NM(1707), SITE(48294))) ? TX(3523) : TX(3524)) : ((!equal(get(e_38070, NM(1731), SITE(48300)), TX(3202)) || !truthy(get(e_38070, NM(2003), SITE(48301)))) ? TX(26) : ((less(get(e_38070, NM(2040), SITE(48297)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t76067[] = {({ const Value t76069 = ({ const Value t76068[] = {s2_38067}; call(G.carOf_4586, undefined, t76068, uint32_t(1)); }); truthy(t76069) ? t76069 : made(SHAPE(808), {Value(array())}); }), get(e_38070, NM(1321), SITE(48298)), ({ const Value t76070[] = {e_38070}; call(G.groundOf_4492, undefined, t76070, uint32_t(1)); })}; call(G.lastRuns_4498, undefined, t76067, uint32_t(3)); }), SITE(48299)))) ? (truthy(get(e_38070, NM(59), SITE(48295))) ? TX(3525) : TX(3526)) : (truthy(get(e_38070, NM(59), SITE(48296))) ? TX(26) : TX(3527)))));
}
if (equal(screen5_38068, TX(2793))) {
return (truthy(({ const Value t76075 = get(s2_38067, NM(1976), SITE(48313)); truthy(t76075) ? t76075 : get(s2_38067, NM(1944), SITE(48314)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_38067, NM(1376), SITE(48310)), SITE(48311))) && !truthy(get(s2_38067, NM(1977), SITE(48312)))) ? TX(3528) : (truthy(({ const Value t76074 = ({ const Value t76073 = get(get(s2_38067, NM(1862), SITE(48303)), NM(944), SITE(48304)); truthy(t76073) ? t76073 : Value((!truthy(get(s2_38067, NM(1977), SITE(48305))) && !truthy(({ const Value t76071 = get(s2_38067, NM(1376), SITE(48306)); ({ const Value t76072[] = {Value(function(w5006, "", 1, {s2_38067}, 2))}; invoke(t76071, NM(8), SITE(48307), t76072, uint32_t(1)); }); })))); }); truthy(t76074) ? t76074 : Value(!truthy(get(element(get(f4976(s2_38067), NM(2102), SITE(48308)), 1.0), NM(1957), SITE(48309)))); })) ? TX(26) : TX(3529))));
}
if (equal(screen5_38068, TX(3491))) {
return (truthy(lengthOf(get(s2_38067, NM(1376), SITE(48315)), SITE(48316))) ? TX(26) : TX(3530));
}
if (equal(screen5_38068, TX(3516))) {
{
Value q2_38072 = f4880(s2_38067, arg_38069); Value c2_38073 = ({ const Value t76078 = get(s2_38067, NM(1977), SITE(48317)); truthy(t76078) ? t76078 : element(({ const Value t76076 = get(s2_38067, NM(1376), SITE(48318)); ({ const Value t76077[] = {Value(function(w5007, "", 1, {q2_38072}, 2))}; invoke(t76076, NM(4), SITE(48319), t76077, uint32_t(1)); }); }), 0.0); }); double late_38074 = (truthy(({ const Value t76085 = c2_38073; !truthy(t76085) ? t76085 : get(q2_38072, NM(2042), SITE(48324)); })) ? ({ Value t76084 = ({ const Value t76079[] = {c2_38073}; call(G.expected_4499, undefined, t76079, uint32_t(1)); }); (num(t76084) - num(({ const Value t76080 = global(NM(39), SITE(48320)); ({ Arr* t76081 = array(1); spread(t76081, ({ const Value t76082 = get(q2_38072, NM(1376), SITE(48321)); ({ const Value t76083[] = {Value(function(w5008, "", 1, {}, 2))}; invoke(t76082, NM(41), SITE(48322), t76083, uint32_t(1)); }); })); const Value t76081r = invoke(t76080, NM(259), SITE(48323), t76081->a, uint32_t(t76081->n)); keep(t76081); t76081r; }); }))); }) : 0.0);
if ((late_38074 > 0.4)) {
return glue({TX(3531), ((late_38074 > 1.5) ? add(Value(Jround(late_38074)), TX(3532)) : TX(3533)), TX(3534)});
}
return (truthy(({ const Value t76091 = ({ const Value t76090 = ({ const bool t76089 = !truthy(({ Value t76087; t76087 = ({ const Value t76088 = q2_38072; if (t76088.none()) goto L76086; get(t76088, NM(2003), SITE(48325)); }); L76086: t76087; })); t76089 ? Value(t76089) : get(q2_38072, NM(59), SITE(48326)); }); truthy(t76090) ? t76090 : Value(less(get(get(s2_38067, NM(1862), SITE(48327)), NM(944), SITE(48328)), Value(2.0), 1)); }); truthy(t76091) ? t76091 : Value(less(get(s2_38067, NM(374), SITE(48329)), Value(1.0), 1)); })) ? TX(26) : TX(3535));
}
}
return TX(26);
}
// function 152838
Value w5188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38754 = c[0]; 
return ({ const Value t77642[] = {p2_38754, made(SHAPE(843), {TX(3906), TX(3907)})}; call(G.under7_4738, undefined, t77642, uint32_t(2)); });
}
// function 153210
Value w5214(const Call& c) { (void)c;     Value p3_38830 = c[0]; 
(void)({ const Value t77813 = p3_38830; ({ const Value t77814[] = {TX(3935), TX(3936)}; invoke(t77813, NM(768), SITE(49369), t77814, uint32_t(2)); }); });
(void)({ const Value t77815 = p3_38830; ({ const Value t77816[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3937)}; invoke(t77815, NM(599), SITE(49370), t77816, uint32_t(5)); }); });
return undefined;
}
// function 153651
Value w5250(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0]; const Value D9_38937 = c.fn->held_()[1];  Value p2_38996 = c[0]; 
(void)({ const Value t78240 = p2_38996; ({ const Value t78241[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t78242[] = {TX(3972)}; call(dim11_38939, undefined, t78242, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t78240, NM(108), SITE(49608), t78241, uint32_t(7)); }); });
(void)({ const Value t78243 = p2_38996; ({ const Value t78244[] = {get(D9_38937, NM(1168), SITE(49609)), Value(0.1), Value(0.035), Value(0.12), TX(3973)}; invoke(t78243, NM(104), SITE(49610), t78244, uint32_t(5)); }); });
return undefined;
}
// function 154429
Value w5303(const Call& c) { (void)c;   const Value p2_39155 = c.fn->held_()[0];  const Value t78889 = listOf(c[0]); Value q2_39156 = element(t78889, 0.0); Value c2_39157 = element(t78889, 1.0); Value n3_39158 = c[1]; 
(void)({ const Value t78890 = p2_39155; ({ const Value t78891[] = {Value((num(n3_39158) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4112), TX(4113), Value(0.015)}; invoke(t78890, NM(108), SITE(49922), t78891, uint32_t(7)); }); });
(void)({ const Value t78892 = p2_39155; ({ const Value t78893[] = {Value(((num(n3_39158) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_39158, Value(2.0)) ? 0.11 : 0.05)), c2_39157, Value(0.0)}; invoke(t78892, NM(108), SITE(49923), t78893, uint32_t(6)); }); });
(void)({ const Value t78894 = p2_39155; ({ const Value t78895[] = {Value(((num(n3_39158) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3924), Value(1.0), Value(0.004)}; invoke(t78894, NM(108), SITE(49924), t78895, uint32_t(7)); }); });
(void)({ const Value t78896 = p2_39155; ({ const Value t78897[] = {q2_39156, Value(((num(n3_39158) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4033)}; invoke(t78896, NM(104), SITE(49925), t78897, uint32_t(5)); }); });
return undefined;
}
// function 155614
Value w5390(const Call& c) { (void)c;     Value p2_39370 = c[0]; 
return f1734(p2_39370, undefined);
}
// view 155916
Value w5467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39617 = c.fn->held_()[0];  Value t_39626 = c[0]; 
return listed({({ const Value t79977[] = {add(get(P14_39617, NM(110), SITE(50556)), Value(0.6)), Value((num(get(P14_39617, NM(110), SITE(50557))) - 0.1)), ({ const Value t79978[] = {t_39626, Value(1.0), Value(3.0)}; call(G.S19_4850, undefined, t79978, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79977, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// push 155976
Value f5491(Value t_39687, double hit2_39681) { Globals& G = *now_; 
return (less(t_39687, Value(hit2_39681), 0) ? Value(0.0) : ({ const Value t80093[] = {Value(((f5490(t_39687, hit2_39681) * 1.6) + 0.05))}; call(G.clamp38_4846, undefined, t80093, uint32_t(1)); }));
}
// view 156178
Value w5536(const Call& c) { Globals& G = *now_; (void)c;   const double A3_39833 = num(c.fn->held_()[0]); const Value px3_39839 = c.fn->held_()[1]; const Value G15_39831 = c.fn->held_()[2]; const double D9_39836 = num(c.fn->held_()[3]); const Value drip2_39840 = c.fn->held_()[4]; const double dy_39841 = num(c.fn->held_()[5]);  Value t_39842 = c[0]; 
return (less(t_39842, Value(A3_39833), 0) ? listed({Value((num(px3_39839) - 0.62)), Value(Jmin(1.15, (num(get(G15_39831, NM(407), SITE(50868))) * 0.8))), Value(1.7)}) : (less(t_39842, Value(D9_39836), 0) ? listed({get(G15_39831, NM(110), SITE(50869)), Value(1.15), ({ const Value t80387[] = {G15_39831}; call(G.close2_4897, undefined, t80387, uint32_t(1)); })}) : listed({add(drip2_39840, Value(0.35)), Value((dy_39841 + (truthy(get(G15_39831, NM(1115), SITE(50870))) ? 0.3 : 0.05))), Value((truthy(get(G15_39831, NM(1115), SITE(50871))) ? 1.75 : 2.1))})));
}
// function 156358
Value w5564(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39953 = c.fn->held_()[0]; const Value n3_39954 = c.fn->held_()[1]; const Value nx_39979 = c.fn->held_()[2]; const double wait_39962 = num(c.fn->held_()[3]); const Value r_39959 = c.fn->held_()[4]; const Value c2_39952 = c.fn->held_()[5];  Value p2_39992 = c[0]; 
return ({ const Value t80676[] = {p2_39992, get(G15_39953, NM(92), SITE(51025)), n3_39954, Value(((-(num(nx_39979) - wait_39962)) / num(r_39959))), get(c2_39952, NM(1003), SITE(51026))}; call(G.wheel3_1344, undefined, t80676, uint32_t(5)); });
}
// function 156502
Value w5601(const Call& c) { (void)c;   const Value X_40118 = c.fn->held_()[0]; const double F6_40116 = num(c.fn->held_()[1]); const Value y_40126 = c.fn->held_()[2]; const bool engine3_40117 = truthy(c.fn->held_()[3]); const Value G15_40113 = c.fn->held_()[4]; const double down5_40125 = num(c.fn->held_()[5]); const Value show3_40127 = c.fn->held_()[6]; const Value mx_40121 = c.fn->held_()[7]; const double dir_40122 = num(c.fn->held_()[8]); const bool fresh4_40128 = truthy(c.fn->held_()[9]);  Value p_40131 = c[0]; 
(void)({ const Value t80908 = p_40131; ({ const Value t80909[] = {X_40118, Value(F6_40116), Value(function(w5602, "", 1, {y_40126, Value(F6_40116)}, 2))}; invoke(t80908, NM(410), SITE(51152), t80909, uint32_t(3)); }); });
(void)({ const Value t80910 = p_40131; ({ const Value t80911[] = {X_40118, y_40126, Value(function(w5603, "", 1, {Value(engine3_40117), G15_40113, Value(down5_40125)}, 2))}; invoke(t80910, NM(410), SITE(51153), t80911, uint32_t(3)); }); });
if (truthy(show3_40127)) {
(void)({ const Value t80912 = p_40131; ({ const Value t80913[] = {add(mx_40121, Value((dir_40122 * 0.36))), Value((F6_40116 + 1.46)), Value(function(w5605, "", 1, {Value(fresh4_40128)}, 2)), Value(0.0), Value(1.15)}; invoke(t80912, NM(410), SITE(51154), t80913, uint32_t(5)); }); });
}
return undefined;
}
// function 156504
Value w5603(const Call& c) { (void)c;   const bool engine3_40117 = truthy(c.fn->held_()[0]); const Value G15_40113 = c.fn->held_()[1]; const double down5_40125 = num(c.fn->held_()[2]);  Value p2_40133 = c[0]; 
return (engine3_40117 ? ({ Value t80915 = get(G15_40113, NM(92), SITE(51155)); f1717(p2_40133, t80915, made(SHAPE(815), {Value(0.0)})); }) : ({ const Value t80916 = p2_40133; ({ const Value t80917[] = {Value(0.0), Value(0.0), Value(function(w5604, "", 1, {G15_40113, Value(down5_40125)}, 2)), Value(0.0), get(G15_40113, NM(2122), SITE(51156)), Value(1.0)}; invoke(t80916, NM(410), SITE(51157), t80917, uint32_t(6)); }); }));
}
// function 156566
Value w5624(const Call& c) { (void)c;   const bool gas_40186 = truthy(c.fn->held_()[0]);  Value p2_40194 = c[0]; 
if (gas_40186) {
{
(void)({ const Value t81027 = p2_40194; ({ const Value t81028[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t81029 = p2_40194; ({ const Value t81030[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4371)}), listed({Value(0.6), TX(1718)}), listed({Value(1.0), TX(4372)})}; invoke(t81029, NM(201), SITE(51204), t81030, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t81027, NM(108), SITE(51205), t81028, uint32_t(7)); }); });
(void)({ const Value t81031 = p2_40194; ({ const Value t81032[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3694)}; invoke(t81031, NM(108), SITE(51206), t81032, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t81033 = p2_40194; ({ const Value t81034[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1612), Value(1.0), Value(0.015)}; invoke(t81033, NM(108), SITE(51207), t81034, uint32_t(7)); }); });
(void)({ const Value t81035 = p2_40194; ({ const Value t81036[] = {Value(0.03), Value(0.005), Value(0.03), TX(327)}; invoke(t81035, NM(94), SITE(51208), t81036, uint32_t(4)); }); });
(void)({ const Value t81037 = p2_40194; ({ const Value t81038[] = {TX(4374), Value(0.0), TX(3831), Value(0.014)}; invoke(t81037, NM(768), SITE(51209), t81038, uint32_t(4)); }); });
}
}
return undefined;
}
// function 156679
Value w5646(const Call& c) { (void)c;   const Value X_40282 = c.fn->held_()[0]; const double u_40296 = num(c.fn->held_()[1]); const double jack2_40297 = num(c.fn->held_()[2]); const double F6_40281 = num(c.fn->held_()[3]); const double y02_40283 = num(c.fn->held_()[4]); const double y12_40284 = num(c.fn->held_()[5]); const Value t_40290 = c.fn->held_()[6]; const Value y_40295 = c.fn->held_()[7]; const bool old3_40291 = truthy(c.fn->held_()[8]); const Value i1_40276 = c.fn->held_()[9]; const Value i2_40277 = c.fn->held_()[10]; const Value c2_40275 = c.fn->held_()[11]; const Value G15_40278 = c.fn->held_()[12];  Value p_40300 = c[0]; 
(void)({ const Value t81188 = p_40300; ({ const Value t81189[] = {add(add(X_40282, Value(u_40296)), Value(jack2_40297)), Value(F6_40281), Value(function(w5647, "", 1, {Value(jack2_40297), Value(y02_40283), Value(y12_40284), t_40290, y_40295, Value(F6_40281)}, 2))}; invoke(t81188, NM(410), SITE(51306), t81189, uint32_t(3)); }); });
(void)({ const Value t81190 = p_40300; ({ const Value t81191[] = {add(X_40282, Value(u_40296)), y_40295, Value(function(w5648, "", 1, {Value(old3_40291), i1_40276, i2_40277, c2_40275, G15_40278}, 2))}; invoke(t81190, NM(410), SITE(51307), t81191, uint32_t(3)); }); });
return undefined;
}
// back 164944
Value w5801(const Call& c) { Globals& G = *now_; (void)c;     Value p_40974 = c[0]; Value w_40975 = c[1]; Value h4_40976 = c[2]; 
(void)({ const Value t82478[] = {p_40974, w_40975, h4_40976, made(SHAPE(1021), {listed({TX(4578), TX(4579)}), listed({TX(4580), TX(4581)}), TX(4582), TX(4583), Value(1.0), Value(0.34), TX(4584)})}; call(G.strip3_5259, undefined, t82478, uint32_t(4)); });
(void)({ const Value t82479 = p_40974; ({ const Value t82480[] = {Value((-0.1)), Value(0.36), add(w_40975, Value(0.2)), Value(0.16), TX(4585), Value(0.0)}; invoke(t82479, NM(108), SITE(52294), t82480, uint32_t(6)); }); });
return undefined;
}
// function 401
Value w5962(const Call& c) { (void)c;     Value p_41407 = c[0]; 
return Value(less(element(p_41407, 1.0), Value(0.999), 0));
}
// function 426
Value w5969(const Call& c) { (void)c;      
Value g_41427 = ({ const Value t84706[] = {Value(8192.0)}; construct(global(NM(490), SITE(54697)), t84706, uint32_t(1)); });
double q2_41428 = 1234567.0;
{ double i_41429 = 0.0;
for (; (i_41429 < 8192.0); (i_41429 = (i_41429 + 1.0))) {
{
(void)(q2_41428 = double(i32((Jimul(({ double t84708 = q2_41428; double(i32(t84708) ^ i32(double(u32(q2_41428) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t84711 = i_41429; ({ const double t84710 = (double(u32(({ double t84709 = q2_41428; double(i32(t84709) ^ i32(double(u32(q2_41428) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_41427, Value(t84711), Value(t84710)); t84710; }); });
}
} }
return g_41427;
}
// road 840
Value w6005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41588 = c[0]; 
(void)({ const Value t85084 = K_41588; set(self, NM(970), t85084, SITE(54980)); t85084; });
Value q2_41589 = ({ const Value t85085[] = {Value(std::fabs(num(get(K_41588, NM(150), SITE(54981))))), Value(6.0), Value(26.0)}; call(G.ease_28, undefined, t85085, uint32_t(3)); });
if ((!truthy(get(self, NM(1437), SITE(54982))) || less(q2_41589, Value(0.02), 0))) {
return undefined;
}
const Value t85086 = K_41588; needObject(t85086); Value c2_41590 = get(t85086, NM(110), SITE(54983)); Value PX_41591 = get(t85086, NM(268), SITE(54984)); Value PY_41592 = get(t85086, NM(269), SITE(54985)); Value world_41593 = get(t85086, NM(101), SITE(54986)); Value X02_41594 = get(t85086, NM(99), SITE(54987)); Value X12_41595 = get(t85086, NM(100), SITE(54988)); Value css11_41596 = get(t85086, NM(198), SITE(54989)); Value mixc14_41597 = get(t85086, NM(199), SITE(54990)); Value L3_41598 = get(t85086, NM(154), SITE(54991)); Value s0_41599 = get(t85086, NM(64), SITE(54992)); double sm_41600 = (std::fabs(num(get(K_41588, NM(150), SITE(54993)))) * 0.034); Value q0_41601 = ({ const Value t85087 = world_41593; ({ const Value t85088[] = {s0_41599}; invoke(t85087, NM(98), SITE(54994), t85088, uint32_t(1)); }); }); Value Z6_41602 = ({ const Value t85089 = G.STREAKS_67; ({ const Value t85090[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t85093 = ({ const Value t85091[] = {q0_41601, Value(1.0)}; call(G.lanesOf_44, undefined, t85091, uint32_t(2)); }); add(t85093, ({ const Value t85092[] = {q0_41601, Value((-1.0))}; call(G.lanesOf_44, undefined, t85092, uint32_t(2)); })); }))))))}; invoke(t85089, NM(197), SITE(54995), t85090, uint32_t(2)); }); });
for (Walk t85094(listed({Value(0.0), Value(1.0)})); t85094.next();) { Value two6_41603 = t85094.now();
{
(void)({ const Value t85095 = c2_41590; invoke(t85095, NM(141), SITE(54996), nullptr, uint32_t(0)); });
{ Value e_41604 = two6_41603;
for (; ({ Value t85097 = e_41604; less(t85097, lengthOf(Z6_41602, SITE(54997)), 0); }); (void)(e_41604 = add(e_41604, Value(2.0)))) {
{
const Value t85098 = listOf(element(Z6_41602, e_41604)); Value lane3_41605 = element(t85098, 0.0); Value side7_41606 = element(t85098, 1.0); double gap3_41607 = (9.0 + (3.0 * num(e_41604))); Value n__41608 = ({ const Value t85099[] = {q0_41601, Value(1.0)}; call(G.lanesOf_44, undefined, t85099, uint32_t(2)); });
{ double i_41609 = std::floor(((num(X02_41594) - 4.0) / gap3_41607));
for (; ({ double t85101 = (i_41609 * gap3_41607); less(Value(t85101), add(X12_41595, Value(4.0)), 0); }); (i_41609 = (i_41609 + 1.0))) {
{
Value r_41610 = ({ const Value t85102[] = {get(world_41593, NM(86), SITE(54998)), add(Value(1500.0), e_41604), Value(i_41609)}; call(G.hash_29, undefined, t85102, uint32_t(3)); });
if (less(r_41610, Value(0.72), 1)) {
continue;
}
double X_41611 = (({ double t85103 = i_41609; (t85103 + (num(r_41610) / 0.72)); }) * gap3_41607); Value z_41612 = ({ const Value t85104[] = {({ const Value t85105 = world_41593; ({ const Value t85106[] = {Value(X_41611)}; invoke(t85105, NM(98), SITE(54999), t85106, uint32_t(1)); }); }), lane3_41605, side7_41606, n__41608}; call(G.streak_68, undefined, t85104, uint32_t(4)); }); double l_41613 = (0.25 + (sm_41600 * (0.6 + (0.72 * num(({ const Value t85107[] = {get(world_41593, NM(86), SITE(55000)), add(Value(1510.0), e_41604), Value(i_41609)}; call(G.hash_29, undefined, t85107, uint32_t(3)); })))))); Value a2_41614 = ({ const Value t85108[] = {Value((X_41611 - l_41613)), z_41612}; call(PX_41591, undefined, t85108, uint32_t(2)); }); Value b_41615 = ({ const Value t85109[] = {Value((X_41611 + l_41613)), z_41612}; call(PX_41591, undefined, t85109, uint32_t(2)); });
if ((less(b_41615, get(get(K_41588, NM(212), SITE(55001)), NM(0), SITE(55002)), 0) || less(a2_41614, get(K_41588, NM(272), SITE(55003)), 1))) {
continue;
}
(void)({ const Value t85110 = c2_41590; ({ const Value t85111[] = {a2_41614, ({ const Value t85112[] = {({ const Value t85113 = world_41593; ({ const Value t85114[] = {Value((X_41611 - l_41613))}; invoke(t85113, NM(344), SITE(55004), t85114, uint32_t(1)); }); }), z_41612}; call(PY_41592, undefined, t85112, uint32_t(2)); })}; invoke(t85110, NM(148), SITE(55005), t85111, uint32_t(2)); }); });
(void)({ const Value t85115 = c2_41590; ({ const Value t85116[] = {b_41615, ({ const Value t85117[] = {({ const Value t85118 = world_41593; ({ const Value t85119[] = {Value((X_41611 + l_41613))}; invoke(t85118, NM(344), SITE(55006), t85119, uint32_t(1)); }); }), z_41612}; call(PY_41592, undefined, t85117, uint32_t(2)); })}; invoke(t85115, NM(147), SITE(55007), t85116, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t85123 = ({ const Value t85120[] = {(truthy(two6_41603) ? ({ const Value t85121[] = {get(L3_41598, NM(204), SITE(55008)), G.WHITE_66, Value((0.3 * num(get(L3_41598, NM(231), SITE(55009)))))}; call(mixc14_41597, undefined, t85121, uint32_t(3)); }) : G.BLACK_65), Value(({ double t85122 = ((truthy(two6_41603) ? 0.13 : 0.3) * num(q2_41589)); (t85122 * (0.45 + (0.55 * Jmax(num(get(L3_41598, NM(231), SITE(55010))), 0.3)))); }))}; call(css11_41596, undefined, t85120, uint32_t(2)); }); set(c2_41590, NM(140), t85123, SITE(55011)); t85123; });
(void)({ const double t85124 = 1.1; set(c2_41590, NM(144), Value(t85124), SITE(55012)); t85124; });
(void)({ const Value t85125 = c2_41590; invoke(t85125, NM(145), SITE(55013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t85126 = self; ({ const Value t85127[] = {K_41588, q2_41589}; invoke(t85126, NM(2460), SITE(55014), t85127, uint32_t(2)); }); });
return undefined;
}
// whirlOf 912
Value w6010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_41661 = c[0]; Value r_41662 = c[1]; 
return (truthy(get(self, NM(1437), SITE(55098))) ? ({ const Value t85205[] = {Value(({ double t85209 = (std::fabs(num(v_41661)) / num(({ const Value t85206 = r_41662; truthy(t85206) ? t85206 : Value(0.33); }))); (t85209 * num(({ const Value t85207[] = {({ const Value t85208 = get(self, NM(939), SITE(55097)); truthy(t85208) ? t85208 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_25, undefined, t85207, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_28, undefined, t85205, uint32_t(3)); }) : Value(0.0));
}
// soft 922
Value w6012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_41671 = c[0]; 
double v_41672 = std::fabs(num(get(self, NM(150), SITE(55107))));
return Value((truthy(get(self, NM(1437), SITE(55108))) ? ({ double t85217 = ((v_41672 * 0.017) * num(m3_41671)); (t85217 * num(({ const Value t85216[] = {Value(v_41672), Value(24.0), Value(60.0)}; call(G.ease_28, undefined, t85216, uint32_t(3)); }))); }) : 0.0));
}
// fix 1224
Value w6037(const Call& c) { (void)c;     Value v_41909 = c[0]; Value d_41910 = c[1]; 
Value s2_41911 = ({ const Value t85595 = v_41909; ({ const Value t85596[] = {d_41910}; invoke(t85595, NM(157), SITE(55418), t85596, uint32_t(1)); }); });
return (truthy(({ const Value t85599 = regex(TX(4902), ""); ({ const Value t85600[] = {s2_41911}; invoke(t85599, NM(196), SITE(55420), t85600, uint32_t(1)); }); })) ? ({ const Value t85597 = s2_41911; ({ const Value t85598[] = {Value(1.0)}; invoke(t85597, NM(197), SITE(55419), t85598, uint32_t(1)); }); }) : s2_41911);
}
// metric 1545
Value w6060(const Call& c) { (void)c;     Value car3_41986 = c[0]; 
return listed({listed({TX(2796), listed({listed({TX(2608), TX(4908), TX(4596), Value(0.0), get(car3_41986, NM(2256), SITE(55804))}), listed({TX(4909), TX(4910), TX(4355), Value(0.0), get(car3_41986, NM(2257), SITE(55805)), Value(0.0), Value(0.0), Value(((-num(get(car3_41986, NM(2257), SITE(55806)))) * 0.3))}), listed({TX(4911), TX(4912), TX(4913), Value(1.0), Value((equal(get(car3_41986, NM(1971), SITE(55807)), TX(2931)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4914), TX(4915), TX(4913), Value(0.0), get(car3_41986, NM(2258), SITE(55808))}), listed({TX(4916), TX(4917), TX(4665), Value(0.0), Value((equal(get(car3_41986, NM(1971), SITE(55809)), TX(2931)) ? 130.0 : 300.0))}), listed({TX(4918), TX(4919), TX(4920), Value(1.0), Value(40.0)}), listed({TX(4921), TX(4922), TX(4665), Value(1.0), Value(50.0)}), listed({TX(4098), TX(4923), TX(4098), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4924), ({ Arr* t85955 = array(6); t85955->push((equal(get(car3_41986, NM(1971), SITE(55813)), TX(2931)) ? listed({TX(1202), TX(4925), TX(1202), Value(2.0), Value(1.1)}) : listed({TX(4748), TX(4926), TX(4748), Value(2.0), Value((num(get(car3_41986, NM(1863), SITE(55810))) * 1.8)), Value((num(get(car3_41986, NM(1863), SITE(55811))) * 1.12)), Value((num(get(car3_41986, NM(1863), SITE(55812))) * 1.35))}))); spread(t85955, (equal(get(car3_41986, NM(1971), SITE(55814)), TX(2625)) ? listed({listed({TX(4927), TX(4928), TX(4929), Value(0.0), Value(170.0)})}) : Value(array()))); t85955->push(listed({TX(2467), TX(4930), TX(4931), Value(0.0), Value((num(get(car3_41986, NM(2256), SITE(55815))) * 1.25))})); t85955->push(listed({TX(17), TX(4932), TX(4931), Value(1.0), Value((num(get(car3_41986, NM(2256), SITE(55816))) * 0.09))})); t85955->push(listed({TX(4933), TX(4934), TX(4935), Value(1.0), ({ const Value t85959 = ({ Value t85957; t85957 = ({ const Value t85958 = get(car3_41986, NM(2021), SITE(55817)); if (t85958.none()) goto L85956; get(t85958, NM(260), SITE(55818)); }); L85956: t85957; }); truthy(t85959) ? t85959 : Value(60.0); })})); spread(t85955, (less(({ Value t85961; t85961 = ({ const Value t85962 = get(car3_41986, NM(2066), SITE(55819)); if (t85962.none()) goto L85960; get(t85962, NM(2001), SITE(55820)); }); L85960: t85961; }), Value(0.0), 1) ? listed({listed({TX(805), TX(4936), TX(4665), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t85955}; })}), listed({TX(3115), ({ const Value t85963 = listed({listed({TX(4937), TX(4938), TX(4811), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4939), TX(4940), TX(4811), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4941), TX(4942), TX(4913), Value(1.0), Value(7.0)}), listed({TX(4943), TX(4944), TX(4811), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t85964[] = {Value(function(w6061, "", 1, {car3_41986}, 2))}; invoke(t85963, NM(4), SITE(55821), t85964, uint32_t(1)); }); })}), listed({TX(4945), listed({listed({TX(4946), TX(4947), TX(4948), Value(0.0), get(car3_41986, NM(2260), SITE(55822))}), listed({TX(2647), TX(4949), TX(4665), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4950), TX(4693), TX(4811), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4951), TX(4952), TX(4953), Value(0.0), get(car3_41986, NM(1811), SITE(55823))}), listed({TX(4954), TX(4955), TX(4956), Value(0.0), Value(900.0)})})}), listed({TX(4957), listed({listed({TX(1347), TX(4958), TX(1347), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4959), TX(4960), TX(4811), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4961), TX(4962), TX(4811), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2995), TX(4963), TX(4665), Value(0.0), Value(100.0)})})})});
}
// function 1855
Value w6114(const Call& c) { Globals& G = *now_; (void)c;   const Value b_42211 = c.fn->held_()[0]; const double L3_42206 = num(c.fn->held_()[1]); const double lh_42205 = num(c.fn->held_()[2]); const Value w_42203 = c.fn->held_()[3]; const double R3_42207 = num(c.fn->held_()[4]);  const Value t86389 = listOf(c[0]); Value name_42212 = element(t86389, 1.0); Value k_42213 = c[1]; 
(void)({ const Value t86390 = get(G.C_114, NM(204), SITE(56196)); set(b_42211, NM(49), t86390, SITE(56197)); t86390; });
(void)({ const Value t86391 = b_42211; ({ const Value t86392[] = {Value(L3_42206), Value((Jround((num(add(k_42213, Value(1.0))) * lh_42205)) - 1.0)), w_42203, Value(1.0)}; invoke(t86391, NM(243), SITE(56198), t86392, uint32_t(4)); }); });
(void)({ const Value t86393[] = {b_42211, name_42212, Value(((num(w_42203) - R3_42207) + 6.0)), Value(((num(k_42213) * lh_42205) + 14.0)), Value(12.0)}; call(G.label_134, undefined, t86393, uint32_t(5)); });
return undefined;
}
// max 2752
Value w6199(const Call& c) { (void)c;     Value r_42721 = c[0]; 
return Value((std::ceil(((num(r_42721) * 1.05) / 1000.0)) * 1000.0));
}
// live 3904
Value w6302(const Call& c) { (void)c; Value self = c.self;  const Value water5_42353 = c.fn->held_()[0]; const Value fuel2_42354 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value SANS3_42361 = c.fn->held_()[4]; const Value U2_42359 = c.fn->held_()[5];  Value p_43458 = c[0]; Value S37_43459 = c[1]; Value D9_43460 = c[2]; Value v_43461 = c[3]; 
Value t_43462 = get(v_43461, NM(104), SITE(58025)); Value N8_43463 = TX(5590); Value hub2_43464 = TX(3977);
(void)({ const Value t89457 = listed({({ const Value t89455[] = {t_43462}; call(water5_42353, undefined, t89455, uint32_t(1)); }), ({ const Value t89456[] = {t_43462, D9_43460}; call(fuel2_42354, undefined, t89456, uint32_t(2)); })}); ({ const Value t89458[] = {Value(function(w6303, "", 2, {p_43458, clk2_42348, clamp52_42350, N8_43463, hub2_43464, self}, 2))}; invoke(t89457, NM(12), SITE(58026), t89458, uint32_t(1)); }); });
(void)({ const Value t89464 = listed({listed({TX(5342), ({ const Value t89459 = get(v_43461, NM(81), SITE(58027)); !truthy(t89459) ? t89459 : Value(!truthy(get(t_43462, NM(2273), SITE(58028)))); })}), listed({TX(5342), ({ const Value t89462 = ({ const Value t89460 = get(v_43461, NM(81), SITE(58029)); !truthy(t89460) ? t89460 : get(t_43462, NM(2273), SITE(58030)); }); !truthy(t89462) ? t89462 : Value(less(({ const Value t89461 = get(t_43462, NM(2511), SITE(58031)); truthy(t89461) ? t89461 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t89463 = get(v_43461, NM(81), SITE(58032)); !truthy(t89463) ? t89463 : Value(!!truthy(get(t_43462, NM(2535), SITE(58033)))); })}), listed({TX(5342), Value(!!truthy(get(t_43462, NM(527), SITE(58034))))})}); ({ const Value t89465[] = {Value(function(w6304, "", 2, {p_43458}, 2))}; invoke(t89464, NM(12), SITE(58035), t89465, uint32_t(1)); }); });
(void)({ const Value t89466 = p_43458; ({ const Value t89467[] = {get(v_43461, NM(57), SITE(58036)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_43461, NM(81), SITE(58037))) ? TX(5389) : TX(5591)), ({ Obj* t89468 = object(2); copyInto(t89468, SANS3_42361); t89468->put(NM(2493), Value(12.0)); Value{t89468}; })}; invoke(t89466, NM(2521), SITE(58038), t89467, uint32_t(6)); }); });
(void)({ const Value t89469 = p_43458; ({ const Value t89470[] = {get(v_43461, NM(881), SITE(58039)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_43461, NM(81), SITE(58040))) ? TX(5389) : TX(5591)), ({ Obj* t89471 = object(2); copyInto(t89471, SANS3_42361); t89471->put(NM(2493), Value(34.0)); Value{t89471}; })}; invoke(t89469, NM(2521), SITE(58041), t89470, uint32_t(6)); }); });
for (Walk t89472(listed({listed({Value((-56.0)), ({ const Value t89474[] = {Value(((-126.0) + (252.0 * num(f6151(v_43461, f6147(D9_43460), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89474, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t89475 = p_43458; ({ const Value t89476[] = {S37_43459, get(v_43461, NM(28), SITE(58042))}; invoke(t89475, NM(1370), SITE(58043), t89476, uint32_t(2)); }); })})})); t89472.next();) { const Value t89473 = listOf(t89472.now()); Value X_43472 = element(t89473, 0.0); Value w_43473 = element(t89473, 1.0);
{
(void)({ const Value t89477 = p_43458; ({ const Value t89478[] = {X_43472, Value((-6.0)), w_43473, TX(5076), Value(50.0), Value(3.2), N8_43463, Value(0.0)}; invoke(t89477, NM(527), SITE(58044), t89478, uint32_t(8)); }); });
(void)({ const Value t89479 = p_43458; ({ const Value t89480[] = {X_43472, Value((-6.0)), Value(7.0), hub2_43464}; invoke(t89479, NM(215), SITE(58045), t89480, uint32_t(4)); }); });
}
}
return undefined;
}
// disc 4937
Value w6346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43786 = c[0]; Value py2_43787 = c[1]; Value r_43788 = c[2]; Value c2_43789 = c[3]; 
Value x_43790 = get(self, NM(0), SITE(58402));
(void)({ const Value t90066 = c2_43789; set(x_43790, NM(49), t90066, SITE(58403)); t90066; });
(void)({ const Value t90067 = x_43790; invoke(t90067, NM(141), SITE(58404), nullptr, uint32_t(0)); });
(void)({ const Value t90068 = x_43790; ({ const Value t90069[] = {px3_43786, py2_43787, r_43788, Value(0.0), Value(G.TAU3_169)}; invoke(t90068, NM(158), SITE(58405), t90069, uint32_t(5)); }); });
(void)({ const Value t90070 = x_43790; invoke(t90070, NM(143), SITE(58406), nullptr, uint32_t(0)); });
return undefined;
}
// live 5245
Value w6385(const Call& c) { Globals& G = *now_; (void)c;     Value p_44010 = c[0]; Value S37_44011 = c[1]; Value D9_44012 = c[2]; Value v_44013 = c[3]; 
(void)({ const Value t90460 = p_44010; ({ const Value t90461[] = {Value(0.0), Value(0.0), ({ const Value t90462 = p_44010; ({ const Value t90463[] = {S37_44011, get(v_44013, NM(28), SITE(58687))}; invoke(t90462, NM(1370), SITE(58688), t90463, uint32_t(2)); }); }), TX(5047), Value(88.0), Value(6.0), TX(5654), Value(16.0)}; invoke(t90460, NM(527), SITE(58689), t90461, uint32_t(8)); }); });
(void)({ const Value t90464 = p_44010; ({ const Value t90465[] = {Value(0.0), Value(0.0), Value(9.0), TX(5655)}; invoke(t90464, NM(215), SITE(58690), t90465, uint32_t(4)); }); });
(void)({ const Value t90466 = p_44010; ({ const Value t90467[] = {get(v_44013, NM(57), SITE(58691)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t90468 = v_44013; ({ const Value t90469[] = {TX(1551), TX(5652)}; invoke(t90468, NM(205), SITE(58692), t90469, uint32_t(2)); }); }), G.DIN_193}; invoke(t90466, NM(2521), SITE(58693), t90467, uint32_t(6)); }); });
(void)({ const Value t90470[] = {p_44010, get(v_44013, NM(881), SITE(58694)), Value(0.0), Value(72.0), Value(24.0), TX(1551), Value(54.0)}; call(G.num2_199, undefined, t90470, uint32_t(7)); });
(void)({ const Value t90471 = p_44010; ({ const Value t90472[] = {get(v_44013, NM(2530), SITE(58695)), Value(0.0), Value(90.0), Value(8.0), TX(5653)}; invoke(t90471, NM(60), SITE(58696), t90472, uint32_t(5)); }); });
return undefined;
}
// X 6909
Value w6534(const Call& c) { (void)c;     Value f3_44734 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_44734))));
}
// sill 9110
Value w6654(const Call& c) { (void)c;     Value z_45244 = c[0]; Value edge5_45245 = c[1]; 
return Value((({ double t93958 = (3.75 * num(z_45244)); (t93958 / num(add(edge5_45245, Value(0.6)))); }) - 4.6));
}
// hi 9874
Value f6722(double X_45678, Value dx_45634, Value i0_45631, Value N8_45632, Value Y_45636) { Globals& G = *now_; 
Value u_45679 = ({ const Value t95081[] = {Value(((X_45678 / num(dx_45634)) - num(i0_45631))), Value(0.0), Value((num(N8_45632) - 1.001))}; call(G.clamp_25, undefined, t95081, uint32_t(3)); }); double j_45680 = double(i32(num(u_45679)) | i32(0.0));
return ({ const Value t95082[] = {element(Y_45636, j_45680), element(Y_45636, (j_45680 + 1.0)), Value((num(u_45679) - j_45680))}; call(G.mix_26, undefined, t95082, uint32_t(3)); });
}
// function 14305
Value w7018(const Call& c) { Globals& G = *now_; (void)c;     Value K_47774 = c[0]; Value i_47775 = c[1]; Value T4_47776 = c[2]; 
Value g_47777 = ({ const Value t101189 = K_47774; ({ const Value t101190[] = {Value(0.3), get(T4_47776, NM(200), SITE(65946))}; invoke(t101189, NM(356), SITE(65947), t101190, uint32_t(2)); }); }); Value P14_47778 = f92(K_47774, T4_47776, made(SHAPE(788), {g_47777})); double n3_47779 = 22.0;
for (Walk t101191(listed({Value(1.0), Value(0.0)})); t101191.next();) { Value back4_47780 = t101191.now();
{ double e_47781 = 0.0;
for (; (e_47781 < n3_47779); (e_47781 = (e_47781 + 1.0))) {
{
double a2_47782 = ({ double t101195 = ((e_47781 - (n3_47779 / 2.0)) * 25.0); (t101195 + (12.0 * num(({ const Value t101193 = T4_47776; ({ const Value t101194[] = {add(Value(1.0), back4_47780), Value(e_47781)}; invoke(t101193, NM(108), SITE(65948), t101194, uint32_t(2)); }); })))); }); double mid6_47783 = std::exp((-Jpow(((e_47781 - (n3_47779 * 0.45)) / 5.0), 2.0))); double h4_47784 = (truthy(back4_47780) ? ({ double t101200 = (26.0 + ((58.0 * mid6_47783) * num(({ const Value t101196 = T4_47776; ({ const Value t101197[] = {Value(3.0), Value(e_47781)}; invoke(t101196, NM(108), SITE(65949), t101197, uint32_t(2)); }); })))); (t101200 + (8.0 * num(({ const Value t101198 = T4_47776; ({ const Value t101199[] = {Value(4.0), Value(e_47781)}; invoke(t101198, NM(108), SITE(65950), t101199, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t101201 = T4_47776; ({ const Value t101202[] = {Value(5.0), Value(e_47781)}; invoke(t101201, NM(108), SITE(65951), t101202, uint32_t(2)); }); }))))); double w_47785 = (13.0 + (11.0 * num(({ const Value t101203 = T4_47776; ({ const Value t101204[] = {add(Value(6.0), back4_47780), Value(e_47781)}; invoke(t101203, NM(108), SITE(65952), t101204, uint32_t(2)); }); })))); Value q2_47786 = ({ Value t101207 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t101207, double(i32((num(({ const Value t101205 = T4_47776; ({ const Value t101206[] = {add(Value(8.0), back4_47780), Value(e_47781)}; invoke(t101205, NM(108), SITE(65953), t101206, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t101208 = T4_47776; ({ const Value t101209[] = {add(Value(10.0), back4_47780), Value(e_47781)}; invoke(t101208, NM(108), SITE(65954), t101209, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t101210 = P14_47778; ({ const Value t101211[] = {Value(a2_47782), Value((-4.0)), Value(w_47785), Value((h4_47784 + 4.0)), q2_47786}; invoke(t101210, NM(212), SITE(65955), t101211, uint32_t(5)); }); });
if ((!truthy(back4_47780) && less(({ const Value t101212 = T4_47776; ({ const Value t101213[] = {Value(12.0), Value(e_47781)}; invoke(t101212, NM(108), SITE(65956), t101213, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t101214 = P14_47778; ({ const Value t101215[] = {listed({listed({Value((a2_47782 - 0.5)), Value((h4_47784 - 0.2))}), listed({Value((a2_47782 + 3.0)), Value((h4_47784 + 5.0))}), listed({Value(((a2_47782 + w_47785) - 3.0)), Value((h4_47784 + 5.0))}), listed({Value(((a2_47782 + w_47785) + 0.5)), Value((h4_47784 - 0.2))})}), ({ const Value t101216 = P14_47778; ({ const Value t101217[] = {G.TILE_280}; invoke(t101216, NM(217), SITE(65957), t101217, uint32_t(1)); }); })}; invoke(t101214, NM(211), SITE(65958), t101215, uint32_t(2)); }); });
} else {
(void)({ const Value t101218 = P14_47778; ({ const Value t101219[] = {Value((a2_47782 + (w_47785 * 0.3))), Value(h4_47784), Value((w_47785 * 0.3)), Value(2.6), q2_47786, Value(false)}; invoke(t101218, NM(212), SITE(65959), t101219, uint32_t(6)); }); });
}
(void)({ const Value t101220 = P14_47778; ({ const Value t101221[] = {Value((a2_47782 + 1.6)), Value(2.0), Value(std::floor(((w_47785 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_47784 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t101223 = ({ Value t101222 = get(i_47775, NM(86), SITE(65960)); add(t101222, Value(e_47781)); }); add(t101223, Value((num(back4_47780) * 40.0))); }), made(SHAPE(1196), {Value(0.94)})}; invoke(t101220, NM(222), SITE(65961), t101221, uint32_t(10)); }); });
if (truthy(({ const Value t101224 = back4_47780; !truthy(t101224) ? t101224 : Value((h4_47784 > 58.0)); }))) {
(void)({ const Value t101225 = P14_47778; ({ const Value t101226[] = {Value((a2_47782 + (w_47785 / 2.0))), Value((h4_47784 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t101225, NM(225), SITE(65962), t101226, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t101227 = P14_47778; ({ const Value t101228[] = {Value((-58.0)), Value(function(w7019, "", 0, {K_47774, T4_47776, g_47777, i_47775}, 2))}; invoke(t101227, NM(208), SITE(65963), t101228, uint32_t(2)); }); });
return undefined;
}
// heap 15687
Value w7136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48333 = c[0]; Value a2_48334 = c[1]; Value b_48335 = c[2]; Value n3_48336 = c[3]; Value cols_48337 = c[4]; Value t102264 = c[5]; if (t102264.undef()) t102264 = Value(0.16); Value s2_48338 = t102264; 
{ double e_48339 = 0.0;
for (; less(Value(e_48339), n3_48336, 0); (e_48339 = (e_48339 + 1.0))) {
(void)({ const Value t102266 = P14_48333; ({ const Value t102267[] = {add(a2_48334, Value((num(({ const Value t102268[] = {Value(e_48339), n3_48336}; call(G.hash_29, undefined, t102268, uint32_t(2)); })) * num(b_48335)))), Value((0.35 + (0.35 * num(({ const Value t102269[] = {Value(e_48339), n3_48336, Value(2.0)}; call(G.hash_29, undefined, t102269, uint32_t(3)); }))))), s2_48338, element(cols_48337, ({ double t102270 = e_48339; Jmod(t102270, num(lengthOf(cols_48337, SITE(66616)))); })), Value(false)}; invoke(t102266, NM(215), SITE(66617), t102267, uint32_t(5)); }); });
} }
return undefined;
}
// function 16447
Value w7198(const Call& c) { Globals& G = *now_; (void)c;   const Value i_48753 = c.fn->held_()[0];  Value doy_48754 = c[0]; 
double on13_48755 = ({ Value t103535 = ({ const Value t103533[] = {doy_48754, Value(208.0), Value(224.0)}; call(G.ease_28, undefined, t103533, uint32_t(3)); }); (num(t103535) * (1.0 - num(({ const Value t103534[] = {doy_48754, Value(248.0), Value(266.0)}; call(G.ease_28, undefined, t103534, uint32_t(3)); })))); }); Value late_48756 = ({ const Value t103536[] = {doy_48754, Value(250.0), Value(280.0)}; call(G.ease_28, undefined, t103536, uint32_t(3)); }); Value a2_48757 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_48753); Value b_48758 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_48753); Value g_48759 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t103537 = a2_48757; ({ const Value t103538[] = {Value(function(w7199, "", 2, {g_48759, late_48756, b_48758, Value(on13_48755)}, 2))}; invoke(t103537, NM(41), SITE(67422), t103538, uint32_t(1)); }); });
}
// hashOf 17957
Value w7239(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48875 = c[0]; Value b_48876 = c[1]; 
return ({ const Value t103671[] = {Value(double(i32(num(a2_48875)) | i32(0.0))), Value(47.0), b_48876}; call(G.hash_29, undefined, t103671, uint32_t(3)); });
}
// rgba 18421
Value w7263(const Call& c) { (void)c;     Value c2_48945 = c[0]; Value a2_48946 = c[1]; 
return glue({TX(75), element(c2_48945, 0.0), TX(25), element(c2_48945, 1.0), TX(25), element(c2_48945, 2.0), TX(25), ({ const Value t103831 = Value(Jmax(0.0, Jmin(1.0, num(a2_48946)))); ({ const Value t103832[] = {Value(3.0)}; invoke(t103831, NM(157), SITE(67545), t103832, uint32_t(1)); }); }), TX(76)});
}
// stage 19634
Value w7366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49376 = c[0]; Value v_49377 = c[1]; Value st4_49378 = c[2]; Value hit2_49379 = c[3]; Value tail3_49380 = c[4]; Value three_49381 = c[5]; 
Value T4_49382 = get(self, NM(811), SITE(68853)); Value l_49383 = get(T4_49382, NM(168), SITE(68854)); Value P14_49384 = ({ const Value t105037 = get(T4_49382, NM(1181), SITE(68855)); ({ const Value t105038[] = {add(s2_49376, Value(200.0))}; invoke(t105037, NM(6), SITE(68856), t105038, uint32_t(1)); }); }); double top2_49385 = (truthy(get(P14_49384, NM(448), SITE(68860))) ? ({ double t105039 = (num(get(P14_49384, NM(448), SITE(68857))) / 3.6); (t105039 * num(element(get(get(T4_49382, NM(811), SITE(68858)), NM(459), SITE(68859)), 0.0))); }) : 99.0); double u_49386 = Jmin(top2_49385, ({ Value t105043 = ({ const Value t105040 = T4_49382; ({ const Value t105041[] = {P14_49384}; invoke(t105040, NM(1893), SITE(68861), t105041, uint32_t(1)); }); }); (num(t105043) * (0.9 + (0.15 * num(({ const Value t105042 = self; invoke(t105042, NM(1251), SITE(68862), nullptr, uint32_t(0)); }))))); })); double at14_49387 = ({ double t105044 = (num(tail3_49380) * (truthy(three_49381) ? 0.55 : 1.0)); (t105044 + (truthy(three_49381) ? 0.0 : 0.7)); }); double tm_49388 = Jmax(at14_49387, ({ double t105045 = (G.FAR_652 + 6.0); (t105045 / num(add(v_49377, Value(u_49386)))); }));
if (truthy(({ const bool t105048 = less(Value(tm_49388), add(tail3_49380, Value((truthy(three_49381) ? (-0.4) : 1.1))), 1); t105048 ? Value(t105048) : ({ const Value t105046 = l_49383; ({ const Value t105047[] = {Value(function(w7367, "", 1, {s2_49376, v_49377}, 2))}; invoke(t105046, NM(8), SITE(68863), t105047, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_49389 = add(add(s2_49376, Value((tm_49388 * num(add(v_49377, Value(u_49386)))))), Value(5.0));
if (!truthy(({ const Value t105049 = self; ({ const Value t105050[] = {s2_49376, add(x_49389, Value(60.0)), get(P14_49384, NM(448), SITE(68864))}; invoke(t105049, NM(1524), SITE(68865), t105050, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t105057 = !truthy(({ const Value t105051 = self; ({ const Value t105052[] = {s2_49376, add(x_49389, Value(60.0))}; invoke(t105051, NM(2643), SITE(68866), t105052, uint32_t(2)); }); })); t105057 ? Value(t105057) : ({ const Value t105055 = ({ const Value t105053 = get(T4_49382, NM(30), SITE(68867)); ({ const Value t105054[] = {Value((num(x_49389) - 60.0)), add(x_49389, Value(60.0))}; invoke(t105053, NM(73), SITE(68868), t105054, uint32_t(2)); }); }); ({ const Value t105056[] = {Value(function(w7368, "", 1, {}, 2))}; invoke(t105055, NM(8), SITE(68869), t105056, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_49393 = (num(lengthOf(l_49383, SITE(68870))) - 1.0);
for (; (i_49393 >= 0.0); (i_49393 = (i_49393 - 1.0))) {
if ((((less(get(element(l_49383, i_49393), NM(96), SITE(68871)), Value(0.0), 0) && !truthy(get(element(l_49383, i_49393), NM(502), SITE(68872)))) && less(get(element(l_49383, i_49393), NM(64), SITE(68873)), s2_49376, 1)) && ({ Value t105059 = get(element(l_49383, i_49393), NM(64), SITE(68874)); less(t105059, add(x_49389, Value(90.0)), 0); }))) {
(void)({ const Value t105060 = l_49383; ({ const Value t105061[] = {Value(i_49393), Value(1.0)}; invoke(t105060, NM(292), SITE(68875), t105061, uint32_t(2)); }); });
}
} }
Value o_49390 = ({ const Value t105062 = T4_49382; ({ const Value t105063[] = {x_49389, Value((-1.0)), ({ const Value t105064 = get(T4_49382, NM(30), SITE(68876)); ({ const Value t105065[] = {x_49389, Value(0.0)}; invoke(t105064, NM(6), SITE(68877), t105065, uint32_t(2)); }); }), Value(0.0), get(st4_49378, NM(1378), SITE(68878)), null, Value(function(w7369, "", 1, {Value(u_49386)}, 2))}; invoke(t105062, NM(437), SITE(68879), t105063, uint32_t(7)); }); });
if ((!truthy(o_49390) || (u_49386 < 11.0))) {
{
if (truthy(o_49390)) {
(void)({ const Value t105066 = l_49383; ({ const Value t105067[] = {({ const Value t105068 = l_49383; ({ const Value t105069[] = {o_49390}; invoke(t105068, NM(334), SITE(68880), t105069, uint32_t(1)); }); }), Value(1.0)}; invoke(t105066, NM(292), SITE(68881), t105067, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t105070 = regex(TX(6405), ""); ({ const Value t105071[] = {get(o_49390, NM(117), SITE(68882))}; invoke(t105070, NM(196), SITE(68883), t105071, uint32_t(1)); }); }))) {
{
(void)({ const Value t105072 = l_49383; ({ const Value t105073[] = {({ const Value t105074 = l_49383; ({ const Value t105075[] = {o_49390}; invoke(t105074, NM(334), SITE(68884), t105075, uint32_t(1)); }); }), Value(1.0)}; invoke(t105072, NM(292), SITE(68885), t105073, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t105076 = u_49386; set(o_49390, NM(150), Value(t105076), SITE(68886)); t105076; });
(void)({ const Value t105077 = made(SHAPE(1286), {o_49390, hit2_49379, add(get(T4_49382, NM(105), SITE(68887)), Value(tm_49388)), Value(u_49386), three_49381, Value(top2_49385)}); set(self, NM(1128), t105077, SITE(68888)); t105077; });
({ const Value t105078 = get(self, NM(2224), SITE(68889)); const Value t105080 = get(t105078, NM(814), SITE(68890)); const double t105081 = (num(t105080) + 1.0); set(t105078, NM(814), Value(t105081), SITE(68891)); t105081; });
(void)({ const Value t105084 = ({ const Value t105082 = self; ({ const Value t105083[] = {st4_49378}; invoke(t105082, NM(276), SITE(68892), t105083, uint32_t(1)); }); }); set(self, NM(474), t105084, SITE(68893)); t105084; });
return Value(true);
}
// back 19753
Value w7377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_49451 = c[0]; Value tm_49452 = c[1]; 
if (equal(M7_49451, get(self, NM(811), SITE(69030)))) {
{
(void)({ const Value t105216 = made(SHAPE(1289), {Value(0.0), Value(true), Value((less(tm_49452, Value(2.2), 0) && less(get(M7_49451, NM(906), SITE(69031)), Value(0.4), 1)))}); set(self, NM(2629), t105216, SITE(69032)); t105216; });
if ((less(get(M7_49451, NM(906), SITE(69033)), Value(0.5), 1) && !truthy(get(self, NM(2646), SITE(69034))))) {
{
(void)({ const bool t105217 = true; set(self, NM(2646), Value(t105217), SITE(69035)); t105217; });
({ const Value t105218 = get(self, NM(2224), SITE(69036)); const Value t105220 = get(t105218, NM(513), SITE(69037)); const double t105221 = (num(t105220) + 1.0); set(t105218, NM(513), Value(t105221), SITE(69038)); t105221; });
}
}
if (less(get(M7_49451, NM(906), SITE(69039)), Value(0.1), 0)) {
(void)({ const bool t105222 = false; set(self, NM(2646), Value(t105222), SITE(69040)); t105222; });
}
}
} else {
{
(void)({ const double t105223 = 0.0; set(M7_49451, NM(498), Value(t105223), SITE(69041)); t105223; });
(void)({ const double t105224 = 0.0; set(M7_49451, NM(2647), Value(t105224), SITE(69042)); t105224; });
(void)({ const double t105225 = 0.0; set(M7_49451, NM(1944), Value(t105225), SITE(69043)); t105225; });
(void)({ const double t105226 = 0.4; set(M7_49451, NM(2630), Value(t105226), SITE(69044)); t105226; });
(void)({ const bool t105227 = true; set(M7_49451, NM(1004), Value(t105227), SITE(69045)); t105227; });
}
}
return undefined;
}
// function 19800
Value w7381(const Call& c) { (void)c;   const Value o_49467 = c.fn->held_()[0];  Value q2_49471 = c[0]; 
return ({ const Value t105284 = ({ const Value t105282 = ({ const Value t105280 = get(q2_49471, NM(45), SITE(69114)); !truthy(t105280) ? t105280 : Value(less(get(q2_49471, NM(96), SITE(69115)), Value(0.0), 1)); }); !truthy(t105282) ? t105282 : Value(({ Value t105281 = get(q2_49471, NM(64), SITE(69116)); less(t105281, get(o_49467, NM(64), SITE(69117)), 1); })); }); !truthy(t105284) ? t105284 : Value((({ Value t105283 = get(q2_49471, NM(64), SITE(69118)); (num(t105283) - num(get(o_49467, NM(64), SITE(69119)))); }) < 30.0)); });
}
// function 21181
Value w7503(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_50162 = c[0]; 
return Value((((less(get(q2_50162, NM(96), SITE(71027)), Value(0.0), 1) && !truthy(get(q2_50162, NM(502), SITE(71028)))) && less(get(q2_50162, NM(6), SITE(71029)), Value(0.6), 0)) && (std::fabs(({ Value t107135 = get(q2_50162, NM(64), SITE(71030)); (num(t107135) - num(get(self, NM(64), SITE(71031)))); })) < 45.0)));
}
// P3 21835
Value w7518(const Call& c) { (void)c;     Value t_50408 = c[0]; 
return ({ const Value t108137[] = {t_50408}; construct(global(NM(348), SITE(72374)), t108137, uint32_t(1)); });
}
// clap 22333
Value w7585(const Call& c) { Globals& G = *now_; (void)c;     Value t_50536 = c[0]; 
Value u_50537 = ({ const Value t108343[] = {({ const Value t108344[] = {Value((num(t_50536) * 8.0))}; call(G.sin2_709, undefined, t108344, uint32_t(1)); })}; call(G.abs_711, undefined, t108343, uint32_t(1)); });
return made(SHAPE(1321), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_50537))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_50537))))}), Value((0.04 * num(({ const Value t108345[] = {Value((num(t_50536) * 4.0))}; call(G.sin2_709, undefined, t108345, uint32_t(1)); }))))});
}
// ohno 22340
Value w7589(const Call& c) { Globals& G = *now_; (void)c;     Value t_50541 = c[0]; 
return made(SHAPE(1332), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t108353[] = {Value((num(t_50541) * 2.5))}; call(G.sin2_709, undefined, t108353, uint32_t(1)); }))))), Value((-0.1))});
}
// pump 22427
Value w7648(const Call& c) { Globals& G = *now_; (void)c;     Value t_50604 = c[0]; 
double u_50605 = (0.5 + (0.5 * num(({ const Value t108449[] = {Value((num(t_50604) * 9.0))}; call(G.sin2_709, undefined, t108449, uint32_t(1)); }))));
return made(SHAPE(1361), {Value((0.28 + (0.14 * u_50605))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_50605)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// face 26802
Value w7793(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51181 = c.fn->held_()[0];  Value v_51184 = c[0]; 
return ({ const Value t109511 = K_51181; ({ const Value t109512[] = {({ const Value t109513 = K_51181; ({ const Value t109514[] = {({ const Value t109515 = K_51181; ({ const Value t109516[] = {({ const Value t109517 = get(K_51181, NM(154), SITE(73102)); ({ const Value t109518[] = {({ const Value t109519[] = {v_51184}; call(G.hx2_900, undefined, t109519, uint32_t(1)); })}; invoke(t109517, NM(237), SITE(73103), t109518, uint32_t(1)); }); }), get(get(K_51181, NM(154), SITE(73104)), NM(63), SITE(73105)), Value(0.1)}; invoke(t109515, NM(199), SITE(73106), t109516, uint32_t(3)); }); }), ({ const Value t109520 = K_51181; ({ const Value t109521[] = {({ const Value t109522[] = {v_51184}; call(G.hx2_900, undefined, t109522, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t109520, NM(199), SITE(73107), t109521, uint32_t(3)); }); }), get(get(K_51181, NM(154), SITE(73108)), NM(189), SITE(73109))}; invoke(t109513, NM(199), SITE(73110), t109514, uint32_t(3)); }); })}; invoke(t109511, NM(198), SITE(73111), t109512, uint32_t(1)); }); });
}
// spot 26883
Value w7809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51218 = c[0]; 
Value p_51219 = get(self, NM(584), SITE(73178)); Value l_51220 = ({ const Value t109589 = ({ const Value t109587 = get(p_51219, NM(845), SITE(73179)); ({ const Value t109588[] = {Value(function(w7810, "", 1, {}, 2))}; invoke(t109587, NM(4), SITE(73180), t109588, uint32_t(1)); }); }); ({ const Value t109590[] = {Value(function(w7811, "", 1, {}, 2))}; invoke(t109589, NM(41), SITE(73181), t109590, uint32_t(1)); }); });
if (truthy(get(p_51219, NM(404), SITE(73182)))) {
{ Value x_51224 = add(element(get(p_51219, NM(404), SITE(73183)), 0.0), Value(0.3));
for (; ({ Value t109592 = x_51224; less(t109592, element(get(p_51219, NM(404), SITE(73184)), 1.0), 0); }); (void)(x_51224 = add(x_51224, Value(0.9)))) {
(void)({ const Value t109593 = l_51220; ({ const Value t109594[] = {made(SHAPE(179), {x_51224, get(G.IN_912, NM(336), SITE(73185)), TX(138)}), made(SHAPE(179), {x_51224, get(G.IN_912, NM(513), SITE(73186)), TX(138)})}; invoke(t109593, NM(5), SITE(73187), t109594, uint32_t(2)); }); });
} }
}
Value f3_51221 = ({ const Value t109595 = l_51220; ({ const Value t109596[] = {Value(function(w7812, "", 1, {self}, 2))}; invoke(t109595, NM(4), SITE(73188), t109596, uint32_t(1)); }); });
return ({ const Value t109597 = S37_51218; ({ const Value t109598[] = {(truthy(lengthOf(f3_51221, SITE(73189))) ? f3_51221 : l_51220)}; invoke(t109597, NM(901), SITE(73190), t109598, uint32_t(1)); }); });
}
// begin 26981
static Sleeper g7818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51252 = c[0]; 
Value p_51253 = get(self, NM(584), SITE(73321)); Value N8_51254 = get(S37_51252, NM(921), SITE(73322)); Value k_51255 = ({ const Value t109736 = S37_51252; ({ const Value t109737[] = {({ Obj* t109738 = object(8); copyInto(t109738, ({ const Value t109739 = S37_51252; ({ const Value t109740[] = {({ const Value t109741 = S37_51252; ({ const Value t109742[] = {TX(898), TX(877), TX(663), TX(705)}; invoke(t109741, NM(901), SITE(73323), t109742, uint32_t(4)); }); })}; invoke(t109739, NM(891), SITE(73324), t109740, uint32_t(1)); }); })); t109738->put(NM(10), ({ 0.0; undefined; })); t109738->put(NM(125), ({ const Value t109743 = S37_51252; ({ const Value t109744[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t109743, NM(901), SITE(73325), t109744, uint32_t(3)); }); })); t109738->put(NM(644), Value(0.0)); t109738->put(NM(123), Value(0.0)); t109738->put(NM(129), Value(0.0)); t109738->put(NM(635), ({ const Value t109745 = S37_51252; ({ const Value t109746[] = {TX(702), TX(6452), TX(1219), TX(64)}; invoke(t109745, NM(901), SITE(73326), t109746, uint32_t(4)); }); })); t109738->put(NM(117), Value(1.0)); Value{t109738}; }), get(p_51253, NM(844), SITE(73327)), get(G.IN_912, NM(852), SITE(73328))}; invoke(t109736, NM(427), SITE(73329), t109737, uint32_t(3)); }); });
(void)({ const bool t109747 = true; set(k_51255, NM(410), Value(t109747), SITE(73330)); t109747; });
(void)({ const double t109748 = (-num(get(p_51253, NM(64), SITE(73331)))); set(k_51255, NM(96), Value(t109748), SITE(73332)); t109748; });
(void)({ const Value t109749 = k_51255; set(self, NM(2703), t109749, SITE(73333)); t109749; });
(void)({ const Value t109750 = S37_51252; ({ const Value t109751[] = {({ const Value t109752 = self; ({ const Value t109753[] = {S37_51252, k_51255}; invoke(t109752, NM(619), SITE(73334), t109753, uint32_t(2)); }); })}; invoke(t109750, NM(291), SITE(73335), t109751, uint32_t(1)); }); });
bool wide4_51256 = (({ Value t109754 = get(get(self, NM(2155), SITE(73336)), NM(76), SITE(73337)); (num(t109754) - num(get(get(self, NM(2155), SITE(73338)), NM(75), SITE(73339)))); }) > 12.5);

{ double i_51261 = 0.0; Value n3_51262 = (f7820(S37_51252) ? ({ const Value t109756 = S37_51252; ({ const Value t109757[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t109756, NM(901), SITE(73340), t109757, uint32_t(3)); }); }) : (wide4_51256 ? ({ const Value t109758 = S37_51252; ({ const Value t109759[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t109758, NM(901), SITE(73341), t109759, uint32_t(3)); }); }) : ({ const Value t109760 = S37_51252; ({ const Value t109761[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t109760, NM(901), SITE(73342), t109761, uint32_t(3)); }); })));
for (; less(Value(i_51261), n3_51262, 0); (i_51261 = (i_51261 + 1.0))) {
(void)({ const Value t109762 = S37_51252; ({ const Value t109763[] = {({ const Value t109764 = self; ({ const Value t109765[] = {S37_51252, Value(true), Value(i_51261)}; invoke(t109764, NM(892), SITE(73343), t109765, uint32_t(3)); }); })}; invoke(t109762, NM(291), SITE(73344), t109763, uint32_t(1)); }); });
} }
if (wide4_51256) {
(void)({ const Value t109766 = S37_51252; ({ const Value t109767[] = {({ const Value t109768 = self; ({ const Value t109769[] = {S37_51252}; invoke(t109768, NM(527), SITE(73345), t109769, uint32_t(1)); }); })}; invoke(t109766, NM(291), SITE(73346), t109767, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t109771 = S37_51252; ({ const Value t109772[] = {Value(({ Value t109775 = ({ const Value t109773 = S37_51252; ({ const Value t109774[] = {Value(40.0), Value(120.0)}; invoke(t109773, NM(97), SITE(73347), t109774, uint32_t(2)); }); }); (num(t109775) / std::sqrt(num(get(get(self, NM(854), SITE(73348)), NM(460), SITE(73349))))); }))}; invoke(t109771, NM(837), SITE(73350), t109772, uint32_t(1)); }); })});
if (truthy(({ const bool t109778 = (({ Value t109776 = f7821(S37_51252, k_51255); less(t109776, Value(f7819(wide4_51256, S37_51252)), 0); }) && !truthy(get(self, NM(2701), SITE(73351)))); !t109778 ? Value(t109778) : ({ const Value t109777 = get(self, NM(854), SITE(73352)); invoke(t109777, NM(2052), SITE(73353), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t109779 = S37_51252; ({ const Value t109780[] = {({ const Value t109781 = self; ({ const Value t109782[] = {S37_51252, Value(false)}; invoke(t109781, NM(892), SITE(73354), t109782, uint32_t(2)); }); })}; invoke(t109779, NM(291), SITE(73355), t109780, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27794
Value w7865(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51413 = c.fn->held_()[0]; const Value len_51398 = c.fn->held_()[1]; const Value lane3_51397 = c.fn->held_()[2]; const bool rest5_51402 = truthy(c.fn->held_()[3]);  const Value t110437 = listOf(c[0]); Value s2_51414 = element(t110437, 0.0); Value n3_51415 = element(t110437, 1.0); Value t110438 = element(t110437, 2.0); if (t110438.undef()) t110438 = Value(0.0); Value in__51416 = t110438; 
return Value((less(s2_51414, x_51413, 1) ? ({ double t110442 = (num(s2_51414) - num(x_51413)); (t110442 >= (({ double t110441 = (num(add(n3_51415, len_51398)) / 2.0); (t110441 + ({ double t110440 = G.KEEP3_865; Jmax(Jmax(t110440, num(add(({ const Value t110439[] = {len_51398}; call(G.need_886, undefined, t110439, uint32_t(1)); }), Value(0.15)))), num(in__51416)); })); }) - 0.01)); }) : (({ double t110447 = (num(x_51413) - num(s2_51414)); (t110447 >= ({ double t110446 = (num(add(n3_51415, len_51398)) / 2.0); (t110446 + ({ Value t110445 = ({ const Value t110443[] = {len_51398}; call(G.into_884, undefined, t110443, uint32_t(1)); }); Jmax(num(t110445), num(add(({ const Value t110444[] = {n3_51415}; call(G.need_886, undefined, t110444, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_51397, TX(1099)) || rest5_51402) || less(len_51398, Value(5.6), 0)))));
}
// function 31168
Value w7954(const Call& c) { (void)c;     Value q2_51736 = c[0]; 
return Value(({ const bool t111735 = true; set(q2_51736, NM(910), Value(t111735), SITE(74995)); t111735; }));
}
// when 33352
Value w8039(const Call& c) { (void)c;     Value N8_51974 = c[0]; 
return Value(less(get(N8_51974, NM(307), SITE(76165)), Value(0.25), 1));
}
// pet 34636
Value w8105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_52216 = c[0]; Value owner_52217 = c[1]; Value t114391 = c[2]; if (t114391.undef()) t114391 = Value(object()); Value o_52218 = t114391; 
Value c2_52219 = element(G.COATS_1001, kind3_52216); Value a2_52220 = ({ const Value t114392 = self; ({ const Value t114393[] = {({ Obj* t114394 = object(10); t114394->put(NM(928), kind3_52216); t114394->put(NM(156), (truthy(c2_52219) ? element(c2_52219, double(i32(({ Value t114396 = ({ const Value t114395 = self; invoke(t114395, NM(108), SITE(76963), nullptr, uint32_t(0)); }); (num(t114396) * num(lengthOf(c2_52219, SITE(76964)))); })) | i32(0.0))) : TX(372))); t114394->put(NM(736), element(G.MARKS2_1002, kind3_52216)); t114394->put(NM(117), ({ const Value t114397 = self; ({ const Value t114398[] = {Value(0.92), Value(1.08)}; invoke(t114397, NM(97), SITE(76965), t114398, uint32_t(2)); }); })); t114394->put(NM(938), owner_52217); t114394->put(NM(908), ({ const Value t114399 = get(o_52218, NM(908), SITE(76966)); !t114399.none() ? t114399 : Value(!!truthy(owner_52217)); })); t114394->put(NM(920), (truthy(owner_52217) ? ({ const Value t114400 = self; ({ const Value t114401[] = {Value(0.8), Value(1.15)}; invoke(t114400, NM(97), SITE(76967), t114401, uint32_t(2)); }); }) : Value(0.0))); t114394->put(NM(881), Value(1.25)); t114394->put(NM(735), Value(!!truthy(get(o_52218, NM(156), SITE(76968))))); copyInto(t114394, o_52218); Value{t114394}; }), ({ const Value t114403 = get(o_52218, NM(0), SITE(76969)); !t114403.none() ? t114403 : (truthy(owner_52217) ? Value(({ Value t114402 = get(owner_52217, NM(0), SITE(76970)); (num(t114402) - (num(get(owner_52217, NM(96), SITE(76971))) * 0.9)); })) : get(self, NM(0), SITE(76972))); }), ({ const Value t114405 = get(o_52218, NM(88), SITE(76973)); !t114405.none() ? t114405 : (truthy(owner_52217) ? ({ const Value t114404[] = {Value(10.0), Value((num(get(owner_52217, NM(88), SITE(76974))) - 0.12))}; call(G.max8_1023, undefined, t114404, uint32_t(2)); }) : get(self, NM(88), SITE(76975))); })}; invoke(t114392, NM(427), SITE(76976), t114393, uint32_t(3)); }); });
(void)({ const Value t114407 = a2_52220; Value t114406 = get(t114407, NM(156), SITE(76977)); if (!truthy(t114406)) { t114406 = (truthy(c2_52219) ? element(c2_52219, 0.0) : TX(372)); set(t114407, NM(156), t114406, SITE(76978)); } t114406; });
if (truthy(owner_52217)) {
(void)({ const Value t114408 = get(owner_52217, NM(96), SITE(76979)); set(a2_52220, NM(96), t114408, SITE(76980)); t114408; });
}
return a2_52220;
}
// inCar 34701
Value w8118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_52250 = c[0]; 
Value L3_52251 = self; bool near13_52253 = (equal(get(g_52250, NM(498), SITE(77030)), TX(1099)) || equal(get(g_52250, NM(498), SITE(77031)), TX(923)));
return ({ Obj* t114465 = object(12); t114465->put(NM(201), g_52250); accessor(t114465, NM(0), Value(function(w8120, "x", 0, {g_52250, L3_52251}, 0)), false); accessor(t114465, NM(88), Value(function(w8121, "z", 0, {g_52250}, 0)), false); accessor(t114465, NM(91), Value(function(w8122, "side", 0, {g_52250, Value(near13_52253)}, 0)), false); t114465->put(NM(11), get(g_52250, NM(11), SITE(77032))); accessor(t114465, NM(513), Value(function(w8123, "back", 0, {g_52250}, 0)), false); accessor(t114465, NM(336), Value(function(w8124, "front", 0, {g_52250}, 0)), false); t114465->put(NM(906), Value(function(w8125, "out", 1, {L3_52251, Value(near13_52253)}, 0))); t114465->put(NM(913), Value(function(w8126, "into", 1, {L3_52251, g_52250}, 0))); t114465->put(NM(914), Value(function(w8127, "start", 0, {L3_52251}, 0))); t114465->put(NM(915), Value(function(w8128, "leave", 0, {g_52250, L3_52251}, 0))); t114465->put(NM(936), Value(function(w8129, "dash", 0, {g_52250, L3_52251}, 0))); Value{t114465}; });
}
// locked 35233
Value w8215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115378 = ({ const Value t115376 = ({ const Value t115375 = self; invoke(t115375, NM(240), SITE(77894), nullptr, uint32_t(0)); }); ({ const Value t115377[] = {Value(function(w8216, "", 1, {}, 2))}; invoke(t115376, NM(4), SITE(77895), t115377, uint32_t(1)); }); }); ({ const Value t115379[] = {Value(function(w8217, "", 1, {self}, 2))}; invoke(t115378, NM(41), SITE(77896), t115379, uint32_t(1)); }); });
}
// bars 36231
Value w8328(const Call& c) { (void)c;     Value l_53286 = c[0]; 
return ({ const Value t116882 = ({ const Value t116880 = l_53286; ({ const Value t116881[] = {Value(function(w8329, "", 1, {}, 2))}; invoke(t116880, NM(41), SITE(78860), t116881, uint32_t(1)); }); }); ({ const Value t116883[] = {TX(26)}; invoke(t116882, NM(42), SITE(78861), t116883, uint32_t(1)); }); });
}
// kindsOf 37256
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value i_53456 = c[0]; 
return ({ const Value t117222 = G.kinds3_1083; const Value t117223 = i_53456; Value t117221 = element(t117222, t117223); if (t117221.none()) { t117221 = ({ const Value t117224 = global(NM(2), SITE(79235)); ({ const Value t117225[] = {({ const Value t117231 = ({ const Value t117229 = ({ const Value t117227 = ({ const Value t117226 = element(G.KIND8_1082, i_53456); truthy(t117226) ? t117226 : TX(26); }); ({ const Value t117228[] = {regex(TX(1379), "")}; invoke(t117227, NM(45), SITE(79236), t117228, uint32_t(1)); }); }); ({ const Value t117230[] = {global(NM(481), SITE(79237))}; invoke(t117229, NM(4), SITE(79238), t117230, uint32_t(1)); }); }); ({ const Value t117232[] = {Value(function(w8364, "", 1, {i_53456}, 2))}; invoke(t117231, NM(41), SITE(79239), t117232, uint32_t(1)); }); })}; invoke(t117224, NM(1066), SITE(79240), t117225, uint32_t(1)); }); }); put(t117222, t117223, t117221); } t117221; });
}
// function 41326
Value w8428(const Call& c) { (void)c;   const Value q2_53732 = c.fn->held_()[0]; const Value k_53741 = c.fn->held_()[1];  Value d_53748 = c[0]; Value i_53749 = c[1]; 
return Value((({ Value t117802 = element(element(q2_53732, add(i_53749, Value(1.0))), k_53741); (num(t117802) - num(element(element(q2_53732, i_53749), k_53741))); }) / num(d_53748)));
}
// HAT 41790
Value w8440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t117883 = G.hat_1158; if (t117883.none()) { t117883 = ({ const Value t117884[] = {TX(6657)}; call(G.make3_1152, undefined, t117884, uint32_t(1)); }); G.hat_1158 = t117883; } t117883; });
}
// blown 43226
Value w8472(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_5823;
}
// TAU 43250
Value w8491(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU27_1328);
}
// make 43487
Value w8590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_54017 = c[0]; 
Value out9_54018 = Value(array()); Value w_54019 = get(self, NM(30), SITE(79836)); Value K_54020 = get(self, NM(970), SITE(79837)); double S03_54021 = (num(j_54017) * G.CELL7_1182); Value N8_54022 = ({ const Value t118322 = self; ({ const Value t118323[] = {Value((S03_54021 + 1.0))}; invoke(t118322, NM(1345), SITE(79838), t118323, uint32_t(1)); }); }); bool stony_54023 = equal(get(self, NM(1), SITE(79839)), TX(43)); double busy3_54024 = ({ double t118329 = (0.35 + (1.3 * Jpow(num(({ const Value t118324 = self; ({ const Value t118325[] = {Value(50.0), ({ const Value t118326[] = {Value((num(j_54017) / 5.0))}; call(G.floor4_1186, undefined, t118326, uint32_t(1)); })}; invoke(t118324, NM(167), SITE(79840), t118325, uint32_t(2)); }); })), 1.4))); (t118329 + (0.3 * num(({ const Value t118327 = self; ({ const Value t118328[] = {Value(51.0), j_54017}; invoke(t118327, NM(167), SITE(79841), t118328, uint32_t(2)); }); })))); }); Value region2_54025 = ({ const Value t118330 = w_54019; ({ const Value t118331[] = {Value((S03_54021 + 25.0))}; invoke(t118330, NM(385), SITE(79842), t118331, uint32_t(1)); }); }); Value town2_54026 = ({ const Value t118332 = get(region2_54025, NM(79), SITE(79843)); !truthy(t118332) ? t118332 : Value(!truthy(get(region2_54025, NM(1272), SITE(79844)))); });
Value area5_54027 = Value(function(w8591, "area5", 2, {out9_54018}, 2)); Value line8_54028 = Value(function(w8592, "line8", 3, {out9_54018}, 2));
Value free4_54029 = Value(function(w8593, "free4", 2, {self}, 2)); Value near13_54030 = Value(function(w8594, "near13", 1, {w_54019}, 2)); Value far6_54031 = Value(function(w8595, "far6", 1, {w_54019}, 2));
Value throwN_54033 = Value(function(w8598, "throwN", 3, {Value(busy3_54024), j_54017, self}, 2));
Value someLane_54035 = Value(function(w8601, "someLane", 2, {w_54019}, 2));
{ double X_54083 = S03_54021;
for (; ({ double t118335 = X_54083; (t118335 < (S03_54021 + G.CELL7_1182)); }); (void)(X_54083 = ({ double t118333 = X_54083; (t118333 + G.STEP5_1183); }))) {
{
Value p_54084 = ({ const Value t118336 = self; ({ const Value t118337[] = {Value((X_54083 - 1.0))}; invoke(t118336, NM(70), SITE(79845), t118337, uint32_t(1)); }); }); Value q2_54085 = ({ const Value t118338 = self; ({ const Value t118339[] = {Value((X_54083 + 1.0))}; invoke(t118338, NM(70), SITE(79846), t118339, uint32_t(1)); }); });
if (((((({ Value t118340 = get(p_54084, NM(179), SITE(79847)); !equal(t118340, get(q2_54085, NM(179), SITE(79848))); }) && !equal(get(p_54084, NM(9), SITE(79849)), TX(5))) && !equal(get(q2_54085, NM(9), SITE(79850)), TX(5))) && !equal(get(p_54084, NM(9), SITE(79851)), TX(187))) && !equal(get(q2_54085, NM(9), SITE(79852)), TX(187)))) {
{
Value Q_54086 = ({ const Value t118341 = w_54019; ({ const Value t118342[] = {Value(X_54083)}; invoke(t118341, NM(98), SITE(79853), t118342, uint32_t(1)); }); }); bool div_54087 = less(get(Q_54086, NM(485), SITE(79854)), Value(0.5), 1);
(void)({ Value t118344 = listed({listed({Value(X_54083), Value(f8594(Value(X_54083), w_54019))}), listed({Value(X_54083), Value((div_54087 ? (({ double t118343 = G.LANE_32; (t118343 * (num(get(Q_54086, NM(97), SITE(79855))) - 0.5)); }) + 0.2) : f8595(Value(X_54083), w_54019)))})}); f8592(t118344, Value(0.055), Value(0.5), made(SHAPE(1461), {Value(1.0), Value(1.0)}), out9_54018); });
}
}
if (less(get(({ const Value t118345 = w_54019; ({ const Value t118346[] = {Value(X_54083)}; invoke(t118345, NM(98), SITE(79856), t118346, uint32_t(1)); }); }), NM(485), SITE(79857)), Value(0.5), 1)) {
{
Value c2_54088 = ({ const Value t118347 = self; ({ const Value t118348[] = {Value((X_54083 - 1.0)), Value((-1.0))}; invoke(t118347, NM(70), SITE(79858), t118348, uint32_t(2)); }); }); Value d_54089 = ({ const Value t118349 = self; ({ const Value t118350[] = {Value((X_54083 + 1.0)), Value((-1.0))}; invoke(t118349, NM(70), SITE(79859), t118350, uint32_t(2)); }); });
if (((({ Value t118351 = get(c2_54088, NM(179), SITE(79860)); !equal(t118351, get(d_54089, NM(179), SITE(79861))); }) && !equal(get(c2_54088, NM(9), SITE(79862)), TX(5))) && !equal(get(d_54089, NM(9), SITE(79863)), TX(5)))) {
(void)({ Value t118356 = listed({listed({Value(X_54083), Value((({ Value t118355 = ({ const Value t118352[] = {({ const Value t118353 = w_54019; ({ const Value t118354[] = {Value(X_54083)}; invoke(t118353, NM(98), SITE(79864), t118354, uint32_t(1)); }); })}; call(G.base_39, undefined, t118352, uint32_t(1)); }); (num(t118355) - G.OURS_33); }) - 2.2))}), listed({Value(X_54083), Value(f8595(Value(X_54083), w_54019))})}); f8592(t118356, Value(0.055), Value(0.5), made(SHAPE(1462), {Value(1.0)}), out9_54018); });
}
}
}
}
} }
for (Walk t118357(get(N8_54022, NM(2739), SITE(79865))); t118357.next();) { Value b_54090 = t118357.now();
for (Walk t118358(listed({listed({Value(({ double t118363 = ({ Value t118362 = ({ const Value t118360[] = {Value(({ double t118361 = (num(get(b_54090, NM(64), SITE(79866))) - 5.0); (t118361 / G.STEP5_1183); }))}; call(G.floor4_1186, undefined, t118360, uint32_t(1)); }); (num(t118362) * G.STEP5_1183); }); (t118363 + G.STEP5_1183); })), Value(1.0)}), listed({Value(({ double t118365 = std::ceil(({ double t118364 = (num(get(b_54090, NM(65), SITE(79867))) - 5.0); (t118364 / G.STEP5_1183); })); (t118365 * G.STEP5_1183); })), Value((-1.0))})})); t118358.next();) { const Value t118359 = listOf(t118358.now()); Value X_54091 = element(t118359, 0.0); Value d_54092 = element(t118359, 1.0);
if ((less(X_54091, Value(S03_54021), 3) && less(X_54091, Value((S03_54021 + G.CELL7_1182)), 0))) {
{
(void)({ Value t118366 = listed({listed({X_54091, Value(f8594(X_54091, w_54019))}), listed({X_54091, Value(f8595(X_54091, w_54019))})}); f8592(t118366, Value(0.16), Value(0.42), made(SHAPE(1461), {Value(1.0), Value(1.0)}), out9_54018); });
(void)({ Value t118367 = listed({listed({add(X_54091, Value((0.22 * num(d_54092)))), Value(f8594(X_54091, w_54019))}), listed({add(X_54091, Value((0.22 * num(d_54092)))), Value(f8595(X_54091, w_54019))})}); f8592(t118367, Value(0.05), Value(1.35), made(SHAPE(1462), {Value(1.0)}), out9_54018); });
}
}
}
}
for (Walk t118368(({ const Value t118370[] = {w_54019, Value(S03_54021), Value((S03_54021 + G.CELL7_1182))}; call(G.holesOf_1202, undefined, t118370, uint32_t(3)); })); t118368.next();) { const Value t118369 = listOf(t118368.now()); Value X_54093 = element(t118369, 0.0); Value z_54094 = element(t118369, 1.0); Value r_54095 = element(t118369, 2.0);
{
Value id_54096 = ({ const Value t118371[] = {Value((num(X_54093) * 3.0))}; call(G.round5_1187, undefined, t118371, uint32_t(1)); });
(void)({ Value t118374 = ({ const Value t118372 = self; ({ const Value t118373[] = {X_54093, Value((num(z_54094) - G.OURS_33)), Value((num(r_54095) * 1.2)), Value(1.1), id_54096}; invoke(t118372, NM(1766), SITE(79868), t118373, uint32_t(5)); }); }); Value t118375 = listed({Value(1.1), Value(0.9), Value(0.74)}); f8591(t118374, t118375, made(SHAPE(1463), {Value(1.0), Value(1.0)}), out9_54018); });
(void)({ Value t118378 = ({ const Value t118376 = self; ({ const Value t118377[] = {X_54093, Value((num(z_54094) - G.OURS_33)), r_54095, Value(1.1), id_54096}; invoke(t118376, NM(1766), SITE(79869), t118377, uint32_t(5)); }); }); Value t118379 = listed({Value(0.58), Value(0.54), Value(0.5)}); f8591(t118378, t118379, made(SHAPE(1463), {Value(1.0), Value(1.0)}), out9_54018); });
}
}
Value k0_54036 = ({ const Value t118380 = self; ({ const Value t118381[] = {Value((S03_54021 + 25.0))}; invoke(t118380, NM(70), SITE(79870), t118381, uint32_t(1)); }); });
if (equal(get(k0_54036, NM(9), SITE(79871)), TX(187))) {
return out9_54018;
}
if (equal(get(k0_54036, NM(9), SITE(79872)), TX(5))) {
{
(void)({ const Value t118382 = self; ({ const Value t118383[] = {j_54017, Value(S03_54021), k0_54036, throwN_54033, area5_54027, line8_54028, near13_54030, far6_54031}; invoke(t118382, NM(1256), SITE(79873), t118383, uint32_t(8)); }); });
return out9_54018;
}
}
bool slabs2_54037 = (equal(get(k0_54036, NM(9), SITE(79874)), TX(9)) || equal(get(k0_54036, NM(9), SITE(79875)), TX(1734))); Value rate_54038 = get(k0_54036, NM(1570), SITE(79876)); bool fresh4_54039 = equal(get(k0_54036, NM(9), SITE(79877)), TX(4775)); bool plain11_54040 = (!equal(get(k0_54036, NM(9), SITE(79878)), TX(2099)) && !equal(get(k0_54036, NM(9), SITE(79879)), TX(1584))); Value D9_54041 = get(K_54020, NM(189), SITE(79880)); Value tar5_54042 = (slabs2_54037 ? Value(0.66) : D9_54041);
Value on13_54044 = Value(function(w8603, "on13", 2, {free4_54029, N8_54022}, 2));
if (stony_54023) {
return ({ ({ const Value t118384 = self; ({ const Value t118385[] = {j_54017, Value(S03_54021), k0_54036, throwN_54033, area5_54027, line8_54028, near13_54030, far6_54031, on13_54044}; invoke(t118384, NM(299), SITE(79881), t118385, uint32_t(9)); }); }); (out9_54018); });
}
if (slabs2_54037) {
{
(void)({ const Value t118386[] = {Value((2.2 * num(rate_54038))), Value(0.0), Value(function(w8604, "", 1, {Value(S03_54021), someLane_54035, on13_54044, k0_54036, area5_54027, w_54019, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118386, uint32_t(3)); });
(void)({ const Value t118387[] = {Value((1.6 * num(rate_54038))), Value(1.0), Value(function(w8605, "", 1, {Value(S03_54021), someLane_54035, on13_54044, area5_54027, w_54019, free4_54029, N8_54022, out9_54018}, 2))}; call(throwN_54033, undefined, t118387, uint32_t(3)); });
}
} else {
{
(void)({ const Value t118388[] = {Value(({ double t118389 = (num(get(K_54020, NM(77), SITE(79882))) * num(rate_54038)); (t118389 * (truthy(town2_54026) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w8606, "", 1, {Value(S03_54021), someLane_54035, on13_54044, area5_54027, w_54019, free4_54029, N8_54022, Value(fresh4_54039), D9_54041, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118388, uint32_t(3)); });
(void)({ const Value t118390[] = {Value((plain11_54040 ? ({ double t118393 = ({ Value t118392 = get(K_54020, NM(2741), SITE(79883)); (num(t118392) * num(({ const Value t118391[] = {rate_54038, Value(0.2)}; call(G.max9_1189, undefined, t118391, uint32_t(2)); }))); }); (t118393 * (truthy(town2_54026) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w8607, "", 1, {Value(S03_54021), on13_54044, w_54019, near13_54030, far6_54031, area5_54027, free4_54029, N8_54022, Value(fresh4_54039), D9_54041, out9_54018}, 2))}; call(throwN_54033, undefined, t118390, uint32_t(3)); });
(void)({ const Value t118394[] = {Value((plain11_54040 ? ({ double t118397 = ({ Value t118396 = get(K_54020, NM(133), SITE(79884)); (num(t118396) * num(({ const Value t118395[] = {rate_54038, Value(0.3)}; call(G.max9_1189, undefined, t118395, uint32_t(2)); }))); }); (t118397 * (truthy(town2_54026) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w8608, "", 1, {Value(S03_54021), someLane_54035, on13_54044, area5_54027, w_54019, Value(fresh4_54039), D9_54041, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118394, uint32_t(3)); });
(void)({ const Value t118398[] = {Value((plain11_54040 ? (num(get(K_54020, NM(2742), SITE(79885))) * num(rate_54038)) : 0.0)), Value(3.0), Value(function(w8609, "", 1, {Value(S03_54021), someLane_54035, on13_54044, area5_54027, j_54017, D9_54041, w_54019, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118398, uint32_t(3)); });
(void)({ const Value t118399[] = {Value((plain11_54040 ? ({ Value t118401 = ({ const Value t118400 = get(K_54020, NM(1065), SITE(79886)); truthy(t118400) ? t118400 : Value(0.0); }); (num(t118401) * num((less(rate_54038, Value(0.7), 1) ? rate_54038 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w8610, "", 1, {Value(S03_54021), far6_54031, near13_54030, j_54017, on13_54044, area5_54027, w_54019, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118399, uint32_t(3)); });
double wide4_54111 = (equal(get(self, NM(1), SITE(79887)), TX(11)) ? 0.085 : 0.065);
(void)({ const Value t118402[] = {Value((plain11_54040 ? (num(get(K_54020, NM(1778), SITE(79888))) * num(rate_54038)) : 0.0)), Value(5.0), Value(function(w8611, "", 1, {Value(S03_54021), on13_54044, w_54019, far6_54031, near13_54030, j_54017, line8_54028, Value(wide4_54111), free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118402, uint32_t(3)); });
(void)({ const Value t118403[] = {Value((plain11_54040 ? (num(get(K_54020, NM(345), SITE(79889))) * num(rate_54038)) : 0.0)), Value(6.0), Value(function(w8612, "", 1, {Value(S03_54021), someLane_54035, on13_54044, j_54017, line8_54028, Value(wide4_54111), w_54019, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118403, uint32_t(3)); });
Value soil_54112 = ({ const Value t118405 = ({ const Value t118404[] = {get(w_54019, NM(63), SITE(79890)), region2_54025}; call(G.soilOf_59, undefined, t118404, uint32_t(2)); }); ({ const Value t118406[] = {Value(function(w8613, "", 2, {k0_54036}, 2))}; invoke(t118405, NM(41), SITE(79891), t118406, uint32_t(1)); }); }); bool rail3_54113 = less(get(({ const Value t118407 = w_54019; ({ const Value t118408[] = {Value((S03_54021 + 25.0))}; invoke(t118407, NM(98), SITE(79892), t118408, uint32_t(1)); }); }), NM(485), SITE(79893)), Value(0.3), 1);
(void)({ const Value t118409[] = {Value((((plain11_54040 && !truthy(town2_54026)) && !rail3_54113) ? (num(({ const Value t118410 = get(K_54020, NM(172), SITE(79894)); truthy(t118410) ? t118410 : Value(0.0); })) * num(rate_54038)) : 0.0)), Value(7.0), Value(function(w8614, "", 1, {Value(S03_54021), on13_54044, near13_54030, far6_54031, j_54017, area5_54027, soil_54112, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118409, uint32_t(3)); });
}
}
{
bool rail3_54178 = less(get(({ const Value t118411 = w_54019; ({ const Value t118412[] = {Value((S03_54021 + 25.0))}; invoke(t118411, NM(98), SITE(79895), t118412, uint32_t(1)); }); }), NM(485), SITE(79896)), Value(0.3), 1); Value own8_54179 = ({ const Value t118413[] = {get(w_54019, NM(63), SITE(79897)), region2_54025}; call(G.soilOf_59, undefined, t118413, uint32_t(2)); }); Value dusty2_54180 = ({ const Value t118414 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t118415[] = {Value(function(w8616, "", 2, {own8_54179, k0_54036}, 2))}; invoke(t118414, NM(41), SITE(79898), t118415, uint32_t(1)); }); });
if (truthy(({ const Value t118417 = ({ const Value t118416 = get(K_54020, NM(175), SITE(79899)); !truthy(t118416) ? t118416 : Value(plain11_54040); }); !truthy(t118417) ? t118417 : Value(!truthy(town2_54026)); }))) {
(void)({ const Value t118418[] = {Value((({ Value t118419 = get(K_54020, NM(175), SITE(79900)); (num(t118419) * (0.4 + (num(rate_54038) * 0.5))); }) * (rail3_54178 ? 0.4 : 1.0))), Value(8.0), Value(function(w8617, "", 1, {Value(S03_54021), on13_54044, near13_54030, far6_54031, j_54017, area5_54027, dusty2_54180, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118418, uint32_t(3)); });
}
}
(void)({ const Value t118420[] = {Value(({ double t118422 = (num(({ const Value t118421 = get(K_54020, NM(2139), SITE(79901)); truthy(t118421) ? t118421 : Value(0.0); })) * 0.7); (t118422 * (truthy(town2_54026) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w8619, "", 1, {Value(S03_54021), someLane_54035, on13_54044, area5_54027, j_54017, Value(slabs2_54037), w_54019, free4_54029, N8_54022, out9_54018, self}, 2))}; call(throwN_54033, undefined, t118420, uint32_t(3)); });
(void)({ const Value t118423 = self; ({ const Value t118424[] = {j_54017, Value(S03_54021), K_54020, throwN_54033, on13_54044, line8_54028, someLane_54035}; invoke(t118423, NM(2743), SITE(79902), t118424, uint32_t(7)); }); });
(void)({ const Value t118425 = self; ({ const Value t118426[] = {N8_54022, Value(S03_54021), line8_54028, area5_54027}; invoke(t118425, NM(789), SITE(79903), t118426, uint32_t(4)); }); });
return out9_54018;
}
// function 43631
Value w8616(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_54179 = c.fn->held_()[0]; const Value k0_54036 = c.fn->held_()[1];  Value v_54181 = c[0]; Value i_54182 = c[1]; 
return ({ const Value t118660[] = {Value(({ double t118663 = ({ double t118662 = (({ double t118661 = (num(v_54181) * 0.3); (t118661 + (num(element(own8_54179, i_54182)) * 0.7)); }) * 0.6); (t118662 + (num(element(get(k0_54036, NM(263), SITE(79952)), i_54182)) * 0.4)); }); (t118663 / num(element(get(k0_54036, NM(263), SITE(79953)), i_54182))); })), Value(0.7), Value(1.32)}; call(G.clamp_25, undefined, t118660, uint32_t(3)); });
}
// sky 47249
Value w8871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55790 = c[0]; 
const Value t122583 = K_55790; needObject(t122583); Value c2_55791 = get(t122583, NM(110), SITE(82633)); Value box10_55792 = get(t122583, NM(212), SITE(82634)); Value right_55793 = get(t122583, NM(272), SITE(82635)); Value css11_55794 = get(t122583, NM(198), SITE(82636)); Value mixc14_55795 = get(t122583, NM(199), SITE(82637)); Value L3_55796 = get(t122583, NM(154), SITE(82638)); Value yh_55797 = get(t122583, NM(587), SITE(82639)); Value s2_55798 = get(t122583, NM(64), SITE(82640)); Value here3_55799 = get(t122583, NM(102), SITE(82641)); double H6_55800 = (num(yh_55797) - num(get(box10_55792, NM(33), SITE(82642)))); double hide_55801 = ({ double t122587 = (0.96 * num(get(self, NM(817), SITE(82643)))); double t122588 = (0.8 * num(({ const Value t122584[] = {get(self, NM(2809), SITE(82644)), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t122584, uint32_t(3)); }))); double t122589 = (0.97 * num(({ const Value t122585[] = {get(here3_55799, NM(175), SITE(82645)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t122585, uint32_t(3)); }))); Jmax(Jmax(Jmax(t122587, t122588), t122589), (0.5 * num(({ const Value t122586[] = {get(here3_55799, NM(83), SITE(82646)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t122586, uint32_t(3)); })))); });
if ((hide_55801 > 0.02)) {
{
Value g_55803 = ({ const Value t122590 = c2_55791; ({ const Value t122591[] = {Value(0.0), get(box10_55792, NM(33), SITE(82647)), Value(0.0), add(yh_55797, Value(2.0))}; invoke(t122590, NM(233), SITE(82648), t122591, uint32_t(4)); }); });
(void)({ const Value t122592 = g_55803; ({ const Value t122593[] = {Value(0.0), ({ const Value t122594[] = {get(L3_55796, NM(38), SITE(82649)), Value(hide_55801)}; call(css11_55794, undefined, t122594, uint32_t(2)); })}; invoke(t122592, NM(234), SITE(82650), t122593, uint32_t(2)); }); });
(void)({ const Value t122595 = g_55803; ({ const Value t122596[] = {Value(1.0), ({ const Value t122597[] = {get(L3_55796, NM(246), SITE(82651)), Value(hide_55801)}; call(css11_55794, undefined, t122597, uint32_t(2)); })}; invoke(t122595, NM(234), SITE(82652), t122596, uint32_t(2)); }); });
(void)({ const Value t122598 = g_55803; set(c2_55791, NM(49), t122598, SITE(82653)); t122598; });
(void)({ const Value t122599 = c2_55791; ({ const Value t122600[] = {get(box10_55792, NM(0), SITE(82654)), get(box10_55792, NM(33), SITE(82655)), Value((num(right_55793) - num(get(box10_55792, NM(0), SITE(82656))))), Value((H6_55800 + 2.0))}; invoke(t122599, NM(243), SITE(82657), t122600, uint32_t(4)); }); });
}
}
double h4_55802 = ({ double t122602 = ({ Value t122601 = get(self, NM(567), SITE(82658)); (num(t122601) * (1.0 - num(get(self, NM(817), SITE(82659))))); }); (t122602 * (1.0 - num(get(here3_55799, NM(175), SITE(82660))))); });
if ((h4_55802 > 0.04)) {
for (Walk t122603(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t122603.next();) { const Value t122604 = listOf(t122603.now()); Value e_55804 = element(t122604, 0.0); Value low9_55805 = element(t122604, 1.0); Value sc_55806 = element(t122604, 2.0); Value al_55807 = element(t122604, 3.0); Value sp_55808 = element(t122604, 4.0);
{
Value y02_55809 = ({ Value t122605 = get(box10_55792, NM(33), SITE(82661)); add(t122605, Value(((H6_55800 * num(low9_55805)) * (0.55 + (0.45 * h4_55802))))); }); double off3_55810 = ({ double t122607 = ({ double t122606 = ((num(s2_55798) * 0.05) * num(sp_55808)); (t122606 - ((num(get(self, NM(1174), SITE(82662))) * 1.6) * num(sp_55808))); }); (t122607 + (900.0 * num(e_55804))); }); Value col_55811 = ({ const Value t122608[] = {({ const Value t122609[] = {get(L3_55796, NM(38), SITE(82663)), get(L3_55796, NM(63), SITE(82664)), Value((0.3 + (0.12 * num(e_55804))))}; call(mixc14_55795, undefined, t122609, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_55796, NM(231), SITE(82665)))))}; call(mixc14_55795, undefined, t122608, uint32_t(3)); }); Value g_55812 = ({ const Value t122610 = c2_55791; ({ const Value t122611[] = {Value(0.0), get(box10_55792, NM(33), SITE(82666)), Value(0.0), add(y02_55809, Value(34.0))}; invoke(t122610, NM(233), SITE(82667), t122611, uint32_t(4)); }); });
(void)({ const Value t122612 = g_55812; ({ const Value t122613[] = {Value(0.0), ({ const Value t122614[] = {col_55811, Value((num(al_55807) * h4_55802))}; call(css11_55794, undefined, t122614, uint32_t(2)); })}; invoke(t122612, NM(234), SITE(82668), t122613, uint32_t(2)); }); });
(void)({ const Value t122615 = g_55812; ({ const Value t122616[] = {Value(0.62), ({ const Value t122617[] = {col_55811, Value(((num(al_55807) * h4_55802) * 0.9))}; call(css11_55794, undefined, t122617, uint32_t(2)); })}; invoke(t122615, NM(234), SITE(82669), t122616, uint32_t(2)); }); });
(void)({ const Value t122618 = g_55812; ({ const Value t122619[] = {Value(1.0), ({ const Value t122620[] = {col_55811, Value(0.0)}; call(css11_55794, undefined, t122620, uint32_t(2)); })}; invoke(t122618, NM(234), SITE(82670), t122619, uint32_t(2)); }); });
(void)({ const Value t122621 = g_55812; set(c2_55791, NM(49), t122621, SITE(82671)); t122621; });
(void)({ const Value t122622 = c2_55791; invoke(t122622, NM(141), SITE(82672), nullptr, uint32_t(0)); });
double x02_55813 = ({ double t122623 = (num(get(box10_55792, NM(0), SITE(82673))) - 12.0); (t122623 - Jmod((Jmod(num(add(get(box10_55792, NM(0), SITE(82674)), Value(off3_55810))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t122624 = c2_55791; ({ const Value t122625[] = {Value(x02_55813), get(box10_55792, NM(33), SITE(82675))}; invoke(t122624, NM(148), SITE(82676), t122625, uint32_t(2)); }); });
{ double x_55814 = x02_55813;
for (; ({ double t122627 = x_55814; less(Value(t122627), add(right_55793, Value(12.0)), 2); }); (void)(x_55814 = (x_55814 + 12.0))) {
{
double u_55815 = ((x_55814 + off3_55810) / num(sc_55806));
(void)({ const Value t122628 = c2_55791; ({ const Value t122629[] = {Value(x_55814), Value(({ double t122635 = ({ double t122633 = ({ double t122631 = (num(y02_55809) - 14.0); (t122631 + (34.0 * std::fabs(num(({ const Value t122630[] = {Value(61.0), e_55804, Value(u_55815)}; call(G.noise_30, undefined, t122630, uint32_t(3)); }))))); }); (t122633 + (15.0 * std::fabs(num(({ const Value t122632[] = {Value(62.0), e_55804, Value((u_55815 * 2.7))}; call(G.noise_30, undefined, t122632, uint32_t(3)); }))))); }); (t122635 + (4.0 * num(({ const Value t122634[] = {Value(63.0), e_55804, Value((u_55815 * 7.0))}; call(G.noise_30, undefined, t122634, uint32_t(3)); })))); }))}; invoke(t122628, NM(147), SITE(82677), t122629, uint32_t(2)); }); });
}
} }
(void)({ const Value t122636 = c2_55791; ({ const Value t122637[] = {add(right_55793, Value(12.0)), get(box10_55792, NM(33), SITE(82678))}; invoke(t122636, NM(147), SITE(82679), t122637, uint32_t(2)); }); });
(void)({ const Value t122638 = c2_55791; invoke(t122638, NM(146), SITE(82680), nullptr, uint32_t(0)); });
(void)({ const Value t122639 = c2_55791; invoke(t122639, NM(143), SITE(82681), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t122640 = self; ({ const Value t122641[] = {K_55790}; invoke(t122640, NM(1351), SITE(82682), t122641, uint32_t(1)); }); });
return undefined;
}
// in 48090
Value w8933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56621 = c[0]; Value b_56622 = c[1]; Value f3_56623 = c[2]; Value t123992 = c[3]; if (t123992.undef()) t123992 = Value(0.0); Value rot_56624 = t123992; Value t123993 = c[4]; if (t123993.undef()) t123993 = Value(1.0); Value sx_56625 = t123993; Value t123994 = c[5]; if (t123994.undef()) t123994 = sx_56625; Value sy_56626 = t123994; 
Value x_56627 = get(self, NM(0), SITE(83834));
(void)({ const Value t123995 = x_56627; invoke(t123995, NM(54), SITE(83835), nullptr, uint32_t(0)); });
(void)({ const Value t123996 = x_56627; ({ const Value t123997[] = {a2_56621, b_56622}; invoke(t123996, NM(165), SITE(83836), t123997, uint32_t(2)); }); });
if (truthy(rot_56624)) {
(void)({ const Value t123998 = x_56627; ({ const Value t123999[] = {rot_56624}; invoke(t123998, NM(531), SITE(83837), t123999, uint32_t(1)); }); });
}
if ((!equal(sx_56625, Value(1.0)) || !equal(sy_56626, Value(1.0)))) {
(void)({ const Value t124000 = x_56627; ({ const Value t124001[] = {sx_56625, sy_56626}; invoke(t124000, NM(137), SITE(83838), t124001, uint32_t(2)); }); });
}
Value was_56628 = get(self, NM(117), SITE(83839));
(void)({ const Value t124002 = self; const Value t124004 = get(t124002, NM(117), SITE(83840)); const double t124005 = (num(t124004) * std::fabs(num(sx_56625))); set(t124002, NM(117), Value(t124005), SITE(83841)); t124005; });
(void)({ const Value t124006[] = {self}; call(f3_56623, undefined, t124006, uint32_t(1)); });
(void)({ const Value t124007 = was_56628; set(self, NM(117), t124007, SITE(83842)); t124007; });
(void)({ const Value t124008 = x_56627; invoke(t124008, NM(61), SITE(83843), nullptr, uint32_t(0)); });
return undefined;
}
// extras 48881
Value w9035(const Call& c) { (void)c;      
return undefined;
}
// state 49103
Value w9065(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value(0.0)});
}
// ridge2 49182
Value w9072(const Call& c) { (void)c;     Value p_57097 = c[0]; Value a2_57098 = c[1]; Value b_57099 = c[2]; Value t125221 = c[3]; if (t125221.undef()) t125221 = Value(0.0); Value t_57100 = t125221; 
{ Value x_57101 = a2_57098; double n3_57102 = 0.0;
for (; less(x_57101, b_57099, 0); (void)(x_57101 = add(x_57101, Value(0.3))), (n3_57102 = (n3_57102 + 1.0))) {
{
(void)({ const Value t125223 = p_57097; ({ const Value t125224[] = {glue({TX(1626), Value((num(x_57101) - 0.2)), TX(3776), x_57101, TX(190), Value((0.1 + (0.03 * std::sin((n3_57102 * 5.0))))), TX(190), add(x_57101, Value(0.2)), TX(6926)}), (truthy(double(i32(n3_57102) & i32(1.0))) ? TX(6905) : TX(6927)), Value(0.0)}; invoke(t125223, NM(768), SITE(84539), t125224, uint32_t(3)); }); });
if (truthy(Jmod(n3_57102, 3.0))) {
for (Walk t125225(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t125225.next();) { Value d_57103 = t125225.now();
(void)({ const Value t125226 = p_57097; ({ const Value t125227[] = {add(x_57101, d_57103), Value((0.06 + (0.02 * std::sin(({ double t125228 = n3_57102; (t125228 + (num(d_57103) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t125230 = listed({TX(6862), TX(4211), TX(6908)}); element(t125230, Jmod(({ double t125229 = n3_57102; (t125229 + (less(d_57103, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(6928), Value(0.006)}; invoke(t125226, NM(599), SITE(84540), t125227, uint32_t(7)); }); });
}
} else {
(void)({ const Value t125231 = p_57097; ({ const Value t125232[] = {x_57101, Value(0.02), Value(function(w9073, "", 1, {}, 2))}; invoke(t125231, NM(410), SITE(84541), t125232, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// s8 50506
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value v_57405 = c[0]; 
if (less(v_57405, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_57405, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_57405, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_57405)));
}
double q2_57406 = (num(v_57405) * 4096.0); double i_57407 = double(i32(q2_57406) | i32(0.0));
return ({ Value t125785 = element(G.TO8_1477, i_57407); add(t125785, Value((({ Value t125784 = element(G.TO8_1477, (i_57407 + 1.0)); (num(t125784) - num(element(G.TO8_1477, i_57407))); }) * (q2_57406 - i_57407)))); });
}
// squeeze 51066
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value d_57530 = c[0]; 
(void)(d_57530 = Value(({ Value t126036 = d_57530; (num(t126036) - ({ double t126035 = G.TAU30_1470; (t126035 * Jround(({ Value t126034 = d_57530; (num(t126034) / G.TAU30_1470); }))); })); })));
double a2_57531 = ({ double t126037 = std::fabs(num(d_57530)); (t126037 / G.RAD6_1471); });
return Value(({ double t126040 = (({ double t126038 = Jsign(num(d_57530)); (t126038 * G.RAD6_1471); }) * a2_57531); (t126040 * (0.27 + (0.73 * num(({ const Value t126039[] = {Value(a2_57531), Value(88.0), Value(180.0)}; call(G.ease_28, undefined, t126039, uint32_t(3)); }))))); }));
}
// function 56522
Value w9284(const Call& c) { (void)c;   const Value T4_58280 = c.fn->held_()[0];  Value q2_58283 = c[0]; 
return Value(({ double t127755 = (num(element(q2_58283, 1.0)) - 0.8); (t127755 - (1.4 * num(({ const Value t127753 = T4_58280; ({ const Value t127754[] = {Value(5.0), add(element(q2_58283, 0.0), Value(50.0))}; invoke(t127753, NM(108), SITE(86100), t127754, uint32_t(2)); }); })))); }));
}
// vinehamlet 56716
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_58418 = c[0]; Value i_58419 = c[1]; Value T4_58420 = c[2]; 
Value P14_58421 = f92(K_58418, T4_58420, made(SHAPE(788), {({ const Value t128141 = K_58418; ({ const Value t128142[] = {Value(0.7), get(T4_58420, NM(200), SITE(86309))}; invoke(t128141, NM(356), SITE(86310), t128142, uint32_t(2)); }); })})); double n3_58422 = (6.0 + double(i32((num(({ const Value t128143 = T4_58420; ({ const Value t128144[] = {Value(1.0)}; invoke(t128143, NM(108), SITE(86311), t128144, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_58423 = 1.0;
for (; (q2_58423 >= 0.0); (q2_58423 = (q2_58423 - 1.0))) {
{
if (!truthy(q2_58423)) {
{
(void)({ const Value t128146 = P14_58421; ({ const Value t128147[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t128146, NM(133), SITE(86312), t128147, uint32_t(8)); }); });
(void)({ const Value t128148 = P14_58421; ({ const Value t128149[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_58419, NM(86), SITE(86313)), Value(60.0)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t128148, NM(222), SITE(86314), t128149, uint32_t(10)); }); });
(void)({ const Value t128150[] = {P14_58421, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_58419, NM(86), SITE(86315)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1617, undefined, t128150, uint32_t(8)); });
}
}
{ double e_58424 = 0.0;
for (; ({ double t128152 = e_58424; (t128152 < (n3_58422 - (q2_58423 * 2.0))); }); (e_58424 = (e_58424 + 1.0))) {
{
double a2_58425 = ({ double t128157 = (({ double t128153 = (e_58424 - (n3_58422 / 2.0)); (t128153 + q2_58423); }) * 12.0); (t128157 + (5.0 * num(({ const Value t128154 = T4_58420; ({ const Value t128155[] = {Value(2.0), Value(({ double t128156 = e_58424; (t128156 + (q2_58423 * 9.0)); }))}; invoke(t128154, NM(108), SITE(86316), t128155, uint32_t(2)); }); })))); }); double b_58426 = ((q2_58423 * 6.0) - 1.0); double w_58427 = (8.0 + (3.0 * num(({ const Value t128158 = T4_58420; ({ const Value t128159[] = {Value(3.0), Value(({ double t128160 = e_58424; (t128160 + (q2_58423 * 9.0)); }))}; invoke(t128158, NM(108), SITE(86317), t128159, uint32_t(2)); }); })))); bool stone2_58428 = less(({ const Value t128161 = T4_58420; ({ const Value t128162[] = {Value(4.0), Value(({ double t128163 = e_58424; (t128163 + (q2_58423 * 9.0)); }))}; invoke(t128161, NM(108), SITE(86318), t128162, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_58428) {
(void)({ const Value t128164 = P14_58421; ({ const Value t128165[] = {Value(a2_58425), Value(b_58426), Value(w_58427), Value(7.6), Value(3.0), ({ Value t128168 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t128168, double(i32((num(({ const Value t128166 = T4_58420; ({ const Value t128167[] = {Value(5.0), Value(e_58424)}; invoke(t128166, NM(108), SITE(86319), t128167, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t128164, NM(221), SITE(86320), t128165, uint32_t(8)); }); });
} else {
{
(void)({ const Value t128169 = P14_58421; ({ const Value t128170[] = {Value(a2_58425), Value(b_58426), Value(w_58427), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t128169, NM(221), SITE(86321), t128170, uint32_t(8)); }); });
(void)({ const Value t128171 = P14_58421; ({ const Value t128172[] = {Value(a2_58425), Value(b_58426), Value(w_58427), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t128171, NM(212), SITE(86322), t128172, uint32_t(5)); }); });
}
}
(void)({ const Value t128173 = P14_58421; ({ const Value t128174[] = {Value((a2_58425 + 1.4)), Value((b_58426 + 1.4)), Value(2.0), Value(2.0), Value((w_58427 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t128176 = ({ Value t128175 = get(i_58419, NM(86), SITE(86323)); add(t128175, Value(e_58424)); }); add(t128176, Value((q2_58423 * 20.0))); })}; invoke(t128173, NM(222), SITE(86324), t128174, uint32_t(9)); }); });
if (!truthy(q2_58423)) {
(void)({ const Value t128177 = P14_58421; ({ const Value t128178[] = {Value(((a2_58425 + (w_58427 / 2.0)) - 0.6)), Value(b_58426), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t128177, NM(212), SITE(86325), t128178, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// at3 56942
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_58553 = c[0]; Value X_58554 = c[1]; Value z_58555 = c[2]; Value t128539 = c[3]; if (t128539.undef()) t128539 = Value(0.0); Value seed2_58556 = t128539; 
return f92(K_58553, made(SHAPE(31), {({ const Value t128540 = K_58553; ({ const Value t128541[] = {X_58554, z_58555}; invoke(t128540, NM(268), SITE(86596), t128541, uint32_t(2)); }); }), add(({ const Value t128542 = K_58553; ({ const Value t128543[] = {({ const Value t128544 = get(K_58553, NM(63), SITE(86597)); ({ const Value t128545[] = {X_58554, z_58555}; invoke(t128544, NM(6), SITE(86598), t128545, uint32_t(2)); }); }), z_58555}; invoke(t128542, NM(269), SITE(86599), t128543, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t128546 = get(K_58553, NM(166), SITE(86600)); (num(t128546) / num(add(z_58555, get(K_58553, NM(257), SITE(86601))))); })), ({ const Value t128547[] = {K_58553, z_58555}; call(G.matAt2_1627, undefined, t128547, uint32_t(2)); }), ({ const Value t128548 = K_58553; ({ const Value t128549[] = {({ const Value t128550 = K_58553; ({ const Value t128551[] = {get(K_58553, NM(204), SITE(86602)), get(get(K_58553, NM(154), SITE(86603)), NM(246), SITE(86604)), ({ const Value t128552 = K_58553; ({ const Value t128553[] = {z_58555}; invoke(t128552, NM(264), SITE(86605), t128553, uint32_t(1)); }); })}; invoke(t128550, NM(199), SITE(86606), t128551, uint32_t(3)); }); }), Value(0.55)}; invoke(t128548, NM(198), SITE(86607), t128549, uint32_t(2)); }); }), Value(function(w9318, "r", 1, {seed2_58556}, 2))}), undefined);
}
// function 58603
Value w9507(const Call& c) { Globals& G = *now_; (void)c;     Value e_59361 = c[0]; 
return ({ const Value t130254 = ({ const Value t130253[] = {e_59361}; call(G.open4_1709, undefined, t130253, uint32_t(1)); }); !truthy(t130254) ? t130254 : Value(less(get(get(e_59361, NM(102), SITE(87674)), NM(344), SITE(87675)), Value(1450.0), 1)); });
}
// function 59750
Value w9596(const Call& c) { (void)c;     Value a2_59817 = c[0]; 
return listed({listed({a2_59817, Value(0.0)}), listed({a2_59817, Value(2.6)})});
}
// room 60572
Value w9679(const Call& c) { (void)c;      
return made(SHAPE(1558), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(81)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// tamarisk 60745
Value w9720(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t133223[] = {Value(6.0), G.feather_1804}; call(G.set4_1796, undefined, t133223, uint32_t(2)); });
}
// function 62646
Value w9842(const Call& c) { (void)c;     Value p_60925 = c[0]; Value q2_60926 = c[1]; 
return Value(({ Value t133993 = element(q2_60926, 1.0); (num(t133993) - num(element(p_60925, 1.0))); }));
}
// wob 63591
double f9925(double q2_61484, Value s2_61465, Box* e_61474) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t135662[] = {s2_61465, e_61474->v, Value(q2_61484)}; call(G.hash_29, undefined, t135662, uint32_t(3)); })) - 0.5));
}
// haulroad 63646
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K_61516 = c[0]; Value i_61517 = c[1]; Value T4_61518 = c[2]; 
Value P14_61519 = ({ const Value t135747[] = {K_61516, T4_61518, made(SHAPE(177), {Value((less(({ const Value t135748 = T4_61518; ({ const Value t135749[] = {Value(1.0)}; invoke(t135748, NM(108), SITE(91008), t135749, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135747, uint32_t(3)); });
(void)({ const Value t135750 = P14_61519; ({ const Value t135751[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t135752 = K_61516; ({ const Value t135753[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t135752, NM(253), SITE(91009), t135753, uint32_t(2)); }); })}; invoke(t135750, NM(211), SITE(91010), t135751, uint32_t(2)); }); });
(void)({ const Value t135754 = P14_61519; ({ const Value t135755[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t135756 = K_61516; ({ const Value t135757[] = {({ const Value t135758 = get(K_61516, NM(154), SITE(91011)); ({ const Value t135759[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t135758, NM(237), SITE(91012), t135759, uint32_t(1)); }); }), Value(0.6)}; invoke(t135756, NM(198), SITE(91013), t135757, uint32_t(2)); }); }), Value(1.0)}; invoke(t135754, NM(213), SITE(91014), t135755, uint32_t(3)); }); });
{ double e_61520 = 0.0;
for (; (e_61520 < 2.0); (e_61520 = (e_61520 + 1.0))) {
{
double d_61521 = (truthy(e_61520) ? (-1.0) : 1.0); Value x_61522 = ({ const Value t135761[] = {K_61516, Value(250.0), Value(6.0), ({ const Value t135762 = T4_61518; ({ const Value t135763[] = {Value((3.0 + e_61520))}; invoke(t135762, NM(108), SITE(91015), t135763, uint32_t(1)); }); }), Value(d_61521)}; call(G.run_282, undefined, t135761, uint32_t(5)); });
if ((std::fabs(num(x_61522)) > 82.0)) {
continue;
}
double al_61523 = (1.0 - num(({ const Value t135764[] = {Value(std::fabs(num(x_61522))), Value(66.0), Value(82.0)}; call(G.ease_28, undefined, t135764, uint32_t(3)); })));
(void)({ const Value t135765 = get(K_61516, NM(110), SITE(91016)); const Value t135767 = get(t135765, NM(163), SITE(91017)); const double t135768 = (num(t135767) * al_61523); set(t135765, NM(163), Value(t135768), SITE(91018)); t135768; });
(void)({ double t135769 = (4.6 + (num(x_61522) * 0.012)); f2477(P14_61519, x_61522, t135769, d_61521, !truthy(e_61520)); });
(void)({ const Value t135770 = get(K_61516, NM(110), SITE(91019)); const Value t135772 = get(t135770, NM(163), SITE(91020)); const double t135773 = (num(t135772) / ({ const double t135774 = al_61523; truthy(t135774) ? t135774 : 1.0; })); set(t135770, NM(163), Value(t135773), SITE(91021)); t135773; });
}
} }
(void)({ const Value t135775 = P14_61519; ({ const Value t135776[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t135775, NM(212), SITE(91022), t135776, uint32_t(5)); }); });
(void)({ const Value t135777 = P14_61519; ({ const Value t135778[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t135777, NM(225), SITE(91023), t135778, uint32_t(4)); }); });
return undefined;
}
// mudspires 63676
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K_61535 = c[0]; Value i_61536 = c[1]; Value T4_61537 = c[2]; 
Value P14_61538 = ({ const Value t135796[] = {K_61535, T4_61537}; call(G.kit3_1880, undefined, t135796, uint32_t(2)); }); Value s2_61539 = get(i_61536, NM(86), SITE(91033));
for (Walk t135797(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t135797.next();) { const Value t135798 = listOf(t135797.now()); Value a2_61540 = element(t135798, 0.0); Value h4_61541 = element(t135798, 1.0); Value w_61542 = element(t135798, 2.0); Value e_61543 = element(t135798, 3.0);
{
Value l_61544 = listed({listed({Value((num(a2_61540) - (num(w_61542) * 0.72))), Value((-2.0))})}); Value c2_61545 = get(K_61535, NM(110), SITE(91034)); double n3_61546 = 7.0; double q0_61547 = (((num(({ const Value t135799[] = {s2_61539, e_61543}; call(G.hash_29, undefined, t135799, uint32_t(2)); })) - 0.5) * 0.2) * num(w_61542));
{ double q2_61549 = 0.0;
for (; (q2_61549 <= n3_61546); (q2_61549 = (q2_61549 + 1.0))) {
(void)({ const Value t135801 = l_61544; ({ const Value t135802[] = {listed({Value(({ Value t135805 = add(a2_61540, Value(((q0_61547 * q2_61549) / n3_61546))); (num(t135805) - ({ double t135804 = (num(w_61542) * (0.62 - (0.55 * Jpow((q2_61549 / n3_61546), 1.25)))); (t135804 * (0.93 + (0.16 * num(({ const Value t135803[] = {s2_61539, e_61543, Value(q2_61549)}; call(G.hash_29, undefined, t135803, uint32_t(3)); }))))); })); })), Value((num(h4_61541) * (q2_61549 / n3_61546)))})}; invoke(t135801, NM(5), SITE(91035), t135802, uint32_t(1)); }); });
} }
{ double q2_61550 = n3_61546;
for (; (q2_61550 >= 0.0); (q2_61550 = (q2_61550 - 1.0))) {
(void)({ const Value t135807 = l_61544; ({ const Value t135808[] = {listed({({ Value t135811 = add(a2_61540, Value(((q0_61547 * q2_61550) / n3_61546))); add(t135811, Value(({ double t135810 = (num(w_61542) * (0.62 - (0.55 * Jpow((q2_61550 / n3_61546), 1.25)))); (t135810 * (0.93 + (0.16 * num(({ const Value t135809[] = {s2_61539, e_61543, Value((q2_61550 + 20.0))}; call(G.hash_29, undefined, t135809, uint32_t(3)); }))))); }))); }), Value(({ double t135813 = (num(h4_61541) * (q2_61550 / n3_61546)); (t135813 * (0.97 + (0.05 * num(({ const Value t135812[] = {s2_61539, Value(q2_61550)}; call(G.hash_29, undefined, t135812, uint32_t(2)); }))))); }))})}; invoke(t135807, NM(5), SITE(91036), t135808, uint32_t(1)); }); });
} }
(void)({ const Value t135814 = l_61544; ({ const Value t135815[] = {listed({add(a2_61540, Value((num(w_61542) * 0.72))), Value((-2.0))})}; invoke(t135814, NM(5), SITE(91037), t135815, uint32_t(1)); }); });
(void)({ const Value t135816 = P14_61538; ({ const Value t135817[] = {l_61544, ({ const Value t135818 = K_61535; ({ const Value t135819[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t135818, NM(253), SITE(91038), t135819, uint32_t(2)); }); })}; invoke(t135816, NM(211), SITE(91039), t135817, uint32_t(2)); }); });
(void)({ const Value t135820 = c2_61545; invoke(t135820, NM(54), SITE(91040), nullptr, uint32_t(0)); });
(void)({ const Value t135821 = P14_61538; ({ const Value t135822[] = {l_61544}; invoke(t135821, NM(210), SITE(91041), t135822, uint32_t(1)); }); });
(void)({ const Value t135823 = c2_61545; invoke(t135823, NM(262), SITE(91042), nullptr, uint32_t(0)); });
{ double q2_61551 = 0.0;
for (; (q2_61551 < 5.0); (q2_61551 = (q2_61551 + 1.0))) {
{
double y_61552 = (num(h4_61541) * ({ double t135826 = (q2_61551 * 0.19); (t135826 + (0.07 * num(({ const Value t135825[] = {s2_61539, Value(q2_61551)}; call(G.hash_29, undefined, t135825, uint32_t(2)); })))); })); double y2_61553 = (y_61552 + (num(h4_61541) * (0.04 + (0.07 * num(({ const Value t135827[] = {s2_61539, e_61543, Value((q2_61551 + 40.0))}; call(G.hash_29, undefined, t135827, uint32_t(3)); }))))));
(void)({ const Value t135828 = P14_61538; ({ const Value t135829[] = {listed({listed({Value((num(a2_61540) - num(w_61542))), Value(y_61552)}), listed({Value((num(a2_61540) - (num(w_61542) * 0.2))), Value((y_61552 + 0.3))}), listed({add(a2_61540, Value((num(w_61542) * 0.3))), Value((y_61552 - 0.2))}), listed({add(a2_61540, w_61542), Value((y_61552 + 0.2))}), listed({add(a2_61540, w_61542), Value(y2_61553)}), listed({a2_61540, Value((y2_61553 + 0.4))}), listed({Value((num(a2_61540) - num(w_61542))), Value(y2_61553)})}), ({ const Value t135830 = K_61535; ({ const Value t135831[] = {({ const Value t135832 = get(K_61535, NM(154), SITE(91043)); ({ const Value t135833[] = {({ Value t135834 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t135834, double(i32(num(add(Value(q2_61551), e_61543))) & i32(3.0))); })}; invoke(t135832, NM(237), SITE(91044), t135833, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_61535, NM(154), SITE(91045)), NM(231), SITE(91046)))))))}; invoke(t135830, NM(198), SITE(91047), t135831, uint32_t(2)); }); }), Value(false)}; invoke(t135828, NM(211), SITE(91048), t135829, uint32_t(3)); }); });
}
} }
(void)({ const Value t135835 = P14_61538; ({ const Value t135836[] = {listed({listed({add(add(a2_61540, Value((num(w_61542) * 0.06))), Value(q0_61547)), Value((num(h4_61541) * 1.1))}), listed({add(a2_61540, w_61542), Value((num(h4_61541) * 1.1))}), listed({add(a2_61540, w_61542), Value((-2.0))}), listed({add(a2_61540, Value((num(w_61542) * 0.16))), Value((-2.0))}), listed({add(a2_61540, Value((num(w_61542) * 0.22))), Value((num(h4_61541) * 0.3))})}), Value(0.15)}; invoke(t135835, NM(218), SITE(91049), t135836, uint32_t(2)); }); });
(void)({ const Value t135837 = c2_61545; invoke(t135837, NM(61), SITE(91050), nullptr, uint32_t(0)); });
Value p_61548 = Value(array());
{ double q2_61554 = 0.0;
for (; (q2_61554 < 6.0); (q2_61554 = (q2_61554 + 1.0))) {
{
double u_61555 = ({ double t135840 = ((q2_61554 - 2.5) / 3.0); (t135840 + (0.2 * (num(({ const Value t135839[] = {s2_61539, e_61543, Value((q2_61554 + 60.0))}; call(G.hash_29, undefined, t135839, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t135841 = p_61548; ({ const Value t135842[] = {listed({listed({({ Value t135843 = add(a2_61540, Value(q0_61547)); add(t135843, Value(((u_61555 * num(w_61542)) * 0.06))); }), Value((num(h4_61541) * 0.88))}), listed({({ Value t135844 = add(a2_61540, Value((q0_61547 * 0.5))); add(t135844, Value(((u_61555 * num(w_61542)) * 0.32))); }), Value((num(h4_61541) * 0.44))}), listed({add(a2_61540, Value(((u_61555 * num(w_61542)) * 0.55))), Value(0.0)})})}; invoke(t135841, NM(5), SITE(91051), t135842, uint32_t(1)); }); });
}
} }
(void)({ const Value t135845 = P14_61538; ({ const Value t135846[] = {p_61548, ({ const Value t135847 = K_61535; ({ const Value t135848[] = {get(get(K_61535, NM(154), SITE(91052)), NM(63), SITE(91053)), Value(0.24)}; invoke(t135847, NM(198), SITE(91054), t135848, uint32_t(2)); }); }), Value(0.8)}; invoke(t135845, NM(213), SITE(91055), t135846, uint32_t(3)); }); });
if ((equal(e_61543, Value(2.0)) || equal(e_61543, Value(1.0)))) {
(void)({ const Value t135849[] = {K_61535, P14_61538, add(a2_61540, Value(q0_61547)), Value((num(h4_61541) - 0.5)), Value((num(w_61542) * 0.16)), Value((num(h4_61541) * 0.1)), add(s2_61539, e_61543), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_1891, undefined, t135849, uint32_t(8)); });
}
}
}
return undefined;
}
// feedlot 63797
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K_61620 = c[0]; Value i_61621 = c[1]; Value T4_61622 = c[2]; 
Value P14_61623 = ({ const Value t136030[] = {K_61620, T4_61622}; call(G.kit3_1880, undefined, t136030, uint32_t(2)); });
(void)({ const Value t136031 = P14_61623; ({ const Value t136032[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t136033 = K_61620; ({ const Value t136034[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t136033, NM(253), SITE(91168), t136034, uint32_t(2)); }); }), Value(false)}; invoke(t136031, NM(211), SITE(91169), t136032, uint32_t(3)); }); });
(void)({ const Value t136035 = P14_61623; ({ const Value t136036[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t136035, NM(212), SITE(91170), t136036, uint32_t(5)); }); });
(void)({ const Value t136037 = P14_61623; ({ const Value t136038[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t136037, NM(212), SITE(91171), t136038, uint32_t(5)); }); });
{ double e_61625 = 0.0;
for (; (e_61625 < 3.0); (e_61625 = (e_61625 + 1.0))) {
{
(void)({ const Value t136040 = P14_61623; ({ const Value t136041[] = {Value((20.0 + (e_61625 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t136040, NM(223), SITE(91172), t136041, uint32_t(5)); }); });
(void)({ const Value t136042 = P14_61623; ({ const Value t136043[] = {listed({listed({Value((20.0 + (e_61625 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_61625 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_61625 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t136042, NM(211), SITE(91173), t136043, uint32_t(2)); }); });
}
} }
(void)({ const Value t136044 = P14_61623; ({ const Value t136045[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t136044, NM(213), SITE(91174), t136045, uint32_t(3)); }); });
(void)({ const Value t136046 = K_61620; ({ const Value t136047[] = {({ Obj* t136048 = object(4); copyInto(t136048, i_61621); t136048->put(NM(64), Value((num(get(i_61621, NM(64), SITE(91175))) - 22.0))); t136048->put(NM(92), get(i_61621, NM(86), SITE(91176))); t136048->put(NM(108), get(T4_61622, NM(108), SITE(91177))); Value{t136048}; }), TX(6270), made(SHAPE(1192), {Value(16.0), Value(30.0), listed({listed({TX(970)}), listed({TX(7508)}), listed({TX(944), TX(7170)}), listed({TX(7509)})})})}; invoke(t136046, NM(1430), SITE(91178), t136047, uint32_t(3)); }); });
Value l_61624 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_61626 = (-56.0);
for (; (a2_61626 <= 18.0); (void)(a2_61626 = (a2_61626 + 5.0))) {
(void)({ const Value t136050 = l_61624; ({ const Value t136051[] = {listed({listed({Value(a2_61626), Value(0.0)}), listed({Value(a2_61626), Value(1.7)})})}; invoke(t136050, NM(5), SITE(91179), t136051, uint32_t(1)); }); });
} }
(void)({ const Value t136052 = P14_61623; ({ const Value t136053[] = {l_61624, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t136052, NM(213), SITE(91180), t136053, uint32_t(3)); }); });
(void)({ const Value t136054 = P14_61623; ({ const Value t136055[] = {({ const Value t136056 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t136057[] = {Value(function(w9947, "", 1, {}, 2))}; invoke(t136056, NM(41), SITE(91181), t136057, uint32_t(1)); }); }), get(P14_61623, NM(205), SITE(91182)), Value(1.2)}; invoke(t136054, NM(213), SITE(91183), t136055, uint32_t(3)); }); });
for (Walk t136058(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t136058.next();) { Value a2_61628 = t136058.now();
{
(void)({ const Value t136059 = P14_61623; ({ const Value t136060[] = {a2_61628, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t136059, NM(225), SITE(91184), t136060, uint32_t(4)); }); });
(void)({ const Value t136061 = P14_61623; ({ const Value t136062[] = {a2_61628, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t136061, NM(227), SITE(91185), t136062, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t136063[] = {K_61620}; call(G.day6_1881, undefined, t136063, uint32_t(1)); }))) {
{ double e_61629 = 0.0;
for (; (e_61629 < 5.0); (e_61629 = (e_61629 + 1.0))) {
(void)({ Value t136075 = get(K_61620, NM(110), SITE(91186)); Value t136076 = ({ const Value t136065 = P14_61623; ({ const Value t136066[] = {Value(({ double t136068 = ((-44.0) + (e_61629 * 16.0)); (t136068 + (4.0 * std::sin(({ double t136067 = (num(get(K_61620, NM(105), SITE(91187))) * 0.1); (t136067 + e_61629); })))); }))}; invoke(t136065, NM(90), SITE(91188), t136066, uint32_t(1)); }); }); Value t136077 = ({ const Value t136069 = P14_61623; ({ const Value t136070[] = {Value((2.0 + double(i32(e_61629) & i32(1.0))))}; invoke(t136069, NM(207), SITE(91189), t136070, uint32_t(1)); }); }); double t136078 = (6.0 * num(get(P14_61623, NM(200), SITE(91190)))); Value t136079 = ({ const Value t136071 = K_61620; ({ const Value t136072[] = {get(get(K_61620, NM(154), SITE(91191)), NM(246), SITE(91192)), ({ const Value t136073 = get(K_61620, NM(154), SITE(91193)); ({ const Value t136074[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t136073, NM(237), SITE(91194), t136074, uint32_t(1)); }); }), Value(0.5)}; invoke(t136071, NM(199), SITE(91195), t136072, uint32_t(3)); }); }); f55(t136075, t136076, t136077, t136078, t136079, Value(0.1), Value(e_61629)); });
} }
}
return undefined;
}
// tint 63956
Value w9967(const Call& c) { (void)c;   const Value K_61709 = c.fn->held_()[0]; const Value z_61710 = c.fn->held_()[1];  Value q2_61716 = c[0]; 
return (equal(element(q2_61716, 0.0), TX(1332)) ? ({ const Value t136316 = K_61709; ({ const Value t136317[] = {({ const Value t136318 = K_61709; ({ const Value t136319[] = {({ const Value t136320 = K_61709; ({ const Value t136321[] = {z_61710, ({ const Value t136322 = get(K_61709, NM(154), SITE(91365)); ({ const Value t136323[] = {({ const Value t136324 = K_61709; ({ const Value t136325[] = {q2_61716}; invoke(t136324, NM(1453), SITE(91366), t136325, uint32_t(1)); }); })}; invoke(t136322, NM(237), SITE(91367), t136323, uint32_t(1)); }); })}; invoke(t136320, NM(256), SITE(91368), t136321, uint32_t(2)); }); }), get(get(K_61709, NM(154), SITE(91369)), NM(63), SITE(91370)), Value((0.3 * num(get(get(K_61709, NM(154), SITE(91371)), NM(189), SITE(91372)))))}; invoke(t136318, NM(199), SITE(91373), t136319, uint32_t(3)); }); })}; invoke(t136316, NM(198), SITE(91374), t136317, uint32_t(1)); }); }) : q2_61716);
}
// h4 63999
Value f9978(double j_61782, Value q2_61774, Box* e_61779) { Globals& G = *now_; 
return ({ const Value t136413[] = {get(q2_61774, NM(92), SITE(91443)), e_61779->v, Value((j_61782 + 60.0))}; call(G.hash_29, undefined, t136413, uint32_t(3)); });
}
// balloons 64290
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K_61960 = c[0]; Value q2_61961 = c[1]; Value T4_61962 = c[2]; 
Value h0_61963 = get(K_61960, NM(82), SITE(91721)); double calm2_61964 = ({ double t136840 = ({ Value t136836 = ({ const Value t136834[] = {h0_61963, Value(5.0), Value(5.6)}; call(G.ease_28, undefined, t136834, uint32_t(3)); }); (num(t136836) * (1.0 - num(({ const Value t136835[] = {h0_61963, Value(10.0), Value(11.0)}; call(G.ease_28, undefined, t136835, uint32_t(3)); })))); }); (t136840 + ({ Value t136839 = ({ const Value t136837[] = {h0_61963, Value(16.4), Value(17.2)}; call(G.ease_28, undefined, t136837, uint32_t(3)); }); (num(t136839) * (1.0 - num(({ const Value t136838[] = {h0_61963, Value(20.0), Value(20.8)}; call(G.ease_28, undefined, t136838, uint32_t(3)); })))); })); });
if ((calm2_61964 < 0.03)) {
return undefined;
}
(void)({ const Value t136841 = get(K_61960, NM(110), SITE(91722)); const Value t136843 = get(t136841, NM(163), SITE(91723)); const double t136844 = (num(t136843) * calm2_61964); set(t136841, NM(163), Value(t136844), SITE(91724)); t136844; });
Value P14_61965 = f92(K_61960, T4_61962, undefined); Value t_61966 = get(K_61960, NM(105), SITE(91725));
{ Box* e_61967 = box(Value(0.0));
for (bool t136845 = false;; t136845 = true) { if (t136845) { e_61967 = box(e_61967->v); (e_61967->v = Value((num(e_61967->v) + 1.0)));
 } if (!less(e_61967->v, Value(6.0), 0)) break;
{
double a2_61969 = ({ double t136847 = ((-110.0) + (220.0 * num(f10012(1.0, q2_61961, e_61967)))); (t136847 + (9.0 * std::sin(num(({ double t136846 = (num(t_61966) * 0.03); add(Value(t136846), e_61967->v); }))))); }); double b_61970 = ({ double t136849 = (22.0 + (70.0 * num(f10012(2.0, q2_61961, e_61967)))); (t136849 + (3.0 * std::sin(({ double t136848 = (num(t_61966) * 0.08); (t136848 + (num(e_61967->v) * 2.0)); })))); }); double r_61971 = (7.6 + (2.0 * num(f10012(3.0, q2_61961, e_61967)))); Value c1_61972 = ({ Value t136850 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t136850, e_61967->v); }); Value c2_61973 = ({ Value t136851 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t136851, Jmod(num(e_61967->v), 3.0)); });
Value L3_61974 = Value(array());
{ double k_61977 = 0.0;
for (; (k_61977 <= 14.0); (k_61977 = (k_61977 + 1.0))) {
{
double u_61978 = ((-0.62) + (((M_PI + 1.24) * k_61977) / 14.0));
(void)({ const Value t136853 = L3_61974; ({ const Value t136854[] = {listed({Value((a2_61969 + (r_61971 * std::cos(u_61978)))), Value((b_61970 + ((r_61971 * 1.04) * std::sin(u_61978))))})}; invoke(t136853, NM(5), SITE(91726), t136854, uint32_t(1)); }); });
}
} }
(void)({ const Value t136855 = L3_61974; ({ const Value t136856[] = {listed({Value((a2_61969 - (r_61971 * 0.16))), Value((b_61970 - (r_61971 * 1.28)))}), listed({Value((a2_61969 + (r_61971 * 0.16))), Value((b_61970 - (r_61971 * 1.28)))})}; invoke(t136855, NM(5), SITE(91727), t136856, uint32_t(2)); }); });
(void)({ const Value t136857 = P14_61965; ({ const Value t136858[] = {L3_61974, c1_61972}; invoke(t136857, NM(211), SITE(91728), t136858, uint32_t(2)); }); });
(void)({ const Value t136859 = P14_61965; ({ const Value t136860[] = {listed({listed({Value((a2_61969 - (r_61971 * 0.36))), Value((b_61970 + (r_61971 * 0.96)))}), listed({Value((a2_61969 + (r_61971 * 0.36))), Value((b_61970 + (r_61971 * 0.96)))}), listed({Value((a2_61969 + (r_61971 * 0.44))), Value(b_61970)}), listed({Value((a2_61969 + (r_61971 * 0.08))), Value((b_61970 - (r_61971 * 1.26)))}), listed({Value((a2_61969 - (r_61971 * 0.08))), Value((b_61970 - (r_61971 * 1.26)))}), listed({Value((a2_61969 - (r_61971 * 0.44))), Value(b_61970)})}), c2_61973, Value(false)}; invoke(t136859, NM(211), SITE(91729), t136860, uint32_t(3)); }); });
(void)({ const Value t136861 = P14_61965; ({ const Value t136862[] = {listed({listed({Value((a2_61969 + (r_61971 * 0.4))), Value((b_61970 + (r_61971 * 0.9)))}), listed({Value((a2_61969 + r_61971)), Value(b_61970)}), listed({Value((a2_61969 + (r_61971 * 0.7))), Value((b_61970 - (r_61971 * 0.6)))}), listed({Value((a2_61969 + (r_61971 * 0.16))), Value((b_61970 - (r_61971 * 1.28)))}), listed({Value((a2_61969 + (r_61971 * 0.7))), Value(b_61970)})}), Value(0.16)}; invoke(t136861, NM(218), SITE(91730), t136862, uint32_t(2)); }); });
(void)({ const Value t136863 = P14_61965; ({ const Value t136864[] = {listed({listed({listed({Value((a2_61969 - 0.8)), Value((b_61970 - (r_61971 * 1.26)))}), listed({Value((a2_61969 - 0.6)), Value((b_61970 - (r_61971 * 1.7)))})}), listed({listed({Value((a2_61969 + 0.8)), Value((b_61970 - (r_61971 * 1.26)))}), listed({Value((a2_61969 + 0.6)), Value((b_61970 - (r_61971 * 1.7)))})})}), get(P14_61965, NM(205), SITE(91731)), Value(0.7)}; invoke(t136863, NM(213), SITE(91732), t136864, uint32_t(3)); }); });
(void)({ const Value t136865 = P14_61965; ({ const Value t136866[] = {Value((a2_61969 - 0.8)), Value(((b_61970 - (r_61971 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t136865, NM(212), SITE(91733), t136866, uint32_t(5)); }); });
double on13_61975 = (Jmax(0.0, (std::sin(({ double t136867 = (num(t_61966) * 0.5); (t136867 + (num(e_61967->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_61975 > 0.02)) {
(void)({ const Value t136868 = P14_61965; ({ const Value t136869[] = {Value(a2_61969), Value((b_61970 - (r_61971 * 1.1))), Value((r_61971 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_61975) * (0.4 + (0.6 * num(get(get(K_61960, NM(154), SITE(91734)), NM(189), SITE(91735)))))))}; invoke(t136868, NM(227), SITE(91736), t136869, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// raft 65775
Value f10165(double a2_62909, Value q2_62910, Value P14_62907) { 
(void)({ const Value t139364 = P14_62907; ({ const Value t139365[] = {listed({listed({Value((a2_62909 - 3.0)), Value(0.1)}), listed({Value((a2_62909 - 3.2)), Value(0.7)}), listed({Value((a2_62909 - 2.6)), Value(1.0)}), listed({Value((a2_62909 + 2.6)), Value(1.0)}), listed({Value((a2_62909 + 3.3)), Value(0.8)}), listed({Value((a2_62909 + 3.0)), Value(0.1)})}), q2_62910}; invoke(t139364, NM(211), SITE(93262), t139365, uint32_t(2)); }); });
(void)({ const Value t139366 = P14_62907; ({ const Value t139367[] = {listed({listed({listed({Value((a2_62909 - 2.8)), Value(0.55)}), listed({Value((a2_62909 + 2.9)), Value(0.55)})})}), ({ const Value t139368 = q2_62910; ({ const Value t139369[] = {Value(function(w10166, "", 1, {}, 2))}; invoke(t139368, NM(41), SITE(93263), t139369, uint32_t(1)); }); }), Value(1.0)}; invoke(t139366, NM(213), SITE(93264), t139367, uint32_t(3)); }); });
(void)({ const Value t139370 = P14_62907; ({ const Value t139371[] = {Value((a2_62909 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t139370, NM(212), SITE(93265), t139371, uint32_t(5)); }); });
(void)({ const Value t139372 = P14_62907; ({ const Value t139373[] = {Value((a2_62909 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t139372, NM(212), SITE(93266), t139373, uint32_t(5)); }); });
(void)({ const Value t139374 = P14_62907; ({ const Value t139375[] = {listed({listed({listed({Value((a2_62909 - 1.8)), Value(1.1)}), listed({Value((a2_62909 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_62909 + 1.4)), Value(1.1)}), listed({Value((a2_62909 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t139374, NM(213), SITE(93267), t139375, uint32_t(3)); }); });
return undefined;
}
// function 66423
Value w10190(const Call& c) { (void)c;     Value k_62985 = c[0]; 
return listed({k_62985, listed({listed({TX(7632), TX(7633), TX(7634), TX(7635), TX(7636), TX(7637), TX(7638), TX(7639), TX(7640), TX(7641), TX(7642), TX(7643), TX(7644), TX(7645), TX(7646), TX(7647), TX(7648), TX(7649), TX(7650), TX(7651), TX(7652), TX(7653), TX(7654), TX(7655)}), listed({TX(7656), TX(7657), TX(7658), TX(7659), TX(7660), TX(7661), TX(7662), TX(7663), TX(7664), TX(7665), TX(7666), TX(7642), TX(7667), TX(7668)})})});
}
// h4 66572
Value f10210(double n4_63113, Value s2_63108) { Globals& G = *now_; 
return ({ const Value t139620[] = {s2_63108, Value(n4_63113)}; call(G.hash_29, undefined, t139620, uint32_t(2)); });
}
// maize 66606
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63150 = c[0]; 
Value L3_63151 = Value(array());
{ double i_63152 = 0.0;
for (; (i_63152 < 6.0); (i_63152 = (i_63152 + 1.0))) {
{
double x_63153 = ({ double t139658 = ((i_63152 - 2.5) * 0.22); (t139658 + (0.06 * num(({ const Value t139657[] = {s2_63150, Value(i_63152)}; call(G.hash_29, undefined, t139657, uint32_t(2)); })))); }); double t_63154 = (0.82 + (0.18 * num(({ const Value t139659[] = {s2_63150, Value(i_63152), Value(2.0)}; call(G.hash_29, undefined, t139659, uint32_t(3)); }))));
(void)({ const Value t139660 = L3_63151; ({ const Value t139661[] = {({ const Value t139662[] = {Value(x_63153), Value(0.0), Value(x_63153), Value(t_63154), Value(0.014), Value(0.008)}; call(G.stick2_1957, undefined, t139662, uint32_t(6)); })}; invoke(t139660, NM(5), SITE(93382), t139661, uint32_t(1)); }); });
{ double e_63155 = 0.0;
for (; (e_63155 < 4.0); (e_63155 = (e_63155 + 1.0))) {
{
double y_63156 = (0.2 + (e_63155 * 0.17)); double d_63157 = (truthy(double(i32(({ double t139664 = e_63155; (t139664 + i_63152); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t139665 = L3_63151; ({ const Value t139666[] = {listed({listed({Value(x_63153), Value(y_63156)}), listed({Value((x_63153 + (d_63157 * 0.09))), Value((y_63156 + 0.12))}), listed({Value((x_63153 + (d_63157 * 0.19))), Value((y_63156 + 0.05))}), listed({Value((x_63153 + (d_63157 * 0.09))), Value((y_63156 + 0.07))})})}; invoke(t139665, NM(5), SITE(93383), t139666, uint32_t(1)); }); });
}
} }
(void)({ const Value t139667 = L3_63151; ({ const Value t139668[] = {listed({listed({Value((x_63153 - 0.02)), Value(t_63154)}), listed({Value((x_63153 - 0.04)), Value((t_63154 + 0.06))}), listed({Value(x_63153), Value((t_63154 + 0.1))}), listed({Value((x_63153 + 0.04)), Value((t_63154 + 0.05))})})}; invoke(t139667, NM(5), SITE(93384), t139668, uint32_t(1)); }); });
}
} }
return ({ const Value t139669[] = {({ const Value t139670[] = {L3_63151}; call(G.many2_1956, undefined, t139670, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_1960, undefined, t139669, uint32_t(2)); });
}
// papyrus 66693
Value w10249(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139769[] = {({ const Value t139770[] = {Value(5.0), G.reed_1974}; call(G.set5_1955, undefined, t139770, uint32_t(2)); })}; call(G.bare2_1979, undefined, t139769, uint32_t(1)); });
}
// panes3 66883
Value w10264(const Call& c) { (void)c;     Value a2_63278 = c[0]; Value b_63279 = c[1]; Value n3_63280 = c[2]; Value y02_63281 = c[3]; Value y12_63282 = c[4]; Value t139838 = c[5]; if (t139838.undef()) t139838 = Value(0.08); Value gap3_63283 = t139838; 
Value t_63284 = TX(26);
double w_63285 = (({ double t139839 = (num(b_63279) - num(a2_63278)); (t139839 - (num(gap3_63283) * (num(n3_63280) - 1.0))); }) / num(n3_63280));
{ double i_63286 = 0.0;
for (; less(Value(i_63286), n3_63280, 0); (i_63286 = (i_63286 + 1.0))) {
{
Value x_63287 = add(a2_63278, Value(({ double t139841 = i_63286; (t139841 * num(add(Value(w_63285), gap3_63283))); })));
(void)(t_63284 = ({ Value t139846 = t_63284; add(t139846, glue({TX(1626), ({ const Value t139842 = x_63287; ({ const Value t139843[] = {Value(2.0)}; invoke(t139842, NM(157), SITE(93436), t139843, uint32_t(1)); }); }), TX(190), y02_63281, TX(1605), y12_63282, TX(1876), ({ const Value t139844 = add(x_63287, Value(w_63285)); ({ const Value t139845[] = {Value(2.0)}; invoke(t139844, NM(157), SITE(93437), t139845, uint32_t(1)); }); }), TX(1605), y02_63281, TX(3552)})); }));
}
} }
return t_63284;
}
// r 67057
Value w10291(const Call& c) { (void)c;   const Value T4_63405 = c.fn->held_()[0];  Value n3_63407 = c[0]; 
return (equal(n3_63407, Value(33.0)) ? Value(0.0) : ({ const Value t140006 = T4_63405; ({ const Value t140007[] = {n3_63407}; invoke(t140006, NM(108), SITE(93523), t140007, uint32_t(1)); }); }));
}
// each 67134
Value w10312(const Call& c) { (void)c;     Value j_63485 = c[0]; 
return made(SHAPE(1675), {Value(equal(j_63485, Value(0.0)))});
}
// walkers 67204
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value K_63552 = c[0]; Value q2_63553 = c[1]; Value T4_63554 = c[2]; 
Value n3_63555 = ({ const Value t140269[] = {T4_63554, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2000, undefined, t140269, uint32_t(4)); }); const Value t140271 = listOf(({ const Value t140270[] = {K_63552, q2_63553, T4_63554, Value(34.0), Value(1.2)}; call(G.walkOf_2007, undefined, t140270, uint32_t(5)); })); Value X_63556 = element(t140271, 0.0); Value dir_63557 = element(t140271, 1.0); Value walk4_63558 = element(t140271, 2.0);
{ double j_63559 = 0.0;
for (; less(Value(j_63559), n3_63555, 0); (j_63559 = (j_63559 + 1.0))) {
{
double x_63560 = (num(X_63556) - ((num(dir_63557) * j_63559) * 1.15)); Value i_63561 = ({ Value t140273 = get(q2_63553, NM(92), SITE(93696)); add(t140273, Value((j_63559 * 7.0))); }); Value z_63562 = ({ Value t140274 = get(q2_63553, NM(88), SITE(93697)); add(t140274, Value((0.3 * double(i32(j_63559) & i32(1.0))))); }); Value w_63563 = ({ const Value t140275 = T4_63554; ({ const Value t140276[] = {Value((10.0 + j_63559))}; invoke(t140275, NM(108), SITE(93698), t140276, uint32_t(1)); }); });
if (less(w_63563, Value(0.6), 0)) {
{
(void)f2535(K_63552, Value(x_63560), z_63562, i_63561, made(SHAPE(1200), {dir_63557, add(walk4_63558, Value(j_63559))}));
Value P14_63564 = ({ const Value t140277[] = {K_63552, Value(x_63560), z_63562, get(T4_63554, NM(205), SITE(93699)), dir_63557}; call(G.spot_1993, undefined, t140277, uint32_t(5)); }); Value k_63565 = ({ const Value t140278 = T4_63554; ({ const Value t140279[] = {Value((20.0 + j_63559))}; invoke(t140278, NM(108), SITE(93700), t140279, uint32_t(1)); }); });
if (less(k_63565, Value(0.3), 0)) {
(void)({ const Value t140280[] = {P14_63564, ({ const Value t140281 = T4_63554; ({ const Value t140282[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t140281, NM(143), SITE(93701), t140282, uint32_t(1)); }); }), Value(1.78), ({ const Value t140283 = T4_63554; ({ const Value t140284[] = {({ Value t140285 = G.FRUIT2_2011; element(t140285, Jmod(j_63559, 5.0)); })}; invoke(t140283, NM(143), SITE(93702), t140284, uint32_t(1)); }); })}; call(G.basin_2004, undefined, t140280, uint32_t(4)); });
} else {
if (less(k_63565, Value(0.55), 0)) {
(void)({ const Value t140286[] = {P14_63564, ({ const Value t140287 = T4_63554; ({ const Value t140288[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t140287, NM(143), SITE(93703), t140288, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2005, undefined, t140286, uint32_t(3)); });
} else {
if (less(k_63565, Value(0.75), 0)) {
(void)({ const Value t140289[] = {P14_63564, ({ const Value t140290 = T4_63554; ({ const Value t140291[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t140290, NM(143), SITE(93704), t140291, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2006, undefined, t140289, uint32_t(3)); });
} else {
(void)({ const Value t140292 = P14_63564; ({ const Value t140293[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t140294 = T4_63554; ({ const Value t140295[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t140294, NM(143), SITE(93705), t140295, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_63564, NM(200), SITE(93706))))))}; invoke(t140292, NM(213), SITE(93707), t140293, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t140296 = T4_63554; ({ const Value t140297[] = {Value((30.0 + j_63559))}; invoke(t140296, NM(108), SITE(93708), t140297, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t140298 = K_63552; ({ const Value t140299[] = {Value((x_63560 - (num(dir_63557) * 0.8))), z_63562, ({ Obj* t140300 = object(4); copyInto(t140300, ({ const Value t140301 = K_63552; ({ const Value t140302[] = {add(i_63561, Value(3.0))}; invoke(t140301, NM(330), SITE(93709), t140302, uint32_t(1)); }); })); t140300->put(NM(117), Value(0.6)); t140300->put(NM(96), dir_63557); t140300->put(NM(93), Value((num(walk4_63558) * 1.5))); Value{t140300}; })}; invoke(t140298, NM(107), SITE(93710), t140299, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t140303 = K_63552; ({ const Value t140304[] = {Value(x_63560), z_63562, ({ Obj* t140305 = object(6); copyInto(t140305, ({ const Value t140306 = K_63552; ({ const Value t140307[] = {i_63561}; invoke(t140306, NM(330), SITE(93711), t140307, uint32_t(1)); }); })); t140305->put(NM(96), dir_63557); t140305->put(NM(93), add(walk4_63558, Value(j_63559))); t140305->put(NM(125), Value((less(({ const Value t140308 = T4_63554; ({ const Value t140309[] = {Value((40.0 + j_63559))}; invoke(t140308, NM(108), SITE(93712), t140309, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t140305->put(NM(126), ({ const Value t140310[] = {K_63552, i_63561}; call(G.shirtOf_2003, undefined, t140310, uint32_t(2)); })); t140305->put(NM(10), (less(({ const Value t140311 = T4_63554; ({ const Value t140312[] = {Value((41.0 + j_63559))}; invoke(t140311, NM(108), SITE(93713), t140312, uint32_t(1)); }); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); Value{t140305}; })}; invoke(t140303, NM(107), SITE(93714), t140304, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// whalebones 67494
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value K_63759 = c[0]; Value q2_63760 = c[1]; Value T4_63761 = c[2]; 
Value P14_63762 = ({ const Value t141051[] = {K_63759, q2_63760, T4_63761}; call(G.straight2_1999, undefined, t141051, uint32_t(3)); }); Value bone2_63763 = ({ const Value t141052 = T4_63761; ({ const Value t141053[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t141052, NM(143), SITE(94174), t141053, uint32_t(1)); }); }); Value dark4_63764 = ({ const Value t141054 = T4_63761; ({ const Value t141055[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t141054, NM(143), SITE(94175), t141055, uint32_t(1)); }); });
{ double e_63777 = 0.0;
for (; (e_63777 < 5.0); (e_63777 = (e_63777 + 1.0))) {
(void)({ const Value t141057 = P14_63762; ({ const Value t141058[] = {f10367(listed({listed({Value(((-3.0) - (e_63777 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_63777 * 0.4))), Value((0.32 - (0.03 * e_63777))), Value(((-2.82) - (e_63777 * 0.4))), Value((0.32 - (0.03 * e_63777)))}), listed({Value(((-2.64) - (e_63777 * 0.4))), Value((0.32 - (0.03 * e_63777))), Value(((-2.64) - (e_63777 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_63777) & i32(1.0))) ? dark4_63764 : bone2_63763)}; invoke(t141057, NM(211), SITE(94176), t141058, uint32_t(2)); }); });
} }
{ double e_63778 = 0.0;
for (; (e_63778 < 6.0); (e_63778 = (e_63778 + 1.0))) {
{
double a2_63779 = ((-2.3) + (e_63778 * 0.52)); double h4_63780 = ({ double t141060 = (2.2 - (0.17 * std::fabs((e_63778 - 2.0)))); (t141060 + (0.1 * std::sin((e_63778 * 5.0)))); });
(void)({ const Value t141061 = P14_63762; ({ const Value t141062[] = {f10367(listed({listed({Value(a2_63779), Value(0.0)}), listed({Value((a2_63779 - 0.12)), Value((h4_63780 * 0.72)), Value((a2_63779 + 0.42)), Value((h4_63780 * 0.95))}), listed({Value((a2_63779 + 0.62)), Value((h4_63780 * 1.03)), Value((a2_63779 + 1.0)), Value((h4_63780 * 1.02))}), listed({Value((a2_63779 + 0.66)), Value((h4_63780 * 0.96)), Value((a2_63779 + 0.5)), Value((h4_63780 * 0.86))}), listed({Value((a2_63779 + 0.12)), Value((h4_63780 * 0.62)), Value((a2_63779 + 0.17)), Value(0.0)})})), bone2_63763}; invoke(t141061, NM(211), SITE(94177), t141062, uint32_t(2)); }); });
}
} }
(void)({ const Value t141063 = P14_63762; ({ const Value t141064[] = {f10367(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_63763}; invoke(t141063, NM(211), SITE(94178), t141064, uint32_t(2)); }); });
(void)({ const Value t141065 = P14_63762; ({ const Value t141066[] = {f10367(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_63764}; invoke(t141065, NM(211), SITE(94179), t141066, uint32_t(2)); }); });
return undefined;
}
// function 67926
Value w10419(const Call& c) { (void)c;     Value __64048 = c[0]; Value e_64049 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_64049) * 1.07))), Value((truthy(double(i32(num(e_64049)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_64049) * 1.07))), Value((truthy(double(i32(num(e_64049)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// market 68028
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value K_64110 = c[0]; Value i_64111 = c[1]; Value T4_64112 = c[2]; 
if (!truthy(({ const Value t142095[] = {K_64110, i_64111, Value((-26.0)), Value(26.0)}; call(G.wide2_2020, undefined, t142095, uint32_t(4)); }))) {
return undefined;
}
Value wood4_64113 = ({ const Value t142096 = T4_64112; ({ const Value t142097[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t142096, NM(206), SITE(94924), t142097, uint32_t(1)); }); }); Value on13_64114 = ({ const Value t142098[] = {K_64110, get(i_64111, NM(86), SITE(94925)), Value((-2.0))}; call(G.day10_1982, undefined, t142098, uint32_t(3)); }); Value nite_64115 = ({ const Value t142099[] = {K_64110, get(i_64111, NM(86), SITE(94926))}; call(G.lamp4_1983, undefined, t142099, uint32_t(2)); });
for (Walk t142100(listed({Value((-23.0)), Value(24.0)})); t142100.next();) { Value a2_64116 = t142100.now();
(void)({ Value t142101 = add(get(i_64111, NM(64), SITE(94927)), a2_64116); Value t142102 = add(get(i_64111, NM(88), SITE(94928)), Value(1.0)); Value t142103 = add(get(i_64111, NM(86), SITE(94929)), a2_64116); f2531(K_64110, TX(1964), t142101, t142102, Value(8.0), t142103, get(T4_64112, NM(206), SITE(94930)), undefined, undefined); });
}
{ Box* e_64117 = box(Value(0.0));
for (bool t142104 = false;; t142104 = true) { if (t142104) { e_64117 = box(e_64117->v); (e_64117->v = Value((num(e_64117->v) + 1.0)));
 } if (!less(e_64117->v, Value(7.0), 0)) break;
{
Value P14_64118 = ({ const Value t142105[] = {K_64110, i_64111, T4_64112, Value(((-18.0) + (num(e_64117->v) * 5.6)))}; call(G.at5_2019, undefined, t142105, uint32_t(4)); }); double h4_64119 = (2.0 + (0.5 * num(({ const Value t142106 = T4_64112; ({ const Value t142107[] = {e_64117->v}; invoke(t142106, NM(108), SITE(94931), t142107, uint32_t(1)); }); })))); Value cl_64120 = ({ Value t142109 = G.STRONG_1990; element(t142109, Jmod(num(({ Value t142108 = get(i_64111, NM(86), SITE(94932)); add(t142108, Value((num(e_64117->v) * 4.0))); })), 9.0)); });
(void)({ const Value t142110 = P14_64118; ({ const Value t142111[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_64119)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_64119 + 0.2))})})}), wood4_64113, Value(Jmax(1.1, (0.08 * num(get(P14_64118, NM(200), SITE(94933))))))}; invoke(t142110, NM(213), SITE(94934), t142111, uint32_t(3)); }); });
if (truthy(double(i32(num(e_64117->v)) & i32(1.0)))) {
{
Value l_64121 = listed({listed({Value((-2.6)), Value((h4_64119 - 0.1))}), listed({Value(0.0), Value((h4_64119 + 0.9))}), listed({Value(2.7), Value((h4_64119 + 0.1))})});
{ double q2_64122 = 6.0;
for (; (q2_64122 >= 0.0); (q2_64122 = (q2_64122 - 1.0))) {
(void)({ const Value t142113 = l_64121; ({ const Value t142114[] = {listed({Value(((-2.6) + (q2_64122 * 0.88))), Value(((h4_64119 - 0.3) + (truthy(double(i32(q2_64122) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t142113, NM(5), SITE(94935), t142114, uint32_t(1)); }); });
} }
(void)({ const Value t142115 = P14_64118; ({ const Value t142116[] = {l_64121, ({ const Value t142117 = T4_64112; ({ const Value t142118[] = {cl_64120}; invoke(t142117, NM(206), SITE(94936), t142118, uint32_t(1)); }); })}; invoke(t142115, NM(211), SITE(94937), t142116, uint32_t(2)); }); });
}
} else {
(void)({ const Value t142119 = P14_64118; ({ const Value t142120[] = {listed({listed({Value((-2.5)), Value((h4_64119 - 0.15))}), listed({Value((-2.3)), Value((h4_64119 + 0.15))}), listed({Value(2.4), Value((h4_64119 + 0.35))}), listed({Value(2.6), Value(h4_64119)})}), ({ const Value t142121 = T4_64112; ({ const Value t142122[] = {cl_64120}; invoke(t142121, NM(206), SITE(94938), t142122, uint32_t(1)); }); })}; invoke(t142119, NM(211), SITE(94939), t142120, uint32_t(2)); }); });
}
(void)({ const Value t142123[] = {K_64110, on13_64114, Value(function(w10431, "", 0, {P14_64118, wood4_64113, T4_64112, Value(reinterpret_cast<uint64_t>(e_64117), 0)}, 2))}; call(G.show_1984, undefined, t142123, uint32_t(3)); });
if (less(nite_64115, Value(0.01), 1)) {
{
(void)({ const Value t142124 = P14_64118; ({ const Value t142125[] = {Value(0.0), Value((h4_64119 - 0.3)), Value(0.09), ({ const Value t142126 = K_64110; ({ const Value t142127[] = {G.WARM9_1988, Value((0.95 * num(nite_64115)))}; invoke(t142126, NM(198), SITE(94940), t142127, uint32_t(2)); }); })}; invoke(t142124, NM(215), SITE(94941), t142125, uint32_t(4)); }); });
(void)({ const Value t142128[] = {K_64110, ({ const Value t142129 = P14_64118; ({ const Value t142130[] = {Value(0.0)}; invoke(t142129, NM(90), SITE(94942), t142130, uint32_t(1)); }); }), ({ const Value t142131 = P14_64118; ({ const Value t142132[] = {Value((h4_64119 - 0.4))}; invoke(t142131, NM(207), SITE(94943), t142132, uint32_t(1)); }); }), Value((2.4 * num(get(P14_64118, NM(200), SITE(94944))))), G.WARM9_1988, Value((0.4 * num(nite_64115)))}; call(G.glow_1732, undefined, t142128, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t142133[] = {K_64110, on13_64114, Value(function(w10432, "", 0, {K_64110, i_64111}, 2))}; call(G.show_1984, undefined, t142133, uint32_t(3)); });
return undefined;
}
// function 69102
Value w10520(const Call& c) { Globals& G = *now_; (void)c;   const Value r_64527 = c.fn->held_()[0]; const Value S37_64524 = c.fn->held_()[1]; const Value P14_64525 = c.fn->held_()[2]; const Value mat5_64526 = c.fn->held_()[3];   
{ double e_64528 = 0.0;
for (; (e_64528 < 5.0); (e_64528 = (e_64528 + 1.0))) {
{
double x_64529 = ((-1.8) + (e_64528 * 0.86)); double n3_64530 = (3.0 + double(i32((num(({ const Value t143333[] = {Value((20.0 + e_64528))}; call(r_64527, undefined, t143333, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_64531 = ({ Value t143335 = G.PLASTIC_2041; element(t143335, Jmod(double(i32(num(({ double t143334 = (e_64528 * 2.0); add(Value(t143334), get(S37_64524, NM(92), SITE(95712))); }))) & i32(7.0)), 6.0)); });
{ double k_64532 = 0.0;
for (; (k_64532 < n3_64530); (k_64532 = (k_64532 + 1.0))) {
(void)({ const Value t143337 = P14_64525; ({ const Value t143338[] = {listed({listed({Value((x_64529 - 0.3)), Value((k_64532 * 0.16))}), listed({Value((x_64529 - 0.4)), Value(((k_64532 * 0.16) + 0.24))}), listed({Value((x_64529 + 0.4)), Value(((k_64532 * 0.16) + 0.24))}), listed({Value((x_64529 + 0.3)), Value((k_64532 * 0.16))})}), ({ const Value t143339[] = {(truthy(double(i32(k_64532) & i32(1.0))) ? ({ const Value t143340 = q2_64531; ({ const Value t143341[] = {Value(function(w10521, "", 1, {}, 2))}; invoke(t143340, NM(41), SITE(95713), t143341, uint32_t(1)); }); }) : q2_64531)}; call(mat5_64526, undefined, t143339, uint32_t(1)); })}; invoke(t143337, NM(211), SITE(95714), t143338, uint32_t(2)); }); });
} }
}
} }
{ double e_64534 = 0.0;
for (; (e_64534 < 3.0); (e_64534 = (e_64534 + 1.0))) {
{
double x_64535 = (2.4 + (e_64534 * 0.1)); double y_64536 = (e_64534 * 0.44);
(void)({ const Value t143343 = P14_64525; ({ const Value t143344[] = {listed({listed({Value((x_64535 - 0.16)), Value(y_64536)}), listed({Value((x_64535 - 0.17)), Value((y_64536 + 0.34))}), listed({Value((x_64535 - 0.06)), Value((y_64536 + 0.42))}), listed({Value((x_64535 + 0.14)), Value((y_64536 + 0.42))}), listed({Value((x_64535 + 0.17)), Value((y_64536 + 0.34))}), listed({Value((x_64535 + 0.17)), Value(y_64536)})}), ({ const Value t143345[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_64526, undefined, t143345, uint32_t(1)); })}; invoke(t143343, NM(211), SITE(95715), t143344, uint32_t(2)); }); });
}
} }
(void)({ const Value t143346 = P14_64525; ({ const Value t143347[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_64524, NM(205), SITE(95716)), Value(1.0)}; invoke(t143346, NM(213), SITE(95717), t143347, uint32_t(3)); }); });
(void)f2601(S37_64524, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2041, 0.34);
return undefined;
}
// craft 69245
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64603 = c[0]; 
const Value t143587 = S37_64603; needObject(t143587); Value P14_64604 = get(t143587, NM(614), SITE(95872)); Value mat5_64605 = get(t143587, NM(206), SITE(95873)); Value r_64606 = get(t143587, NM(108), SITE(95874));
(void)({ const Value t143588[] = {S37_64603, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_5926, undefined, t143588, uint32_t(5)); });
(void)({ const Value t143589 = S37_64603; ({ const Value t143590[] = {Value(function(w10543, "", 0, {S37_64603, P14_64604, mat5_64605}, 2))}; invoke(t143589, NM(1016), SITE(95875), t143590, uint32_t(1)); }); });
(void)({ const Value t143591[] = {S37_64603, Value(0.5)}; call(G.seller_2056, undefined, t143591, uint32_t(2)); });
(void)({ const Value t143592[] = {S37_64603, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2057, undefined, t143592, uint32_t(2)); });
(void)({ r_64606; undefined; });
return undefined;
}
// function 69656
Value w10594(const Call& c) { (void)c;   const Value f3_64794 = c.fn->held_()[0];  Value __64795 = c[0]; Value i_64796 = c[1]; 
return ({ const Value t144101[] = {add(i_64796, Value(1.0))}; call(f3_64794, undefined, t144101, uint32_t(1)); });
}
// function 70623
Value w10642(const Call& c) { (void)c;   Box* w_65091 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_65090 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_65094 = num(c.fn->held_()[2]);  Value a2_65095 = c[0]; 
return listed({listed({Value((num(a2_65095) * num(w_65091->v))), y_65090->v}), listed({Value((num(a2_65095) * num(w_65091->v))), add(y_65090->v, Value(h4_65094))})});
}
// kilns 70714
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_65152 = c[0]; Value i_65153 = c[1]; Value T4_65154 = c[2]; 
const Value t144859 = T4_65154; needObject(t144859); Value r_65155 = get(t144859, NM(108), SITE(96607)); Value P14_65156 = ({ const Value t144860[] = {K_65152, get(T4_65154, NM(90), SITE(96608)), add(get(T4_65154, NM(33), SITE(96609)), Value(1.0)), get(T4_65154, NM(200), SITE(96610)), get(T4_65154, NM(204), SITE(96611))}; call(G.pen5_2079, undefined, t144860, uint32_t(5)); }); const Value t144861 = K_65152; needObject(t144861); Value c2_65157 = get(t144861, NM(110), SITE(96612)); Value time_65158 = get(t144861, NM(105), SITE(96613)); double n3_65159 = (3.0 + double(i32((num(({ const Value t144862[] = {Value(1.0)}; call(r_65155, undefined, t144862, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t144863 = 0.9; set(c2_65157, NM(144), Value(t144863), SITE(96614)); t144863; });
(void)({ const Value t144864 = P14_65156; ({ const Value t144865[] = {Value((((-n3_65159) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t144866 = T4_65154; ({ const Value t144867[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t144866, NM(206), SITE(96615), t144867, uint32_t(1)); }); })}; invoke(t144864, NM(212), SITE(96616), t144865, uint32_t(5)); }); });
(void)({ const Value t144868 = P14_65156; ({ const Value t144869[] = {listed({listed({Value((((-n3_65159) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_65159) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_65159) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t144870 = T4_65154; ({ const Value t144871[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t144870, NM(206), SITE(96617), t144871, uint32_t(1)); }); })}; invoke(t144868, NM(211), SITE(96618), t144869, uint32_t(2)); }); });
{ double j_65160 = 0.0;
for (; (j_65160 < n3_65159); (j_65160 = (j_65160 + 1.0))) {
{
double a2_65161 = (((j_65160 - (n3_65159 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t144873 = P14_65156; ({ const Value t144874[] = {listed({listed({Value((a2_65161 - 4.0)), Value(0.0)}), listed({Value((a2_65161 - 4.6)), Value(6.0), Value((a2_65161 - 1.0)), Value(10.6)}), listed({Value((a2_65161 - 0.9)), Value(12.0)}), listed({Value((a2_65161 + 0.9)), Value(12.0)}), listed({Value((a2_65161 + 1.0)), Value(10.6)}), listed({Value((a2_65161 + 4.6)), Value(6.0), Value((a2_65161 + 4.0)), Value(0.0)})}), ({ const Value t144875 = T4_65154; ({ const Value t144876[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t144875, NM(206), SITE(96619), t144876, uint32_t(1)); }); })}; invoke(t144873, NM(461), SITE(96620), t144874, uint32_t(2)); }); });
(void)({ const Value t144877 = P14_65156; ({ const Value t144878[] = {listed({listed({Value((a2_65161 - 1.0)), Value(0.0)}), listed({Value((a2_65161 - 1.0)), Value(2.2), Value(a2_65161), Value(2.3)}), listed({Value((a2_65161 + 1.0)), Value(2.2), Value((a2_65161 + 1.0)), Value(0.0)})}), ({ const Value t144879 = K_65152; ({ const Value t144880[] = {({ const Value t144881 = K_65152; ({ const Value t144882[] = {({ const Value t144883 = get(K_65152, NM(154), SITE(96621)); ({ const Value t144884[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t144883, NM(237), SITE(96622), t144884, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_65160, 2.0)) ? (0.9 * num(get(get(K_65152, NM(154), SITE(96623)), NM(189), SITE(96624)))) : 0.0))}; invoke(t144881, NM(199), SITE(96625), t144882, uint32_t(3)); }); })}; invoke(t144879, NM(198), SITE(96626), t144880, uint32_t(1)); }); })}; invoke(t144877, NM(461), SITE(96627), t144878, uint32_t(2)); }); });
if (less(get(T4_65154, NM(200), SITE(96628)), Value(1.6), 1)) {
(void)({ const Value t144885 = P14_65156; ({ const Value t144886[] = {({ const Value t144887 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t144888[] = {Value(function(w10649, "", 1, {Value(a2_65161)}, 2))}; invoke(t144887, NM(41), SITE(96629), t144888, uint32_t(1)); }); }), ({ const Value t144889 = K_65152; ({ const Value t144890[] = {G.BLACK11_2071, Value(0.22)}; invoke(t144889, NM(198), SITE(96630), t144890, uint32_t(2)); }); }), Value(0.7)}; invoke(t144885, NM(213), SITE(96631), t144886, uint32_t(3)); }); });
}
if ((Jmod(j_65160, 2.0) == 0.0)) {
{ double e_65163 = 0.0;
for (; (e_65163 < 6.0); (e_65163 = (e_65163 + 1.0))) {
{
Value u_65164 = ({ double t144892 = e_65163; f47(time_65158, 0.06, t144892, Value(6.0), Value((j_65160 * 0.2))); });
(void)({ Value t144900 = ({ const Value t144893 = P14_65156; ({ const Value t144894[] = {Value((a2_65161 + (num(u_65164) * 14.0)))}; invoke(t144893, NM(90), SITE(96632), t144894, uint32_t(1)); }); }); Value t144901 = ({ const Value t144895 = P14_65156; ({ const Value t144896[] = {Value((12.5 + (num(u_65164) * 13.0)))}; invoke(t144895, NM(207), SITE(96633), t144896, uint32_t(1)); }); }); double t144902 = ({ double t144897 = (0.7 + (num(u_65164) * 3.0)); (t144897 * num(get(T4_65154, NM(200), SITE(96634)))); }); Value t144903 = ({ const Value t144898 = K_65152; ({ const Value t144899[] = {get(get(K_65152, NM(154), SITE(96635)), NM(246), SITE(96636)), get(get(K_65152, NM(154), SITE(96637)), NM(204), SITE(96638)), Value(0.25)}; invoke(t144898, NM(199), SITE(96639), t144899, uint32_t(3)); }); }); double t144904 = (0.4 * (1.0 - num(u_65164))); f55(c2_65157, t144900, t144901, t144902, t144903, Value(t144904), Value(e_65163)); });
}
} }
}
if (truthy(({ const bool t144905 = less(get(get(K_65152, NM(154), SITE(96640)), NM(189), SITE(96641)), Value(0.01), 1); !t144905 ? Value(t144905) : Value(Jmod(j_65160, 2.0)); }))) {
(void)({ const Value t144906[] = {K_65152, ({ const Value t144907 = P14_65156; ({ const Value t144908[] = {Value(a2_65161)}; invoke(t144907, NM(90), SITE(96642), t144908, uint32_t(1)); }); }), ({ const Value t144909 = P14_65156; ({ const Value t144910[] = {Value(1.0)}; invoke(t144909, NM(207), SITE(96643), t144910, uint32_t(1)); }); }), Value((5.0 * num(get(T4_65154, NM(200), SITE(96644))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_65152, NM(154), SITE(96645)), NM(189), SITE(96646)))))}; call(G.glow2_2080, undefined, t144906, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 70723
Value w10649(const Call& c) { (void)c;   const double a2_65161 = num(c.fn->held_()[0]);  Value y_65162 = c[0]; 
return listed({listed({Value(((a2_65161 - 4.1) + (num(y_65162) * 0.12))), y_65162}), listed({Value(a2_65161), Value((num(y_65162) - 0.4))}), listed({Value(((a2_65161 + 4.1) - (num(y_65162) * 0.12))), y_65162})});
}
// squid 71023
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65371 = c[0]; Value i_65372 = c[1]; Value T4_65373 = c[2]; 
const Value t145637 = K_65371; needObject(t145637); Value c2_65374 = get(t145637, NM(110), SITE(97104)); Value css11_65375 = get(t145637, NM(198), SITE(97105)); Value L3_65376 = get(t145637, NM(154), SITE(97106)); const Value t145638 = T4_65373; needObject(t145638); Value r_65377 = get(t145638, NM(108), SITE(97107)); Value y_65378 = ({ const Value t145639 = K_65371; ({ const Value t145640[] = {Value(0.0), get(i_65372, NM(88), SITE(97108))}; invoke(t145639, NM(269), SITE(97109), t145640, uint32_t(2)); }); }); double n3_65379 = 6.0;
{ double j_65380 = 0.0;
for (; (j_65380 < n3_65379); (j_65380 = (j_65380 + 1.0))) {
{
Value x_65381 = ({ Value t145645 = get(T4_65373, NM(90), SITE(97110)); add(t145645, Value(({ double t145644 = ({ double t145643 = ((j_65380 - (n3_65379 / 2.0)) * 240.0); (t145643 + (160.0 * num(({ const Value t145642[] = {Value(j_65380)}; call(r_65377, undefined, t145642, uint32_t(1)); })))); }); (t145644 * num(get(T4_65373, NM(200), SITE(97111)))); }))); });
if (less(get(L3_65376, NM(189), SITE(97112)), Value(0.9), 0)) {
{
(void)({ const Value t145648 = ({ const Value t145646 = T4_65373; ({ const Value t145647[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t145646, NM(206), SITE(97113), t145647, uint32_t(1)); }); }); set(c2_65374, NM(49), t145648, SITE(97114)); t145648; });
(void)({ const Value t145649 = c2_65374; ({ const Value t145650[] = {Value((num(x_65381) - 2.4)), Value((num(y_65378) - 1.6)), Value(4.8), Value(1.8)}; invoke(t145649, NM(243), SITE(97115), t145650, uint32_t(4)); }); });
(void)({ const Value t145651 = c2_65374; ({ const Value t145652[] = {Value((num(x_65381) - 1.0)), Value((num(y_65378) - 3.4)), Value(1.0), Value(2.0)}; invoke(t145651, NM(243), SITE(97116), t145652, uint32_t(4)); }); });
}
}
if (less(get(L3_65376, NM(189), SITE(97117)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t145653[] = {K_65371, x_65381, Value((num(y_65378) - 2.0)), Value(30.0), (less(({ const Value t145654[] = {Value((10.0 + j_65380))}; call(r_65377, undefined, t145654, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_65376, NM(189), SITE(97118)))))}; call(G.glow2_2080, undefined, t145653, uint32_t(6)); });
(void)({ const Value t145656 = ({ const Value t145655[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_65376, NM(189), SITE(97119))}; call(css11_65375, undefined, t145655, uint32_t(2)); }); set(c2_65374, NM(49), t145656, SITE(97120)); t145656; });
(void)({ const Value t145657 = c2_65374; ({ const Value t145658[] = {Value((num(x_65381) - 1.8)), Value((num(y_65378) - 2.4)), Value(3.6), Value(1.8)}; invoke(t145657, NM(243), SITE(97121), t145658, uint32_t(4)); }); });
(void)({ const Value t145660 = ({ const Value t145659[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_65376, NM(189), SITE(97122)))))}; call(css11_65375, undefined, t145659, uint32_t(2)); }); set(c2_65374, NM(49), t145660, SITE(97123)); t145660; });
(void)({ const Value t145661 = c2_65374; ({ const Value t145662[] = {Value((num(x_65381) - 0.8)), add(y_65378, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t145661, NM(243), SITE(97124), t145662, uint32_t(4)); }); });
}
} }
return undefined;
}
// planters 71462
Value w10702(const Call& c) { Globals& G = *now_; (void)c;     Value K_65696 = c[0]; Value q2_65697 = c[1]; Value T4_65698 = c[2]; 
Value k_65699 = element(f2625(({ const Value t146621[] = {K_65696}; call(G.dayOf_2077, undefined, t146621, uint32_t(1)); }), undefined), 0.0); bool gold_65700 = (equal(k_65699, TX(1968)) || equal(k_65699, TX(1969))); double n3_65701 = (4.0 + double(i32((num(({ const Value t146622 = T4_65698; ({ const Value t146623[] = {Value(1.0)}; invoke(t146622, NM(108), SITE(97753), t146623, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_65702 = 0.0;
for (; (j_65702 < n3_65701); (j_65702 = (j_65702 + 1.0))) {
{
Value X_65703 = ({ Value t146628 = ({ Value t146625 = get(q2_65697, NM(64), SITE(97754)); add(t146625, Value(((j_65702 - (n3_65701 / 2.0)) * 2.4))); }); add(t146628, Value((0.5 * num(({ const Value t146626 = T4_65698; ({ const Value t146627[] = {Value((3.0 + j_65702))}; invoke(t146626, NM(108), SITE(97755), t146627, uint32_t(1)); }); }))))); }); bool up6_65704 = (std::sin(({ double t146629 = (num(get(K_65696, NM(105), SITE(97756))) * 0.21); (t146629 + (j_65702 * 1.9)); })) > 0.82);
(void)({ const Value t146630[] = {K_65696, X_65703, ({ Value t146631 = get(q2_65697, NM(88), SITE(97757)); add(t146631, Value(double(i32(j_65702) & i32(1.0)))); }), Value(({ double t146632 = (num(get(q2_65697, NM(92), SITE(97758))) * 3.0); (t146632 + j_65702); })), made(SHAPE(1592), {(up6_65704 ? TX(51) : TX(616)), Value((truthy(Jmod(j_65702, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2122, undefined, t146630, uint32_t(5)); });
const Value t146634 = listOf(({ const Value t146633[] = {K_65696, add(X_65703, Value(0.9)), get(q2_65697, NM(88), SITE(97759))}; call(G.foot4_2121, undefined, t146633, uint32_t(3)); })); Value x_65705 = element(t146634, 0.0); Value y_65706 = element(t146634, 1.0); Value m3_65707 = element(t146634, 2.0); Value P14_65708 = ({ const Value t146635[] = {K_65696, x_65705, y_65706, m3_65707, get(T4_65698, NM(205), SITE(97760))}; call(G.pen5_2079, undefined, t146635, uint32_t(5)); });
if ((less(m3_65707, Value(3.0), 1) && (Jmod(j_65702, 2.0) == 0.0))) {
(void)({ const Value t146636 = P14_65708; ({ const Value t146637[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t146638 = T4_65698; ({ const Value t146639[] = {(gold_65700 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t146638, NM(143), SITE(97761), t146639, uint32_t(1)); }); })}; invoke(t146636, NM(211), SITE(97762), t146637, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// dragonboat 73853
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value K_66880 = c[0]; Value q2_66881 = c[1]; Value T4_66882 = c[2]; 
Value river4_66883 = ({ const Value t150062 = ({ Value t150059; t150059 = ({ const Value t150061 = get(({ Value t150060 = get(K_66880, NM(351), SITE(99945)); element(t150060, get(K_66880, NM(352), SITE(99946))); }), NM(400), SITE(99947)); if (t150061.none()) goto L150058; get(t150061, NM(401), SITE(99948)); }); L150058: t150059; }); truthy(t150062) ? t150062 : Value(0.0); }); Value z_66884 = get(q2_66881, NM(88), SITE(99949)); double dir_66885 = (less(({ const Value t150063 = T4_66882; ({ const Value t150064[] = {Value(1.0)}; invoke(t150063, NM(108), SITE(99950), t150064, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_66886 = (Jmod((Jmod(({ double t150067 = (num(get(K_66880, NM(105), SITE(99951))) * 3.4); (t150067 + (num(({ const Value t150065 = T4_66882; ({ const Value t150066[] = {Value(2.0)}; invoke(t150065, NM(108), SITE(99952), t150066, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_66887 = ({ Value t150068 = get(K_66880, NM(166), SITE(99953)); (num(t150068) / num(add(z_66884, get(K_66880, NM(257), SITE(99954))))); }); Value P14_66888 = ({ const Value t150069[] = {K_66880, ({ const Value t150070 = K_66880; ({ const Value t150071[] = {add(get(q2_66881, NM(64), SITE(99955)), Value((dir_66885 * u_66886))), z_66884}; invoke(t150070, NM(268), SITE(99956), t150071, uint32_t(2)); }); }), ({ const Value t150072 = K_66880; ({ const Value t150073[] = {river4_66883, z_66884}; invoke(t150072, NM(269), SITE(99957), t150073, uint32_t(2)); }); }), Value(m3_66887), get(T4_66882, NM(205), SITE(99958)), Value(dir_66885)}; call(G.pen5_2079, undefined, t150069, uint32_t(6)); }); Value f3_66889 = get(T4_66882, NM(143), SITE(99959)); double b_66890 = (num(get(K_66880, NM(105), SITE(99960))) * 5.4); const Value t150074 = K_66880; needObject(t150074); Value c2_66891 = get(t150074, NM(110), SITE(99961)); Value a2_66892 = get(c2_66891, NM(163), SITE(99962));
(void)({ const double t150076 = (num(a2_66892) * num(({ const Value t150075[] = {Value(std::fabs(u_66886)), Value(64.0), Value(54.0)}; call(G.ease_28, undefined, t150075, uint32_t(3)); }))); set(c2_66891, NM(163), Value(t150076), SITE(99963)); t150076; });
(void)({ const double t150077 = 0.9; set(c2_66891, NM(144), Value(t150077), SITE(99964)); t150077; });
(void)({ const Value t150078[] = {K_66880, ({ const Value t150079 = P14_66888; ({ const Value t150080[] = {Value(0.0)}; invoke(t150079, NM(90), SITE(99965), t150080, uint32_t(1)); }); }), ({ const Value t150081 = P14_66888; ({ const Value t150082[] = {Value(0.0)}; invoke(t150081, NM(207), SITE(99966), t150082, uint32_t(1)); }); }), Value((19.0 * m3_66887)), Value((0.8 * m3_66887))}; call(G.mirrorOf_2126, undefined, t150078, uint32_t(5)); });
(void)({ const Value t150083 = P14_66888; ({ const Value t150084[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t150085[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_66889, undefined, t150085, uint32_t(1)); })}; invoke(t150083, NM(461), SITE(99967), t150084, uint32_t(2)); }); });
(void)({ const Value t150086 = P14_66888; ({ const Value t150087[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t150088[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_66889, undefined, t150088, uint32_t(1)); }), Value(1.2)}; invoke(t150086, NM(213), SITE(99968), t150087, uint32_t(3)); }); });
(void)({ const Value t150089 = P14_66888; ({ const Value t150090[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t150091[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_66889, undefined, t150091, uint32_t(1)); })}; invoke(t150089, NM(461), SITE(99969), t150090, uint32_t(2)); }); });
(void)({ const Value t150092 = P14_66888; ({ const Value t150093[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t150094[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_66889, undefined, t150094, uint32_t(1)); }), Value(1.4)}; invoke(t150092, NM(213), SITE(99970), t150093, uint32_t(3)); }); });
(void)({ const Value t150095 = P14_66888; ({ const Value t150096[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t150097[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_66889, undefined, t150097, uint32_t(1)); }), Value(false)}; invoke(t150095, NM(215), SITE(99971), t150096, uint32_t(5)); }); });
{ double e_66893 = 0.0;
for (; (e_66893 < 9.0); (e_66893 = (e_66893 + 1.0))) {
{
double x_66894 = ((-6.4) + (e_66893 * 1.45)); double s2_66895 = (std::sin(b_66890) * 0.3);
(void)({ const Value t150099 = P14_66888; ({ const Value t150100[] = {listed({listed({Value((x_66894 - 0.2)), Value(0.5)}), listed({Value(((x_66894 - 0.08) + (s2_66895 * 0.5))), Value(1.24)}), listed({Value(((x_66894 + 0.22) + (s2_66895 * 0.5))), Value(1.24)}), listed({Value((x_66894 + 0.22)), Value(0.5)})}), ({ const Value t150101[] = {(truthy(double(i32(e_66893) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_66889, undefined, t150101, uint32_t(1)); }), Value(false)}; invoke(t150099, NM(211), SITE(99972), t150100, uint32_t(3)); }); });
(void)({ const Value t150102 = P14_66888; ({ const Value t150103[] = {Value(((x_66894 + 0.1) + (s2_66895 * 0.6))), Value(1.42), Value(0.13), ({ const Value t150104[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_66889, undefined, t150104, uint32_t(1)); }), Value(false)}; invoke(t150102, NM(215), SITE(99973), t150103, uint32_t(5)); }); });
(void)({ const Value t150105 = P14_66888; ({ const Value t150106[] = {listed({listed({listed({Value(((x_66894 + 0.2) + (s2_66895 * 0.5))), Value(1.1)}), listed({Value(((x_66894 + 0.5) + (s2_66895 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_66890))))))})})}), get(T4_66882, NM(205), SITE(99974)), Value(1.0)}; invoke(t150105, NM(213), SITE(99975), t150106, uint32_t(3)); }); });
}
} }
(void)({ const Value t150107 = a2_66892; set(c2_66891, NM(163), t150107, SITE(99976)); t150107; });
return undefined;
}
// caravan 75153
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value K_67587 = c[0]; Value q2_67588 = c[1]; Value T4_67589 = c[2]; 
double dir_67590 = (less(({ const Value t152072 = T4_67589; ({ const Value t152073[] = {Value(1.0)}; invoke(t152072, NM(108), SITE(101092), t152073, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t152075 = listOf(({ const Value t152074[] = {K_67587, T4_67589, Value(0.9), Value(36.0)}; call(G.pace2_2215, undefined, t152074, uint32_t(4)); })); Value u_67591 = element(t152075, 0.0); Value a2_67592 = element(t152075, 1.0); double n3_67593 = (3.0 + double(i32((num(({ const Value t152076 = T4_67589; ({ const Value t152077[] = {Value(2.0)}; invoke(t152076, NM(108), SITE(101093), t152077, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_67594 = get(T4_67589, NM(143), SITE(101094));
(void)({ const Value t152078[] = {K_67587, a2_67592, Value(function(w10960, "", 0, {K_67587, q2_67588, Value(dir_67590), u_67591, Value(n3_67593), T4_67589, f3_67594}, 2))}; call(G.faded_2216, undefined, t152078, uint32_t(3)); });
return undefined;
}
// function 75233
Value w10968(const Call& c) { Globals& G = *now_; (void)c;   const double n3_67648 = num(c.fn->held_()[0]); const Value K_67642 = c.fn->held_()[1]; const Value q2_67643 = c.fn->held_()[2]; const double dir_67645 = num(c.fn->held_()[3]); const Value u_67646 = c.fn->held_()[4]; const Value T4_67644 = c.fn->held_()[5];   
{ double j_67654 = 0.0;
for (; (j_67654 < n3_67648); (j_67654 = (j_67654 + 1.0))) {
(void)({ const Value t152223 = K_67642; ({ const Value t152224[] = {TX(1146), ({ Value t152225 = get(q2_67643, NM(64), SITE(101208)); add(t152225, Value((dir_67645 * (num(u_67646) - (j_67654 * 3.0))))); }), ({ Value t152226 = get(q2_67643, NM(88), SITE(101209)); add(t152226, Value((Jmod(j_67654, 2.0) * 1.1))); }), made(SHAPE(1745), {Value(dir_67645), Value(({ double t152227 = (num(u_67646) * 1.6); (t152227 + j_67654); })), ({ Value t152228 = get(K_67642, NM(105), SITE(101210)); add(t152228, Value(j_67654)); }), ({ Value t152230 = listed({TX(7822), TX(7509), TX(7846)}); element(t152230, Jmod(double(i32(num(({ double t152229 = j_67654; add(Value(t152229), get(q2_67643, NM(92), SITE(101211))); }))) & i32(255.0)), 3.0)); }), TX(7823)})}; invoke(t152223, NM(928), SITE(101212), t152224, uint32_t(4)); }); });
} }
double X_67649 = (({ Value t152231 = get(q2_67643, NM(64), SITE(101213)); (num(t152231) - (dir_67645 * ((n3_67648 * 3.0) - num(u_67646)))); }) - (dir_67645 * 0.4));
(void)({ const Value t152232 = K_67642; ({ const Value t152233[] = {Value(X_67649), Value((num(get(q2_67643, NM(88), SITE(101214))) - 0.3)), ({ Obj* t152234 = object(4); copyInto(t152234, ({ const Value t152235 = K_67642; ({ const Value t152236[] = {get(q2_67643, NM(92), SITE(101215))}; invoke(t152235, NM(330), SITE(101216), t152236, uint32_t(1)); }); })); t152234->put(NM(96), Value(dir_67645)); t152234->put(NM(93), Value((num(u_67646) * 4.2))); t152234->put(NM(10), TX(925)); Value{t152234}; })}; invoke(t152232, NM(107), SITE(101217), t152233, uint32_t(3)); }); });
const Value t152238 = listOf(({ const Value t152237[] = {K_67642, Value(X_67649), Value((num(get(q2_67643, NM(88), SITE(101218))) - 0.3))}; call(G.foot4_2121, undefined, t152237, uint32_t(3)); })); Value x_67650 = element(t152238, 0.0); Value y_67651 = element(t152238, 1.0); Value m3_67652 = element(t152238, 2.0); Value P14_67653 = ({ const Value t152239[] = {K_67642, x_67650, y_67651, m3_67652, get(T4_67644, NM(205), SITE(101219)), Value(dir_67645)}; call(G.pen5_2079, undefined, t152239, uint32_t(6)); });
(void)({ const Value t152240 = P14_67653; ({ const Value t152241[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t152242 = T4_67644; ({ const Value t152243[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t152242, NM(143), SITE(101220), t152243, uint32_t(1)); }); })}; invoke(t152240, NM(211), SITE(101221), t152241, uint32_t(2)); }); });
return undefined;
}
// hills2 75381
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value X_67803 = c[0]; Value z_67804 = c[1]; Value base9_67805 = c[2]; Value k_67806 = c[3]; Value sd_67807 = c[4]; 
Value n3_67808 = ({ const Value t152529[] = {sd_67807, k_67806, X_67803, z_67804}; call(G.roll2_2230, undefined, t152529, uint32_t(4)); }); double off3_67809 = Jmax(0.0, (num(z_67804) - 45.0));
return Value((num(({ Value t152536 = ({ Value t152533 = add(base9_67805, Value(((num(({ const Value t152530[] = {Value(off3_67809), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t152530, uint32_t(3)); })) * 7.0) * num(n3_67808)))); add(t152533, Value(({ Value t152532 = ({ const Value t152531[] = {z_67804, Value(120.0), Value(1800.0)}; call(G.ease_28, undefined, t152531, uint32_t(3)); }); (num(t152532) * (16.0 + (74.0 * num(add(n3_67808, Value(0.2)))))); }))); }); add(t152536, Value(({ Value t152535 = ({ const Value t152534[] = {z_67804, Value(1500.0), Value(15000.0)}; call(G.ease_28, undefined, t152534, uint32_t(3)); }); (num(t152535) * (120.0 + (330.0 * num(n3_67808)))); }))); })) - 1.2));
}
// dry 76369
Value w11037(const Call& c) { Globals& G = *now_; (void)c;     Value d_67886 = c[0]; 
return Value(((0.2 * num(({ const Value t152587[] = {d_67886}; call(G.rainNorth_2242, undefined, t152587, uint32_t(1)); }))) - 0.4));
}
// beach2 77175
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value X_68221 = c[0]; Value z_68222 = c[1]; Value base9_68223 = c[2]; Value k_68224 = c[3]; Value sd_68225 = c[4]; 
Value shore5_68226 = ({ const Value t153450[] = {sd_68225, X_68221}; call(G.SHORE_2084, undefined, t153450, uint32_t(2)); }); Value n3_68227 = ({ const Value t153451[] = {sd_68225, k_68224, X_68221, Value(((num(z_68222) * 0.42) + 230.0)), Value(((num(z_68222) * 0.15) + 70.0)), Value(((num(z_68222) * 0.05) + 22.0))}; call(G.N3_2286, undefined, t153451, uint32_t(6)); });
if (less(z_68222, shore5_68226, 0)) {
return ({ Value t153456 = ({ const Value t153452[] = {Value((num(base9_68223) - 0.6)), ({ const Value t153453[] = {Value(Jmax(2.2, (num(base9_68223) - 3.4))), Value(0.9), ({ const Value t153454[] = {z_68222, Value(58.0), shore5_68226}; call(G.ease_28, undefined, t153454, uint32_t(3)); })}; call(G.mix_26, undefined, t153453, uint32_t(3)); }), ({ const Value t153455[] = {z_68222, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t153455, uint32_t(3)); })}; call(G.mix_26, undefined, t153452, uint32_t(3)); }); add(t153456, Value((0.2 * num(n3_68227)))); });
}
double cape2_68228 = (less(z_68222, Value(700.0), 1) ? (num(({ const Value t153457[] = {sd_68225, add(k_68224, Value(200.0)), Value((num(X_68221) / ((num(z_68222) * 0.5) + 700.0)))}; call(G.noise_30, undefined, t153457, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_68228 > 0.0) ? Value(({ double t153458 = ((1.0 - std::exp(((-cape2_68228) * 3.0))) * (90.0 + (num(z_68222) * 0.03))); (t153458 * (0.7 + (0.5 * num(n3_68227)))); })) : ({ const Value t153459[] = {Value(8.0), z_68222}; call(G.deep2_2291, undefined, t153459, uint32_t(2)); }));
}
// ground 77247
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value d_68240 = c[0]; 
return ({ const Value t153471[] = {d_68240}; call(G.rice_2086, undefined, t153471, uint32_t(1)); });
}
// function 77986
Value w11164(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68276 = c.fn->held_()[0];  Value K_68277 = c[0]; Value i_68278 = c[1]; Value T4_68279 = c[2]; 
if ((({ Value t153510 = ({ const Value t153504 = get(K_68277, NM(63), SITE(101892)); ({ const Value t153505[] = {Value((num(get(i_68278, NM(64), SITE(101893))) - 14.0)), get(i_68278, NM(88), SITE(101894))}; invoke(t153504, NM(6), SITE(101895), t153505, uint32_t(2)); }); }); Value t153511 = ({ const Value t153506 = get(K_68277, NM(63), SITE(101896)); ({ const Value t153507[] = {get(i_68278, NM(64), SITE(101897)), get(i_68278, NM(88), SITE(101898))}; invoke(t153506, NM(6), SITE(101899), t153507, uint32_t(2)); }); }); Jmin(Jmin(num(t153510), num(t153511)), num(({ const Value t153508 = get(K_68277, NM(63), SITE(101900)); ({ const Value t153509[] = {add(get(i_68278, NM(64), SITE(101901)), Value(14.0)), get(i_68278, NM(88), SITE(101902))}; invoke(t153508, NM(6), SITE(101903), t153509, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t153512 = f3_68276; ({ const Value t153513[] = {get(G.asia_2302, NM(1345), SITE(101904)), K_68277, i_68278, T4_68279}; invoke(t153512, NM(280), SITE(101905), t153513, uint32_t(4)); }); });
}
return undefined;
}
// turtlelog 79831
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_69367 = c[0]; Value q2_69368 = c[1]; Value T4_69369 = c[2]; 
Value lev_69370 = ({ const Value t156743[] = {K_69367, get(q2_69368, NM(64), SITE(103851))}; call(G.lev__2356, undefined, t156743, uint32_t(2)); }); Value P14_69371 = ({ const Value t156744[] = {K_69367, get(T4_69369, NM(0), SITE(103852)), ({ const Value t156745 = K_69367; ({ const Value t156746[] = {lev_69370, get(q2_69368, NM(88), SITE(103853))}; invoke(t156745, NM(269), SITE(103854), t156746, uint32_t(2)); }); }), get(T4_69369, NM(200), SITE(103855)), get(T4_69369, NM(205), SITE(103856))}; call(G.pen5_2079, undefined, t156744, uint32_t(5)); });
(void)({ const Value t156747 = P14_69371; ({ const Value t156748[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t156749 = T4_69369; ({ const Value t156750[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t156749, NM(143), SITE(103857), t156750, uint32_t(1)); }); })}; invoke(t156747, NM(211), SITE(103858), t156748, uint32_t(2)); }); });
double n3_69372 = (3.0 + double(i32((num(({ const Value t156751 = T4_69369; ({ const Value t156752[] = {Value(1.0)}; invoke(t156751, NM(108), SITE(103859), t156752, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69373 = 0.0;
for (; (j_69373 < n3_69372); (j_69373 = (j_69373 + 1.0))) {
(void)({ const Value t156754 = K_69367; ({ const Value t156755[] = {TX(1011), Value(({ double t156756 = (num(get(q2_69368, NM(64), SITE(103860))) - 1.8); (t156756 + (j_69373 * 0.85)); })), get(q2_69368, NM(88), SITE(103861)), made(SHAPE(1764), {({ const Value t156757 = P14_69371; ({ const Value t156758[] = {Value((0.24 + (j_69373 * 0.05)))}; invoke(t156757, NM(207), SITE(103862), t156758, uint32_t(1)); }); }), Value(1.0), TX(8037), Value(1.3)})}; invoke(t156754, NM(928), SITE(103863), t156755, uint32_t(4)); }); });
} }
return undefined;
}
// folkAt 80434
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     Value K_69621 = c[0]; Value P14_69622 = c[1]; Value X_69623 = c[2]; Value z_69624 = c[3]; Value o_69625 = c[4]; 
const Value t157486 = K_69621; needObject(t157486); Value c2_69626 = get(t157486, NM(110), SITE(104388));
(void)({ const Value t157487 = c2_69626; invoke(t157487, NM(54), SITE(104389), nullptr, uint32_t(0)); });
(void)({ const Value t157488 = c2_69626; ({ const Value t157489[] = {Value(0.0), Value(({ Value t157493 = ({ const Value t157490 = P14_69622; ({ const Value t157491[] = {Value(0.0)}; invoke(t157490, NM(207), SITE(104390), t157491, uint32_t(1)); }); }); (num(t157493) - num(element(({ const Value t157492[] = {K_69621, X_69623, z_69624}; call(G.foot4_2121, undefined, t157492, uint32_t(3)); }), 1.0))); }))}; invoke(t157488, NM(165), SITE(104391), t157489, uint32_t(2)); }); });
(void)({ const Value t157494 = K_69621; ({ const Value t157495[] = {X_69623, z_69624, o_69625}; invoke(t157494, NM(107), SITE(104392), t157495, uint32_t(3)); }); });
(void)({ const Value t157496 = c2_69626; invoke(t157496, NM(61), SITE(104393), nullptr, uint32_t(0)); });
return undefined;
}
// function 81232
Value w11407(const Call& c) { (void)c;   const double X_69878 = num(c.fn->held_()[0]);  Value __69888 = c[0]; Value e_69889 = c[1]; 
return listed({listed({Value((X_69878 - 0.9)), Value((num(e_69889) * 3.0))}), listed({Value((X_69878 + 0.9)), Value(((num(e_69889) * 3.0) + 3.0))})});
}
// crawler 82024
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_70431 = c[0]; Value i_70432 = c[1]; Value T4_70433 = c[2]; 
const Value t159963 = T4_70433; needObject(t159963); Value mat5_70434 = get(t159963, NM(206), SITE(105641)); Value r_70435 = get(t159963, NM(108), SITE(105642)); Value m3_70436 = get(t159963, NM(200), SITE(105643)); Value u_70437 = element(({ const Value t159964[] = {({ Value t159966 = get(K_70431, NM(105), SITE(105644)); add(t159966, Value((num(({ const Value t159965[] = {Value(1.0)}; call(r_70435, undefined, t159965, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2349, undefined, t159964, uint32_t(3)); }), 0.0); Value P14_70438 = ({ const Value t159967[] = {K_70431, ({ Value t159968 = get(T4_70433, NM(90), SITE(105645)); add(t159968, Value((num(u_70437) * num(m3_70436)))); }), add(get(T4_70433, NM(33), SITE(105646)), Value(1.0)), m3_70436, get(T4_70433, NM(204), SITE(105647))}; call(G.pen5_2079, undefined, t159967, uint32_t(5)); }); Value st4_70439 = ({ const Value t159969[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_70434, undefined, t159969, uint32_t(1)); }); Value or_70440 = ({ const Value t159970[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_70434, undefined, t159970, uint32_t(1)); }); Value w_70441 = ({ const Value t159971[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_70434, undefined, t159971, uint32_t(1)); });
for (Walk t159972(listed({Value((-17.0)), Value(9.0)})); t159972.next();) { Value x_70442 = t159972.now();
{
(void)({ const Value t159973 = P14_70438; ({ const Value t159974[] = {x_70442, Value(0.4), Value(9.0), Value(3.0), ({ const Value t159975[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_70434, undefined, t159975, uint32_t(1)); })}; invoke(t159973, NM(212), SITE(105648), t159974, uint32_t(5)); }); });
(void)({ const Value t159976 = P14_70438; ({ const Value t159977[] = {listed({listed({listed({add(x_70442, Value(0.6)), Value(1.9)}), listed({add(x_70442, Value(8.4)), Value(1.9)})})}), ({ const Value t159978[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_70434, undefined, t159978, uint32_t(1)); }), Value(1.4)}; invoke(t159976, NM(213), SITE(105649), t159977, uint32_t(3)); }); });
}
}
(void)({ const Value t159979 = P14_70438; ({ const Value t159980[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_70439}; invoke(t159979, NM(212), SITE(105650), t159980, uint32_t(5)); }); });
(void)({ const Value t159981 = P14_70438; ({ const Value t159982[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_70439}; invoke(t159981, NM(212), SITE(105651), t159982, uint32_t(5)); }); });
if (less(m3_70436, Value(0.7), 1)) {
(void)({ const Value t159983 = P14_70438; ({ const Value t159984[] = {({ const Value t159985[] = {P14_70438, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2420, undefined, t159985, uint32_t(6)); }), ({ const Value t159986[] = {K_70431, Value(0.2)}; call(G.dark2_2382, undefined, t159986, uint32_t(2)); }), Value(0.8)}; invoke(t159983, NM(213), SITE(105652), t159984, uint32_t(3)); }); });
}
(void)({ const Value t159987 = P14_70438; ({ const Value t159988[] = {({ Arr* t159989 = array(4); t159989->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t159989->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t159989, ({ const Value t159990 = global(NM(136), SITE(105653)); ({ const Value t159991[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11481, "", 2, {}, 2))}; invoke(t159990, NM(80), SITE(105654), t159991, uint32_t(2)); }); })); spread(t159989, ({ const Value t159992 = global(NM(136), SITE(105655)); ({ const Value t159993[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w11482, "", 2, {}, 2))}; invoke(t159992, NM(80), SITE(105656), t159993, uint32_t(2)); }); })); Value{t159989}; }), st4_70439, Value(Jmax(1.1, (0.9 * num(m3_70436))))}; invoke(t159987, NM(213), SITE(105657), t159988, uint32_t(3)); }); });
(void)({ const Value t159994 = P14_70438; ({ const Value t159995[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_70439, Value(Jmax(1.1, (1.2 * num(m3_70436))))}; invoke(t159994, NM(213), SITE(105658), t159995, uint32_t(3)); }); });
(void)({ const Value t159996 = P14_70438; ({ const Value t159997[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_70440}; invoke(t159996, NM(211), SITE(105659), t159997, uint32_t(2)); }); });
(void)({ const Value t159998 = P14_70438; ({ const Value t159999[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_70441}; invoke(t159998, NM(211), SITE(105660), t159999, uint32_t(2)); }); });
(void)({ const Value t160000 = P14_70438; ({ const Value t160001[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_70441}; invoke(t160000, NM(211), SITE(105661), t160001, uint32_t(2)); }); });
for (Walk t160002(listed({Value((-2.6)), Value(11.9)})); t160002.next();) { Value x_70447 = t160002.now();
{
(void)({ const Value t160003 = P14_70438; ({ const Value t160004[] = {x_70447, Value(15.0), Value(3.9), Value(50.0), w_70441}; invoke(t160003, NM(212), SITE(105662), t160004, uint32_t(5)); }); });
(void)({ const Value t160005 = P14_70438; ({ const Value t160006[] = {listed({listed({x_70447, Value(65.0)}), listed({add(x_70447, Value(1.95)), Value(71.0)}), listed({add(x_70447, Value(3.9)), Value(65.0)})}), w_70441}; invoke(t160005, NM(211), SITE(105663), t160006, uint32_t(2)); }); });
(void)({ const Value t160007 = P14_70438; ({ const Value t160008[] = {x_70447, Value(40.0), Value(3.9), Value(1.4), ({ const Value t160009[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_70434, undefined, t160009, uint32_t(1)); }), Value(false)}; invoke(t160007, NM(212), SITE(105664), t160008, uint32_t(6)); }); });
}
}
(void)({ const Value t160010 = P14_70438; ({ const Value t160011[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t160012[] = {K_70431, Value(0.1)}; call(G.dark2_2382, undefined, t160012, uint32_t(2)); }), Value(false)}; invoke(t160010, NM(211), SITE(105665), t160011, uint32_t(3)); }); });
(void)({ const Value t160013 = P14_70438; ({ const Value t160014[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t160015[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_70434, undefined, t160015, uint32_t(1)); }), Value(false)}; invoke(t160013, NM(211), SITE(105666), t160014, uint32_t(3)); }); });
if (less(get(get(K_70431, NM(154), SITE(105667)), NM(189), SITE(105668)), Value(0.01), 1)) {
{
(void)({ const Value t160016[] = {K_70431, ({ const Value t160017 = P14_70438; ({ const Value t160018[] = {Value(5.0)}; invoke(t160017, NM(90), SITE(105669), t160018, uint32_t(1)); }); }), ({ const Value t160019 = P14_70438; ({ const Value t160020[] = {Value(50.0)}; invoke(t160019, NM(207), SITE(105670), t160020, uint32_t(1)); }); }), Value((56.0 * num(m3_70436))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_70431, NM(154), SITE(105671)), NM(189), SITE(105672)))))}; call(G.glow2_2080, undefined, t160016, uint32_t(6)); });
(void)({ const Value t160021[] = {K_70431, P14_70438, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED11_2375}; call(G.lampRow_2129, undefined, t160021, uint32_t(4)); });
}
}
return undefined;
}
// park4 82640
bool f11545(Value q2_70844, Value sd_70840) { Globals& G = *now_; 
return less(({ const Value t161172[] = {sd_70840, Value(2700.0), q2_70844}; call(G.hash_29, undefined, t161172, uint32_t(3)); }), Value(0.74), 1);
}
// function 82646
Value w11550(const Call& c) { Globals& G = *now_; (void)c;   const Value X_70852 = c.fn->held_()[0]; const Value w_70853 = c.fn->held_()[1];  Value q2_70854 = c[0]; 
return ({ const Value t161187 = ({ const bool t161184 = equal(get(q2_70854, NM(9), SITE(106338)), TX(165)); !t161184 ? Value(t161184) : ({ Value t161183 = G.ROOM8_2440; element(t161183, get(q2_70854, NM(149), SITE(106339))); }); }); !truthy(t161187) ? t161187 : Value(({ double t161186 = std::fabs((num(X_70852) - num(get(q2_70854, NM(64), SITE(106340))))); less(Value(t161186), add(({ Value t161185 = G.ROOM8_2440; element(t161185, get(q2_70854, NM(149), SITE(106341))); }), w_70853), 0); })); });
}
// r 84600
Value f11724(double q2_71443, Value sd_71436, Box* i_71438) { Globals& G = *now_; 
return ({ const Value t162195[] = {sd_71436, Value((9.0 + q2_71443)), i_71438->v}; call(G.hash_29, undefined, t162195, uint32_t(3)); });
}
// boat 85100
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71768 = c[0]; Value w_71769 = c[1]; Value h4_71770 = c[2]; Value sd_71771 = c[3]; 
Value q2_71772 = ({ Value t162928 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t162928, double(i32(num(sd_71771)) & i32(3.0))); });
(void)({ const Value t162929 = B12_71768; ({ const Value t162930[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_71772}; invoke(t162929, NM(211), SITE(107280), t162930, uint32_t(2)); }); });
(void)({ const Value t162931 = B12_71768; ({ const Value t162932[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2540, Value(0.12)}; invoke(t162931, NM(204), SITE(107281), t162932, uint32_t(3)); }); });
(void)({ const Value t162933 = B12_71768; ({ const Value t162934[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2560, Value(0.11)}; invoke(t162933, NM(204), SITE(107282), t162934, uint32_t(3)); }); });
(void)({ const Value t162935 = B12_71768; ({ const Value t162936[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t162935, NM(211), SITE(107283), t162936, uint32_t(3)); }); });
return undefined;
}
// function 85566
Value w11833(const Call& c) { (void)c;   const Value s2_71965 = c.fn->held_()[0];  Value i_71966 = c[0]; 
return ({ const Value t163429[] = {({ const Value t163430 = s2_71965; ({ const Value t163431[] = {i_71966, add(i_71966, Value(2.0))}; invoke(t163430, NM(197), SITE(107635), t163431, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(107634)), undefined, t163429, uint32_t(2)); });
}
// resting2 89349
Value w12024(const Call& c) { Globals& G = *now_; (void)c;     Value world_72815 = c[0]; Value i_72816 = c[1]; 
Value o_72817 = ({ const Value t165597[] = {world_72815, get(i_72816, NM(64), SITE(108901))}; call(G.roofOver_2505, undefined, t165597, uint32_t(2)); });
return (equal(o_72817, TX(1401)) ? G.GLASS5_2722 : (equal(o_72817, TX(1744)) ? G.ROCK_2721 : G.OPEN3_2720));
}
// tone_ 89389
Value w12032(const Call& c) { (void)c;     Value K_72837 = c[0]; 
return Value(function(w12033, "", 1, {K_72837}, 2));
}
// function 89801
Value w12056(const Call& c) { (void)c;   const double W8_72931 = num(c.fn->held_()[0]);  Value __72936 = c[0]; Value e_72937 = c[1]; 
double x_72938 = ((-W8_72931) + (((2.0 * W8_72931) * num(e_72937)) / 30.0));
return listed({Value(x_72938), Value(f12055(x_72938, W8_72931))});
}
// stretch 92539
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value K_73971 = c[0]; Value X_73972 = c[1]; 
return Value(less(({ const Value t167836[] = {get(get(K_73971, NM(101), SITE(110099)), NM(86), SITE(110100)), Value(4720.0), Value(std::floor((num(X_73972) / 620.0)))}; call(G.hash_29, undefined, t167836, uint32_t(3)); }), Value(0.55), 0));
}
// g 93952
Value f12307(Value u_74372, double dir_74370) { 
return listed({Value((dir_74370 * ({ double t168806 = ((-15.0) + (33.0 * num(u_74372))); (t168806 - ((7.0 * std::sin((num(u_74372) * 3.2))) * num(u_74372))); }))), Value(({ double t168807 = ((9.4 * num(u_74372)) * num(u_74372)); (t168807 + (1.2 * num(u_74372))); }))});
}
// luckycat 95465
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value K_75398 = c[0]; Value q2_75399 = c[1]; Value T4_75400 = c[2]; 
Value P14_75401 = ({ const Value t171824[] = {K_75398, T4_75400}; call(G.at7_2947, undefined, t171824, uint32_t(2)); }); Value f3_75402 = ({ const Value t171825[] = {K_75398}; call(G.near6_2076, undefined, t171825, uint32_t(1)); }); Value w_75403 = ({ const Value t171826[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_75402, undefined, t171826, uint32_t(1)); }); Value r_75404 = ({ const Value t171827[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_75402, undefined, t171827, uint32_t(1)); }); Value g_75405 = ({ const Value t171828[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_75402, undefined, t171828, uint32_t(1)); }); double up6_75406 = (0.14 * std::sin((num(get(K_75398, NM(105), SITE(112238))) * 2.6)));
(void)({ const Value t171829 = T4_75400; ({ const Value t171830[] = {get(T4_75400, NM(0), SITE(112239)), get(T4_75400, NM(33), SITE(112240)), Value(0.7)}; invoke(t171829, NM(289), SITE(112241), t171830, uint32_t(3)); }); });
(void)({ const Value t171831 = P14_75401; ({ const Value t171832[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t171833[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_75402, undefined, t171833, uint32_t(1)); })}; invoke(t171831, NM(212), SITE(112242), t171832, uint32_t(5)); }); });
(void)({ const Value t171834 = P14_75401; ({ const Value t171835[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_75403}; invoke(t171834, NM(461), SITE(112243), t171835, uint32_t(2)); }); });
(void)({ const Value t171836 = P14_75401; ({ const Value t171837[] = {Value(0.0), Value(1.62), Value(0.44), w_75403}; invoke(t171836, NM(215), SITE(112244), t171837, uint32_t(4)); }); });
(void)({ const Value t171838 = P14_75401; ({ const Value t171839[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_75403}; invoke(t171838, NM(211), SITE(112245), t171839, uint32_t(2)); }); });
(void)({ const Value t171840 = P14_75401; ({ const Value t171841[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_75403}; invoke(t171840, NM(211), SITE(112246), t171841, uint32_t(2)); }); });
(void)({ const Value t171842 = P14_75401; ({ const Value t171843[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_75406))})})}), w_75403, Value(Jmax(2.4, (0.2 * num(get(P14_75401, NM(200), SITE(112247))))))}; invoke(t171842, NM(213), SITE(112248), t171843, uint32_t(3)); }); });
(void)({ const Value t171844 = P14_75401; ({ const Value t171845[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_75404, Value(Jmax(1.6, (0.1 * num(get(P14_75401, NM(200), SITE(112249))))))}; invoke(t171844, NM(213), SITE(112250), t171845, uint32_t(3)); }); });
(void)({ const Value t171846 = P14_75401; ({ const Value t171847[] = {Value(0.0), Value(1.18), Value(0.1), g_75405, Value(false)}; invoke(t171846, NM(215), SITE(112251), t171847, uint32_t(5)); }); });
(void)({ const Value t171848 = P14_75401; ({ const Value t171849[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_75405}; invoke(t171848, NM(212), SITE(112252), t171849, uint32_t(5)); }); });
(void)({ const Value t171850 = P14_75401; ({ const Value t171851[] = {TX(8398), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t171852[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_75402, undefined, t171852, uint32_t(1)); })}; invoke(t171850, NM(60), SITE(112253), t171851, uint32_t(5)); }); });
(void)({ const Value t171853 = P14_75401; ({ const Value t171854[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t171855[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_75402, undefined, t171855, uint32_t(1)); }), Value(1.1)}; invoke(t171853, NM(213), SITE(112254), t171854, uint32_t(3)); }); });
return undefined;
}
// boars 95713
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value K_75582 = c[0]; Value q2_75583 = c[1]; Value T4_75584 = c[2]; 
(void)({ const Value t172357[] = {K_75582, get(q2_75583, NM(64), SITE(112548)), get(q2_75583, NM(88), SITE(112549)), get(q2_75583, NM(92), SITE(112550)), Value(30.0), Value(0.9), Value(object()), Value(function(w12483, "", 3, {K_75582, q2_75583}, 2))}; call(G.goes_2912, undefined, t172357, uint32_t(8)); });
return undefined;
}
// function 95714
Value w12483(const Call& c) { (void)c;   const Value K_75582 = c.fn->held_()[0]; const Value q2_75583 = c.fn->held_()[1];  Value X_75585 = c[0]; Value d_75586 = c[1]; Value u_75587 = c[2]; 
(void)({ const Value t172358 = K_75582; ({ const Value t172359[] = {TX(8421), X_75585, get(q2_75583, NM(88), SITE(112551)), made(SHAPE(1552), {d_75586, Value((num(u_75587) * 5.0)), TX(625)})}; invoke(t172358, NM(928), SITE(112552), t172359, uint32_t(4)); }); });
{ double j_75588 = 0.0;
for (; (j_75588 < 4.0); (j_75588 = (j_75588 + 1.0))) {
(void)({ const Value t172361 = K_75582; ({ const Value t172362[] = {TX(8421), Value((num(X_75585) - (num(d_75586) * (1.5 + (j_75588 * 0.7))))), get(q2_75583, NM(88), SITE(112553)), made(SHAPE(1631), {d_75586, Value(({ double t172363 = (num(u_75587) * 11.0); (t172363 + j_75588); })), TX(372), Value(0.36)})}; invoke(t172361, NM(928), SITE(112554), t172362, uint32_t(4)); }); });
} }
return undefined;
}
// lavender 95757
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value K_75618 = c[0]; Value q2_75619 = c[1]; Value T4_75620 = c[2]; 
(void)({ const Value t172436[] = {K_75618, q2_75619, T4_75620, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t172441 = ({ const Value t172437[] = {({ const Value t172438[] = {K_75618}; call(G.dayOf2_2790, undefined, t172438, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_28, undefined, t172437, uint32_t(3)); }); (num(t172441) * (1.0 - num(({ const Value t172439[] = {({ const Value t172440[] = {K_75618}; call(G.dayOf2_2790, undefined, t172440, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_28, undefined, t172439, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_2968, undefined, t172436, uint32_t(6)); });
return undefined;
}
// P29 95895
Value w12505(const Call& c) { (void)c;     Value t_75725 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_75725 : ({ const Value t172711[] = {t_75725}; construct(global(NM(348), SITE(112736)), t172711, uint32_t(1)); }));
}
// room 95993
Value w12507(const Call& c) { (void)c;      
return made(SHAPE(1727), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(634)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// pumpAt 95998
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value K_75730 = c[0]; Value i_75731 = c[1]; Value B12_75732 = c[2]; Value T4_75733 = c[3]; Value x_75734 = c[4]; Value on13_75735 = c[5]; Value at14_75736 = c[6]; 
Value P14_75737 = ({ const Value t172721[] = {K_75730, ({ const Value t172722 = B12_75732; ({ const Value t172723[] = {x_75734}; invoke(t172722, NM(90), SITE(112737), t172723, uint32_t(1)); }); }), ({ const Value t172724 = B12_75732; ({ const Value t172725[] = {Value(0.0), x_75734}; invoke(t172724, NM(207), SITE(112738), t172725, uint32_t(2)); }); }), get(B12_75732, NM(200), SITE(112739)), get(T4_75733, NM(205), SITE(112740))}; call(G.pen6_2793, undefined, t172721, uint32_t(5)); }); double y_75738 = 4.86; double sw_75739 = (0.03 * std::sin(num(add(Value((num(get(K_75730, NM(105), SITE(112741))) * 1.1)), x_75734)))); double low9_75740 = (truthy(at14_75736) ? 1.25 : 2.0);
(void)({ const Value t172726 = P14_75737; ({ const Value t172727[] = {Value((-0.62)), Value((y_75738 - 0.42)), Value(1.24), Value(0.42), ({ const Value t172728 = K_75730; ({ const Value t172729[] = {({ const Value t172730 = T4_75733; ({ const Value t172731[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t172730, NM(614), SITE(112742), t172731, uint32_t(1)); }); })}; invoke(t172728, NM(198), SITE(112743), t172729, uint32_t(1)); }); })}; invoke(t172726, NM(212), SITE(112744), t172727, uint32_t(5)); }); });
(void)({ const Value t172732 = G.HOSE_2974; ({ const Value t172733[] = {Value(function(w12509, "", 2, {at14_75736, Value(low9_75740), P14_75737, Value(y_75738), Value(sw_75739), K_75730, T4_75733}, 2))}; invoke(t172732, NM(12), SITE(112745), t172733, uint32_t(1)); }); });
return undefined;
}
// leftHand 97313
Value w12592(const Call& c) { (void)c;     Value w_76027 = c[0]; 
return Value((equal(({ Value t173272; t173272 = ({ const Value t173273 = get(w_76027, NM(63), SITE(113040)); if (t173273.none()) goto L173271; get(t173273, NM(91), SITE(113041)); }); L173271: t173272; }), TX(35)) && !truthy(get(w_76027, NM(71), SITE(113042)))));
}
// palm 99822
Value w12781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77154 = c[0]; Value d_77155 = c[1]; Value h4_77156 = c[2]; 
(void)({ const Value t175192 = self; ({ const Value t175193[] = {X_77154, d_77155}; invoke(t175192, NM(6), SITE(114220), t175193, uint32_t(2)); }); });
double lean5_77157 = (0.8 * (num(({ const Value t175194 = self; invoke(t175194, NM(108), SITE(114221), nullptr, uint32_t(0)); })) - 0.5)); Value T4_77158 = add(X_77154, Value(((lean5_77157 * num(h4_77156)) * 0.3)));
{ double i_77159 = 0.0;
for (; (i_77159 < 4.0); (i_77159 = (i_77159 + 1.0))) {
{
double u_77160 = (i_77159 / 4.0); double v_77161 = ((i_77159 + 1.0) / 4.0); double w_77162 = (0.17 - (0.02 * i_77159));
(void)({ const Value t175196 = self; ({ const Value t175197[] = {listed({listed({Value((num(f12782(u_77160, X_77154, lean5_77157, h4_77156)) - w_77162)), Value((num(h4_77156) * u_77160)), d_77155}), listed({add(f12782(u_77160, X_77154, lean5_77157, h4_77156), Value(w_77162)), Value((num(h4_77156) * u_77160)), d_77155}), listed({add(f12782(v_77161, X_77154, lean5_77157, h4_77156), Value((w_77162 * 0.9))), Value((num(h4_77156) * v_77161)), d_77155}), listed({Value((num(f12782(v_77161, X_77154, lean5_77157, h4_77156)) - (w_77162 * 0.9))), Value((num(h4_77156) * v_77161)), d_77155})}), ({ const Value t175198[] = {get(G.C2_3138, NM(195), SITE(114222)), Value((truthy(double(i32(i_77159) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim5_3137, undefined, t175198, uint32_t(2)); })}; invoke(t175196, NM(625), SITE(114223), t175197, uint32_t(2)); }); });
}
} }
{ double i_77165 = 0.0;
for (; (i_77165 < 9.0); (i_77165 = (i_77165 + 1.0))) {
{
double a2_77166 = ((((i_77165 / 9.0) * M_PI) * 2.0) + 0.3); double L3_77167 = (2.1 + (0.5 * num(({ const Value t175200 = self; invoke(t175200, NM(108), SITE(114224), nullptr, uint32_t(0)); })))); double x_77168 = (std::cos(a2_77166) * L3_77167); double z_77169 = ((std::sin(a2_77166) * L3_77167) * 0.8); double up6_77170 = (0.35 + (0.3 * num(({ const Value t175201 = self; invoke(t175201, NM(108), SITE(114225), nullptr, uint32_t(0)); })))); double dn_77171 = (0.5 + (0.5 * num(({ const Value t175202 = self; invoke(t175202, NM(108), SITE(114226), nullptr, uint32_t(0)); })))); double w_77172 = 0.26; Value c2_77173 = ({ const Value t175203[] = {get(G.C2_3138, NM(832), SITE(114227)), Value((0.8 + (0.35 * num(({ const Value t175204 = self; invoke(t175204, NM(108), SITE(114228), nullptr, uint32_t(0)); })))))}; call(G.dim5_3137, undefined, t175203, uint32_t(2)); });
(void)({ const Value t175205 = self; ({ const Value t175206[] = {listed({listed({T4_77158, h4_77156, d_77155}), listed({add(T4_77158, Value((x_77168 * 0.5))), Value((num(add(h4_77156, Value(up6_77170))) - w_77172)), add(d_77155, Value((z_77169 * 0.5)))}), listed({add(T4_77158, Value((x_77168 * 0.55))), add(add(h4_77156, Value(up6_77170)), Value((w_77172 * 0.7))), add(d_77155, Value((z_77169 * 0.55)))}), listed({T4_77158, add(h4_77156, Value(0.12)), d_77155})}), c2_77173, Value(3.0), Value(1.0)}; invoke(t175205, NM(625), SITE(114229), t175206, uint32_t(4)); }); });
(void)({ const Value t175207 = self; ({ const Value t175208[] = {listed({listed({add(T4_77158, Value((x_77168 * 0.5))), Value((num(add(h4_77156, Value(up6_77170))) - w_77172)), add(d_77155, Value((z_77169 * 0.5)))}), listed({add(T4_77158, Value(x_77168)), Value(((num(add(h4_77156, Value(up6_77170))) - dn_77171) - 0.3)), add(d_77155, Value(z_77169))}), listed({add(T4_77158, Value(x_77168)), Value(((num(add(h4_77156, Value(up6_77170))) - dn_77171) - 0.2)), add(d_77155, Value(z_77169))}), listed({add(T4_77158, Value((x_77168 * 0.55))), add(add(h4_77156, Value(up6_77170)), Value((w_77172 * 0.7))), add(d_77155, Value((z_77169 * 0.55)))})}), ({ const Value t175209[] = {c2_77173, Value(0.88)}; call(G.dim5_3137, undefined, t175209, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t175207, NM(625), SITE(114230), t175208, uint32_t(4)); }); });
}
} }
return undefined;
}
// build 100758
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value K_77629 = c[0]; Value X_77630 = c[1]; Value near13_77631 = c[2]; Value s2_77632 = c[3]; 
Value wallc_77633 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_77634 = get(K_77629, NM(97), SITE(114898)); Value ZONES_77635 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_77637 = add(get(K_77629, NM(255), SITE(114899)), Value(206.0));
(void)({ const Value t176607 = K_77629; ({ const Value t176608[] = {Value(8.0), Value(function(w12865, "", 2, {end_77637, K_77629, wallc_77633, ZONES_77635}, 2))}; invoke(t176607, NM(946), SITE(114900), t176608, uint32_t(2)); }); });
(void)({ const Value t176609 = K_77629; ({ const Value t176610[] = {add(X_77630, Value(13.0)), Value(8.0)}; invoke(t176609, NM(6), SITE(114901), t176610, uint32_t(2)); }); });
(void)({ const Value t176611 = K_77629; ({ const Value t176612[] = {Value(8.0), Value(function(w12866, "", 3, {end_77637, K_77629, wallc_77633}, 2))}; invoke(t176611, NM(946), SITE(114902), t176612, uint32_t(2)); }); });
(void)({ const Value t176613 = K_77629; ({ const Value t176614[] = {add(X_77630, Value(13.0)), Value(0.0)}; invoke(t176613, NM(6), SITE(114903), t176614, uint32_t(2)); }); });
{ double x_77655 = (num(X_77630) - 4.0);
for (; ({ double t176616 = x_77655; (t176616 < Jmin(num(add(X_77630, Value(30.0))), num(end_77637))); }); (void)(x_77655 = (x_77655 + 8.5))) {
{
double e_77656 = ({ double t176617 = (x_77655 + 8.5); Jmin(t176617, num(add(X_77630, Value(30.0)))); });
(void)({ const Value t176618 = K_77629; ({ const Value t176619[] = {Value(x_77655), Value(e_77656), Value(0.0), get(get(K_77629, NM(1716), SITE(114904)), NM(217), SITE(114905)), Value(17.0), ({ const Value t176620[] = {wallc_77633, Value(0.92)}; call(G.dim5_3137, undefined, t176620, uint32_t(2)); })}; invoke(t176618, NM(317), SITE(114906), t176619, uint32_t(6)); }); });
(void)({ const Value t176621 = K_77629; ({ const Value t176622[] = {Value(x_77655), Value(e_77656), Value(1.0), Value(1.5), Value(16.97), f12864(Value(x_77655), ZONES_77635)}; invoke(t176621, NM(317), SITE(114907), t176622, uint32_t(6)); }); });
}
} }
(void)({ const Value t176623 = K_77629; ({ const Value t176624[] = {Value((num(X_77630) - 4.0)), add(X_77630, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t176623, NM(317), SITE(114908), t176624, uint32_t(6)); }); });
(void)({ const Value t176625 = K_77629; ({ const Value t176626[] = {Value((num(X_77630) - 4.0)), add(X_77630, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t176625, NM(317), SITE(114909), t176626, uint32_t(6)); }); });
if (((Jmod(num(n3_77634), 2.0) == 0.0) && less(X_77630, end_77637, 0))) {
(void)({ const Value t176627 = K_77629; ({ const Value t176628[] = {TX(8483), add(X_77630, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f12864(X_77630, ZONES_77635), made(SHAPE(1902), {Value(0.2)})}; invoke(t176627, NM(1714), SITE(114910), t176628, uint32_t(7)); }); });
}
if (truthy(({ const double t176629 = Jmod(num(n3_77634), 2.0); !truthy(t176629) ? Value(t176629) : Value(less(X_77630, end_77637, 0)); }))) {
{
(void)({ const Value t176630 = K_77629; ({ const Value t176631[] = {add(X_77630, Value(6.0)), Value(16.0)}; invoke(t176630, NM(6), SITE(114911), t176631, uint32_t(2)); }); });
(void)({ const Value t176632 = K_77629; ({ const Value t176633[] = {add(X_77630, Value(5.0)), add(X_77630, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t176632, NM(212), SITE(114912), t176633, uint32_t(7)); }); });
(void)({ const Value t176634 = K_77629; ({ const Value t176635[] = {add(X_77630, Value(5.1)), add(X_77630, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t176634, NM(212), SITE(114913), t176635, uint32_t(7)); }); });
(void)({ const Value t176636 = K_77629; ({ const Value t176637[] = {add(X_77630, Value(5.1)), add(X_77630, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t176636, NM(317), SITE(114914), t176637, uint32_t(7)); }); });
(void)({ const Value t176638 = K_77629; ({ const Value t176639[] = {TX(8484), add(X_77630, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3138, NM(307), SITE(114915)), made(SHAPE(143), {Value(2.0)})}; invoke(t176638, NM(1714), SITE(114916), t176639, uint32_t(7)); }); });
(void)({ const Value t176640 = get(K_77629, NM(226), SITE(114917)); ({ const Value t176641[] = {made(SHAPE(604), {add(X_77630, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t176640, NM(5), SITE(114918), t176641, uint32_t(1)); }); });
}
}
double who4_77638 = (less(near13_77631, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t176642(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t176642.next();) { const Value t176643 = listOf(t176642.now()); Value d_77657 = element(t176643, 0.0); Value k_77658 = element(t176643, 1.0);
{ double x_77659 = (num(X_77630) - 3.0);
for (; ({ double t176645 = x_77659; less(Value(t176645), add(X_77630, Value(29.0)), 0); }); (void)(x_77659 = (x_77659 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_77659 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t176646 = x_77659; (t176646 > (num(end_77637) - 4.0)); }))) {
continue;
}
Value h4_77660 = ({ const Value t176647 = K_77629; invoke(t176647, NM(108), SITE(114919), nullptr, uint32_t(0)); }); Value h22_77661 = ({ const Value t176648 = K_77629; invoke(t176648, NM(108), SITE(114920), nullptr, uint32_t(0)); });
if (((less(d_77657, Value(2.0), 0) && (x_77659 > (-46.0))) && (x_77659 < 74.0))) {
continue;
}
if (less(h4_77660, Value((who4_77638 * (truthy(k_77658) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t176649 = K_77629; ({ const Value t176650[] = {Value(x_77659), d_77657, ({ const Value t176651[] = {({ Value t176652 = G.CARS2_3141; element(t176652, double(i32((num(h22_77661) * num(lengthOf(G.CARS2_3141, SITE(114921))))) | i32(0.0))); }), Value(0.9)}; call(G.dim5_3137, undefined, t176651, uint32_t(2)); }), Value(Jmod((num(h22_77661) * 7.0), 1.0))}; invoke(t176649, NM(512), SITE(114922), t176650, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t176653 = K_77629; ({ const Value t176654[] = {add(X_77630, Value(13.0)), Value(1.0)}; invoke(t176653, NM(6), SITE(114923), t176654, uint32_t(2)); }); });
if ((less(X_77630, Value((-45.0)), 1) && less(X_77630, Value(90.0), 0))) {
{
for (Walk t176655(((((num(X_77630) - 3.0) < 24.5) && less(add(X_77630, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_77630) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_77630) - 3.0), 24.5)), add(X_77630, Value(29.0))})}) : listed({listed({Value((num(X_77630) - 3.0)), Value(Jmin(num(add(X_77630, Value(29.0))), 90.0))})}))); t176655.next();) { const Value t176656 = listOf(t176655.now()); Value a2_77662 = element(t176656, 0.0); Value b_77663 = element(t176656, 1.0);
if (less(b_77663, add(a2_77662, Value(1.0)), 1)) {
{
(void)({ const double t176657 = (0.46 * num(near13_77631)); set(K_77629, NM(1661), Value(t176657), SITE(114924)); t176657; });
(void)({ const Value t176658 = K_77629; ({ const Value t176659[] = {a2_77662, b_77663, Value(1.5), Value(0.8)}; invoke(t176658, NM(1662), SITE(114925), t176659, uint32_t(4)); }); });
(void)({ const double t176660 = (0.2 * num(near13_77631)); set(K_77629, NM(1661), Value(t176660), SITE(114926)); t176660; });
(void)({ const Value t176661 = K_77629; ({ const Value t176662[] = {a2_77662, b_77663, Value(2.3), Value(1.1), Value(0.3)}; invoke(t176661, NM(1662), SITE(114927), t176662, uint32_t(5)); }); });
}
}
}
(void)({ const double t176663 = 1.0; set(K_77629, NM(1661), Value(t176663), SITE(114928)); t176663; });
}
}
if ((less(s2_77632, Value(0.0), 0) && equal(n3_77634, Value(0.0)))) {
{
(void)({ const Value t176664 = K_77629; ({ const Value t176665[] = {add(X_77630, Value(2.0)), Value(1.2)}; invoke(t176664, NM(6), SITE(114929), t176665, uint32_t(2)); }); });
(void)({ const Value t176666 = K_77629; ({ const Value t176667[] = {add(X_77630, Value(1.6)), add(X_77630, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t176666, NM(212), SITE(114930), t176667, uint32_t(7)); }); });
(void)({ const Value t176668 = K_77629; ({ const Value t176669[] = {add(X_77630, Value(1.7)), add(X_77630, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t176668, NM(317), SITE(114931), t176669, uint32_t(6)); }); });
(void)({ const Value t176670 = K_77629; ({ const Value t176671[] = {add(X_77630, Value(1.7)), add(X_77630, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t176670, NM(317), SITE(114932), t176671, uint32_t(6)); }); });
(void)({ const Value t176672 = K_77629; ({ const Value t176673[] = {add(X_77630, Value(2.3)), add(X_77630, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t176672, NM(317), SITE(114933), t176673, uint32_t(7)); }); });
(void)({ const Value t176674 = K_77629; ({ const Value t176675[] = {add(X_77630, Value(1.75)), add(X_77630, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t176674, NM(212), SITE(114934), t176675, uint32_t(7)); }); });
(void)({ const Value t176676 = K_77629; ({ const Value t176677[] = {add(X_77630, Value(1.77)), add(X_77630, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3138, NM(1672), SITE(114935))}; invoke(t176676, NM(317), SITE(114936), t176677, uint32_t(6)); }); });
(void)({ const Value t176678 = K_77629; ({ const Value t176679[] = {add(X_77630, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t176678, NM(512), SITE(114937), t176679, uint32_t(4)); }); });
(void)({ const Value t176680 = K_77629; ({ const Value t176681[] = {add(X_77630, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t176680, NM(512), SITE(114938), t176681, uint32_t(4)); }); });
}
}
if ((less(s2_77632, Value(0.0), 0) && equal(n3_77634, Value(1.0)))) {
{
(void)({ const Value t176682 = K_77629; ({ const Value t176683[] = {add(X_77630, Value(9.0)), Value(3.0)}; invoke(t176682, NM(6), SITE(114939), t176683, uint32_t(2)); }); });
(void)({ const Value t176684 = K_77629; ({ const Value t176685[] = {add(X_77630, Value(7.0)), add(X_77630, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t176684, NM(212), SITE(114940), t176685, uint32_t(7)); }); });
(void)({ const Value t176686 = K_77629; ({ const Value t176687[] = {add(X_77630, Value(7.0)), add(X_77630, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t176686, NM(317), SITE(114941), t176687, uint32_t(6)); }); });
(void)({ const Value t176688 = K_77629; ({ const Value t176689[] = {add(X_77630, Value(7.1)), add(X_77630, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t176688, NM(317), SITE(114942), t176689, uint32_t(7)); }); });
for (Walk t176690(listed({Value(7.0), Value(8.8), Value(10.54)})); t176690.next();) { Value q2_77664 = t176690.now();
(void)({ const Value t176691 = K_77629; ({ const Value t176692[] = {add(X_77630, q2_77664), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t176691, NM(440), SITE(114943), t176692, uint32_t(6)); }); });
}
(void)({ const Value t176693 = K_77629; ({ const Value t176694[] = {add(X_77630, Value(6.8)), add(X_77630, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t176693, NM(212), SITE(114944), t176694, uint32_t(7)); }); });
(void)({ const Value t176695 = K_77629; ({ const Value t176696[] = {add(X_77630, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t176695, NM(1639), SITE(114945), t176696, uint32_t(4)); }); });
(void)({ const Value t176697 = K_77629; ({ const Value t176698[] = {TX(3705), add(X_77630, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3138, NM(189), SITE(114946))}; invoke(t176697, NM(1714), SITE(114947), t176698, uint32_t(6)); }); });
(void)({ const Value t176699 = get(K_77629, NM(226), SITE(114948)); ({ const Value t176700[] = {made(SHAPE(604), {add(X_77630, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t176699, NM(5), SITE(114949), t176700, uint32_t(1)); }); });
}
}
if ((less(s2_77632, Value(0.0), 1) && equal(n3_77634, Value(1.0)))) {
{
(void)({ const Value t176701 = K_77629; ({ const Value t176702[] = {add(X_77630, Value(9.0)), Value(14.0)}; invoke(t176701, NM(6), SITE(114950), t176702, uint32_t(2)); }); });
(void)({ const Value t176703 = K_77629; ({ const Value t176704[] = {add(X_77630, Value(5.0)), add(X_77630, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_77629, NM(1716), SITE(114951)), NM(217), SITE(114952)), ({ const Value t176705[] = {wallc_77633, Value(1.04)}; call(G.dim5_3137, undefined, t176705, uint32_t(2)); })}; invoke(t176703, NM(212), SITE(114953), t176704, uint32_t(7)); }); });
(void)({ const Value t176706 = K_77629; ({ const Value t176707[] = {add(X_77630, Value(7.6)), add(X_77630, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t176706, NM(317), SITE(114954), t176707, uint32_t(6)); }); });
(void)({ const Value t176708 = K_77629; ({ const Value t176709[] = {add(X_77630, Value(8.0)), add(X_77630, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t176708, NM(317), SITE(114955), t176709, uint32_t(7)); }); });
(void)({ const Value t176710 = K_77629; ({ const Value t176711[] = {add(X_77630, Value(7.7)), add(X_77630, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3138, NM(1672), SITE(114956))}; invoke(t176710, NM(317), SITE(114957), t176711, uint32_t(6)); }); });
(void)({ const Value t176712 = K_77629; ({ const Value t176713[] = {add(X_77630, Value(9.9)), add(X_77630, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3138, NM(1672), SITE(114958))}; invoke(t176712, NM(317), SITE(114959), t176713, uint32_t(6)); }); });
(void)({ const Value t176714 = K_77629; ({ const Value t176715[] = {add(X_77630, Value(8.7)), add(X_77630, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t176714, NM(317), SITE(114960), t176715, uint32_t(7)); }); });
(void)({ const Value t176716 = K_77629; ({ const Value t176717[] = {TX(8483), add(X_77630, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(143), {Value(2.0)})}; invoke(t176716, NM(1714), SITE(114961), t176717, uint32_t(7)); }); });
(void)({ const Value t176718 = get(K_77629, NM(226), SITE(114962)); ({ const Value t176719[] = {made(SHAPE(604), {add(X_77630, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t176718, NM(5), SITE(114963), t176719, uint32_t(1)); }); });
}
}
if ((less(s2_77632, Value(0.0), 0) && equal(n3_77634, Value(2.0)))) {
(void)({ const Value t176720 = K_77629; ({ const Value t176721[] = {add(X_77630, Value(3.4)), Value(8.8)}; invoke(t176720, NM(2998), SITE(114964), t176721, uint32_t(2)); }); });
}
if (((less(s2_77632, Value(0.0), 1) && (Jmod(num(n3_77634), 3.0) == 2.0)) && less(X_77630, Value((num(end_77637) - 40.0)), 0))) {
{
(void)({ const Value t176722 = K_77629; ({ const Value t176723[] = {add(X_77630, Value(12.0)), Value(13.0)}; invoke(t176722, NM(6), SITE(114965), t176723, uint32_t(2)); }); });
(void)({ const Value t176724 = K_77629; ({ const Value t176725[] = {add(X_77630, Value(2.0)), add(X_77630, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t176726[] = {wallc_77633, Value(0.8)}; call(G.dim5_3137, undefined, t176726, uint32_t(2)); })}; invoke(t176724, NM(397), SITE(114966), t176725, uint32_t(7)); }); });
(void)({ const Value t176727 = K_77629; ({ const Value t176728[] = {listed({listed({add(X_77630, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_77630, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_77630, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_77630, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t176729[] = {wallc_77633, Value(0.84)}; call(G.dim5_3137, undefined, t176729, uint32_t(2)); })}; invoke(t176727, NM(625), SITE(114967), t176728, uint32_t(2)); }); });
{ double i_77665 = 0.0;
for (; (i_77665 < 6.0); (i_77665 = (i_77665 + 1.0))) {
(void)({ const Value t176731 = K_77629; ({ const Value t176732[] = {listed({listed({({ Value t176733 = add(X_77630, Value(3.0)); add(t176733, Value((i_77665 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t176734 = add(X_77630, Value(4.7)); add(t176734, Value((i_77665 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t176735 = add(X_77630, Value(4.7)); add(t176735, Value((i_77665 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t176736 = add(X_77630, Value(3.0)); add(t176736, Value((i_77665 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_77665) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t176731, NM(625), SITE(114968), t176732, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 102641
Value w13101(const Call& c) { (void)c;   const Value o_78785 = c.fn->held_()[0]; const double e_78789 = num(c.fn->held_()[1]);  Value f3_78799 = c[0]; 
return Value((num(({ const Value t178591[] = {f3_78799}; call(o_78785, undefined, t178591, uint32_t(1)); })) - e_78789));
}
// belt 102652
Value w13103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78807 = c[0]; Value h4_78808 = c[1]; Value Q_78809 = c[2]; Value l_78810 = c[3]; const Value t178593 = c[4]; needObject(t178593); Value z_78811 = get(t178593, NM(88), SITE(116157)); Value H6_78812 = get(t178593, NM(186), SITE(116158)); Value a2_78813 = c[5]; Value b_78814 = c[6]; 
const Value t178594 = k_78807; needObject(t178594); Value L3_78815 = get(t178594, NM(154), SITE(116159)); Value F6_78816 = get(t178594, NM(255), SITE(116160)); Value pt_78817 = get(t178594, NM(3014), SITE(116161)); Value band5_78818 = get(t178594, NM(542), SITE(116162)); Value fine_78819 = get(t178594, NM(813), SITE(116163)); Value o_78820 = Value(function(w13104, "o", 1, {Q_78809, z_78811, self}, 2)); Value m3_78821 = ({ const Value t178595 = l_78810; ({ const Value t178596[] = {Value(function(w13105, "", 1, {h4_78808}, 2))}; invoke(t178595, NM(4), SITE(116164), t178596, uint32_t(1)); }); });
if ((!truthy(fine_78819) || less(lengthOf(m3_78821, SITE(116165)), Value(2.0), 0))) {
return undefined;
}
for (Walk t178597(listed({Value((-0.7)), Value(0.7)})); t178597.next();) { Value e_78824 = t178597.now();
(void)({ const Value t178598[] = {m3_78821, Value(function(w13106, "", 1, {o_78820, e_78824}, 2)), Value((num(H6_78812) - 0.3)), Value(function(w13107, "", 1, {o_78820, e_78824}, 2)), add(H6_78812, Value(0.3)), (((num(e_78824) * num(get(Q_78809, NM(91), SITE(116166)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3021), SITE(116167))}; call(band5_78818, undefined, t178598, uint32_t(7)); });
}
(void)({ const Value t178599[] = {m3_78821, Value(function(w13108, "", 1, {o_78820}, 2)), add(H6_78812, Value(0.1)), Value(function(w13109, "", 1, {o_78820}, 2)), add(H6_78812, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3021), SITE(116168))}; call(band5_78818, undefined, t178599, uint32_t(7)); });
(void)({ const Value t178600[] = {m3_78821, Value(function(w13110, "", 1, {o_78820}, 2)), Value((num(H6_78812) - 0.3)), Value(function(w13111, "", 1, {o_78820}, 2)), Value((num(H6_78812) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3021), SITE(116169))}; call(band5_78818, undefined, t178600, uint32_t(7)); });
{ double s2_78831 = (std::ceil((num(a2_78813) / 9.0)) * 9.0);
for (; less(Value(s2_78831), b_78814, 0); (void)(s2_78831 = (s2_78831 + 9.0))) {
if ((({ double t178602 = s2_78831; less(Value(t178602), add(get(h4_78808, NM(75), SITE(116170)), Value(20.0)), 1); }) && ({ double t178603 = s2_78831; (t178603 < (num(get(h4_78808, NM(76), SITE(116171))) - 20.0)); }))) {
{
Value f3_78832 = ({ const Value t178604[] = {Value(s2_78831)}; call(F6_78816, undefined, t178604, uint32_t(1)); }); Value g_78833 = ({ const Value t178605[] = {Value((s2_78831 + 1.4))}; call(F6_78816, undefined, t178605, uint32_t(1)); }); Value e_78834 = ({ const Value t178606[] = {Value((s2_78831 - 1.4))}; call(F6_78816, undefined, t178606, uint32_t(1)); }); Value q2_78835 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t178607(listed({g_78833, e_78834})); t178607.next();) { Value x_78836 = t178607.now();
(void)({ const Value t178608 = L3_78815; ({ const Value t178609[] = {({ const Value t178610[] = {x_78836, Value((num(({ const Value t178611[] = {x_78836}; call(o_78820, undefined, t178611, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_78817, undefined, t178610, uint32_t(3)); }), ({ const Value t178612[] = {x_78836, add(({ const Value t178613[] = {x_78836}; call(o_78820, undefined, t178613, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_78817, undefined, t178612, uint32_t(3)); }), ({ const Value t178614[] = {f3_78832, add(({ const Value t178615[] = {f3_78832}; call(o_78820, undefined, t178615, uint32_t(1)); }), Value(0.1)), H6_78812}; call(pt_78817, undefined, t178614, uint32_t(3)); }), ({ const Value t178616[] = {f3_78832, Value((num(({ const Value t178617[] = {f3_78832}; call(o_78820, undefined, t178617, uint32_t(1)); })) - 0.1)), H6_78812}; call(pt_78817, undefined, t178616, uint32_t(3)); }), q2_78835, get(self, NM(3021), SITE(116172))}; invoke(t178608, NM(1606), SITE(116173), t178609, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// darkAt 102824
Value w13160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79067 = c[0]; 
Box* d_79068 = box(Value(0.0));
(void)({ const Value t178890 = get(self, NM(103), SITE(116376)); ({ const Value t178891[] = {s2_79067, Value(function(w13161, "", 1, {Value(reinterpret_cast<uint64_t>(d_79068), 0)}, 2))}; invoke(t178890, NM(1751), SITE(116377), t178891, uint32_t(2)); }); });
return d_79068->v;
}
// X 102988
double f13177(Value x_79146, double w_79126, double q2_79124) { 
return ((num(x_79146) - (w_79126 / 2.0)) / q2_79124);
}
// far4 103213
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79371 = c[0]; Value b_79372 = c[1]; 
return (truthy(({ const Value t179365 = a2_79371; !truthy(t179365) ? t179365 : b_79372; })) ? ({ Value t179364 = ({ Value t179361 = ({ const Value t179357[] = {Value(({ Value t179358 = element(a2_79371, 0.0); (num(t179358) - num(element(b_79372, 0.0))); }))}; call(G.abs10_3232, undefined, t179357, uint32_t(1)); }); add(t179361, ({ const Value t179359[] = {Value(({ Value t179360 = element(a2_79371, 1.0); (num(t179360) - num(element(b_79372, 1.0))); }))}; call(G.abs10_3232, undefined, t179359, uint32_t(1)); })); }); add(t179364, ({ const Value t179362[] = {Value(({ Value t179363 = element(a2_79371, 2.0); (num(t179363) - num(element(b_79372, 2.0))); }))}; call(G.abs10_3232, undefined, t179362, uint32_t(1)); })); }) : Value(60.0));
}
// hull3 103637
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79430 = c[0]; 
Value p_79431 = ({ const Value t179473[] = {get(q2_79430, NM(584), SITE(116930))}; call(G.ccw_3247, undefined, t179473, uint32_t(1)); });
return (truthy(({ const Value t179474[] = {p_79431}; call(G.convex_3248, undefined, t179474, uint32_t(1)); })) ? p_79431 : listed({listed({get(q2_79430, NM(304), SITE(116931)), get(q2_79430, NM(611), SITE(116932))}), listed({get(q2_79430, NM(610), SITE(116933)), get(q2_79430, NM(611), SITE(116934))}), listed({get(q2_79430, NM(610), SITE(116935)), get(q2_79430, NM(612), SITE(116936))}), listed({get(q2_79430, NM(304), SITE(116937)), get(q2_79430, NM(612), SITE(116938))})}));
}
// board 104379
Value w13260(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6300;
}
// go 105132
Value w13310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_79655 = c[0]; 
Value A3_79656 = get(self, NM(1733), SITE(117239)); Value h4_79657 = ({ const Value t180015 = get(self, NM(82), SITE(117240)); !t180015.none() ? t180015 : Value(0.0); }); Value l_79658 = ({ const Value t180020 = ({ const Value t180016 = A3_79656; ({ const Value t180017[] = {Value(function(w13311, "", 1, {which_79655}, 2))}; invoke(t180016, NM(332), SITE(117241), t180017, uint32_t(1)); }); }); truthy(t180020) ? t180020 : ((equal(get(self, NM(911), SITE(117246)), TX(175)) && (less(h4_79657, Value(16.3), 1) && less(h4_79657, Value(17.2), 0))) ? element(A3_79656, 0.0) : element(A3_79656, (equal(get(self, NM(97), SITE(117245)), Value(0.0)) ? 0.0 : double(i32(({ Value t180019 = ({ const Value t180018[] = {get(self, NM(86), SITE(117242)), Value(71.0), get(self, NM(97), SITE(117243))}; call(G.hash_29, undefined, t180018, uint32_t(3)); }); (num(t180019) * num(lengthOf(A3_79656, SITE(117244)))); })) | i32(0.0))))); });
({ const Value t180021 = self; const Value t180023 = get(t180021, NM(97), SITE(117247)); const double t180024 = (num(t180023) + 1.0); set(t180021, NM(97), Value(t180024), SITE(117248)); t180024; });
(void)({ const Value t180028 = ({ Obj* t180025 = object(5); copyInto(t180025, l_79658); t180025->put(NM(104), Value(0.0)); t180025->put(NM(80), ({ const Value t180027 = ({ Value t180026 = get(self, NM(3043), SITE(117249)); element(t180026, get(l_79658, NM(18), SITE(117250))); }); truthy(t180027) ? t180027 : Value(1.0); })); t180025->put(NM(835), Value(false)); t180025->put(NM(1004), Value(0.0)); Value{t180025}; }); set(self, NM(1927), t180028, SITE(117251)); t180028; });
(void)({ const Value t180029 = get(self, NM(1200), SITE(117252)); ({ const Value t180030[] = {TX(4851)}; invoke(t180029, NM(5), SITE(117253), t180030, uint32_t(1)); }); });
return l_79658;
}
// function 106914
Value w13464(const Call& c) { (void)c;     Value i_80234 = c[0]; 
return Value((equal(get(i_80234, NM(9), SITE(118501)), TX(40)) && !truthy(get(i_80234, NM(74), SITE(118502)))));
}
// draw 108150
Value w13634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81339 = c[0]; const Value t183641 = c[1]; needObject(t183641); Value yaw_81340 = get(t183641, NM(576), SITE(120897)); Value f3_81341 = get(t183641, NM(166), SITE(120898)); Value w_81342 = get(t183641, NM(30), SITE(120899)); Value h4_81343 = get(t183641, NM(167), SITE(120900)); Value yh_81344 = get(t183641, NM(587), SITE(120901)); Value t183642 = get(t183641, NM(521), SITE(120902)); if (t183642.undef()) t183642 = Value(0.0); Value roll4_81345 = t183642; Value t183643 = get(t183641, NM(528), SITE(120903)); if (t183643.undef()) t183643 = Value(0.0); Value mid6_81346 = t183643; Value hor_81347 = get(t183641, NM(246), SITE(120904)); Value t183644 = get(t183641, NM(1312), SITE(120905)); if (t183644.undef()) t183644 = Value(0.0); Value mist5_81348 = t183644; Value t183645 = get(t183641, NM(105), SITE(120906)); if (t183645.undef()) t183645 = Value(0.0); Value time_81349 = t183645; Value t183646 = get(t183641, NM(189), SITE(120907)); if (t183646.undef()) t183646 = Value(0.0); Value dark4_81350 = t183646; Value t183647 = get(t183641, NM(161), SITE(120908)); if (t183647.undef()) t183647 = Value(1.0); Value clear2_81351 = t183647; 
(void)({ const double t183648 = std::atan(((num(w_81342) / 2.0) / num(f3_81341))); set(self, NM(321), Value(t183648), SITE(120909)); t183648; });
const Value t183649 = listOf(get(self, NM(117), SITE(120910))); Value p_81352 = element(t183649, 0.0); Value q2_81353 = element(t183649, 1.0);
Value A3_81356 = ({ Value t183651; t183651 = ({ const Value t183652 = p_81352; if (t183652.none()) goto L183650; get(t183652, NM(104), SITE(120911)); }); L183650: t183651; }); Value B12_81357 = ({ Value t183654; t183654 = ({ const Value t183655 = q2_81353; if (t183655.none()) goto L183653; get(t183655, NM(104), SITE(120912)); }); L183653: t183654; });
if (!truthy(A3_81356)) {
return Value(false);
}
Value g_81358 = get(gl_81339, NM(201), SITE(120913)); Value lean5_81359 = listed({Value(std::sin(num(roll4_81345))), Value(std::cos(num(roll4_81345))), Value((num(w_81342) / num(h4_81343))), mid6_81346});
(void)({ const Value t183656 = g_81358; ({ const Value t183657[] = {get(g_81358, NM(3096), SITE(120914))}; invoke(t183656, NM(3095), SITE(120915), t183657, uint32_t(1)); }); });
(void)({ const Value t183658 = g_81358; ({ const Value t183659[] = {get(g_81358, NM(1725), SITE(120916))}; invoke(t183658, NM(3095), SITE(120917), t183659, uint32_t(1)); }); });
(void)({ const Value t183660 = gl_81339; ({ const Value t183661[] = {A3_81356, Value(0.0)}; invoke(t183660, NM(901), SITE(120918), t183661, uint32_t(2)); }); });
(void)({ const Value t183662 = gl_81339; ({ const Value t183663[] = {({ const Value t183664 = B12_81357; truthy(t183664) ? t183664 : A3_81356; }), Value(1.0)}; invoke(t183662, NM(901), SITE(120919), t183663, uint32_t(2)); }); });
(void)({ const Value t183665 = gl_81339; ({ const Value t183666[] = {TX(1259), made(SHAPE(1988), {Value(0.0), Value(1.0), (truthy(B12_81357) ? get(self, NM(104), SITE(120920)) : Value(0.0)), f13635(p_81352, yaw_81340), f13635((truthy(B12_81357) ? q2_81353 : p_81352), yaw_81340), listed({Value(f13636(p_81352)), Value(f13636((truthy(B12_81357) ? q2_81353 : p_81352)))}), listed({Value(((num(w_81342) / 2.0) / num(f3_81341))), Value(((num(h4_81343) / 2.0) / num(f3_81341))), Value((1.0 - ((2.0 * num(yh_81344)) / num(h4_81343))))}), hor_81347, listed({Value((1.0 - ((2.0 * num(yh_81344)) / num(h4_81343)))), mist5_81348}), lean5_81359})}; invoke(t183665, NM(573), SITE(120921), t183666, uint32_t(2)); }); });
(void)({ const Value t183667 = g_81358; ({ const Value t183668[] = {get(get(gl_81339, NM(1606), SITE(120922)), NM(150), SITE(120923))}; invoke(t183667, NM(3097), SITE(120924), t183668, uint32_t(1)); }); });
(void)({ const Value t183669 = g_81358; ({ const Value t183670[] = {get(g_81358, NM(3098), SITE(120925)), Value(0.0), Value(4.0)}; invoke(t183669, NM(3099), SITE(120926), t183670, uint32_t(3)); }); });
(void)({ const Value t183671 = g_81358; ({ const Value t183672[] = {get(g_81358, NM(1725), SITE(120927))}; invoke(t183671, NM(1726), SITE(120928), t183672, uint32_t(1)); }); });
(void)({ const Value t183673 = g_81358; ({ const Value t183674[] = {get(g_81358, NM(3106), SITE(120929)), get(g_81358, NM(3107), SITE(120930)), get(g_81358, NM(3108), SITE(120931)), get(g_81358, NM(3106), SITE(120932))}; invoke(t183673, NM(3109), SITE(120933), t183674, uint32_t(4)); }); });
Value see3_81360 = made(SHAPE(1989), {listed({Value(((num(w_81342) / 2.0) / num(f3_81341))), Value(((num(h4_81343) / 2.0) / num(f3_81341))), Value((1.0 - ((2.0 * num(yh_81344)) / num(h4_81343))))}), hor_81347, listed({Value((1.0 - ((2.0 * num(yh_81344)) / num(h4_81343)))), mist5_81348}), lean5_81359});
if (truthy(({ Value t183676; t183676 = ({ const Value t183677 = get(self, NM(3088), SITE(120934)); if (t183677.none()) goto L183675; get(t183677, NM(160), SITE(120935)); }); L183675: t183676; }))) {
{
Value net4_81363 = ({ const Value t183679 = self; Value t183678 = get(t183679, NM(1258), SITE(120936)); if (!truthy(t183678)) { t183678 = ({ const Value t183680 = Value(function(w13637, "", 0, {gl_81339}, 2)); call(t183680, undefined, nullptr, uint32_t(0)); }); set(t183679, NM(1258), t183678, SITE(120937)); } t183678; });
(void)({ const Value t183681 = gl_81339; ({ const Value t183682[] = {TX(6680), ({ Obj* t183683 = object(3); copyInto(t183683, see3_81360); t183683->put(NM(75), Value(0.0)); t183683->put(NM(76), Value(1.0)); Value{t183683}; })}; invoke(t183681, NM(573), SITE(120938), t183682, uint32_t(2)); }); });
for (Walk t183684(({ const Value t183687 = ({ Arr* t183685 = array(1); spread(t183685, ({ const Value t183686 = get(self, NM(3088), SITE(120939)); invoke(t183686, NM(1278), SITE(120940), nullptr, uint32_t(0)); })); Value{t183685}; }); ({ const Value t183688[] = {Value(function(w13638, "", 2, {}, 2))}; invoke(t183687, NM(21), SITE(120941), t183688, uint32_t(1)); }); })); t183684.next();) { Value e_81369 = t183684.now();
{
Value d_81370 = ({ const Value t183689[] = {Value((num(get(e_81369, NM(1370), SITE(120942))) - num(yaw_81340)))}; call(G.wrap_3417, undefined, t183689, uint32_t(1)); }); double g1_81371 = (0.8 + (0.2 * num(get(e_81369, NM(854), SITE(120943))))); double wide4_81372 = (({ Value t183690 = get(e_81369, NM(30), SITE(120944)); (num(t183690) / num(get(e_81369, NM(88), SITE(120945)))); }) * g1_81371); double o_81373 = (({ Value t183691 = get(e_81369, NM(94), SITE(120946)); (num(t183691) * num(get(e_81369, NM(854), SITE(120947)))); }) * num(clear2_81351));
if (((o_81373 < 0.004) || less(Value((std::fabs(num(d_81370)) - (wide4_81372 / 2.0))), add(get(self, NM(321), SITE(120948)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t183692 = gl_81339; ({ const Value t183693[] = {get(e_81369, NM(104), SITE(120949)), Value(0.0)}; invoke(t183692, NM(901), SITE(120950), t183693, uint32_t(2)); }); });
(void)({ const Value t183694 = gl_81339; ({ const Value t183695[] = {({ const Value t183696 = get(e_81369, NM(3101), SITE(120951)); truthy(t183696) ? t183696 : get(e_81369, NM(104), SITE(120952)); }), Value(1.0)}; invoke(t183694, NM(901), SITE(120953), t183695, uint32_t(2)); }); });
(void)({ const Value t183697 = gl_81339; ({ const Value t183698[] = {TX(6680), made(SHAPE(1990), {listed({d_81370, Value(({ Value t183699 = get(e_81369, NM(1179), SITE(120954)); (num(t183699) / num(get(e_81369, NM(88), SITE(120955)))); })), Value(wide4_81372), Value((({ Value t183700 = get(e_81369, NM(167), SITE(120956)); (num(t183700) / num(get(e_81369, NM(88), SITE(120957)))); }) * g1_81371))}), get(e_81369, NM(200), SITE(120958)), Value(o_81373), (truthy(get(e_81369, NM(1157), SITE(120960))) ? ({ const Value t183701 = self; ({ const Value t183702[] = {e_81369, time_81349, dark4_81350}; invoke(t183701, NM(3039), SITE(120959), t183702, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t183697, NM(573), SITE(120961), t183698, uint32_t(2)); }); });
(void)({ const Value t183703 = gl_81339; ({ const Value t183704[] = {net4_81363}; invoke(t183703, NM(279), SITE(120962), t183704, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t183705 = get(p_81352, NM(167), SITE(120963)); !truthy(t183705) ? t183705 : Value(less(clear2_81351, Value(0.01), 1)); }))) {
{
Value q22_81376 = (truthy(({ Value t183707; t183707 = ({ const Value t183708 = q2_81353; if (t183708.none()) goto L183706; get(t183708, NM(167), SITE(120964)); }); L183706: t183707; })) ? q2_81353 : p_81352);
(void)({ const Value t183709 = gl_81339; ({ const Value t183710[] = {get(p_81352, NM(167), SITE(120965)), Value(0.0)}; invoke(t183709, NM(901), SITE(120966), t183710, uint32_t(2)); }); });
(void)({ const Value t183711 = gl_81339; ({ const Value t183712[] = {get(q22_81376, NM(167), SITE(120967)), Value(1.0)}; invoke(t183711, NM(901), SITE(120968), t183712, uint32_t(2)); }); });
(void)({ const Value t183713 = gl_81339; ({ const Value t183714[] = {TX(7714), ({ Obj* t183715 = object(8); copyInto(t183715, see3_81360); t183715->put(NM(75), Value(0.0)); t183715->put(NM(76), Value(1.0)); t183715->put(NM(104), (truthy(q2_81353) ? get(self, NM(104), SITE(120969)) : Value(0.0))); t183715->put(NM(2287), f13639(p_81352, yaw_81340)); t183715->put(NM(3104), f13639(q22_81376, yaw_81340)); t183715->put(NM(3105), listed({Value(f13640(p_81352)), Value(f13640(q22_81376))})); t183715->put(NM(161), clear2_81351); Value{t183715}; })}; invoke(t183713, NM(573), SITE(120970), t183714, uint32_t(2)); }); });
(void)({ const Value t183716 = g_81358; ({ const Value t183717[] = {get(get(gl_81339, NM(1606), SITE(120971)), NM(150), SITE(120972))}; invoke(t183716, NM(3097), SITE(120973), t183717, uint32_t(1)); }); });
(void)({ const Value t183718 = g_81358; ({ const Value t183719[] = {get(g_81358, NM(3098), SITE(120974)), Value(0.0), Value(4.0)}; invoke(t183718, NM(3099), SITE(120975), t183719, uint32_t(3)); }); });
}
}
return Value(true);
}
// back 109655
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81674 = c[0]; 
(void)({ const Value t184220[] = {P14_81674, TX(8553)}; call(G.line5_3474, undefined, t184220, uint32_t(2)); });
(void)({ const Value t184221 = P14_81674; ({ const Value t184222[] = {({ const Value t184223[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3451, undefined, t184223, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t184221, NM(166), SITE(121205), t184222, uint32_t(3)); }); });
(void)({ const Value t184224[] = {P14_81674, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8554), Value(true), Value(3.0)}; call(G.lam_6332, undefined, t184224, uint32_t(5)); });
(void)({ const Value t184225 = P14_81674; ({ const Value t184226[] = {TX(1412), ({ const Value t184227[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3451, undefined, t184227, uint32_t(5)); })}; invoke(t184225, NM(225), SITE(121206), t184226, uint32_t(2)); }); });
(void)({ const Value t184228 = P14_81674; ({ const Value t184229[] = {({ const Value t184230[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3451, undefined, t184230, uint32_t(5)); }), TX(2489)}; invoke(t184228, NM(166), SITE(121207), t184229, uint32_t(2)); }); });
return undefined;
}
// nose 109772
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81687 = c[0]; 
(void)({ Value t184325 = ({ const Value t184324[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3450, undefined, t184324, uint32_t(4)); }); f4398(P14_81687, t184325, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t184326 = P14_81687; ({ const Value t184327[] = {TX(1839), ({ const Value t184328[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3450, undefined, t184328, uint32_t(4)); })}; invoke(t184326, NM(225), SITE(121236), t184327, uint32_t(2)); }); });
Value d_81688 = ({ const Value t184329[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184329, uint32_t(7)); });
(void)({ const Value t184330[] = {P14_81687, d_81688, Value(70.0), Value(88.0)}; call(G.hole2_3476, undefined, t184330, uint32_t(4)); });
(void)({ const Value t184331[] = {P14_81687, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2521), Value(0.6), Value(1.4)}; call(G.slats_3475, undefined, t184331, uint32_t(9)); });
(void)({ const Value t184332 = P14_81687; ({ const Value t184333[] = {d_81688, Value(1.1), TX(2521), Value(0.7)}; invoke(t184332, NM(168), SITE(121237), t184333, uint32_t(4)); }); });
(void)({ const Value t184334 = P14_81687; ({ const Value t184335[] = {({ const Value t184336[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3453, undefined, t184336, uint32_t(5)); }), TX(2502), Value(0.8)}; invoke(t184334, NM(166), SITE(121238), t184335, uint32_t(3)); }); });
(void)({ const Value t184337 = P14_81687; ({ const Value t184338[] = {({ const Value t184339[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3452, undefined, t184339, uint32_t(4)); }), TX(1415)}; invoke(t184337, NM(76), SITE(121239), t184338, uint32_t(2)); }); });
(void)f4410(P14_81687, 74.0, 52.0, 4.2);
return undefined;
}
// nose 110056
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81734 = c[0]; 
(void)({ Value t184595 = ({ const Value t184594[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3450, undefined, t184594, uint32_t(4)); }); f4398(P14_81734, t184595, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t184596 = P14_81734; ({ const Value t184597[] = {TX(1839), ({ const Value t184598[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3450, undefined, t184598, uint32_t(4)); })}; invoke(t184596, NM(225), SITE(121315), t184597, uint32_t(2)); }); });
Value d_81735 = ({ const Value t184599[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184599, uint32_t(7)); });
(void)({ const Value t184600[] = {P14_81734, d_81735, Value(62.0), Value(77.0)}; call(G.hole2_3476, undefined, t184600, uint32_t(4)); });
(void)({ const Value t184601[] = {P14_81734, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2521), Value(0.55), Value(0.9)}; call(G.slats_3475, undefined, t184601, uint32_t(9)); });
(void)({ const Value t184602 = P14_81734; ({ const Value t184603[] = {d_81735, Value(1.4), TX(1414), Value(0.8)}; invoke(t184602, NM(168), SITE(121316), t184603, uint32_t(4)); }); });
(void)({ const Value t184604[] = {P14_81734, ({ const Value t184605[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3453, undefined, t184605, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3476, undefined, t184604, uint32_t(4)); });
(void)({ const Value t184606 = P14_81734; ({ const Value t184607[] = {({ const Value t184608[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3451, undefined, t184608, uint32_t(5)); }), TX(2489)}; invoke(t184606, NM(166), SITE(121317), t184607, uint32_t(2)); }); });
(void)({ const Value t184609 = P14_81734; ({ const Value t184610[] = {({ const Value t184611[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3451, undefined, t184611, uint32_t(5)); }), TX(2489)}; invoke(t184609, NM(76), SITE(121318), t184610, uint32_t(2)); }); });
(void)({ const Value t184612 = P14_81734; ({ const Value t184613[] = {({ const Value t184614[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3451, undefined, t184614, uint32_t(5)); }), TX(2489)}; invoke(t184612, NM(166), SITE(121319), t184613, uint32_t(2)); }); });
(void)({ const Value t184615 = P14_81734; ({ const Value t184616[] = {({ const Value t184617[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3451, undefined, t184617, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t184615, NM(1776), SITE(121320), t184616, uint32_t(4)); }); });
(void)({ const Value t184618 = P14_81734; ({ const Value t184619[] = {({ const Value t184620[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3452, undefined, t184620, uint32_t(4)); }), TX(2521), Value(0.85)}; invoke(t184618, NM(76), SITE(121321), t184619, uint32_t(3)); }); });
(void)({ const Value t184621 = P14_81734; ({ const Value t184622[] = {TX(8599), Value(1.4), TX(2489), Value(1.0)}; invoke(t184621, NM(1775), SITE(121322), t184622, uint32_t(4)); }); });
return undefined;
}
// nose 110916
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81888 = c[0]; 
(void)({ Value t185564 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4418(P14_81888, t185564, TX(35), made(SHAPE(1993), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t185565 = P14_81888; ({ const Value t185566[] = {({ const Value t185567[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3453, undefined, t185567, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t185565, NM(201), SITE(121578), t185566, uint32_t(4)); }); });
(void)({ const Value t185568 = P14_81888; ({ const Value t185569[] = {({ const Value t185570[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3453, undefined, t185570, uint32_t(7)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t185568, NM(168), SITE(121579), t185569, uint32_t(4)); }); });
Value d_81889 = ({ const Value t185571[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3453, undefined, t185571, uint32_t(5)); });
(void)({ const Value t185572[] = {P14_81888, d_81889, Value(76.0), Value(100.0)}; call(G.hole2_3476, undefined, t185572, uint32_t(4)); });
(void)({ const Value t185573[] = {P14_81888, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2521), Value(0.7), Value(1.0)}; call(G.slats_3475, undefined, t185573, uint32_t(9)); });
(void)({ const Value t185574 = P14_81888; ({ const Value t185575[] = {d_81889, Value(1.2), TX(1414), Value(0.8)}; invoke(t185574, NM(168), SITE(121580), t185575, uint32_t(4)); }); });
(void)f4397(P14_81888, TX(173), Value(72.0), 90.0, 10.4, TX(1414), undefined);
(void)({ const Value t185576 = P14_81888; ({ const Value t185577[] = {TX(1839), ({ const Value t185578[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3451, undefined, t185578, uint32_t(5)); })}; invoke(t185576, NM(225), SITE(121581), t185577, uint32_t(2)); }); });
(void)({ const Value t185579[] = {P14_81888, Value(40.0), Value(60.0), TX(1414), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6335, undefined, t185579, uint32_t(7)); });
(void)({ const Value t185580 = P14_81888; ({ const Value t185581[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t185580, NM(547), SITE(121582), t185581, uint32_t(4)); }); });
return undefined;
}
// lid 111651
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82017 = c[0]; 
(void)({ const Value t186362 = P14_82017; ({ const Value t186363[] = {({ const Value t186364[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3451, undefined, t186364, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t186362, NM(166), SITE(121796), t186363, uint32_t(2)); }); });
return undefined;
}
// nose 112535
Value w13935(const Call& c) { (void)c;     Value P14_82177 = c[0]; 
(void)f4439(P14_82177, TX(1437), made(SHAPE(2011), {Value(304.0)}));
return undefined;
}
// g 113949
Value f14036(Value P14_82456, Value e_82458, Value back4_82457) { Globals& G = *now_; 
(void)({ const Value t188948 = P14_82456; ({ const Value t188949[] = {e_82458, (truthy(back4_82457) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t188948, NM(166), SITE(122640), t188949, uint32_t(2)); }); });
(void)({ const Value t188950 = P14_82456; ({ const Value t188951[] = {e_82458, Value(183.0), Value(245.0), (truthy(back4_82457) ? listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.1)})}) : listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.4)})}))}; invoke(t188950, NM(201), SITE(122641), t188951, uint32_t(4)); }); });
for (Walk t188952(listed({Value(0.7), Value(0.4)})); t188952.next();) { Value q2_82460 = t188952.now();
(void)({ const Value t188953 = P14_82456; ({ const Value t188954[] = {({ const Value t188955[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_82460))), Value((31.0 * num(q2_82460)))}; call(G.ov_3452, undefined, t188955, uint32_t(4)); }), Value(0.4), TX(1415), Value(0.4)}; invoke(t188953, NM(168), SITE(122642), t188954, uint32_t(4)); }); });
}
{ double i_82461 = 0.0;
for (; (i_82461 < 6.0); (i_82461 = (i_82461 + 1.0))) {
(void)({ const Value t188957 = P14_82456; ({ const Value t188958[] = {glue({TX(8859), ({ const Value t188959[] = {Value(((-50.0) + (33.0 * std::cos((i_82461 * 1.047)))))}; call(G.N4_3448, undefined, t188959, uint32_t(1)); }), TX(25), ({ const Value t188960[] = {Value((214.0 + (31.0 * std::sin((i_82461 * 1.047)))))}; call(G.N4_3448, undefined, t188960, uint32_t(1)); })}), Value(0.4), TX(1415), Value(0.4)}; invoke(t188957, NM(168), SITE(122643), t188958, uint32_t(4)); }); });
} }
(void)({ const Value t188961 = P14_82456; ({ const Value t188962[] = {e_82458, Value(0.8), TX(1415), Value(0.7)}; invoke(t188961, NM(168), SITE(122644), t188962, uint32_t(4)); }); });
return undefined;
}
// function 114060
Value w14046(const Call& c) { (void)c;   const Value P14_82475 = c.fn->held_()[0];   
return f4436(P14_82475, 46.0, 58.0, 82.0);
}
// nose 114262
Value w14067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82516 = c[0]; 
(void)({ const Value t189289 = P14_82516; ({ const Value t189290[] = {({ const Value t189291[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3452, undefined, t189291, uint32_t(4)); }), Value(0.8), TX(2484), Value(0.5)}; invoke(t189289, NM(168), SITE(122736), t189290, uint32_t(4)); }); });
(void)({ const Value t189292[] = {P14_82516, Value(92.0), Value(108.0)}; call(G.deck3_3535, undefined, t189292, uint32_t(3)); });
(void)({ const Value t189293 = P14_82516; ({ const Value t189294[] = {({ const Value t189295[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3451, undefined, t189295, uint32_t(4)); }), TX(2489)}; invoke(t189293, NM(76), SITE(122737), t189294, uint32_t(2)); }); });
return undefined;
}
// dash 115295
Value w14118(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82767 = c[0]; 
Value TOP13_82768 = TX(9318); Value SHINY_82769 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t191284 = P14_82767; ({ const Value t191285[] = {({ const Value t191286[] = {add(TOP13_82768, TX(9319))}; call(G.s_3580, undefined, t191286, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t191284, NM(166), SITE(123406), t191285, uint32_t(2)); }); });
(void)({ const Value t191287 = P14_82767; ({ const Value t191288[] = {({ const Value t191289[] = {add(TOP13_82768, TX(9320))}; call(G.s_3580, undefined, t191289, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t191287, NM(201), SITE(123407), t191288, uint32_t(4)); }); });
(void)({ const Value t191290 = P14_82767; ({ const Value t191291[] = {({ const Value t191292[] = {TX(9321)}; call(G.s_3580, undefined, t191292, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.7)}; invoke(t191290, NM(168), SITE(123408), t191291, uint32_t(4)); }); });
(void)({ const Value t191293 = P14_82767; ({ const Value t191294[] = {({ const Value t191295[] = {TX(9322)}; call(G.s_3580, undefined, t191295, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191293, NM(166), SITE(123409), t191294, uint32_t(2)); }); });
(void)({ const Value t191296 = P14_82767; ({ const Value t191297[] = {({ const Value t191298[] = {TX(9323)}; call(G.s_3580, undefined, t191298, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t191296, NM(168), SITE(123410), t191297, uint32_t(4)); }); });
for (Walk t191299(listed({Value((-60.0))})); t191299.next();) { Value x_82772 = t191299.now();
{
Value V3_82773 = ({ const Value t191300[] = {glue({Value((num(x_82772) - 7.0)), TX(9324), add(x_82772, Value(6.4)), TX(9325), add(x_82772, Value(7.4)), TX(8963), add(x_82772, Value(5.0)), TX(9326), Value((num(x_82772) - 6.0)), TX(9327)})}; call(G.s_3580, undefined, t191300, uint32_t(1)); });
(void)({ const Value t191301 = P14_82767; ({ const Value t191302[] = {V3_82773, TX(1415)}; invoke(t191301, NM(166), SITE(123411), t191302, uint32_t(2)); }); });
(void)({ const Value t191303 = P14_82767; ({ const Value t191304[] = {V3_82773, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t191303, NM(168), SITE(123412), t191304, uint32_t(4)); }); });
{ double i_82774 = 0.0;
for (; (i_82774 < 8.0); (i_82774 = (i_82774 + 1.0))) {
(void)({ const Value t191306 = P14_82767; ({ const Value t191307[] = {glue({TX(1626), Value((num(x_82772) - 6.0)), TX(25), ({ const Value t191308[] = {Value(((-28.0) - (i_82774 * 2.2)))}; call(G.n2_3578, undefined, t191308, uint32_t(1)); }), TX(2481), add(x_82772, Value(6.4)), TX(25), ({ const Value t191309[] = {Value(((-27.0) - (i_82774 * 2.2)))}; call(G.n2_3578, undefined, t191309, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t191306, NM(168), SITE(123413), t191307, uint32_t(4)); }); });
} }
}
}
for (Walk t191310(listed({TX(9328), TX(9329)})); t191310.next();) { Value q2_82775 = t191310.now();
{
(void)({ const Value t191311 = P14_82767; ({ const Value t191312[] = {({ const Value t191313[] = {q2_82775}; call(G.s_3580, undefined, t191313, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t191311, NM(166), SITE(123414), t191312, uint32_t(2)); }); });
(void)({ const Value t191314 = P14_82767; ({ const Value t191315[] = {({ const Value t191316[] = {q2_82775}; call(G.s_3580, undefined, t191316, uint32_t(1)); }), Value((equal(element(q2_82775, 0.0), TX(1363)) ? (-49.0) : 27.0)), Value((equal(element(q2_82775, 0.0), TX(1363)) ? (-40.0) : 38.0)), SHINY_82769}; invoke(t191314, NM(1774), SITE(123415), t191315, uint32_t(4)); }); });
(void)({ const Value t191317 = P14_82767; ({ const Value t191318[] = {({ const Value t191319[] = {q2_82775}; call(G.s_3580, undefined, t191319, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t191317, NM(168), SITE(123416), t191318, uint32_t(4)); }); });
}
}
(void)({ const Value t191320 = P14_82767; ({ const Value t191321[] = {({ const Value t191322[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3584, undefined, t191322, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t191320, NM(166), SITE(123417), t191321, uint32_t(2)); }); });
(void)({ const Value t191323 = P14_82767; ({ const Value t191324[] = {({ const Value t191325[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3584, undefined, t191325, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t191323, NM(168), SITE(123418), t191324, uint32_t(4)); }); });
(void)({ const Value t191326 = P14_82767; ({ const Value t191327[] = {({ const Value t191328[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3583, undefined, t191328, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t191326, NM(166), SITE(123419), t191327, uint32_t(2)); }); });
(void)({ const Value t191329 = P14_82767; ({ const Value t191330[] = {({ const Value t191331[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3583, undefined, t191331, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t191329, NM(168), SITE(123420), t191330, uint32_t(4)); }); });
(void)({ const Value t191332 = P14_82767; ({ const Value t191333[] = {TX(9330), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t191332, NM(168), SITE(123421), t191333, uint32_t(4)); }); });
for (Walk t191334(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t191334.next();) { Value y_82776 = t191334.now();
(void)({ const Value t191335 = P14_82767; ({ const Value t191336[] = {({ const Value t191337[] = {Value((-31.0)), y_82776, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3584, undefined, t191337, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t191335, NM(166), SITE(123422), t191336, uint32_t(2)); }); });
}
Value H6_82770 = ({ const Value t191338[] = {TX(9331)}; call(G.m_3581, undefined, t191338, uint32_t(1)); });
(void)({ const Value t191339 = P14_82767; ({ const Value t191340[] = {H6_82770, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t191339, NM(166), SITE(123423), t191340, uint32_t(2)); }); });
(void)({ const Value t191341 = P14_82767; ({ const Value t191342[] = {H6_82770, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t191341, NM(201), SITE(123424), t191342, uint32_t(4)); }); });
(void)({ const Value t191343 = P14_82767; ({ const Value t191344[] = {H6_82770, Value(0.4), TX(1415), Value(0.8)}; invoke(t191343, NM(168), SITE(123425), t191344, uint32_t(4)); }); });
(void)({ const Value t191345 = P14_82767; ({ const Value t191346[] = {({ const Value t191347[] = {TX(9332)}; call(G.m_3581, undefined, t191347, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t191345, NM(168), SITE(123426), t191346, uint32_t(4)); }); });
(void)({ const Value t191348 = P14_82767; ({ const Value t191349[] = {({ const Value t191350[] = {TX(9333)}; call(G.m_3581, undefined, t191350, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t191348, NM(166), SITE(123427), t191349, uint32_t(2)); }); });
for (Walk t191351(listed({Value((-1.0)), Value(1.0)})); t191351.next();) { Value k_82777 = t191351.now();
{
Value T4_82778 = ({ const Value t191352[] = {add(({ const Value t191355 = ({ const Value t191353 = listed({TX(9334), TX(9335), TX(9336), TX(9337), TX(9338), TX(9339), TX(9340), TX(9341), TX(9342), TX(9343)}); ({ const Value t191354[] = {Value(function(w14119, "", 1, {k_82777}, 2))}; invoke(t191353, NM(41), SITE(123428), t191354, uint32_t(1)); }); }); ({ const Value t191356[] = {TX(190)}; invoke(t191355, NM(42), SITE(123429), t191356, uint32_t(1)); }); }), TX(9232))}; call(G.s_3580, undefined, t191352, uint32_t(1)); });
(void)({ const Value t191357 = P14_82767; ({ const Value t191358[] = {T4_82778, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t191357, NM(166), SITE(123430), t191358, uint32_t(2)); }); });
(void)({ const Value t191359 = P14_82767; ({ const Value t191360[] = {T4_82778, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t191359, NM(168), SITE(123431), t191360, uint32_t(4)); }); });
(void)({ const Value t191361 = P14_82767; ({ const Value t191362[] = {T4_82778, Value(0.65), TX(2521), Value(1.0)}; invoke(t191361, NM(168), SITE(123432), t191362, uint32_t(4)); }); });
(void)({ const Value t191363 = P14_82767; ({ const Value t191364[] = {T4_82778, Value(0.22), TX(1558), Value(0.7)}; invoke(t191363, NM(168), SITE(123433), t191364, uint32_t(4)); }); });
}
}
(void)({ const Value t191365 = P14_82767; ({ const Value t191366[] = {({ const Value t191367[] = {TX(9344)}; call(G.m_3581, undefined, t191367, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t191365, NM(166), SITE(123434), t191366, uint32_t(2)); }); });
(void)({ const Value t191368 = P14_82767; ({ const Value t191369[] = {({ const Value t191370[] = {TX(9344)}; call(G.m_3581, undefined, t191370, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t191368, NM(168), SITE(123435), t191369, uint32_t(4)); }); });
(void)({ const Value t191371 = P14_82767; ({ const Value t191372[] = {({ const Value t191373[] = {TX(9345)}; call(G.m_3581, undefined, t191373, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t191371, NM(166), SITE(123436), t191372, uint32_t(2)); }); });
for (Walk t191374(listed({Value(42.0), Value(57.0)})); t191374.next();) { Value x_82782 = t191374.now();
{
(void)({ const Value t191375 = P14_82767; ({ const Value t191376[] = {({ const Value t191377[] = {x_82782, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3584, undefined, t191377, uint32_t(5)); }), TX(1415)}; invoke(t191375, NM(166), SITE(123437), t191376, uint32_t(2)); }); });
(void)({ const Value t191378 = P14_82767; ({ const Value t191379[] = {({ const Value t191380[] = {x_82782, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3584, undefined, t191380, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t191378, NM(168), SITE(123438), t191379, uint32_t(4)); }); });
{ double i_82783 = 0.0;
for (; (i_82783 < 4.0); (i_82783 = (i_82783 + 1.0))) {
(void)({ const Value t191382 = P14_82767; ({ const Value t191383[] = {glue({TX(1626), Value((num(x_82782) - 6.0)), TX(25), ({ const Value t191384[] = {Value(((-27.6) + (i_82783 * 1.75)))}; call(G.n2_3578, undefined, t191384, uint32_t(1)); }), TX(9346)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t191382, NM(168), SITE(123439), t191383, uint32_t(4)); }); });
} }
(void)({ const Value t191385 = P14_82767; ({ const Value t191386[] = {glue({TX(1626), x_82782, TX(9347)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t191385, NM(168), SITE(123440), t191386, uint32_t(4)); }); });
}
}
Value S37_82771 = ({ const Value t191387[] = {TX(9348)}; call(G.s_3580, undefined, t191387, uint32_t(1)); });
(void)({ const Value t191388 = P14_82767; ({ const Value t191389[] = {S37_82771, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191388, NM(166), SITE(123441), t191389, uint32_t(2)); }); });
(void)({ const Value t191390 = P14_82767; ({ const Value t191391[] = {S37_82771, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t191390, NM(168), SITE(123442), t191391, uint32_t(4)); }); });
(void)({ const Value t191392 = P14_82767; ({ const Value t191393[] = {({ const Value t191394[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3584, undefined, t191394, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t191392, NM(166), SITE(123443), t191393, uint32_t(2)); }); });
(void)({ const Value t191395 = P14_82767; ({ const Value t191396[] = {({ const Value t191397[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3584, undefined, t191397, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t191395, NM(201), SITE(123444), t191396, uint32_t(4)); }); });
for (Walk t191398(({ const Value t191400 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t191400, NM(3), SITE(123445), nullptr, uint32_t(0)); })); t191398.next();) { const Value t191399 = listOf(t191398.now()); Value i_82784 = element(t191399, 0.0); Value y_82785 = element(t191399, 1.0);
(void)({ const Value t191401 = P14_82767; ({ const Value t191402[] = {glue({TX(9349), y_82785, TX(2485), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_82784)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t191401, NM(168), SITE(123446), t191402, uint32_t(4)); }); });
}
(void)({ const Value t191403 = P14_82767; ({ const Value t191404[] = {({ const Value t191405[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3583, undefined, t191405, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t191403, NM(166), SITE(123447), t191404, uint32_t(3)); }); });
(void)({ const Value t191406 = P14_82767; ({ const Value t191407[] = {({ const Value t191408[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3583, undefined, t191408, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t191406, NM(166), SITE(123448), t191407, uint32_t(2)); }); });
(void)({ const Value t191409 = P14_82767; ({ const Value t191410[] = {({ const Value t191411[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3583, undefined, t191411, uint32_t(3)); }), Value(0.7), TX(2521), Value(1.0)}; invoke(t191409, NM(168), SITE(123449), t191410, uint32_t(4)); }); });
for (Walk t191412(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t191412.next();) { Value x_82786 = t191412.now();
for (Walk t191413(listed({Value((-44.0)), Value((-46.6))})); t191413.next();) { Value y_82787 = t191413.now();
(void)({ const Value t191414 = P14_82767; ({ const Value t191415[] = {({ const Value t191416[] = {x_82786, y_82787, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3584, undefined, t191416, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t191414, NM(166), SITE(123450), t191415, uint32_t(2)); }); });
}
}
(void)({ const Value t191417 = P14_82767; ({ const Value t191418[] = {({ const Value t191419[] = {TX(9350)}; call(G.s_3580, undefined, t191419, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t191417, NM(166), SITE(123451), t191418, uint32_t(2)); }); });
for (Walk t191420(listed({Value(41.0), Value(50.0), Value(59.0)})); t191420.next();) { Value x_82788 = t191420.now();
{
(void)({ const Value t191421 = P14_82767; ({ const Value t191422[] = {({ const Value t191423[] = {x_82788, Value((-53.6)), Value(3.0)}; call(G.ring3_3583, undefined, t191423, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t191421, NM(166), SITE(123452), t191422, uint32_t(2)); }); });
(void)({ const Value t191424 = P14_82767; ({ const Value t191425[] = {({ const Value t191426[] = {x_82788, Value((-53.6)), Value(2.8)}; call(G.ring3_3583, undefined, t191426, uint32_t(3)); }), Value(0.9), TX(2521), Value(0.95)}; invoke(t191424, NM(168), SITE(123453), t191425, uint32_t(4)); }); });
(void)({ const Value t191427 = P14_82767; ({ const Value t191428[] = {glue({TX(1626), x_82788, TX(9351)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t191427, NM(168), SITE(123454), t191428, uint32_t(4)); }); });
}
}
{ double x_82789 = 39.0;
for (; (x_82789 < 63.0); (void)(x_82789 = (x_82789 + 4.0))) {
(void)({ const Value t191430 = P14_82767; ({ const Value t191431[] = {({ const Value t191432[] = {Value(x_82789), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3584, undefined, t191432, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t191430, NM(166), SITE(123455), t191431, uint32_t(2)); }); });
} }
(void)({ const Value t191433 = P14_82767; ({ const Value t191434[] = {({ const Value t191435[] = {TX(9352)}; call(G.s_3580, undefined, t191435, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t191433, NM(166), SITE(123456), t191434, uint32_t(2)); }); });
(void)({ const Value t191436 = P14_82767; ({ const Value t191437[] = {({ const Value t191438[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3583, undefined, t191438, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t191436, NM(166), SITE(123457), t191437, uint32_t(2)); }); });
(void)({ const Value t191439 = P14_82767; ({ const Value t191440[] = {({ const Value t191441[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3583, undefined, t191441, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t191439, NM(168), SITE(123458), t191440, uint32_t(4)); }); });
(void)({ const Value t191442 = P14_82767; ({ const Value t191443[] = {({ const Value t191444[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3583, undefined, t191444, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t191442, NM(201), SITE(123459), t191443, uint32_t(4)); }); });
for (Walk t191445(listed({Value(45.4), Value(50.0), Value(54.6)})); t191445.next();) { Value x_82790 = t191445.now();
(void)({ const Value t191446 = P14_82767; ({ const Value t191447[] = {glue({TX(1626), x_82790, TX(9353)}), Value(1.1), TX(1415), Value(1.0)}; invoke(t191446, NM(168), SITE(123460), t191447, uint32_t(4)); }); });
}
(void)({ const Value t191448 = P14_82767; ({ const Value t191449[] = {TX(9354), Value(1.1), TX(1415), Value(1.0)}; invoke(t191448, NM(168), SITE(123461), t191449, uint32_t(4)); }); });
(void)({ const Value t191450 = P14_82767; ({ const Value t191451[] = {TX(9355), Value(1.1), TX(1415), Value(1.0)}; invoke(t191450, NM(168), SITE(123462), t191451, uint32_t(4)); }); });
(void)({ const Value t191452 = P14_82767; ({ const Value t191453[] = {({ const Value t191454[] = {TX(9356)}; call(G.s_3580, undefined, t191454, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1558)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t191452, NM(1774), SITE(123463), t191453, uint32_t(4)); }); });
(void)({ const Value t191455 = P14_82767; ({ const Value t191456[] = {({ const Value t191457[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3584, undefined, t191457, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1558)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t191455, NM(1774), SITE(123464), t191456, uint32_t(4)); }); });
for (Walk t191458(listed({Value((-61.4)), Value((-65.2))})); t191458.next();) { Value y_82791 = t191458.now();
(void)({ const Value t191459 = P14_82767; ({ const Value t191460[] = {glue({TX(9357), y_82791, TX(9358)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t191459, NM(168), SITE(123465), t191460, uint32_t(4)); }); });
}
(void)({ const Value t191461 = P14_82767; ({ const Value t191462[] = {({ const Value t191463[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3583, undefined, t191463, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t191461, NM(166), SITE(123466), t191462, uint32_t(2)); }); });
(void)({ const Value t191464 = P14_82767; ({ const Value t191465[] = {({ const Value t191466[] = {TX(9141)}; call(G.s_3580, undefined, t191466, uint32_t(1)); }), TX(1415)}; invoke(t191464, NM(166), SITE(123467), t191465, uint32_t(2)); }); });
(void)({ const Value t191467 = P14_82767; ({ const Value t191468[] = {({ const Value t191469[] = {TX(9230)}; call(G.s_3580, undefined, t191469, uint32_t(1)); }), TX(1415)}; invoke(t191467, NM(166), SITE(123468), t191468, uint32_t(2)); }); });
(void)({ const Value t191470 = P14_82767; ({ const Value t191471[] = {({ const Value t191472[] = {TX(9231)}; call(G.s_3580, undefined, t191472, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t191470, NM(166), SITE(123469), t191471, uint32_t(2)); }); });
return undefined;
}
// rear 117967
Value w14234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83476 = c[0]; 
(void)({ const Value t196789 = P14_83476; ({ const Value t196790[] = {({ const Value t196791[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3610, undefined, t196791, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), TX(2489)})})}; invoke(t196789, NM(201), SITE(125285), t196790, uint32_t(4)); }); });
(void)({ const Value t196792 = P14_83476; ({ const Value t196793[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t196792, NM(518), SITE(125286), t196793, uint32_t(3)); }); });
(void)({ const Value t196794 = P14_83476; ({ const Value t196795[] = {({ const Value t196796[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3610, undefined, t196796, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t196794, NM(201), SITE(125287), t196795, uint32_t(4)); }); });
(void)({ const Value t196797 = P14_83476; ({ const Value t196798[] = {({ const Value t196799[] = {TX(10340)}; call(G.shut_3607, undefined, t196799, uint32_t(1)); }), TX(2502)}; invoke(t196797, NM(166), SITE(125288), t196798, uint32_t(2)); }); });
(void)({ const Value t196800 = P14_83476; ({ const Value t196801[] = {({ const Value t196802[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3609, undefined, t196802, uint32_t(4)); }), TX(1415)}; invoke(t196800, NM(166), SITE(125289), t196801, uint32_t(2)); }); });
Value b_83477 = ({ const Value t196803[] = {TX(10341)}; call(G.half2_3605, undefined, t196803, uint32_t(1)); });
(void)({ const Value t196804[] = {P14_83476, b_83477, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3612, undefined, t196804, uint32_t(6)); });
(void)({ const Value t196805 = P14_83476; ({ const Value t196806[] = {({ const Value t196807[] = {TX(10342)}; call(G.half2_3605, undefined, t196807, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.25), TX(1346), Value(0.08)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t196805, NM(201), SITE(125290), t196806, uint32_t(4)); }); });
(void)({ const Value t196808 = P14_83476; ({ const Value t196809[] = {({ const Value t196810[] = {TX(10343)}; call(G.arch2_3606, undefined, t196810, uint32_t(1)); }), Value(0.7), TX(1414), Value(0.55)}; invoke(t196808, NM(168), SITE(125291), t196809, uint32_t(4)); }); });
(void)({ const Value t196811 = P14_83476; ({ const Value t196812[] = {({ const Value t196813[] = {TX(10344)}; call(G.arch2_3606, undefined, t196813, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.6)}; invoke(t196811, NM(168), SITE(125292), t196812, uint32_t(4)); }); });
(void)({ const Value t196814[] = {P14_83476, ({ const Value t196815[] = {TX(10345)}; call(G.half2_3605, undefined, t196815, uint32_t(1)); }), ({ const Value t196816[] = {TX(10346)}; call(G.half2_3605, undefined, t196816, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3614, undefined, t196814, uint32_t(5)); });
(void)({ const Value t196817 = P14_83476; ({ const Value t196818[] = {({ const Value t196819[] = {TX(10347)}; call(G.shut_3607, undefined, t196819, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t196817, NM(76), SITE(125293), t196818, uint32_t(3)); }); });
(void)({ const Value t196820 = P14_83476; ({ const Value t196821[] = {({ const Value t196822[] = {TX(10348)}; call(G.shut_3607, undefined, t196822, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.8)}; invoke(t196820, NM(168), SITE(125294), t196821, uint32_t(4)); }); });
(void)({ const Value t196823 = P14_83476; ({ const Value t196824[] = {({ const Value t196825[] = {TX(10349)}; call(G.arch2_3606, undefined, t196825, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t196823, NM(168), SITE(125295), t196824, uint32_t(4)); }); });
(void)({ const Value t196826 = P14_83476; ({ const Value t196827[] = {({ const Value t196828[] = {TX(10350)}; call(G.half2_3605, undefined, t196828, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.36)})})}; invoke(t196826, NM(201), SITE(125296), t196827, uint32_t(4)); }); });
(void)({ const Value t196829 = P14_83476; ({ const Value t196830[] = {({ const Value t196831[] = {TX(10351)}; call(G.run4_3608, undefined, t196831, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t196829, NM(1775), SITE(125297), t196830, uint32_t(4)); }); });
(void)({ const Value t196832 = P14_83476; ({ const Value t196833[] = {({ const Value t196834[] = {TX(10352)}; call(G.half2_3605, undefined, t196834, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.5), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1749), Value(0.35)})})}; invoke(t196832, NM(201), SITE(125298), t196833, uint32_t(4)); }); });
(void)({ const Value t196835 = P14_83476; ({ const Value t196836[] = {({ const Value t196837[] = {TX(10353)}; call(G.arch2_3606, undefined, t196837, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.35)}; invoke(t196835, NM(168), SITE(125299), t196836, uint32_t(4)); }); });
(void)({ const Value t196838 = P14_83476; ({ const Value t196839[] = {({ const Value t196840[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3609, undefined, t196840, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t196838, NM(201), SITE(125300), t196839, uint32_t(4)); }); });
(void)({ const Value t196841 = P14_83476; ({ const Value t196842[] = {({ const Value t196843[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3609, undefined, t196843, uint32_t(3)); }), TX(1415)}; invoke(t196841, NM(166), SITE(125301), t196842, uint32_t(2)); }); });
(void)({ const Value t196844 = P14_83476; ({ const Value t196845[] = {({ const Value t196846[] = {TX(10354)}; call(G.shut_3607, undefined, t196846, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196844, NM(76), SITE(125302), t196845, uint32_t(2)); }); });
(void)({ const Value t196847 = P14_83476; ({ const Value t196848[] = {({ const Value t196849[] = {TX(10355)}; call(G.shut_3607, undefined, t196849, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t196847, NM(1776), SITE(125303), t196848, uint32_t(4)); }); });
(void)({ const Value t196850 = P14_83476; ({ const Value t196851[] = {TX(1839), ({ const Value t196852[] = {TX(10356)}; call(G.shut_3607, undefined, t196852, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t196850, NM(225), SITE(125304), t196851, uint32_t(3)); }); });
(void)({ const Value t196853 = P14_83476; ({ const Value t196854[] = {TX(23), ({ const Value t196855[] = {TX(10357)}; call(G.shut_3607, undefined, t196855, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t196853, NM(225), SITE(125305), t196854, uint32_t(3)); }); });
(void)({ const Value t196856 = P14_83476; ({ const Value t196857[] = {TX(148), ({ const Value t196858[] = {TX(10358)}; call(G.shut_3607, undefined, t196858, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t196856, NM(225), SITE(125306), t196857, uint32_t(3)); }); });
(void)({ const Value t196859 = P14_83476; ({ const Value t196860[] = {({ const Value t196861[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3610, undefined, t196861, uint32_t(5)); }), TX(1415), Value(0.85)}; invoke(t196859, NM(76), SITE(125307), t196860, uint32_t(3)); }); });
(void)({ const Value t196862 = P14_83476; ({ const Value t196863[] = {({ const Value t196864[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3610, undefined, t196864, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t196862, NM(76), SITE(125308), t196863, uint32_t(2)); }); });
(void)({ const Value t196865 = P14_83476; ({ const Value t196866[] = {({ const Value t196867[] = {TX(10359)}; call(G.shut_3607, undefined, t196867, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.18)})})}; invoke(t196865, NM(1776), SITE(125309), t196866, uint32_t(4)); }); });
(void)({ const Value t196868 = P14_83476; ({ const Value t196869[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t196868, NM(547), SITE(125310), t196869, uint32_t(4)); }); });
(void)({ const Value t196870 = P14_83476; ({ const Value t196871[] = {({ const Value t196872[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3610, undefined, t196872, uint32_t(5)); }), TX(1415)}; invoke(t196870, NM(166), SITE(125311), t196871, uint32_t(2)); }); });
(void)({ const Value t196873 = P14_83476; ({ const Value t196874[] = {({ const Value t196875[] = {TX(10360)}; call(G.arch2_3606, undefined, t196875, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t196873, NM(168), SITE(125312), t196874, uint32_t(4)); }); });
Value u_83478 = ({ const Value t196876[] = {TX(10361)}; call(G.half2_3605, undefined, t196876, uint32_t(1)); });
(void)({ const Value t196877 = P14_83476; ({ const Value t196878[] = {u_83478, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t196877, NM(201), SITE(125313), t196878, uint32_t(4)); }); });
(void)({ const Value t196879 = P14_83476; ({ const Value t196880[] = {u_83478, Value(0.4), TX(1415), Value(0.7)}; invoke(t196879, NM(168), SITE(125314), t196880, uint32_t(4)); }); });
(void)({ const Value t196881 = P14_83476; ({ const Value t196882[] = {({ const Value t196883[] = {TX(10362)}; call(G.arch2_3606, undefined, t196883, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t196881, NM(168), SITE(125315), t196882, uint32_t(4)); }); });
(void)({ const Value t196884 = P14_83476; ({ const Value t196885[] = {({ const Value t196886[] = {TX(10363)}; call(G.run4_3608, undefined, t196886, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.65)}; invoke(t196884, NM(1775), SITE(125316), t196885, uint32_t(4)); }); });
return undefined;
}
// dash 118055
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83487 = c[0]; 
(void)({ const Value t197010 = P14_83487; ({ const Value t197011[] = {({ const Value t197012[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3610, undefined, t197012, uint32_t(5)); }), TX(1415)}; invoke(t197010, NM(166), SITE(125355), t197011, uint32_t(2)); }); });
(void)({ const Value t197013 = P14_83487; ({ const Value t197014[] = {({ const Value t197015[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3610, undefined, t197015, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197013, NM(201), SITE(125356), t197014, uint32_t(4)); }); });
(void)({ const Value t197016 = P14_83487; ({ const Value t197017[] = {({ const Value t197018[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3610, undefined, t197018, uint32_t(4)); }), TX(1415)}; invoke(t197016, NM(166), SITE(125357), t197017, uint32_t(2)); }); });
(void)({ const Value t197019 = P14_83487; ({ const Value t197020[] = {({ const Value t197021[] = {TX(10388)}; call(G.shut_3607, undefined, t197021, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t197019, NM(201), SITE(125358), t197020, uint32_t(4)); }); });
(void)({ const Value t197022 = P14_83487; ({ const Value t197023[] = {({ const Value t197024[] = {TX(10389)}; call(G.shut_3607, undefined, t197024, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t197022, NM(201), SITE(125359), t197023, uint32_t(4)); }); });
(void)({ const Value t197025 = P14_83487; ({ const Value t197026[] = {({ const Value t197027[] = {TX(10390)}; call(G.shut_3607, undefined, t197027, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t197025, NM(201), SITE(125360), t197026, uint32_t(4)); }); });
(void)({ const Value t197028 = P14_83487; ({ const Value t197029[] = {({ const Value t197030[] = {TX(10391)}; call(G.shut_3607, undefined, t197030, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t197028, NM(201), SITE(125361), t197029, uint32_t(4)); }); });
(void)({ const Value t197031 = P14_83487; ({ const Value t197032[] = {({ const Value t197033[] = {TX(10392)}; call(G.shut_3607, undefined, t197033, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t197031, NM(201), SITE(125362), t197032, uint32_t(4)); }); });
(void)({ const Value t197034 = P14_83487; ({ const Value t197035[] = {({ const Value t197036[] = {TX(10393)}; call(G.run4_3608, undefined, t197036, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t197034, NM(168), SITE(125363), t197035, uint32_t(4)); }); });
(void)({ const Value t197037 = P14_83487; ({ const Value t197038[] = {({ const Value t197039[] = {TX(10394)}; call(G.shut_3607, undefined, t197039, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197037, NM(201), SITE(125364), t197038, uint32_t(4)); }); });
(void)({ const Value t197040 = P14_83487; ({ const Value t197041[] = {({ const Value t197042[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3609, undefined, t197042, uint32_t(3)); }), TX(1415)}; invoke(t197040, NM(166), SITE(125365), t197041, uint32_t(2)); }); });
(void)({ const Value t197043 = P14_83487; ({ const Value t197044[] = {({ const Value t197045[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3609, undefined, t197045, uint32_t(3)); }), TX(1417)}; invoke(t197043, NM(166), SITE(125366), t197044, uint32_t(2)); }); });
for (Walk t197046(listed({Value((-28.4)), Value((-34.4))})); t197046.next();) { Value x_83488 = t197046.now();
{
(void)({ const Value t197047 = P14_83487; ({ const Value t197048[] = {({ const Value t197049[] = {x_83488, Value((-32.0)), Value(2.0)}; call(G.ov2_3609, undefined, t197049, uint32_t(3)); }), TX(1415)}; invoke(t197047, NM(166), SITE(125367), t197048, uint32_t(2)); }); });
(void)({ const Value t197050 = P14_83487; ({ const Value t197051[] = {({ const Value t197052[] = {x_83488, Value((-32.0)), Value(1.5)}; call(G.ov2_3609, undefined, t197052, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t197050, NM(166), SITE(125368), t197051, uint32_t(2)); }); });
}
}
(void)({ const Value t197053 = P14_83487; ({ const Value t197054[] = {({ const Value t197055[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3609, undefined, t197055, uint32_t(3)); }), TX(1415)}; invoke(t197053, NM(166), SITE(125369), t197054, uint32_t(2)); }); });
(void)({ const Value t197056 = P14_83487; ({ const Value t197057[] = {({ const Value t197058[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3609, undefined, t197058, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t197056, NM(166), SITE(125370), t197057, uint32_t(2)); }); });
for (Walk t197059(listed({Value((-54.0)), Value((-44.0))})); t197059.next();) { Value x_83489 = t197059.now();
{
(void)({ const Value t197060 = P14_83487; ({ const Value t197061[] = {({ const Value t197062[] = {x_83489, Value((-32.6)), Value(3.9)}; call(G.ov2_3609, undefined, t197062, uint32_t(3)); }), TX(2502)}; invoke(t197060, NM(166), SITE(125371), t197061, uint32_t(2)); }); });
(void)({ const Value t197063 = P14_83487; ({ const Value t197064[] = {({ const Value t197065[] = {x_83489, Value((-32.6)), Value(3.9)}; call(G.ov2_3609, undefined, t197065, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t197063, NM(201), SITE(125372), t197064, uint32_t(4)); }); });
(void)({ const Value t197066 = P14_83487; ({ const Value t197067[] = {({ const Value t197068[] = {x_83489, Value((-32.6)), Value(3.9)}; call(G.ov2_3609, undefined, t197068, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t197066, NM(168), SITE(125373), t197067, uint32_t(4)); }); });
(void)({ const Value t197069 = P14_83487; ({ const Value t197070[] = {({ const Value t197071[] = {x_83489, Value((-32.6)), Value(2.2)}; call(G.ov2_3609, undefined, t197071, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t197069, NM(168), SITE(125374), t197070, uint32_t(4)); }); });
}
}
(void)({ const Value t197072 = P14_83487; ({ const Value t197073[] = {({ const Value t197074[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3610, undefined, t197074, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t197072, NM(166), SITE(125375), t197073, uint32_t(2)); }); });
(void)({ const Value t197075 = P14_83487; ({ const Value t197076[] = {({ const Value t197077[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3610, undefined, t197077, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.5)}; invoke(t197075, NM(168), SITE(125376), t197076, uint32_t(4)); }); });
for (Walk t197078(listed({Value(47.0), Value(61.0)})); t197078.next();) { Value x_83490 = t197078.now();
(void)({ const Value t197079 = P14_83487; ({ const Value t197080[] = {({ const Value t197081[] = {x_83490, Value((-40.0)), Value(1.5)}; call(G.ov2_3609, undefined, t197081, uint32_t(3)); }), TX(2521), Value(0.7)}; invoke(t197079, NM(166), SITE(125377), t197080, uint32_t(3)); }); });
}
(void)({ const Value t197082 = P14_83487; ({ const Value t197083[] = {({ const Value t197084[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3610, undefined, t197084, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t197082, NM(166), SITE(125378), t197083, uint32_t(3)); }); });
return undefined;
}
// front 120068
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83929 = c[0]; 
Value D9_83930 = ({ const Value t200514[] = {G.F22_3679}; call(G.sym_3656, undefined, t200514, uint32_t(1)); }); Value R3_83931 = ({ const Value t200515[] = {TX(11072)}; call(G.sym_3656, undefined, t200515, uint32_t(1)); });
(void)({ const Value t200516 = P14_83929; ({ const Value t200517[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t200516, NM(518), SITE(126646), t200517, uint32_t(3)); }); });
(void)({ const Value t200518[] = {P14_83929, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3662, undefined, t200518, uint32_t(4)); });
(void)({ const Value t200519 = P14_83929; ({ const Value t200520[] = {D9_83930}; invoke(t200519, NM(166), SITE(126647), t200520, uint32_t(1)); }); });
(void)({ const Value t200521[] = {P14_83929, D9_83930, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3660, undefined, t200521, uint32_t(5)); });
(void)({ const Value t200522[] = {P14_83929, D9_83930, Value(88.0), Value(104.0), Value(126.0), TX(1346), Value(0.2)}; call(G.band4_3661, undefined, t200522, uint32_t(7)); });
(void)({ const Value t200523 = P14_83929; ({ const Value t200524[] = {R3_83931, TX(2534)}; invoke(t200523, NM(166), SITE(126648), t200524, uint32_t(2)); }); });
(void)({ const Value t200525 = P14_83929; ({ const Value t200526[] = {R3_83931, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t200525, NM(201), SITE(126649), t200526, uint32_t(4)); }); });
(void)({ const Value t200527 = P14_83929; ({ const Value t200528[] = {TX(11073), Value(0.8), TX(2484), Value(0.6)}; invoke(t200527, NM(168), SITE(126650), t200528, uint32_t(4)); }); });
Value W8_83932 = TX(11074);
(void)({ const Value t200529[] = {P14_83929, W8_83932, TX(11075), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3663, undefined, t200529, uint32_t(6)); });
(void)({ const Value t200530 = P14_83929; ({ const Value t200531[] = {W8_83932, Value(0.6), TX(2521), Value(0.7)}; invoke(t200530, NM(168), SITE(126651), t200531, uint32_t(4)); }); });
(void)({ const Value t200532 = P14_83929; ({ const Value t200533[] = {W8_83932, Value(0.25), TX(2484), Value(0.4)}; invoke(t200532, NM(168), SITE(126652), t200533, uint32_t(4)); }); });
(void)({ const Value t200534 = P14_83929; ({ const Value t200535[] = {({ const Value t200536[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3659, undefined, t200536, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t200534, NM(166), SITE(126653), t200535, uint32_t(3)); }); });
(void)({ const Value t200537 = P14_83929; ({ const Value t200538[] = {TX(11076), Value(0.9), TX(2521), Value(0.95)}; invoke(t200537, NM(168), SITE(126654), t200538, uint32_t(4)); }); });
(void)({ const Value t200539 = P14_83929; ({ const Value t200540[] = {TX(11077), Value(0.9), TX(2521), Value(0.95)}; invoke(t200539, NM(168), SITE(126655), t200540, uint32_t(4)); }); });
for (Walk t200541(listed({Value(11.0), Value(57.0)})); t200541.next();) { Value x_83936 = t200541.now();
(void)({ const Value t200542 = P14_83929; ({ const Value t200543[] = {({ const Value t200544[] = {x_83936, Value(131.6), Value(1.3)}; call(G.ell_3658, undefined, t200544, uint32_t(3)); }), TX(2521)}; invoke(t200542, NM(166), SITE(126656), t200543, uint32_t(2)); }); });
}
(void)({ const Value t200545 = P14_83929; ({ const Value t200546[] = {TX(11078), Value(0.45), TX(2484), Value(0.45)}; invoke(t200545, NM(1775), SITE(126657), t200546, uint32_t(4)); }); });
(void)({ const Value t200547 = P14_83929; ({ const Value t200548[] = {TX(11079), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t200547, NM(201), SITE(126658), t200548, uint32_t(4)); }); });
(void)({ const Value t200549 = P14_83929; ({ const Value t200550[] = {TX(11080), Value(0.45), TX(1407), Value(0.6)}; invoke(t200549, NM(168), SITE(126659), t200550, uint32_t(4)); }); });
(void)({ const Value t200551 = P14_83929; ({ const Value t200552[] = {TX(11081), Value(0.4), TX(1407), Value(0.55)}; invoke(t200551, NM(168), SITE(126660), t200552, uint32_t(4)); }); });
Value G15_83933 = TX(11082);
(void)({ const Value t200553 = P14_83929; ({ const Value t200554[] = {G15_83933}; invoke(t200553, NM(166), SITE(126661), t200554, uint32_t(1)); }); });
(void)({ const Value t200555 = P14_83929; ({ const Value t200556[] = {G15_83933, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t200555, NM(201), SITE(126662), t200556, uint32_t(4)); }); });
(void)({ const Value t200557 = P14_83929; ({ const Value t200558[] = {G15_83933, Value(0.8), TX(2521), Value(0.8)}; invoke(t200557, NM(168), SITE(126663), t200558, uint32_t(4)); }); });
(void)({ const Value t200559 = P14_83929; ({ const Value t200560[] = {G15_83933, Value(0.3), TX(2484), Value(0.5)}; invoke(t200559, NM(168), SITE(126664), t200560, uint32_t(4)); }); });
{ double x_83937 = 6.0;
for (; (x_83937 < 58.0); (void)(x_83937 = (x_83937 + 2.3))) {
(void)({ const Value t200562 = P14_83929; ({ const Value t200563[] = {glue({TX(1626), Value(x_83937), TX(11083), Value(x_83937), TX(8685)}), Value(1.2), TX(1415), Value(1.0)}; invoke(t200562, NM(1775), SITE(126665), t200563, uint32_t(4)); }); });
} }
(void)({ const Value t200564 = P14_83929; ({ const Value t200565[] = {({ const Value t200566[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3658, undefined, t200566, uint32_t(3)); }), TX(1407), Value(0.35)}; invoke(t200564, NM(166), SITE(126666), t200565, uint32_t(3)); }); });
(void)({ const Value t200567 = P14_83929; ({ const Value t200568[] = {({ const Value t200569[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3658, undefined, t200569, uint32_t(3)); })}; invoke(t200567, NM(166), SITE(126667), t200568, uint32_t(1)); }); });
(void)({ const Value t200570 = P14_83929; ({ const Value t200571[] = {({ const Value t200572[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3658, undefined, t200572, uint32_t(3)); }), Value(1.6), TX(2521), Value(0.95)}; invoke(t200570, NM(168), SITE(126668), t200571, uint32_t(4)); }); });
(void)({ const Value t200573 = P14_83929; ({ const Value t200574[] = {({ const Value t200575[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3658, undefined, t200575, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.5)}; invoke(t200573, NM(168), SITE(126669), t200574, uint32_t(4)); }); });
(void)({ const Value t200576 = P14_83929; ({ const Value t200577[] = {({ const Value t200578[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3658, undefined, t200578, uint32_t(4)); }), TX(1407), Value(0.5)}; invoke(t200576, NM(76), SITE(126670), t200577, uint32_t(3)); }); });
(void)({ const Value t200579 = P14_83929; ({ const Value t200580[] = {({ const Value t200581[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3658, undefined, t200581, uint32_t(3)); }), TX(1414)}; invoke(t200579, NM(76), SITE(126671), t200580, uint32_t(2)); }); });
(void)({ const Value t200582 = P14_83929; ({ const Value t200583[] = {({ const Value t200584[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3658, undefined, t200584, uint32_t(3)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t200582, NM(1775), SITE(126672), t200583, uint32_t(4)); }); });
(void)({ const Value t200585 = P14_83929; ({ const Value t200586[] = {({ const Value t200587[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3658, undefined, t200587, uint32_t(3)); }), TX(2503)}; invoke(t200585, NM(76), SITE(126673), t200586, uint32_t(2)); }); });
(void)({ const Value t200588 = P14_83929; ({ const Value t200589[] = {TX(173), ({ const Value t200590[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3658, undefined, t200590, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t200588, NM(225), SITE(126674), t200589, uint32_t(3)); }); });
{ double x_83938 = 55.6;
for (; (x_83938 < 70.0); (void)(x_83938 = (x_83938 + 1.9))) {
(void)({ const Value t200592 = P14_83929; ({ const Value t200593[] = {glue({TX(1626), Value(x_83938), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_83938 - 62.4), 2.0))))), TX(2481), Value(x_83938), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_83938 - 62.4), 2.0)))))}), Value(0.25), TX(2503), Value(0.6)}; invoke(t200592, NM(1775), SITE(126675), t200593, uint32_t(4)); }); });
} }
Value V3_83934 = ({ const Value t200594[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3659, undefined, t200594, uint32_t(5)); });
(void)({ const Value t200595 = P14_83929; ({ const Value t200596[] = {V3_83934, TX(2521)}; invoke(t200595, NM(76), SITE(126676), t200596, uint32_t(2)); }); });
(void)({ const Value t200597 = P14_83929; ({ const Value t200598[] = {V3_83934, Value(0.35), TX(2484), Value(0.7)}; invoke(t200597, NM(1775), SITE(126677), t200598, uint32_t(4)); }); });
(void)({ const Value t200599 = P14_83929; ({ const Value t200600[] = {TX(1839), ({ const Value t200601[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3659, undefined, t200601, uint32_t(5)); }), TX(1417)}; invoke(t200599, NM(225), SITE(126678), t200600, uint32_t(3)); }); });
{ double x_83939 = 55.0;
for (; (x_83939 < 72.0); (void)(x_83939 = (x_83939 + 2.0))) {
(void)({ const Value t200603 = P14_83929; ({ const Value t200604[] = {glue({TX(1626), Value(x_83939), TX(11084)}), Value(0.25), TX(2484), Value(0.25)}; invoke(t200603, NM(1775), SITE(126679), t200604, uint32_t(4)); }); });
} }
Value K_83935 = ({ const Value t200605[] = {TX(11085)}; call(G.sym_3656, undefined, t200605, uint32_t(1)); });
(void)({ const Value t200606 = P14_83929; ({ const Value t200607[] = {K_83935, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t200606, NM(166), SITE(126680), t200607, uint32_t(2)); }); });
(void)({ const Value t200608 = P14_83929; ({ const Value t200609[] = {K_83935, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2484), Value(0.6)}), listed({Value(0.25), TX(2484), Value(0.22)}), listed({Value(0.5), TX(1558), Value(0.1)}), listed({Value(0.68), TX(1558), Value(0.5)}), listed({Value(0.82), TX(2484), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t200608, NM(201), SITE(126681), t200609, uint32_t(4)); }); });
(void)({ const Value t200610 = P14_83929; ({ const Value t200611[] = {K_83935, Value(0.4), TX(2484), Value(0.7)}; invoke(t200610, NM(168), SITE(126682), t200611, uint32_t(4)); }); });
(void)({ const Value t200612 = P14_83929; ({ const Value t200613[] = {TX(11086), Value(0.4), TX(2484), Value(0.6)}; invoke(t200612, NM(1775), SITE(126683), t200613, uint32_t(4)); }); });
(void)({ const Value t200614 = P14_83929; ({ const Value t200615[] = {({ const Value t200616[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3659, undefined, t200616, uint32_t(5)); }), TX(1415)}; invoke(t200614, NM(166), SITE(126684), t200615, uint32_t(2)); }); });
(void)({ const Value t200617 = P14_83929; ({ const Value t200618[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t200617, NM(547), SITE(126685), t200618, uint32_t(4)); }); });
return undefined;
}
// rear 123235
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84788 = c[0]; 
Value D9_84789 = ({ const Value t206046[] = {G.B40_3727}; call(G.sym_3656, undefined, t206046, uint32_t(1)); }); Value Q_84790 = TX(12181);
(void)({ const Value t206047 = P14_84788; ({ const Value t206048[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t206047, NM(518), SITE(128812), t206048, uint32_t(3)); }); });
(void)({ const Value t206049[] = {P14_84788, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3662, undefined, t206049, uint32_t(4)); });
(void)({ const Value t206050 = P14_84788; ({ const Value t206051[] = {({ const Value t206052[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3659, undefined, t206052, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206050, NM(166), SITE(128813), t206051, uint32_t(2)); }); });
(void)({ const Value t206053 = P14_84788; ({ const Value t206054[] = {Q_84790, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206053, NM(76), SITE(128814), t206054, uint32_t(2)); }); });
(void)({ const Value t206055 = P14_84788; ({ const Value t206056[] = {D9_84789}; invoke(t206055, NM(166), SITE(128815), t206056, uint32_t(1)); }); });
(void)({ const Value t206057[] = {P14_84788, D9_84789, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3660, undefined, t206057, uint32_t(5)); });
(void)({ const Value t206058 = P14_84788; ({ const Value t206059[] = {Q_84790, Value(0.3), TX(2484), Value(0.7)}; invoke(t206058, NM(1775), SITE(128816), t206059, uint32_t(4)); }); });
Value W8_84791 = TX(12182);
(void)({ const Value t206060 = P14_84788; ({ const Value t206061[] = {W8_84791, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t206060, NM(166), SITE(128817), t206061, uint32_t(2)); }); });
(void)({ const Value t206062 = P14_84788; ({ const Value t206063[] = {TX(12183), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t206062, NM(201), SITE(128818), t206063, uint32_t(4)); }); });
for (Walk t206064(listed({Value((-36.0)), Value(36.0)})); t206064.next();) { Value x_84800 = t206064.now();
(void)({ const Value t206065 = P14_84788; ({ const Value t206066[] = {({ const Value t206067[] = {x_84800, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3659, undefined, t206067, uint32_t(5)); }), TX(1415), Value(0.3)}; invoke(t206065, NM(166), SITE(128819), t206066, uint32_t(3)); }); });
}
{ double y_84801 = 100.0;
for (; (y_84801 < 132.0); (void)(y_84801 = (y_84801 + 2.6))) {
(void)({ const Value t206069 = P14_84788; ({ const Value t206070[] = {glue({TX(1626), Value(((-55.0) + ((y_84801 - 98.0) * 0.125))), TX(25), Value(y_84801), TX(2481), Value((55.0 - ((y_84801 - 98.0) * 0.125))), TX(25), Value(y_84801)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t206069, NM(168), SITE(128820), t206070, uint32_t(4)); }); });
} }
(void)({ const Value t206071 = P14_84788; ({ const Value t206072[] = {W8_84791, Value(0.5), TX(2484), Value(0.8)}; invoke(t206071, NM(168), SITE(128821), t206072, uint32_t(4)); }); });
(void)({ const Value t206073 = P14_84788; ({ const Value t206074[] = {TX(12184), Value(0.9), TX(1415)}; invoke(t206073, NM(168), SITE(128822), t206074, uint32_t(3)); }); });
(void)({ const Value t206075 = P14_84788; ({ const Value t206076[] = {TX(12185), Value(0.6), TX(1415), Value(0.9)}; invoke(t206075, NM(168), SITE(128823), t206076, uint32_t(4)); }); });
(void)({ const Value t206077 = P14_84788; ({ const Value t206078[] = {({ const Value t206079[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3658, undefined, t206079, uint32_t(4)); }), TX(1415)}; invoke(t206077, NM(166), SITE(128824), t206078, uint32_t(2)); }); });
Value G15_84792 = TX(12186);
(void)({ const Value t206080 = P14_84788; ({ const Value t206081[] = {G15_84792, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1407), Value(0.12)}), listed({Value(0.6), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t206080, NM(201), SITE(128825), t206081, uint32_t(4)); }); });
(void)({ const Value t206082 = P14_84788; ({ const Value t206083[] = {TX(12187), Value(0.5), TX(2484), Value(0.8)}; invoke(t206082, NM(168), SITE(128826), t206083, uint32_t(4)); }); });
Value N8_84793 = TX(12188);
(void)({ const Value t206084 = P14_84788; ({ const Value t206085[] = {N8_84793, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1407), Value(0.02)}), listed({Value(0.8), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t206084, NM(201), SITE(128827), t206085, uint32_t(4)); }); });
(void)({ const Value t206086 = P14_84788; ({ const Value t206087[] = {N8_84793, Value(0.35), TX(2484), Value(0.5)}; invoke(t206086, NM(168), SITE(128828), t206087, uint32_t(4)); }); });
Value Y_84794 = TX(12189);
(void)({ const Value t206088 = P14_84788; ({ const Value t206089[] = {Y_84794, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t206088, NM(201), SITE(128829), t206089, uint32_t(4)); }); });
(void)({ const Value t206090 = P14_84788; ({ const Value t206091[] = {Y_84794, Value(0.4), TX(2484), Value(0.6)}; invoke(t206090, NM(168), SITE(128830), t206091, uint32_t(4)); }); });
(void)({ const Value t206092 = P14_84788; ({ const Value t206093[] = {({ const Value t206094[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3659, undefined, t206094, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t206092, NM(166), SITE(128831), t206093, uint32_t(3)); }); });
(void)({ const Value t206095 = P14_84788; ({ const Value t206096[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t206095, NM(547), SITE(128832), t206096, uint32_t(4)); }); });
(void)({ const Value t206097 = P14_84788; ({ const Value t206098[] = {({ const Value t206099[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3659, undefined, t206099, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t206097, NM(166), SITE(128833), t206098, uint32_t(3)); }); });
(void)({ const Value t206100 = P14_84788; ({ const Value t206101[] = {({ const Value t206102[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3659, undefined, t206102, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t206100, NM(166), SITE(128834), t206101, uint32_t(3)); }); });
(void)({ const Value t206103 = P14_84788; ({ const Value t206104[] = {({ const Value t206105[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3659, undefined, t206105, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t206103, NM(166), SITE(128835), t206104, uint32_t(3)); }); });


Value L3_84797 = f14453(66.0, 136.4);
(void)({ const Value t206106 = P14_84788; ({ const Value t206107[] = {L3_84797, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t206106, NM(76), SITE(128836), t206107, uint32_t(2)); }); });
(void)({ const Value t206108 = P14_84788; ({ const Value t206109[] = {TX(23), f14453(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t206108, NM(225), SITE(128837), t206109, uint32_t(3)); }); });
(void)({ const Value t206110 = P14_84788; ({ const Value t206111[] = {TX(1839), f14453(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t206110, NM(225), SITE(128838), t206111, uint32_t(3)); }); });
(void)({ const Value t206112 = P14_84788; ({ const Value t206113[] = {TX(2514), f14453(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t206112, NM(225), SITE(128839), t206113, uint32_t(3)); }); });
(void)({ const Value t206114 = P14_84788; ({ const Value t206115[] = {TX(23), f14453(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t206114, NM(225), SITE(128840), t206115, uint32_t(3)); }); });
(void)({ const Value t206116 = P14_84788; ({ const Value t206117[] = {f14453(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t206116, NM(76), SITE(128841), t206117, uint32_t(2)); }); });
{ double y_84815 = 68.0;
for (; (y_84815 < 135.0); (void)(y_84815 = (y_84815 + 1.9))) {
(void)({ const Value t206119 = P14_84788; ({ const Value t206120[] = {glue({TX(1626), add(f14452(y_84815, 0.0), Value(0.6)), TX(25), Value(y_84815), TX(2481), Value((num(f14452(y_84815, 1.0)) - 0.6)), TX(25), Value(y_84815)}), Value(0.22), TX(1415), Value(0.3)}; invoke(t206119, NM(1775), SITE(128842), t206120, uint32_t(4)); }); });
} }
(void)({ const Value t206121 = P14_84788; ({ const Value t206122[] = {L3_84797, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1415), Value(0.22)}), listed({Value(0.4), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t206121, NM(1776), SITE(128843), t206122, uint32_t(4)); }); });
(void)({ const Value t206123 = P14_84788; ({ const Value t206124[] = {L3_84797, Value(0.5), TX(2484), Value(0.85)}; invoke(t206123, NM(1775), SITE(128844), t206124, uint32_t(4)); }); });
Value U2_84798 = TX(12190);
(void)({ const Value t206125 = P14_84788; ({ const Value t206126[] = {U2_84798, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t206125, NM(166), SITE(128845), t206126, uint32_t(2)); }); });
(void)({ const Value t206127 = P14_84788; ({ const Value t206128[] = {U2_84798, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t206127, NM(201), SITE(128846), t206128, uint32_t(4)); }); });
(void)({ const Value t206129 = P14_84788; ({ const Value t206130[] = {U2_84798, Value(0.4), TX(2484), Value(0.8)}; invoke(t206129, NM(168), SITE(128847), t206130, uint32_t(4)); }); });
(void)({ const Value t206131 = P14_84788; ({ const Value t206132[] = {TX(12191), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1407), Value(0.14)})})}; invoke(t206131, NM(201), SITE(128848), t206132, uint32_t(4)); }); });
(void)({ const Value t206133 = P14_84788; ({ const Value t206134[] = {TX(12192), Value(0.35), TX(2484), Value(0.4)}; invoke(t206133, NM(168), SITE(128849), t206134, uint32_t(4)); }); });
(void)({ const Value t206135 = P14_84788; ({ const Value t206136[] = {TX(12193), Value(0.4), TX(2484), Value(0.5)}; invoke(t206135, NM(168), SITE(128850), t206136, uint32_t(4)); }); });
(void)({ const Value t206137 = P14_84788; ({ const Value t206138[] = {({ const Value t206139[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3659, undefined, t206139, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t206137, NM(166), SITE(128851), t206138, uint32_t(3)); }); });
(void)({ const Value t206140 = P14_84788; ({ const Value t206141[] = {({ const Value t206142[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3659, undefined, t206142, uint32_t(5)); }), TX(1415), Value(0.75)}; invoke(t206140, NM(166), SITE(128852), t206141, uint32_t(3)); }); });
(void)({ const Value t206143 = P14_84788; ({ const Value t206144[] = {TX(12194), Value(0.4), TX(2484), Value(0.4)}; invoke(t206143, NM(1775), SITE(128853), t206144, uint32_t(4)); }); });
(void)({ const Value t206145 = P14_84788; ({ const Value t206146[] = {TX(12195), TX(1415)}; invoke(t206145, NM(166), SITE(128854), t206146, uint32_t(2)); }); });
(void)({ const Value t206147 = P14_84788; ({ const Value t206148[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t206147, NM(722), SITE(128855), t206148, uint32_t(5)); }); });
Value R3_84799 = TX(12196);
(void)({ const Value t206149 = P14_84788; ({ const Value t206150[] = {R3_84799}; invoke(t206149, NM(166), SITE(128856), t206150, uint32_t(1)); }); });
(void)({ const Value t206151 = P14_84788; ({ const Value t206152[] = {R3_84799, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t206151, NM(201), SITE(128857), t206152, uint32_t(4)); }); });
(void)({ const Value t206153 = P14_84788; ({ const Value t206154[] = {TX(12197), Value(0.5), TX(2484), Value(0.8)}; invoke(t206153, NM(168), SITE(128858), t206154, uint32_t(4)); }); });
return undefined;
}
// draw 125175
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85241 = c[0]; 
(void)({ const Value t209785[] = {P14_85241, Value(3.6), Value(25.0)}; call(G.stalks_3619, undefined, t209785, uint32_t(3)); });
Value c2_85242 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t209786(listed({Value((-1.0)), Value(1.0)})); t209786.next();) { Value k_85244 = t209786.now();
(void)({ const Value t209787[] = {P14_85241, listed({listed({Value((num(k_85244) * 5.0)), Value(1.4)}), listed({Value((num(k_85244) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_85242}; call(G.spoke2_3617, undefined, t209787, uint32_t(5)); });
}
(void)({ const Value t209788[] = {P14_85241, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_85242}; call(G.spoke2_3617, undefined, t209788, uint32_t(5)); });
(void)({ const Value t209789[] = {P14_85241, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_85242}; call(G.spoke2_3617, undefined, t209789, uint32_t(5)); });
(void)({ const Value t209790[] = {P14_85241, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3616, undefined, t209790, uint32_t(4)); });
Value h4_85243 = ({ const Value t209791[] = {TX(12877)}; call(G.half2_3605, undefined, t209791, uint32_t(1)); });
(void)({ const Value t209792 = P14_85241; ({ const Value t209793[] = {h4_85243, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t209792, NM(201), SITE(130134), t209793, uint32_t(4)); }); });
(void)({ const Value t209794 = P14_85241; ({ const Value t209795[] = {h4_85243, Value(0.45), TX(1415), Value(0.8)}; invoke(t209794, NM(168), SITE(130135), t209795, uint32_t(4)); }); });
(void)({ const Value t209796 = P14_85241; ({ const Value t209797[] = {({ const Value t209798[] = {TX(12878)}; call(G.arch2_3606, undefined, t209798, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t209796, NM(168), SITE(130136), t209797, uint32_t(4)); }); });
return undefined;
}
// draw 125996
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85588 = c[0]; Value L3_85589 = c[1]; Value X_85590 = c[2]; 
const Value t211289 = listOf(({ const Value t211288[] = {P14_85588, L3_85589, X_85590, made(SHAPE(2025), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3770, undefined, t211288, uint32_t(4)); })); Value x_85591 = element(t211289, 0.0); Value y_85592 = element(t211289, 1.0);
for (Walk t211290(listed({Value(0.24)})); t211290.next();) { Value s2_85593 = t211290.now();
{
(void)({ const Value t211291[] = {P14_85588, Value((num(x_85591) * num(add(s2_85593, Value(0.32))))), Value((num(x_85591) * num(add(s2_85593, Value(0.26))))), Value((num(y_85592) * 0.22)), Value((num(y_85592) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2032), {Value(8.0)})}; call(G.swell_3767, undefined, t211291, uint32_t(8)); });
(void)({ const Value t211292[] = {P14_85588, Value((num(x_85591) * num(s2_85593))), Value((num(x_85591) * num(add(s2_85593, Value(0.02))))), Value((num(y_85592) * 0.22)), Value((num(y_85592) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2032), {Value(8.0)})}; call(G.swell_3767, undefined, t211292, uint32_t(8)); });
if (!truthy(get(get(P14_85588, NM(94), SITE(130620)), NM(361), SITE(130621)))) {
(void)({ const Value t211293 = P14_85588; ({ const Value t211294[] = {glue({TX(1626), ({ const Value t211295[] = {Value((num(x_85591) * num(s2_85593)))}; call(G.N5_3766, undefined, t211295, uint32_t(1)); }), TX(25), ({ const Value t211296[] = {Value((num(y_85592) * 0.22))}; call(G.N5_3766, undefined, t211296, uint32_t(1)); }), TX(2481), ({ const Value t211297[] = {Value((num(x_85591) * num(add(s2_85593, Value(0.32)))))}; call(G.N5_3766, undefined, t211297, uint32_t(1)); }), TX(25), ({ const Value t211298[] = {Value((num(y_85592) * 0.22))}; call(G.N5_3766, undefined, t211298, uint32_t(1)); }), TX(2481), ({ const Value t211299[] = {Value((num(x_85591) * num(add(s2_85593, Value(0.26)))))}; call(G.N5_3766, undefined, t211299, uint32_t(1)); }), TX(25), ({ const Value t211300[] = {Value((num(y_85592) - 10.0))}; call(G.N5_3766, undefined, t211300, uint32_t(1)); }), TX(2481), ({ const Value t211301[] = {Value((num(x_85591) * num(add(s2_85593, Value(0.02)))))}; call(G.N5_3766, undefined, t211301, uint32_t(1)); }), TX(25), ({ const Value t211302[] = {Value((num(y_85592) - 10.0))}; call(G.N5_3766, undefined, t211302, uint32_t(1)); }), TX(2482)}), TX(1415), Value(0.16)}; invoke(t211293, NM(76), SITE(130622), t211294, uint32_t(3)); }); });
}
(void)({ const Value t211303[] = {P14_85588, glue({TX(1626), ({ const Value t211304[] = {Value((num(x_85591) * num(add(s2_85593, Value(0.32)))))}; call(G.N5_3766, undefined, t211304, uint32_t(1)); }), TX(25), ({ const Value t211305[] = {Value((num(y_85592) * 0.22))}; call(G.N5_3766, undefined, t211305, uint32_t(1)); }), TX(2481), ({ const Value t211306[] = {Value((num(x_85591) * num(add(s2_85593, Value(0.26)))))}; call(G.N5_3766, undefined, t211306, uint32_t(1)); }), TX(25), ({ const Value t211307[] = {Value((num(y_85592) - 10.0))}; call(G.N5_3766, undefined, t211307, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3772, undefined, t211303, uint32_t(3)); });
}
}
(void)({ const Value t211308[] = {P14_85588, Value(0.0), Value(0.0), Value(0.0), add(L3_85589, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3768, undefined, t211308, uint32_t(7)); });
if (!truthy(get(get(P14_85588, NM(94), SITE(130623)), NM(361), SITE(130624)))) {
(void)({ const Value t211309 = P14_85588; ({ const Value t211310[] = {glue({TX(13089), ({ const Value t211311[] = {add(y_85592, Value(4.0))}; call(G.N5_3766, undefined, t211311, uint32_t(1)); })}), Value(1.6), TX(1558), Value(0.28)}; invoke(t211309, NM(168), SITE(130625), t211310, uint32_t(4)); }); });
}
return undefined;
}
// draw 126007
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85594 = c[0]; Value L3_85595 = c[1]; Value X_85596 = c[2]; 
const Value t211313 = listOf(({ const Value t211312[] = {P14_85594, L3_85595, X_85596, made(SHAPE(2029), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3781, undefined, t211312, uint32_t(4)); })); Value x_85597 = element(t211313, 0.0); Value y_85598 = element(t211313, 1.0);
(void)({ const Value t211314[] = {P14_85594, Value((num(x_85597) * 0.7)), Value((num(x_85597) * 0.5)), Value(0.0), Value((num(y_85598) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3767, undefined, t211314, uint32_t(7)); });
(void)({ const Value t211315[] = {P14_85594, ({ const Value t211316[] = {Value((num(x_85597) * 0.9)), Value(0.0), Value((num(x_85597) * 0.86)), Value((num(y_85598) - 12.0))}; call(G.two5_3778, undefined, t211316, uint32_t(4)); }), Value(0.18)}; call(G.fold_3772, undefined, t211315, uint32_t(3)); });
return undefined;
}
// draw 126228
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85741 = c[0]; Value L3_85742 = c[1]; Value X_85743 = c[2]; 
const Value t211702 = listOf(({ const Value t211701[] = {P14_85741, L3_85742, X_85743, made(SHAPE(2025), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3770, undefined, t211701, uint32_t(4)); })); Value x_85744 = element(t211702, 0.0); Value y_85745 = element(t211702, 1.0);
(void)({ const Value t211703[] = {P14_85741, ({ const Value t211704[] = {Value((num(x_85744) * 0.52)), Value(0.0), Value((num(x_85744) * 0.42)), Value((num(y_85745) - 3.0)), Value(4.0)}; call(G.between4_3780, undefined, t211704, uint32_t(5)); }), Value(0.0), y_85745, Value(0.1)}; call(G.raise_3773, undefined, t211703, uint32_t(5)); });
(void)({ const Value t211705[] = {P14_85741, ({ const Value t211706[] = {Value((num(x_85744) * 0.52)), Value(0.0), Value((num(x_85744) * 0.42)), Value((num(y_85745) - 3.0)), Value(4.0)}; call(G.two5_3778, undefined, t211706, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3772, undefined, t211705, uint32_t(4)); });
Value q2_85746 = ({ const Value t211707[] = {Value((num(L3_85742) - 40.0))}; call(X_85743, undefined, t211707, uint32_t(1)); });
(void)({ const Value t211708[] = {P14_85741, Value((num(({ const Value t211709[] = {Value(4.0)}; call(X_85743, undefined, t211709, uint32_t(1)); })) * 0.84)), Value((num(q2_85746) * 0.78)), Value(0.0), add(L3_85742, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211708, uint32_t(8)); });
(void)({ const Value t211710[] = {P14_85741, Value((num(q2_85746) * 0.5)), Value((num(q2_85746) * 0.84)), Value((num(L3_85742) - 56.0)), Value((num(L3_85742) - 28.0))}; call(G.lid4_3776, undefined, t211710, uint32_t(5)); });
return undefined;
}
// weld 126444
Value w14626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_85868 = construct(global(NM(375), SITE(130744)), nullptr, uint32_t(0));
for (Walk t211970(get(self, NM(73), SITE(130745))); t211970.next();) { const Value t211971 = listOf(t211970.now()); Value p_85872 = element(t211971, 0.0); Value n3_85873 = element(t211971, 1.0);
{
Value k_85874 = f14627(p_85872); Value l_85875 = ({ const Value t211972 = m3_85868; ({ const Value t211973[] = {k_85874}; invoke(t211972, NM(159), SITE(130746), t211973, uint32_t(1)); }); });
if (!truthy(l_85875)) {
(void)({ const Value t211974 = m3_85868; ({ const Value t211975[] = {k_85874, listed({n3_85873})}; invoke(t211974, NM(162), SITE(130747), t211975, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t211976 = l_85875; ({ const Value t211977[] = {Value(function(w14629, "", 1, {n3_85873}, 2))}; invoke(t211976, NM(276), SITE(130748), t211977, uint32_t(1)); }); }))) {
(void)({ const Value t211978 = l_85875; ({ const Value t211979[] = {n3_85873}; invoke(t211978, NM(5), SITE(130749), t211979, uint32_t(1)); }); });
}
}
}
}
for (Walk t211980(get(self, NM(73), SITE(130750))); t211980.next();) { const Value t211981 = listOf(t211980.now()); Value p_85877 = element(t211981, 0.0); Value uv_85878 = element(t211981, 2.0); Value k_85879 = element(t211981, 3.0);
(void)({ const Value t211982 = get(self, NM(104), SITE(130751)); ({ const Value t211983[] = {p_85877, uv_85878, k_85879, Value(0.0), ({ const Value t211984[] = {({ const Value t211987 = ({ const Value t211985 = m3_85868; ({ const Value t211986[] = {f14627(p_85877)}; invoke(t211985, NM(159), SITE(130752), t211986, uint32_t(1)); }); }); ({ const Value t211988[] = {Value(function(w14630, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t211987, NM(478), SITE(130753), t211988, uint32_t(2)); }); })}; call(G.unit_3792, undefined, t211984, uint32_t(1)); })}; invoke(t211982, NM(427), SITE(130754), t211983, uint32_t(5)); }); });
}
(void)({ const double t211989 = 0.0; set(get(self, NM(73), SITE(130755)), NM(7), Value(t211989), SITE(130756)); t211989; });
return undefined;
}
// widthOf 127179
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86238 = c[0]; 
Value w_86239 = ({ const Value t212853 = G.wide3_3816; ({ const Value t212854[] = {s2_86238}; invoke(t212853, NM(159), SITE(131542), t212854, uint32_t(1)); }); });
if (({ Value t212855 = w_86239; equal(t212855, ({ 0.0; undefined; })); })) {
{
(void)({ Value t212856 = G.ruler_3815; if (!truthy(t212856)) { t212856 = ({ const Value t212859 = ({ const Value t212857 = global(NM(31), SITE(131543)); ({ const Value t212858[] = {TX(310)}; invoke(t212857, NM(604), SITE(131544), t212858, uint32_t(1)); }); }); ({ const Value t212860[] = {TX(311)}; invoke(t212859, NM(605), SITE(131545), t212860, uint32_t(1)); }); }); G.ruler_3815 = t212856; } t212856; });
(void)({ const Value t212861 = TX(13123); set(G.ruler_3815, NM(48), t212861, SITE(131546)); t212861; });
(void)({ const Value t212862 = G.wide3_3816; ({ const Value t212863[] = {s2_86238, (w_86239 = get(({ const Value t212864 = G.ruler_3815; ({ const Value t212865[] = {s2_86238}; invoke(t212864, NM(50), SITE(131547), t212865, uint32_t(1)); }); }), NM(51), SITE(131548)))}; invoke(t212862, NM(162), SITE(131549), t212863, uint32_t(2)); }); });
}
}
return w_86239;
}
// function 127561
Value w14778(const Call& c) { (void)c;     Value i_86482 = c[0]; 
return Value(equal(({ Value t213337; t213337 = ({ const Value t213339 = ({ const Value t213338 = i_86482; if (t213338.none()) goto L213336; get(t213338, NM(200), SITE(131953)); }); if (t213339.none()) goto L213336; get(t213339, NM(9), SITE(131954)); }); L213336: t213337; }), TX(8226)));
}
// function 129292
Value w14929(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_87379 = c.fn->held_()[0]; const Value st4_87345 = c.fn->held_()[1]; const Value s2_87348 = c.fn->held_()[2];   
return ({ const Value t216297 = get(self, NM(1398), SITE(134533)); ({ const Value t216298[] = {self, K_87379, st4_87345, s2_87348}; invoke(t216297, NM(73), SITE(134534), t216298, uint32_t(4)); }); });
}
// function 129301
Value w14935(const Call& c) { (void)c;   const double gust2_87416 = num(c.fn->held_()[0]); const Value here3_87381 = c.fn->held_()[1]; const Value fwd_87414 = c.fn->held_()[2]; const Value rgt_87415 = c.fn->held_()[3];  Value i_87475 = c[0]; 
return Value(((-gust2_87416) * ({ double t216310 = ({ Value t216307 = ({ const Value t216306 = get(here3_87381, NM(245), SITE(134541)); truthy(t216306) ? t216306 : Value(0.0); }); (num(t216307) * num(element(fwd_87414, i_87475))); }); (t216310 + ({ Value t216309 = ({ const Value t216308 = get(here3_87381, NM(91), SITE(134542)); truthy(t216308) ? t216308 : Value(0.0); }); (num(t216309) * num(element(rgt_87415, i_87475))); })); })));
}
// one8 129373
Value f14942(Value i_87506, Value gl_87498, Value lit6_87494) { 
(void)({ const Value t216358 = gl_87498; ({ const Value t216359[] = {get(i_87506, NM(104), SITE(134582))}; invoke(t216358, NM(901), SITE(134583), t216359, uint32_t(1)); }); });
(void)({ const Value t216360 = gl_87498; ({ const Value t216361[] = {TX(2905), (truthy(({ const Value t216364 = get(i_87506, NM(190), SITE(134585)); !truthy(t216364) ? t216364 : Value(less(element(get(i_87506, NM(190), SITE(134586)), 0.0), Value(0.0), 3)); })) ? ({ const Value t216362 = lit6_87494; ({ const Value t216363[] = {Value(function(w14943, "", 2, {i_87506}, 2))}; invoke(t216362, NM(41), SITE(134584), t216363, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t216360, NM(162), SITE(134587), t216361, uint32_t(2)); }); });
(void)({ const Value t216365 = gl_87498; ({ const Value t216366[] = {get(i_87506, NM(423), SITE(134588))}; invoke(t216365, NM(279), SITE(134589), t216366, uint32_t(1)); }); });
return undefined;
}
// tx 129790
Value w14994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87819 = c[0]; Value x_87820 = c[1]; Value y_87821 = c[2]; Value h4_87822 = c[3]; Value c2_87823 = c[4]; Value t217015 = c[5]; if (t217015.undef()) t217015 = TX(34); Value al_87824 = t217015; Value t217016 = c[6]; if (t217016.undef()) t217016 = Value(600.0); Value w_87825 = t217016; Value t217017 = c[7]; if (t217017.undef()) t217017 = Value(1.0); Value sx_87826 = t217017; 
if (({ double t217018 = (num(h4_87822) * num(get(self, NM(3239), SITE(135174)))); (t217018 < (G.LEAST_3912 * 0.98)); })) {
return Value(0.0);
}
Value q2_87827 = get(self, NM(0), SITE(135175)); double f3_87828 = (1.0 / 32.0);
(void)({ const Value t217019 = q2_87827; invoke(t217019, NM(54), SITE(135176), nullptr, uint32_t(0)); });
(void)({ const Value t217020 = q2_87827; ({ const Value t217021[] = {x_87820, y_87821}; invoke(t217020, NM(165), SITE(135177), t217021, uint32_t(2)); }); });
(void)({ const Value t217022 = q2_87827; ({ const Value t217023[] = {Value((((num(h4_87822) / 0.7) * f3_87828) * num(sx_87826))), Value(((num(h4_87822) / 0.7) * f3_87828))}; invoke(t217022, NM(137), SITE(135178), t217023, uint32_t(2)); }); });
(void)({ const Value t217024 = glue({w_87825, TX(13180)}); set(q2_87827, NM(48), t217024, SITE(135179)); t217024; });
(void)({ const Value t217025 = al_87824; set(q2_87827, NM(52), t217025, SITE(135180)); t217025; });
(void)({ const Value t217026 = TX(2417); set(q2_87827, NM(1708), t217026, SITE(135181)); t217026; });
(void)({ const Value t217027 = c2_87823; set(q2_87827, NM(49), t217027, SITE(135182)); t217027; });
(void)({ const Value t217028 = q2_87827; ({ const Value t217029[] = {s2_87819, Value(0.0), Value((0.35 * 32.0))}; invoke(t217028, NM(53), SITE(135183), t217029, uint32_t(3)); }); });
(void)({ const Value t217030 = q2_87827; invoke(t217030, NM(61), SITE(135184), nullptr, uint32_t(0)); });
return Value(1.0);
}
// face4 130359
Value w15055(const Call& c) { (void)c;   const Value x_88064 = c.fn->held_()[0]; const Value X_88084 = c.fn->held_()[1]; const Value Y_88085 = c.fn->held_()[2]; const Value r_88086 = c.fn->held_()[3]; const Value ink_88073 = c.fn->held_()[4]; const Value F6_88089 = c.fn->held_()[5]; const Value tone3_88065 = c.fn->held_()[6]; const Value glow3_88066 = c.fn->held_()[7];  Value a2_88091 = c[0]; Value b_88092 = c[1]; 
Value g_88093 = ({ const Value t217577 = x_88064; ({ const Value t217578[] = {X_88084, Value((num(Y_88085) - (num(r_88086) * 0.3))), Value((num(r_88086) * 0.1)), X_88084, Y_88085, r_88086}; invoke(t217577, NM(244), SITE(135699), t217578, uint32_t(6)); }); });
(void)({ const Value t217579 = g_88093; ({ const Value t217580[] = {Value(0.0), f15054(a2_88091, ({ Value t217582; t217582 = ({ const Value t217583 = F6_88089; if (t217583.none()) goto L217581; element(t217583, 0.0); }); L217581: t217582; }), undefined, tone3_88065, glow3_88066)}; invoke(t217579, NM(234), SITE(135700), t217580, uint32_t(2)); }); });
(void)({ const Value t217584 = g_88093; ({ const Value t217585[] = {Value(1.0), f15054(b_88092, ({ Value t217587; t217587 = ({ const Value t217588 = F6_88089; if (t217588.none()) goto L217586; element(t217588, 1.0); }); L217586: t217587; }), undefined, tone3_88065, glow3_88066)}; invoke(t217584, NM(234), SITE(135701), t217585, uint32_t(2)); }); });
return g_88093;
}
// function 130740
Value w15085(const Call& c) { (void)c;     Value t_88335 = c[0]; 
const Value t218120 = listOf(({ const Value t218118 = ({ const Value t218116 = ({ const Value t218114 = t_88335; ({ const Value t218115[] = {TX(1387), TX(26)}; invoke(t218114, NM(1516), SITE(136219), t218115, uint32_t(2)); }); }); ({ const Value t218117[] = {TX(25)}; invoke(t218116, NM(45), SITE(136220), t218117, uint32_t(1)); }); }); ({ const Value t218119[] = {global(NM(1025), SITE(136221))}; invoke(t218118, NM(41), SITE(136222), t218119, uint32_t(1)); }); })); Value x_88336 = element(t218120, 0.0); Value y_88337 = element(t218120, 1.0);
return listed({x_88336, y_88337, ({ const Value t218121 = t_88335; ({ const Value t218122[] = {TX(1387)}; invoke(t218121, NM(1041), SITE(136223), t218122, uint32_t(1)); }); })});
}
// g 130809
Value w15102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88408 = c[0]; Value stops2_88409 = c[1]; Value t218238 = c[2]; if (t218238.undef()) t218238 = Value(0.0); Value o_88410 = t218238; 
const Value t218241 = listOf(({ const Value t218239 = self; ({ const Value t218240[] = {t_88408, o_88410}; invoke(t218239, NM(407), SITE(136269), t218240, uint32_t(2)); }); })); Value a2_88411 = element(t218241, 0.0); Value b_88412 = element(t218241, 1.0);
(void)({ const Value t218242 = get(self, NM(614), SITE(136270)); ({ const Value t218243[] = {({ const Value t218244 = self; ({ const Value t218245[] = {t_88408, Value(true), o_88410}; invoke(t218244, NM(768), SITE(136271), t218245, uint32_t(3)); }); }), a2_88411, b_88412, stops2_88409}; invoke(t218242, NM(201), SITE(136272), t218243, uint32_t(4)); }); });
return undefined;
}
// door 131154
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88617 = c[0]; 
(void)({ const Value t218781 = D9_88617; ({ const Value t218782[] = {TX(13292), TX(1437)}; invoke(t218781, NM(166), SITE(136567), t218782, uint32_t(2)); }); });
(void)({ const Value t218783 = D9_88617; ({ const Value t218784[] = {({ const Value t218785 = D9_88617; ({ const Value t218786[] = {Value(0.0), Value(7.0)}; invoke(t218785, NM(1151), SITE(136568), t218786, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t218783, NM(201), SITE(136569), t218784, uint32_t(2)); }); });
(void)({ const Value t218787 = D9_88617; ({ const Value t218788[] = {TX(13293), Value(0.55), TX(1415), Value(0.9)}; invoke(t218787, NM(168), SITE(136570), t218788, uint32_t(4)); }); });
(void)({ const Value t218789 = D9_88617; ({ const Value t218790[] = {TX(13294), Value(0.4), TX(1415), Value(0.7)}; invoke(t218789, NM(313), SITE(136571), t218790, uint32_t(4)); }); });
(void)({ const Value t218791 = D9_88617; ({ const Value t218792[] = {({ const Value t218793 = D9_88617; ({ const Value t218794[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t218793, NM(40), SITE(136572), t218794, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(1.0)}; invoke(t218791, NM(166), SITE(136573), t218792, uint32_t(4)); }); });
(void)({ const Value t218795 = D9_88617; ({ const Value t218796[] = {TX(13295), Value(1.6), TX(1414), Value(1.0), Value(3.0)}; invoke(t218795, NM(168), SITE(136574), t218796, uint32_t(5)); }); });
(void)({ const Value t218797[] = {D9_88617, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1414)}; call(G.crank_3955, undefined, t218797, uint32_t(6)); });
(void)({ const Value t218798 = D9_88617; ({ const Value t218799[] = {TX(13296), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t218798, NM(166), SITE(136575), t218799, uint32_t(4)); }); });
(void)({ const Value t218800 = D9_88617; ({ const Value t218801[] = {TX(13297), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t218800, NM(168), SITE(136576), t218801, uint32_t(5)); }); });
return undefined;
}
// door 131369
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88651 = c[0]; 
(void)({ const Value t219039 = D9_88651; ({ const Value t219040[] = {({ const Value t219041 = D9_88651; ({ const Value t219042[] = {Value(0.0), Value(60.0)}; invoke(t219041, NM(1151), SITE(136688), t219042, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.7), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t219039, NM(201), SITE(136689), t219040, uint32_t(2)); }); });
Value I2_88652 = TX(13331);
(void)({ const Value t219043 = D9_88651; ({ const Value t219044[] = {I2_88652, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t219043, NM(166), SITE(136690), t219044, uint32_t(2)); }); });
(void)({ const Value t219045 = D9_88651; ({ const Value t219046[] = {I2_88652, Value(0.6), TX(1415), Value(0.8)}; invoke(t219045, NM(313), SITE(136691), t219046, uint32_t(4)); }); });
(void)({ const Value t219047 = D9_88651; ({ const Value t219048[] = {TX(13332), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t219047, NM(168), SITE(136692), t219048, uint32_t(4)); }); });
(void)({ const Value t219049 = D9_88651; ({ const Value t219050[] = {TX(13333), Value(0.4), TX(1415), Value(0.8)}; invoke(t219049, NM(168), SITE(136693), t219050, uint32_t(4)); }); });
(void)({ const Value t219051 = D9_88651; ({ const Value t219052[] = {TX(13334), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t219051, NM(168), SITE(136694), t219052, uint32_t(4)); }); });
(void)({ const Value t219053 = D9_88651; ({ const Value t219054[] = {({ const Value t219055 = D9_88651; ({ const Value t219056[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t219055, NM(212), SITE(136695), t219056, uint32_t(5)); }); }), TX(2521), Value(1.0), Value(2.0)}; invoke(t219053, NM(166), SITE(136696), t219054, uint32_t(4)); }); });
(void)({ const Value t219057 = D9_88651; ({ const Value t219058[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1558), Value(0.5), Value(2.0)}; invoke(t219057, NM(168), SITE(136697), t219058, uint32_t(5)); }); });
(void)({ const Value t219059 = D9_88651; ({ const Value t219060[] = {({ const Value t219061 = D9_88651; ({ const Value t219062[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t219061, NM(40), SITE(136698), t219062, uint32_t(3)); }); }), TX(2521), Value(1.0), Value(2.0)}; invoke(t219059, NM(166), SITE(136699), t219060, uint32_t(4)); }); });
(void)({ const Value t219063[] = {D9_88651, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3957, undefined, t219063, uint32_t(5)); });
(void)({ const Value t219064 = D9_88651; ({ const Value t219065[] = {TX(13335), Value(1.8), TX(1415), Value(1.0), Value(5.0)}; invoke(t219064, NM(168), SITE(136700), t219065, uint32_t(5)); }); });
(void)({ const Value t219066 = D9_88651; ({ const Value t219067[] = {TX(13336), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t219066, NM(168), SITE(136701), t219067, uint32_t(5)); }); });
return undefined;
}
// door 131754
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88747 = c[0]; 
(void)({ const Value t219561 = D9_88747; ({ const Value t219562[] = {TX(13400), Value(0.45), TX(1415), Value(0.75)}; invoke(t219561, NM(168), SITE(136935), t219562, uint32_t(4)); }); });
Value I2_88748 = TX(13401);
(void)({ const Value t219563 = D9_88747; ({ const Value t219564[] = {I2_88748, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t219563, NM(166), SITE(136936), t219564, uint32_t(2)); }); });
(void)({ const Value t219565 = D9_88747; ({ const Value t219566[] = {I2_88748, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.12)})})}; invoke(t219565, NM(201), SITE(136937), t219566, uint32_t(2)); }); });
(void)({ const Value t219567 = D9_88747; ({ const Value t219568[] = {I2_88748, Value(0.4), TX(1415), Value(0.7)}; invoke(t219567, NM(313), SITE(136938), t219568, uint32_t(4)); }); });
(void)({ const Value t219569 = D9_88747; ({ const Value t219570[] = {({ const Value t219571 = D9_88747; ({ const Value t219572[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t219571, NM(212), SITE(136939), t219572, uint32_t(5)); }); }), TX(1415)}; invoke(t219569, NM(166), SITE(136940), t219570, uint32_t(2)); }); });
(void)({ const Value t219573 = D9_88747; ({ const Value t219574[] = {({ const Value t219575 = D9_88747; ({ const Value t219576[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t219575, NM(212), SITE(136941), t219576, uint32_t(5)); }); }), TX(2521), Value(1.0), Value(1.3)}; invoke(t219573, NM(166), SITE(136942), t219574, uint32_t(4)); }); });
(void)({ const Value t219577 = D9_88747; ({ const Value t219578[] = {TX(13402), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t219577, NM(166), SITE(136943), t219578, uint32_t(4)); }); });
(void)({ const Value t219579 = D9_88747; ({ const Value t219580[] = {TX(13403), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t219579, NM(168), SITE(136944), t219580, uint32_t(5)); }); });
for (Walk t219581(listed({Value(13.0), Value(17.0)})); t219581.next();) { Value b_88749 = t219581.now();
(void)({ const Value t219582 = D9_88747; ({ const Value t219583[] = {({ const Value t219584 = D9_88747; ({ const Value t219585[] = {b_88749, Value(19.8), add(b_88749, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t219584, NM(212), SITE(136945), t219585, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t219582, NM(166), SITE(136946), t219583, uint32_t(4)); }); });
}
(void)({ const Value t219586[] = {D9_88747, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_3964, undefined, t219586, uint32_t(4)); });
return undefined;
}
// lamps 132510
Value w15232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 135422
Value w15442(const Call& c) { (void)c;   const Value q2_90068 = c.fn->held_()[0];  Value p_90098 = c[0]; 
return Value(({ Value t224006 = element(p_90098, 1.0); less(t224006, add(get(q2_90068, NM(636), SITE(140332)), Value(0.01)), 1); }));
}
// lid 135462
Value w15444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90104 = c[0]; Value ox_90105 = c[1]; Value y_90106 = c[2]; Value k_90107 = c[3]; 
Value q2_90108 = get(self, NM(832), SITE(140333)); bool back4_90109 = ({ Value t224007 = get(get(self, NM(110), SITE(140334)), NM(1865), SITE(140335)); less(t224007, Value((num(get(self, NM(1100), SITE(140336))) * 0.45)), 0); }); Value L3_90110 = (back4_90109 ? get(q2_90108, NM(755), SITE(140337)) : get(q2_90108, NM(1261), SITE(140338)));
if ((!truthy(L3_90110) || less(lengthOf(L3_90110, SITE(140339)), Value(3.0), 0))) {
return undefined;
}
Value nose_90111 = (back4_90109 ? get(q2_90108, NM(514), SITE(140340)) : get(q2_90108, NM(512), SITE(140341))); Value P14_90112 = (truthy(nose_90111) ? ({ const Value t224009 = ({ Arr* t224008 = array(1); spread(t224008, L3_90110); Value{t224008}; }); invoke(t224009, NM(187), SITE(140342), nullptr, uint32_t(0)); }) : L3_90110); double dir_90113 = Jsign(({ Value t224012 = element(({ const Value t224010 = P14_90112; ({ const Value t224011[] = {Value((-1.0))}; invoke(t224010, NM(6), SITE(140343), t224011, uint32_t(1)); }); }), 0.0); (num(t224012) - num(element(element(P14_90112, 0.0), 0.0))); })); double a2_90114 = (({ double t224014 = ({ double t224013 = (-num(get(self, NM(1261), SITE(140344)))); (t224013 * (truthy(nose_90111) ? 42.0 : 47.0)); }); (t224014 * G.D5_4021); }) * dir_90113); double C1_90115 = std::cos(a2_90114); double S110_90116 = std::sin(a2_90114); Value hx7_90117 = add(ox_90105, Value((num(element(element(P14_90112, 0.0), 0.0)) * num(k_90107)))); double hy2_90118 = (num(y_90106) - (num(element(element(P14_90112, 0.0), 1.0)) * num(k_90107))); Value n3_90120 = lengthOf(P14_90112, SITE(140345));
(void)({ const Value t224015 = x_90104; invoke(t224015, NM(54), SITE(140346), nullptr, uint32_t(0)); });
(void)({ const Value t224017 = ({ const Value t224016 = TX(72); set(x_90104, NM(139), t224016, SITE(140347)); t224016; }); set(x_90104, NM(138), t224017, SITE(140348)); t224017; });
{
Value f3_90127 = element(P14_90112, Jround(((num(n3_90120) - 1.0) * 0.72))); Value b_90128 = listed({add(ox_90105, Value((num(({ const Value t224018[] = {element(element(P14_90112, 0.0), 0.0), element(({ const Value t224019 = P14_90112; ({ const Value t224020[] = {Value((-1.0))}; invoke(t224019, NM(6), SITE(140349), t224020, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4027, undefined, t224018, uint32_t(3)); })) * num(k_90107)))), Value((num(y_90106) - ((num(element(f3_90127, 1.0)) - 0.06) * num(k_90107))))}); Value t_90129 = f15445(f3_90127, 0.05, P14_90112, k_90107, hx7_90117, C1_90115, S110_90116, hy2_90118);
(void)({ const Value t224021 = TX(3867); set(x_90104, NM(140), t224021, SITE(140350)); t224021; });
(void)({ const double t224022 = Jmax(1.0, (0.022 * num(k_90107))); set(x_90104, NM(144), Value(t224022), SITE(140351)); t224022; });
(void)({ const Value t224023 = x_90104; invoke(t224023, NM(141), SITE(140352), nullptr, uint32_t(0)); });
(void)({ const Value t224024 = x_90104; ({ Arr* t224025 = array(1); spread(t224025, b_90128); const Value t224025r = invoke(t224024, NM(148), SITE(140353), t224025->a, uint32_t(t224025->n)); keep(t224025); t224025r; }); });
(void)({ const Value t224026 = x_90104; ({ Arr* t224027 = array(1); spread(t224027, t_90129); const Value t224027r = invoke(t224026, NM(147), SITE(140354), t224027->a, uint32_t(t224027->n)); keep(t224027); t224027r; }); });
(void)({ const Value t224028 = x_90104; invoke(t224028, NM(145), SITE(140355), nullptr, uint32_t(0)); });
}
(void)({ const Value t224029 = x_90104; invoke(t224029, NM(141), SITE(140356), nullptr, uint32_t(0)); });
(void)({ const Value t224030 = P14_90112; ({ const Value t224031[] = {Value(function(w15447, "", 2, {x_90104, P14_90112, k_90107, hx7_90117, Value(C1_90115), Value(S110_90116), Value(hy2_90118)}, 2))}; invoke(t224030, NM(12), SITE(140357), t224031, uint32_t(1)); }); });
{ Value i_90132 = n3_90120;
for (; truthy(({ const double t224033 = num(i_90132); i_90132 = Value((t224033 - 1.0)); t224033; })); ) {
(void)({ const Value t224034 = x_90104; ({ Arr* t224035 = array(1); spread(t224035, ({ Value t224036 = element(P14_90112, i_90132); f15445(t224036, f15446(i_90132, n3_90120), P14_90112, k_90107, hx7_90117, C1_90115, S110_90116, hy2_90118); })); const Value t224035r = invoke(t224034, NM(147), SITE(140358), t224035->a, uint32_t(t224035->n)); keep(t224035); t224035r; }); });
} }
(void)({ const Value t224037 = x_90104; invoke(t224037, NM(146), SITE(140359), nullptr, uint32_t(0)); });
(void)({ const Value t224039 = ({ const Value t224038 = get(self, NM(1003), SITE(140360)); truthy(t224038) ? t224038 : G.FILL2_4024; }); set(x_90104, NM(49), t224039, SITE(140361)); t224039; });
(void)({ const Value t224040 = x_90104; invoke(t224040, NM(143), SITE(140362), nullptr, uint32_t(0)); });
(void)({ const Value t224041 = TX(13559); set(x_90104, NM(49), t224041, SITE(140363)); t224041; });
(void)({ const Value t224042 = x_90104; invoke(t224042, NM(143), SITE(140364), nullptr, uint32_t(0)); });
(void)({ const Value t224044 = ({ const Value t224043 = self; invoke(t224043, NM(464), SITE(140365), nullptr, uint32_t(0)); }); set(x_90104, NM(140), t224044, SITE(140366)); t224044; });
(void)({ const double t224045 = 1.1; set(x_90104, NM(144), Value(t224045), SITE(140367)); t224045; });
(void)({ const Value t224046 = x_90104; invoke(t224046, NM(145), SITE(140368), nullptr, uint32_t(0)); });
(void)({ const Value t224047 = TX(1632); set(x_90104, NM(140), t224047, SITE(140369)); t224047; });
(void)({ const double t224048 = 0.8; set(x_90104, NM(144), Value(t224048), SITE(140370)); t224048; });
(void)({ const Value t224049 = x_90104; invoke(t224049, NM(141), SITE(140371), nullptr, uint32_t(0)); });
(void)({ const Value t224052 = ({ const Value t224050 = P14_90112; ({ const Value t224051[] = {Value(1.0), Value((-1.0))}; invoke(t224050, NM(197), SITE(140372), t224051, uint32_t(2)); }); }); ({ const Value t224053[] = {Value(function(w15448, "", 1, {x_90104, P14_90112, k_90107, hx7_90117, Value(C1_90115), Value(S110_90116), Value(hy2_90118)}, 2))}; invoke(t224052, NM(12), SITE(140373), t224053, uint32_t(1)); }); });
(void)({ const Value t224054 = x_90104; invoke(t224054, NM(145), SITE(140374), nullptr, uint32_t(0)); });
(void)({ const Value t224055 = TX(246); set(x_90104, NM(140), t224055, SITE(140375)); t224055; });
(void)({ const double t224056 = Jmax(1.5, (0.035 * num(k_90107))); set(x_90104, NM(144), Value(t224056), SITE(140376)); t224056; });
(void)({ const Value t224057 = x_90104; invoke(t224057, NM(141), SITE(140377), nullptr, uint32_t(0)); });
(void)({ const Value t224058 = P14_90112; ({ const Value t224059[] = {Value(function(w15449, "", 2, {n3_90120, x_90104, ox_90105, k_90107, y_90106}, 2))}; invoke(t224058, NM(12), SITE(140378), t224059, uint32_t(1)); }); });
(void)({ const Value t224060 = x_90104; invoke(t224060, NM(145), SITE(140379), nullptr, uint32_t(0)); });
(void)({ const Value t224061 = x_90104; invoke(t224061, NM(61), SITE(140380), nullptr, uint32_t(0)); });
return undefined;
}
// body3 136905
Value f15569(Value i_90908, Value k_90909, Value year_90910, Value coat3_90911, Value id_90912) { Globals& G = *now_; 
Value A3_90913 = element(G.ART_1168, i_90908); double mid6_90914 = (num(({ Value t226127 = get(A3_90913, NM(512), SITE(142317)); add(t226127, get(A3_90913, NM(514), SITE(142318))); })) / 2.0); Value ax2_90915 = get(A3_90913, NM(557), SITE(142319));
return made(SHAPE(2169), {id_90912, k_90909, lengthOf(A3_90913, SITE(142320)), Value((equal(k_90909, TX(1217)) ? 0.5 : ((equal(k_90909, TX(1276)) || equal(k_90909, TX(2880))) ? 2.5 : (equal(k_90909, TX(3744)) ? 1.3 : 1.8)))), get(A3_90913, NM(344), SITE(142321)), Value((num(get(({ const Value t226128 = ax2_90915; ({ const Value t226129[] = {Value((-1.0))}; invoke(t226128, NM(6), SITE(142322), t226129, uint32_t(1)); }); }), NM(0), SITE(142323))) - mid6_90914)), Value((num(get(element(ax2_90915, 0.0), NM(0), SITE(142324))) - mid6_90914)), get(({ const Value t226130 = ax2_90915; ({ const Value t226131[] = {Value((-1.0))}; invoke(t226130, NM(6), SITE(142325), t226131, uint32_t(1)); }); }), NM(108), SITE(142326)), year_90910, coat3_90911});
}
// floor 137159
Value w15580(const Call& c) { (void)c;   const Value f3_90951 = c.fn->held_()[0];   
return Value((truthy(get(f3_90951, NM(1922), SITE(142815))) ? 0.797 : 0.715));
}
// inPlay 137275
Value w15591(const Call& c) { (void)c;     Value cars6_91093 = c[0]; 
return ({ const Value t226748 = ({ Arr* t226747 = array(1); spread(t226747, cars6_91093); Value{t226747}; }); ({ const Value t226749[] = {Value(function(w15592, "", 1, {}, 2))}; invoke(t226748, NM(4), SITE(142948), t226749, uint32_t(1)); }); });
}
// function 138298
Value w15717(const Call& c) { (void)c;     Value q2_91371 = c[0]; 
return Value(equal(get(q2_91371, NM(3480), SITE(143932)), Value(0.0)));
}
// start 138720
Value w15760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91525 = c[0]; 
if (((less(get(self, NM(3454), SITE(144556)), Value(0.5), 1) && !truthy(get(p_91525, NM(3468), SITE(144557)))) && less(get(p_91525, NM(3480), SITE(144558)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2083), SITE(144559)), Value(0.5), 1) && less(get(p_91525, NM(3480), SITE(144560)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t228426 = equal(get(p_91525, NM(3480), SITE(144561)), Value(0.0)); !t228426 ? Value(t228426) : lengthOf(get(self, NM(1342), SITE(144562)), SITE(144563)); }))) {
return undefined;
}
if (truthy(({ const Value t228433 = ({ const Value t228430 = ({ const Value t228427 = get(get(self, NM(921), SITE(144564)), NM(1188), SITE(144565)); !truthy(t228427) ? t228427 : Value(!truthy(get(get(self, NM(921), SITE(144566)), NM(1998), SITE(144567)))); }); !truthy(t228430) ? t228430 : Value(!truthy(({ const Value t228428 = G.SAD_4186; ({ const Value t228429[] = {get(get(p_91525, NM(110), SITE(144568)), NM(2042), SITE(144569))}; invoke(t228428, NM(10), SITE(144570), t228429, uint32_t(1)); }); }))); }); !truthy(t228433) ? t228433 : Value(!truthy(({ const Value t228431 = listed({TX(13761), TX(13763)}); ({ const Value t228432[] = {get(get(p_91525, NM(110), SITE(144571)), NM(2042), SITE(144572))}; invoke(t228431, NM(249), SITE(144573), t228432, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t228437 = ({ const Value t228434 = get(get(p_91525, NM(110), SITE(144574)), NM(891), SITE(144575)); !truthy(t228434) ? t228434 : Value(less(get(p_91525, NM(3480), SITE(144576)), Value(3.0), 0)); }); !truthy(t228437) ? t228437 : ({ const Value t228435 = self; ({ const Value t228436[] = {get(p_91525, NM(110), SITE(144577))}; invoke(t228435, NM(3494), SITE(144578), t228436, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t228441 = ({ const Value t228439 = ({ const Value t228438 = get(self, NM(3495), SITE(144579)); truthy(t228438) ? t228438 : Value(array()); }); ({ const Value t228440[] = {Value(function(w15761, "", 1, {self}, 2))}; invoke(t228439, NM(4), SITE(144580), t228440, uint32_t(1)); }); }); set(self, NM(3495), t228441, SITE(144581)); t228441; });
if ((less(get(p_91525, NM(3480), SITE(144582)), Value(2.0), 0) && ({ Value t228443 = lengthOf(get(self, NM(3495), SITE(144583)), SITE(144584)); less(t228443, ({ Value t228442 = listed({Value(9.0), Value(13.0)}); element(t228442, get(p_91525, NM(3480), SITE(144585))); }), 3); }))) {
return undefined;
}
Value many4_91526 = element(({ Value t228444 = G.KIND12_4184; element(t228444, get(get(p_91525, NM(110), SITE(144586)), NM(2042), SITE(144587))); }), 3.0); Value out9_91527 = Value(array()); bool shock_91528 = less(get(p_91525, NM(3480), SITE(144588)), Value(2.0), 1); Value young_91529 = Value(function(w15762, "young", 1, {Value(shock_91528), self}, 2)); Value same_91530 = ({ const Value t228447 = ({ const Value t228445 = get(self, NM(1342), SITE(144589)); ({ const Value t228446[] = {Value(function(w15763, "", 1, {many4_91526}, 2))}; invoke(t228445, NM(4), SITE(144590), t228446, uint32_t(1)); }); }); ({ const Value t228448[] = {Value(function(w15764, "", 2, {}, 2))}; invoke(t228447, NM(21), SITE(144591), t228448, uint32_t(1)); }); });
if (truthy(many4_91526)) {
for (Walk t228449(same_91530); t228449.next();) { Value v2_91537 = t228449.now();
{
if (({ Value t228454 = ({ const Value t228450 = G.SAD_4186; ({ const Value t228451[] = {get(v2_91537, NM(2042), SITE(144592))}; invoke(t228450, NM(10), SITE(144593), t228451, uint32_t(1)); }); }); !equal(t228454, ({ const Value t228452 = G.SAD_4186; ({ const Value t228453[] = {get(get(p_91525, NM(110), SITE(144594)), NM(2042), SITE(144595))}; invoke(t228452, NM(10), SITE(144596), t228453, uint32_t(1)); }); })); })) {
(void)({ const Value t228455 = out9_91527; ({ const Value t228456[] = {listed({v2_91537, Value(0.6)})}; invoke(t228455, NM(5), SITE(144597), t228456, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_91525, NM(2501), SITE(144598))) && ({ Value t228457 = get(v2_91537, NM(3480), SITE(144599)); less(t228457, get(p_91525, NM(3480), SITE(144600)), 0); }))) {
(void)({ const Value t228458 = out9_91527; ({ const Value t228459[] = {listed({v2_91537, Value((({ Value t228460 = get(v2_91537, NM(2042), SITE(144601)); equal(t228460, get(get(p_91525, NM(110), SITE(144602)), NM(2042), SITE(144603))); }) ? 0.95 : 0.7))})}; invoke(t228458, NM(5), SITE(144604), t228459, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t228462 = ({ Value t228461 = lengthOf(same_91530, SITE(144605)); (num(t228461) - num(lengthOf(out9_91527, SITE(144606)))); }); (t228462 >= (truthy(many4_91526) ? 3.0 : 2.0)); })) {
{
Value v2_91538 = ({ const Value t228463 = same_91530; ({ const Value t228464[] = {Value(function(w15765, "", 1, {out9_91527}, 2))}; invoke(t228463, NM(332), SITE(144607), t228464, uint32_t(1)); }); });
if (({ Value t228465 = get(v2_91538, NM(3480), SITE(144608)); less(t228465, get(p_91525, NM(3480), SITE(144609)), 1); })) {
return undefined;
}
(void)({ const Value t228466 = out9_91527; ({ const Value t228467[] = {listed({v2_91538, Value(0.5)})}; invoke(t228466, NM(5), SITE(144610), t228467, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t228468 = out9_91527; ({ const Value t228469[] = {Value(function(w15767, "", 1, {young_91529}, 2))}; invoke(t228468, NM(8), SITE(144611), t228469, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t228472 = get(p_91525, NM(2501), SITE(144612)); truthy(t228472) ? t228472 : Value(less(({ const Value t228471 = add(({ const Value t228470 = get(p_91525, NM(1625), SITE(144613)); truthy(t228470) ? t228470 : Value(0.0); }), Value(1.0)); set(p_91525, NM(1625), t228471, SITE(144614)); t228471; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t228473 = add(get(self, NM(104), SITE(144615)), Value(0.7)); set(p_91525, NM(6), t228473, SITE(144616)); t228473; });
(void)({ const Value t228474 = get(self, NM(424), SITE(144617)); ({ const Value t228475[] = {p_91525}; invoke(t228474, NM(5), SITE(144618), t228475, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t228476(out9_91527); t228476.next();) { const Value t228477 = listOf(t228476.now()); Value v2_91542 = element(t228477, 0.0); Value f3_91543 = element(t228477, 1.0);
(void)({ const Value t228478 = self; ({ const Value t228479[] = {v2_91542, f3_91543}; invoke(t228478, NM(895), SITE(144619), t228479, uint32_t(2)); }); });
}
Value v_91531 = made(SHAPE(2208), {get(get(p_91525, NM(110), SITE(144620)), NM(1), SITE(144621)), get(get(p_91525, NM(110), SITE(144622)), NM(2042), SITE(144623)), get(p_91525, NM(3480), SITE(144624)), many4_91526, get(self, NM(104), SITE(144625)), ({ Value t228482 = get(self, NM(104), SITE(144626)); add(t228482, Value(({ double t228481 = ({ Value t228480 = get(get(p_91525, NM(110), SITE(144627)), NM(11), SITE(144628)); (num(t228480) / num(get(p_91525, NM(1570), SITE(144629)))); }); Jmin(t228481, num(get(p_91525, NM(896), SITE(144630)))); }))); }), p_91525});
(void)({ const Value t228483 = get(self, NM(1342), SITE(144631)); ({ const Value t228484[] = {v_91531}; invoke(t228483, NM(5), SITE(144632), t228484, uint32_t(1)); }); });
(void)({ const Value t228485 = get(self, NM(3495), SITE(144633)); ({ const Value t228486[] = {get(self, NM(104), SITE(144634))}; invoke(t228485, NM(5), SITE(144635), t228486, uint32_t(1)); }); });
(void)({ Value t228488 = get(self, NM(3451), SITE(144637)); Value t228489 = get(v_91531, NM(1), SITE(144638)); ({ const Value t228487 = get(self, NM(104), SITE(144636)); put(t228488, t228489, t228487); t228487; }); });
if (truthy(get(get(p_91525, NM(110), SITE(144639)), NM(891), SITE(144640)))) {
{
(void)({ const Value t228490 = get(self, NM(3452), SITE(144641)); ({ const Value t228491[] = {get(self, NM(104), SITE(144642))}; invoke(t228490, NM(5), SITE(144643), t228491, uint32_t(1)); }); });
(void)({ Value t228493 = get(self, NM(1989), SITE(144645)); Value t228494 = get(get(p_91525, NM(110), SITE(144646)), NM(949), SITE(144647)); ({ const Value t228492 = get(self, NM(104), SITE(144644)); put(t228493, t228494, t228492); t228492; }); });
}
}
(void)({ Value t228496; t228496 = ({ const Value t228497 = self; const Value t228498 = get(t228497, NM(1862), SITE(144648)); if (t228498.none()) goto L228495; ({ const Value t228499[] = {made(SHAPE(2209), {get(self, NM(104), SITE(144649)), get(self, NM(311), SITE(144650)), get(v_91531, NM(1), SITE(144651)), get(v_91531, NM(2042), SITE(144652)), get(v_91531, NM(3480), SITE(144653)), get(get(p_91525, NM(110), SITE(144654)), NM(160), SITE(144655)), get(get(p_91525, NM(110), SITE(144656)), NM(1023), SITE(144657)), Value(({ Value t228500 = get(v_91531, NM(484), SITE(144658)); (num(t228500) - num(get(v_91531, NM(80), SITE(144659)))); })), get(p_91525, NM(885), SITE(144660)), get(self, NM(2454), SITE(144661)), get(self, NM(3454), SITE(144662)), get(self, NM(2083), SITE(144663)), get(p_91525, NM(2501), SITE(144664)), get(get(p_91525, NM(110), SITE(144665)), NM(891), SITE(144666)), get(get(p_91525, NM(110), SITE(144667)), NM(949), SITE(144668)), get(p_91525, NM(720), SITE(144669)), get(p_91525, NM(312), SITE(144670))})}; call(t228498, t228497, t228499, uint32_t(1)); }); }); L228495: t228496; });
(void)({ const Value t228501 = self; ({ const Value t228502[] = {v_91531}; invoke(t228501, NM(2065), SITE(144671), t228502, uint32_t(1)); }); });
return undefined;
}
// function 139174
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value e_91765 = c[0]; 
return Value(({ double t229640 = ({ double t229638 = ({ double t229637 = ({ Value t229634 = ({ const Value t229632[] = {e_91765, TX(40), TX(7714), TX(13816), TX(1888), TX(13809)}; call(G.at12_4200, undefined, t229632, uint32_t(6)); }); (num(t229634) * num(({ Value t229633 = get(e_91765, NM(300), SITE(145474)); add(t229633, Value((0.6 * num(get(e_91765, NM(3535), SITE(145475)))))); }))); }); (t229637 * num(({ const Value t229635 = e_91765; ({ const Value t229636[] = {Value(235.0), Value(110.0)}; invoke(t229635, NM(374), SITE(145476), t229636, uint32_t(2)); }); }))); }); (t229638 * (truthy(get(e_91765, NM(1310), SITE(145477))) ? 1.5 : 0.5)); }); (t229640 * num(({ const Value t229639[] = {get(e_91765, NM(84), SITE(145478)), Value(12.0), Value(17.0)}; call(G.up3_4198, undefined, t229639, uint32_t(3)); }))); }));
}
// function 139193
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value e_91783 = c[0]; 
return Value(({ Value t229744 = ({ const Value t229741[] = {e_91783, TX(1970), TX(168), TX(7930)}; call(G.at12_4200, undefined, t229741, uint32_t(4)); }); (num(t229744) * num(({ const Value t229742 = e_91783; ({ const Value t229743[] = {Value((-1.0)), Value(5.0)}; invoke(t229742, NM(357), SITE(145530), t229743, uint32_t(2)); }); }))); }));
}
// function 139294
Value w16009(const Call& c) { Globals& G = *now_; (void)c;     Value e_91880 = c[0]; 
return ({ const Value t230412[] = {get(e_91880, NM(84), SITE(145843)), Value(0.0), Value(4.0)}; call(G.up3_4198, undefined, t230412, uint32_t(3)); });
}
// function 139394
Value w16052(const Call& c) { (void)c;     Value e_91928 = c[0]; 
return Value((({ double t230599 = ({ double t230598 = ({ Value t230595 = ({ const Value t230593 = e_91928; ({ const Value t230594[] = {TX(1836), TX(1782), TX(13787)}; invoke(t230593, NM(6), SITE(145915), t230594, uint32_t(3)); }); }); (num(t230595) * num(get(e_91928, NM(300), SITE(145916)))); }); (t230598 * num(add(Value(0.5), ({ const Value t230596 = e_91928; ({ const Value t230597[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t230596, NM(374), SITE(145917), t230597, uint32_t(3)); }); })))); }); (t230599 * double(less(get(e_91928, NM(167), SITE(145918)), Value(1500.0), 0))); }) * 1.4));
}
// function 139441
Value w16096(const Call& c) { (void)c;     Value e_91972 = c[0]; 
return Value((({ Value t230919 = ({ const Value t230917 = e_91972; ({ const Value t230918[] = {TX(79), TX(40), TX(1782), TX(1888)}; invoke(t230917, NM(6), SITE(146091), t230918, uint32_t(4)); }); }); (num(t230919) * num(get(e_91972, NM(300), SITE(146092)))); }) * 1.0));
}
// load 140256
static Sleeper g16271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_92401 = c[0]; Value t232763 = c[1]; if (t232763.undef()) t232763 = null; Value index_92402 = t232763; 
(void)(land_92401 = ({ const Value t232764[] = {land_92401}; call(G.landOf2_4239, undefined, t232764, uint32_t(1)); }));
if (({ Value t232765 = get(self, NM(63), SITE(147631)); !equal(t232765, land_92401); })) {
{
(void)({ const Value t232766 = self; ({ const Value t232767[] = {Value(0.4)}; invoke(t232766, NM(3584), SITE(147632), t232767, uint32_t(1)); }); });
for (Walk t232768(({ Arr* t232769 = array(1); spread(t232769, get(self, NM(1342), SITE(147633))); Value{t232769}; })); t232768.next();) { Value v_92403 = t232768.now();
(void)({ const Value t232770 = self; ({ const Value t232771[] = {v_92403, Value(0.4)}; invoke(t232770, NM(895), SITE(147634), t232771, uint32_t(2)); }); });
}
(void)({ const Value t232772 = Value(array()); set(self, NM(424), t232772, SITE(147635)); t232772; });
(void)({ const Value t232773 = get(self, NM(1376), SITE(147636)); invoke(t232773, NM(161), SITE(147637), nullptr, uint32_t(0)); });
(void)({ const Value t232774 = null; set(self, NM(3581), t232774, SITE(147638)); t232774; });
(void)({ const Value t232775 = get(self, NM(2832), SITE(147639)); invoke(t232775, NM(161), SITE(147640), nullptr, uint32_t(0)); });
(void)({ const Value t232776 = get(self, NM(3582), SITE(147641)); invoke(t232776, NM(161), SITE(147642), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t232777 = land_92401; set(self, NM(63), t232777, SITE(147643)); t232777; });
if (truthy(get(self, NM(1826), SITE(147644)))) {
co_return undefined;
}
{ bool t232780 = false; Value t232779; try {
Value d_92404 = ({ const Value t232787 = index_92402; truthy(t232787) ? t232787 : (co_await Wait{({ const Value t232782 = self; Value t232781 = get(t232782, NM(1914), SITE(147645)); if (!truthy(t232781)) { t232781 = ({ const Value t232785 = ({ const Value t232783[] = {({ const Value t232784[] = {TX(13888), TX(13119)}; construct(global(NM(3130), SITE(147648)), t232784, uint32_t(2)); })}; call(global(NM(1190), SITE(147647)), undefined, t232783, uint32_t(1)); }); ({ const Value t232786[] = {Value(function(w16272, "", 1, {}, 2))}; invoke(t232785, NM(1201), SITE(147649), t232786, uint32_t(1)); }); }); set(t232782, NM(1914), t232781, SITE(147646)); } t232781; })}); });
(void)({ const Value t232788 = get(d_92404, NM(3448), SITE(147650)); set(self, NM(3448), t232788, SITE(147651)); t232788; });
(void)({ const Value t232789 = get(self, NM(3582), SITE(147652)); invoke(t232789, NM(161), SITE(147653), nullptr, uint32_t(0)); });
(void)({ const Value t232790 = get(d_92404, NM(2285), SITE(147654)); set(self, NM(3579), t232790, SITE(147655)); t232790; });
(void)({ const bool t232791 = true; set(self, NM(1826), Value(t232791), SITE(147656)); t232791; });
}
 catch (Thrown& t232778) { t232780 = true; t232779 = t232778.v; } if (t232780) { Value e_92406 = t232779;
(void)({ const Value t232792 = null; set(self, NM(1914), t232792, SITE(147657)); t232792; });
(void)({ const Value t232793 = global(NM(2228), SITE(147658)); ({ const Value t232794[] = {TX(13889), e_92406}; invoke(t232793, NM(58), SITE(147659), t232794, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 140417
Value w16286(const Call& c) { (void)c;   const Value name_92478 = c.fn->held_()[0];  Value k_92480 = c[0]; 
return ({ const bool t233117 = equal(k_92480, name_92478); t233117 ? Value(t233117) : ({ const Value t233116 = ({ const Value t233110 = k_92480; ({ const Value t233111[] = {name_92478}; invoke(t233110, NM(331), SITE(147936), t233111, uint32_t(1)); }); }); !truthy(t233116) ? t233116 : ({ const Value t233112 = regex(TX(13890), ""); ({ const Value t233113[] = {({ const Value t233114 = k_92480; ({ const Value t233115[] = {lengthOf(name_92478, SITE(147937))}; invoke(t233114, NM(197), SITE(147938), t233115, uint32_t(1)); }); })}; invoke(t233112, NM(196), SITE(147939), t233113, uint32_t(1)); }); }); }); });
}
// function 140751
Value w16325(const Call& c) { (void)c;      
return null;
}
// constructor 144352
Value w16702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238867 = Value(object()); set(self, NM(1989), t238867, SITE(153085)); t238867; });
(void)({ const double t238868 = 0.0; set(self, NM(2161), Value(t238868), SITE(153086)); t238868; });
(void)({ const bool t238869 = false; set(self, NM(265), Value(t238869), SITE(153087)); t238869; });
(void)({ const double t238870 = 0.0; set(self, NM(97), Value(t238870), SITE(153088)); t238870; });
(void)({ const double t238872 = ({ const double t238871 = 0.0; set(self, NM(3661), Value(t238871), SITE(153089)); t238871; }); set(self, NM(620), Value(t238872), SITE(153090)); t238872; });
return self;
}
// warm 144667
Value w16731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3395), SITE(153505)))) {
(void)({ const Value t239219 = ({ const Value t239217 = global(NM(2826), SITE(153506)); ({ const Value t239218[] = {G.ride_exports_3826}; invoke(t239217, NM(2827), SITE(153507), t239218, uint32_t(1)); }); }); ({ const Value t239220[] = {Value(function(w16732, "", 1, {self}, 2)), Value(function(w16733, "", 0, {}, 2))}; invoke(t239219, NM(1201), SITE(153508), t239220, uint32_t(2)); }); });
}
return undefined;
}
// drink 144764
Value w16750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94581 = c[0]; Value dt_94582 = c[1]; Value i_94583 = c[2]; 
double v_94584 = ({ const double t239323 = std::fabs(num(({ const Value t239322 = get(t_94581, NM(1386), SITE(153626)); !t239322.none() ? t239322 : Value((num(get(t_94581, NM(1798), SITE(153627))) / 3.6)); }))); truthy(t239323) ? t239323 : 0.0; }); Value l_94585 = get(t_94581, NM(3667), SITE(153628));
if (!truthy(({ const Value t239324 = global(NM(1025), SITE(153629)); ({ const Value t239325[] = {l_94585}; invoke(t239324, NM(1204), SITE(153630), t239325, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_94586 = get(self, NM(3668), SITE(153631));
if ((!truthy(q2_94586) || !equal(get(q2_94586, NM(92), SITE(153632)), i_94583))) {
(void)(q2_94586 = ({ const Value t239326 = made(SHAPE(2341), {i_94583, l_94585, Value(v_94584), l_94585, Value(v_94584), Value(0.0), Value(false), TX(26)}); set(self, NM(3668), t239326, SITE(153633)); t239326; }));
}
double k_94587 = (1.0 - std::exp(((-num(dt_94582)) / 3.2)));
(void)({ const Value t239327 = q2_94586; const Value t239329 = get(t239327, NM(168), SITE(153634)); const Value t239330 = add(t239329, Value(((num(l_94585) - num(get(q2_94586, NM(168), SITE(153635)))) * k_94587))); set(t239327, NM(168), t239330, SITE(153636)); t239330; });
(void)({ const Value t239331 = q2_94586; const Value t239333 = get(t239331, NM(150), SITE(153637)); const Value t239334 = add(t239333, Value(((v_94584 - num(get(q2_94586, NM(150), SITE(153638)))) * k_94587))); set(t239331, NM(150), t239334, SITE(153639)); t239334; });
(void)({ const Value t239335 = q2_94586; const Value t239337 = get(t239335, NM(200), SITE(153640)); const Value t239338 = add(t239337, Value((({ Value t239339 = get(q2_94586, NM(168), SITE(153641)); (num(t239339) - num(get(q2_94586, NM(200), SITE(153642)))); }) * k_94587))); set(t239335, NM(200), t239338, SITE(153643)); t239338; });
(void)({ const Value t239340 = q2_94586; const Value t239342 = get(t239340, NM(30), SITE(153644)); const Value t239343 = add(t239342, Value((({ Value t239344 = get(q2_94586, NM(150), SITE(153645)); (num(t239344) - num(get(q2_94586, NM(30), SITE(153646)))); }) * k_94587))); set(t239340, NM(30), t239343, SITE(153647)); t239343; });
bool way2_94588 = (truthy(get(q2_94586, NM(1181), SITE(153648))) ? ((v_94584 * 3.6) > 6.0) : ((v_94584 * 3.6) > 12.0));
if (!equal(Value(way2_94588), get(q2_94586, NM(1181), SITE(153649)))) {
{
(void)({ const bool t239345 = way2_94588; set(q2_94586, NM(1181), Value(t239345), SITE(153650)); t239345; });
(void)({ const double t239346 = 0.0; set(q2_94586, NM(474), Value(t239346), SITE(153651)); t239346; });
}
}
if ((({ const Value t239347 = q2_94586; const Value t239349 = get(t239347, NM(474), SITE(153652)); const double t239350 = (num(t239349) - num(dt_94582)); set(t239347, NM(474), Value(t239350), SITE(153653)); t239350; }) > 0.0)) {
return undefined;
}
(void)({ const double t239351 = 1.0; set(q2_94586, NM(474), Value(t239351), SITE(153654)); t239351; });
(void)({ Value t239358 = q2_94586; ({ const Value t239357 = (way2_94588 ? ({ const Value t239352 = G.U_107; ({ const Value t239353[] = {Value(Jmin(99.9, (less(get(q2_94586, NM(200), SITE(153657)), Value(0.02), 0) ? 0.0 : (({ Value t239354 = get(q2_94586, NM(200), SITE(153655)); (num(t239354) / Jmax(1.5, (num(get(q2_94586, NM(30), SITE(153656))) * 3.6))); }) * 100.0))))}; invoke(t239352, NM(420), SITE(153658), t239353, uint32_t(1)); }); }) : (less(get(t_94581, NM(2273), SITE(153661)), Value(0.0), 1) ? glue({({ const Value t239355 = G.U_107; ({ const Value t239356[] = {TX(4935), get(q2_94586, NM(200), SITE(153659)), Value(1.0)}; invoke(t239355, NM(64), SITE(153660), t239356, uint32_t(3)); }); }), TX(14011)}) : TX(26))); set(t239358, NM(60), t239357, SITE(153662)); t239357; }); });
return undefined;
}
// d 145080
double f16778(Value m4_94780, bool mph_94718) { 
return (num(m4_94780) / (mph_94718 ? 1609.34 : 1000.0));
}
// function 145596
Value w16837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_94958 = c[0]; Value i_94959 = c[1]; 
if (less(v_94958, Value((-0.9)), 0)) {
(void)({ const double t240625 = (-1.0); put(get(self, NM(438), SITE(155085)), i_94959, Value(t240625)); t240625; });
}
return undefined;
}
// lines 146573
Value w16907(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14248)}), listed({TX(3061), TX(14249), TX(14250)}), listed({TX(14162), TX(14251), TX(14252)}), listed({TX(3061), TX(14253), TX(14254)}), listed({TX(2787), TX(14255), TX(14256)}), listed({TX(3061), TX(14257), TX(13244)}), listed({TX(26), TX(14258)}), listed({TX(3061), TX(14259), TX(14260)}), listed({TX(3061), TX(14261), TX(14250)})});
}
// tease 146596
Value w16913(const Call& c) { (void)c;      
return TX(14273);
}
// lines 147209
Value w17085(const Call& c) { Globals& G = *now_; (void)c;     Value x_95267 = c[0]; 
return listed({listed({TX(26), (equal(get(get(x_95267, NM(166), SITE(155558)), NM(1932), SITE(155559)), TX(2862)) ? TX(14984) : (truthy(({ const Value t241034[] = {x_95267}; call(G.told2_4378, undefined, t241034, uint32_t(1)); })) ? TX(14985) : TX(14986)))}), listed({TX(2863), TX(14987), TX(14988)}), listed({TX(26), (truthy(get(get(x_95267, NM(166), SITE(155560)), NM(3730), SITE(155561))) ? TX(14989) : TX(14990))}), listed({TX(2465), (equal(get(get(x_95267, NM(166), SITE(155564)), NM(3730), SITE(155565)), TX(3536)) ? TX(14991) : (equal(get(get(x_95267, NM(166), SITE(155562)), NM(3730), SITE(155563)), TX(14673)) ? TX(14992) : TX(14993))), TX(14994)})});
}
// function 147813
Value w17187(const Call& c) { (void)c;     Value x_95399 = c[0]; 
return element(x_95399, 1.0);
}
// function 147938
Value w17228(const Call& c) { Globals& G = *now_; (void)c;     Value k_95487 = c[0]; 
return glue({({ const Value t241339 = get(element(G.GEAR_4504, k_95487), NM(18), SITE(155856)); invoke(t241339, NM(1930), SITE(155857), nullptr, uint32_t(0)); }), TX(190), ({ const Value t241340[] = {get(element(G.GEAR_4504, k_95487), NM(457), SITE(155858))}; call(G.money_4401, undefined, t241340, uint32_t(1)); })});
}
// function 148715
Value w17400(const Call& c) { (void)c;   const Value c2_95721 = c.fn->held_()[0];  Value g_95724 = c[0]; 
return Value(({ Value t241911 = get(g_95724, NM(912), SITE(156283)); !equal(t241911, get(c2_95721, NM(1), SITE(156284))); }));
}
// function 149059
Value w17435(const Call& c) { (void)c;     Value l_95852 = c[0]; 
return Value(equal(get(l_95852, NM(768), SITE(156799)), Value(2.0)));
}
// function 149059
Value w17436(const Call& c) { (void)c;     Value l_95853 = c[0]; 
return get(l_95853, NM(2002), SITE(156800));
}
// slip 150540
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96163 = c[0]; 
Value p_96164 = get(s2_96163, NM(1944), SITE(157814));
if (truthy(get(p_96164, NM(391), SITE(157815)))) {
return made(SHAPE(2427), {TX(2647), get(p_96164, NM(18), SITE(157816)), ({ const Value t243611 = ({ const Value t243609 = ({ Arr* t243605 = array(2); t243605->push(({ Value t243607; t243607 = ({ const Value t243608 = get(p_96164, NM(2030), SITE(157817)); if (t243608.none()) goto L243606; get(t243608, NM(104), SITE(157818)); }); L243606: t243607; })); spread(t243605, get(p_96164, NM(213), SITE(157819))); Value{t243605}; }); ({ const Value t243610[] = {global(NM(481), SITE(157820))}; invoke(t243609, NM(4), SITE(157821), t243610, uint32_t(1)); }); }); ({ const Value t243612[] = {TX(190)}; invoke(t243611, NM(42), SITE(157822), t243612, uint32_t(1)); }); }), (looseEqual(get(p_96164, NM(1923), SITE(157825)), null) ? null : made(SHAPE(2428), {get(p_96164, NM(1923), SITE(157823)), get(p_96164, NM(2029), SITE(157824))})), ({ Arr* t243613 = array(4); t243613->push(listed({TX(15599), ({ const Value t243614[] = {get(p_96164, NM(312), SITE(157826))}; call(G.kms_4623, undefined, t243614, uint32_t(1)); })})); t243613->push(listed({TX(15600), ({ const Value t243615[] = {get(p_96164, NM(1181), SITE(157827))}; call(G.kms_4623, undefined, t243615, uint32_t(1)); })})); spread(t243613, ({ const Value t243617 = ({ const Value t243616 = get(p_96164, NM(1997), SITE(157828)); truthy(t243616) ? t243616 : Value(array()); }); ({ const Value t243618[] = {Value(function(w17578, "", 1, {}, 2))}; invoke(t243617, NM(41), SITE(157829), t243618, uint32_t(1)); }); })); spread(t243613, (truthy(({ const Value t243621 = get(p_96164, NM(1882), SITE(157833)); !truthy(t243621) ? t243621 : Value(!looseEqual(get(p_96164, NM(1923), SITE(157834)), null)); })) ? listed({listed({TX(15594), ({ const Value t243619[] = {get(p_96164, NM(1882), SITE(157830))}; call(G.kms_4623, undefined, t243619, uint32_t(1)); })}), listed({TX(15601), (truthy(get(p_96164, NM(1104), SITE(157832))) ? add(TX(4649), ({ const Value t243620[] = {get(p_96164, NM(1104), SITE(157831))}; call(G.money_4401, undefined, t243620, uint32_t(1)); })) : TX(15602))})}) : Value(array()))); Value{t243613}; }), get(p_96164, NM(1200), SITE(157835)), ({ const Value t243622 = G.ROADDO_4529; ({ const Value t243623[] = {Value(function(w17579, "", 1, {p_96164}, 2))}; invoke(t243622, NM(41), SITE(157836), t243623, uint32_t(1)); }); }), listed({made(SHAPE(692), {TX(26), TX(26), listed({({ const Value t243624[] = {(truthy(get(p_96164, NM(1948), SITE(157837))) ? TX(15603) : TX(15604)), listed({TX(2400)}), made(SHAPE(2419), {Value(true)})}; call(G.ch_4625, undefined, t243624, uint32_t(3)); })})})})});
}
return made(SHAPE(2429), {TX(2647), (truthy(get(p_96164, NM(2072), SITE(157839))) ? TX(15605) : get(p_96164, NM(18), SITE(157838))), ({ const Value t243628 = ({ const Value t243626 = ({ Arr* t243625 = array(2); t243625->push(get(p_96164, NM(2078), SITE(157840))); spread(t243625, get(p_96164, NM(2031), SITE(157841))); Value{t243625}; }); ({ const Value t243627[] = {global(NM(481), SITE(157842))}; invoke(t243626, NM(4), SITE(157843), t243627, uint32_t(1)); }); }); ({ const Value t243629[] = {TX(190)}; invoke(t243628, NM(42), SITE(157844), t243629, uint32_t(1)); }); }), ({ Arr* t243630 = array(2); spread(t243630, ({ const Value t243632 = ({ const Value t243631 = get(p_96164, NM(1997), SITE(157845)); truthy(t243631) ? t243631 : Value(array()); }); ({ const Value t243633[] = {Value(function(w17580, "", 1, {}, 2))}; invoke(t243632, NM(41), SITE(157846), t243633, uint32_t(1)); }); })); spread(t243630, (less(({ Value t243639; t243639 = ({ const Value t243640 = get(p_96164, NM(1997), SITE(157849)); if (t243640.none()) goto L243638; lengthOf(t243640, SITE(157850)); }); L243638: t243639; }), Value(1.0), 1) ? listed({listed({TX(15606), ({ const Value t243634[] = {({ const Value t243635[] = {({ const Value t243636 = get(p_96164, NM(1997), SITE(157847)); ({ const Value t243637[] = {Value(function(w17581, "", 1, {}, 2))}; invoke(t243636, NM(41), SITE(157848), t243637, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t243635, uint32_t(1)); })}; call(G.plus_4470, undefined, t243634, uint32_t(1)); })})}) : Value(array()))); Value{t243630}; }), get(p_96164, NM(1862), SITE(157851)), listed({made(SHAPE(692), {TX(26), ({ const Value t243646 = ({ Value t243642; t243642 = ({ const Value t243645 = ({ const Value t243643 = get(s2_96163, NM(1986), SITE(157852)); ({ const Value t243644[] = {Value((-1.0))}; invoke(t243643, NM(6), SITE(157853), t243644, uint32_t(1)); }); }); if (t243645.none()) goto L243641; get(t243645, NM(104), SITE(157854)); }); L243641: t243642; }); truthy(t243646) ? t243646 : TX(26); }), listed({({ const Value t243647[] = {TX(15604), listed({TX(2400)}), made(SHAPE(2419), {Value(true)})}; call(G.ch_4625, undefined, t243647, uint32_t(3)); })})})})});
}
// function 150629
Value w17659(const Call& c) { (void)c;     Value x_96305 = c[0]; 
return glue({get(x_96305, NM(97), SITE(158508)), TX(2661), get(x_96305, NM(104), SITE(158509))});
}
// function 150722
Value w17688(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_96355 = c.fn->held_()[0];  Value l_96364 = c[0]; 
return Value(({ Value t244416 = ({ const Value t244415[] = {get(l_96364, NM(1), SITE(158661))}; call(G.landOf3_4535, undefined, t244415, uint32_t(1)); }); equal(t244416, get(get(run9_96355, NM(911), SITE(158662)), NM(63), SITE(158663))); }));
}
// hear 150975
Value w17727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_96493 = c[0]; Value broke_96494 = c[1]; Value hand7_96495 = c[2]; 
const Value t244798 = get(self, NM(3402), SITE(159205)); needObject(t244798); Value S37_96496 = get(t244798, NM(575), SITE(159206)); Value host4_96497 = get(t244798, NM(2135), SITE(159207));
if (!truthy(car3_96493)) {
return ({ const Value t244799 = self; invoke(t244799, NM(2052), SITE(159208), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_96496, NM(2253), SITE(159209)))) {
return undefined;
}
if (!truthy(get(self, NM(1363), SITE(159210)))) {
(void)({ const Value t244800 = self; ({ const Value t244801[] = {made(SHAPE(2470), {Value(true), car3_96493, Value(true)})}; invoke(t244800, NM(350), SITE(159211), t244801, uint32_t(1)); }); });
}
(void)({ const Value t244802 = car3_96493; set(get(S37_96496, NM(2253), SITE(159212)), NM(912), t244802, SITE(159213)); t244802; });
(void)({ const Value t244803 = get(car3_96493, NM(92), SITE(159214)); set(S37_96496, NM(92), t244803, SITE(159215)); t244803; });
(void)({ const Value t244804 = ({ 0.0; undefined; }); set(S37_96496, NM(2272), t244804, SITE(159216)); t244804; });
(void)({ const Value t244805 = TX(2186); set(S37_96496, NM(1001), t244805, SITE(159217)); t244805; });
if (truthy(hand7_96495)) {
(void)({ const Value t244807 = ({ Obj* t244806 = object(2); copyInto(t244806, get(S37_96496, NM(2279), SITE(159218))); t244806->put(NM(488), Value(2.0)); Value{t244806}; }); set(S37_96496, NM(2279), t244807, SITE(159219)); t244807; });
}
(void)({ const Value t244808 = get(self, NM(3402), SITE(159220)); invoke(t244808, NM(3774), SITE(159221), nullptr, uint32_t(0)); });
(void)({ const Value t244809[] = {get(self, NM(179), SITE(159223))}; call(global(NM(2289), SITE(159222)), undefined, t244809, uint32_t(1)); });
(void)({ const Value t244810 = host4_96497; ({ const Value t244811[] = {TX(4596), made(SHAPE(58), {Value(true)})}; invoke(t244810, NM(2269), SITE(159224), t244811, uint32_t(2)); }); });
if (truthy(hand7_96495)) {
{
(void)({ const Value t244812 = host4_96497; ({ const Value t244813[] = {TX(2631), made(SHAPE(1029), {Value(72.0), Value(0.0)})}; invoke(t244812, NM(2269), SITE(159225), t244813, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_96498 = ({ const Value t244814 = global(NM(1010), SITE(159226)); invoke(t244814, NM(921), SITE(159227), nullptr, uint32_t(0)); });
(void)({ const Value t244815 = host4_96497; ({ const Value t244816[] = {TX(2631), made(SHAPE(1029), {Value(72.0), Value(0.0)})}; invoke(t244815, NM(2269), SITE(159228), t244816, uint32_t(2)); }); });
(void)({ const Value t244817[] = {Value(function(w17728, "", 0, {host4_96497, self}, 2)), Value(500.0)}; call(global(NM(1012), SITE(159229)), undefined, t244817, uint32_t(2)); });
(void)({ const Value t244819 = ({ const Value t244818[] = {Value(function(w17729, "", 0, {host4_96497, t0_96498, broke_96494, S37_96496, car3_96493, self}, 2)), Value(60.0)}; call(global(NM(2292), SITE(159230)), undefined, t244818, uint32_t(2)); }); set(self, NM(179), t244819, SITE(159231)); t244819; });
return undefined;
}
// function 151552
Value w17755(const Call& c) { (void)c;     Value c2_96519 = c[0]; 
return ({ const Value t244871 = c2_96519; ({ const Value t244872[] = {TX(3642), Value(function(w17756, "", 1, {c2_96519}, 2))}; invoke(t244871, NM(2156), SITE(159287), t244872, uint32_t(2)); }); });
}
// function 151592
Value w17767(const Call& c) { (void)c;   const Value c2_96548 = c.fn->held_()[0];  Value p_96549 = c[0]; 
return ({ const Value t244945 = p_96549; ({ const Value t244946[] = {Value(0.21), Value(0.24), Value(function(w17768, "", 1, {c2_96548}, 2))}; invoke(t244945, NM(410), SITE(159367), t244946, uint32_t(3)); }); });
}
// function 153406
Value w18048(const Call& c) { (void)c;     Value p3_97242 = c[0]; 
return ({ const Value t246671 = p3_97242; ({ const Value t246672[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1680), Value(0.0)}; invoke(t246671, NM(108), SITE(160763), t246672, uint32_t(6)); }); });
}
// function 153450
Value w18062(const Call& c) { (void)c;      
return Value(1.0);
}
// function 153555
Value w18118(const Call& c) { (void)c;   const Value d_97283 = c.fn->held_()[0];  Value q2_97291 = c[0]; 
return Value((num(q2_97291) * (0.2 + (0.8 * num(d_97283)))));
}
// cold2 154120
Value w18162(const Call& c) { Globals& G = *now_; (void)c;     Value p_97417 = c[0]; Value t_97418 = c[1]; Value t247151 = c[2]; if (t247151.undef()) t247151 = Value(object()); Value s2_97419 = t247151; 
(void)({ const Value t247152 = p_97417; ({ const Value t247153[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t247152, NM(289), SITE(161175), t247153, uint32_t(3)); }); });
(void)({ const Value t247154 = p_97417; ({ const Value t247155[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t247156 = p_97417; ({ const Value t247157[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16096)}), listed({Value(0.35), TX(16097)}), listed({Value(1.0), TX(16098)})}; invoke(t247156, NM(201), SITE(161176), t247157, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t247154, NM(108), SITE(161177), t247155, uint32_t(7)); }); });
(void)({ const Value t247158 = p_97417; ({ const Value t247159[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_4800, Value(0.01)}; invoke(t247158, NM(168), SITE(161178), t247159, uint32_t(3)); }); });
for (Walk t247160(listed({Value(0.62), Value(0.92)})); t247160.next();) { Value y_97420 = t247160.now();
(void)({ const Value t247161 = p_97417; ({ const Value t247162[] = {Value(0.05), y_97420, Value(0.025), Value(0.16), TX(4086), Value(1.0), Value(0.01)}; invoke(t247161, NM(108), SITE(161179), t247162, uint32_t(7)); }); });
}
if (truthy(get(s2_97419, NM(350), SITE(161180)))) {
{
(void)({ const Value t247163 = p_97417; ({ const Value t247164[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16099), Value(1.0), Value(0.01)}; invoke(t247163, NM(108), SITE(161181), t247164, uint32_t(7)); }); });
(void)({ const Value t247165 = p_97417; ({ const Value t247166[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t247165, NM(288), SITE(161182), t247166, uint32_t(5)); }); });
for (Walk t247167(listed({Value(0.3), Value(0.55)})); t247167.next();) { Value y_97421 = t247167.now();
(void)({ const Value t247168 = p_97417; ({ const Value t247169[] = {listed({listed({Value(0.04), y_97421}), listed({Value(0.51), y_97421})}), TX(3900), Value(0.008)}; invoke(t247168, NM(168), SITE(161183), t247169, uint32_t(3)); }); });
}
(void)({ const Value t247170 = p_97417; ({ const Value t247171[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3679)}; invoke(t247170, NM(108), SITE(161184), t247171, uint32_t(5)); }); });
(void)({ const Value t247172 = p_97417; ({ const Value t247173[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16100)}; invoke(t247172, NM(108), SITE(161185), t247173, uint32_t(5)); }); });
(void)({ const Value t247174 = p_97417; ({ const Value t247175[] = {Value(0.36), Value(0.55), Value(function(w18163, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t247174, NM(410), SITE(161186), t247175, uint32_t(5)); }); });
(void)({ const Value t247176 = p_97417; ({ const Value t247177[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4033)}; invoke(t247176, NM(108), SITE(161187), t247177, uint32_t(5)); }); });
(void)({ const Value t247178 = p_97417; ({ const Value t247179[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16101), Value(1.0), Value(0.01)}; invoke(t247178, NM(108), SITE(161188), t247179, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t247180 = p_97417; ({ const Value t247181[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4186), TX(3624), Value(0.0), Value(0.004)}; invoke(t247180, NM(108), SITE(161189), t247181, uint32_t(8)); }); });
(void)({ const Value t247182 = listed({TX(16102), TX(8182), TX(16103), TX(16104)}); ({ const Value t247183[] = {Value(function(w18164, "", 2, {p_97417}, 2))}; invoke(t247182, NM(12), SITE(161190), t247183, uint32_t(1)); }); });
(void)({ const Value t247184 = p_97417; ({ const Value t247185[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4101), Value(0.005)}; invoke(t247184, NM(168), SITE(161191), t247185, uint32_t(3)); }); });
(void)({ const Value t247186 = p_97417; ({ const Value t247187[] = {Value(0.27), Value(0.775), Value(0.014), TX(3752)}; invoke(t247186, NM(94), SITE(161192), t247187, uint32_t(4)); }); });
(void)({ const Value t247188 = listed({listed({TX(1718), Value(0.36), Value(1.12), TX(1605)}), listed({TX(3752), Value(0.3), Value(1.06), TX(5014)}), listed({TX(4092), Value(0.42), Value(1.02), TX(1387)})}); ({ const Value t247189[] = {Value(function(w18165, "", 1, {p_97417}, 2))}; invoke(t247188, NM(12), SITE(161193), t247189, uint32_t(1)); }); });
(void)({ const Value t247190 = p_97417; ({ const Value t247191[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16105), TX(4033), Value(0.0), Value(0.012)}; invoke(t247190, NM(108), SITE(161194), t247191, uint32_t(8)); }); });
(void)({ const Value t247192 = p_97417; ({ const Value t247193[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(860), {Value(1.0)})}; invoke(t247192, NM(912), SITE(161195), t247193, uint32_t(5)); }); });
(void)({ const Value t247194 = p_97417; ({ const Value t247195[] = {Value(0.18), Value(0.335), Value(0.012), TX(16106)}; invoke(t247194, NM(94), SITE(161196), t247195, uint32_t(4)); }); });
return undefined;
}
// state3 154725
Value w18226(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_97578 = c[0]; Value s2_97579 = c[1]; Value r_97580 = c[2]; Value touch2_97581 = c[3]; Value n3_97582 = c[4]; 
Value H6_97583 = ({ const Value t247648 = get(get(shop2_97578, NM(529), SITE(161515)), NM(426), SITE(161516)); truthy(t247648) ? t247648 : G.NONE7_4812; });
if (truthy(({ Value t247650; t247650 = ({ const Value t247651 = get(shop2_97578, NM(424), SITE(161517)); if (t247651.none()) goto L247649; get(t247651, NM(906), SITE(161518)); }); L247649: t247650; }))) {
return ({ Obj* t247652 = object(2); copyInto(t247652, ({ const Value t247653[] = {shop2_97578, s2_97579}; call(G.state2_4795, undefined, t247653, uint32_t(2)); })); t247652->put(NM(3815), ({ const Value t247654[] = {({ Obj* t247655 = object(2); copyInto(t247655, s2_97579); t247655->put(NM(26), Value(1.0)); Value{t247655}; })}; call(G.key5_4789, undefined, t247654, uint32_t(1)); })); Value{t247652}; });
}
return made(SHAPE(2505), {Value((truthy(({ const bool t247658 = less(({ const Value t247656[] = {TX(4041)}; call(touch2_97581, undefined, t247656, uint32_t(1)); }), Value(8.0), 0); t247658 ? Value(t247658) : ({ const Value t247657 = get(s2_97579, NM(3823), SITE(161519)); !truthy(t247657) ? t247657 : Value((Jmod(std::floor((num(get(shop2_97578, NM(104), SITE(161520))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t247659[] = {TX(630)}; call(touch2_97581, undefined, t247659, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t247660[] = {TX(3638)}; call(n3_97582, undefined, t247660, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_97580, TX(16183))), (truthy(lengthOf(get(H6_97583, NM(1920), SITE(161525)), SITE(161526))) ? ({ const Value t247668 = ({ Value t247662; t247662 = ({ const Value t247663 = get(shop2_97578, NM(2135), SITE(161521)); const Value t247664 = get(t247663, NM(1859), SITE(161522)); if (t247664.none()) goto L247661; ({ const Value t247665[] = {({ const Value t247666 = get(H6_97583, NM(1920), SITE(161523)); ({ const Value t247667[] = {Value((-1.0))}; invoke(t247666, NM(6), SITE(161524), t247667, uint32_t(1)); }); })}; call(t247664, t247663, t247665, uint32_t(1)); }); }); L247661: t247662; }); !t247668.none() ? t247668 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t247673 = listed({Value(double(i32((num(get(H6_97583, NM(1922), SITE(161527))) / 5.0)) | i32(0.0))), get(H6_97583, NM(1987), SITE(161528)), get(H6_97583, NM(994), SITE(161529)), lengthOf(get(H6_97583, NM(1920), SITE(161530)), SITE(161531)), lengthOf(get(H6_97583, NM(1345), SITE(161532)), SITE(161533)), get(H6_97583, NM(1376), SITE(161534)), ({ const Value t247671 = ({ const Value t247669 = global(NM(2), SITE(161535)); ({ const Value t247670[] = {get(H6_97583, NM(57), SITE(161536))}; invoke(t247669, NM(421), SITE(161537), t247670, uint32_t(1)); }); }); ({ const Value t247672[] = {TX(26)}; invoke(t247671, NM(42), SITE(161538), t247672, uint32_t(1)); }); })}); ({ const Value t247674[] = {TX(2700)}; invoke(t247673, NM(42), SITE(161539), t247674, uint32_t(1)); }); }), Value(less(({ const Value t247675[] = {TX(1325)}; call(touch2_97581, undefined, t247675, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t247678 = double(i32(num(({ const Value t247676[] = {TX(1325)}; call(n3_97582, undefined, t247676, uint32_t(1)); }))) & i32(1.0)); !truthy(t247678) ? Value(t247678) : Value(less(({ const Value t247677[] = {TX(1325)}; call(touch2_97581, undefined, t247677, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t247679[] = {TX(1325)}; call(touch2_97581, undefined, t247679, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t247680[] = {TX(3642)}; call(touch2_97581, undefined, t247680, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_97580, TX(16184))), Value(equal(r_97580, TX(16185))), Value(equal(r_97580, TX(1012))), Value(equal(r_97580, TX(2406))), Value(equal(r_97580, TX(16186))), Value(equal(r_97580, TX(16187))), Value(equal(r_97580, TX(16188))), Value(equal(r_97580, TX(199))), Value(equal(r_97580, TX(16189)))});
}
// function 154935
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97671 = c[0]; 
const Value t247931 = c2_97671; needObject(t247931); Value P14_97672 = get(t247931, NM(614), SITE(161714)); Value x_97673 = add(get(get(get(P14_97672, NM(6), SITE(161715)), NM(851), SITE(161716)), NM(0), SITE(161717)), Value(0.9)); Value w_97674 = ({ const Value t247932[] = {TX(2781), get(P14_97672, NM(426), SITE(161718)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t247932, uint32_t(3)); });
(void)({ const Value t247935 = ({ const Value t247933 = w_97674; ({ const Value t247934[] = {x_97673, Value(1.0)}; invoke(t247933, NM(900), SITE(161719), t247934, uint32_t(2)); }); }); ({ const Value t247936[] = {Value(1.0)}; invoke(t247935, NM(625), SITE(161720), t247936, uint32_t(1)); }); });
Value t0_97675 = get(w_97674, NM(104), SITE(161721));
(void)({ const Value t247945 = ({ const Value t247943 = ({ const Value t247941 = ({ const Value t247939 = ({ const Value t247937 = w_97674; ({ const Value t247938[] = {TX(781), Value(3.2), made(SHAPE(2513), {TX(772), made(SHAPE(912), {listed({Value(0.12), Value(0.34)})})})}; invoke(t247937, NM(904), SITE(161722), t247938, uint32_t(3)); }); }); ({ const Value t247940[] = {TX(51), Value(0.8)}; invoke(t247939, NM(904), SITE(161723), t247940, uint32_t(2)); }); }); ({ const Value t247942[] = {TX(753), Value(1.8), made(SHAPE(863), {made(SHAPE(887), {Value((-0.3))})})}; invoke(t247941, NM(904), SITE(161724), t247942, uint32_t(3)); }); }); ({ const Value t247944[] = {get(P14_97672, NM(426), SITE(161725)), Value(1.0)}; invoke(t247943, NM(900), SITE(161726), t247944, uint32_t(2)); }); }); invoke(t247945, NM(65), SITE(161727), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97674, NM(104), SITE(161728)), Value(array()), Value(array()), Value(function(w18263, "at", 1, {w_97674}, 2))});
}
// play 155533
Value w18371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97975 = c[0]; 
const Value t248808 = c2_97975; needObject(t248808); Value P14_97976 = get(t248808, NM(614), SITE(162221)); double a2_97977 = ({ Value t248809 = add(get(P14_97976, NM(108), SITE(162222)), Value(0.35)); Jmin(num(t248809), (num(get(P14_97976, NM(272), SITE(162223))) - 2.0)); }); Value z_97978 = ({ const Value t248810[] = {TX(2694), Value((a2_97977 + 1.5))}; construct(G.Way2_4691, t248810, uint32_t(2)); });
(void)({ const Value t248817 = ({ const Value t248815 = ({ const Value t248813 = ({ const Value t248811 = z_97978; ({ const Value t248812[] = {Value((-1.0))}; invoke(t248811, NM(625), SITE(162224), t248812, uint32_t(1)); }); }); ({ const Value t248814[] = {TX(783), Value(3.2)}; invoke(t248813, NM(904), SITE(162225), t248814, uint32_t(2)); }); }); ({ const Value t248816[] = {add(get(P14_97976, NM(272), SITE(162226)), Value(0.6)), Value(1.0)}; invoke(t248815, NM(900), SITE(162227), t248816, uint32_t(2)); }); }); ({ const Value t248818[] = {Value(1.0)}; invoke(t248817, NM(65), SITE(162228), t248818, uint32_t(1)); }); });
return made(SHAPE(900), {Value(6.0), listed({Value((a2_97977 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2694), TX(16301)})}), Value(array()), Value(function(w18372, "at", 1, {Value(a2_97977), z_97978}, 2))});
}
// eased 155900
Value w18412(const Call& c) { (void)c;     Value d_98068 = c[0]; 
return Value((equal(get(d_98068, NM(117), SITE(162318)), TX(1276)) || equal(get(d_98068, NM(117), SITE(162319)), TX(4250))));
}
// function 157150
Value w18495(const Call& c) { (void)c;     Value c2_98288 = c[0]; 
return get(get(c2_98288, NM(404), SITE(162609)), NM(912), SITE(162610));
}
// function 157321
Value w18545(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98443 = c[0]; 
const Value t249785 = c2_98443; needObject(t249785); Value P14_98444 = get(t249785, NM(614), SITE(162954)); Value x_98445 = add(get(get(get(P14_98444, NM(6), SITE(162955)), NM(613), SITE(162956)), NM(0), SITE(162957)), Value(0.5)); Value w_98446 = ({ const Value t249786[] = {TX(2787), get(P14_98444, NM(426), SITE(162958)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249786, uint32_t(3)); });
(void)({ const Value t249789 = ({ const Value t249787 = w_98446; ({ const Value t249788[] = {add(x_98445, Value(0.4)), Value(1.15), made(SHAPE(98), {TX(2938)})}; invoke(t249787, NM(900), SITE(162959), t249788, uint32_t(3)); }); }); ({ const Value t249790[] = {Value((-1.0))}; invoke(t249789, NM(625), SITE(162960), t249790, uint32_t(1)); }); });
Value t0_98447 = get(w_98446, NM(104), SITE(162961)); Value SHUT2_98448 = add(t0_98447, Value(1.9));
(void)({ const Value t249797 = ({ const Value t249795 = ({ const Value t249793 = ({ const Value t249791 = w_98446; ({ const Value t249792[] = {TX(779), Value(2.6)}; invoke(t249791, NM(904), SITE(162962), t249792, uint32_t(2)); }); }); ({ const Value t249794[] = {TX(677), Value(1.4)}; invoke(t249793, NM(904), SITE(162963), t249794, uint32_t(2)); }); }); ({ const Value t249796[] = {get(P14_98444, NM(426), SITE(162964)), Value(1.15)}; invoke(t249795, NM(900), SITE(162965), t249796, uint32_t(2)); }); }); invoke(t249797, NM(65), SITE(162966), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98446, NM(104), SITE(162967)), Value(array()), listed({listed({SHUT2_98448, TX(139), Value(0.0), Value(0.2)})}), Value(function(w18546, "at", 1, {w_98446, SHUT2_98448, t0_98447, x_98445}, 2))});
}
// part 157553
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98536 = c[0]; 
return ({ const Value t249990 = get(self, NM(905), SITE(163140)); const Value t249991 = k_98536; Value t249989 = element(t249990, t249991); if (!truthy(t249989)) { t249989 = ({ const Value t249992 = self; ({ const Value t249993[] = {get(self, NM(41), SITE(163141)), element(get(get(self, NM(41), SITE(163142)), NM(511), SITE(163143)), k_98536), k_98536}; invoke(t249992, NM(1024), SITE(163144), t249993, uint32_t(3)); }); }); put(t249990, t249991, t249989); } t249989; });
}
// cues 158328
Value w18685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_98798 = c.fn->held_()[0]; const Value h4_98799 = c.fn->held_()[1];  Value o_98803 = c[0]; Value now4_98804 = c[1]; Value from3_98805 = c[2]; Value to_98806 = c[3]; 
(void)({ const Value t251041 = o_98803; Value t251040 = get(t251041, NM(2381), SITE(164145)); if (!truthy(t251040)) { t251040 = construct(global(NM(433), SITE(164147)), nullptr, uint32_t(0)); set(t251041, NM(2381), t251040, SITE(164146)); } t251040; });
for (Walk t251042(get(o_98803, NM(2132), SITE(164148))); t251042.next();) { Value q2_98807 = t251042.now();
{
if (truthy(({ const Value t251047 = ({ const Value t251043 = get(o_98803, NM(2381), SITE(164149)); ({ const Value t251044[] = {q2_98807}; invoke(t251043, NM(10), SITE(164150), t251044, uint32_t(1)); }); }); truthy(t251047) ? t251047 : Value(({ double t251046 = ({ Value t251045 = element(q2_98807, 0.0); (num(t251045) - num(call(now4_98804, undefined, nullptr, uint32_t(0)))); }); less(Value(t251046), add(Value(G.AHEAD2_4963), dt_98798), 1); })); }))) {
continue;
}
(void)({ const Value t251048 = get(o_98803, NM(2381), SITE(164151)); ({ const Value t251049[] = {q2_98807}; invoke(t251048, NM(437), SITE(164152), t251049, uint32_t(1)); }); });
if ((less(element(q2_98807, 0.0), to_98806, 3) || (({ Value t251050 = element(q2_98807, 0.0); less(t251050, Value((num(from3_98805) - 0.02)), 0); }) && !({ Value t251051 = element(q2_98807, 4.0); less(t251051, add(call(now4_98804, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t251053; t251053 = ({ const Value t251054 = h4_98799; const Value t251055 = get(t251054, NM(2065), SITE(164153)); if (t251055.none()) goto L251052; ({ const Value t251056[] = {element(q2_98807, 1.0), ({ const Value t251057 = element(q2_98807, 2.0); truthy(t251057) ? t251057 : Value(0.0); }), ({ const Value t251058 = self; ({ const Value t251059[] = {element(q2_98807, 3.0)}; invoke(t251058, NM(1960), SITE(164154), t251059, uint32_t(1)); }); }), Value(function(w18686, "", 0, {q2_98807, now4_98804}, 2)), (({ Value t251060 = element(q2_98807, 4.0); equal(t251060, ({ 0.0; undefined; })); }) ? null : Value(function(w18687, "", 0, {q2_98807, now4_98804}, 2))), made(SHAPE(2571), {o_98803})}; call(t251055, t251054, t251056, uint32_t(6)); }); }); L251052: t251053; });
}
}
return undefined;
}
// back 158367
Value w18695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251092 = null; set(self, NM(484), t251092, SITE(164203)); t251092; });
return undefined;
}
// function 158475
Value w18718(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_98879 = c[0]; 
return ({ const Value t251367 = ({ Value t251365; t251365 = ({ const Value t251366 = element(get(self, NM(1308), SITE(164490)), id_98879); if (t251366.none()) goto L251364; get(t251366, NM(97), SITE(164491)); }); L251364: t251365; }); truthy(t251367) ? t251367 : Value(0.0); });
}
// function 158565
Value w18730(const Call& c) { (void)c;   const Value R3_98900 = c.fn->held_()[0]; const Value G15_98898 = c.fn->held_()[1]; const double up6_98906 = num(c.fn->held_()[2]); const Value a2_98902 = c.fn->held_()[3];  Value p2_98947 = c[0]; 
return ({ const Value t251665 = R3_98900; ({ const Value t251666[] = {p2_98947, G15_98898, Value(up6_98906), a2_98902}; invoke(t251665, NM(1675), SITE(164752), t251666, uint32_t(4)); }); });
}
// function 158693
Value w18751(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_99020 = num(c.fn->held_()[0]);  Value p2_99022 = c[0]; 
return ({ const Value t251800 = p2_99022; ({ const Value t251801[] = {Value(0.0), Value(0.02), Value(function(w18752, "", 1, {Value(w_99020), self}, 2)), Value(0.13)}; invoke(t251800, NM(410), SITE(164926), t251801, uint32_t(4)); }); });
}
// function 159361
Value w18877(const Call& c) { Globals& G = *now_; (void)c;   const Value d_99326 = c.fn->held_()[0]; const Value u_99327 = c.fn->held_()[1];  Value p2_99328 = c[0]; 
(void)({ const Value t252501 = p2_99328; ({ const Value t252502[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(16477), G.INK16_5019, Value(0.01)}; invoke(t252501, NM(108), SITE(165553), t252502, uint32_t(7)); }); });
(void)({ const Value t252503 = p2_99328; ({ const Value t252504[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(16478), Value(0.012)}; invoke(t252503, NM(168), SITE(165554), t252504, uint32_t(3)); }); });
{ double n4_99331 = 0.0;
for (; (n4_99331 < 10.0); (n4_99331 = (n4_99331 + 1.0))) {
(void)({ const Value t252506 = p2_99328; ({ const Value t252507[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_99331 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_99331 * 0.068)))})}), TX(16479), Value(0.003)}; invoke(t252506, NM(168), SITE(165555), t252507, uint32_t(3)); }); });
} }
(void)({ const Value t252508 = p2_99328; ({ const Value t252509[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(16480), Value(0.014)}; invoke(t252508, NM(94), SITE(165556), t252509, uint32_t(6)); }); });
(void)({ const Value t252510 = p2_99328; ({ const Value t252511[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(16481), Value(0.006)}; invoke(t252510, NM(94), SITE(165557), t252511, uint32_t(6)); }); });
(void)({ const Value t252512 = p2_99328; ({ const Value t252513[] = {(truthy(get(d_99326, NM(2227), SITE(165558))) ? TX(16482) : TX(16483)), Value(0.28), Value(0.31), Value(0.05), TX(3679), TX(34), Value(600.0)}; invoke(t252512, NM(104), SITE(165559), t252513, uint32_t(7)); }); });
(void)({ const Value t252514 = p2_99328; ({ const Value t252515[] = {TX(16484), Value((-0.28)), Value(0.31), Value(0.04), TX(3691)}; invoke(t252514, NM(104), SITE(165560), t252515, uint32_t(5)); }); });
(void)({ const Value t252516 = p2_99328; ({ const Value t252517[] = {TX(16485), Value((-0.28)), Value(0.26), Value(0.04), TX(3691)}; invoke(t252516, NM(104), SITE(165561), t252517, uint32_t(5)); }); });
(void)({ const Value t252518 = p2_99328; ({ const Value t252519[] = {({ const Value t252520[] = {get(d_99326, NM(1182), SITE(165562))}; call(G.sec6_5028, undefined, t252520, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(16486)}; invoke(t252518, NM(104), SITE(165563), t252519, uint32_t(5)); }); });
if (less(u_99327, Value(0.12), 1)) {
(void)({ const Value t252521 = p2_99328; ({ const Value t252522[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t252523[] = {Value(0.14), Value(0.42), ({ const Value t252524[] = {Value(((num(u_99327) - 0.12) / 0.2))}; call(G.clamp44_5016, undefined, t252524, uint32_t(1)); })}; call(G.mix31_5017, undefined, t252523, uint32_t(3)); }), Value(0.2)})}), TX(16447), Value(0.009)}; invoke(t252521, NM(168), SITE(165564), t252522, uint32_t(3)); }); });
}
Value s2_99329 = ({ const Value t252525[] = {get(d_99326, NM(2002), SITE(165565))}; call(G.sec6_5028, undefined, t252525, uint32_t(1)); }); double n3_99330 = std::floor((({ Value t252527 = ({ const Value t252526[] = {Value(((num(u_99327) - 0.36) / 0.5))}; call(G.clamp44_5016, undefined, t252526, uint32_t(1)); }); (num(t252527) * num(lengthOf(s2_99329, SITE(165566)))); }) + 0.001));
(void)({ const Value t252528 = p2_99328; ({ const Value t252529[] = {({ const Value t252530 = s2_99329; ({ const Value t252531[] = {Value(0.0), Value(n3_99330)}; invoke(t252530, NM(197), SITE(165567), t252531, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_99330))), Value(0.03), Value(0.085), TX(16487), TX(34), Value(600.0)}; invoke(t252528, NM(104), SITE(165568), t252529, uint32_t(7)); }); });
if (less(u_99327, Value(0.9), 1)) {
(void)({ const Value t252532 = p2_99328; ({ const Value t252533[] = {add(TX(16488), get(d_99326, NM(374), SITE(165569))), Value(0.28), Value((-0.05)), Value(0.045), TX(16487)}; invoke(t252532, NM(104), SITE(165570), t252533, uint32_t(5)); }); });
}
if ((less(u_99327, Value(0.3), 1) && less(u_99327, Value(0.98), 0))) {
(void)({ const Value t252534 = p2_99328; ({ const Value t252535[] = {Value((0.16 + (0.24 * num(({ const Value t252536[] = {Value(((num(u_99327) - 0.36) / 0.5))}; call(G.clamp44_5016, undefined, t252536, uint32_t(1)); }))))), Value(0.05), Value(function(w18878, "", 1, {}, 2))}; invoke(t252534, NM(410), SITE(165571), t252535, uint32_t(3)); }); });
}
return undefined;
}
// text 161550
Value w19169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100495 = c[0]; Value s2_100496 = c[1]; Value a2_100497 = c[2]; Value b_100498 = c[3]; Value size2_100499 = c[4]; Value w_100500 = c[5]; Value col_100501 = c[6]; Value t255551 = c[7]; if (t255551.undef()) t255551 = Value(600.0); Value bold_100502 = t255551; 
Value x_100503 = get(p_100495, NM(0), SITE(167810));
(void)({ const Value t255552 = glue({bold_100502, TX(6693)}); set(x_100503, NM(48), t255552, SITE(167811)); t255552; });
double wide4_100504 = ((num(get(({ const Value t255553 = x_100503; ({ const Value t255554[] = {s2_100496}; invoke(t255553, NM(50), SITE(167812), t255554, uint32_t(1)); }); }), NM(51), SITE(167813))) / 20.0) * num(size2_100499));
(void)({ const Value t255555 = p_100495; ({ const Value t255556[] = {s2_100496, a2_100497, b_100498, (less(Value(wide4_100504), w_100500, 1) ? Value(((num(size2_100499) * num(w_100500)) / wide4_100504)) : size2_100499), col_100501, TX(34), bold_100502}; invoke(t255555, NM(104), SITE(167814), t255556, uint32_t(7)); }); });
return undefined;
}
// calendar 161927
Value w19217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100658 = c[0]; 
const Value t256089 = listOf(G.CAL_5158); Value a2_100659 = element(t256089, 0.0); Value y_100660 = element(t256089, 1.0); Value w_100661 = element(t256089, 2.0); Value raced_100662 = ({ const Value t256090[] = {get(get(self, NM(768), SITE(168208)), NM(2222), SITE(168209))}; construct(global(NM(433), SITE(168210)), t256090, uint32_t(1)); });
(void)({ const Value t256091 = p_100658; ({ const Value t256092[] = {add(a2_100659, Value(0.005)), Value((num(y_100660) - 0.006)), w_100661, Value((1.42 * num(w_100661))), TX(16748), Value(0.0)}; invoke(t256091, NM(108), SITE(168211), t256092, uint32_t(6)); }); });
(void)({ const Value t256093 = p_100658; ({ const Value t256094[] = {a2_100659, y_100660, Value(function(w19218, "", 1, {raced_100662, self}, 2)), Value(0.0), w_100661}; invoke(t256093, NM(410), SITE(168212), t256094, uint32_t(5)); }); });
{ double n3_100669 = 0.0;
for (; ({ double t256097 = n3_100669; (t256097 < ({ double t256096 = G.WEEKS2_5162; (t256096 - G.LEFT3_5163); })); }); (n3_100669 = (n3_100669 + 1.0))) {
(void)({ const Value t256098 = self; ({ const Value t256099[] = {p_100658, Value(n3_100669), Value(1.0)}; invoke(t256098, NM(447), SITE(168213), t256099, uint32_t(3)); }); });
} }
return undefined;
}
// garden 161951
Value w19221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_100684 = std::ceil(({ Value t256137 = element(G.PANE2_5155, 2.0); (num(t256137) * num(get(self, NM(117), SITE(168223)))); })); double h4_100685 = std::ceil(({ Value t256138 = element(G.PANE2_5155, 3.0); (num(t256138) * num(get(self, NM(117), SITE(168224)))); })); double g_100686 = ({ const double t256139 = (w_100684 / G.ACROSS_5156); set(self, NM(201), Value(t256139), SITE(168225)); t256139; }); Value bare6_100688 = ({ const Value t256140 = f19222(w_100684, h4_100685); set(self, NM(248), t256140, SITE(168226)); t256140; }); Value snow2_100689 = ({ const Value t256141 = f19222(w_100684, h4_100685); set(self, NM(209), t256141, SITE(168227)); t256141; }); Value b_100690 = ({ const Value t256142 = get(G.PLACES7_5095, NM(2801), SITE(168228)); ({ const Value t256143[] = {Value(G.ACROSS_5156)}; invoke(t256142, NM(212), SITE(168229), t256143, uint32_t(1)); }); }); Value W8_100692 = TX(16907);
(void)f19223(bare6_100688, Value(function(w19224, "", 1, {b_100690}, 2)), g_100686, w_100684, h4_100685);
if (truthy(get(get(self, NM(768), SITE(168230)), NM(3036), SITE(168231)))) {
{
Value sky2_100697 = ({ const Value t256144 = f19222(w_100684, h4_100685); set(self, NM(336), t256144, SITE(168232)); t256144; }); Value q2_100698 = ({ const Value t256147 = ({ const Value t256145 = bare6_100688; ({ const Value t256146[] = {TX(311)}; invoke(t256145, NM(605), SITE(168233), t256146, uint32_t(1)); }); }); ({ const Value t256148[] = {Value(0.0), Value(0.0), Value(w_100684), Value(h4_100685)}; invoke(t256147, NM(1022), SITE(168234), t256148, uint32_t(4)); }); }); Value z_100699 = get(q2_100698, NM(607), SITE(168235)); Value tone3_100700 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_100701 = 0.0;
for (; (j_100701 < h4_100685); (j_100701 = (j_100701 + 1.0))) {
{
Value row7_100702 = Value(array());
{ double i_100706 = 0.0;
for (; (i_100706 < w_100684); (i_100706 = (i_100706 + 1.0))) {
(void)({ const Value t256151 = row7_100702; ({ const Value t256152[] = {Value((({ double t256153 = (j_100701 * w_100684); (t256153 + i_100706); }) * 4.0))}; invoke(t256151, NM(5), SITE(168236), t256152, uint32_t(1)); }); });
} }
Value lum2_100703 = ({ const Value t256156 = ({ const Value t256154 = row7_100702; ({ const Value t256155[] = {Value(function(w19225, "", 1, {z_100699}, 2))}; invoke(t256154, NM(41), SITE(168237), t256155, uint32_t(1)); }); }); ({ const Value t256157[] = {Value(function(w19226, "", 2, {}, 2))}; invoke(t256156, NM(21), SITE(168238), t256157, uint32_t(1)); }); }); Value top2_100704 = element(lum2_100703, double(i32((w_100684 * 0.97)) | i32(0.0))); Value o_100705 = ({ const Value t256158 = row7_100702; ({ const Value t256159[] = {Value(function(w19227, "", 1, {z_100699, top2_100704}, 2))}; invoke(t256158, NM(332), SITE(168239), t256159, uint32_t(1)); }); });
if ((j_100701 < (h4_100685 * 0.5))) {
{ double c2_100711 = 0.0;
for (; (c2_100711 < 3.0); (c2_100711 = (c2_100711 + 1.0))) {
(void)({ double t256162 = c2_100711; ({ const Value t256161 = element(z_100699, add(o_100705, Value(c2_100711))); put(tone3_100700, Value(t256162), t256161); t256161; }); });
} }
}
for (Walk t256163(row7_100702); t256163.next();) { Value o2_100712 = t256163.now();
{
double far6_100713 = ({ double t256168 = ({ double t256166 = std::fabs(({ Value t256164 = element(z_100699, o2_100712); (num(t256164) - num(element(tone3_100700, 0.0))); })); (t256166 + std::fabs(({ Value t256165 = element(z_100699, add(o2_100712, Value(1.0))); (num(t256165) - num(element(tone3_100700, 1.0))); }))); }); (t256168 + std::fabs(({ Value t256167 = element(z_100699, add(o2_100712, Value(2.0))); (num(t256167) - num(element(tone3_100700, 2.0))); }))); });
(void)({ Value t256171 = add(o2_100712, Value(3.0)); ({ const double t256170 = ((j_100701 < (h4_100685 * 0.62)) ? (num(({ const Value t256169[] = {Value(((far6_100713 - 14.0) / 40.0))}; call(G.clamp49_5151, undefined, t256169, uint32_t(1)); })) * 255.0) : 255.0); put(z_100699, t256171, Value(t256170)); t256170; }); });
}
}
}
} }
(void)({ const Value t256174 = ({ const Value t256172 = sky2_100697; ({ const Value t256173[] = {TX(311)}; invoke(t256172, NM(605), SITE(168240), t256173, uint32_t(1)); }); }); ({ const Value t256175[] = {q2_100698, Value(0.0), Value(0.0)}; invoke(t256174, NM(608), SITE(168241), t256175, uint32_t(3)); }); });
}
}
(void)f19223(snow2_100689, Value(function(w19228, "", 1, {W8_100692, b_100690}, 2)), g_100686, w_100684, h4_100685);
return undefined;
}
// heardpump 162644
Value w19322(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101118 = c[0]; 
return made(SHAPE(2649), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5197, listed({listed({Value(0.4), TX(13897), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13898), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13899), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4575), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w19323, "back", 3, {}, 2)), Value(function(w19324, "live", 2, {q2_101118}, 2))});
}
// dog 162929
Value w19369(const Call& c) { (void)c;     Value q2_101244 = c[0]; 
return made(SHAPE(2659), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(998), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(458), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1136), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4272), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w19370, "live", 2, {q2_101244}, 2))});
}
// car3 162939
Value f19371(Value q2_101244, Value p_101245, double a2_101247) { Globals& G = *now_; 
return ({ const Value t257443 = get(q2_101244, NM(1703), SITE(168842)); truthy(t257443) ? t257443 : ({ const Value t257442[] = {p_101245, get(q2_101244, NM(827), SITE(168843)), Value(a2_101247)}; call(G.auto_5186, undefined, t257442, uint32_t(3)); }); });
}
// function 163791
Value w19484(const Call& c) { (void)c;   const double f3_101563 = num(c.fn->held_()[0]);  Value p2_101564 = c[0]; 
(void)({ const Value t258313 = p2_101564; ({ const Value t258314[] = {Value(((-0.012) * f3_101563)), Value(0.004), Value((0.014 * f3_101563)), Value(0.011), TX(17195), Value(0.0)}; invoke(t258313, NM(599), SITE(169253), t258314, uint32_t(6)); }); });
(void)({ const Value t258315 = p2_101564; ({ const Value t258316[] = {Value((0.012 * f3_101563)), Value(0.004), Value((0.014 * f3_101563)), Value(0.011), TX(17196), Value(0.0)}; invoke(t258315, NM(599), SITE(169254), t258316, uint32_t(6)); }); });
(void)({ const Value t258317 = p2_101564; ({ const Value t258318[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(15967), Value(0.005)}; invoke(t258317, NM(168), SITE(169255), t258318, uint32_t(3)); }); });
return undefined;
}
// function 165232
Value w19739(const Call& c) { (void)c;     Value p2_102324 = c[0]; Value h4_102325 = c[1]; 
return ({ const Value t260367 = p2_102324; ({ const Value t260368[] = {add(element(h4_102325, 0.0), Value(0.11)), Value((num(element(h4_102325, 1.0)) - 0.02)), Value(function(w19740, "", 1, {}, 2)), Value((-0.25))}; invoke(t260367, NM(410), SITE(170175), t260368, uint32_t(4)); }); });
}
// function 165246
Value w19745(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102334 = c[0]; 
(void)({ const Value t260393 = p2_102334; ({ const Value t260394[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17243), G.INK22_5224, Value(0.003), Value(0.002)}; invoke(t260393, NM(108), SITE(170187), t260394, uint32_t(8)); }); });
(void)({ const Value t260395 = p2_102334; ({ const Value t260396[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t260397 = p2_102334; ({ const Value t260398[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(17558)}), listed({Value(0.45), TX(17559)}), listed({Value(0.46), TX(17560)}), listed({Value(1.0), TX(1707)})}; invoke(t260397, NM(201), SITE(170188), t260398, uint32_t(8)); }); }), G.INK22_5224, Value(0.0), Value(0.001)}; invoke(t260395, NM(108), SITE(170189), t260396, uint32_t(8)); }); });
(void)({ const Value t260399 = p2_102334; ({ const Value t260400[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17276), Value(0.0)}; invoke(t260399, NM(108), SITE(170190), t260400, uint32_t(6)); }); });
Value C5_102335 = listed({TX(16935), TX(17378), TX(17379), TX(17251), TX(17561), TX(4457)});
{ double r_102336 = 0.0;
for (; (r_102336 < 2.0); (r_102336 = (r_102336 + 1.0))) {
{ double i_102337 = 0.0;
for (; ({ double t260403 = i_102337; (t260403 < (8.0 - r_102336)); }); (i_102337 = (i_102337 + 1.0))) {
{
double a2_102338 = ({ double t260404 = ((-0.165) + (i_102337 * 0.046)); (t260404 + (r_102336 * 0.023)); }); double b_102339 = ((-0.01) - (r_102336 * 0.055)); bool big3_102340 = ((r_102336 == 0.0) && (i_102337 == 4.0)); double k_102341 = (big3_102340 ? 1.35 : 1.0);
(void)({ const Value t260405 = p2_102334; ({ const Value t260406[] = {glue({TX(1626), Value((a2_102338 - (0.017 * k_102341))), TX(190), Value((b_102339 - 0.05)), TX(1508), Value((a2_102338 - (0.018 * k_102341))), TX(190), Value((b_102339 + (0.008 * k_102341))), TX(190), Value(a2_102338), TX(190), Value((b_102339 + (0.01 * k_102341))), TX(1508), Value((a2_102338 + (0.018 * k_102341))), TX(190), Value((b_102339 + (0.008 * k_102341))), TX(190), Value((a2_102338 + (0.017 * k_102341))), TX(190), Value((b_102339 - 0.05)), TX(3552)}), element(C5_102335, Jmod(({ double t260407 = (i_102337 * 5.0); (t260407 + (r_102336 * 2.0)); }), 6.0)), G.INK22_5224, Value(0.0012)}; invoke(t260405, NM(768), SITE(170191), t260406, uint32_t(4)); }); });
(void)({ const Value t260408 = p2_102334; ({ const Value t260409[] = {Value(a2_102338), Value((b_102339 + (0.026 * k_102341))), Value((0.0145 * k_102341)), ({ Value t260411 = listed({TX(16062), TX(3690), TX(17110), TX(17562)}); element(t260411, Jmod(({ double t260410 = i_102337; (t260410 + r_102336); }), 4.0)); }), G.INK22_5224, Value(0.0011)}; invoke(t260408, NM(94), SITE(170192), t260409, uint32_t(6)); }); });
(void)({ const Value t260412 = get(p2_102334, NM(0), SITE(170193)); invoke(t260412, NM(141), SITE(170194), nullptr, uint32_t(0)); });
(void)({ const Value t260413 = get(p2_102334, NM(0), SITE(170195)); ({ const Value t260414[] = {Value(a2_102338), Value((b_102339 + (0.029 * k_102341))), Value((0.0152 * k_102341)), Value(0.1), Value((M_PI - 0.1))}; invoke(t260413, NM(158), SITE(170196), t260414, uint32_t(5)); }); });
(void)({ Value t260418 = get(p2_102334, NM(0), SITE(170197)); ({ const Value t260417 = ({ Value t260416 = listed({TX(17563), TX(16064), TX(4175), TX(17564)}); element(t260416, Jmod(({ double t260415 = (i_102337 * 3.0); (t260415 + r_102336); }), 4.0)); }); set(t260418, NM(49), t260417, SITE(170198)); t260417; }); });
(void)({ const Value t260419 = get(p2_102334, NM(0), SITE(170199)); invoke(t260419, NM(143), SITE(170200), nullptr, uint32_t(0)); });
for (Walk t260420(listed({Value((-0.005)), Value(0.005)})); t260420.next();) { Value e_102342 = t260420.now();
(void)({ const Value t260421 = p2_102334; ({ const Value t260422[] = {Value((a2_102338 + (num(e_102342) * k_102341))), Value((b_102339 + (0.025 * k_102341))), Value(0.0012), TX(4496), Value(0.0)}; invoke(t260421, NM(94), SITE(170201), t260422, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t260423 = p2_102334; ({ const Value t260424[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16062), G.INK22_5224, Value(0.0012)}; invoke(t260423, NM(94), SITE(170202), t260424, uint32_t(6)); }); });
(void)({ const Value t260425 = p2_102334; ({ const Value t260426[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(17565), G.INK22_5224, Value(0.0012)}; invoke(t260425, NM(584), SITE(170203), t260426, uint32_t(4)); }); });
(void)({ const Value t260427 = p2_102334; ({ const Value t260428[] = {TX(17566), TX(4206), Value(0.0)}; invoke(t260427, NM(768), SITE(170204), t260428, uint32_t(3)); }); });
(void)({ const Value t260429 = p2_102334; ({ const Value t260430[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(17567), Value(0.004)}; invoke(t260429, NM(168), SITE(170205), t260430, uint32_t(3)); }); });
(void)({ const Value t260431 = p2_102334; ({ const Value t260432[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(329), Value(0.004)}; invoke(t260431, NM(94), SITE(170206), t260432, uint32_t(6)); }); });
for (Walk t260433(listed({Value(0.0), Value(1.0), Value(2.0)})); t260433.next();) { Value g_102343 = t260433.now();
(void)({ const Value t260434 = p2_102334; ({ const Value t260435[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t260436[] = {g_102343}; call(G.cos10_5228, undefined, t260436, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t260437[] = {g_102343}; call(G.sin11_5227, undefined, t260437, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t260438[] = {g_102343}; call(G.cos10_5228, undefined, t260438, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t260439[] = {g_102343}; call(G.sin11_5227, undefined, t260439, uint32_t(1)); })))))})}), TX(17567), Value(0.0012)}; invoke(t260434, NM(168), SITE(170207), t260435, uint32_t(3)); }); });
}
(void)({ const Value t260440[] = {p2_102334, TX(17568), Value((-0.19)), Value((-0.143)), Value(0.017), TX(17567)}; call(G.hand5_5266, undefined, t260440, uint32_t(6)); });
return undefined;
}
// function 165320
Value w19758(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102378 = c.fn->held_()[0];  Value p2_102382 = c[0]; Value h4_102383 = c[1]; 
return ({ const Value t260528[] = {p2_102382, add(element(h4_102383, 0.0), Value(0.1)), element(h4_102383, 1.0), Value(0.95), t_102378, Value(1.0)}; call(G.helmet2_5281, undefined, t260528, uint32_t(6)); });
}
// function 165672
Value w19835(const Call& c) { Globals& G = *now_; (void)c;   const Value u_102620 = c.fn->held_()[0];  Value p2_102621 = c[0]; 
if (less(u_102620, Value(1.0), 0)) {
(void)({ const Value t261076 = p2_102621; ({ const Value t261077[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(17664), G.INK22_5224, Value(0.004), Value(0.002)}; invoke(t261076, NM(108), SITE(170502), t261077, uint32_t(8)); }); });
}
return undefined;
}
// done 166289
Value w19944(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_102868 = c[0]; Value k_102869 = c[1]; 
{ try {
(void)({ const Value t261872 = ({ const Value t261871[] = {get(self, NM(64), SITE(171236)), TX(6514), id_102868, k_102869}; call(G.act2_6447, undefined, t261871, uint32_t(4)); }); set(self, NM(64), t261872, SITE(171237)); t261872; });
(void)({ const Value t261873 = self; invoke(t261873, NM(54), SITE(171238), nullptr, uint32_t(0)); });
}
 catch (Thrown& t261870) { (void)t261870; Value e_102870 = t261870.v;
(void)({ const Value t261874 = get(e_102870, NM(2405), SITE(171239)); set(self, NM(1495), t261874, SITE(171240)); t261874; });
} }
return undefined;
}
// click 166432
Value w19965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102900 = c[0]; 
Value b_102901 = ({ const Value t262061 = get(e_102900, NM(3419), SITE(171434)); ({ const Value t262062[] = {TX(13630)}; invoke(t262061, NM(3420), SITE(171435), t262062, uint32_t(1)); }); });
if (truthy(({ const Value t262066 = ({ const bool t262063 = !truthy(b_102901); t262063 ? Value(t262063) : get(b_102901, NM(2343), SITE(171436)); }); truthy(t262066) ? t262066 : Value(!truthy(({ const Value t262064 = get(self, NM(298), SITE(171437)); ({ const Value t262065[] = {b_102901}; invoke(t262064, NM(2300), SITE(171438), t262065, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_102902 = get(b_102901, NM(2316), SITE(171439));
if (!looseEqual(get(d_102902, NM(766), SITE(171440)), null)) {
{
if (!truthy(get(e_102900, NM(1069), SITE(171441)))) {
{
(void)({ Value t262068; t262068 = ({ const Value t262069 = get(G.Runs_4643, NM(921), SITE(171442)); if (t262069.none()) goto L262067; ({ const Value t262070[] = {Value(num(get(d_102902, NM(766), SITE(171443))))}; invoke(t262069, NM(2583), SITE(171444), t262070, uint32_t(1)); }); }); L262067: t262068; });
(void)({ const Value t262071[] = {Value(function(w19966, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1012), SITE(171445)), undefined, t262071, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_102902, NM(3905), SITE(171446)), null)) {
{
if (!truthy(get(e_102900, NM(1069), SITE(171447)))) {
{
(void)({ Value t262073; t262073 = ({ const Value t262074 = get(self, NM(3402), SITE(171448)); const Value t262075 = get(t262074, NM(3905), SITE(171449)); if (t262075.none()) goto L262072; ({ const Value t262076[] = {Value(true)}; call(t262075, t262074, t262076, uint32_t(1)); }); }); L262072: t262073; });
(void)({ const Value t262077[] = {Value(function(w19967, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1012), SITE(171450)), undefined, t262077, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_102901, get(get(self, NM(65), SITE(171451)), NM(212), SITE(171452)))) {
return ({ ({ const Value t262078 = get(self, NM(65), SITE(171453)); invoke(t262078, NM(1618), SITE(171454), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_102901, get(get(self, NM(921), SITE(171455)), NM(212), SITE(171456)))) {
return ({ ({ const Value t262079 = get(self, NM(921), SITE(171457)); invoke(t262079, NM(1618), SITE(171458), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_102901, get(get(self, NM(1711), SITE(171459)), NM(212), SITE(171460)))) {
{
if (truthy(({ const Value t262081 = ({ const Value t262080 = get(self, NM(1711), SITE(171461)); invoke(t262080, NM(1618), SITE(171462), nullptr, uint32_t(0)); }); truthy(t262081) ? t262081 : Value(!truthy(get(d_102902, NM(900), SITE(171463)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_102902, NM(398), SITE(171464)), null)) {
{
(void)({ const Value t262082 = get(self, NM(337), SITE(171465)); ({ const Value t262083[] = {get(d_102902, NM(398), SITE(171466))}; invoke(t262082, NM(913), SITE(171467), t262083, uint32_t(1)); }); });
return ({ const Value t262084 = self; ({ const Value t262085[] = {Value(true)}; invoke(t262084, NM(279), SITE(171468), t262085, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(489), SITE(171469)), null)) {
{
(void)({ const Value t262086 = self; invoke(t262086, NM(2052), SITE(171470), nullptr, uint32_t(0)); });
Value f3_102903 = (equal(get(d_102902, NM(489), SITE(171475)), TX(72)) ? ({ const Value t262087[] = {get(self, NM(64), SITE(171471)), element(get(self, NM(6), SITE(171472)), 1.0)}; call(G.walkRound_5040, undefined, t262087, uint32_t(2)); }) : ({ Value t262088 = get(self, NM(3908), SITE(171473)); element(t262088, num(get(d_102902, NM(489), SITE(171474)))); }));
if (truthy(({ const bool t262089 = equal(get(d_102902, NM(489), SITE(171476)), TX(72)); !t262089 ? Value(t262089) : f3_102903; }))) {
{
Value l_102904 = ({ const Value t262090 = get(get(self, NM(64), SITE(171477)), NM(1699), SITE(171478)); ({ const Value t262091[] = {Value(function(w19968, "", 1, {self}, 2))}; invoke(t262090, NM(332), SITE(171479), t262091, uint32_t(1)); }); });
if (truthy(l_102904)) {
{
(void)({ const Value t262096 = ({ const Value t262094 = ({ const Value t262092 = global(NM(2), SITE(171480)); ({ const Value t262093[] = {get(get(f3_102903, NM(768), SITE(171481)), NM(200), SITE(171482))}; invoke(t262092, NM(421), SITE(171483), t262093, uint32_t(1)); }); }); ({ const Value t262095[] = {Value(function(w19969, "", 1, {f3_102903}, 2))}; invoke(t262094, NM(4), SITE(171484), t262095, uint32_t(1)); }); }); set(l_102904, NM(3434), t262096, SITE(171485)); t262096; });
(void)({ const Value t262097 = self; invoke(t262097, NM(54), SITE(171486), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_102903)) {
(void)({ const Value t262098 = get(self, NM(489), SITE(171487)); ({ const Value t262099[] = {f3_102903, Value(function(w19970, "", 0, {self}, 2))}; invoke(t262098, NM(350), SITE(171488), t262099, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_102902, NM(900), SITE(171489)), null)) {
{
(void)({ const Value t262100 = e_102900; invoke(t262100, NM(3442), SITE(171490), nullptr, uint32_t(0)); });
return ({ const Value t262101 = self; ({ Arr* t262102 = array(1); spread(t262102, ({ const Value t262103 = global(NM(2406), SITE(171491)); ({ const Value t262104[] = {get(d_102902, NM(900), SITE(171492))}; invoke(t262103, NM(3411), SITE(171493), t262104, uint32_t(1)); }); })); const Value t262102r = invoke(t262101, NM(3903), SITE(171494), t262102->a, uint32_t(t262102->n)); keep(t262102); t262102r; }); });
}
}
if (!looseEqual(get(d_102902, NM(1797), SITE(171495)), null)) {
{
(void)({ Value t262107 = get(self, NM(1797), SITE(171498)); Value t262108 = get(d_102902, NM(1797), SITE(171499)); ({ const bool t262106 = !truthy(({ Value t262105 = get(self, NM(1797), SITE(171496)); element(t262105, get(d_102902, NM(1797), SITE(171497))); })); put(t262107, t262108, Value(t262106)); t262106; }); });
return ({ const Value t262109 = self; ({ const Value t262110[] = {Value(true)}; invoke(t262109, NM(279), SITE(171500), t262110, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(2004), SITE(171501)), null)) {
{
(void)({ const double t262112 = (Jround((num(({ Value t262111 = get(self, NM(2004), SITE(171502)); add(t262111, Value(num(get(d_102902, NM(2004), SITE(171503))))); })) * 100.0)) / 100.0); set(self, NM(2004), Value(t262112), SITE(171504)); t262112; });
return ({ const Value t262113 = self; ({ const Value t262114[] = {Value(true)}; invoke(t262113, NM(279), SITE(171505), t262114, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(162), SITE(171506)), null)) {
{
(void)({ const double t262115 = num(get(d_102902, NM(162), SITE(171507))); set(self, NM(2004), Value(t262115), SITE(171508)); t262115; });
return ({ const Value t262116 = self; ({ const Value t262117[] = {Value(true)}; invoke(t262116, NM(279), SITE(171509), t262117, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(2061), SITE(171510)), null)) {
{
(void)({ const Value t262118 = self; invoke(t262118, NM(2052), SITE(171511), nullptr, uint32_t(0)); });
return ({ const Value t262119 = get(self, NM(2295), SITE(171512)); ({ const Value t262120[] = {get(d_102902, NM(2061), SITE(171513))}; invoke(t262119, NM(350), SITE(171514), t262120, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(3909), SITE(171515)), null)) {
return ({ const Value t262121 = self; ({ const Value t262122[] = {listed({TX(17753), get(d_102902, NM(3909), SITE(171516))})}; invoke(t262121, NM(904), SITE(171517), t262122, uint32_t(1)); }); });
}
if (!looseEqual(get(d_102902, NM(1255), SITE(171518)), null)) {
{
if (!equal(get(self, NM(273), SITE(171519)), TX(4775))) {
{
(void)({ const Value t262123 = TX(4775); set(self, NM(273), t262123, SITE(171520)); t262123; });
return ({ const Value t262124 = self; ({ const Value t262125[] = {Value(true)}; invoke(t262124, NM(279), SITE(171521), t262125, uint32_t(1)); }); });
}
}
(void)({ Value t262127; t262127 = ({ const Value t262128 = get(self, NM(3402), SITE(171522)); const Value t262129 = get(t262128, NM(3910), SITE(171523)); if (t262129.none()) goto L262126; call(t262129, t262128, nullptr, uint32_t(0)); }); L262126: t262127; });
return ({ const Value t262130 = self; invoke(t262130, NM(350), SITE(171524), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_102902, NM(1919), SITE(171525)), null)) {
{
(void)({ const double t262131 = num(get(d_102902, NM(1919), SITE(171526))); set(self, NM(81), Value(t262131), SITE(171527)); t262131; });
Value l_102907 = ({ const Value t262132 = get(get(self, NM(64), SITE(171528)), NM(1699), SITE(171529)); ({ const Value t262133[] = {Value(function(w19971, "", 1, {self}, 2))}; invoke(t262132, NM(332), SITE(171530), t262133, uint32_t(1)); }); });
if (truthy(l_102907)) {
{
(void)({ const Value t262135 = ({ const Value t262134[] = {get(self, NM(64), SITE(171531)), TX(15742), get(l_102907, NM(1), SITE(171532))}; call(G.act2_6447, undefined, t262134, uint32_t(3)); }); set(self, NM(64), t262135, SITE(171533)); t262135; });
(void)({ const Value t262136 = self; invoke(t262136, NM(54), SITE(171534), nullptr, uint32_t(0)); });
}
}
Value own8_102908 = (truthy(l_102907) ? null : ({ const Value t262137 = get(get(self, NM(64), SITE(171535)), NM(1376), SITE(171536)); ({ const Value t262138[] = {Value(function(w19972, "", 1, {self}, 2))}; invoke(t262137, NM(332), SITE(171537), t262138, uint32_t(1)); }); }));
(void)({ Value t262140; t262140 = ({ const Value t262141 = get(self, NM(3402), SITE(171538)); const Value t262142 = get(t262141, NM(1919), SITE(171539)); if (t262142.none()) goto L262139; ({ const Value t262143[] = {({ Value t262145 = get(self, NM(64), SITE(171540)); f4914(t262145, ({ const Value t262144 = own8_102908; truthy(t262144) ? t262144 : get(l_102907, NM(912), SITE(171541)); })); }), (truthy(({ Value t262147; t262147 = ({ const Value t262148 = own8_102908; if (t262148.none()) goto L262146; get(t262148, NM(1878), SITE(171542)); }); L262146: t262147; })) ? Value(function(w19973, "", 0, {own8_102908, self}, 2)) : null)}; call(t262142, t262141, t262143, uint32_t(2)); }); }); L262139: t262140; });
return ({ const Value t262149 = self; ({ const Value t262150[] = {Value(true)}; invoke(t262149, NM(279), SITE(171543), t262150, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(208), SITE(171544)), null)) {
{
(void)({ Value t262152; t262152 = ({ const Value t262153 = get(self, NM(3402), SITE(171545)); const Value t262154 = get(t262153, NM(208), SITE(171546)); if (t262154.none()) goto L262151; ({ const Value t262155[] = {Value(num(get(d_102902, NM(208), SITE(171547))))}; call(t262154, t262153, t262155, uint32_t(1)); }); }); L262151: t262152; });
return ({ const Value t262156 = self; ({ const Value t262157[] = {Value(true)}; invoke(t262156, NM(279), SITE(171548), t262157, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(2253), SITE(171549)), null)) {
return ({ const Value t262158 = self; invoke(t262158, NM(2253), SITE(171550), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_102902, NM(1472), SITE(171551)), null)) {
{
Value a2_102911 = listed({TX(2153)});
if (truthy(get(self, NM(2004), SITE(171552)))) {
(void)({ const Value t262159 = a2_102911; ({ const Value t262160[] = {get(self, NM(2004), SITE(171553))}; invoke(t262159, NM(5), SITE(171554), t262160, uint32_t(1)); }); });
}
return ({ const Value t262161 = self; ({ const Value t262162[] = {a2_102911}; invoke(t262161, NM(904), SITE(171555), t262162, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_102902, NM(97), SITE(171556)), null)) {
{
Value c2_102912 = ({ Value t262163 = get(self, NM(73), SITE(171557)); element(t262163, num(get(d_102902, NM(97), SITE(171558)))); });
if (!truthy(c2_102912)) {
return undefined;
}
if (truthy(get(c2_102912, NM(484), SITE(171559)))) {
return ({ const Value t262164 = self; ({ Arr* t262165 = array(1); spread(t262165, get(c2_102912, NM(484), SITE(171560))); const Value t262165r = invoke(t262164, NM(3903), SITE(171561), t262165->a, uint32_t(t262165->n)); keep(t262165); t262165r; }); });
}
if (!looseEqual(get(c2_102912, NM(391), SITE(171562)), null)) {
return ({ const Value t262166 = self; ({ const Value t262167[] = {c2_102912}; invoke(t262166, NM(906), SITE(171563), t262167, uint32_t(1)); }); });
}
Value key7_102913 = ({ const Value t262168 = global(NM(2406), SITE(171564)); ({ const Value t262169[] = {get(c2_102912, NM(904), SITE(171565))}; invoke(t262168, NM(2407), SITE(171566), t262169, uint32_t(1)); }); });
if (truthy(({ const Value t262171 = ({ Value t262170 = G.SURE_5301; element(t262170, element(get(c2_102912, NM(904), SITE(171567)), 0.0)); }); !truthy(t262171) ? t262171 : Value(!equal(get(self, NM(273), SITE(171568)), key7_102913)); }))) {
{
(void)({ const Value t262172 = key7_102913; set(self, NM(273), t262172, SITE(171569)); t262172; });
return ({ const Value t262173 = self; ({ const Value t262174[] = {Value(true)}; invoke(t262173, NM(279), SITE(171570), t262174, uint32_t(1)); }); });
}
}
return ({ const Value t262175 = self; ({ const Value t262176[] = {get(c2_102912, NM(904), SITE(171571))}; invoke(t262175, NM(904), SITE(171572), t262176, uint32_t(1)); }); });
}
}
return undefined;
}
// function 166638
Value w19984(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102937 = c[0]; 
double i_102938 = num(get(get(c2_102937, NM(2316), SITE(171796)), NM(92), SITE(171797))); Value d_102939 = get(c2_102937, NM(2316), SITE(171798));
(void)f4569(c2_102937, Value(i_102938), made(SHAPE(2777), {get(G.C_114, NM(60), SITE(171799)), (truthy(get(d_102939, NM(1485), SITE(171802))) ? ({ const Value t262341[] = {Value(i_102938), Value(num(get(d_102939, NM(1485), SITE(171800)))), null}; call(G.other_1129, undefined, t262341, uint32_t(3)); }) : ({ const Value t262342[] = {Value(i_102938), ({ const Value t262343[] = {({ const Value t262344 = get(d_102939, NM(1003), SITE(171801)); truthy(t262344) ? t262344 : TX(33); })}; call(G.coatIn_5291, undefined, t262343, uint32_t(1)); })}; call(G.paintOf2_1122, undefined, t262342, uint32_t(2)); }))}));
return undefined;
}
// steps 166792
Value w20062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_103105 = c[0]; 
Value c2_103106 = ({ const Value t262884 = ({ Value t262881; t262881 = ({ const Value t262882 = get(self, NM(3402), SITE(172338)); const Value t262883 = get(t262882, NM(3878), SITE(172339)); if (t262883.none()) goto L262880; call(t262883, t262882, nullptr, uint32_t(0)); }); L262880: t262881; }); truthy(t262884) ? t262884 : Value(object()); }); Value keys3_103107 = get(c2_103106, NM(421), SITE(172340)); Value k_103108 = (truthy(keys3_103107) ? Value(function(w20063, "", 1, {keys3_103107}, 2)) : Value(function(w20064, "", 0, {}, 2))); bool pro2_103109 = equal(get(r_103105, NM(229), SITE(172341)), TX(3222)); bool shift_103110 = less(get(c2_103106, NM(212), SITE(172342)), Value(0.0), 1); Value l_103111 = listed({listed({TX(13776), glue({TX(17881), ({ const Value t262885[] = {TX(13776)}; call(k_103108, undefined, t262885, uint32_t(1)); }), TX(17882)})}), listed({TX(23), glue({TX(17883), ({ const Value t262886[] = {TX(4738)}; call(k_103108, undefined, t262886, uint32_t(1)); }), TX(17884), ({ const Value t262887[] = {TX(4667)}; call(k_103108, undefined, t262887, uint32_t(1)); }), TX(17885), (equal(get(c2_103106, NM(212), SITE(172343)), Value(2.0)) ? glue({TX(17886), ({ const Value t262888[] = {TX(781)}; call(k_103108, undefined, t262888, uint32_t(1)); }), TX(2700)}) : TX(26))})}), listed({TX(13764), glue({TX(17887), (pro2_103109 ? TX(17888) : TX(17889)), TX(17890)})}), listed({TX(2432), glue({(shift_103110 ? glue({TX(17891), ({ const Value t262889[] = {TX(781)}; call(k_103108, undefined, t262889, uint32_t(1)); }), TX(17892)}) : TX(26)), TX(17893)})})});
return glue({TX(17894), ({ const Value t262892 = ({ const Value t262890 = l_103111; ({ const Value t262891[] = {Value(function(w20065, "", 1, {keys3_103107, c2_103106, Value(shift_103110), self}, 2))}; invoke(t262890, NM(41), SITE(172344), t262891, uint32_t(1)); }); }); ({ const Value t262893[] = {TX(26)}; invoke(t262892, NM(42), SITE(172345), t262893, uint32_t(1)); }); }), TX(4638)});
}
// handDown 167736
Value w20181(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5346) {
return undefined;
}
(void)(G.handSelf_5396 = false);
(void)(G.handOff_5395 = G.handOn_5393);
(void)({ const Value t263715[] = {Value(!truthy(G.handOn_5393))}; call(G.hand6_5397, undefined, t263715, uint32_t(1)); });
(void)(G.handAt_5394 = ({ const Value t263716 = global(NM(1010), SITE(173140)); invoke(t263716, NM(921), SITE(173141), nullptr, uint32_t(0)); }));
return undefined;
}
// showName 168165
Value w20261(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t264015 = get(G.body2_5306, NM(43), SITE(173433)); ({ const Value t264016[] = {TX(17921)}; invoke(t264015, NM(437), SITE(173434), t264016, uint32_t(1)); }); });
(void)({ const Value t264017[] = {G.namedT_5460}; call(global(NM(1196), SITE(173435)), undefined, t264017, uint32_t(1)); });
(void)(G.namedT_5460 = ({ const Value t264018[] = {Value(function(w20262, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1012), SITE(173436)), undefined, t264018, uint32_t(2)); }));
return undefined;
}
// put5 168307
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value o_103468 = c[0]; 
for (Walk t264458(({ const Value t264460 = global(NM(2), SITE(173851)); ({ const Value t264461[] = {o_103468}; invoke(t264460, NM(3), SITE(173852), t264461, uint32_t(1)); }); })); t264458.next();) { const Value t264459 = listOf(t264458.now()); Value k_103469 = element(t264459, 0.0); Value v_103470 = element(t264459, 1.0);
{
(void)({ const Value t264462 = v_103470; put(G.S36_5332, k_103469, t264462); t264462; });
(void)({ const Value t264463 = G.store4_4149; ({ const Value t264464[] = {k_103469, v_103470}; invoke(t264463, NM(162), SITE(173853), t264464, uint32_t(2)); }); });
}
}
return undefined;
}
// function 168930
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103571 = c[0]; 
(void)({ const Value t265039 = q2_103571; set(G.S36_5332, NM(1868), t265039, SITE(174340)); t265039; });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 169500
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value e_103609 = c[0]; 
Value l_103610 = ({ const Value t265184 = get(e_103609, NM(401), SITE(174470)); truthy(t265184) ? t265184 : Value(0.0); }); Value k_103611 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_103610);
(void)({ const Value t265185[] = {get(G.WARM_121, NM(1896), SITE(174472))}; call(global(NM(1196), SITE(174471)), undefined, t265185, uint32_t(1)); });
if (less(k_103611, get(G.WARM_121, NM(117), SITE(174473)), 2)) {
(void)({ const Value t265186 = k_103611; set(G.WARM_121, NM(117), t265186, SITE(174474)); t265186; });
} else {
(void)({ Value t265189 = G.WARM_121; ({ const Value t265188 = ({ const Value t265187[] = {Value(function(w20502, "", 0, {k_103611}, 2)), Value(60000.0)}; call(global(NM(1012), SITE(174475)), undefined, t265187, uint32_t(2)); }); set(t265189, NM(1896), t265188, SITE(174476)); t265188; }); });
}
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f63, "shadows.js:21 light"},
{(const void*)f269, "road.js:63 down5"},
{(const void*)w291, "road.js:125 function"},
{(const void*)f376, "road.js:181 laneEnds"}, {(const void*)w376, "road.js:181 laneEnds"},
{(const void*)w385, "road.js:190 function"},
{(const void*)f446, "roadcars.js:105 dot3"},
{(const void*)w588, "figure.js:202 stinger"},
{(const void*)f777, "roadstop.js:43 shopCard"},
{(const void*)g848, "stationlocal.js:13 hop"}, {(const void*)w848, "stationlocal.js:13 hop"},
{(const void*)g899, "stationlocal.js:75 function"}, {(const void*)w899, "stationlocal.js:75 function"},
{(const void*)w1000, "stationlocal.js:137 function"},
{(const void*)w1016, "stationlocal.js:147 function"},
{(const void*)w1035, "stationlocal.js:160 function"},
{(const void*)g1050, "stationwild.js:11 cuff"}, {(const void*)w1050, "stationwild.js:11 cuff"},
{(const void*)w1127, "stationwild.js:45 function"},
{(const void*)w1231, "stationrest.js:58 function"},
{(const void*)w1358, "stationmoon.js:17 function"},
{(const void*)w1376, "stationmoon.js:25 function"},
{(const void*)f1416, "stationway.js:13 foot"},
{(const void*)w1475, "carlines.js:78 function"},
{(const void*)w1478, "carlines.js:79 function"},
{(const void*)w1510, "carpipes.js:23 function"},
{(const void*)f1562, "carart.js:1285 limb3"},
{(const void*)f1854, "roadpaint.js:81 in1"},
{(const void*)w1952, "roadview.js:333 function"},
{(const void*)w2060, "roadview.js:525 function"},
{(const void*)f2062, "roadview.js:573 banks2"},
{(const void*)w2185, "roadview.js:181 get"},
{(const void*)w2195, "roadview.js:195 function"},
{(const void*)f2219, "roadview.js:277 shoreFrom"},
{(const void*)f2263, "roadview.js:734 flood2"},
{(const void*)f2341, "nevadaview.js:102 footAt"},
{(const void*)w2546, "africalittles.js:106 function"},
{(const void*)w2557, "africaview.js:91 Y"},
{(const void*)w2590, "stalls.js:27 function"},
{(const void*)w2653, "asiaview.js:119 function"},
{(const void*)f2684, "asiaview.js:162 path4"},
{(const void*)w2756, "asiaplaces.js:139 function"},
{(const void*)f2827, "floridaview.js:107 r"},
{(const void*)w2861, "floridaview.js:343 function"},
{(const void*)f2986, "mooncity.js:62 r"},
{(const void*)f2987, "mooncity.js:62 q2"},
{(const void*)f3012, "mooncity.js:104 at14"}, {(const void*)w3012, "mooncity.js:104 at14"},
{(const void*)f3077, "mooncity.js:164 gems"},
{(const void*)f3212, "moonlockview.js:107 r"},
{(const void*)w3276, "dreamview.js:129 function"},
{(const void*)w3311, "japankit.js:157 function"},
{(const void*)f3330, "japankit.js:184 r"},
{(const void*)w3350, "japantokyo.js:58 function"},
{(const void*)w3406, "japantokyo.js:164 function"},
{(const void*)f3461, "japantowns.js:15 temple"},
{(const void*)f3506, "japansights.js:59 templegate"}, {(const void*)w3506, "japansights.js:59 templegate"},
{(const void*)w3513, "japansights.js:72 function"},
{(const void*)f3529, "japanplaces.js:6 r"},
{(const void*)w3654, "portal.js:37 function"},
{(const void*)f3661, "portal.js:54 lerp"},
{(const void*)f3709, "fans.js:50 x"},
{(const void*)w3751, "sites.js:337 g"},
{(const void*)w3794, "stop.js:20 function"},
{(const void*)f3839, "form3.js:99 faces2"},
{(const void*)w3870, "form3.js:137 function"},
{(const void*)w3886, "form3.js:114 function"},
{(const void*)w3899, "form3.js:115 function"},
{(const void*)w4117, "tokyo.js:34 clearOf"},
{(const void*)w4230, "solid.js:11 function"},
{(const void*)f4302, "solid.js:67 X_"}, {(const void*)w4302, "solid.js:67 X_"},
{(const void*)w4307, "solid.js:70 f3"},
{(const void*)f4318, "solid.js:72 edge5"}, {(const void*)w4318, "solid.js:72 edge5"},
{(const void*)f4332, "solid.js:80 U2"},
{(const void*)f4444, "traffic.js:522 hays"},
{(const void*)w4471, "rows.js:7 of"},
{(const void*)w4614, "realnames.js:20 real2"},
{(const void*)w4703, "builder.js:46 function"},
{(const void*)w4730, "builder.js:99 function"},
{(const void*)w4849, "career.js:396 function"},
{(const void*)w5005, "career.js:881 hint"},
{(const void*)w5188, "shopollie.js:72 function"},
{(const void*)w5214, "shopollie.js:132 function"},
{(const void*)w5250, "shopdrive.js:36 function"},
{(const void*)w5303, "shophome.js:57 function"},
{(const void*)w5390, "shopshed.js:145 function"},
{(const void*)w5467, "shopshed.js:251 view"},
{(const void*)f5491, "shopshed.js:268 push"},
{(const void*)w5536, "shoppaint.js:31 view"},
{(const void*)w5564, "shopacts.js:23 function"},
{(const void*)w5601, "shopacts.js:76 function"},
{(const void*)w5603, "shopacts.js:76 function"},
{(const void*)w5624, "shopacts.js:105 function"},
{(const void*)w5646, "shopacts.js:162 function"},
{(const void*)w5801, "storyart.js:137 back"},
{(const void*)w5962, "ready.js:20 function"},
{(const void*)w5969, "noise.js:8 function"},
{(const void*)w6005, "motion.js:85 road"},
{(const void*)w6010, "motion.js:102 whirlOf"},
{(const void*)w6012, "motion.js:104 soft"},
{(const void*)w6037, "draw.js:7 fix"},
{(const void*)w6060, "draw.js:96 metric"},
{(const void*)w6114, "draw.js:194 function"},
{(const void*)w6199, "dials2.js:143 max"},
{(const void*)w6302, "dials2.js:393 live"},
{(const void*)w6346, "dials.js:61 disc"},
{(const void*)w6385, "dials.js:122 live"},
{(const void*)w6534, "dials.js:398 X"},
{(const void*)w6654, "water.js:30 sill"},
{(const void*)f6722, "germanyview.js:91 hi"},
{(const void*)w7018, "germanysights.js:175 function"},
{(const void*)w7136, "germanylittles.js:13 heap"},
{(const void*)w7198, "europe.js:14 function"},
{(const void*)w7239, "roadcars.js:5 hashOf"},
{(const void*)w7263, "roadcars.js:132 rgba"},
{(const void*)w7366, "roadclose.js:46 stage"},
{(const void*)w7377, "roadclose.js:73 back"},
{(const void*)w7381, "roadclose.js:81 function"},
{(const void*)w7503, "traffic.js:56 function"},
{(const void*)w7518, "roadlife.js:4 P3"},
{(const void*)w7585, "figure.js:68 clap"},
{(const void*)w7589, "figure.js:72 ohno"},
{(const void*)w7648, "figure.js:132 pump"},
{(const void*)w7793, "moonsuit.js:20 face"},
{(const void*)w7809, "stationroom.js:26 spot"},
{(const void*)g7818, "stationroom.js:45 begin"}, {(const void*)w7818, "stationroom.js:45 begin"},
{(const void*)w7865, "roadstop.js:128 function"},
{(const void*)w7954, "stationrest.js:32 function"},
{(const void*)w8039, "stationplays.js:112 when"},
{(const void*)w8105, "stationlife.js:89 pet"},
{(const void*)w8118, "stationlife.js:105 inCar"},
{(const void*)w8215, "stationlife.js:212 locked"},
{(const void*)w8328, "africabeasts.js:10 bars"},
{(const void*)w8363, "carlines.js:66 kindsOf"},
{(const void*)w8428, "carart.js:1166 function"},
{(const void*)w8440, "carart.js:1283 HAT"},
{(const void*)w8472, "shopwrecks.js:1 blown"},
{(const void*)w8491, "shopthings.js:1 TAU"},
{(const void*)w8590, "roadage.js:86 make"},
{(const void*)w8616, "roadage.js:122 function"},
{(const void*)w8871, "weatherview.js:45 sky"},
{(const void*)w8933, "shopthings.js:22 in"},
{(const void*)w9035, "shopwrecks.js:4 extras"},
{(const void*)w9065, "shopwrecks.js:83 state"},
{(const void*)w9072, "shopwrecks.js:101 ridge2"},
{(const void*)w9133, "light.js:16 s8"},
{(const void*)w9163, "light.js:187 squeeze"},
{(const void*)w9284, "alpssights.js:59 function"},
{(const void*)w9298, "alpssights.js:84 vinehamlet"},
{(const void*)w9317, "alpsvillage.js:6 at3"},
{(const void*)w9507, "alps.js:45 function"},
{(const void*)w9596, "nevadaview.js:203 function"},
{(const void*)w9679, "nevadaview.js:340 room"},
{(const void*)w9720, "nevadaland.js:31 tamarisk"},
{(const void*)w9842, "nevadasights.js:36 function"},
{(const void*)f9925, "nevadasights.js:133 wob"},
{(const void*)w9931, "nevadasights.js:139 haulroad"},
{(const void*)w9933, "nevadasights.js:144 mudspires"},
{(const void*)w9946, "nevadasights.js:157 feedlot"},
{(const void*)w9967, "nevadalittles.js:14 tint"},
{(const void*)f9978, "nevadalittles.js:23 h4"},
{(const void*)w10011, "nevadalittles.js:74 balloons"},
{(const void*)f10165, "nevadacity.js:114 raft"},
{(const void*)w10190, "nevada.js:65 function"},
{(const void*)f10210, "africaplants.js:18 h4"},
{(const void*)w10216, "africaplants.js:22 maize"},
{(const void*)w10249, "africaplants.js:32 papyrus"},
{(const void*)w10264, "africahouses.js:40 panes3"},
{(const void*)w10291, "africalittles.js:36 r"},
{(const void*)w10312, "africalittles.js:47 each"},
{(const void*)w10327, "africalittles.js:59 walkers"},
{(const void*)w10366, "africalittles.js:94 whalebones"},
{(const void*)w10419, "africaview.js:45 function"},
{(const void*)w10430, "africaview.js:57 market"},
{(const void*)w10520, "africamarket.js:19 function"},
{(const void*)w10542, "africamarket.js:35 craft"},
{(const void*)w10594, "asiaview.js:33 function"},
{(const void*)w10642, "asiaview.js:212 function"},
{(const void*)w10648, "asiaview.js:231 kilns"},
{(const void*)w10649, "asiaview.js:231 function"},
{(const void*)w10667, "asiaview.js:279 squid"},
{(const void*)w10702, "asiaview.js:329 planters"},
{(const void*)w10852, "asiaplaces.js:254 dragonboat"},
{(const void*)w10959, "africaplaces.js:209 caravan"},
{(const void*)w10968, "africaplaces.js:219 function"},
{(const void*)w10995, "africa.js:22 hills2"},
{(const void*)w11037, "africa.js:152 dry"},
{(const void*)w11133, "asia.js:20 beach2"},
{(const void*)w11138, "asia.js:35 ground"},
{(const void*)w11164, "asia.js:148 function"},
{(const void*)w11319, "floridaview.js:263 turtlelog"},
{(const void*)w11369, "floridaplaces.js:13 folkAt"},
{(const void*)w11407, "floridaplaces.js:158 function"},
{(const void*)w11480, "floridaplaces.js:231 crawler"},
{(const void*)f11545, "floridacity.js:7 park4"},
{(const void*)w11550, "floridacity.js:9 function"},
{(const void*)f11724, "moonstamp.js:70 r"},
{(const void*)w11782, "moontown.js:65 boat"},
{(const void*)w11833, "mooncity.js:5 function"},
{(const void*)w12024, "moonrest.js:46 resting2"},
{(const void*)w12032, "dreamview.js:15 tone_"},
{(const void*)w12056, "dreamview.js:109 function"},
{(const void*)w12250, "japantokyo.js:206 stretch"},
{(const void*)f12307, "japanplaces.js:40 g"},
{(const void*)w12455, "japanlittles.js:105 luckycat"},
{(const void*)w12482, "japanlittles.js:133 boars"},
{(const void*)w12483, "japanlittles.js:133 function"},
{(const void*)w12489, "japanlittles.js:139 lavender"},
{(const void*)w12505, "japancars.js:5 P29"},
{(const void*)w12507, "japancars.js:33 room"},
{(const void*)w12508, "japancars.js:34 pumpAt"},
{(const void*)w12592, "stamps.js:8 leftHand"},
{(const void*)w12781, "sites.js:116 palm"},
{(const void*)w12863, "sites.js:251 build"},
{(const void*)w13101, "moon.js:143 function"},
{(const void*)w13103, "moon.js:145 belt"},
{(const void*)w13160, "moon.js:168 darkAt"},
{(const void*)f13177, "moon.js:195 X"},
{(const void*)w13218, "form3.js:11 far4"},
{(const void*)w13233, "form3.js:87 hull3"},
{(const void*)w13260, "meet.js:1 board"},
{(const void*)w13310, "cast.js:17 go"},
{(const void*)w13464, "scene.js:112 function"},
{(const void*)w13634, "sky.js:64 draw"},
{(const void*)w13717, "traffic.js:78 back"},
{(const void*)w13725, "traffic.js:92 nose"},
{(const void*)w13748, "traffic.js:137 nose"},
{(const void*)w13810, "traffic.js:260 nose"},
{(const void*)w13870, "traffic.js:355 lid"},
{(const void*)w13935, "traffic.js:469 nose"},
{(const void*)f14036, "traffic.js:642 g"},
{(const void*)w14046, "traffic.js:653 function"},
{(const void*)w14067, "traffic.js:670 nose"},
{(const void*)w14118, "eight.js:352 dash"},
{(const void*)w14234, "young.js:495 rear"},
{(const void*)w14237, "young.js:525 dash"},
{(const void*)w14318, "street.js:392 front"},
{(const void*)w14451, "cars3.js:282 rear"},
{(const void*)w14515, "cars2.js:442 draw"},
{(const void*)w14569, "hoods.js:52 draw"},
{(const void*)w14570, "hoods.js:53 draw"},
{(const void*)w14597, "hoods.js:89 draw"},
{(const void*)w14626, "out.js:17 weld"},
{(const void*)w14727, "rows.js:4 widthOf"},
{(const void*)w14778, "moonview.js:51 function"},
{(const void*)w14929, "view.js:68 function"},
{(const void*)w14935, "view.js:70 function"},
{(const void*)f14942, "view.js:82 one8"},
{(const void*)w14994, "clocks.js:41 tx"},
{(const void*)w15055, "clocks.js:240 face4"},
{(const void*)w15085, "room.js:10 function"},
{(const void*)w15102, "room.js:30 g"},
{(const void*)w15144, "young.js:47 door"},
{(const void*)w15155, "street.js:41 door"},
{(const void*)w15185, "icons.js:10 door"},
{(const void*)w15232, "cab.js:19 lamps"},
{(const void*)w15442, "scene.js:594 function"},
{(const void*)w15444, "scene.js:597 lid"},
{(const void*)f15569, "strip.js:27 body3"},
{(const void*)w15580, "strip.js:68 floor"},
{(const void*)w15591, "order.js:3 inPlay"},
{(const void*)w15717, "crowd.js:99 function"},
{(const void*)w15760, "crowd.js:238 start"},
{(const void*)w15897, "surroundlife.js:100 function"},
{(const void*)w15915, "surroundlife.js:119 function"},
{(const void*)w16009, "surroundlife.js:208 function"},
{(const void*)w16052, "surround.js:53 function"},
{(const void*)w16096, "surround.js:99 function"},
{(const void*)g16271, "station.js:42 load"}, {(const void*)w16271, "station.js:42 load"},
{(const void*)w16286, "station.js:85 function"},
{(const void*)w16325, "station.js:153 function"},
{(const void*)w16702, "roadfeel.js:7 constructor"},
{(const void*)w16731, "tour.js:54 warm"},
{(const void*)w16750, "tour.js:78 drink"},
{(const void*)f16778, "tour.js:168 d"},
{(const void*)w16837, "pad.js:41 function"},
{(const void*)w16907, "story.js:86 lines"},
{(const void*)w16913, "story.js:99 tease"},
{(const void*)w17085, "story.js:410 lines"},
{(const void*)w17187, "career.js:180 function"},
{(const void*)w17228, "career.js:240 function"},
{(const void*)w17400, "career.js:533 function"},
{(const void*)w17435, "career.js:570 function"},
{(const void*)w17436, "career.js:570 function"},
{(const void*)w17577, "career.js:945 slip"},
{(const void*)w17659, "career.js:982 function"},
{(const void*)w17688, "careerrun.js:32 function"},
{(const void*)w17727, "careerrun.js:106 hear"},
{(const void*)w17755, "shoprudy.js:62 function"},
{(const void*)w17767, "shoprudy.js:67 function"},
{(const void*)w18048, "shopollie.js:184 function"},
{(const void*)w18062, "shopollie.js:191 function"},
{(const void*)w18118, "shopdrive.js:26 function"},
{(const void*)w18162, "shophome.js:27 cold2"},
{(const void*)w18226, "shophome.js:103 state3"},
{(const void*)w18262, "shophome.js:137 function"},
{(const void*)w18371, "shopshed.js:111 play"},
{(const void*)w18412, "shopshed.js:244 eased"},
{(const void*)w18495, "shoplife.js:28 function"},
{(const void*)w18545, "shoplife.js:45 function"},
{(const void*)w18598, "shopvoice.js:44 part"},
{(const void*)w18685, "shop.js:47 cues"},
{(const void*)w18695, "shop.js:56 back"},
{(const void*)w18718, "shop.js:73 function"},
{(const void*)w18730, "shop.js:92 function"},
{(const void*)w18751, "shop.js:107 function"},
{(const void*)w18877, "shopbig.js:47 function"},
{(const void*)w19169, "tin.js:58 text"},
{(const void*)w19217, "lastweek.js:40 calendar"},
{(const void*)w19221, "lastweek.js:50 garden"},
{(const void*)w19322, "weekcard.js:101 heardpump"},
{(const void*)w19369, "weekcard.js:130 dog"},
{(const void*)f19371, "weekcard.js:131 car3"},
{(const void*)w19484, "storynear.js:98 function"},
{(const void*)w19739, "storyart.js:172 function"},
{(const void*)w19745, "storyart.js:173 function"},
{(const void*)w19758, "storyart.js:178 function"},
{(const void*)w19835, "storyart.js:203 function"},
{(const void*)w19944, "careerview.js:70 done"},
{(const void*)w19965, "careerview.js:101 click"},
{(const void*)w19984, "careerview.js:135 function"},
{(const void*)w20062, "careerview.js:212 steps"},
{(const void*)w20181, "main.js:226 handDown"},
{(const void*)w20261, "main.js:287 showName"},
{(const void*)w20331, "main.js:348 put5"},
{(const void*)w20450, "main.js:447 function"},
{(const void*)w20501, "main.js:567 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
