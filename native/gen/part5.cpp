#include "game.hpp"
// X 11136
Value f140(Value a2_9139, Value x_9127, Box* ox_9137, double m3_9125, Value dir_9126) { 
return add(x_9127, Value(((num(add(a2_9139, ox_9137->v)) * m3_9125) * num(dir_9126))));
}
Value w140(const Call& c) { (void)c; const Value x_9127 = c.fn->held_()[0]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_9125 = num(c.fn->held_()[2]); const Value dir_9126 = c.fn->held_()[3]; return Value(f140(c[0], x_9127, ox_9137, m3_9125, dir_9126)); }
// function 12238
Value w197(const Call& c) { (void)c;   const Value c2_9607 = c.fn->held_()[0];  Value p_9666 = c[0]; Value i_9667 = c[1]; 
return ({ const Value t2392 = c2_9607; const Value t2393 = element(t2392, (truthy(i_9667) ? TX(116) : TX(117))); ({ const Value t2394[] = {element(p_9666, 2.0), element(p_9666, 3.0)}; call(t2393, t2392, t2394, uint32_t(2)); }); });
}
// function 12829
Value w214(const Call& c) { (void)c;     Value R5_9812 = c[0]; 
return Value((truthy(get(R5_9812, NM(64), SITE(1737))) ? 1.0 : 0.0));
}
// function 13224
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value type_9900 = c.fn->held_()[0];  Value k_9919 = c[0]; 
return Value(!truthy(({ Value t2811; t2811 = ({ const Value t2812 = element(G.KEPT2_574, type_9900); if (t2812.none()) goto L2810; ({ const Value t2813[] = {k_9919}; invoke(t2812, NM(306), SITE(1847), t2813, uint32_t(1)); }); }); L2810: t2811; })));
}
// function 13230
Value w230(const Call& c) { (void)c;   const Value z_9903 = c.fn->held_()[0]; const Value G21_9905 = c.fn->held_()[1]; const Value g_9904 = c.fn->held_()[2];  Value q2_9927 = c[0]; 
return Value((equal(get(q2_9927, NM(139), SITE(1855)), z_9903) && equal(Value(std::floor((num(get(q2_9927, NM(78), SITE(1856))) / num(G21_9905)))), g_9904)));
}
// function 20839
Value w391(const Call& c) { (void)c;     Value a2_11058 = c[0]; Value b_11059 = c[1]; 
return Value((num(a2_11058) - num(b_11059)));
}
// function 22698
Value w550(const Call& c) { (void)c;     Value a2_11947 = c[0]; Value b_11948 = c[1]; 
return (({ double t6628 = ({ Value t6626 = element(b_11948, 1.0); (num(t6626) - num(element(b_11948, 0.0))); }); (t6628 > ({ Value t6627 = element(a2_11947, 1.0); (num(t6627) - num(element(a2_11947, 0.0))); })); }) ? b_11948 : a2_11947);
}
// line10 23843
Value f609(double dy_12406, Value c2_12395, Value l_12401, Value n3_12403) { 
(void)({ const Value t7325 = c2_12395; invoke(t7325, NM(180), SITE(4626), nullptr, uint32_t(0)); });
(void)({ const Value t7326 = c2_12395; ({ const Value t7327[] = {element(element(l_12401, 0.0), 0.0), add(element(element(l_12401, 0.0), 1.0), Value(dy_12406))}; invoke(t7326, NM(187), SITE(4627), t7327, uint32_t(2)); }); });
{ double i_12407 = 1.0;
for (; ({ double t7329 = i_12407; (t7329 < (num(n3_12403) - 1.0)); }); (i_12407 = (i_12407 + 1.0))) {
(void)({ const Value t7330 = c2_12395; ({ const Value t7331[] = {element(element(l_12401, i_12407), 0.0), add(element(element(l_12401, i_12407), 1.0), Value(dy_12406)), Value((num(({ Value t7332 = element(element(l_12401, i_12407), 0.0); add(t7332, element(element(l_12401, (i_12407 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t7333 = element(element(l_12401, i_12407), 1.0); add(t7333, element(element(l_12401, (i_12407 + 1.0)), 1.0)); })) / 2.0) + dy_12406))}; invoke(t7330, NM(243), SITE(4628), t7331, uint32_t(4)); }); });
} }
(void)({ const Value t7334 = c2_12395; ({ const Value t7335[] = {element(element(l_12401, (num(n3_12403) - 1.0)), 0.0), add(element(element(l_12401, (num(n3_12403) - 1.0)), 1.0), Value(dy_12406))}; invoke(t7334, NM(186), SITE(4629), t7335, uint32_t(2)); }); });
return undefined;
}
// function 26439
Value w635(const Call& c) { (void)c;     Value t_12633 = c[0]; 
return ({ const Value t7766 = t_12633; invoke(t7766, NM(652), SITE(4917), nullptr, uint32_t(0)); });
}
// lineTo 26449
Value w639(const Call& c) { (void)c;   const Value o_12645 = c.fn->held_()[0]; const double c2_12640 = num(c.fn->held_()[1]); const double d_12641 = num(c.fn->held_()[2]);  Value x_12649 = c[0]; Value y_12650 = c[1]; 
return ({ const Value t7772 = o_12645; ({ Arr* t7773 = array(1); spread(t7773, f637(x_12649, y_12650, c2_12640, d_12641)); const Value t7773r = invoke(t7772, NM(186), SITE(4920), t7773->a, uint32_t(t7773->n)); keep(t7773); t7773r; }); });
}
// bust 28375
Value f743(Value c2_13332, Value T6_13333, Value x_13334, Value y_13335, Value id_13336, Value look7_13337, Value o_13338) { Globals& G = *now_; if (missing(o_13338)) o_13338 = Value(object()); 
Value sk_13339 = ({ const Value t9941[] = {({ Value t9944 = G.SKIN3_1058; element(t9944, ({ const Value t9942[] = {({ const Value t9943 = element(G.LOOK2_1067, look7_13337); truthy(t9943) ? t9943 : get(G.LOOK2_1067, NM(753), SITE(6549)); }), id_13336, Value(1.0)}; call(G.of_1057, undefined, t9942, uint32_t(3)); })); })}; call(T6_13333, undefined, t9941, uint32_t(1)); }); const Value t9948 = ({ const Value t9947 = get(o_13338, NM(603), SITE(6550)); truthy(t9947) ? t9947 : ({ const Value t9945[] = {Value((truthy(get(o_13338, NM(754), SITE(6551))) ? 1.0 : 0.0)), Value((less(({ const Value t9946[] = {Value(double(i32(num(id_13336)) | i32(0.0))), Value(59.0)}; call(G.hash_264, undefined, t9946, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1073, undefined, t9945, uint32_t(2)); }); }); needObject(t9948); Value J4_13340 = get(t9948, NM(755), SITE(6552)); Value L5_13341 = get(t9948, NM(192), SITE(6553)); Value m3_13342 = ({ const Value t9949 = get(o_13338, NM(265), SITE(6554)); truthy(t9949) ? t9949 : Value(40.0); }); Value ln_13343 = ({ const Value t9950[] = {Value(0.55), Value((55.0 / num(m3_13342)))}; call(G.max_1052, undefined, t9950, uint32_t(2)); }); Value ink2_13344 = TX(573); Value shirt_13345 = ({ const Value t9951[] = {({ const Value t9953 = get(o_13338, NM(92), SITE(6555)); truthy(t9953) ? t9953 : ({ const Value t9952[] = {G.SHIRT_1060, id_13336, Value(2.0)}; call(G.of_1057, undefined, t9952, uint32_t(3)); }); })}; call(T6_13333, undefined, t9951, uint32_t(1)); });
if (equal(get(o_13338, NM(756), SITE(6556)), Value(2.0))) {
{
(void)({ const Value t9955 = ({ const Value t9954[] = {TX(562)}; call(T6_13333, undefined, t9954, uint32_t(1)); }); set(c2_13332, NM(27), t9955, SITE(6557)); t9955; });
(void)({ const Value t9956 = c2_13332; ({ const Value t9957[] = {Value((num(x_13334) - 0.3)), Value((num(y_13335) - 0.75)), Value(0.1), Value(0.52)}; invoke(t9956, NM(46), SITE(6558), t9957, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_13338, NM(756), SITE(6559)), Value(0.0))) {
{
(void)({ const Value t9959 = ({ const Value t9958[] = {TX(574)}; call(T6_13333, undefined, t9958, uint32_t(1)); }); set(c2_13332, NM(27), t9959, SITE(6560)); t9959; });
(void)({ const Value t9960 = c2_13332; invoke(t9960, NM(180), SITE(6561), nullptr, uint32_t(0)); });
(void)({ const Value t9961 = c2_13332; ({ const Value t9962[] = {Value((num(x_13334) - 0.36)), Value((num(y_13335) - 0.75))}; invoke(t9961, NM(187), SITE(6562), t9962, uint32_t(2)); }); });
(void)({ const Value t9963 = c2_13332; ({ const Value t9964[] = {Value((num(x_13334) - 0.34)), Value((num(y_13335) - 0.12))}; invoke(t9963, NM(186), SITE(6563), t9964, uint32_t(2)); }); });
(void)({ const Value t9965 = c2_13332; ({ const Value t9966[] = {Value((num(x_13334) - 0.34)), y_13335, Value((num(x_13334) - 0.24)), y_13335}; invoke(t9965, NM(243), SITE(6564), t9966, uint32_t(4)); }); });
(void)({ const Value t9967 = c2_13332; ({ const Value t9968[] = {Value((num(x_13334) - 0.14)), Value((num(y_13335) - 0.75))}; invoke(t9967, NM(186), SITE(6565), t9968, uint32_t(2)); }); });
(void)({ const Value t9969 = c2_13332; invoke(t9969, NM(182), SITE(6566), nullptr, uint32_t(0)); });
(void)({ const Value t9970 = c2_13332; invoke(t9970, NM(180), SITE(6567), nullptr, uint32_t(0)); });
(void)({ const Value t9971 = c2_13332; ({ const Value t9972[] = {Value((num(x_13334) - 0.235)), add(y_13335, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1050)}; invoke(t9971, NM(181), SITE(6568), t9972, uint32_t(7)); }); });
(void)({ const Value t9973 = c2_13332; invoke(t9973, NM(182), SITE(6569), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t9974 = c2_13332; invoke(t9974, NM(35), SITE(6570), nullptr, uint32_t(0)); });
(void)({ const Value t9975 = c2_13332; ({ const Value t9976[] = {x_13334, y_13335}; invoke(t9975, NM(201), SITE(6571), t9976, uint32_t(2)); }); });
(void)({ const Value t9977 = c2_13332; ({ const Value t9978[] = {Value(0.01), Value(0.01)}; invoke(t9977, NM(176), SITE(6572), t9978, uint32_t(2)); }); });
if (truthy(get(o_13338, NM(754), SITE(6573)))) {
{
(void)({ const Value t9980 = ({ const Value t9979[] = {TX(575)}; call(T6_13333, undefined, t9979, uint32_t(1)); }); set(c2_13332, NM(179), t9980, SITE(6574)); t9980; });
(void)({ const double t9981 = 3.0; set(c2_13332, NM(183), Value(t9981), SITE(6575)); t9981; });
(void)({ const Value t9982 = c2_13332; invoke(t9982, NM(180), SITE(6576), nullptr, uint32_t(0)); });
(void)({ const Value t9983 = c2_13332; ({ const Value t9984[] = {Value(29.0), Value((-42.0))}; invoke(t9983, NM(187), SITE(6577), t9984, uint32_t(2)); }); });
(void)({ const Value t9985 = c2_13332; ({ const Value t9986[] = {Value(45.0), Value((-11.0))}; invoke(t9985, NM(186), SITE(6578), t9986, uint32_t(2)); }); });
(void)({ const Value t9987 = c2_13332; invoke(t9987, NM(184), SITE(6579), nullptr, uint32_t(0)); });
}
}
(void)({ Value t9991 = made(SHAPE(123), {shirt_13345, sk_13339, sk_13339, ({ const Value t9988[] = {({ const Value t9989[] = {G.LEGS2_1063, id_13336, Value(4.0)}; call(G.of_1057, undefined, t9989, uint32_t(3)); })}; call(T6_13333, undefined, t9988, uint32_t(1)); }), ({ const Value t9990[] = {TX(576)}; call(T6_13333, undefined, t9990, uint32_t(1)); })}); f572(c2_13332, L5_13341, t9991, made(SHAPE(124), {ink2_13344, ln_13343, (less(m3_13342, Value(45.0), 1) ? TX(577) : null), null})); });
(void)({ Value t9995 = made(SHAPE(125), {sk_13339, ({ const Value t9992[] = {({ const Value t9993[] = {look7_13337, id_13336}; call(G.hairOf_1064, undefined, t9993, uint32_t(2)); })}; call(T6_13333, undefined, t9992, uint32_t(1)); })}); f569(c2_13332, J4_13340, t9995, made(SHAPE(126), {ink2_13344, ln_13343, Value(less(({ const Value t9994[] = {Value(double(i32(num(id_13336)) | i32(0.0))), Value(55.0)}; call(G.hash_264, undefined, t9994, uint32_t(2)); }), Value(0.35), 0)), TX(578), Value(less(m3_13342, Value(30.0), 1)), Value((Jmod(num(id_13336), 3.0) == 0.0))})); });
(void)({ const Value t9996 = c2_13332; invoke(t9996, NM(40), SITE(6580), nullptr, uint32_t(0)); });
return undefined;
}
// fish 35406
Value w899(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14200 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value area5_14206 = c.fn->held_()[4];   
(void)({ const Value t12424 = c2_14200; invoke(t12424, NM(180), SITE(8354), nullptr, uint32_t(0)); });
(void)({ const Value t12425 = c2_14200; ({ const Value t12426[] = {add(x_14211, Value(0.02)), Value((num(y_14212) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1298)}; invoke(t12425, NM(181), SITE(8355), t12426, uint32_t(7)); }); });
(void)({ const Value t12428 = ({ const Value t12427[] = {TX(751)}; call(tint4_14203, undefined, t12427, uint32_t(1)); }); set(c2_14200, NM(27), t12428, SITE(8356)); t12428; });
(void)({ const Value t12429 = c2_14200; invoke(t12429, NM(182), SITE(8357), nullptr, uint32_t(0)); });
(void)({ const Value t12430[] = {listed({listed({Value((num(x_14211) - 0.05)), Value((num(y_14212) - 0.5))}), listed({add(x_14211, Value(0.09)), Value((num(y_14212) - 0.5))}), listed({add(x_14211, Value(0.02)), Value((num(y_14212) - 0.38))})}), ({ const Value t12431[] = {TX(751)}; call(tint4_14203, undefined, t12431, uint32_t(1)); })}; call(area5_14206, undefined, t12430, uint32_t(2)); });
return undefined;
}
// torch 35436
Value w906(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value area5_14206 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ Value t12458 = listed({listed({x_14211, y_14212}), listed({add(x_14211, Value(0.13)), add(y_14212, Value(0.01))})}); f848(t12458, 0.045, ({ const Value t12457[] = {TX(760)}; call(tint4_14203, undefined, t12457, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12459 = c2_14200; invoke(t12459, NM(35), SITE(8358), nullptr, uint32_t(0)); });
(void)({ const double t12460 = 0.13; set(c2_14200, NM(30), Value(t12460), SITE(8359)); t12460; });
(void)({ const Value t12461[] = {listed({listed({add(x_14211, Value(0.14)), add(y_14212, Value(0.03))}), listed({add(x_14211, Value(1.6)), add(y_14212, Value(0.3))}), listed({add(x_14211, Value(1.6)), Value((num(y_14212) - 0.5))}), listed({add(x_14211, Value(0.14)), Value((num(y_14212) - 0.02))})}), ({ const Value t12462[] = {TX(761)}; call(tint4_14203, undefined, t12462, uint32_t(1)); }), Value(false)}; call(area5_14206, undefined, t12461, uint32_t(3)); });
(void)({ const Value t12463 = c2_14200; invoke(t12463, NM(40), SITE(8360), nullptr, uint32_t(0)); });
return undefined;
}
// fiddle 35477
Value w917(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value L5_14199 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3]; const Value x_14211 = c.fn->held_()[4]; const Value y_14212 = c.fn->held_()[5]; const Value line10_14204 = c.fn->held_()[6]; const Value c2_14200 = c.fn->held_()[7]; const Value w_14201 = c.fn->held_()[8];   
Value a2_14268 = listed({add(element(S37_14208, 0.0), Value(0.1)), add(element(S37_14208, 1.0), Value(0.07))});
(void)({ Value t12518 = listed({a2_14268, listed({add(element(L5_14199, 0.0), Value(0.1)), add(element(L5_14199, 1.0), Value(0.02))})}); f848(t12518, 0.03, ({ const Value t12517[] = {TX(771)}; call(tint4_14203, undefined, t12517, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12519[] = {add(element(a2_14268, 0.0), Value(0.06)), element(a2_14268, 1.0), Value(0.08), ({ const Value t12520[] = {TX(774)}; call(tint4_14203, undefined, t12520, uint32_t(1)); })}; call(disc_14207, undefined, t12519, uint32_t(4)); });
(void)({ const Value t12521[] = {add(element(a2_14268, 0.0), Value(0.17)), Value((num(element(a2_14268, 1.0)) - 0.005)), Value(0.065), ({ const Value t12522[] = {TX(774)}; call(tint4_14203, undefined, t12522, uint32_t(1)); })}; call(disc_14207, undefined, t12521, uint32_t(4)); });
(void)({ Value t12524 = listed({listed({Value((num(x_14211) - 0.1)), Value((num(y_14212) - 0.3))}), listed({add(x_14211, Value(0.08)), add(y_14212, Value(0.3))})}); f848(t12524, 0.014, ({ const Value t12523[] = {TX(775)}; call(tint4_14203, undefined, t12523, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// body3 35950
Value f950(Value f3_14431, Box* c2_14292, double tilt2_14342, double drop4_14339, double bob_14337, Value px0_14343, Value py0_14344) { 
(void)({ const Value t13126 = c2_14292->v; invoke(t13126, NM(35), SITE(8630), nullptr, uint32_t(0)); });
if (truthy(({ const double t13128 = ({ const double t13127 = tilt2_14342; truthy(t13127) ? t13127 : drop4_14339; }); truthy(t13128) ? t13128 : bob_14337; }))) {
{
(void)({ const Value t13129 = c2_14292->v; ({ const Value t13130[] = {px0_14343, Value(((num(py0_14344) - drop4_14339) + bob_14337))}; invoke(t13129, NM(201), SITE(8631), t13130, uint32_t(2)); }); });
(void)({ const Value t13131 = c2_14292->v; ({ const Value t13132[] = {Value(tilt2_14342)}; invoke(t13131, NM(629), SITE(8632), t13132, uint32_t(1)); }); });
(void)({ const Value t13133 = c2_14292->v; ({ const Value t13134[] = {Value((-num(px0_14343))), Value((-num(py0_14344)))}; invoke(t13133, NM(201), SITE(8633), t13134, uint32_t(2)); }); });
}
}
(void)call(f3_14431, undefined, nullptr, uint32_t(0));
(void)({ const Value t13135 = c2_14292->v; invoke(t13135, NM(40), SITE(8634), nullptr, uint32_t(0)); });
return undefined;
}
// s2 37947
Value f1017(double off3_15004, double S37_15005, bool go4_14979, double f3_14995, double ph_14980) { Globals& G = *now_; 
if (!go4_14979) {
return listed({Value((truthy(f3_14995) ? 0.025 : 0.0)), Value(0.0)});
}
double p_15006 = Jmod((ph_14980 + off3_15004), 1.0);
return ((p_15006 < 0.62) ? listed({Value((S37_15005 * (1.0 - ((2.0 * p_15006) / 0.62)))), Value(0.0)}) : listed({Value((S37_15005 * ((-1.0) + ((2.0 * (p_15006 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t15617[] = {Value((((p_15006 - 0.62) / 0.38) * num(G.PI5_1378)))}; call(G.sin4_1373, undefined, t15617, uint32_t(1)); }))))}));
}
// wear4 39207
Value f1052(Value id_15331, Value o_15332) { Globals& G = *now_; if (missing(o_15332)) o_15332 = Value(object()); 
bool kid3_15333 = less(({ const Value t16479 = get(o_15332, NM(164), SITE(10734)); truthy(t16479) ? t16479 : Value(1.0); }), Value(0.8), 0); double cut3_15334 = std::floor((num(({ const Value t16480[] = {id_15331, Value(8101.0)}; call(G.hash_264, undefined, t16480, uint32_t(2)); })) * 6.0)); Value top3_15335 = (equal(get(o_15332, NM(57), SITE(10736)), TX(986)) ? TX(985) : ({ const Value t16482 = get(o_15332, NM(13), SITE(10735)); truthy(t16482) ? t16482 : ({ const Value t16481[] = {(kid3_15333 ? G.KIDS_1493 : G.TOPS_1491), id_15331, Value(8102.0)}; call(G.q_1496, undefined, t16481, uint32_t(3)); }); })); Value legs_15336 = ((kid3_15333 && less(({ const Value t16484[] = {id_15331, Value(8103.0)}; call(G.hash_264, undefined, t16484, uint32_t(2)); }), Value(0.5), 0)) ? top3_15335 : ((cut3_15334 == 0.0) ? top3_15335 : ({ const Value t16483[] = {G.LEGS4_1492, id_15331, Value(8104.0)}; call(G.q_1496, undefined, t16483, uint32_t(3)); })));
return made(SHAPE(156), {top3_15335, legs_15336, ({ const Value t16485[] = {G.BOOTS_1494, id_15331, Value(8105.0)}; call(G.q_1496, undefined, t16485, uint32_t(3)); }), ({ const Value t16486[] = {G.PACKS_1495, id_15331, Value(8106.0)}; call(G.q_1496, undefined, t16486, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t16487 = get(o_15332, NM(849), SITE(10737)); truthy(t16487) ? t16487 : ((cut3_15334 == 1.0) ? TX(987) : Value(0.0)); }), ({ const Value t16488 = get(o_15332, NM(851), SITE(10738)); truthy(t16488) ? t16488 : Value(0.0); }), get(o_15332, NM(168), SITE(10739)), Value((truthy(({ const Value t16491 = get(o_15332, NM(85), SITE(10740)); !truthy(t16491) ? t16491 : Value(less(({ const Value t16490[] = {id_15331, Value(8107.0)}; call(G.hash_264, undefined, t16490, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t16489[] = {id_15331, Value(8108.0)}; call(G.hash_264, undefined, t16489, uint32_t(2)); })))) : 0.0)), ({ const Value t16492[] = {(kid3_15333 ? G.KIDS_1493 : G.TOPS_1491), id_15331, Value(8109.0)}; call(G.q_1496, undefined, t16492, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t16494 = ({ const Value t16493 = get(o_15332, NM(174), SITE(10741)); truthy(t16493) ? t16493 : get(o_15332, NM(703), SITE(10742)); }); truthy(t16494) ? t16494 : Value(0.0); }), ({ const Value t16495 = get(o_15332, NM(96), SITE(10743)); truthy(t16495) ? t16495 : Value(0.0); }), made(SHAPE(157), {(less(({ const Value t16497[] = {id_15331, Value(8110.0)}; call(G.hash_264, undefined, t16497, uint32_t(2)); }), Value(0.5), 0) ? legs_15336 : ({ const Value t16496[] = {G.BOOTS_1494, id_15331, Value(8111.0)}; call(G.q_1496, undefined, t16496, uint32_t(3)); })), (((cut3_15334 == 2.0) || kid3_15333) ? ({ const Value t16498[] = {listed({TX(988), TX(989), TX(723), TX(990)}), id_15331, Value(8112.0)}; call(G.q_1496, undefined, t16498, uint32_t(3)); }) : Value(0.0)), ((cut3_15334 == 3.0) ? ({ const Value t16499[] = {G.TOPS_1491, id_15331, Value(8113.0)}; call(G.q_1496, undefined, t16499, uint32_t(3)); }) : Value(0.0)), Value((((cut3_15334 == 1.0) || (cut3_15334 == 4.0)) || (cut3_15334 == 5.0))), Value((cut3_15334 == 4.0))})});
}
// l 40208
Value f1089(Value d_15577, Value n3_15567, Value F7_15564, Value S37_15557, Value y12_15566, Value M7_15568, Value ym_15569, Value N9_15563, Value y02_15565) { 
return (truthy(n3_15567) ? ({ const Value t17224 = listed({listed({F7_15564, get(S37_15557, NM(126), SITE(11196)), y12_15566}), listed({M7_15568, get(S37_15557, NM(126), SITE(11197)), ym_15569}), listed({N9_15563, add(get(S37_15557, NM(126), SITE(11198)), n3_15567), y02_15565}), listed({N9_15563, Value((num(get(S37_15557, NM(127), SITE(11199))) - num(n3_15567))), y02_15565}), listed({M7_15568, get(S37_15557, NM(127), SITE(11200)), ym_15569}), listed({F7_15564, get(S37_15557, NM(127), SITE(11201)), y12_15566})}); ({ const Value t17225[] = {Value(function(w1090, "", 1, {d_15577}, 2))}; invoke(t17224, NM(16), SITE(11202), t17225, uint32_t(1)); }); }) : ({ const Value t17226 = listed({listed({F7_15564, get(S37_15557, NM(126), SITE(11203)), y12_15566}), listed({N9_15563, get(S37_15557, NM(126), SITE(11204)), y02_15565}), listed({N9_15563, get(S37_15557, NM(127), SITE(11205)), y02_15565}), listed({F7_15564, get(S37_15557, NM(127), SITE(11206)), y12_15566})}); ({ const Value t17227[] = {Value(function(w1091, "", 1, {d_15577}, 2))}; invoke(t17226, NM(16), SITE(11207), t17227, uint32_t(1)); }); }));
}
// slab3 40369
Value f1113(Value xa_15706, Value xb_15707, Value za_15708, Value zb_15709, Value q2_15710, Value al_15711, Value X02_15675, Value X12_15676, Value c2_15668, Value PX_15673, Value PY_15674, Value world_15669, Value css12_15670) { if (missing(al_15711)) al_15711 = Value(1.0); 
if ((less(xb_15707, X02_15675, 0) || less(xa_15706, X12_15676, 1))) {
return undefined;
}
(void)({ const Value t17417 = c2_15668; invoke(t17417, NM(180), SITE(11327), nullptr, uint32_t(0)); });
(void)({ const Value t17418 = c2_15668; ({ const Value t17419[] = {({ const Value t17420[] = {xa_15706, za_15708}; call(PX_15673, undefined, t17420, uint32_t(2)); }), ({ const Value t17421[] = {({ const Value t17422 = world_15669; ({ const Value t17423[] = {xa_15706}; invoke(t17422, NM(42), SITE(11328), t17423, uint32_t(1)); }); }), za_15708}; call(PY_15674, undefined, t17421, uint32_t(2)); })}; invoke(t17418, NM(187), SITE(11329), t17419, uint32_t(2)); }); });
(void)({ const Value t17424 = c2_15668; ({ const Value t17425[] = {({ const Value t17426[] = {xb_15707, za_15708}; call(PX_15673, undefined, t17426, uint32_t(2)); }), ({ const Value t17427[] = {({ const Value t17428 = world_15669; ({ const Value t17429[] = {xb_15707}; invoke(t17428, NM(42), SITE(11330), t17429, uint32_t(1)); }); }), za_15708}; call(PY_15674, undefined, t17427, uint32_t(2)); })}; invoke(t17424, NM(186), SITE(11331), t17425, uint32_t(2)); }); });
(void)({ const Value t17430 = c2_15668; ({ const Value t17431[] = {({ const Value t17432[] = {xb_15707, zb_15709}; call(PX_15673, undefined, t17432, uint32_t(2)); }), ({ const Value t17433[] = {({ const Value t17434 = world_15669; ({ const Value t17435[] = {xb_15707}; invoke(t17434, NM(42), SITE(11332), t17435, uint32_t(1)); }); }), zb_15709}; call(PY_15674, undefined, t17433, uint32_t(2)); })}; invoke(t17430, NM(186), SITE(11333), t17431, uint32_t(2)); }); });
(void)({ const Value t17436 = c2_15668; ({ const Value t17437[] = {({ const Value t17438[] = {xa_15706, zb_15709}; call(PX_15673, undefined, t17438, uint32_t(2)); }), ({ const Value t17439[] = {({ const Value t17440 = world_15669; ({ const Value t17441[] = {xa_15706}; invoke(t17440, NM(42), SITE(11334), t17441, uint32_t(1)); }); }), zb_15709}; call(PY_15674, undefined, t17439, uint32_t(2)); })}; invoke(t17436, NM(186), SITE(11335), t17437, uint32_t(2)); }); });
(void)({ const Value t17442 = c2_15668; invoke(t17442, NM(185), SITE(11336), nullptr, uint32_t(0)); });
(void)({ const Value t17444 = ({ const Value t17443[] = {q2_15710, al_15711}; call(css12_15670, undefined, t17443, uint32_t(2)); }); set(c2_15668, NM(27), t17444, SITE(11337)); t17444; });
(void)({ const Value t17445 = c2_15668; invoke(t17445, NM(182), SITE(11338), nullptr, uint32_t(0)); });
return undefined;
}
Value w1113(const Call& c) { (void)c; const Value X02_15675 = c.fn->held_()[0]; const Value X12_15676 = c.fn->held_()[1]; const Value c2_15668 = c.fn->held_()[2]; const Value PX_15673 = c.fn->held_()[3]; const Value PY_15674 = c.fn->held_()[4]; const Value world_15669 = c.fn->held_()[5]; const Value css12_15670 = c.fn->held_()[6]; return Value(f1113(c[0], c[1], c[2], c[3], c[4], c[5], X02_15675, X12_15676, c2_15668, PX_15673, PY_15674, world_15669, css12_15670)); }
// function 41822
Value w1223(const Call& c) { (void)c;     Value a2_16240 = c[0]; 
return ({ const Value t18906 = a2_16240; ({ const Value t18907[] = {Value(1.0), made(SHAPE(258), {Value(1.7)})}; invoke(t18906, NM(590), SITE(12199), t18907, uint32_t(2)); }); });
}
// function 41877
Value w1232(const Call& c) { (void)c;   const Value S37_16260 = c.fn->held_()[0];  Value a2_16264 = c[0]; Value i_16265 = c[1]; 
return ({ const Value t19075 = a2_16264; ({ const Value t19076[] = {Value(({ double t19077 = (num(get(S37_16260, NM(7), SITE(12314))) - 3.0); (t19077 + (num(i_16265) * 3.0)); })), get(S37_16260, NM(139), SITE(12315))}; invoke(t19075, NM(1089), SITE(12316), t19076, uint32_t(2)); }); });
}
// function 42096
Value w1276(const Call& c) { (void)c;     Value a2_16349 = c[0]; 
return ({ const Value t19497 = a2_16349; ({ const Value t19498[] = {Value(1.0)}; invoke(t19497, NM(590), SITE(12597), t19498, uint32_t(1)); }); });
}
// n 42635
Value w1367(const Call& c) { (void)c;     Value S37_16535 = c[0]; 
return ({ const Value t20648 = S37_16535; ({ const Value t20649[] = {Value(3.0), Value(4.0)}; invoke(t20648, NM(1090), SITE(13422), t20649, uint32_t(2)); }); });
}
// function 42992
static Sleeper g1431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16663 = c[0]; 
Value a2_16664 = ({ const Value t21516 = S37_16663; ({ const Value t21517[] = {TX(1072), TX(13)}; invoke(t21516, NM(1091), SITE(13941), t21517, uint32_t(2)); }); }); Value k_16665 = ({ const Value t21518 = S37_16663; ({ const Value t21519[] = {TX(1478), TX(13)}; invoke(t21518, NM(1091), SITE(13942), t21519, uint32_t(2)); }); }); Value m3_16666 = ({ const Value t21520 = S37_16663; ({ const Value t21521[] = {({ const Value t21522 = S37_16663; ({ const Value t21523[] = {TX(1023), TX(1246)}; invoke(t21522, NM(1090), SITE(13943), t21523, uint32_t(2)); }); }), TX(13)}; invoke(t21520, NM(1091), SITE(13944), t21521, uint32_t(2)); }); });
(void)({ const Value t21524 = m3_16666; const Value t21526 = get(t21524, NM(7), SITE(13945)); const double t21527 = (num(t21526) - 1.4); set(t21524, NM(7), Value(t21527), SITE(13946)); t21527; });
(void)(co_await Each{({ const Value t21528 = S37_16663; ({ const Value t21529[] = {({ const Value t21530 = a2_16664; ({ const Value t21531[] = {Value((num(get(S37_16663, NM(7), SITE(13947))) - 0.8)), get(S37_16663, NM(139), SITE(13948))}; invoke(t21530, NM(1089), SITE(13949), t21531, uint32_t(2)); }); }), ({ const Value t21532 = k_16665; ({ const Value t21533[] = {add(get(S37_16663, NM(7), SITE(13950)), Value(0.7)), get(S37_16663, NM(139), SITE(13951))}; invoke(t21532, NM(1089), SITE(13952), t21533, uint32_t(2)); }); }), ({ const Value t21534 = m3_16666; ({ const Value t21535[] = {Value((num(get(S37_16663, NM(7), SITE(13953))) - 2.0)), get(S37_16663, NM(139), SITE(13954))}; invoke(t21534, NM(1089), SITE(13955), t21535, uint32_t(2)); }); })}; invoke(t21528, NM(300), SITE(13956), t21529, uint32_t(3)); }); })});
(void)({ const double t21536 = 1.0; set(a2_16664, NM(145), Value(t21536), SITE(13957)); t21536; });
Value b_16667 = ({ const Value t21537 = S37_16663; ({ const Value t21538[] = {TX(1479), get(a2_16664, NM(7), SITE(13958)), Value((num(get(S37_16663, NM(139), SITE(13959))) - 0.1)), made(SHAPE(308), {Value(3.0), Value(1.0)})}; invoke(t21537, NM(719), SITE(13960), t21538, uint32_t(4)); }); });
(void)({ const Value t21539 = S37_16663; ({ const Value t21540[] = {({ const Value t21541 = m3_16666; ({ const Value t21542[] = {TX(68), Value(14.0), made(SHAPE(169), {TX(68)})}; invoke(t21541, NM(1093), SITE(13961), t21542, uint32_t(3)); }); })}; invoke(t21539, NM(343), SITE(13962), t21540, uint32_t(1)); }); });
(void)({ const Value t21543 = S37_16663; ({ const Value t21544[] = {({ const Value t21545 = a2_16664; ({ const Value t21546[] = {TX(1279), Value(14.0)}; invoke(t21545, NM(1093), SITE(13963), t21546, uint32_t(2)); }); })}; invoke(t21543, NM(343), SITE(13964), t21544, uint32_t(1)); }); });
{ double i_16668 = 0.0;
for (; (i_16668 < 5.0); (i_16668 = (i_16668 + 1.0))) {
{
(void)(co_await Each{({ const Value t21548 = k_16665; ({ const Value t21549[] = {({ Value t21552 = get(S37_16663, NM(7), SITE(13965)); add(t21552, ({ const Value t21550 = S37_16663; ({ const Value t21551[] = {Value(0.2), Value(2.2)}; invoke(t21550, NM(146), SITE(13966), t21551, uint32_t(2)); }); })); }), get(S37_16663, NM(139), SITE(13967)), made(SHAPE(269), {Value(true)})}; invoke(t21548, NM(1089), SITE(13968), t21549, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21553 = k_16665; ({ const Value t21554[] = {TX(1308), ({ const Value t21555 = S37_16663; ({ const Value t21556[] = {Value(1.2), Value(2.2)}; invoke(t21555, NM(146), SITE(13969), t21556, uint32_t(2)); }); })}; invoke(t21553, NM(1093), SITE(13970), t21554, uint32_t(2)); }); })});
if (truthy(({ const Value t21557 = S37_16663; ({ const Value t21558[] = {Value(0.5)}; invoke(t21557, NM(254), SITE(13971), t21558, uint32_t(1)); }); }))) {
(void)({ const Value t21559 = S37_16663; ({ const Value t21560[] = {TX(1316), Value((-18.0)), k_16665}; invoke(t21559, NM(1075), SITE(13972), t21560, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t21561 = true; set(b_16667, NM(1097), Value(t21561), SITE(13973)); t21561; });
(void)(co_await Each{({ const Value t21562 = S37_16663; ({ const Value t21563[] = {({ const Value t21564 = a2_16664; ({ const Value t21565[] = {Value(1.0)}; invoke(t21564, NM(590), SITE(13974), t21565, uint32_t(1)); }); }), ({ const Value t21566 = k_16665; ({ const Value t21567[] = {Value(1.0)}; invoke(t21566, NM(590), SITE(13975), t21567, uint32_t(1)); }); }), ({ const Value t21568 = m3_16666; ({ const Value t21569[] = {Value(1.0)}; invoke(t21568, NM(590), SITE(13976), t21569, uint32_t(1)); }); })}; invoke(t21562, NM(300), SITE(13977), t21563, uint32_t(3)); }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43094
Value w1438(const Call& c) { (void)c;     Value b_16691 = c[0]; 
return ({ const Value t21756 = b_16691; ({ const Value t21757[] = {TX(1083), Value(2.0)}; invoke(t21756, NM(1093), SITE(14104), t21757, uint32_t(2)); }); });
}
// function 43812
static Sleeper g1512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_16861 = c.fn->held_()[0]; const Value S37_16859 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23248 = k_16861; ({ const Value t23249[] = {add(element(get(S37_16859, NM(348), SITE(15166)), 1.0), Value(8.0)), get(k_16861, NM(139), SITE(15167)), made(SHAPE(258), {Value(1.35)})}; invoke(t23248, NM(1089), SITE(15168), t23249, uint32_t(3)); }); })});
(void)({ const bool t23250 = true; set(k_16861, NM(1097), Value(t23250), SITE(15169)); t23250; });
co_return undefined;
}
Value w1512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44087
Value w1550(const Call& c) { (void)c;     Value a2_16940 = c[0]; 
return ({ const Value t23823 = TX(376); set(a2_16940, NM(144), t23823, SITE(15569)); t23823; });
}
// function 44457
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17062 = c[0]; 
Value a2_17063 = ({ const Value t24518 = S37_17062; ({ const Value t24519[] = {TX(1069), TX(13)}; invoke(t24518, NM(1091), SITE(15974), t24519, uint32_t(2)); }); }); Value b_17064 = ({ const Value t24520 = S37_17062; ({ const Value t24521[] = {({ const Value t24522 = S37_17062; ({ const Value t24523[] = {TX(1069), TX(1023)}; invoke(t24522, NM(1090), SITE(15975), t24523, uint32_t(2)); }); }), TX(9)}; invoke(t24520, NM(1091), SITE(15976), t24521, uint32_t(2)); }); }); Value d_17065 = (truthy(({ const Value t24527 = S37_17062; ({ const Value t24528[] = {Value(0.5)}; invoke(t24527, NM(254), SITE(15978), t24528, uint32_t(1)); }); })) ? ({ const Value t24524 = S37_17062; ({ const Value t24525[] = {({ const Value t24526[] = {S37_17062}; call(G.breed_1610, undefined, t24526, uint32_t(1)); }), a2_17063}; invoke(t24524, NM(1092), SITE(15977), t24525, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t24529 = S37_17062; ({ const Value t24530[] = {({ const Value t24531 = a2_17063; ({ const Value t24532[] = {Value((num(get(S37_17062, NM(7), SITE(15979))) - 3.4)), get(S37_17062, NM(139), SITE(15980))}; invoke(t24531, NM(1089), SITE(15981), t24532, uint32_t(2)); }); }), ({ const Value t24533 = b_17064; ({ const Value t24534[] = {add(get(S37_17062, NM(7), SITE(15982)), Value(3.4)), get(S37_17062, NM(139), SITE(15983))}; invoke(t24533, NM(1089), SITE(15984), t24534, uint32_t(2)); }); })}; invoke(t24529, NM(300), SITE(15985), t24530, uint32_t(2)); }); })});
(void)({ const double t24535 = 1.0; set(a2_17063, NM(145), Value(t24535), SITE(15986)); t24535; });
(void)({ const double t24536 = (-1.0); set(b_17064, NM(145), Value(t24536), SITE(15987)); t24536; });
Value f3_17066 = ({ const Value t24537 = S37_17062; ({ const Value t24538[] = {TX(1575), add(get(a2_17063, NM(7), SITE(15988)), Value(0.4)), Value((num(get(S37_17062, NM(139), SITE(15989))) - 0.05)), made(SHAPE(323), {Value(1.1)})}; invoke(t24537, NM(719), SITE(15990), t24538, uint32_t(4)); }); });
if (truthy(d_17065)) {
(void)({ const bool t24539 = true; set(d_17065, NM(1094), Value(t24539), SITE(15991)); t24539; });
}
{ double i_17067 = 0.0;
for (; ({ double t24543 = i_17067; less(Value(t24543), ({ const Value t24541 = S37_17062; ({ const Value t24542[] = {Value(5.0), Value(7.0)}; invoke(t24541, NM(1090), SITE(15992), t24542, uint32_t(2)); }); }), 0); }); (i_17067 = (i_17067 + 1.0))) {
{
const Value t24544 = listOf((truthy(double(i32(i_17067) & i32(1.0))) ? listed({b_17064, a2_17063}) : listed({a2_17063, b_17064}))); Value p_17068 = element(t24544, 0.0); Value q2_17069 = element(t24544, 1.0); Value from3_17070 = ({ Value t24545 = get(p_17068, NM(7), SITE(15993)); add(t24545, Value((num(get(p_17068, NM(145), SITE(15994))) * 0.4))); }); Value to2_17071 = ({ Value t24546 = get(q2_17069, NM(7), SITE(15995)); add(t24546, Value((num(get(q2_17069, NM(145), SITE(15996))) * 0.4))); });
(void)({ const Value t24547 = S37_17062; ({ const Value t24548[] = {({ const Value t24549 = p_17068; ({ const Value t24550[] = {TX(1294), Value(1.3)}; invoke(t24549, NM(1093), SITE(15997), t24550, uint32_t(2)); }); })}; invoke(t24547, NM(343), SITE(15998), t24548, uint32_t(1)); }); });
(void)({ const Value t24551 = TX(1390); set(q2_17069, NM(144), t24551, SITE(15999)); t24551; });
(void)(co_await Each{({ const Value t24552 = S37_17062; ({ const Value t24553[] = {Value(1.0)}; invoke(t24552, NM(1030), SITE(16000), t24553, uint32_t(1)); }); })});
double u_17072 = 0.0;
while ((u_17072 < 1.0)) {
{
(void)(u_17072 = Jmin(1.0, ({ double t24554 = u_17072; (t24554 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t24556 = add(from3_17070, Value(({ double t24555 = (num(to2_17071) - num(from3_17070)); (t24555 * u_17072); }))); set(f3_17066, NM(7), t24556, SITE(16001)); t24556; });
(void)({ const double t24558 = (1.1 + (({ double t24557 = (1.5 * u_17072); (t24557 * (1.0 - u_17072)); }) * 2.0)); set(f3_17066, NM(614), Value(t24558), SITE(16002)); t24558; });
}
}
(void)({ const Value t24559 = TX(70); set(q2_17069, NM(144), t24559, SITE(16003)); t24559; });
if (truthy(d_17065)) {
{
(void)({ const Value t24560 = S37_17062; ({ const Value t24561[] = {({ const Value t24562 = d_17065; ({ const Value t24563[] = {Value((num(to2_17071) - (num(get(q2_17069, NM(145), SITE(16004))) * (-0.6)))), Value((num(get(S37_17062, NM(139), SITE(16005))) - 0.1)), made(SHAPE(258), {Value(4.0)})}; invoke(t24562, NM(1089), SITE(16006), t24563, uint32_t(3)); }); })}; invoke(t24560, NM(343), SITE(16007), t24561, uint32_t(1)); }); });
if (truthy(({ const Value t24564 = S37_17062; ({ const Value t24565[] = {Value(0.6)}; invoke(t24564, NM(254), SITE(16008), t24565, uint32_t(1)); }); }))) {
(void)({ const Value t24566[] = {S37_17062, d_17065, Value((-18.0))}; call(G.bark_1611, undefined, t24566, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t24567 = S37_17062; ({ const Value t24568[] = {Value(0.6)}; invoke(t24567, NM(1030), SITE(16009), t24568, uint32_t(1)); }); })});
}
} }
(void)({ const bool t24569 = true; set(f3_17066, NM(1097), Value(t24569), SITE(16010)); t24569; });
if (truthy(d_17065)) {
(void)({ const bool t24570 = false; set(d_17065, NM(1094), Value(t24570), SITE(16011)); t24570; });
}
(void)(co_await Each{({ const Value t24571 = S37_17062; ({ const Value t24572[] = {({ const Value t24573 = a2_17063; ({ const Value t24574[] = {Value((-1.0))}; invoke(t24573, NM(590), SITE(16012), t24574, uint32_t(1)); }); }), ({ const Value t24575 = b_17064; ({ const Value t24576[] = {Value(1.0)}; invoke(t24575, NM(590), SITE(16013), t24576, uint32_t(1)); }); })}; invoke(t24571, NM(300), SITE(16014), t24572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 45331
static Sleeper g1686(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17349 = c[0]; Value d_17350 = c[1]; Value t26359 = c[2]; if (t26359.undef()) t26359 = Value(1.0); Value big4_17351 = t26359; 
(void)({ const bool t26360 = true; set(d_17350, NM(1094), Value(t26360), SITE(17176)); t26360; });
(void)({ const double t26361 = 1.0; set(d_17350, NM(951), Value(t26361), SITE(17177)); t26361; });
(void)(co_await Each{({ const Value t26362 = S37_17349; ({ const Value t26363[] = {({ const Value t26364 = S37_17349; ({ const Value t26365[] = {Value(3.0), Value(5.5)}; invoke(t26364, NM(146), SITE(17178), t26365, uint32_t(2)); }); })}; invoke(t26362, NM(1030), SITE(17179), t26363, uint32_t(1)); }); })});
Value p_17352 = ({ const Value t26366 = S37_17349; ({ const Value t26367[] = {TX(29), Value(({ Value t26368 = get(d_17350, NM(7), SITE(17180)); (num(t26368) - ((num(get(d_17350, NM(145), SITE(17181))) * 0.28) * num(big4_17351))); })), add(get(d_17350, NM(139), SITE(17182)), Value(0.05)), Value(150.0), made(SHAPE(274), {big4_17351})}; invoke(t26366, NM(1102), SITE(17183), t26367, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t26369 = S37_17349; ({ const Value t26370[] = {Value(1.0)}; invoke(t26369, NM(1030), SITE(17184), t26370, uint32_t(1)); }); })});
(void)({ const double t26371 = 0.0; set(d_17350, NM(951), Value(t26371), SITE(17185)); t26371; });
(void)(co_await Each{({ const Value t26372 = d_17350; ({ const Value t26373[] = {({ Value t26374 = get(d_17350, NM(7), SITE(17186)); add(t26374, Value((num(get(d_17350, NM(145), SITE(17187))) * 0.5))); })}; invoke(t26372, NM(1089), SITE(17188), t26373, uint32_t(1)); }); })});
(void)({ const bool t26375 = false; set(d_17350, NM(1094), Value(t26375), SITE(17189)); t26375; });
co_return p_17352;
}
Value w1686(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1686(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 45378
static Sleeper g1689(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17360 = c[0]; Value a2_17361 = c[1]; Value secs2_17362 = c[2]; 
Value t_17363 = secs2_17362;
while (less(t_17363, Value(0.0), 1)) {
{
Value s2_17364 = ({ const Value t26407 = S37_17360; ({ const Value t26408[] = {Value(2.5), Value(7.0)}; invoke(t26407, NM(146), SITE(17211), t26408, uint32_t(2)); }); }); Value k_17365 = ({ const Value t26409 = S37_17360; ({ const Value t26410[] = {TX(69), TX(69), TX(68), TX(68), TX(1113), TX(1300), TX(1346), TX(1573), TX(1082), TX(1087), TX(1033)}; invoke(t26409, NM(1090), SITE(17212), t26410, uint32_t(11)); }); });
(void)(t_17363 = Value((num(t_17363) - num(s2_17364))));
if (truthy(({ const bool t26411 = less(get(get(S37_17360, NM(586), SITE(17213)), NM(1115), SITE(17214)), Value(0.55), 1); !t26411 ? Value(t26411) : get(S37_17360, NM(1023), SITE(17215)); }))) {
{
(void)({ const Value t26412 = a2_17361; ({ const Value t26413[] = {get(S37_17360, NM(1023), SITE(17216))}; invoke(t26412, NM(122), SITE(17217), t26413, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26414 = a2_17361; ({ const Value t26415[] = {({ const Value t26416 = S37_17360; ({ const Value t26417[] = {TX(1165), TX(1113), TX(1286), TX(828)}; invoke(t26416, NM(1090), SITE(17218), t26417, uint32_t(4)); }); }), Value(2.4)}; invoke(t26414, NM(1093), SITE(17219), t26415, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_17365, TX(1573))) {
(void)({ const Value t26418 = a2_17361; ({ const Value t26419[] = {TX(1573), Value((-24.0))}; invoke(t26418, NM(1135), SITE(17220), t26419, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t26420 = a2_17361; ({ const Value t26421[] = {k_17365, ((equal(k_17365, TX(1573)) || equal(k_17365, TX(1082))) ? Value(3.3) : s2_17364), made(SHAPE(286), {((equal(k_17365, TX(68)) || equal(k_17365, TX(1087))) ? TX(68) : get(a2_17361, NM(58), SITE(17221))), (truthy(({ const Value t26422 = S37_17360; ({ const Value t26423[] = {Value(0.3)}; invoke(t26422, NM(254), SITE(17224), t26423, uint32_t(1)); }); })) ? Value((-num(get(a2_17361, NM(145), SITE(17222))))) : get(a2_17361, NM(145), SITE(17223)))})}; invoke(t26420, NM(1093), SITE(17225), t26421, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45427
Value w1692(const Call& c) { (void)c;   const Value S37_17375 = c.fn->held_()[0]; const Value t0_17387 = c.fn->held_()[1]; const Value T6_17386 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_17375, NM(153), SITE(17309))) - num(t0_17387))), T6_17386, 1));
}
// function 46739
static Sleeper g1719(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17494 = c[0]; 
const Value t27158 = listOf(({ const Value t27157[] = {S37_17494, TX(1023), Value(2.0)}; call(G.group5_1620, undefined, t27157, uint32_t(3)); })); Value a2_17495 = element(t27158, 0.0); Value b_17496 = element(t27158, 1.0); Value g_17497 = ({ const Value t27159 = S37_17494; ({ const Value t27160[] = {TX(1114), add(get(S37_17494, NM(7), SITE(17689)), Value(0.4)), get(S37_17494, NM(139), SITE(17690)), made(SHAPE(323), {Value(0.9)})}; invoke(t27159, NM(719), SITE(17691), t27160, uint32_t(4)); }); });
(void)({ const bool t27161 = true; set(g_17497, NM(1120), Value(t27161), SITE(17692)); t27161; });
(void)(co_await Each{({ const Value t27162 = S37_17494; ({ const Value t27163[] = {({ const Value t27164 = a2_17495; ({ const Value t27165[] = {add(get(S37_17494, NM(7), SITE(17693)), Value(0.2)), get(S37_17494, NM(139), SITE(17694)), G.slow3_1619}; invoke(t27164, NM(1089), SITE(17695), t27165, uint32_t(3)); }); }), ({ const Value t27166 = b_17496; ({ const Value t27167[] = {Value((num(get(S37_17494, NM(7), SITE(17696))) - 1.0)), get(S37_17494, NM(139), SITE(17697)), G.slow3_1619}; invoke(t27166, NM(1089), SITE(17698), t27167, uint32_t(3)); }); })}; invoke(t27162, NM(300), SITE(17699), t27163, uint32_t(2)); }); })});
(void)({ const bool t27168 = false; set(g_17497, NM(1120), Value(t27168), SITE(17700)); t27168; });
(void)(co_await Each{({ const Value t27169 = a2_17495; ({ const Value t27170[] = {TX(1286), Value(1.2)}; invoke(t27169, NM(1093), SITE(17701), t27170, uint32_t(2)); }); })});
(void)({ const double t27171 = 1.0; set(b_17496, NM(145), Value(t27171), SITE(17702)); t27171; });
(void)(co_await Each{({ const Value t27172 = S37_17494; ({ const Value t27173[] = {({ const Value t27174 = a2_17495; ({ const Value t27175[] = {TX(376), Value(2.0)}; invoke(t27174, NM(1093), SITE(17703), t27175, uint32_t(2)); }); }), ({ const Value t27176 = b_17496; ({ const Value t27177[] = {Value((num(get(S37_17494, NM(7), SITE(17704))) - 0.45)), get(S37_17494, NM(139), SITE(17705)), made(SHAPE(269), {Value(true)})}; invoke(t27176, NM(1089), SITE(17706), t27177, uint32_t(3)); }); })}; invoke(t27172, NM(300), SITE(17707), t27173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27178 = S37_17494; ({ const Value t27179[] = {({ const Value t27180 = a2_17495; ({ const Value t27181[] = {TX(69), Value(6.0)}; invoke(t27180, NM(1093), SITE(17708), t27181, uint32_t(2)); }); }), ({ const Value t27182 = b_17496; ({ const Value t27183[] = {TX(1139), Value(6.0)}; invoke(t27182, NM(1093), SITE(17709), t27183, uint32_t(2)); }); })}; invoke(t27178, NM(300), SITE(17710), t27179, uint32_t(2)); }); })});
(void)({ const bool t27184 = true; set(g_17497, NM(1097), Value(t27184), SITE(17711)); t27184; });
(void)(co_await Each{({ const Value t27185 = S37_17494; ({ const Value t27186[] = {({ const Value t27187 = a2_17495; ({ const Value t27188[] = {TX(1033), Value(2.0)}; invoke(t27187, NM(1093), SITE(17712), t27188, uint32_t(2)); }); }), ({ const Value t27189 = b_17496; ({ const Value t27190[] = {TX(1113), Value(2.0)}; invoke(t27189, NM(1093), SITE(17713), t27190, uint32_t(2)); }); })}; invoke(t27185, NM(300), SITE(17714), t27186, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27191 = S37_17494; ({ const Value t27192[] = {({ const Value t27193 = a2_17495; ({ const Value t27194[] = {TX(1468), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t27193, NM(1093), SITE(17715), t27194, uint32_t(3)); }); }), ({ const Value t27195 = b_17496; ({ const Value t27196[] = {TX(1468), Value(2.0)}; invoke(t27195, NM(1093), SITE(17716), t27196, uint32_t(2)); }); })}; invoke(t27191, NM(300), SITE(17717), t27192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27197 = S37_17494; ({ const Value t27198[] = {({ const Value t27199 = a2_17495; ({ const Value t27200[] = {G.slow3_1619}; invoke(t27199, NM(485), SITE(17718), t27200, uint32_t(1)); }); }), ({ const Value t27201 = b_17496; ({ const Value t27202[] = {G.slow3_1619}; invoke(t27201, NM(485), SITE(17719), t27202, uint32_t(1)); }); })}; invoke(t27197, NM(300), SITE(17720), t27198, uint32_t(2)); }); })});
co_return undefined;
}
Value w1719(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1719(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stand8 52902
Value f1876(Value r_18830, double gen_18831, Value first4_18832, Value stay_18775, bool swift_18788, Value a2_18770, Value H6_18769, Value f3_18761, Value dz_18762, Value st6_18764, Value S03_18776, Value w_18759, double soon2_18781, Value carX_18768, Value box11_18757, Value right2_18758, bool begun_18779, Value STILL2_18778, Value da_18777, Value calm2_18786, double half0_18789) { Globals& G = *now_; 
if (truthy(({ const Value t30448 = stay_18775; !truthy(t30448) ? t30448 : Value(!truthy(gen_18831)); }))) {
(void)f1874(r_18830, H6_18769, begun_18779, swift_18788, a2_18770, stay_18775, STILL2_18778, da_18777, dz_18762);
}
Value N9_18833 = f1870(r_18830, gen_18831, stay_18775, STILL2_18778, da_18777, dz_18762, H6_18769); Value l_18834 = Value(array()); Value out10_18835 = made(SHAPE(376), {l_18834, get(N9_18833, NM(254), SITE(19908)), get(N9_18833, NM(189), SITE(19909)), Value((!truthy(stay_18775) || (less(get(N9_18833, NM(254), SITE(19910)), Value(0.02), 1) && less(get(N9_18833, NM(254), SITE(19911)), Value(0.98), 0)))), Value((!!truthy(stay_18775) || swift_18788))}); Value am_18836 = element(a2_18770, get(r_18830, NM(57), SITE(19912)));
if (truthy(({ const Value t30453 = ({ const double t30450 = gen_18831; !truthy(t30450) ? Value(t30450) : Value((({ Value t30449 = get(N9_18833, NM(254), SITE(19913)); (num(t30449) * num(get(N9_18833, NM(189), SITE(19914)))); }) < (-1100.0))); }); truthy(t30453) ? t30453 : Value((!less(am_18836, Value(0.015), 1) && !({ Value t30452 = ({ Value t30451 = get(H6_18769, NM(975), SITE(19915)); element(t30451, get(r_18830, NM(1247), SITE(19916))); }); less(t30452, Value((num(get(H6_18769, NM(391), SITE(19917))) - 2.0)), 3); }))); }))) {
return out10_18835;
}
Value z_18837 = get(N9_18833, NM(825), SITE(19918)); double m3_18838 = (num(f3_18761) / num(add(z_18837, dz_18762))); Value gap3_18839 = get(r_18830, NM(330), SITE(19919)); Value dr_18840 = ({ Value t30458 = ({ Value t30456 = ({ Value t30454 = get(H6_18769, NM(1264), SITE(19920)); element(t30454, get(r_18830, NM(1265), SITE(19921))); }); add(t30456, Value(((({ Value t30455 = get(st6_18764, NM(153), SITE(19922)); (num(t30455) * num((truthy(stay_18775) ? Value((num(get(r_18830, NM(139), SITE(19923))) * 0.12)) : z_18837))); }) * 0.5) * 0.8))); }); add(t30458, Value((num(gap3_18839) * num(({ const Value t30457[] = {get(H6_18769, NM(137), SITE(19924)), add(Value(3100.0), get(r_18830, NM(1247), SITE(19925)))}; call(G.hash_264, undefined, t30457, uint32_t(2)); }))))); }); Value s1_18841 = add(S03_18776, get(N9_18833, NM(143), SITE(19926))); Value flow2_18842 = add(s1_18841, dr_18840); Value was_18843 = ({ Value t30459 = get(H6_18769, NM(362), SITE(19927)); element(t30459, get(r_18830, NM(1247), SITE(19928))); });
if (!truthy(stay_18775)) {
{
if ((!equal(was_18843, ({ 0.0; undefined; })) && less(get(H6_18769, NM(1271), SITE(19929)), Value(0.0), 1))) {
(void)({ Value t30462 = get(H6_18769, NM(425), SITE(19931)); Value t30463 = get(r_18830, NM(1247), SITE(19932)); ({ const double t30461 = ({ double t30460 = (num(flow2_18842) - num(was_18843)); (t30460 / num(get(H6_18769, NM(1271), SITE(19930)))); }); put(t30462, t30463, Value(t30461)); t30461; }); });
}
(void)({ Value t30465 = get(H6_18769, NM(362), SITE(19933)); ({ const Value t30464 = flow2_18842; put(t30465, get(r_18830, NM(1247), SITE(19934)), t30464); t30464; }); });
if (!less(Value(({ double t30468 = (num(({ const Value t30467 = ({ Value t30466 = get(H6_18769, NM(425), SITE(19935)); element(t30466, get(r_18830, NM(1247), SITE(19936))); }); !t30467.none() ? t30467 : Value(0.0); })) * m3_18838); (t30468 * G.IDLE2_1811); })), w_18759, 1)) {
(void)({ const bool t30469 = true; set(out10_18835, NM(1270), Value(t30469), SITE(19937)); t30469; });
}
}
}
double more8_18844 = (2.0 + std::ceil((((((num(element(get(r_18830, NM(4), SITE(19938)), 1.0)) * m3_18838) * 1.1) + soon2_18781) / m3_18838) / num(gap3_18839)))); double i0_18845 = (std::floor(((num(flow2_18842) - ((num(carX_18768) - num(get(box11_18757, NM(7), SITE(19939)))) / m3_18838)) / num(gap3_18839))) - more8_18844); double i1_18846 = (std::ceil((num(add(flow2_18842, Value(((num(right2_18758) - num(carX_18768)) / m3_18838)))) / num(gap3_18839))) + more8_18844);
Value wait_18847 = null;
{ double i_18848 = i0_18845;
for (; (i_18848 <= i1_18846); (i_18848 = (i_18848 + 1.0))) {
{
double I2_18849 = ({ double t30471 = i_18848; (t30471 + (num(get(N9_18833, NM(146), SITE(19940))) * 7919.0)); }); Value h4_18850 = Value(function(w1877, "h4", 1, {H6_18769, r_18830, Value(I2_18849)}, 2)); double die2_18851 = ({ Value t30473 = f1877(Value(0.0), H6_18769, r_18830, I2_18849); (num(t30473) / num(({ const Value t30472 = get(r_18830, NM(61), SITE(19941)); truthy(t30472) ? t30472 : Value(1.0); }))); });
if ((die2_18851 > 1.0)) {
continue;
}
double id_18852 = ((num(get(r_18830, NM(1247), SITE(19942))) * 1000000.0) + Jmod((Jmod(I2_18849, 100000.0) + 100000.0), 100000.0)); Value u_18853 = f1877(Value(2.0), H6_18769, r_18830, I2_18849); Value was__18854 = ({ const Value t30474 = H6_18769; ({ const Value t30475[] = {Value(id_18852)}; invoke(t30474, NM(1272), SITE(19943), t30475, uint32_t(1)); }); });
Value k_18855 = Value(0.0);
if (equal(get(r_18830, NM(57), SITE(19944)), TX(1701))) {
(void)(k_18855 = (truthy(({ const Value t30481 = was__18854; !truthy(t30481) ? t30481 : ({ const bool t30480 = less(get(was__18854, NM(188), SITE(19948)), Value(0.0), 1); t30480 ? Value(t30480) : get(was__18854, NM(539), SITE(19949)); }); })) ? get(was__18854, NM(487), SITE(19945)) : ({ Value t30479 = ({ const Value t30476[] = {({ Value t30477 = get(H6_18769, NM(137), SITE(19946)); add(t30477, get(r_18830, NM(1247), SITE(19947))); }), Value(I2_18849)}; call(G.buildOf_1800, undefined, t30476, uint32_t(2)); }); f1875(t30479, add(carX_18768, Value(((({ double t30478 = (i_18848 * num(gap3_18839)); (t30478 + (((num(f1877(Value(1.0), H6_18769, r_18830, I2_18849)) - 0.5) * num(gap3_18839)) * 0.42)); }) - num(flow2_18842)) * m3_18838))), Value(id_18852), H6_18769); })));
}
Value B13_18856 = ({ Value t30482 = G.BUILD_1798; element(t30482, k_18855); }); Value W_2_18857 = ({ const Value t30483 = get(B13_18856, NM(4), SITE(19950)); truthy(t30483) ? t30483 : get(r_18830, NM(4), SITE(19951)); }); Value ww_18858 = (equal(get(r_18830, NM(57), SITE(19955)), TX(1706)) ? Value(({ Value t30485 = element(get(r_18830, NM(4), SITE(19952)), 0.0); (num(t30485) / (1.0 - (num(u_18853) * (1.0 - ({ Value t30484 = element(get(r_18830, NM(4), SITE(19953)), 0.0); (num(t30484) / num(element(get(r_18830, NM(4), SITE(19954)), 1.0))); }))))); })) : ({ const Value t30486[] = {element(W_2_18857, 0.0), element(W_2_18857, 1.0), Value(Jpow(num(u_18853), 1.5))}; call(G.mix3_261, undefined, t30486, uint32_t(3)); })); Value hh_18859 = (equal(get(r_18830, NM(57), SITE(19961)), TX(1706)) ? Value(({ Value t30488 = get(r_18830, NM(203), SITE(19956)); (num(t30488) * num(({ const Value t30487[] = {Value(0.78), Value(1.16), f1877(Value(3.0), H6_18769, r_18830, I2_18849)}; call(G.mix3_261, undefined, t30487, uint32_t(3)); }))); })) : (truthy(get(B13_18856, NM(589), SITE(19960))) ? Value((num(({ const Value t30489[] = {element(get(B13_18856, NM(589), SITE(19957)), 0.0), element(get(B13_18856, NM(589), SITE(19958)), 1.0), f1877(Value(3.0), H6_18769, r_18830, I2_18849)}; call(G.mix3_261, undefined, t30489, uint32_t(3)); })) / num(ww_18858))) : get(r_18830, NM(203), SITE(19959)))); Value kin5_18860 = f1865(get(H6_18769, NM(137), SITE(19962)), r_18830, I2_18849, ww_18858, B13_18856); Value at18_18861 = ({ double t30491 = ({ double t30490 = (i_18848 * num(gap3_18839)); (t30490 + (((num(f1877(Value(1.0), H6_18769, r_18830, I2_18849)) - 0.5) * num(gap3_18839)) * 0.42)); }); add(Value(t30491), (truthy(was__18854) ? get(was__18854, NM(742), SITE(19963)) : Value(0.0))); }); Value X_18862 = add(carX_18768, Value(((num(at18_18861) - num(flow2_18842)) * m3_18838))); double half6_18863 = ((num(ww_18858) * m3_18838) / 2.0); double R5_18864 = ({ double t30492 = (num(get(kin5_18860, NM(219), SITE(19964))) * m3_18838); (t30492 + (std::fabs((num(X_18862) - num(carX_18768))) * 0.3)); });
if ((({ Value t30493 = add(X_18862, Value(R5_18864)); less(t30493, Value((num(get(box11_18757, NM(7), SITE(19965))) - soon2_18781)), 0); }) || ({ double t30494 = (num(X_18862) - R5_18864); less(Value(t30494), add(right2_18758, Value(soon2_18781)), 1); }))) {
continue;
}
Value want_18865 = ({ const Value t30495[] = {Value((((num(am_18836) * 1.12) - die2_18851) / 0.16))}; call(G.clamp4_260, undefined, t30495, uint32_t(1)); });
if (equal(get(r_18830, NM(57), SITE(19966)), TX(1701))) {
{
double free4_18869 = 1.0;
for (Walk t30496(({ const Value t30497 = first4_18832; truthy(t30497) ? t30497 : Value(array()); })); t30496.next();) { Value q3_18870 = t30496.now();
(void)(free4_18869 = ({ double t30501 = free4_18869; (t30501 * (1.0 - std::exp((-Jpow(({ double t30500 = (num(X_18862) - num(get(q3_18870, NM(114), SITE(19967)))); (t30500 / ({ double t30499 = (({ Value t30498 = get(q3_18870, NM(1259), SITE(19968)); (num(t30498) * num(get(q3_18870, NM(265), SITE(19969)))); }) * 0.78); (t30499 + ((num(ww_18858) * m3_18838) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_18865 = Value(({ Value t30503 = want_18865; (num(t30503) * num(({ const Value t30502[] = {Value(free4_18869), Value(0.4), Value(0.9)}; call(G.ease_263, undefined, t30502, uint32_t(3)); }))); })));
}
} else {
(void)(want_18865 = Value(({ Value t30504 = want_18865; (num(t30504) * f1872(X_18862, z_18837, get(r_18830, NM(57), SITE(19970)), calm2_18786, stay_18775)); })));
}
if ((less(want_18865, Value(0.0), 2) && !truthy(({ const Value t30505 = get(H6_18769, NM(1273), SITE(19971)); ({ const Value t30506[] = {Value(id_18852)}; invoke(t30505, NM(58), SITE(19972), t30506, uint32_t(1)); }); })))) {
continue;
}
Value q2_18866 = ({ const Value t30507 = H6_18769; ({ const Value t30508[] = {Value(id_18852)}; invoke(t30507, NM(1274), SITE(19973), t30508, uint32_t(1)); }); }); Value e_18867 = made(SHAPE(377), {q2_18866, Value(id_18852), Value(I2_18849), X_18862, ww_18858, hh_18859, Value(m3_18838), z_18837, Value(half6_18863), kin5_18860, h4_18850});
(void)({ const Value t30509 = k_18855; set(q2_18866, NM(487), t30509, SITE(19974)); t30509; });
if (truthy(({ const Value t30510 = H6_18769; ({ const Value t30511[] = {q2_18866, get(r_18830, NM(57), SITE(19975)), want_18865, ({ const Value t30513 = get(out10_18835, NM(745), SITE(19976)); !truthy(t30513) ? t30513 : Value(({ double t30512 = (num(X_18862) - half6_18863); f1873(t30512, add(X_18862, Value(half6_18863)), stay_18775, carX_18768, half0_18789, box11_18757, right2_18758); })); }), Value(swift_18788), get(out10_18835, NM(1270), SITE(19977)), ({ const Value t30515 = get(out10_18835, NM(745), SITE(19978)); !truthy(t30515) ? t30515 : Value(({ double t30514 = (num(X_18862) - R5_18864); f1873(t30514, add(X_18862, Value(R5_18864)), stay_18775, carX_18768, half0_18789, box11_18757, right2_18758); })); })}; invoke(t30510, NM(1275), SITE(19979), t30511, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_18847) || ({ Value t30516 = get(e_18867, NM(114), SITE(19980)); less(t30516, get(wait_18847, NM(114), SITE(19981)), 1); }))) {
(void)(wait_18847 = e_18867);
}
}
}
if (less(get(q2_18866, NM(188), SITE(19982)), Value(0.0), 1)) {
{
(void)({ const bool t30517 = false; set(q2_18866, NM(539), Value(t30517), SITE(19983)); t30517; });
(void)({ Value t30519 = get(H6_18769, NM(975), SITE(19985)); Value t30520 = get(r_18830, NM(1247), SITE(19986)); ({ const Value t30518 = get(H6_18769, NM(391), SITE(19984)); put(t30519, t30520, t30518); t30518; }); });
(void)({ const Value t30521 = l_18834; ({ const Value t30522[] = {e_18867}; invoke(t30521, NM(2), SITE(19987), t30522, uint32_t(1)); }); });
if (equal(get(r_18830, NM(57), SITE(19988)), TX(1701))) {
(void)({ const Value t30523 = get(H6_18769, NM(1254), SITE(19989)); ({ const Value t30524[] = {listed({X_18862, Value(id_18852), k_18855})}; invoke(t30523, NM(2), SITE(19990), t30524, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_18847)) {
{
Value e_18871 = wait_18847; Value X_18872 = add(add(right2_18758, get(e_18871, NM(371), SITE(19991))), Value(1.0));
Value k_18873 = (equal(get(r_18830, NM(57), SITE(19995)), TX(1701)) ? ({ Value t30525 = get(get(e_18871, NM(763), SITE(19992)), NM(487), SITE(19993)); f1875(t30525, X_18872, get(e_18871, NM(50), SITE(19994)), H6_18769); }) : Value(0.0));
if (!equal(k_18873, get(get(e_18871, NM(763), SITE(19996)), NM(487), SITE(19997)))) {
{
(void)({ const Value t30526 = k_18873; set(get(e_18871, NM(763), SITE(19998)), NM(487), t30526, SITE(19999)); t30526; });
(void)({ const bool t30527 = true; set(get(e_18871, NM(763), SITE(20000)), NM(539), Value(t30527), SITE(20001)); t30527; });
}
} else {
if (!truthy(({ const Value t30528 = l_18834; ({ const Value t30529[] = {Value(function(w1878, "", 1, {X_18872, gap3_18839, Value(m3_18838)}, 2))}; invoke(t30528, NM(56), SITE(20002), t30529, uint32_t(1)); }); }))) {
{
if (equal(get(r_18830, NM(57), SITE(20003)), TX(1701))) {
(void)({ const Value t30530 = get(H6_18769, NM(1254), SITE(20004)); ({ const Value t30531[] = {listed({X_18872, get(e_18871, NM(50), SITE(20005)), k_18873})}; invoke(t30530, NM(2), SITE(20006), t30531, uint32_t(1)); }); });
}
(void)({ const Value t30532 = get(e_18871, NM(763), SITE(20007)); const Value t30534 = get(t30532, NM(742), SITE(20008)); const Value t30535 = add(t30534, Value(((num(X_18872) - num(get(e_18871, NM(114), SITE(20009)))) / m3_18838))); set(t30532, NM(742), t30535, SITE(20010)); t30535; });
(void)({ const double t30536 = 1.0; set(get(e_18871, NM(763), SITE(20011)), NM(188), Value(t30536), SITE(20012)); t30536; });
(void)({ const double t30537 = 1.0; set(get(e_18871, NM(763), SITE(20013)), NM(202), Value(t30537), SITE(20014)); t30537; });
(void)({ const Value t30538 = X_18872; set(e_18871, NM(114), t30538, SITE(20015)); t30538; });
(void)({ Value t30540 = get(H6_18769, NM(975), SITE(20017)); Value t30541 = get(r_18830, NM(1247), SITE(20018)); ({ const Value t30539 = get(H6_18769, NM(391), SITE(20016)); put(t30540, t30541, t30539); t30539; }); });
(void)({ const Value t30542 = l_18834; ({ const Value t30543[] = {e_18871}; invoke(t30542, NM(2), SITE(20019), t30543, uint32_t(1)); }); });
}
}
}
}
}
return out10_18835;
}
// function 56856
Value w1926(const Call& c) { (void)c;     const Value t31282 = listOf(c[0]); Value a2_19315 = element(t31282, 0.0); Value b_19316 = element(t31282, 1.0); 
return listed({Value((num(a2_19315) * 1.04)), Value((num(b_19316) * 1.04))});
}
// bare6 57546
Value f1980(Value p_19708, Value x_19709, Value y_19710, Value k_19711, double d_19712, double g_19713, Value c2_19621) { 
double w_19714 = (((0.8 + (1.7 * num(get(p_19708, NM(382), SITE(20861))))) * num(k_19711)) * g_19713); double h4_19715 = (w_19714 * 0.2);
(void)({ const Value t32049 = c2_19621; ({ const Value t32050[] = {Value((num(x_19709) - w_19714)), add(y_19710, Value(d_19712))}; invoke(t32049, NM(187), SITE(20862), t32050, uint32_t(2)); }); });
(void)({ const Value t32051 = c2_19621; ({ const Value t32052[] = {Value((num(x_19709) - (w_19714 * 0.5))), Value((num(add(y_19710, Value(d_19712))) - h4_19715))}; invoke(t32051, NM(186), SITE(20863), t32052, uint32_t(2)); }); });
(void)({ const Value t32053 = c2_19621; ({ const Value t32054[] = {add(x_19709, Value((w_19714 * 0.2))), Value((num(add(y_19710, Value(d_19712))) - (h4_19715 * 0.8)))}; invoke(t32053, NM(186), SITE(20864), t32054, uint32_t(2)); }); });
(void)({ const Value t32055 = c2_19621; ({ const Value t32056[] = {add(x_19709, Value((w_19714 * 0.95))), Value((num(add(y_19710, Value(d_19712))) - (h4_19715 * 0.1)))}; invoke(t32055, NM(186), SITE(20865), t32056, uint32_t(2)); }); });
(void)({ const Value t32057 = c2_19621; ({ const Value t32058[] = {add(x_19709, Value((w_19714 * 0.5))), add(add(y_19710, Value(d_19712)), Value((h4_19715 * 0.8)))}; invoke(t32057, NM(186), SITE(20866), t32058, uint32_t(2)); }); });
(void)({ const Value t32059 = c2_19621; ({ const Value t32060[] = {Value((num(x_19709) - (w_19714 * 0.35))), add(add(y_19710, Value(d_19712)), Value(h4_19715))}; invoke(t32059, NM(186), SITE(20867), t32060, uint32_t(2)); }); });
(void)({ const Value t32061 = c2_19621; invoke(t32061, NM(185), SITE(20868), nullptr, uint32_t(0)); });
return undefined;
}
// tuft3 57590
Value f1986(Value p_19742, Value x_19743, Value y_19744, Value k_19745, bool light5_19746, Value o_19620, Value c2_19621) { Globals& G = *now_; 
double N9_19747 = (2.0 + double(i32((num(get(p_19742, NM(382), SITE(20889))) * 4.0)) | i32(0.0)));
{ double g_19748 = 0.0;
for (; (g_19748 < N9_19747); (g_19748 = (g_19748 + 1.0))) {
{
if (!(less(({ const Value t32089[] = {get(p_19742, NM(141), SITE(20890)), Value((60.0 + g_19748))}; call(G.hash_264, undefined, t32089, uint32_t(2)); }), Value(0.45), 0) == light5_19746)) {
continue;
}
Value X_19749 = add(x_19743, Value((((num(({ const Value t32090[] = {get(p_19742, NM(141), SITE(20891)), Value((64.0 + g_19748))}; call(G.hash_264, undefined, t32090, uint32_t(2)); })) - 0.5) * 5.0) * num(k_19745)))); Value Y_19750 = add(y_19744, Value((((num(({ const Value t32091[] = {get(p_19742, NM(141), SITE(20892)), Value((68.0 + g_19748))}; call(G.hash_264, undefined, t32091, uint32_t(2)); })) - 0.5) * 0.9) * num(k_19745)))); double h4_19751 = (({ Value t32093 = get(o_19620, NM(589), SITE(20893)); (num(t32093) * (0.6 + (0.7 * num(({ const Value t32092[] = {get(p_19742, NM(141), SITE(20894)), Value((72.0 + g_19748))}; call(G.hash_264, undefined, t32092, uint32_t(2)); }))))); }) * num(k_19745));
if ((h4_19751 < 1.4)) {
continue;
}
{ double e_19752 = (-1.0);
for (; (e_19752 <= 1.0); (e_19752 = (e_19752 + 1.0))) {
{
double w_19753 = (h4_19751 * 0.17);
(void)({ const Value t32095 = c2_19621; ({ const Value t32096[] = {Value((num(add(X_19749, Value(((e_19752 * w_19753) * 1.2)))) - w_19753)), Y_19750}; invoke(t32095, NM(187), SITE(20895), t32096, uint32_t(2)); }); });
(void)({ const Value t32097 = c2_19621; ({ const Value t32098[] = {({ Value t32099 = add(X_19749, Value(((e_19752 * h4_19751) * 0.5))); add(t32099, Value((num(get(o_19620, NM(605), SITE(20896))) * h4_19751))); }), Value((num(Y_19750) - (h4_19751 * (1.0 - ({ double t32100 = (0.25 * e_19752); (t32100 * e_19752); })))))}; invoke(t32097, NM(186), SITE(20897), t32098, uint32_t(2)); }); });
(void)({ const Value t32101 = c2_19621; ({ const Value t32102[] = {add(add(X_19749, Value(((e_19752 * w_19753) * 1.2))), Value(w_19753)), Y_19750}; invoke(t32101, NM(186), SITE(20898), t32102, uint32_t(2)); }); });
(void)({ const Value t32103 = c2_19621; invoke(t32103, NM(185), SITE(20899), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// up6 58913
Value f2105(double o_20534, Value ve_20535, Value C7_20536) { Globals& G = *now_; if (missing(C7_20536)) C7_20536 = G.CO_2057; 
Value i_20537 = ({ const Value t33598[] = {G.VE_2016, ve_20535, G.W4_2038}; call(G.near4_2037, undefined, t33598, uint32_t(3)); });
double l_20538 = 0.0; double a2_20539 = 0.0; double b_20540 = 0.0;
{ double k_20541 = 0.0;
for (; (k_20541 < 4.0); (k_20541 = (k_20541 + 1.0))) {
{
Value w_20542 = ({ Value t33600 = G.W4_2038; element(t33600, k_20541); });
if (!truthy(w_20542)) {
continue;
}
double j_20543 = (o_20534 + (({ double t33601 = (num(i_20537) - 1.0); (t33601 + k_20541); }) * 3.0));
(void)(l_20538 = ({ double t33602 = l_20538; (t33602 + (num(w_20542) * num(element(C7_20536, j_20543)))); }));
(void)(a2_20539 = ({ double t33603 = a2_20539; (t33603 + (num(w_20542) * num(element(C7_20536, (j_20543 + 1.0))))); }));
(void)(b_20540 = ({ double t33604 = b_20540; (t33604 + (num(w_20542) * num(element(C7_20536, (j_20543 + 2.0))))); }));
}
} }
return listed({Value(l_20538), Value(a2_20539), Value(b_20540)});
}
// function 62187
Value w2239(const Call& c) { (void)c;   const Value mixc17_21542 = c.fn->held_()[0]; const Value L5_21540 = c.fn->held_()[1]; const double dark5_21558 = num(c.fn->held_()[2]);  Value q2_21607 = c[0]; 
return ({ const Value t35131[] = {({ const Value t35132[] = {({ const Value t35133 = L5_21540; ({ const Value t35134[] = {q2_21607}; invoke(t35133, NM(297), SITE(22451), t35134, uint32_t(1)); }); }), q2_21607, Value((0.5 * dark5_21558))}; call(mixc17_21542, undefined, t35132, uint32_t(3)); }), get(L5_21540, NM(303), SITE(22452)), Value(0.05)}; call(mixc17_21542, undefined, t35131, uint32_t(3)); });
}
// base_ 64295
Value f2307(double X_22445, Value world_21663) { 
return ({ const Value t37654 = world_21663; ({ const Value t37655[] = {Value(X_22445)}; invoke(t37654, NM(42), SITE(24064), t37655, uint32_t(1)); }); });
}
// put7 64884
Value f2361(Value pick7_22840, Value col_22841, double al_22842, double from3_22843, Box* c2_21661, Value l_22811, Value name_22812, Box* WX_21719, Value line_2_22821, Value move__22820) { Globals& G = *now_; if (missing(from3_22843)) from3_22843 = 0.0; 
if ((al_22842 < 0.02)) {
return undefined;
}
bool any2_22844 = false;
(void)({ const Value t38654 = c2_21661->v; invoke(t38654, NM(180), SITE(24622), nullptr, uint32_t(0)); });
{ double i_22845 = 0.0;
for (; ({ double t38656 = i_22845; less(Value(t38656), lengthOf(l_22811, SITE(24623)), 0); }); (void)(i_22845 = (i_22845 + 5.0))) {
{
Value T7_22846 = element(l_22811, (i_22845 + 3.0));
if (less(T7_22846, Value((28.0 + from3_22843)), 0)) {
continue;
}
Value w2_22847 = ({ const Value t38657[] = {name_22812, element(l_22811, i_22845)}; call(G.workOf_448, undefined, t38657, uint32_t(2)); });
if (!truthy(w2_22847)) {
return undefined;
}
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38658 = WX_21719->v; ({ const Value t38659[] = {element(l_22811, (i_22845 + 1.0)), element(l_22811, (i_22845 + 4.0)), name_22812}; invoke(t38658, NM(476), SITE(24624), t38659, uint32_t(3)); }); }));
}
for (Walk t38660(({ const Value t38661[] = {w2_22847}; call(pick7_22840, undefined, t38661, uint32_t(1)); })); t38660.next();) { Value q2_22848 = t38660.now();
{
Value X_22849 = element(l_22811, (i_22845 + 1.0)); Value Y2_22850 = element(l_22811, (i_22845 + 2.0));
(void)(any2_22844 = true);
if (equal(get(c2_21661->v, NM(339), SITE(24625)), Value(true))) {
{
(void)({ const Value t38662 = c2_21661->v; ({ const Value t38663[] = {q2_22848, X_22849, Y2_22850, T7_22846, Value(1.0), G.BEND_2205}; invoke(t38662, NM(1454), SITE(24626), t38663, uint32_t(6)); }); });
continue;
}
}
{ double e_22851 = 0.0;
for (; ({ double t38665 = e_22851; less(Value(t38665), lengthOf(q2_22848, SITE(24627)), 0); }); (e_22851 = (e_22851 + 1.0))) {
{
Value y_22852 = element(element(q2_22848, e_22851), 1.0); Value x_22853 = add(X_22849, Value((num(({ Value t38666 = element(element(q2_22848, e_22851), 0.0); add(t38666, Value(((num(G.BEND_2205) * num(y_22852)) * num(y_22852)))); })) * num(T7_22846))));
if (truthy(e_22851)) { (void)({ const Value t38667 = line_2_22821; ({ const Value t38668[] = {c2_21661->v, x_22853, Value((num(Y2_22850) - (num(y_22852) * num(T7_22846))))}; invoke(t38667, NM(237), SITE(24628), t38668, uint32_t(3)); }); });
 } else { (void)({ const Value t38669 = move__22820; ({ const Value t38670[] = {c2_21661->v, x_22853, Value((num(Y2_22850) - (num(y_22852) * num(T7_22846))))}; invoke(t38669, NM(237), SITE(24629), t38670, uint32_t(3)); }); });
 }
}
} }
(void)(any2_22844 = true);
}
}
}
} }
if (any2_22844) {
{
(void)({ Value t38674 = c2_21661->v; ({ const Value t38673 = ({ const Value t38671[] = {col_22841, ({ const Value t38672[] = {Value(al_22842)}; call(G.clamp4_260, undefined, t38672, uint32_t(1)); })}; call(G.css2_2023, undefined, t38671, uint32_t(2)); }); set(t38674, NM(27), t38673, SITE(24630)); t38673; }); });
(void)({ const Value t38675[] = {Value(function(w2362, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t38675, uint32_t(1)); });
}
}
return undefined;
}
// thing2 65030
Value f2377(Value i_22946, Box* f3_21682, Box* dz_21674, Box* PX_21697, Box* PY_21698, Value world_21663, Box* airy2_21759, Box* tone3_21761, Box* L5_21718, Value MATS_21748, Value line__21758, Box* win3_21740, Box* c2_21661, Box* time_21676, Box* bot_21695, Box* big4_21765, Box* here3_21689, Box* land2_21679, Box* turn7_21678, Value box11_21662, Box* right2_21696, Box* hour_21736, Box* k_21681, Box* carX_21692, Box* s2_21684, Value st6_21664, Box* yh_21694, Box* H0_21691, Box* ground7_21754, Box* gone__21677, Box* keep4_21772, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* v_21671, Box* vel_21670, Box* X02_21796, Box* X12_21797, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
double m3_22947 = (num(f3_21682->v) / num(add(get(i_22946, NM(139), SITE(24714)), dz_21674->v)));
Box* X_22948 = box(({ Value t38814 = get(i_22946, NM(78), SITE(24715)); f2528(t38814, get(i_22946, NM(139), SITE(24716)), carX_21692, s2_21684, f3_21682, dz_21674); })); Box* y_22949 = box(Value(({ Value t38823 = (truthy(({ Value t38820; t38820 = ({ const Value t38821 = get(get(world_21663, NM(79), SITE(24722)), NM(1536), SITE(24723)); if (t38821.none()) goto L38819; ({ const Value t38822[] = {get(i_22946, NM(116), SITE(24724))}; invoke(t38821, NM(58), SITE(24725), t38822, uint32_t(1)); }); }); L38819: t38820; })) ? ({ const Value t38815 = world_21663; ({ const Value t38816[] = {get(i_22946, NM(78), SITE(24717))}; invoke(t38815, NM(42), SITE(24718), t38816, uint32_t(1)); }); }) : ({ Value t38817 = get(i_22946, NM(116), SITE(24719)); Value t38818 = get(i_22946, NM(78), SITE(24720)); f2376(t38817, t38818, get(i_22946, NM(139), SITE(24721)), st6_21664, land2_21679); })); f2529(t38823, get(i_22946, NM(139), SITE(24726)), yh_21694, H0_21691, f3_21682, dz_21674); })));
Value r_22950 = Value(function(w2378, "r", 1, {i_22946}, 2)); double haze2_22951 = f2547(get(i_22946, NM(139), SITE(24727)), st6_21664, here3_21689); Value mat5_22952 = Value(function(w2379, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_21761), 0), i_22946, Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)); Value sunny_22953 = ({ const Value t38824 = Value(function(w2380, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_21761), 0), i_22946, Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)); set(mat5_22952, NM(292), t38824, SITE(24728)); t38824; }); Value col_22954 = (truthy(element(MATS_21748, get(i_22946, NM(116), SITE(24732)))) ? f2379(element(MATS_21748, get(i_22946, NM(116), SITE(24729))), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689) : ({ const Value t38825[] = {({ const Value t38826[] = {f2549(get(i_22946, NM(139), SITE(24730)), undefined, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24731)), Value(0.5)}; call(G.mixc2_2024, undefined, t38826, uint32_t(3)); })}; call(G.css2_2023, undefined, t38825, uint32_t(1)); })); Value soil_22955 = ({ const Value t38827[] = {f2549(get(i_22946, NM(139), SITE(24733)), undefined, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t38827, uint32_t(1)); }); Value line11_22956 = ({ const Value t38828[] = {({ const Value t38829[] = {line__21758, get(L5_21718->v, NM(303), SITE(24734)), Value(haze2_22951)}; call(G.mixc2_2024, undefined, t38829, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_22951)))}; call(G.css2_2023, undefined, t38828, uint32_t(2)); }); Value lit8_22957 = Value(function(w2381, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_21718), 0), r_22950, Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(haze2_22951), i_22946}, 2)); Value flood__22958 = ({ const Value t38830 = L5_21718->v; ({ const Value t38831[] = {f2378(Value(59.0), undefined, i_22946)}; invoke(t38830, NM(294), SITE(24735), t38831, uint32_t(1)); }); }); Value box__22959 = Value(function(w2382, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(X_22948), 0), Value(m3_22947), Value(reinterpret_cast<uint64_t>(y_22949), 0)}, 2));
(void)({ const double t38832 = 0.8; set(c2_21661->v, NM(183), Value(t38832), SITE(24736)); t38832; });
(void)({ const Value t38833 = line11_22956; set(c2_21661->v, NM(179), t38833, SITE(24737)); t38833; });
(void)({ const Value t38834 = col_22954; set(c2_21661->v, NM(27), t38834, SITE(24738)); t38834; });
Value done2_22960 = Value(function(w2383, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2)); double blink2_22961 = ((std::sin(((num(time_21676->v) * G.TAU35_2153) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_22962 = Value(function(w2384, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(m3_22947), Value(haze2_22951), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(X_22948), 0), Value(reinterpret_cast<uint64_t>(y_22949), 0)}, 2));
if ((({ Value t38835 = y_22949->v; less(t38835, add(bot_21695->v, Value(60.0)), 1); }) && !equal(get(i_22946, NM(116), SITE(24739)), TX(1922)))) {
return undefined;
}
{ const Value t38836 = get(i_22946, NM(116), SITE(24740)); int t38837 = -1; if (t38837 < 0 && equal(t38836, TX(218))) t38837 = 0; if (t38837 < 0 && equal(t38836, TX(1923))) t38837 = 1; if (t38837 < 0 && equal(t38836, TX(1924))) t38837 = 2; if (t38837 < 0 && equal(t38836, TX(220))) t38837 = 3; if (t38837 < 0 && equal(t38836, TX(1925))) t38837 = 4; if (t38837 < 0 && equal(t38836, TX(1926))) t38837 = 5; if (t38837 < 0 && equal(t38836, TX(1927))) t38837 = 6; if (t38837 < 0 && equal(t38836, TX(1928))) t38837 = 7; if (t38837 < 0 && equal(t38836, TX(1929))) t38837 = 8; if (t38837 < 0 && equal(t38836, TX(1644))) t38837 = 9; if (t38837 < 0 && equal(t38836, TX(1930))) t38837 = 10; if (t38837 < 0 && equal(t38836, TX(1931))) t38837 = 11; if (t38837 < 0 && equal(t38836, TX(1932))) t38837 = 12; if (t38837 < 0 && equal(t38836, TX(1922))) t38837 = 13; if (t38837 < 0 && equal(t38836, TX(222))) t38837 = 14; if (t38837 < 0 && equal(t38836, TX(1933))) t38837 = 15; if (t38837 < 0 && equal(t38836, TX(1934))) t38837 = 16; if (t38837 < 0 && equal(t38836, TX(1935))) t38837 = 17; if (t38837 < 0 && equal(t38836, TX(217))) t38837 = 18; if (t38837 < 0) t38837 = 19; switch (t38837) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_22978 = (equal(get(i_22946, NM(116), SITE(24742)), TX(218)) ? (9.0 + double(i32((num(f2378(Value(1.0), undefined, i_22946)) * 7.0)) | i32(0.0))) : (equal(get(i_22946, NM(116), SITE(24741)), TX(1924)) ? 2.0 : 1.0)); Value g_22979 = f2550(Value(0.42), Value(m3_22947), undefined, st6_21664, f3_21682); Value win4_22980 = Value(array());
{ double j_22981 = 0.0;
for (; (j_22981 < n3_22978); (j_22981 = (j_22981 + 1.0))) {
{
double a2_22982 = ({ double t38839 = (((j_22981 - (n3_22978 / 2.0)) * 15.0) * num(g_22979)); (t38839 + ((num(f2378(Value(2.0), Value(j_22981), i_22946)) * 9.0) * num(g_22979))); }); double W9_22983 = ((9.0 + (6.0 * num(f2378(Value(3.0), Value(j_22981), i_22946)))) * num(g_22979)); double hh_22984 = ((4.0 + (2.5 * num(f2378(Value(4.0), Value(j_22981), i_22946)))) * num(g_22979)); double rf_22985 = (3.2 * num(g_22979)); double up6_22986 = ((num(f2378(Value(5.0), Value(j_22981), i_22946)) * 5.0) * num(g_22979));
if (((std::fabs(a2_22982) < (9.0 * num(g_22979))) && (n3_22978 > 4.0))) {
continue;
}
(void)({ const Value t38840 = c2_21661->v; invoke(t38840, NM(180), SITE(24743), nullptr, uint32_t(0)); });
(void)({ const Value t38841 = c2_21661->v; ({ const Value t38842[] = {add(X_22948->v, Value((a2_22982 * m3_22947))), add(y_22949->v, Value(3.0))}; invoke(t38841, NM(187), SITE(24744), t38842, uint32_t(2)); }); });
(void)({ const Value t38843 = c2_21661->v; ({ const Value t38844[] = {add(X_22948->v, Value((a2_22982 * m3_22947))), Value((num(y_22949->v) - ((up6_22986 + hh_22984) * m3_22947)))}; invoke(t38843, NM(186), SITE(24745), t38844, uint32_t(2)); }); });
(void)({ const Value t38845 = c2_21661->v; ({ const Value t38846[] = {add(X_22948->v, Value(((a2_22982 + (W9_22983 * 0.5)) * m3_22947))), Value((num(y_22949->v) - (((up6_22986 + hh_22984) + rf_22985) * m3_22947)))}; invoke(t38845, NM(186), SITE(24746), t38846, uint32_t(2)); }); });
(void)({ const Value t38847 = c2_21661->v; ({ const Value t38848[] = {add(X_22948->v, Value(((a2_22982 + W9_22983) * m3_22947))), Value((num(y_22949->v) - ((up6_22986 + hh_22984) * m3_22947)))}; invoke(t38847, NM(186), SITE(24747), t38848, uint32_t(2)); }); });
(void)({ const Value t38849 = c2_21661->v; ({ const Value t38850[] = {add(X_22948->v, Value(((a2_22982 + W9_22983) * m3_22947))), add(y_22949->v, Value(3.0))}; invoke(t38849, NM(186), SITE(24748), t38850, uint32_t(2)); }); });
(void)f2383(c2_21661);
if (less(get(L5_21718->v, NM(293), SITE(24749)), Value(0.1), 1)) {
{
(void)({ const Value t38851 = c2_21661->v; invoke(t38851, NM(180), SITE(24750), nullptr, uint32_t(0)); });
(void)({ const Value t38852 = c2_21661->v; ({ const Value t38853[] = {add(X_22948->v, Value(((a2_22982 - 0.4) * m3_22947))), Value((num(y_22949->v) - ((up6_22986 + hh_22984) * m3_22947)))}; invoke(t38852, NM(187), SITE(24751), t38853, uint32_t(2)); }); });
(void)({ const Value t38854 = c2_21661->v; ({ const Value t38855[] = {add(X_22948->v, Value(((a2_22982 + (W9_22983 * 0.5)) * m3_22947))), Value((num(y_22949->v) - (((up6_22986 + hh_22984) + rf_22985) * m3_22947)))}; invoke(t38854, NM(186), SITE(24752), t38855, uint32_t(2)); }); });
(void)({ const Value t38856 = c2_21661->v; ({ const Value t38857[] = {add(X_22948->v, Value((((a2_22982 + W9_22983) + 0.4) * m3_22947))), Value((num(y_22949->v) - ((up6_22986 + hh_22984) * m3_22947)))}; invoke(t38856, NM(186), SITE(24753), t38857, uint32_t(2)); }); });
(void)({ const Value t38858 = c2_21661->v; invoke(t38858, NM(185), SITE(24754), nullptr, uint32_t(0)); });
(void)({ Value t38861 = c2_21661->v; ({ const Value t38860 = ({ const Value t38859[] = {(equal(get(i_22946, NM(116), SITE(24755)), TX(1924)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_22981, 3.0)) ? G.ROOF_2172 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_22953, undefined, t38859, uint32_t(1)); }); set(t38861, NM(27), t38860, SITE(24756)); t38860; }); });
(void)f2383(c2_21661);
(void)({ const Value t38862 = col_22954; set(c2_21661->v, NM(27), t38862, SITE(24757)); t38862; });
}
}
if (less(f2378(Value(6.0), Value(j_22981), i_22946), Value(0.7), 0)) {
(void)({ const Value t38863 = win4_22980; ({ const Value t38864[] = {listed({Value((a2_22982 + (W9_22983 * (0.2 + (0.5 * num(f2378(Value(7.0), Value(j_22981), i_22946))))))), Value((up6_22986 + (hh_22984 * 0.45)))})}; invoke(t38863, NM(2), SITE(24758), t38864, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_22946, NM(116), SITE(24759)), TX(1924))) {
{
double q2_22987 = (equal(get(i_22946, NM(116), SITE(24760)), TX(218)) ? (num(g_22979) * (1.0 + (0.3 * num(f2378(Value(8.0), undefined, i_22946))))) : 1.1);
(void)({ const Value t38865 = c2_21661->v; invoke(t38865, NM(180), SITE(24761), nullptr, uint32_t(0)); });
(void)f2382(Value(0.0), Value(0.0), Value((13.0 * q2_22987)), Value((8.0 * q2_22987)), c2_21661, X_22948, m3_22947, y_22949);
(void)f2382(Value(((-5.0) * q2_22987)), Value(0.0), Value((5.0 * q2_22987)), Value((17.0 * q2_22987)), c2_21661, X_22948, m3_22947, y_22949);
(void)f2383(c2_21661);
(void)({ const Value t38866 = c2_21661->v; invoke(t38866, NM(180), SITE(24762), nullptr, uint32_t(0)); });
(void)({ Value t38868 = c2_21661->v; ({ const Value t38867 = f2379(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t38868, NM(27), t38867, SITE(24763)); t38867; }); });
(void)({ const Value t38869 = c2_21661->v; ({ const Value t38870[] = {Value((num(X_22948->v) - ((5.6 * q2_22987) * m3_22947))), Value((num(y_22949->v) - ((17.0 * q2_22987) * m3_22947)))}; invoke(t38869, NM(187), SITE(24764), t38870, uint32_t(2)); }); });
(void)({ const Value t38871 = c2_21661->v; ({ const Value t38872[] = {Value((num(X_22948->v) - ((2.5 * q2_22987) * m3_22947))), Value(({ Value t38873 = y_22949->v; (num(t38873) - (((less(f2378(Value(9.0), undefined, i_22946), Value(0.6), 0) ? 33.0 : 25.0) * q2_22987) * m3_22947)); }))}; invoke(t38871, NM(186), SITE(24765), t38872, uint32_t(2)); }); });
(void)({ const Value t38874 = c2_21661->v; ({ const Value t38875[] = {add(X_22948->v, Value(((0.6 * q2_22987) * m3_22947))), Value((num(y_22949->v) - ((17.0 * q2_22987) * m3_22947)))}; invoke(t38874, NM(186), SITE(24766), t38875, uint32_t(2)); }); });
(void)f2383(c2_21661);
(void)({ Value t38877 = c2_21661->v; ({ const Value t38876 = f2379(G.ROOF_2172, undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t38877, NM(27), t38876, SITE(24767)); t38876; }); });
(void)({ const Value t38878 = c2_21661->v; invoke(t38878, NM(180), SITE(24768), nullptr, uint32_t(0)); });
(void)({ const Value t38879 = c2_21661->v; ({ const Value t38880[] = {X_22948->v, Value((num(y_22949->v) - ((8.0 * q2_22987) * m3_22947)))}; invoke(t38879, NM(187), SITE(24769), t38880, uint32_t(2)); }); });
(void)({ const Value t38881 = c2_21661->v; ({ const Value t38882[] = {add(X_22948->v, Value(((6.5 * q2_22987) * m3_22947))), Value((num(y_22949->v) - ((13.0 * q2_22987) * m3_22947)))}; invoke(t38881, NM(186), SITE(24770), t38882, uint32_t(2)); }); });
(void)({ const Value t38883 = c2_21661->v; ({ const Value t38884[] = {add(X_22948->v, Value(((13.0 * q2_22987) * m3_22947))), Value((num(y_22949->v) - ((8.0 * q2_22987) * m3_22947)))}; invoke(t38883, NM(186), SITE(24771), t38884, uint32_t(2)); }); });
(void)f2383(c2_21661);
(void)({ const Value t38885 = win4_22980; ({ const Value t38886[] = {listed({Value((5.0 * q2_22987)), Value((4.0 * q2_22987))})}; invoke(t38885, NM(2), SITE(24772), t38886, uint32_t(1)); }); });
}
}
(void)({ const Value t38887 = win4_22980; ({ const Value t38888[] = {Value(function(w2385, "", 2, {Value(m3_22947), lit8_22957, Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(X_22948), 0), Value(reinterpret_cast<uint64_t>(y_22949), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), r_22950, Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(haze2_22951), i_22946}, 2))}; invoke(t38887, NM(21), SITE(24773), t38888, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_22992 = 1.5;
(void)({ const Value t38889 = soil_22955; set(c2_21661->v, NM(27), t38889, SITE(24774)); t38889; });
(void)({ const Value t38890 = c2_21661->v; invoke(t38890, NM(180), SITE(24775), nullptr, uint32_t(0)); });
(void)({ const Value t38891 = c2_21661->v; ({ const Value t38892[] = {Value((num(X_22948->v) - (95.0 * m3_22947))), add(y_22949->v, Value(4.0))}; invoke(t38891, NM(187), SITE(24776), t38892, uint32_t(2)); }); });
(void)({ const Value t38893 = c2_21661->v; ({ const Value t38894[] = {Value((num(X_22948->v) - (45.0 * m3_22947))), Value((num(y_22949->v) - (22.0 * m3_22947))), Value((num(X_22948->v) - (34.0 * m3_22947))), Value((num(y_22949->v) - (26.0 * m3_22947)))}; invoke(t38893, NM(243), SITE(24777), t38894, uint32_t(4)); }); });
(void)({ const Value t38895 = c2_21661->v; ({ const Value t38896[] = {add(X_22948->v, Value((40.0 * m3_22947))), Value((num(y_22949->v) - (26.0 * m3_22947)))}; invoke(t38895, NM(186), SITE(24778), t38896, uint32_t(2)); }); });
(void)({ const Value t38897 = c2_21661->v; ({ const Value t38898[] = {add(X_22948->v, Value((60.0 * m3_22947))), Value((num(y_22949->v) - (18.0 * m3_22947))), add(X_22948->v, Value((105.0 * m3_22947))), add(y_22949->v, Value(4.0))}; invoke(t38897, NM(243), SITE(24779), t38898, uint32_t(4)); }); });
(void)f2383(c2_21661);
(void)(y_22949->v = Value((num(y_22949->v) - (25.0 * m3_22947))));
(void)({ Value t38906 = c2_21661->v; ({ const Value t38905 = ({ const Value t38899[] = {({ const Value t38900[] = {({ const Value t38901[] = {({ Value t38904 = get(i_22946, NM(139), SITE(24780)); f2549(t38904, ({ const Value t38902 = L5_21718->v; ({ const Value t38903[] = {get(MATS_21748, NM(1537), SITE(24781))}; invoke(t38902, NM(297), SITE(24782), t38903, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689); }), get(L5_21718->v, NM(79), SITE(24783)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24784))))))}; call(G.mixc2_2024, undefined, t38901, uint32_t(3)); }), G.WARM10_2165, Value((0.16 * num(flood__22958)))}; call(G.mixc2_2024, undefined, t38900, uint32_t(3)); })}; call(G.css2_2023, undefined, t38899, uint32_t(1)); }); set(t38906, NM(27), t38905, SITE(24785)); t38905; }); });
(void)({ const Value t38907 = c2_21661->v; invoke(t38907, NM(180), SITE(24786), nullptr, uint32_t(0)); });
for (Walk t38908(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t38908.next();) { const Value t38909 = listOf(t38908.now()); Value a2_22993 = element(t38909, 0.0); Value b_22994 = element(t38909, 1.0); Value W9_22995 = element(t38909, 2.0);
(void)({ double t38910 = ((num(a2_22993) * q2_22992) * 0.8); double t38911 = ((num(W9_22995) * q2_22992) * 0.8); f2382(Value(t38910), Value(0.0), Value(t38911), Value(((num(b_22994) * q2_22992) * 0.8)), c2_21661, X_22948, m3_22947, y_22949); });
}
(void)f2383(c2_21661);
(void)({ Value t38913 = c2_21661->v; ({ const Value t38912 = f2379(G.ROOF_2172, undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t38913, NM(27), t38912, SITE(24787)); t38912; }); });
(void)({ const Value t38914 = c2_21661->v; invoke(t38914, NM(180), SITE(24788), nullptr, uint32_t(0)); });
(void)({ const Value t38915 = c2_21661->v; ({ const Value t38916[] = {Value((num(X_22948->v) - ((34.5 * 1.2) * m3_22947))), Value((num(y_22949->v) - ((22.0 * 1.2) * m3_22947)))}; invoke(t38915, NM(187), SITE(24789), t38916, uint32_t(2)); }); });
(void)({ const Value t38917 = c2_21661->v; ({ const Value t38918[] = {Value((num(X_22948->v) - ((29.5 * 1.2) * m3_22947))), Value((num(y_22949->v) - ((32.0 * 1.2) * m3_22947)))}; invoke(t38917, NM(186), SITE(24790), t38918, uint32_t(2)); }); });
(void)({ const Value t38919 = c2_21661->v; ({ const Value t38920[] = {Value((num(X_22948->v) - ((24.5 * 1.2) * m3_22947))), Value((num(y_22949->v) - ((22.0 * 1.2) * m3_22947)))}; invoke(t38919, NM(186), SITE(24791), t38920, uint32_t(2)); }); });
(void)f2383(c2_21661);
(void)({ const Value t38921 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t38922[] = {Value(function(w2386, "", 2, {lit8_22957, Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(X_22948), 0), Value(m3_22947), Value(reinterpret_cast<uint64_t>(y_22949), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), r_22950, Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(haze2_22951), i_22946}, 2))}; invoke(t38921, NM(21), SITE(24792), t38922, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_22999 = (3.0 + double(i32((num(f2378(Value(1.0), undefined, i_22946)) * 5.0)) | i32(0.0))); Value wind_23000 = get(here3_21689->v, NM(345), SITE(24793));
{ double j_23001 = 0.0;
for (; (j_23001 < n3_22999); (j_23001 = (j_23001 + 1.0))) {
{
double zz_23002 = ({ Value t38924 = get(i_22946, NM(139), SITE(24794)); (num(t38924) * (1.0 + (0.35 * num(f2378(Value(2.0), Value(j_23001), i_22946))))); }); double mm_23003 = (num(f3_21682->v) / num(add(Value(zz_23002), dz_21674->v))); Value gx_23004 = f2528(({ Value t38926 = ({ Value t38925 = get(i_22946, NM(78), SITE(24795)); add(t38925, Value(((j_23001 - (n3_22999 / 2.0)) * 430.0))); }); add(t38926, Value((num(f2378(Value(3.0), Value(j_23001), i_22946)) * 160.0))); }), Value(zz_23002), carX_21692, s2_21684, f3_21682, dz_21674); double gy_23005 = (less(get(i_22946, NM(139), SITE(24798)), Value(4500.0), 1) ? f2529(Value(0.0), Value(zz_23002), yh_21694, H0_21691, f3_21682, dz_21674) : f2529(({ const Value t38927 = land2_21679->v; ({ const Value t38928[] = {({ Value t38929 = get(i_22946, NM(78), SITE(24796)); add(t38929, Value(((j_23001 - (n3_22999 / 2.0)) * 430.0))); }), Value(zz_23002)}; invoke(t38927, NM(54), SITE(24797), t38928, uint32_t(2)); }); }), Value(zz_23002), yh_21694, H0_21691, f3_21682, dz_21674)); double hub2_23006 = ((105.0 + (25.0 * num(f2378(Value(4.0), undefined, i_22946)))) * mm_23003); double R5_23007 = ((56.0 + (10.0 * num(f2378(Value(4.0), undefined, i_22946)))) * mm_23003); double a2_23008 = ({ double t38933 = ({ Value t38931 = f2527(TX(1936), Value((num(({ const Value t38930[] = {wind_23000, Value(3.0), Value(11.0)}; call(G.clamp4_260, undefined, t38930, uint32_t(3)); })) * 0.115)), gone__21677); (num(t38931) * (0.9 + (0.2 * num(f2378(Value(6.0), Value(j_23001), i_22946))))); }); (t38933 + ({ Value t38932 = f2378(Value(5.0), Value(j_23001), i_22946); (num(t38932) * G.TAU35_2153); })); });
if ((less(gx_23004, Value((num(get(box11_21662, NM(7), SITE(24799))) - 60.0)), 0) || less(gx_23004, add(right2_21696->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t38938 = c2_21661->v; ({ const Value t38937 = ({ const Value t38934[] = {({ const Value t38935[] = {({ const Value t38936[] = {get(L5_21718->v, NM(49), SITE(24800)), G.WHITE11_2166, Value(0.12)}; call(G.mixc2_2024, undefined, t38936, uint32_t(3)); }), get(L5_21718->v, NM(303), SITE(24801)), Value(f2547(Value(zz_23002), st6_21664, here3_21689))}; call(G.mixc2_2024, undefined, t38935, uint32_t(3)); }), Value(0.95)}; call(G.css2_2023, undefined, t38934, uint32_t(2)); }); set(t38938, NM(179), t38937, SITE(24802)); t38937; }); });
(void)({ Value t38941 = c2_21661->v; ({ const Value t38940 = ({ const Value t38939[] = {Value((3.4 * mm_23003)), Value(0.9), Value(1.8)}; call(G.clamp4_260, undefined, t38939, uint32_t(3)); }); set(t38941, NM(183), t38940, SITE(24803)); t38940; }); });
(void)({ const Value t38942 = c2_21661->v; invoke(t38942, NM(180), SITE(24804), nullptr, uint32_t(0)); });
(void)({ const Value t38943 = c2_21661->v; ({ const Value t38944[] = {gx_23004, Value((gy_23005 + 2.0))}; invoke(t38943, NM(187), SITE(24805), t38944, uint32_t(2)); }); });
(void)({ const Value t38945 = c2_21661->v; ({ const Value t38946[] = {gx_23004, Value((gy_23005 - hub2_23006))}; invoke(t38945, NM(186), SITE(24806), t38946, uint32_t(2)); }); });
(void)({ const Value t38947 = c2_21661->v; invoke(t38947, NM(184), SITE(24807), nullptr, uint32_t(0)); });
(void)({ Value t38950 = c2_21661->v; ({ const Value t38949 = ({ const Value t38948[] = {Value((2.0 * mm_23003)), Value(0.7), Value(1.3)}; call(G.clamp4_260, undefined, t38948, uint32_t(3)); }); set(t38950, NM(183), t38949, SITE(24808)); t38949; }); });
(void)({ const Value t38951 = c2_21661->v; invoke(t38951, NM(180), SITE(24809), nullptr, uint32_t(0)); });
{ double b_23009 = 0.0;
for (; (b_23009 < 3.0); (b_23009 = (b_23009 + 1.0))) {
{
(void)({ const Value t38953 = c2_21661->v; ({ const Value t38954[] = {gx_23004, Value((gy_23005 - hub2_23006))}; invoke(t38953, NM(187), SITE(24810), t38954, uint32_t(2)); }); });
(void)({ const Value t38955 = c2_21661->v; ({ const Value t38956[] = {add(gx_23004, Value((std::sin((a2_23008 + (({ double t38957 = b_23009; (t38957 * G.TAU35_2153); }) / 3.0))) * R5_23007))), Value(((gy_23005 - hub2_23006) - (std::cos((a2_23008 + (({ double t38958 = b_23009; (t38958 * G.TAU35_2153); }) / 3.0))) * R5_23007)))}; invoke(t38955, NM(186), SITE(24811), t38956, uint32_t(2)); }); });
}
} }
(void)({ const Value t38959 = c2_21661->v; invoke(t38959, NM(184), SITE(24812), nullptr, uint32_t(0)); });
(void)(X_22948->v = gx_23004);
(void)(y_22949->v = Value(gy_23005));
if (less(get(L5_21718->v, NM(224), SITE(24813)), Value(0.02), 1)) {
{
(void)({ Value t38963 = c2_21661->v; ({ const Value t38962 = ({ const Value t38960[] = {G.RED8_2167, Value(({ double t38961 = (num(get(L5_21718->v, NM(224), SITE(24814))) * blink2_22961); (t38961 * (0.95 - (0.5 * f2547(Value(zz_23002), st6_21664, here3_21689)))); }))}; call(G.css2_2023, undefined, t38960, uint32_t(2)); }); set(t38963, NM(27), t38962, SITE(24815)); t38962; }); });
(void)({ const Value t38964 = c2_21661->v; ({ const Value t38965[] = {Value((num(gx_23004) - 1.0)), Value(((gy_23005 - hub2_23006) - 1.0)), Value(2.2), Value(2.2)}; invoke(t38964, NM(46), SITE(24816), t38965, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23010 = (150.0 + (90.0 * num(f2378(Value(1.0), undefined, i_22946))));
(void)({ const Value t38966 = c2_21661->v; invoke(t38966, NM(180), SITE(24817), nullptr, uint32_t(0)); });
(void)({ const Value t38967 = c2_21661->v; ({ const Value t38968[] = {Value((num(X_22948->v) - (1.4 * m3_22947))), add(y_22949->v, Value(2.0))}; invoke(t38967, NM(187), SITE(24818), t38968, uint32_t(2)); }); });
(void)({ const Value t38969 = c2_21661->v; ({ const Value t38970[] = {X_22948->v, Value((num(y_22949->v) - (T7_23010 * m3_22947)))}; invoke(t38969, NM(186), SITE(24819), t38970, uint32_t(2)); }); });
(void)({ const Value t38971 = c2_21661->v; ({ const Value t38972[] = {add(X_22948->v, Value((1.4 * m3_22947))), add(y_22949->v, Value(2.0))}; invoke(t38971, NM(186), SITE(24820), t38972, uint32_t(2)); }); });
(void)({ const Value t38973 = c2_21661->v; ({ const Value t38974[] = {X_22948->v, Value((num(y_22949->v) - ((T7_23010 * 0.9) * m3_22947)))}; invoke(t38973, NM(187), SITE(24821), t38974, uint32_t(2)); }); });
(void)({ const Value t38975 = c2_21661->v; ({ const Value t38976[] = {Value((num(X_22948->v) - ((T7_23010 * 0.4) * m3_22947))), y_22949->v}; invoke(t38975, NM(186), SITE(24822), t38976, uint32_t(2)); }); });
(void)({ const Value t38977 = c2_21661->v; ({ const Value t38978[] = {X_22948->v, Value((num(y_22949->v) - ((T7_23010 * 0.9) * m3_22947)))}; invoke(t38977, NM(187), SITE(24823), t38978, uint32_t(2)); }); });
(void)({ const Value t38979 = c2_21661->v; ({ const Value t38980[] = {add(X_22948->v, Value(((T7_23010 * 0.4) * m3_22947))), y_22949->v}; invoke(t38979, NM(186), SITE(24824), t38980, uint32_t(2)); }); });
(void)({ const Value t38981 = c2_21661->v; invoke(t38981, NM(35), SITE(24825), nullptr, uint32_t(0)); });
(void)({ const double t38982 = 0.55; set(c2_21661->v, NM(30), Value(t38982), SITE(24826)); t38982; });
(void)({ const Value t38983 = c2_21661->v; invoke(t38983, NM(184), SITE(24827), nullptr, uint32_t(0)); });
(void)({ const Value t38984 = c2_21661->v; invoke(t38984, NM(40), SITE(24828), nullptr, uint32_t(0)); });
(void)({ const Value t38985 = c2_21661->v; invoke(t38985, NM(180), SITE(24829), nullptr, uint32_t(0)); });
(void)({ const Value t38986 = c2_21661->v; ({ const Value t38987[] = {X_22948->v, y_22949->v}; invoke(t38986, NM(187), SITE(24830), t38987, uint32_t(2)); }); });
(void)({ const Value t38988 = c2_21661->v; ({ const Value t38989[] = {X_22948->v, Value((num(y_22949->v) - (T7_23010 * m3_22947)))}; invoke(t38988, NM(186), SITE(24831), t38989, uint32_t(2)); }); });
(void)({ const Value t38990 = c2_21661->v; invoke(t38990, NM(184), SITE(24832), nullptr, uint32_t(0)); });
(void)f2384(Value(0.0), Value(T7_23010), Value(blink2_22961), L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
(void)f2384(Value(0.0), Value((T7_23010 * 0.66)), undefined, L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
(void)f2384(Value(0.0), Value((T7_23010 * 0.33)), undefined, L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
break;
}
}
case 6: {
{
(void)({ const Value t38991 = c2_21661->v; invoke(t38991, NM(180), SITE(24833), nullptr, uint32_t(0)); });
{ double j_23011 = 0.0;
for (; (j_23011 < 5.0); (j_23011 = (j_23011 + 1.0))) {
(void)f2382(Value((j_23011 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_21661, X_22948, m3_22947, y_22949);
} }
(void)f2382(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_21661, X_22948, m3_22947, y_22949);
(void)f2382(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_21661, X_22948, m3_22947, y_22949);
(void)f2383(c2_21661);
(void)({ Value t38994 = c2_21661->v; ({ const Value t38993 = f2381(Value(0.8), undefined, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t38994, NM(27), t38993, SITE(24834)); t38993; }); });
(void)({ const Value t38995 = c2_21661->v; ({ const Value t38996[] = {add(X_22948->v, Value((50.0 * m3_22947))), Value((num(y_22949->v) - (5.0 * m3_22947))), Value(1.6), Value(1.4)}; invoke(t38995, NM(46), SITE(24835), t38996, uint32_t(4)); }); });
(void)f2384(Value(15.0), Value(33.0), undefined, L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
break;
}
}
case 7: {
{
(void)({ const Value t38997 = c2_21661->v; invoke(t38997, NM(180), SITE(24836), nullptr, uint32_t(0)); });
(void)({ const Value t38998 = c2_21661->v; ({ const Value t38999[] = {Value((num(X_22948->v) - (6.0 * m3_22947))), add(y_22949->v, Value(2.0))}; invoke(t38998, NM(187), SITE(24837), t38999, uint32_t(2)); }); });
(void)({ const Value t39000 = c2_21661->v; ({ const Value t39001[] = {Value((num(X_22948->v) - (4.5 * m3_22947))), Value((num(y_22949->v) - (24.0 * m3_22947)))}; invoke(t39000, NM(186), SITE(24838), t39001, uint32_t(2)); }); });
(void)({ const Value t39002 = c2_21661->v; ({ const Value t39003[] = {add(X_22948->v, Value((6.0 * m3_22947))), add(y_22949->v, Value(2.0))}; invoke(t39002, NM(187), SITE(24839), t39003, uint32_t(2)); }); });
(void)({ const Value t39004 = c2_21661->v; ({ const Value t39005[] = {add(X_22948->v, Value((4.5 * m3_22947))), Value((num(y_22949->v) - (24.0 * m3_22947)))}; invoke(t39004, NM(186), SITE(24840), t39005, uint32_t(2)); }); });
(void)({ const Value t39006 = c2_21661->v; ({ const Value t39007[] = {X_22948->v, add(y_22949->v, Value(2.0))}; invoke(t39006, NM(187), SITE(24841), t39007, uint32_t(2)); }); });
(void)({ const Value t39008 = c2_21661->v; ({ const Value t39009[] = {X_22948->v, Value((num(y_22949->v) - (24.0 * m3_22947)))}; invoke(t39008, NM(186), SITE(24842), t39009, uint32_t(2)); }); });
(void)({ const Value t39010 = c2_21661->v; ({ const Value t39011[] = {Value((num(X_22948->v) - (5.4 * m3_22947))), Value((num(y_22949->v) - (9.0 * m3_22947)))}; invoke(t39010, NM(187), SITE(24843), t39011, uint32_t(2)); }); });
(void)({ const Value t39012 = c2_21661->v; ({ const Value t39013[] = {add(X_22948->v, Value((5.4 * m3_22947))), Value((num(y_22949->v) - (9.0 * m3_22947)))}; invoke(t39012, NM(186), SITE(24844), t39013, uint32_t(2)); }); });
(void)({ const Value t39014 = c2_21661->v; invoke(t39014, NM(184), SITE(24845), nullptr, uint32_t(0)); });
(void)({ const Value t39015 = c2_21661->v; invoke(t39015, NM(180), SITE(24846), nullptr, uint32_t(0)); });
(void)({ const Value t39016 = c2_21661->v; ({ const Value t39017[] = {Value((num(X_22948->v) - (7.0 * m3_22947))), Value((num(y_22949->v) - (24.0 * m3_22947)))}; invoke(t39016, NM(187), SITE(24847), t39017, uint32_t(2)); }); });
(void)({ const Value t39018 = c2_21661->v; ({ const Value t39019[] = {Value((num(X_22948->v) - (7.0 * m3_22947))), Value((num(y_22949->v) - (33.0 * m3_22947)))}; invoke(t39018, NM(186), SITE(24848), t39019, uint32_t(2)); }); });
(void)({ const Value t39020 = c2_21661->v; ({ const Value t39021[] = {X_22948->v, Value((num(y_22949->v) - (38.0 * m3_22947)))}; invoke(t39020, NM(186), SITE(24849), t39021, uint32_t(2)); }); });
(void)({ const Value t39022 = c2_21661->v; ({ const Value t39023[] = {add(X_22948->v, Value((7.0 * m3_22947))), Value((num(y_22949->v) - (33.0 * m3_22947)))}; invoke(t39022, NM(186), SITE(24850), t39023, uint32_t(2)); }); });
(void)({ const Value t39024 = c2_21661->v; ({ const Value t39025[] = {add(X_22948->v, Value((7.0 * m3_22947))), Value((num(y_22949->v) - (24.0 * m3_22947)))}; invoke(t39024, NM(186), SITE(24851), t39025, uint32_t(2)); }); });
(void)({ const Value t39026 = c2_21661->v; ({ const Value t39027[] = {X_22948->v, Value((num(y_22949->v) - (20.0 * m3_22947))), Value((num(X_22948->v) - (7.0 * m3_22947))), Value((num(y_22949->v) - (24.0 * m3_22947)))}; invoke(t39026, NM(243), SITE(24852), t39027, uint32_t(4)); }); });
(void)f2383(c2_21661);
(void)f2384(Value(0.0), Value(39.0), undefined, L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
break;
}
}
case 8: {
{
const Value t39028 = f66(i_22946, time_21676->v); needObject(t39028); Value X03_23012 = get(t39028, NM(7), SITE(24853)); Value dir_23013 = get(t39028, NM(145), SITE(24854)); Value n3_23014 = get(t39028, NM(146), SITE(24855)); double L1_23015 = 26.0;
{ double j_23016 = 0.0;
for (; less(Value(j_23016), n3_23014, 0); (j_23016 = (j_23016 + 1.0))) {
{
double wx_23017 = (num(X03_23012) - ((num(dir_23013) * j_23016) * (L1_23015 + 1.0))); double q2_23018 = (1.0 - num(({ const Value t39030[] = {Value(std::fabs((wx_23017 - num(get(i_22946, NM(78), SITE(24856)))))), Value(2500.0), Value(2900.0)}; call(G.ease_263, undefined, t39030, uint32_t(3)); }))); Value xa_23019 = f2528(Value(wx_23017), get(i_22946, NM(139), SITE(24857)), carX_21692, s2_21684, f3_21682, dz_21674); double W9_23020 = (L1_23015 * m3_22947);
if ((((q2_23018 <= 0.0) || less(xa_23019, Value((num(get(box11_21662, NM(7), SITE(24858))) - W9_23020)), 0)) || less(xa_23019, add(right2_21696->v, Value(W9_23020)), 1))) {
continue;
}
double yy_23021 = (({ Value t39033 = ({ const Value t39031 = land2_21679->v; ({ const Value t39032[] = {Value(wx_23017), get(i_22946, NM(139), SITE(24859))}; invoke(t39031, NM(54), SITE(24860), t39032, uint32_t(2)); }); }); f2529(t39033, get(i_22946, NM(139), SITE(24861)), yh_21694, H0_21691, f3_21682, dz_21674); }) - (2.2 * m3_22947)); double hh_23022 = (3.7 * m3_22947);
(void)({ const double t39034 = q2_23018; set(c2_21661->v, NM(30), Value(t39034), SITE(24862)); t39034; });
(void)({ const Value t39035 = col_22954; set(c2_21661->v, NM(27), t39035, SITE(24863)); t39035; });
(void)({ const Value t39036 = line11_22956; set(c2_21661->v, NM(179), t39036, SITE(24864)); t39036; });
(void)({ const Value t39037 = c2_21661->v; invoke(t39037, NM(180), SITE(24865), nullptr, uint32_t(0)); });
if (truthy(j_23016)) {
(void)({ const Value t39038 = c2_21661->v; ({ const Value t39039[] = {Value((num(xa_23019) - (W9_23020 / 2.0))), Value((yy_23021 - hh_23022)), Value(W9_23020), Value(hh_23022)}; invoke(t39038, NM(245), SITE(24866), t39039, uint32_t(4)); }); });
} else {
{
(void)({ const Value t39040 = c2_21661->v; ({ const Value t39041[] = {Value((num(xa_23019) - ((num(dir_23013) * W9_23020) / 2.0))), Value(yy_23021)}; invoke(t39040, NM(187), SITE(24867), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_21661->v; ({ const Value t39043[] = {Value((num(xa_23019) - ((num(dir_23013) * W9_23020) / 2.0))), Value((yy_23021 - hh_23022))}; invoke(t39042, NM(186), SITE(24868), t39043, uint32_t(2)); }); });
(void)({ const Value t39044 = c2_21661->v; ({ const Value t39045[] = {add(xa_23019, Value(((num(dir_23013) * W9_23020) * 0.28))), Value((yy_23021 - hh_23022))}; invoke(t39044, NM(186), SITE(24869), t39045, uint32_t(2)); }); });
(void)({ const Value t39046 = c2_21661->v; ({ const Value t39047[] = {add(xa_23019, Value(((num(dir_23013) * W9_23020) / 2.0))), Value((yy_23021 - (hh_23022 * 0.25)))}; invoke(t39046, NM(186), SITE(24870), t39047, uint32_t(2)); }); });
(void)({ const Value t39048 = c2_21661->v; ({ const Value t39049[] = {add(xa_23019, Value(((num(dir_23013) * W9_23020) / 2.0))), Value(yy_23021)}; invoke(t39048, NM(186), SITE(24871), t39049, uint32_t(2)); }); });
(void)({ const Value t39050 = c2_21661->v; invoke(t39050, NM(185), SITE(24872), nullptr, uint32_t(0)); });
}
}
(void)f2383(c2_21661);
double wins2_23023 = Jmax(3.0, Jmin(8.0, double(i32((W9_23020 / 3.4)) | i32(0.0))));
(void)({ Value t39055 = c2_21661->v; ({ const Value t39054 = ({ const Value t39051[] = {({ const Value t39052[] = {get(L5_21718->v, NM(303), SITE(24873)), G.WARM10_2165, ({ const Value t39053[] = {get(L5_21718->v, NM(224), SITE(24874)), Value(0.15), Value(0.8)}; call(G.ease_263, undefined, t39053, uint32_t(3)); })}; call(G.mixc2_2024, undefined, t39052, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_21718->v, NM(224), SITE(24875))))))}; call(G.css2_2023, undefined, t39051, uint32_t(2)); }); set(t39055, NM(27), t39054, SITE(24876)); t39054; }); });
{ double e_23024 = 0.0;
for (; (e_23024 < wins2_23023); (e_23024 = (e_23024 + 1.0))) {
(void)({ const Value t39057 = c2_21661->v; ({ const Value t39058[] = {Value(({ double t39060 = (num(xa_23019) - (W9_23020 * 0.42)); (t39060 + ({ double t39059 = (((e_23024 * W9_23020) * 0.84) / wins2_23023); (t39059 * (truthy(j_23016) ? 1.0 : 0.7)); })); })), Value((yy_23021 - (hh_23022 * 0.72))), Value((((W9_23020 * 0.84) / wins2_23023) * 0.6)), Value(Jmax(1.0, (hh_23022 * 0.3)))}; invoke(t39057, NM(46), SITE(24877), t39058, uint32_t(4)); }); });
} }
if (!truthy(j_23016)) {
{
(void)({ Value t39063 = c2_21661->v; ({ const Value t39062 = ({ const Value t39061[] = {G.LAMP5_2168, Value((0.4 + (0.5 * num(get(L5_21718->v, NM(224), SITE(24878))))))}; call(G.css2_2023, undefined, t39061, uint32_t(2)); }); set(t39063, NM(27), t39062, SITE(24879)); t39062; }); });
(void)({ const Value t39064 = c2_21661->v; ({ const Value t39065[] = {Value((num(add(xa_23019, Value(((num(dir_23013) * W9_23020) / 2.0)))) - 1.0)), Value((yy_23021 - 1.6)), Value(2.0), Value(1.6)}; invoke(t39064, NM(46), SITE(24880), t39065, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t39066 = 1.0; set(c2_21661->v, NM(30), Value(t39066), SITE(24881)); t39066; });
break;
}
}
case 9: {
{
double float2_23025 = ({ double t39069 = (1.0 - num(({ const Value t39067[] = {get(L5_21718->v, NM(224), SITE(24882)), Value(0.35), Value(0.8)}; call(G.ease_263, undefined, t39067, uint32_t(3)); }))); (t39069 * (1.0 - num(({ const Value t39068[] = {get(here3_21689->v, NM(134), SITE(24883)), Value(0.05), Value(0.14)}; call(G.ease_263, undefined, t39068, uint32_t(3)); })))); });
if ((float2_23025 <= 0.0)) {
break;
}
(void)({ const double t39070 = float2_23025; set(c2_21661->v, NM(30), Value(t39070), SITE(24884)); t39070; });
double Y02_23026 = ({ double t39073 = ({ Value t39071 = y_22949->v; (num(t39071) - ((90.0 + (120.0 * num(f2378(Value(1.0), undefined, i_22946)))) * m3_22947)); }); (t39073 - (std::sin(num(({ double t39072 = (num(time_21676->v) * 0.07); add(Value(t39072), get(i_22946, NM(137), SITE(24885))); }))) * 6.0)); }); Value x12_23027 = ({ Value t39075 = X_22948->v; add(t39075, Value(((140.0 * std::sin(num(({ double t39074 = (num(time_21676->v) * 0.009); add(Value(t39074), get(i_22946, NM(137), SITE(24886))); })))) * m3_22947))); }); double R5_23028 = ((9.5 * m3_22947) * 1.4);
(void)({ const Value t39076 = c2_21661->v; invoke(t39076, NM(180), SITE(24887), nullptr, uint32_t(0)); });
(void)({ const Value t39077 = c2_21661->v; ({ const Value t39078[] = {x12_23027, Value(Y02_23026), Value(R5_23028), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t39077, NM(196), SITE(24888), t39078, uint32_t(5)); }); });
(void)({ const Value t39079 = c2_21661->v; ({ const Value t39080[] = {add(x12_23027, Value((R5_23028 * 0.5))), Value((Y02_23026 + (R5_23028 * 1.1))), add(x12_23027, Value((R5_23028 * 0.16))), Value((Y02_23026 + (R5_23028 * 1.45)))}; invoke(t39079, NM(243), SITE(24889), t39080, uint32_t(4)); }); });
(void)({ const Value t39081 = c2_21661->v; ({ const Value t39082[] = {Value((num(x12_23027) - (R5_23028 * 0.16))), Value((Y02_23026 + (R5_23028 * 1.45)))}; invoke(t39081, NM(186), SITE(24890), t39082, uint32_t(2)); }); });
(void)({ const Value t39083 = c2_21661->v; ({ const Value t39084[] = {Value((num(x12_23027) - (R5_23028 * 0.5))), Value((Y02_23026 + (R5_23028 * 1.1))), Value((num(x12_23027) - (R5_23028 * 0.93))), Value((Y02_23026 + (R5_23028 * 0.36)))}; invoke(t39083, NM(243), SITE(24891), t39084, uint32_t(4)); }); });
(void)f2383(c2_21661);
(void)({ const Value t39085 = c2_21661->v; invoke(t39085, NM(180), SITE(24892), nullptr, uint32_t(0)); });
(void)({ const Value t39086 = c2_21661->v; ({ const Value t39087[] = {x12_23027, Value(Y02_23026), Value((R5_23028 * 0.42)), Value(R5_23028), Value(0.0), Value(0.0), Value(G.TAU35_2153)}; invoke(t39086, NM(181), SITE(24893), t39087, uint32_t(7)); }); });
(void)({ Value t39089 = c2_21661->v; ({ const Value t39088 = f2379(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39089, NM(27), t39088, SITE(24894)); t39088; }); });
(void)({ const Value t39090 = c2_21661->v; invoke(t39090, NM(182), SITE(24895), nullptr, uint32_t(0)); });
(void)({ const Value t39091 = c2_21661->v; ({ const Value t39092[] = {x12_23027, Value((Y02_23026 - R5_23028))}; invoke(t39091, NM(187), SITE(24896), t39092, uint32_t(2)); }); });
(void)({ const Value t39093 = c2_21661->v; ({ const Value t39094[] = {x12_23027, Value((Y02_23026 + (R5_23028 * 1.4)))}; invoke(t39093, NM(186), SITE(24897), t39094, uint32_t(2)); }); });
(void)({ const Value t39095 = c2_21661->v; ({ const Value t39096[] = {Value((num(x12_23027) - 1.4)), Value((Y02_23026 + (R5_23028 * 1.75))), Value(2.8), Value(2.0)}; invoke(t39095, NM(245), SITE(24898), t39096, uint32_t(4)); }); });
(void)({ const Value t39097 = c2_21661->v; invoke(t39097, NM(184), SITE(24899), nullptr, uint32_t(0)); });
(void)({ const double t39098 = 1.0; set(c2_21661->v, NM(30), Value(t39098), SITE(24900)); t39098; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_22946, NM(116), SITE(24901)), TX(1931))) {
{
(void)({ const Value t39099 = c2_21661->v; invoke(t39099, NM(180), SITE(24902), nullptr, uint32_t(0)); });
(void)f2382(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_21661, X_22948, m3_22947, y_22949);
(void)f2382(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_21661, X_22948, m3_22947, y_22949);
(void)f2382(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_21661, X_22948, m3_22947, y_22949);
(void)f2383(c2_21661);
for (Walk t39100(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t39100.next();) { const Value t39101 = listOf(t39100.now()); Value a2_23032 = element(t39101, 0.0); Value T7_23033 = element(t39101, 1.0);
{
(void)({ const Value t39102 = col_22954; set(c2_21661->v, NM(27), t39102, SITE(24903)); t39102; });
(void)({ const Value t39103 = c2_21661->v; invoke(t39103, NM(180), SITE(24904), nullptr, uint32_t(0)); });
(void)({ const Value t39104 = c2_21661->v; ({ const Value t39105[] = {({ Value t39106 = X_22948->v; add(t39106, Value(((num(a2_23032) - 2.8) * m3_22947))); }), y_22949->v}; invoke(t39104, NM(187), SITE(24905), t39105, uint32_t(2)); }); });
(void)({ const Value t39107 = c2_21661->v; ({ const Value t39108[] = {({ Value t39109 = X_22948->v; add(t39109, Value(((num(a2_23032) - 1.7) * m3_22947))); }), Value(({ Value t39110 = y_22949->v; (num(t39110) - (num(T7_23033) * m3_22947)); }))}; invoke(t39107, NM(186), SITE(24906), t39108, uint32_t(2)); }); });
(void)({ const Value t39111 = c2_21661->v; ({ const Value t39112[] = {({ Value t39113 = X_22948->v; add(t39113, Value((num(add(a2_23032, Value(1.7))) * m3_22947))); }), Value(({ Value t39114 = y_22949->v; (num(t39114) - (num(T7_23033) * m3_22947)); }))}; invoke(t39111, NM(186), SITE(24907), t39112, uint32_t(2)); }); });
(void)({ const Value t39115 = c2_21661->v; ({ const Value t39116[] = {({ Value t39117 = X_22948->v; add(t39117, Value((num(add(a2_23032, Value(2.8))) * m3_22947))); }), y_22949->v}; invoke(t39115, NM(186), SITE(24908), t39116, uint32_t(2)); }); });
(void)f2383(c2_21661);
{ double e_23034 = 0.0;
for (; (e_23034 < 14.0); (e_23034 = (e_23034 + 1.0))) {
{
Value u_23035 = f61(time_21676->v, 0.05, e_23034, Value(14.0), undefined);
(void)({ Value t39126 = c2_21661->v; Value t39127 = ({ Value t39121 = ({ Value t39119 = X_22948->v; add(t39119, Value((num(a2_23032) * m3_22947))); }); add(t39121, Value(({ double t39120 = (num(u_23035) * 46.0); (t39120 * Jsign((num(get(here3_21689->v, NM(345), SITE(24909))) - 0.0))); }))); }); double t39128 = (({ double t39123 = ({ Value t39122 = y_22949->v; (num(t39122) - (num(T7_23033) * m3_22947)); }); (t39123 - (num(u_23035) * 13.0)); }) - 1.0); double t39129 = (1.6 + (num(u_23035) * 7.0)); Value t39130 = ({ const Value t39124[] = {get(L5_21718->v, NM(303), SITE(24910)), G.WHITE11_2166, Value(0.3)}; call(G.mixc2_2024, undefined, t39124, uint32_t(3)); }); double t39131 = ({ double t39125 = (0.55 * (1.0 - num(u_23035))); (t39125 * Jmin(1.0, ((num(u_23035) * 9.0) + 0.4))); }); f69(t39126, t39127, Value(t39128), t39129, t39130, Value(t39131), Value(e_23034)); });
}
} }
(void)f2384(a2_23032, T7_23033, undefined, L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
}
}
{ double e_23036 = 0.0;
for (; (e_23036 < 12.0); (e_23036 = (e_23036 + 1.0)), (void)({ Value t39133 = c2_21661->v; ({ const Value t39132 = f2381(Value((0.8 * (truthy(Jmod(e_23036, 3.0)) ? 1.0 : 0.8))), undefined, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t39133, NM(27), t39132, SITE(24911)); t39132; }); })) {
(void)({ const Value t39135 = c2_21661->v; ({ const Value t39136[] = {({ Value t39137 = X_22948->v; add(t39137, Value((((-55.0) + (e_23036 * 9.0)) * m3_22947))); }), Value(({ Value t39138 = y_22949->v; (num(t39138) - ((6.0 + (8.0 * num(f2378(Value(3.0), Value(e_23036), i_22946)))) * m3_22947)); })), Value(1.4), Value(1.2)}; invoke(t39135, NM(46), SITE(24912), t39136, uint32_t(4)); }); });
} }
break;
}
}
double n3_23029 = 22.0; Value q2_23030 = f2550(Value(0.17), Value(m3_22947), undefined, st6_21664, f3_21682); Value win4_23031 = Value(array());
(void)({ const Value t39139 = c2_21661->v; invoke(t39139, NM(180), SITE(24913), nullptr, uint32_t(0)); });
{ double j_23037 = 0.0;
for (; (j_23037 < n3_23029); (j_23037 = (j_23037 + 1.0))) {
{
double a2_23038 = ({ double t39141 = ((j_23037 - (n3_23029 / 2.0)) * 46.0); (t39141 + (num(f2378(Value(1.0), Value(j_23037), i_22946)) * 24.0)); }); double mid5_23039 = (1.0 - (std::fabs((j_23037 - (n3_23029 / 2.0))) / (n3_23029 / 2.0))); double hh_23040 = (({ double t39142 = (14.0 + (26.0 * num(f2378(Value(2.0), Value(j_23037), i_22946)))); (t39142 + (((90.0 * mid5_23039) * mid5_23039) * num(f2378(Value(3.0), Value(j_23037), i_22946)))); }) * num(q2_23030)); double W9_23041 = ((22.0 + (26.0 * num(f2378(Value(4.0), Value(j_23037), i_22946)))) * num(q2_23030));
(void)f2382(Value(a2_23038), Value(0.0), Value(W9_23041), Value(hh_23040), c2_21661, X_22948, m3_22947, y_22949);
{ double e_23042 = 0.0;
for (; (e_23042 < 9.0); (e_23042 = (e_23042 + 1.0))) {
if (less(({ double t39144 = (20.0 + e_23042); f2378(Value(t39144), Value(j_23037), i_22946); }), Value(0.55), 0)) {
(void)({ const Value t39145 = win4_23031; ({ const Value t39146[] = {listed({Value(((a2_23038 + ((W9_23041 * num(({ double t39147 = (30.0 + e_23042); f2378(Value(t39147), Value(j_23037), i_22946); }))) * 0.85)) + 2.0)), Value((hh_23040 * (0.12 + (0.8 * num(({ double t39148 = (40.0 + e_23042); f2378(Value(t39148), Value(j_23037), i_22946); }))))))})}; invoke(t39145, NM(2), SITE(24914), t39146, uint32_t(1)); }); });
}
} }
if ((hh_23040 > (85.0 * num(q2_23030)))) {
(void)f2384(Value((a2_23038 + (W9_23041 / 2.0))), Value((hh_23040 + 2.0)), Value(0.9), L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
}
(void)({ const Value t39149 = col_22954; set(c2_21661->v, NM(27), t39149, SITE(24915)); t39149; });
}
} }
(void)f2383(c2_21661);
{ double e_23043 = 0.0;
for (; (e_23043 < 5.0); (e_23043 = (e_23043 + 1.0))) {
{
(void)({ Value t39155 = c2_21661->v; ({ const Value t39154 = ({ const Value t39151[] = {G.WARM10_2165, Value(((({ Value t39153 = ({ const Value t39152[] = {get(L5_21718->v, NM(378), SITE(24916)), Value(((e_23043 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2059, undefined, t39152, uint32_t(5)); }); (num(t39153) * (less(hour_21736->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_22951))) * 0.8))}; call(G.css2_2023, undefined, t39151, uint32_t(2)); }); set(t39155, NM(27), t39154, SITE(24917)); t39154; }); });
{ double j_23044 = e_23043;
for (; ({ double t39157 = j_23044; less(Value(t39157), lengthOf(win4_23031, SITE(24918)), 0); }); (void)(j_23044 = (j_23044 + 5.0))) {
(void)({ const Value t39158 = c2_21661->v; ({ const Value t39159[] = {({ Value t39160 = X_22948->v; add(t39160, Value((num(element(element(win4_23031, j_23044), 0.0)) * m3_22947))); }), Value(({ Value t39161 = y_22949->v; (num(t39161) - (num(element(element(win4_23031, j_23044), 1.0)) * m3_22947)); })), Value(1.1), Value(1.1)}; invoke(t39158, NM(46), SITE(24919), t39159, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23045 = ({ Value t39162 = y_22949->v; Jmin(num(t39162), f2529(Value(6.0), get(i_22946, NM(139), SITE(24920)), yh_21694, H0_21691, f3_21682, dz_21674)); }); double T7_23046 = 34.0; Value tw_23047 = X_22948->v; double ty_23048 = gy_23045;
(void)(y_22949->v = Value(gy_23045));
(void)({ const Value t39163 = soil_22955; set(c2_21661->v, NM(27), t39163, SITE(24921)); t39163; });
(void)({ const Value t39164 = c2_21661->v; invoke(t39164, NM(180), SITE(24922), nullptr, uint32_t(0)); });
(void)({ const Value t39165 = c2_21661->v; ({ const Value t39166[] = {Value((num(X_22948->v) - (95.0 * m3_22947))), add(y_22949->v, Value((7.0 * m3_22947)))}; invoke(t39165, NM(187), SITE(24923), t39166, uint32_t(2)); }); });
(void)({ const Value t39167 = c2_21661->v; ({ const Value t39168[] = {Value((num(X_22948->v) - (40.0 * m3_22947))), Value((num(y_22949->v) - (1.0 * m3_22947))), X_22948->v, y_22949->v}; invoke(t39167, NM(243), SITE(24924), t39168, uint32_t(4)); }); });
(void)({ const Value t39169 = c2_21661->v; ({ const Value t39170[] = {add(X_22948->v, Value((60.0 * m3_22947))), y_22949->v, add(X_22948->v, Value((120.0 * m3_22947))), add(y_22949->v, Value((7.0 * m3_22947)))}; invoke(t39169, NM(243), SITE(24925), t39170, uint32_t(4)); }); });
(void)f2383(c2_21661);
(void)({ const Value t39171 = col_22954; set(c2_21661->v, NM(27), t39171, SITE(24926)); t39171; });
(void)({ const Value t39172 = c2_21661->v; invoke(t39172, NM(180), SITE(24927), nullptr, uint32_t(0)); });
(void)({ const Value t39173 = c2_21661->v; ({ const Value t39174[] = {Value((num(X_22948->v) - (3.6 * m3_22947))), y_22949->v}; invoke(t39173, NM(187), SITE(24928), t39174, uint32_t(2)); }); });
(void)({ const Value t39175 = c2_21661->v; ({ const Value t39176[] = {Value((num(X_22948->v) - (2.2 * m3_22947))), Value((num(y_22949->v) - (T7_23046 * m3_22947)))}; invoke(t39175, NM(186), SITE(24929), t39176, uint32_t(2)); }); });
(void)({ const Value t39177 = c2_21661->v; ({ const Value t39178[] = {add(X_22948->v, Value((2.2 * m3_22947))), Value((num(y_22949->v) - (T7_23046 * m3_22947)))}; invoke(t39177, NM(186), SITE(24930), t39178, uint32_t(2)); }); });
(void)({ const Value t39179 = c2_21661->v; ({ const Value t39180[] = {add(X_22948->v, Value((3.6 * m3_22947))), y_22949->v}; invoke(t39179, NM(186), SITE(24931), t39180, uint32_t(2)); }); });
(void)f2383(c2_21661);
(void)({ Value t39182 = c2_21661->v; ({ const Value t39181 = f2379(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39182, NM(27), t39181, SITE(24932)); t39181; }); });
(void)({ const Value t39183 = c2_21661->v; invoke(t39183, NM(180), SITE(24933), nullptr, uint32_t(0)); });
for (Walk t39184(listed({Value(0.24), Value(0.62)})); t39184.next();) { Value u_23049 = t39184.now();
{
double a2_23050 = (3.6 - (1.4 * num(u_23049))); double b_23051 = (3.6 - (1.4 * num(add(u_23049, Value(0.19)))));
(void)({ const Value t39185 = c2_21661->v; ({ const Value t39186[] = {Value((num(X_22948->v) - (a2_23050 * m3_22947))), Value(({ Value t39187 = y_22949->v; (num(t39187) - ((T7_23046 * num(u_23049)) * m3_22947)); }))}; invoke(t39185, NM(187), SITE(24934), t39186, uint32_t(2)); }); });
(void)({ const Value t39188 = c2_21661->v; ({ const Value t39189[] = {Value((num(X_22948->v) - (b_23051 * m3_22947))), Value(({ Value t39190 = y_22949->v; (num(t39190) - ((T7_23046 * num(add(u_23049, Value(0.19)))) * m3_22947)); }))}; invoke(t39188, NM(186), SITE(24935), t39189, uint32_t(2)); }); });
(void)({ const Value t39191 = c2_21661->v; ({ const Value t39192[] = {add(X_22948->v, Value((b_23051 * m3_22947))), Value(({ Value t39193 = y_22949->v; (num(t39193) - ((T7_23046 * num(add(u_23049, Value(0.19)))) * m3_22947)); }))}; invoke(t39191, NM(186), SITE(24936), t39192, uint32_t(2)); }); });
(void)({ const Value t39194 = c2_21661->v; ({ const Value t39195[] = {add(X_22948->v, Value((a2_23050 * m3_22947))), Value(({ Value t39196 = y_22949->v; (num(t39196) - ((T7_23046 * num(u_23049)) * m3_22947)); }))}; invoke(t39194, NM(186), SITE(24937), t39195, uint32_t(2)); }); });
}
}
(void)({ const Value t39197 = c2_21661->v; invoke(t39197, NM(182), SITE(24938), nullptr, uint32_t(0)); });
(void)({ const Value t39198 = c2_21661->v; invoke(t39198, NM(180), SITE(24939), nullptr, uint32_t(0)); });
(void)f2382(Value((-1.8)), Value(T7_23046), Value(3.6), Value(3.6), c2_21661, X_22948, m3_22947, y_22949);
(void)f2382(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_21661, X_22948, m3_22947, y_22949);
(void)f2383(c2_21661);
if (less(get(L5_21718->v, NM(224), SITE(24940)), Value(0.02), 1)) {
{
Value a2_23052 = ({ double t39199 = ((num(time_21676->v) * G.TAU35_2153) / 10.0); add(Value(t39199), get(i_22946, NM(137), SITE(24941))); }); double A4_23053 = ({ Value t39201 = ({ const Value t39200[] = {get(L5_21718->v, NM(378), SITE(24942)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2059, undefined, t39200, uint32_t(5)); }); (num(t39201) * (1.0 - (0.3 * num(get(here3_21689->v, NM(207), SITE(24943)))))); });
for (Walk t39202(listed({Value(0.0), Value(M_PI)})); t39202.next();) { Value q2_23055 = t39202.now();
{
double reach9_23056 = std::cos(num(add(a2_23052, q2_23055))); double len4_23057 = (((190.0 * std::fabs(reach9_23056)) * num(k_21681->v)) / 6.0); double to2_23058 = std::sin(num(add(a2_23052, q2_23055)));
Value gg_23059 = ({ const Value t39203 = c2_21661->v; ({ const Value t39204[] = {tw_23047, Value(0.0), add(tw_23047, Value((Jsign(reach9_23056) * Jmax(8.0, len4_23057)))), Value(0.0)}; invoke(t39203, NM(295), SITE(24944), t39204, uint32_t(4)); }); });
(void)({ const Value t39205 = gg_23059; ({ const Value t39206[] = {Value(0.0), ({ const Value t39207[] = {G.LAMP5_2168, Value(((A4_23053 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_21689->v, NM(205), SITE(24945))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23058)))))}; call(G.css2_2023, undefined, t39207, uint32_t(2)); })}; invoke(t39205, NM(45), SITE(24946), t39206, uint32_t(2)); }); });
(void)({ const Value t39208 = gg_23059; ({ const Value t39209[] = {Value(1.0), ({ const Value t39210[] = {G.LAMP5_2168, Value(0.0)}; call(G.css2_2023, undefined, t39210, uint32_t(2)); })}; invoke(t39208, NM(45), SITE(24947), t39209, uint32_t(2)); }); });
(void)({ const Value t39211 = gg_23059; set(c2_21661->v, NM(27), t39211, SITE(24948)); t39211; });
(void)({ const Value t39212 = c2_21661->v; invoke(t39212, NM(180), SITE(24949), nullptr, uint32_t(0)); });
(void)({ const Value t39213 = c2_21661->v; ({ const Value t39214[] = {tw_23047, Value((ty_23048 - ((T7_23046 + 1.8) * m3_22947)))}; invoke(t39213, NM(187), SITE(24950), t39214, uint32_t(2)); }); });
(void)({ const Value t39215 = c2_21661->v; ({ const Value t39216[] = {add(tw_23047, Value((Jsign(reach9_23056) * len4_23057))), Value((((ty_23048 - ((T7_23046 + 1.8) * m3_22947)) - 5.0) - (to2_23058 * 3.0)))}; invoke(t39215, NM(186), SITE(24951), t39216, uint32_t(2)); }); });
(void)({ const Value t39217 = c2_21661->v; ({ const Value t39218[] = {add(tw_23047, Value((Jsign(reach9_23056) * len4_23057))), Value((((ty_23048 - ((T7_23046 + 1.8) * m3_22947)) + 5.0) - (to2_23058 * 3.0)))}; invoke(t39217, NM(186), SITE(24952), t39218, uint32_t(2)); }); });
(void)({ const Value t39219 = c2_21661->v; invoke(t39219, NM(182), SITE(24953), nullptr, uint32_t(0)); });
}
}
double flash4_23054 = (Jpow(Jmax(0.0, std::sin(num(a2_23052))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23052)))), 24.0));
(void)({ Value t39222 = c2_21661->v; ({ const Value t39221 = ({ const Value t39220[] = {G.LAMP5_2168, Value((A4_23053 * (0.45 + (0.55 * flash4_23054))))}; call(G.css2_2023, undefined, t39220, uint32_t(2)); }); set(t39222, NM(27), t39221, SITE(24954)); t39221; }); });
(void)({ const Value t39223 = c2_21661->v; invoke(t39223, NM(180), SITE(24955), nullptr, uint32_t(0)); });
(void)({ const Value t39224 = c2_21661->v; ({ const Value t39225[] = {tw_23047, Value((ty_23048 - ((T7_23046 + 1.8) * m3_22947))), Value((1.4 + (2.4 * flash4_23054))), Value(0.0), Value(G.TAU35_2153)}; invoke(t39224, NM(196), SITE(24956), t39225, uint32_t(5)); }); });
(void)({ const Value t39226 = c2_21661->v; invoke(t39226, NM(182), SITE(24957), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23060 = ((less(f2378(Value(1.0), undefined, i_22946), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23061 = ({ Value t39228 = ({ Value t39227 = get(i_22946, NM(78), SITE(24958)); add(t39227, Value(((Jmod(num(time_21676->v), 3600.0) * u_23060) * 0.5))); }); f2528(t39228, get(i_22946, NM(139), SITE(24959)), carX_21692, s2_21684, f3_21682, dz_21674); }); double W9_23062 = Jmax((210.0 * m3_22947), 13.0); double y02_23063 = f2529(Value(0.0), get(i_22946, NM(139), SITE(24960)), yh_21694, H0_21691, f3_21682, dz_21674); double d_23064 = Jsign(u_23060); double q2_23065 = (W9_23062 / 210.0);
if (less(Value(y02_23063), bot_21695->v, 1)) {
break;
}
(void)(X_22948->v = x12_23061);
(void)({ const Value t39229 = c2_21661->v; invoke(t39229, NM(180), SITE(24961), nullptr, uint32_t(0)); });
(void)({ const Value t39230 = c2_21661->v; ({ const Value t39231[] = {Value((num(X_22948->v) - ((d_23064 * W9_23062) / 2.0))), Value(y02_23063)}; invoke(t39230, NM(187), SITE(24962), t39231, uint32_t(2)); }); });
(void)({ const Value t39232 = c2_21661->v; ({ const Value t39233[] = {Value((num(X_22948->v) - ((d_23064 * W9_23062) * 0.53))), Value((y02_23063 - (14.0 * q2_23065)))}; invoke(t39232, NM(186), SITE(24963), t39233, uint32_t(2)); }); });
(void)({ const Value t39234 = c2_21661->v; ({ const Value t39235[] = {add(X_22948->v, Value(((d_23064 * W9_23062) * 0.56))), Value((y02_23063 - (16.0 * q2_23065)))}; invoke(t39234, NM(186), SITE(24964), t39235, uint32_t(2)); }); });
(void)({ const Value t39236 = c2_21661->v; ({ const Value t39237[] = {add(X_22948->v, Value(((d_23064 * W9_23062) / 2.0))), Value(y02_23063)}; invoke(t39236, NM(186), SITE(24965), t39237, uint32_t(2)); }); });
(void)({ const Value t39238 = c2_21661->v; invoke(t39238, NM(185), SITE(24966), nullptr, uint32_t(0)); });
(void)f2383(c2_21661);
(void)({ Value t39240 = c2_21661->v; ({ const Value t39239 = f2379(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39240, NM(27), t39239, SITE(24967)); t39239; }); });
(void)({ const Value t39241 = c2_21661->v; invoke(t39241, NM(180), SITE(24968), nullptr, uint32_t(0)); });
(void)({ const Value t39242 = c2_21661->v; ({ const Value t39243[] = {Value(({ double t39244 = (num(X_22948->v) - ((d_23064 * W9_23062) * 0.47)); Jmin(t39244, (num(X_22948->v) - ((d_23064 * W9_23062) * 0.36))); })), Value((y02_23063 - (38.0 * q2_23065))), Value((W9_23062 * 0.11)), Value((24.0 * q2_23065))}; invoke(t39242, NM(245), SITE(24969), t39243, uint32_t(4)); }); });
if (less(f2378(Value(2.0), undefined, i_22946), Value(0.6), 0)) {
{ double e_23066 = 0.0;
for (; (e_23066 < 6.0); (e_23066 = (e_23066 + 1.0))) {
(void)({ const Value t39246 = c2_21661->v; ({ const Value t39247[] = {Value((num(({ Value t39248 = X_22948->v; add(t39248, Value(((d_23064 * W9_23062) * ((-0.3) + (e_23066 * 0.125))))); })) - (W9_23062 * 0.05))), Value((y02_23063 - ((22.0 + (9.0 * num(f2378(Value(3.0), Value(e_23066), i_22946)))) * q2_23065))), Value((W9_23062 * 0.1)), Value(((8.0 + (9.0 * num(f2378(Value(3.0), Value(e_23066), i_22946)))) * q2_23065))}; invoke(t39246, NM(245), SITE(24970), t39247, uint32_t(4)); }); });
} }
}
(void)f2383(c2_21661);
(void)({ Value t39250 = c2_21661->v; ({ const Value t39249 = f2381(Value(0.9), undefined, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t39250, NM(27), t39249, SITE(24971)); t39249; }); });
(void)({ const Value t39251 = c2_21661->v; ({ const Value t39252[] = {Value((num(X_22948->v) - ((d_23064 * W9_23062) * 0.43))), Value((y02_23063 - (33.0 * q2_23065))), Value(1.4), Value(1.2)}; invoke(t39251, NM(46), SITE(24972), t39252, uint32_t(4)); }); });
(void)({ Value t39255 = c2_21661->v; ({ const Value t39254 = ({ const Value t39253[] = {G.WHITE11_2166, Value((num(get(L5_21718->v, NM(352), SITE(24973))) * 0.8))}; call(G.css2_2023, undefined, t39253, uint32_t(2)); }); set(t39255, NM(27), t39254, SITE(24974)); t39254; }); });
(void)({ const Value t39256 = c2_21661->v; ({ const Value t39257[] = {add(X_22948->v, Value(((d_23064 * W9_23062) * 0.46))), Value((y02_23063 - (30.0 * q2_23065))), Value(1.2), Value(1.2)}; invoke(t39256, NM(46), SITE(24975), t39257, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_22949->v = Value(f2529(Value(3.0), get(i_22946, NM(139), SITE(24976)), yh_21694, H0_21691, f3_21682, dz_21674)));
(void)({ const double t39258 = Jmax(1.0, (1.5 * m3_22947)); set(c2_21661->v, NM(183), Value(t39258), SITE(24977)); t39258; });
(void)({ Value t39260 = c2_21661->v; ({ const Value t39259 = f2379(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39260, NM(179), t39259, SITE(24978)); t39259; }); });
(void)({ const Value t39261 = c2_21661->v; invoke(t39261, NM(180), SITE(24979), nullptr, uint32_t(0)); });
(void)f2382(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_21661, X_22948, m3_22947, y_22949);
(void)f2383(c2_21661);
for (Walk t39262(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t39262.next();) { Value a2_23067 = t39262.now();
{
double up6_23068 = (less(f2378(Value(1.0), add(a2_23067, Value(200.0)), i_22946), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t39263 = c2_21661->v; invoke(t39263, NM(180), SITE(24980), nullptr, uint32_t(0)); });
(void)({ const Value t39264 = c2_21661->v; ({ const Value t39265[] = {({ Value t39266 = X_22948->v; add(t39266, Value(((num(a2_23067) - 9.0) * m3_22947))); }), y_22949->v}; invoke(t39264, NM(187), SITE(24981), t39265, uint32_t(2)); }); });
(void)({ const Value t39267 = c2_21661->v; ({ const Value t39268[] = {({ Value t39269 = X_22948->v; add(t39269, Value(((num(a2_23067) - 7.0) * m3_22947))); }), Value((num(y_22949->v) - (42.0 * m3_22947)))}; invoke(t39267, NM(186), SITE(24982), t39268, uint32_t(2)); }); });
(void)({ const Value t39270 = c2_21661->v; ({ const Value t39271[] = {({ Value t39272 = X_22948->v; add(t39272, Value((num(add(a2_23067, Value(9.0))) * m3_22947))); }), Value((num(y_22949->v) - (42.0 * m3_22947)))}; invoke(t39270, NM(186), SITE(24983), t39271, uint32_t(2)); }); });
(void)({ const Value t39273 = c2_21661->v; ({ const Value t39274[] = {({ Value t39275 = X_22948->v; add(t39275, Value((num(add(a2_23067, Value(11.0))) * m3_22947))); }), y_22949->v}; invoke(t39273, NM(186), SITE(24984), t39274, uint32_t(2)); }); });
(void)({ const Value t39276 = c2_21661->v; ({ const Value t39277[] = {({ Value t39278 = X_22948->v; add(t39278, Value(((num(a2_23067) - 30.0) * m3_22947))); }), Value((num(y_22949->v) - (42.0 * m3_22947)))}; invoke(t39276, NM(187), SITE(24985), t39277, uint32_t(2)); }); });
(void)({ const Value t39279 = c2_21661->v; ({ const Value t39280[] = {({ Value t39281 = X_22948->v; add(t39281, Value((num(add(a2_23067, Value(9.0))) * m3_22947))); }), Value((num(y_22949->v) - (42.0 * m3_22947)))}; invoke(t39279, NM(186), SITE(24986), t39280, uint32_t(2)); }); });
(void)({ const Value t39282 = c2_21661->v; ({ const Value t39283[] = {({ Value t39284 = X_22948->v; add(t39284, Value((num(add(a2_23067, Value((truthy(up6_23068) ? 26.0 : 58.0)))) * m3_22947))); }), Value((num(y_22949->v) - ((truthy(up6_23068) ? 88.0 : 42.0) * m3_22947)))}; invoke(t39282, NM(186), SITE(24987), t39283, uint32_t(2)); }); });
(void)({ const Value t39285 = c2_21661->v; ({ const Value t39286[] = {({ Value t39287 = X_22948->v; add(t39287, Value((num(add(a2_23067, Value(1.0))) * m3_22947))); }), Value((num(y_22949->v) - (42.0 * m3_22947)))}; invoke(t39285, NM(187), SITE(24988), t39286, uint32_t(2)); }); });
(void)({ const Value t39288 = c2_21661->v; ({ const Value t39289[] = {({ Value t39290 = X_22948->v; add(t39290, Value((num(add(a2_23067, Value(3.0))) * m3_22947))); }), Value((num(y_22949->v) - (62.0 * m3_22947)))}; invoke(t39288, NM(186), SITE(24989), t39289, uint32_t(2)); }); });
(void)({ const Value t39291 = c2_21661->v; ({ const Value t39292[] = {({ Value t39293 = X_22948->v; add(t39293, Value((num(add(a2_23067, Value((truthy(up6_23068) ? 20.0 : 40.0)))) * m3_22947))); }), Value((num(y_22949->v) - ((truthy(up6_23068) ? 72.0 : 42.0) * m3_22947)))}; invoke(t39291, NM(186), SITE(24990), t39292, uint32_t(2)); }); });
(void)({ const Value t39294 = c2_21661->v; invoke(t39294, NM(184), SITE(24991), nullptr, uint32_t(0)); });
(void)f2384(add(a2_23067, Value(3.0)), Value(63.0), Value(0.8), L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
}
}
(void)({ Value t39296 = c2_21661->v; ({ const Value t39295 = f2381(Value(0.85), undefined, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t39296, NM(27), t39295, SITE(24992)); t39295; }); });
{ double e_23069 = 0.0;
for (; (e_23069 < 16.0); (e_23069 = (e_23069 + 1.0))) {
(void)({ const Value t39298 = c2_21661->v; ({ const Value t39299[] = {({ Value t39300 = X_22948->v; add(t39300, Value((((-150.0) + (e_23069 * 20.0)) * m3_22947))); }), Value(({ Value t39301 = y_22949->v; (num(t39301) - ((4.0 + (9.0 * num(f2378(Value(5.0), Value(e_23069), i_22946)))) * m3_22947)); })), Value(1.3), Value(1.2)}; invoke(t39298, NM(46), SITE(24993), t39299, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23070 = listed({Value((num(X_22948->v) - (130.0 * m3_22947))), Value((num(y_22949->v) - (20.0 * m3_22947)))}); double gy_23071 = ({ Value t39304 = ({ const Value t39302 = land2_21679->v; ({ const Value t39303[] = {add(get(i_22946, NM(78), SITE(24994)), Value(190.0)), get(i_22946, NM(139), SITE(24995))}; invoke(t39302, NM(54), SITE(24996), t39303, uint32_t(2)); }); }); f2529(t39304, get(i_22946, NM(139), SITE(24997)), yh_21694, H0_21691, f3_21682, dz_21674); }); Value M1_23072 = listed({add(X_22948->v, Value((190.0 * m3_22947))), Value(Jmin((gy_23071 - (46.0 * m3_22947)), (num(y_22949->v) - (60.0 * m3_22947))))}); Value M22_23073 = listed({add(X_22948->v, Value((520.0 * m3_22947))), Value((num(element(M1_23072, 1.0)) - (250.0 * m3_22947)))}); Value ga0_23075 = get(c2_21661->v, NM(30), SITE(24998));
(void)({ const Value t39305 = c2_21661->v; invoke(t39305, NM(180), SITE(24999), nullptr, uint32_t(0)); });
for (Walk t39306(listed({Value((-3.4)), Value(3.4)})); t39306.next();) { Value e_23082 = t39306.now();
{
(void)({ const Value t39307 = c2_21661->v; ({ const Value t39308[] = {({ Value t39309 = element(M1_23072, 0.0); add(t39309, Value((num(e_23082) * m3_22947))); }), Value((gy_23071 + (2.0 * m3_22947)))}; invoke(t39307, NM(187), SITE(25000), t39308, uint32_t(2)); }); });
(void)({ const Value t39310 = c2_21661->v; ({ const Value t39311[] = {add(element(M1_23072, 0.0), Value(((Jsign(num(e_23082)) * 0.9) * m3_22947))), Value((num(element(M1_23072, 1.0)) - (2.0 * m3_22947)))}; invoke(t39310, NM(186), SITE(25001), t39311, uint32_t(2)); }); });
}
}
{ double e_23083 = 0.0;
for (; (e_23083 < 5.0); (e_23083 = (e_23083 + 1.0))) {
{
double k0_23086 = (e_23083 / 5.0); double k1_23087 = ((e_23083 + 1.0) / 5.0);
(void)({ const Value t39313 = c2_21661->v; ({ const Value t39314[] = {Value(({ Value t39315 = element(M1_23072, 0.0); (num(t39315) - f2388(k0_23086, m3_22947)); })), Value(f2389(k0_23086, gy_23071, M1_23072))}; invoke(t39313, NM(187), SITE(25002), t39314, uint32_t(2)); }); });
(void)({ const Value t39316 = c2_21661->v; ({ const Value t39317[] = {({ Value t39318 = element(M1_23072, 0.0); add(t39318, Value(f2388(k1_23087, m3_22947))); }), Value(f2389(k1_23087, gy_23071, M1_23072))}; invoke(t39316, NM(186), SITE(25003), t39317, uint32_t(2)); }); });
(void)({ const Value t39319 = c2_21661->v; ({ const Value t39320[] = {({ Value t39321 = element(M1_23072, 0.0); add(t39321, Value(f2388(k0_23086, m3_22947))); }), Value(f2389(k0_23086, gy_23071, M1_23072))}; invoke(t39319, NM(187), SITE(25004), t39320, uint32_t(2)); }); });
(void)({ const Value t39322 = c2_21661->v; ({ const Value t39323[] = {Value(({ Value t39324 = element(M1_23072, 0.0); (num(t39324) - f2388(k1_23087, m3_22947)); })), Value(f2389(k1_23087, gy_23071, M1_23072))}; invoke(t39322, NM(186), SITE(25005), t39323, uint32_t(2)); }); });
}
} }
(void)({ const Value t39325 = c2_21661->v; ({ const Value t39326[] = {Value((num(element(M1_23072, 0.0)) - (4.0 * m3_22947))), element(M1_23072, 1.0)}; invoke(t39325, NM(187), SITE(25006), t39326, uint32_t(2)); }); });
(void)({ const Value t39327 = c2_21661->v; ({ const Value t39328[] = {add(element(M1_23072, 0.0), Value((4.0 * m3_22947))), element(M1_23072, 1.0)}; invoke(t39327, NM(186), SITE(25007), t39328, uint32_t(2)); }); });
(void)({ const Value t39329 = c2_21661->v; invoke(t39329, NM(184), SITE(25008), nullptr, uint32_t(0)); });
(void)({ const Value t39330 = c2_21661->v; invoke(t39330, NM(180), SITE(25009), nullptr, uint32_t(0)); });
{ double e_23090 = 0.0;
for (; (e_23090 <= 10.0); (e_23090 = (e_23090 + 1.0))) {
(void)({ const Value t39332 = c2_21661->v; ({ Arr* t39333 = array(1); spread(t39333, f2387(M0_23070, M1_23072, 12.0, (e_23090 / 10.0), m3_22947)); const Value t39333r = invoke(t39332, NM(186), SITE(25010), t39333->a, uint32_t(t39333->n)); keep(t39333); t39333r; }); });
} }
(void)({ const Value t39334 = c2_21661->v; invoke(t39334, NM(184), SITE(25011), nullptr, uint32_t(0)); });
{ double e_23091 = 0.0;
for (; (e_23091 < 12.0); (e_23091 = (e_23091 + 1.0))) {
{
(void)({ Value t39337 = c2_21661->v; ({ const double t39336 = (num(ga0_23075) * (1.0 - ((e_23091 + 0.5) / 12.0))); set(t39337, NM(30), Value(t39336), SITE(25012)); t39336; }); });
(void)({ const Value t39338 = c2_21661->v; invoke(t39338, NM(180), SITE(25013), nullptr, uint32_t(0)); });
(void)({ const Value t39339 = c2_21661->v; ({ Arr* t39340 = array(1); spread(t39340, f2387(M1_23072, M22_23073, 20.0, (e_23091 / 12.0), m3_22947)); const Value t39340r = invoke(t39339, NM(187), SITE(25014), t39340->a, uint32_t(t39340->n)); keep(t39340); t39340r; }); });
(void)({ const Value t39341 = c2_21661->v; ({ Arr* t39342 = array(1); spread(t39342, f2387(M1_23072, M22_23073, 20.0, ((e_23091 + 1.0) / 12.0), m3_22947)); const Value t39342r = invoke(t39341, NM(186), SITE(25015), t39342->a, uint32_t(t39342->n)); keep(t39342); t39342r; }); });
(void)({ const Value t39343 = c2_21661->v; invoke(t39343, NM(184), SITE(25016), nullptr, uint32_t(0)); });
}
} }
for (Walk t39344(listed({Value(0.0), Value(0.5)})); t39344.next();) { Value p_23092 = t39344.now();
{
double u_23093 = std::fabs(((Jmod(num(add(Value((num(time_21676->v) / 240.0)), p_23092)), 1.0) * 2.0) - 1.0)); const Value t39345 = listOf(((u_23093 < 0.5) ? f2387(M0_23070, M1_23072, 12.0, (u_23093 * 2.0), m3_22947) : f2387(M1_23072, M22_23073, 20.0, ((u_23093 * 2.0) - 1.0), m3_22947))); Value gx_23094 = element(t39345, 0.0); Value g1_23095 = element(t39345, 1.0);
(void)({ Value t39348 = c2_21661->v; ({ const double t39347 = (num(ga0_23075) * (1.0 - num(({ const Value t39346[] = {Value(u_23093), Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t39346, uint32_t(3)); })))); set(t39348, NM(30), Value(t39347), SITE(25017)); t39347; }); });
if (less(get(c2_21661->v, NM(30), SITE(25018)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t39349 = col_22954; set(c2_21661->v, NM(27), t39349, SITE(25019)); t39349; });
(void)({ const Value t39350 = c2_21661->v; invoke(t39350, NM(180), SITE(25020), nullptr, uint32_t(0)); });
(void)({ const Value t39351 = c2_21661->v; ({ const Value t39352[] = {gx_23094, g1_23095}; invoke(t39351, NM(187), SITE(25021), t39352, uint32_t(2)); }); });
(void)({ const Value t39353 = c2_21661->v; ({ const Value t39354[] = {gx_23094, add(g1_23095, Value(4.0))}; invoke(t39353, NM(186), SITE(25022), t39354, uint32_t(2)); }); });
(void)({ const Value t39355 = c2_21661->v; ({ const Value t39356[] = {Value((num(gx_23094) - 3.0)), add(g1_23095, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t39355, NM(245), SITE(25023), t39356, uint32_t(4)); }); });
(void)f2383(c2_21661);
(void)({ Value t39358 = c2_21661->v; ({ const Value t39357 = f2381(Value(0.9), undefined, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t39358, NM(27), t39357, SITE(25024)); t39357; }); });
(void)({ const Value t39359 = c2_21661->v; ({ const Value t39360[] = {Value((num(gx_23094) - 2.0)), add(g1_23095, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t39359, NM(46), SITE(25025), t39360, uint32_t(4)); }); });
}
}
(void)({ const Value t39361 = ga0_23075; set(c2_21661->v, NM(30), t39361, SITE(25026)); t39361; });
{
double yb_23096 = (({ double t39365 = ({ Value t39364 = ({ const Value t39362 = land2_21679->v; ({ const Value t39363[] = {Value((num(get(i_22946, NM(78), SITE(25027))) - 131.0)), get(i_22946, NM(139), SITE(25028))}; invoke(t39362, NM(54), SITE(25029), t39363, uint32_t(2)); }); }); f2529(t39364, get(i_22946, NM(139), SITE(25030)), yh_21694, H0_21691, f3_21682, dz_21674); }); (t39365 - num(y_22949->v)); }) + 2.0);
(void)({ const Value t39366 = c2_21661->v; invoke(t39366, NM(180), SITE(25031), nullptr, uint32_t(0)); });
(void)({ Value t39368 = c2_21661->v; ({ const Value t39367 = f2379(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39368, NM(27), t39367, SITE(25032)); t39367; }); });
(void)f2382(Value((-142.0)), Value(((-yb_23096) / m3_22947)), Value(24.0), Value((17.0 + (yb_23096 / m3_22947))), c2_21661, X_22948, m3_22947, y_22949);
(void)f2383(c2_21661);
(void)({ const Value t39369 = c2_21661->v; invoke(t39369, NM(180), SITE(25033), nullptr, uint32_t(0)); });
(void)({ const Value t39370 = c2_21661->v; ({ const Value t39371[] = {Value((num(X_22948->v) - (145.0 * m3_22947))), Value((num(y_22949->v) - (17.0 * m3_22947)))}; invoke(t39370, NM(187), SITE(25034), t39371, uint32_t(2)); }); });
(void)({ const Value t39372 = c2_21661->v; ({ const Value t39373[] = {Value((num(X_22948->v) - (139.0 * m3_22947))), Value((num(y_22949->v) - (24.0 * m3_22947)))}; invoke(t39372, NM(186), SITE(25035), t39373, uint32_t(2)); }); });
(void)({ const Value t39374 = c2_21661->v; ({ const Value t39375[] = {Value((num(X_22948->v) - (115.0 * m3_22947))), Value((num(y_22949->v) - (21.0 * m3_22947)))}; invoke(t39374, NM(186), SITE(25036), t39375, uint32_t(2)); }); });
(void)({ const Value t39376 = c2_21661->v; ({ const Value t39377[] = {Value((num(X_22948->v) - (115.0 * m3_22947))), Value((num(y_22949->v) - (17.0 * m3_22947)))}; invoke(t39376, NM(186), SITE(25037), t39377, uint32_t(2)); }); });
(void)({ Value t39379 = c2_21661->v; ({ const Value t39378 = f2379(get(G.MAT_2171, NM(1538), SITE(25038)), undefined, tone3_21761, i_22946, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39379, NM(27), t39378, SITE(25039)); t39378; }); });
(void)f2383(c2_21661);
(void)({ Value t39381 = c2_21661->v; ({ const Value t39380 = f2381(Value(0.8), undefined, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t39381, NM(27), t39380, SITE(25040)); t39380; }); });
{ double e_23097 = 0.0;
for (; (e_23097 < 4.0); (e_23097 = (e_23097 + 1.0))) {
(void)({ const Value t39383 = c2_21661->v; ({ const Value t39384[] = {Value(({ Value t39385 = X_22948->v; (num(t39385) - ((138.0 - (e_23097 * 5.0)) * m3_22947)); })), Value((num(y_22949->v) - (8.0 * m3_22947))), Value((2.6 * m3_22947)), Value((2.4 * m3_22947))}; invoke(t39383, NM(46), SITE(25041), t39384, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23098 = (260.0 + (420.0 * num(f2378(Value(1.0), undefined, i_22946)))); double T7_23099 = ({ double t39386 = (150.0 + (130.0 * num(f2378(Value(2.0), undefined, i_22946)))); (t39386 * (less(f2378(Value(3.0), undefined, i_22946), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23100 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t39387 = c2_21661->v; invoke(t39387, NM(180), SITE(25042), nullptr, uint32_t(0)); });
(void)({ const Value t39388 = l_23100; ({ const Value t39389[] = {Value(function(w2390, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(X_22948), 0), Value(W9_23098), Value(m3_22947), Value(reinterpret_cast<uint64_t>(y_22949), 0), Value(T7_23099)}, 2))}; invoke(t39388, NM(21), SITE(25043), t39389, uint32_t(1)); }); });
(void)f2383(c2_21661);
(void)({ const Value t39390 = c2_21661->v; invoke(t39390, NM(35), SITE(25044), nullptr, uint32_t(0)); });
(void)({ const double t39391 = 0.4; set(c2_21661->v, NM(30), Value(t39391), SITE(25045)); t39391; });
(void)({ const Value t39392 = c2_21661->v; invoke(t39392, NM(180), SITE(25046), nullptr, uint32_t(0)); });
(void)({ const Value t39393 = c2_21661->v; ({ const Value t39394[] = {Value((num(X_22948->v) - (((0.8 * W9_23098) * 0.5) * m3_22947))), Value((num(y_22949->v) - ((0.8 * T7_23099) * m3_22947)))}; invoke(t39393, NM(187), SITE(25047), t39394, uint32_t(2)); }); });
(void)({ const Value t39395 = c2_21661->v; ({ const Value t39396[] = {add(X_22948->v, Value((((0.66 * W9_23098) * 0.5) * m3_22947))), Value((num(y_22949->v) - ((0.79 * T7_23099) * m3_22947)))}; invoke(t39395, NM(186), SITE(25048), t39396, uint32_t(2)); }); });
{ double e_23104 = 0.0;
for (; (e_23104 < 7.0); (e_23104 = (e_23104 + 1.0))) {
{
double a2_23105 = ((-0.7) + (1.3 * num(f2378(Value(5.0), Value(e_23104), i_22946))));
(void)({ const Value t39398 = c2_21661->v; ({ const Value t39399[] = {add(X_22948->v, Value((((a2_23105 * W9_23098) * 0.5) * m3_22947))), Value((num(y_22949->v) - ((0.78 * T7_23099) * m3_22947)))}; invoke(t39398, NM(187), SITE(25049), t39399, uint32_t(2)); }); });
(void)({ const Value t39400 = c2_21661->v; ({ const Value t39401[] = {add(X_22948->v, Value((((a2_23105 * W9_23098) * 0.5) * m3_22947))), Value(({ Value t39402 = y_22949->v; (num(t39402) - (((0.45 + (0.15 * num(f2378(Value(6.0), Value(e_23104), i_22946)))) * T7_23099) * m3_22947)); }))}; invoke(t39400, NM(186), SITE(25050), t39401, uint32_t(2)); }); });
}
} }
(void)({ const Value t39403 = c2_21661->v; invoke(t39403, NM(184), SITE(25051), nullptr, uint32_t(0)); });
(void)({ const Value t39404 = c2_21661->v; invoke(t39404, NM(40), SITE(25052), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23106 = 0.0;
for (; (j_23106 < 4.0); (j_23106 = (j_23106 + 1.0))) {
{
double a2_23107 = ((j_23106 - 1.5) * 70.0); double R5_23108 = (12.5 * m3_22947);
(void)({ const Value t39406 = c2_21661->v; invoke(t39406, NM(180), SITE(25053), nullptr, uint32_t(0)); });
(void)({ const Value t39407 = c2_21661->v; ({ const Value t39408[] = {add(X_22948->v, Value(((a2_23107 - 5.0) * m3_22947))), add(y_22949->v, Value(2.0))}; invoke(t39407, NM(187), SITE(25054), t39408, uint32_t(2)); }); });
(void)({ const Value t39409 = c2_21661->v; ({ const Value t39410[] = {add(X_22948->v, Value((a2_23107 * m3_22947))), Value((num(y_22949->v) - (13.0 * m3_22947)))}; invoke(t39409, NM(186), SITE(25055), t39410, uint32_t(2)); }); });
(void)({ const Value t39411 = c2_21661->v; ({ const Value t39412[] = {add(X_22948->v, Value(((a2_23107 + 5.0) * m3_22947))), add(y_22949->v, Value(2.0))}; invoke(t39411, NM(186), SITE(25056), t39412, uint32_t(2)); }); });
(void)({ const Value t39413 = c2_21661->v; invoke(t39413, NM(184), SITE(25057), nullptr, uint32_t(0)); });
(void)({ const Value t39414 = c2_21661->v; invoke(t39414, NM(180), SITE(25058), nullptr, uint32_t(0)); });
(void)({ const Value t39415 = c2_21661->v; ({ const Value t39416[] = {add(X_22948->v, Value((a2_23107 * m3_22947))), Value((num(y_22949->v) - (17.0 * m3_22947))), Value(R5_23108), Value((R5_23108 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t39415, NM(181), SITE(25059), t39416, uint32_t(7)); }); });
(void)({ const Value t39417 = c2_21661->v; invoke(t39417, NM(185), SITE(25060), nullptr, uint32_t(0)); });
(void)f2383(c2_21661);
(void)({ const Value t39418 = c2_21661->v; invoke(t39418, NM(180), SITE(25061), nullptr, uint32_t(0)); });
(void)({ const Value t39419 = c2_21661->v; ({ const Value t39420[] = {add(X_22948->v, Value((a2_23107 * m3_22947))), Value((num(y_22949->v) - (17.0 * m3_22947)))}; invoke(t39419, NM(187), SITE(25062), t39420, uint32_t(2)); }); });
(void)({ const Value t39421 = c2_21661->v; ({ const Value t39422[] = {add(X_22948->v, Value(((a2_23107 - 7.0) * m3_22947))), Value((num(y_22949->v) - (25.0 * m3_22947)))}; invoke(t39421, NM(186), SITE(25063), t39422, uint32_t(2)); }); });
(void)({ const Value t39423 = c2_21661->v; invoke(t39423, NM(184), SITE(25064), nullptr, uint32_t(0)); });
}
} }
(void)f2384(Value((-105.0)), Value(30.0), undefined, L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t39425; t39425 = ({ const Value t39426 = get(get(world_21663, NM(79), SITE(25065)), NM(1473), SITE(25066)); if (t39426.none()) goto L39424; const Value t39427 = element(t39426, get(i_22946, NM(116), SITE(25067))); if (t39427.none()) goto L39424; ({ const Value t39428[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), i_22946, made(SHAPE(462), {X_22948->v, y_22949->v, Value(m3_22947), r_22950, Value(haze2_22951), mat5_22952, line11_22956, soil_22955, lit8_22957, done2_22960, red_22962, box__22959, Value(blink2_22961)})}; call(t39427, t39426, t39428, uint32_t(3)); }); }); L39424: t39425; });
}
} }
return undefined;
}
// function 66254
Value w2449(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_21663 = c.fn->held_()[3]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_23474 = c[0]; Value i_23475 = c[1]; 
return ({ const Value t40493 = c2_21661->v; const Value t40494 = element(t40493, (truthy(i_23475) ? TX(116) : TX(117))); ({ const Value t40495[] = {f2528(X_23474, Value(f2447(X_23474, world_21663)), carX_21692, s2_21684, f3_21682, dz_21674), Value(({ Value t40498 = ({ const Value t40496 = world_21663; ({ const Value t40497[] = {X_23474}; invoke(t40496, NM(42), SITE(25683), t40497, uint32_t(1)); }); }); f2529(t40498, Value(f2447(X_23474, world_21663)), yh_21694, H0_21691, f3_21682, dz_21674); }))}; call(t40494, t40493, t40495, uint32_t(2)); }); });
}
// street9 66512
Value f2471(Value t_23625, Box* near14_21805, Box* X02_21796, Box* X12_21797, Box* f3_21682, Box* dz_21674, Box* smear_21762, Box* PX_21697, Box* PY_21698, Value world_21663, Box* L5_21718, Box* glare2_21735, Box* c2_21661, Box* thick_21737, Box* line10_21757, Box* mo_21668, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Box* land2_21679, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
{ Box* X_23626 = box(Value((std::ceil((({ Value t40869 = ({ const Value t40868[] = {t_23625, near14_21805->v, Value(20.0)}; call(G.begins_382, undefined, t40868, uint32_t(3)); }); Jmax(num(t40869), (num(X02_21796->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t40867 = false;; t40867 = true) { if (t40867) { X_23626 = box(X_23626->v); (void)(X_23626->v = add(X_23626->v, Value(35.0)));
 } if (!({ Value t40871 = X_23626->v; less(t40871, Value(({ double t40870 = (num(get(t_23625, NM(76), SITE(25885))) - 20.0); Jmin(t40870, num(add(X12_21797->v, Value(14.0)))); })), 0); })) break;
{
Value z_23627 = add(f2572(X_23626->v, world_21663), Value(1.3)); double m3_23628 = (num(f3_21682->v) / num(add(z_23627, dz_21674->v))); double up6_23629 = 8.0; double soft9_23630 = ((num(smear_21762->v) * m3_23628) * 0.35); double q2_23631 = (1.0 / (1.0 + (soft9_23630 / 14.0)));
if (truthy(({ const Value t40872 = near14_21805->v; ({ const Value t40873[] = {Value(function(w2472, "", 1, {Value(reinterpret_cast<uint64_t>(X_23626), 0)}, 2))}; invoke(t40872, NM(56), SITE(25886), t40873, uint32_t(1)); }); }))) {
continue;
}
Value x_23632 = f2528(X_23626->v, z_23627, carX_21692, s2_21684, f3_21682, dz_21674); double y_23633 = f2529(({ const Value t40874 = world_21663; ({ const Value t40875[] = {X_23626->v}; invoke(t40874, NM(42), SITE(25887), t40875, uint32_t(1)); }); }), z_23627, yh_21694, H0_21691, f3_21682, dz_21674); double top3_23634 = (y_23633 - (up6_23629 * m3_23628));
Value on13_23635 = ({ const Value t40876[] = {L5_21718->v, ({ const Value t40877[] = {get(world_21663, NM(137), SITE(25888)), Value(1400.0), Value(Jround((num(X_23626->v) / 35.0)))}; call(G.hash_264, undefined, t40877, uint32_t(3)); })}; call(G.street_2062, undefined, t40876, uint32_t(2)); }); double fall3_23636 = (num(on13_23635) * (0.12 + (0.88 * num(glare2_21735->v))));
if (less(on13_23635, Value(0.01), 1)) {
{
double R5_23638 = (13.0 * m3_23628); Value g_23639 = ({ const Value t40878 = c2_21661->v; ({ const Value t40879[] = {x_23632, Value(y_23633), Value(0.0), x_23632, Value(y_23633), Value(R5_23638)}; invoke(t40878, NM(44), SITE(25889), t40879, uint32_t(6)); }); });
(void)({ const Value t40880 = g_23639; ({ const Value t40881[] = {Value(0.0), ({ const Value t40882[] = {G.WARM10_2165, Value((0.24 * fall3_23636))}; call(G.css2_2023, undefined, t40882, uint32_t(2)); })}; invoke(t40880, NM(45), SITE(25890), t40881, uint32_t(2)); }); });
(void)({ const Value t40883 = g_23639; ({ const Value t40884[] = {Value(0.5), ({ const Value t40885[] = {G.WARM10_2165, Value((0.08 * fall3_23636))}; call(G.css2_2023, undefined, t40885, uint32_t(2)); })}; invoke(t40883, NM(45), SITE(25891), t40884, uint32_t(2)); }); });
(void)({ const Value t40886 = g_23639; ({ const Value t40887[] = {Value(1.0), ({ const Value t40888[] = {G.WARM10_2165, Value(0.0)}; call(G.css2_2023, undefined, t40888, uint32_t(2)); })}; invoke(t40886, NM(45), SITE(25892), t40887, uint32_t(2)); }); });
(void)({ const Value t40889 = c2_21661->v; invoke(t40889, NM(35), SITE(25893), nullptr, uint32_t(0)); });
(void)({ const Value t40890 = c2_21661->v; ({ const Value t40891[] = {Value(0.0), Value(y_23633)}; invoke(t40890, NM(201), SITE(25894), t40891, uint32_t(2)); }); });
(void)({ const Value t40892 = c2_21661->v; ({ const Value t40893[] = {Value(1.0), Value(0.22)}; invoke(t40892, NM(176), SITE(25895), t40893, uint32_t(2)); }); });
(void)({ const Value t40894 = c2_21661->v; ({ const Value t40895[] = {Value(0.0), Value((-y_23633))}; invoke(t40894, NM(201), SITE(25896), t40895, uint32_t(2)); }); });
(void)({ const Value t40896 = g_23639; set(c2_21661->v, NM(27), t40896, SITE(25897)); t40896; });
(void)({ const Value t40897 = c2_21661->v; ({ const Value t40898[] = {Value((num(x_23632) - R5_23638)), Value((y_23633 - R5_23638)), Value((R5_23638 * 2.0)), Value((R5_23638 * 2.0))}; invoke(t40897, NM(46), SITE(25898), t40898, uint32_t(4)); }); });
(void)({ const Value t40899 = c2_21661->v; invoke(t40899, NM(40), SITE(25899), nullptr, uint32_t(0)); });
(void)({ Value t40900 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t40901 = G.WARM10_2165; f2131(t40900, x_23632, (top3_23634 + 2.0), y_23633, (0.5 * m3_23628), ((6.0 * m3_23628) + soft9_23630), t40901, (((0.02 + (0.42 * num(thick_21737->v))) * fall3_23636) * q2_23631)); });
}
}
(void)({ Value t40905 = c2_21661->v; ({ const Value t40904 = ({ const Value t40902[] = {({ const Value t40903[] = {line10_21757->v, G.WHITE11_2166, Value(0.15)}; call(G.mixc2_2024, undefined, t40903, uint32_t(3)); }), Value((0.8 * q2_23631))}; call(G.css2_2023, undefined, t40902, uint32_t(2)); }); set(t40905, NM(179), t40904, SITE(25900)); t40904; }); });
(void)({ const double t40906 = (1.5 + (soft9_23630 * 0.3)); set(c2_21661->v, NM(183), Value(t40906), SITE(25901)); t40906; });
(void)({ const Value t40907 = c2_21661->v; invoke(t40907, NM(180), SITE(25902), nullptr, uint32_t(0)); });
(void)({ const Value t40908 = c2_21661->v; ({ const Value t40909[] = {x_23632, Value(y_23633)}; invoke(t40908, NM(187), SITE(25903), t40909, uint32_t(2)); }); });
(void)({ const Value t40910 = c2_21661->v; ({ const Value t40911[] = {x_23632, Value((top3_23634 + 1.0))}; invoke(t40910, NM(186), SITE(25904), t40911, uint32_t(2)); }); });
(void)({ const Value t40912 = c2_21661->v; invoke(t40912, NM(184), SITE(25905), nullptr, uint32_t(0)); });
(void)({ Value t40918 = c2_21661->v; ({ const Value t40917 = ({ const Value t40913[] = {({ const Value t40914[] = {line10_21757->v, ({ const Value t40915[] = {G.WARM10_2165, G.WHITE11_2166, Value(0.35)}; call(G.mixc2_2024, undefined, t40915, uint32_t(3)); }), on13_23635}; call(G.mixc2_2024, undefined, t40914, uint32_t(3)); }), ({ const Value t40916[] = {Value(q2_23631), Value((0.45 + (0.55 * q2_23631))), on13_23635}; call(G.mix3_261, undefined, t40916, uint32_t(3)); })}; call(G.css2_2023, undefined, t40913, uint32_t(2)); }); set(t40918, NM(27), t40917, SITE(25906)); t40917; }); });
(void)({ const Value t40919 = c2_21661->v; ({ const Value t40920[] = {Value(((num(x_23632) - (0.7 * m3_23628)) - (soft9_23630 / 2.0))), Value(top3_23634), Value(((1.4 * m3_23628) + soft9_23630)), Value(2.4)}; invoke(t40919, NM(46), SITE(25907), t40920, uint32_t(4)); }); });
if (less(on13_23635, Value(0.01), 1)) {
(void)({ Value t40921 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f2130(t40921, x_23632, top3_23634, (7.0 * m3_23628), G.WARM10_2165, ((0.75 * fall3_23636) * q2_23631)); });
}
if (less(on13_23635, Value(0.05), 1)) {
(void)({ Value t40923; t40923 = ({ const Value t40924 = mo_21668->v; if (t40924.none()) goto L40922; ({ const Value t40925[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), x_23632, Value((top3_23634 + 1.2)), Value(m3_23628), G.WARM10_2165, on13_23635}; invoke(t40924, NM(287), SITE(25908), t40925, uint32_t(6)); }); }); L40922: t40923; });
}
}
} }
return undefined;
}
// span7 67015
Value f2514(double z2_23907, Box* s2_21684, Box* carX_21692, Value box11_21662, Box* dz_21674, Box* f3_21682, Box* right2_21696) { 
return listed({Value(((num(s2_21684->v) - (({ double t42048 = (num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(26622)))); (t42048 * num(add(Value(z2_23907), dz_21674->v))); }) / num(f3_21682->v))) - 1.0)), add(add(s2_21684->v, Value((({ double t42049 = (num(right2_21696->v) - num(carX_21692->v)); (t42049 * num(add(Value(z2_23907), dz_21674->v))); }) / num(f3_21682->v)))), Value(1.0))});
}
// inTown2 66496
Value f2628(Value X_24503, Box* near14_21805) { 
return ({ const Value t42545 = near14_21805->v; ({ const Value t42546[] = {Value(function(w2629, "", 1, {X_24503}, 2))}; invoke(t42545, NM(56), SITE(26901), t42546, uint32_t(1)); }); });
}
// function 67410
Value w2649(const Call& c) { (void)c;   Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_21925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_21924 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_21913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_21912 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_21914 = c.fn->held_()[6]; Box* T6_21910 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_21729 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_21664 = c.fn->held_()[10]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_21662 = c.fn->held_()[19]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_21663 = c.fn->held_()[21]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t42685 = WX_21719->v; ({ const Value t42686[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), made(SHAPE(485), {myX_21925->v, carY_21924->v, me_21913->v, zMe_21912->v, len3_21680->v, laneZ2_21914, get(T6_21910->v, NM(204), SITE(27035)), Value(Jmax(num(lampK_21728->v), num(highK_21729->v)))})}; invoke(t42685, NM(387), SITE(27036), t42686, uint32_t(2)); }); });
}
// near14 67484
bool f2663(Value p_24696, Value q2_24697, double own9_24653, double past_24654, double per_24642) { 
return ({ double t42966 = ({ Value t42963 = get(q2_24697, NM(78), SITE(27280)); (num(t42963) - num(get(p_24696, NM(78), SITE(27281)))); }); (t42966 < (num(({ Value t42965 = add(({ Value t42964 = get(p_24696, NM(957), SITE(27282)); add(t42964, get(q2_24697, NM(957), SITE(27283))); }), Value(9.0)); add(t42965, Value(Jmax(0.0, ((num(get(p_24696, NM(957), SITE(27284))) - own9_24653) + (past_24654 / per_24642))))); })) * per_24642)); });
}
// r 69193
Value w2695(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_24856 = c.fn->held_()[0]; const Value q2_24858 = c.fn->held_()[1];  Value n3_24861 = c[0]; 
return ({ const Value t43305[] = {get(get(K2_24856, NM(150), SITE(27509)), NM(137), SITE(27510)), add(Value(1750.0), n3_24861), ({ const Value t43306 = get(q2_24858, NM(266), SITE(27511)); truthy(t43306) ? t43306 : Value(0.0); })}; call(G.hash_264, undefined, t43305, uint32_t(3)); });
}
// buttes 70809
Value f2722(Value K2_25000, Value n3_25001, Value z_25002, Value i0_25003, Value N9_25004, Value x02_25005, Value dx_25006, Value SP_25007, Value Y_25008) { Globals& G = *now_; 
const Value t43640 = listOf(element(G.ROW3_2387, z_25002)); Value G21_25009 = element(t43640, 0.0); Value p_25010 = element(t43640, 1.0); Value lo_25011 = element(t43640, 2.0); Value hi_25012 = element(t43640, 3.0); Value wide4_25013 = element(t43640, 4.0); Value sd_25014 = get(get(K2_25000, NM(150), SITE(27736)), NM(137), SITE(27737)); double m3_25015 = ({ Value t43641 = get(K2_25000, NM(202), SITE(27738)); (num(t43641) / num(add(z_25002, get(K2_25000, NM(314), SITE(27739))))); }); double a2_25016 = (std::floor(((num(i0_25003) * num(dx_25006)) / num(G21_25009))) - 1.0); double b_25017 = (std::ceil(((num(add(i0_25003, N9_25004)) * num(dx_25006)) / num(G21_25009))) + 1.0); Value sun_25018 = ({ const Value t43642[] = {K2_25000}; call(G.sunSide_2385, undefined, t43642, uint32_t(1)); }); Value g_25019 = ({ const Value t43643[] = {K2_25000}; call(G.dusk2_2386, undefined, t43643, uint32_t(1)); }); bool snow2_25020 = ({ Value t43644 = get(K2_25000, NM(273), SITE(27740)); less(t43644, get(get(K2_25000, NM(151), SITE(27741)), NM(42), SITE(27742)), 0); });
{ Box* i_25021 = box(Value(a2_25016));
for (bool t43645 = false;; t43645 = true) { if (t43645) { i_25021 = box(i_25021->v); (i_25021->v = Value((num(i_25021->v) + 1.0)));
 } if (!less(i_25021->v, Value(b_25017), 2)) break;
{
double X_25023 = (num(({ Value t43646 = add(i_25021->v, Value(0.15)); add(t43646, Value((0.7 * num(f2723(1.0, sd_25014, n3_25001, i_25021))))); })) * num(G21_25009)); Value on13_25024 = ({ const Value t43647 = get(K2_25000, NM(150), SITE(27743)); ({ const Value t43648[] = {Value(X_25023), Value(function(w2724, "", 1, {}, 2))}; invoke(t43647, NM(329), SITE(27744), t43648, uint32_t(2)); }); });
if ((less(on13_25024, Value(0.5), 0) || less(f2723(0.0, sd_25014, n3_25001, i_25021), p_25010, 1))) {
continue;
}
Value kind3_25025 = (less(f2723(2.0, sd_25014, n3_25001, i_25021), Value(0.34), 0) ? TX(1934) : (less(f2723(2.0, sd_25014, n3_25001, i_25021), Value(0.6), 0) ? TX(2024) : (less(f2723(2.0, sd_25014, n3_25001, i_25021), Value(0.82), 0) ? TX(2025) : TX(2026)))); double h4_25026 = ({ double t43650 = (num(({ const Value t43649[] = {lo_25011, hi_25012, f2723(3.0, sd_25014, n3_25001, i_25021)}; call(G.mix3_261, undefined, t43649, uint32_t(3)); })) * m3_25015); (t43650 * (equal(kind3_25025, TX(2024)) ? 0.82 : 1.0)); }); double w_25027 = ({ double t43652 = ((num(wide4_25013) * num(({ const Value t43651[] = {Value(0.7), Value(1.25), f2723(4.0, sd_25014, n3_25001, i_25021)}; call(G.mix3_261, undefined, t43651, uint32_t(3)); }))) * m3_25015); (t43652 * (equal(kind3_25025, TX(2024)) ? 2.1 : (equal(kind3_25025, TX(2026)) ? 0.9 : 0.8))); }); Value px3_25028 = ({ const Value t43653 = K2_25000; ({ const Value t43654[] = {Value(X_25023), z_25002}; invoke(t43653, NM(323), SITE(27745), t43654, uint32_t(2)); }); }); double j_25029 = Jround(((num(px3_25028) - num(x02_25005)) / num(SP_25007)));
if ((less(px3_25028, Value((num(get(get(K2_25000, NM(113), SITE(27746)), NM(7), SITE(27747))) - w_25027)), 0) || less(px3_25028, add(get(K2_25000, NM(327), SITE(27748)), Value(w_25027)), 1))) {
continue;
}
Value y_25030 = add(element(Y_25008, ({ const Value t43655[] = {Value(j_25029), Value(0.0), Value((num(N9_25004) - 1.0))}; call(G.clamp4_260, undefined, t43655, uint32_t(3)); })), Value(2.5));
(void)f2714(K2_25000, px3_25028, y_25030, w_25027, h4_25026, made(SHAPE(495), {add(Value((num(i_25021->v) * 31.0)), n3_25001), kind3_25025, z_25002, sun_25018, g_25019, Value(snow2_25020), ({ Value t43656 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t43656, double(i32((num(f2723(5.0, sd_25014, n3_25001, i_25021)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// all6 70996
Value f2748(double d_25203, Value c2_25185, Value top3_25195, Value low9_25196) { if (missing(d_25203)) d_25203 = 0.0; 
(void)({ const Value t43981 = c2_25185; invoke(t43981, NM(180), SITE(27964), nullptr, uint32_t(0)); });
(void)({ const Value t43982 = top3_25195; ({ const Value t43983[] = {Value(function(w2749, "", 2, {c2_25185, Value(d_25203)}, 2))}; invoke(t43982, NM(21), SITE(27965), t43983, uint32_t(1)); }); });
{ double i_25206 = (num(lengthOf(low9_25196, SITE(27966))) - 1.0);
for (; (i_25206 >= 0.0); (i_25206 = (i_25206 - 1.0))) {
(void)({ const Value t43985 = c2_25185; ({ const Value t43986[] = {element(element(low9_25196, i_25206), 0.0), element(element(low9_25196, i_25206), 1.0)}; invoke(t43985, NM(186), SITE(27967), t43986, uint32_t(2)); }); });
} }
(void)({ const Value t43987 = c2_25185; invoke(t43987, NM(185), SITE(27968), nullptr, uint32_t(0)); });
return undefined;
}
// strata 72404
Value f2772(Value K2_25366, Value z_25367, Value i0_25368, Value N9_25369, Value x02_25370, Value dx_25371, Value SP_25372, Value Y_25373, Value want_25374, Value bands_25375, double al_25376, double wave_25377) { Globals& G = *now_; if (missing(al_25376)) al_25376 = 1.0; if (missing(wave_25377)) wave_25377 = 1.0; 
const Value t44402 = K2_25366; needObject(t44402); Value c2_25378 = get(t44402, NM(160), SITE(28172)); Value css12_25379 = get(t44402, NM(263), SITE(28173)); Value sd_25380 = get(get(K2_25366, NM(150), SITE(28174)), NM(137), SITE(28175)); Value W9_25381 = get(K2_25366, NM(150), SITE(28176)); double m3_25382 = ({ Value t44403 = get(K2_25366, NM(202), SITE(28177)); (num(t44403) / num(add(z_25367, get(K2_25366, NM(314), SITE(28178))))); });
(void)({ const Value t44404[] = {N9_25369, Value(function(w2773, "", 1, {W9_25381, i0_25368, dx_25371, want_25374}, 2)), Value(function(w2774, "", 2, {c2_25378, x02_25370, SP_25372, Y_25373, K2_25366, bands_25375, z_25367, Value(wave_25377), Value(m3_25382), sd_25380, i0_25368, dx_25371, css12_25379, Value(al_25376)}, 2))}; call(G.runs2_2441, undefined, t44404, uint32_t(3)); });
return undefined;
}
// kind3 84074
double f3109(double X_27867, Value sd_27859) { Globals& G = *now_; 
return (less(({ const Value t49783[] = {sd_27859, Value(2320.0), Value((X_27867 / 1900.0))}; call(G.noise_265, undefined, t49783, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 86050
Value w3177(const Call& c) { (void)c;   const Value w_28512 = c.fn->held_()[0];  Value __28529 = c[0]; Value e_28530 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28530) * (num(w_28512) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_28530) * (num(w_28512) - 0.6)) / 11.0))), Value(4.6)})});
}
// r 94457
Value f3303(double n3_29721, double i_29705) { Globals& G = *now_; 
return ({ const Value t53748[] = {Value(i_29705), Value(n3_29721), Value(91.0)}; call(G.hash_264, undefined, t53748, uint32_t(3)); });
}
// locksFor 95661
Value f3312(Value t_29805, Value kind3_29806) { Globals& G = *now_; 
Value l_29807 = Value(array()); Value n3_29808 = ({ const Value t53939 = get(t_29805, NM(65), SITE(33635)); truthy(t53939) ? t53939 : TX(2); });
if (equal(kind3_29806, TX(364))) {
{
(void)({ const Value t53940 = l_29807; ({ const Value t53941[] = {({ const Value t53942[] = {add(TX(294), Value(Jround(num(get(t_29805, NM(78), SITE(33636)))))), ({ const Value t53943[] = {Value((({ Value t53944 = get(t_29805, NM(78), SITE(33637)); (num(t53944) - (3.0 * G.ROOM9_3112)); }) + 14.0)), Value(4.0)}; call(G.row3_3118, undefined, t53943, uint32_t(2)); }), Value(1.0), TX(364), n3_29808}; call(G.lock_3119, undefined, t53942, uint32_t(5)); }), ({ const Value t53945[] = {add(TX(2237), Value(Jround(num(get(t_29805, NM(78), SITE(33638)))))), ({ const Value t53946[] = {Value((({ Value t53947 = get(t_29805, NM(76), SITE(33639)); (num(t53947) - G.ROOM9_3112); }) - 14.0)), Value(4.0)}; call(G.row3_3118, undefined, t53946, uint32_t(2)); }), Value((-1.0)), TX(364), n3_29808}; call(G.lock_3119, undefined, t53945, uint32_t(5)); })}; invoke(t53940, NM(2), SITE(33640), t53941, uint32_t(2)); }); });
return l_29807;
}
}
Value H6_29809 = get(t_29805, NM(77), SITE(33641));
(void)({ const Value t53948 = l_29807; ({ const Value t53949[] = {({ const Value t53950[] = {add(TX(340), Value(Jround(num(get(t_29805, NM(78), SITE(33642)))))), ({ const Value t53951[] = {add(get(t_29805, NM(78), SITE(33643)), Value(12.0)), Value(4.0)}; call(G.row3_3118, undefined, t53951, uint32_t(2)); }), Value(1.0), TX(1908), n3_29808, made(SHAPE(528), {element(H6_29809, 0.0)})}; call(G.lock_3119, undefined, t53950, uint32_t(6)); })}; invoke(t53948, NM(2), SITE(33644), t53949, uint32_t(1)); }); });
{ double i_29810 = 1.0;
for (; ({ double t53953 = i_29810; less(Value(t53953), lengthOf(H6_29809, SITE(33645)), 0); }); (i_29810 = (i_29810 + 1.0))) {
if (({ bool t53954 = equal(get(element(H6_29809, (i_29810 - 1.0)), NM(57), SITE(33646)), TX(1931)); !(t53954 == equal(get(element(H6_29809, i_29810), NM(57), SITE(33647)), TX(1931))); })) {
{
double m3_29811 = (num(({ Value t53955 = get(element(H6_29809, (i_29810 - 1.0)), NM(127), SITE(33648)); add(t53955, get(element(H6_29809, i_29810), NM(126), SITE(33649))); })) / 2.0);
(void)({ const Value t53956 = l_29807; ({ const Value t53957[] = {({ const Value t53958[] = {add(TX(2238), Value(Jround(m3_29811))), ({ const Value t53959[] = {Value((m3_29811 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_3118, undefined, t53959, uint32_t(3)); }), Value(0.0), TX(1726), n3_29808, made(SHAPE(529), {element(H6_29809, i_29810), element(H6_29809, (i_29810 - 1.0))})}; call(G.lock_3119, undefined, t53958, uint32_t(6)); })}; invoke(t53956, NM(2), SITE(33650), t53957, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t53960 = l_29807; ({ const Value t53961[] = {({ const Value t53962[] = {add(TX(17), Value(Jround(num(get(t_29805, NM(78), SITE(33651)))))), ({ const Value t53963[] = {Value(({ double t53964 = (num(get(t_29805, NM(76), SITE(33652))) - 12.0); (t53964 - G.CHAMBER_3115); })), Value(4.0)}; call(G.row3_3118, undefined, t53963, uint32_t(2)); }), Value((-1.0)), TX(1908), n3_29808, made(SHAPE(528), {({ const Value t53965 = H6_29809; ({ const Value t53966[] = {Value((-1.0))}; invoke(t53965, NM(54), SITE(33653), t53966, uint32_t(1)); }); })})}; call(G.lock_3119, undefined, t53962, uint32_t(6)); })}; invoke(t53960, NM(2), SITE(33654), t53961, uint32_t(1)); }); });
return l_29807;
}
// clear2 98768
bool f3507(double X_31077, Value t_31060) { 
return !truthy(({ const Value t57071 = get(t_31060, NM(77), SITE(35623)); ({ const Value t57072[] = {Value(function(w3508, "", 1, {Value(X_31077)}, 2))}; invoke(t57071, NM(56), SITE(35624), t57072, uint32_t(1)); }); }));
}
// function 98901
Value w3519(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31160 = c.fn->held_()[0]; const double u_31161 = num(c.fn->held_()[1]);  Value v_31163 = c[0]; Value i_31164 = c[1]; 
return ({ const Value t57344[] = {v_31163, element(q2_31160, i_31164), Value(u_31161)}; call(G.mix3_261, undefined, t57344, uint32_t(3)); });
}
// streetGlass 98984
Value f3525(Value K2_31224) { Globals& G = *now_; 
for (Walk t57367(({ const Value t57368[] = {get(K2_31224, NM(150), SITE(35831)), Value((num(get(K2_31224, NM(78), SITE(35832))) - 3200.0)), add(get(K2_31224, NM(78), SITE(35833)), Value(3200.0))}; call(G.domesNear_3149, undefined, t57368, uint32_t(3)); })); t57367.next();) { Value d_31225 = t57367.now();
{
Value Q6_31226 = ({ const Value t57369[] = {get(K2_31224, NM(150), SITE(35834)), d_31225}; call(G.domePlace_3221, undefined, t57369, uint32_t(2)); }); const Value t57371 = listOf(({ const Value t57370[] = {K2_31224, Value(60.0), Value(60.0)}; call(G.span3_3213, undefined, t57370, uint32_t(3)); })); Value x02_31227 = element(t57371, 0.0); Value x12_31228 = element(t57371, 1.0);
if ((less(get(d_31225, NM(76), SITE(35835)), x02_31227, 1) && less(get(d_31225, NM(78), SITE(35836)), x12_31228, 0))) {
(void)f3397(K2_31224, Q6_31226);
}
(void)f3513(K2_31224, Q6_31226, TX(1013));
}
}
return undefined;
}
// r 101245
Value f3644(double q2_32138, Value sd_32085, Value n3_32058, Box* e_32126, Box* i_32125) { Globals& G = *now_; 
return ({ const Value t59338[] = {sd_32085, add(({ double t59339 = (3020.0 + (num(n3_32058) * 4.0)); add(Value(t59339), e_32126->v); }), Value((q2_32138 * 50.0))), i_32125->v}; call(G.hash_264, undefined, t59338, uint32_t(3)); });
}
// Hs 101439
double f3661(double u_32268, Value R5_32256, Value h4_32262) { 
return (((num(R5_32256) * num(h4_32262)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_32268 * u_32268)))));
}
// function 103248
Value w3726(const Call& c) { (void)c;     Value q2_32770 = c[0]; 
return ({ const Value t60550 = get(q2_32770, NM(1663), SITE(37789)); truthy(t60550) ? t60550 : Value(0.0); });
}
// function 103686
Value w3759(const Call& c) { (void)c;   const Value a2_33040 = c.fn->held_()[0]; const double w_33041 = num(c.fn->held_()[1]);  Value __33057 = c[0]; Value e_33058 = c[1]; 
return listed({listed({({ Value t61310 = add(a2_33040, Value(0.3)); add(t61310, Value(((num(e_33058) * w_33041) * 0.1))); }), Value(0.9)}), listed({({ Value t61311 = add(a2_33040, Value(0.3)); add(t61311, Value(((num(e_33058) * w_33041) * 0.1))); }), Value(2.25)})});
}
// function 104103
Value w3816(const Call& c) { (void)c;   const double H6_33313 = num(c.fn->held_()[0]); const Value a0_33336 = c.fn->held_()[1]; const Value b0_33337 = c.fn->held_()[2];  Value X_33371 = c[0]; 
return Value((f3806(X_33371, H6_33313, a0_33336, b0_33337) < 4.4));
}
// ferriswheel 105287
Value f3910(Value K2_34126, Value i_34127, Value T6_34128) { Globals& G = *now_; 
Value P15_34129 = ({ const Value t64142[] = {K2_34126, T6_34128}; call(G.at9_3543, undefined, t64142, uint32_t(2)); }); const Value t64143 = K2_34126; needObject(t64143); Value c2_34130 = get(t64143, NM(160), SITE(39495)); Value L5_34131 = get(t64143, NM(192), SITE(39496)); double R5_34132 = 50.0; double cy_34133 = 62.0; Value q2_34134 = ({ const Value t64144 = T6_34128; ({ const Value t64145[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t64144, NM(270), SITE(39497), t64145, uint32_t(1)); }); }); double a0_34135 = (({ double t64146 = (num(get(K2_34126, NM(154), SITE(39498))) * 0.0065); (t64146 * G.TAU54_3415); }) / 6.0); Value n3_34136 = ({ const Value t64147[] = {K2_34126}; call(G.eve3_3436, undefined, t64147, uint32_t(1)); }); double W9_34137 = Jmax(1.0, (0.5 * num(get(P15_34129, NM(265), SITE(39499)))));
(void)({ const Value t64148[] = {K2_34126, P15_34129, Value(78.0), T6_34128, get(i_34127, NM(137), SITE(39500))}; call(G.quay3_3556, undefined, t64148, uint32_t(5)); });
(void)({ const Value t64149 = P15_34129; ({ const Value t64150[] = {listed({listed({listed({Value(0.0), Value(cy_34133)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34133)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34133)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34133)}), listed({Value(15.0), Value(0.0)})})}), q2_34134, Value(Jmax(1.4, (1.6 * num(get(P15_34129, NM(265), SITE(39501))))))}; invoke(t64149, NM(276), SITE(39502), t64150, uint32_t(3)); }); });
(void)({ const Value t64151 = c2_34130; invoke(t64151, NM(180), SITE(39503), nullptr, uint32_t(0)); });
(void)({ const Value t64152 = c2_34130; ({ const Value t64153[] = {({ const Value t64154 = P15_34129; ({ const Value t64155[] = {Value(0.0)}; invoke(t64154, NM(114), SITE(39504), t64155, uint32_t(1)); }); }), ({ const Value t64156 = P15_34129; ({ const Value t64157[] = {Value(cy_34133)}; invoke(t64156, NM(271), SITE(39505), t64157, uint32_t(1)); }); }), Value((R5_34132 * num(get(P15_34129, NM(265), SITE(39506))))), Value(0.0), Value(G.TAU54_3415)}; invoke(t64152, NM(196), SITE(39507), t64153, uint32_t(5)); }); });
(void)({ const Value t64158 = c2_34130; ({ const Value t64159[] = {({ const Value t64160 = P15_34129; ({ const Value t64161[] = {Value((R5_34132 * 0.93))}; invoke(t64160, NM(114), SITE(39508), t64161, uint32_t(1)); }); }), ({ const Value t64162 = P15_34129; ({ const Value t64163[] = {Value(cy_34133)}; invoke(t64162, NM(271), SITE(39509), t64163, uint32_t(1)); }); })}; invoke(t64158, NM(187), SITE(39510), t64159, uint32_t(2)); }); });
(void)({ const Value t64164 = c2_34130; ({ const Value t64165[] = {({ const Value t64166 = P15_34129; ({ const Value t64167[] = {Value(0.0)}; invoke(t64166, NM(114), SITE(39511), t64167, uint32_t(1)); }); }), ({ const Value t64168 = P15_34129; ({ const Value t64169[] = {Value(cy_34133)}; invoke(t64168, NM(271), SITE(39512), t64169, uint32_t(1)); }); }), Value(((R5_34132 * 0.93) * num(get(P15_34129, NM(265), SITE(39513))))), Value(0.0), Value(G.TAU54_3415)}; invoke(t64164, NM(196), SITE(39514), t64165, uint32_t(5)); }); });
{ double e_34138 = 0.0;
for (; (e_34138 < 24.0); (e_34138 = (e_34138 + 1.0))) {
{
double a2_34139 = (a0_34135 + (({ double t64171 = e_34138; (t64171 * G.TAU54_3415); }) / 24.0));
(void)({ const Value t64172 = c2_34130; ({ const Value t64173[] = {({ const Value t64174 = P15_34129; ({ const Value t64175[] = {Value(0.0)}; invoke(t64174, NM(114), SITE(39515), t64175, uint32_t(1)); }); }), ({ const Value t64176 = P15_34129; ({ const Value t64177[] = {Value(cy_34133)}; invoke(t64176, NM(271), SITE(39516), t64177, uint32_t(1)); }); })}; invoke(t64172, NM(187), SITE(39517), t64173, uint32_t(2)); }); });
(void)({ const Value t64178 = c2_34130; ({ const Value t64179[] = {({ const Value t64180 = P15_34129; ({ const Value t64181[] = {Value((std::cos(a2_34139) * R5_34132))}; invoke(t64180, NM(114), SITE(39518), t64181, uint32_t(1)); }); }), ({ const Value t64182 = P15_34129; ({ const Value t64183[] = {Value((cy_34133 + (std::sin(a2_34139) * R5_34132)))}; invoke(t64182, NM(271), SITE(39519), t64183, uint32_t(1)); }); })}; invoke(t64178, NM(186), SITE(39520), t64179, uint32_t(2)); }); });
}
} }
(void)({ const Value t64184 = q2_34134; set(c2_34130, NM(179), t64184, SITE(39521)); t64184; });
(void)({ const double t64185 = (W9_34137 * 0.9); set(c2_34130, NM(183), Value(t64185), SITE(39522)); t64185; });
(void)({ const Value t64186 = c2_34130; invoke(t64186, NM(184), SITE(39523), nullptr, uint32_t(0)); });
{ double e_34140 = 0.0;
for (; (e_34140 < 72.0); (e_34140 = (e_34140 + 1.0))) {
{
double a2_34141 = (a0_34135 + (({ double t64188 = e_34140; (t64188 * G.TAU54_3415); }) / 72.0));
(void)({ const Value t64189 = P15_34129; ({ const Value t64190[] = {Value((std::cos(a2_34141) * (R5_34132 + 2.0))), Value(((cy_34133 + (std::sin(a2_34141) * (R5_34132 + 2.0))) - 0.6)), Value(1.4), ({ const Value t64191 = T6_34128; ({ const Value t64192[] = {({ Value t64193 = G.BAND_3423; element(t64193, Jmod(e_34140, 6.0)); })}; invoke(t64191, NM(270), SITE(39524), t64192, uint32_t(1)); }); }), Value(false)}; invoke(t64189, NM(262), SITE(39525), t64190, uint32_t(5)); }); });
}
} }
if (less(n3_34136, Value(0.05), 1)) {
{
double k_34142 = std::floor((num(get(K2_34126, NM(154), SITE(39526))) / 5.0)); Value cols3_34143 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t64194 = c2_34130; invoke(t64194, NM(35), SITE(39527), nullptr, uint32_t(0)); });
(void)({ const Value t64195 = TX(642); set(c2_34130, NM(238), t64195, SITE(39528)); t64195; });
{ double ring7_34144 = 1.0;
for (; (ring7_34144 <= 6.0); (ring7_34144 = (ring7_34144 + 1.0))) {
{
(void)({ const Value t64197 = c2_34130; invoke(t64197, NM(180), SITE(39529), nullptr, uint32_t(0)); });
{ double e_34145 = 0.0;
for (; (e_34145 < 48.0); (e_34145 = (e_34145 + 1.0))) {
{
double a2_34146 = (a0_34135 + (({ double t64199 = e_34145; (t64199 * G.TAU54_3415); }) / 48.0)); double rr2_34147 = ((R5_34132 * ring7_34144) / 6.0);
(void)({ const Value t64200 = c2_34130; ({ const Value t64201[] = {Value((num(({ const Value t64202 = P15_34129; ({ const Value t64203[] = {Value((std::cos(a2_34146) * rr2_34147))}; invoke(t64202, NM(114), SITE(39530), t64203, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t64204 = P15_34129; ({ const Value t64205[] = {Value((cy_34133 + (std::sin(a2_34146) * rr2_34147)))}; invoke(t64204, NM(271), SITE(39531), t64205, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t64200, NM(245), SITE(39532), t64201, uint32_t(4)); }); });
}
} }
(void)({ const Value t64212 = ({ const Value t64206 = K2_34126; ({ const Value t64207[] = {({ const Value t64208 = K2_34126; ({ const Value t64209[] = {element(cols3_34143, Jmod((k_34142 + ring7_34144), 5.0)), element(cols3_34143, Jmod(((k_34142 + ring7_34144) + 1.0), 5.0)), ({ const Value t64210[] = {Value(Jmod((num(get(K2_34126, NM(154), SITE(39533))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t64210, uint32_t(3)); })}; invoke(t64208, NM(264), SITE(39534), t64209, uint32_t(3)); }); }), Value((num(n3_34136) * (0.55 + (0.4 * std::sin(({ double t64211 = (num(get(K2_34126, NM(154), SITE(39535))) * 1.4); (t64211 - (ring7_34144 * 0.9)); }))))))}; invoke(t64206, NM(263), SITE(39536), t64207, uint32_t(2)); }); }); set(c2_34130, NM(27), t64212, SITE(39537)); t64212; });
(void)({ const Value t64213 = c2_34130; invoke(t64213, NM(182), SITE(39538), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t64214 = c2_34130; invoke(t64214, NM(40), SITE(39539), nullptr, uint32_t(0)); });
(void)({ const Value t64215[] = {K2_34126, ({ const Value t64216 = P15_34129; ({ const Value t64217[] = {Value(0.0)}; invoke(t64216, NM(114), SITE(39540), t64217, uint32_t(1)); }); }), ({ const Value t64218 = P15_34129; ({ const Value t64219[] = {Value(cy_34133)}; invoke(t64218, NM(271), SITE(39541), t64219, uint32_t(1)); }); }), Value(((R5_34132 * 1.2) * num(get(P15_34129, NM(265), SITE(39542))))), element(cols3_34143, Jmod(k_34142, 5.0)), Value((0.3 * num(n3_34136)))}; call(G.glow3_2708, undefined, t64215, uint32_t(6)); });
}
}
(void)({ const Value t64220 = P15_34129; ({ const Value t64221[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t64222 = T6_34128; ({ const Value t64223[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t64222, NM(270), SITE(39543), t64223, uint32_t(1)); }); })}; invoke(t64220, NM(113), SITE(39544), t64221, uint32_t(5)); }); });
return undefined;
}
Value w3910(const Call& c) { (void)c;  return Value(f3910(c[0], c[1], c[2])); }
// towers2 109695
Value f3975(Value sc_34655, Value L5_34656, Value out10_34657, double S03_34658, Value len3_34659, Value put7_34660) { Globals& G = *now_; 
Value w_34661 = get(sc_34655, NM(4), SITE(40176)); Value sd_34662 = get(w_34661, NM(137), SITE(40177));
if (truthy(({ const bool t65447 = !equal(get(get(w_34661, NM(79), SITE(40178)), NM(50), SITE(40179)), TX(79)); t65447 ? Value(t65447) : get(w_34661, NM(123), SITE(40180)); }))) {
return undefined;
}
Value any2_34663 = ({ const Value t65448 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t65449[] = {Value(function(w3976, "", 1, {w_34661, Value(S03_34658), len3_34659}, 2))}; invoke(t65448, NM(56), SITE(40181), t65449, uint32_t(1)); }); });
if (!truthy(any2_34663)) {
return undefined;
}
for (Walk t65450(listed({Value((-1.0)), Value(1.0)})); t65450.next();) { Value side8_34666 = t65450.now();
for (Walk t65451(listed({listed({G.KARST2_3700, TX(2130)}), listed({G.KARST2_3700, TX(2131)}), listed({G.STACKS2_3701, TX(2132)})})); t65451.next();) { const Value t65452 = listOf(t65451.now()); Value T6_34667 = element(t65452, 0.0); Value kind3_34668 = element(t65452, 1.0);
for (Keys t65453(T6_34667); t65453.next();) { Value key7_34669 = t65453.now();
{
double z_34670 = num(key7_34669); const Value t65454 = listOf(element(T6_34667, key7_34669)); Value G21_34671 = element(t65454, 0.0); Value p_34672 = element(t65454, 1.0); Value lo_34673 = element(t65454, 2.0); Value hi_34674 = element(t65454, 3.0); Value n3_34675 = ({ const Value t65455[] = {Value(z_34670)}; call(G.rowOf2_3695, undefined, t65455, uint32_t(1)); });
if (((equal(kind3_34668, TX(2131)) && (z_34670 < 1000.0)) || (less(side8_34666, Value(0.0), 1) && !equal(kind3_34668, TX(2130))))) {
continue;
}
{ double i_34676 = (std::floor((S03_34658 / num(G21_34671))) - 1.0);
for (; ({ double t65457 = ((i_34676 + 0.1) * num(G21_34671)); less(Value(t65457), add(Value(S03_34658), len3_34659), 0); }); (i_34676 = (i_34676 + 1.0))) {
{
double j_34677 = ({ double t65458 = i_34676; (t65458 + (less(side8_34666, Value(0.0), 1) ? G.OTHER_3691 : 0.0)); }); double X_34679 = (({ double t65459 = (i_34676 + 0.1); (t65459 + (0.8 * num(f3978(1.0, sd_34662, n3_34675, j_34677)))); }) * num(G21_34671));
if ((((X_34679 < S03_34658) || less(Value(X_34679), add(Value(S03_34658), len3_34659), 3)) || less(f3978(0.0, sd_34662, n3_34675, j_34677), p_34672, 1))) {
continue;
}
Value a2_34680 = ({ const Value t65460 = w_34661; ({ const Value t65461[] = {Value(X_34679), Value(function(w3979, "", 1, {kind3_34668}, 2))}; invoke(t65460, NM(329), SITE(40182), t65461, uint32_t(2)); }); });
if ((less(a2_34680, Value((equal(kind3_34668, TX(2132)) ? 0.5 : 0.2)), 0) || (equal(kind3_34668, TX(2132)) ? less(({ const Value t65462[] = {sd_34662, Value(1911.0), Value(((X_34679 / 2100.0) + z_34670))}; call(G.noise_265, undefined, t65462, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t65464 = ({ const Value t65463[] = {sd_34662, Value(1910.0), Value(((X_34679 + (less(side8_34666, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_265, undefined, t65463, uint32_t(3)); }); less(t65464, Value(((1.0 - (2.0 * num((equal(kind3_34668, TX(2131)) ? Value(0.62) : a2_34680)))) * 0.42)), 1); })))) {
continue;
}
bool sea_34681 = !equal(kind3_34668, TX(2130)); double h4_34682 = ({ Value t65466 = ({ const Value t65465[] = {lo_34673, hi_34674, Value(Jpow(num(f3978(3.0, sd_34662, n3_34675, j_34677)), 1.5))}; call(G.mix3_261, undefined, t65465, uint32_t(3)); }); (num(t65466) * (equal(kind3_34668, TX(2131)) ? 0.8 : 1.0)); });
if ((sea_34681 && equal(({ const Value t65467 = sc_34655; ({ const Value t65468[] = {Value(X_34679), Value(z_34670), Value((-1.0))}; invoke(t65467, NM(1579), SITE(40183), t65468, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t65471 = (h4_34682 * num(({ const Value t65469[] = {Value(0.55), Value(1.25), ({ const Value t65470[] = {Value(j_34677), Value(4.0)}; call(G.hash_264, undefined, t65470, uint32_t(2)); })}; call(G.mix3_261, undefined, t65469, uint32_t(3)); }))); f3980(sc_34655, L5_34656, out10_34657, X_34679, z_34670, side8_34666, h4_34682, t65471, add(Value((j_34677 * 31.0)), n3_34675), sea_34681, put7_34660); });
if (less(f3978(6.0, sd_34662, n3_34675, j_34677), Value(0.5), 0)) {
{
double q2_34685 = (h4_34682 * (0.42 + (0.3 * num(f3978(9.0, sd_34662, n3_34675, j_34677)))));
(void)({ double t65475 = (X_34679 + ({ double t65472 = (h4_34682 * (less(f3978(7.0, sd_34662, n3_34675, j_34677), Value(0.5), 0) ? (-1.0) : 1.0)); (t65472 * (0.5 + (0.3 * num(f3978(8.0, sd_34662, n3_34675, j_34677))))); })); double t65476 = (q2_34685 * num(({ const Value t65473[] = {Value(0.55), Value(1.25), ({ const Value t65474[] = {Value((j_34677 + 5000.0)), Value(4.0)}; call(G.hash_264, undefined, t65474, uint32_t(2)); })}; call(G.mix3_261, undefined, t65473, uint32_t(3)); }))); f3980(sc_34655, L5_34656, out10_34657, t65475, z_34670, side8_34666, q2_34685, t65476, add(Value(((j_34677 + 5000.0) * 31.0)), n3_34675), sea_34681, put7_34660); });
}
}
}
} }
}
}
}
}
return undefined;
}
// farms 109808
Value f3994(Value sc_34805, Value L5_34806, Value out10_34807, double S03_34808, Value len3_34809, Value free4_34810) { Globals& G = *now_; 
Value w_34811 = get(sc_34805, NM(4), SITE(40285)); Value F7_34812 = ({ Value t65631 = G.FORM2_3704; element(t65631, get(get(w_34811, NM(79), SITE(40286)), NM(50), SITE(40287))); }); Value sd_34813 = get(w_34811, NM(137), SITE(40288));
if (truthy(({ const bool t65632 = !truthy(F7_34812); t65632 ? Value(t65632) : get(w_34811, NM(123), SITE(40289)); }))) {
return undefined;
}
Value snow2_34816 = (less(get(sc_34805, NM(358), SITE(40290)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t65633(listed({Value((-1.0)), Value(1.0)})); t65633.next();) { Value side8_34821 = t65633.now();
{ double n3_34822 = 5.0;
for (; (n3_34822 <= 7.0); (n3_34822 = (n3_34822 + 1.0))) {
{
Value z_34823 = ({ Value t65635 = G.Z4_3690; element(t65635, n3_34822); }); Value G21_34824 = ({ const Value t65636[] = {z_34823, Value(1.0)}; call(G.HOME4_3703, undefined, t65636, uint32_t(2)); });
{ double i_34825 = std::ceil((S03_34808 / num(G21_34824)));
for (; ({ double t65638 = (i_34825 * num(G21_34824)); less(Value(t65638), add(Value(S03_34808), len3_34809), 0); }); (i_34825 = (i_34825 + 1.0))) {
{
double X_34826 = (i_34825 * num(G21_34824)); double k_34827 = ({ double t65639 = i_34825; (t65639 + (less(side8_34821, Value(0.0), 1) ? G.OTHER_3691 : 0.0)); }); Value r_34828 = ({ const Value t65640[] = {sd_34813, Value((760.0 + n3_34822)), Value(k_34827)}; call(G.hash_264, undefined, t65640, uint32_t(3)); }); double p_34829 = (num(({ const Value t65641 = w_34811; ({ const Value t65642[] = {Value(X_34826), Value(function(w3997, "", 1, {}, 2))}; invoke(t65641, NM(329), SITE(40291), t65642, uint32_t(2)); }); })) * 0.8);
if ((((less(r_34828, Value(0.85), 1) || less(r_34828, Value(p_34829), 1)) || !truthy(({ const Value t65643[] = {Value(X_34826), Value(30.0)}; call(free4_34810, undefined, t65643, uint32_t(2)); }))) || !truthy(({ const Value t65644 = get(sc_34805, NM(79), SITE(40292)); ({ const Value t65645[] = {Value(X_34826), z_34823, side8_34821}; invoke(t65644, NM(1525), SITE(40293), t65645, uint32_t(3)); }); })))) {
continue;
}
Value q0_34830 = ({ const Value t65646 = sc_34805; ({ const Value t65647[] = {Value(X_34826), out10_34807}; invoke(t65646, NM(194), SITE(40294), t65647, uint32_t(2)); }); }); double o_34831 = (num(side8_34821) * (less(side8_34821, Value(0.0), 0) ? (num(z_34823) - 30.0) : (num(add(get(q0_34830, NM(1765), SITE(40295)), z_34823)) - 47.5))); Value q2_34832 = ({ const Value t65648[] = {q0_34830, Value(o_34831)}; call(G.square_3679, undefined, t65648, uint32_t(2)); });
if ((less(side8_34821, Value(0.0), 0) && !equal(({ const Value t65649 = sc_34805; ({ const Value t65650[] = {Value(X_34826), z_34823, ({ const Value t65651 = sc_34805; ({ const Value t65652[] = {q2_34832, side8_34821, Value(std::fabs(o_34831)), Value(X_34826)}; invoke(t65651, NM(1228), SITE(40296), t65652, uint32_t(4)); }); })}; invoke(t65649, NM(1579), SITE(40297), t65650, uint32_t(3)); }); }), null))) {
continue;
}
const Value t65653 = listOf(F7_34812); Value walls2_34834 = element(t65653, 0.0); Value roofs_34835 = element(t65653, 1.0); Value H6_34836 = element(t65653, 2.0); Value R5_34837 = element(t65653, 3.0); Value w0_34838 = element(t65653, 4.0); Value w1_34839 = element(t65653, 5.0); Value eaves_34840 = element(t65653, 6.0); Value wood5_34841 = element(t65653, 7.0); bool big4_34842 = less(r_34828, Value((p_34829 * 0.5)), 0);
Value v_34843 = ({ const Value t65654[] = {q2_34832, Value(o_34831)}; call(G.bow2_3681, undefined, t65654, uint32_t(2)); });
Box* y02_34845 = box(Value(0.0));
{
double lo_34859 = 1000000000.0; double hi_34860 = (-1000000000.0);
for (Walk t65655(listed({Value((-8.0)), add(w0_34838, Value(6.0)), Value(((2.0 * num(w0_34838)) + 12.0))})); t65655.next();) { Value a2_34861 = t65655.now();
for (Walk t65656(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t65656.next();) { Value b_34862 = t65656.now();
{
Value g_34863 = f3999(a2_34861, b_34862, sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826);
(void)(lo_34859 = Jmin(lo_34859, num(g_34863)));
(void)(hi_34860 = Jmax(hi_34860, num(g_34863)));
}
}
}
if (({ double t65658 = ({ double t65657 = hi_34860; (t65657 - lo_34859); }); (t65658 > (equal(get(get(w_34811, NM(79), SITE(40298)), NM(50), SITE(40299)), TX(43)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_34849 = add(w0_34838, Value((num(w1_34839) * num(f3998(0.0, sd_34813, k_34827))))); Value u_34850 = f3998(1.0, sd_34813, k_34827); Value wall6_34851 = f3995(walls2_34834, u_34850); Value roof6_34852 = f3995(roofs_34835, f3998(2.0, sd_34813, k_34827)); double deep4_34853 = (truthy(eaves_34840) ? 8.0 : 11.0);
(void)f4002(Value(0.0), W9_34849, 0.0, deep4_34853, H6_34836, R5_34837, wall6_34851, roof6_34852, eaves_34840, snow2_34816, y02_34845, out10_34807, L5_34806, wood5_34841, sc_34805, q2_34832, v_34843, side8_34821, X_34826);
Value lamp8_34854 = f4000(Value((num(W9_34849) * 0.3)), (-0.3), Value(1.7), q2_34832, v_34843, side8_34821, y02_34845, out10_34807);
if ((big4_34842 && !equal(get(get(w_34811, NM(79), SITE(40300)), NM(50), SITE(40301)), TX(62)))) {
(void)({ Value t65660 = add(W9_34849, Value(3.0)); Value t65661 = ({ Value t65659 = add(W9_34849, Value(3.0)); add(t65659, Value((num(W9_34849) * 1.1))); }); double t65662 = (num(H6_34836) * 0.8); f4002(t65660, t65661, 2.0, 11.0, Value(t65662), Value(2.2), ((equal(get(get(w_34811, NM(79), SITE(40302)), NM(50), SITE(40303)), TX(36)) && less(u_34850, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3996(wall6_34851, 0.86)), roof6_34852, Value(1.0), snow2_34816, y02_34845, out10_34807, L5_34806, wood5_34841, sc_34805, q2_34832, v_34843, side8_34821, X_34826); });
} else {
if (big4_34842) {
(void)({ Value t65663 = add(W9_34849, Value(3.0)); Value t65664 = add(W9_34849, Value(7.5)); f4002(t65663, t65664, 1.0, 6.0, Value(2.5), Value(2.0), f3996(wall6_34851, 0.96), roof6_34852, eaves_34840, snow2_34816, y02_34845, out10_34807, L5_34806, wood5_34841, sc_34805, q2_34832, v_34843, side8_34821, X_34826); });
}
}
if (less(({ const Value t65665[] = {sd_34813, Value(761.0), Value(k_34827), Value(n3_34822)}; call(G.hash_264, undefined, t65665, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t65666 = get(out10_34807, NM(288), SITE(40304)); ({ const Value t65667[] = {made(SHAPE(644), {lamp8_34854, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t65666, NM(2), SITE(40305), t65667, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// r 110123
Value f4042(Value e_35304, Value sd_35275, Box* i_35288, Box* j_35284, Value side8_35286) { Globals& G = *now_; 
return ({ const Value t66421[] = {sd_35275, add(Value(1730.0), e_35304), ({ double t66422 = (num(i_35288->v) * 64.0); add(Value(t66422), j_35284->v); }), side8_35286}; call(G.hash_264, undefined, t66421, uint32_t(4)); });
}
Value w4042(const Call& c) { (void)c; const Value sd_35275 = c.fn->held_()[0]; Box* i_35288 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_35284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35286 = c.fn->held_()[3]; return Value(f4042(c[0], sd_35275, i_35288, j_35284, side8_35286)); }
// function 110589
Value w4120(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35771 = c[0]; 
return ({ const Value t67289[] = {({ const Value t67290[] = {sc_35736, get(e_35771, NM(1157), SITE(41419))}; call(G.A__3759, undefined, t67290, uint32_t(2)); }), ({ const Value t67291[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_35771, NM(1157), SITE(41420)), NM(618), SITE(41421))}; call(G.dim4_3742, undefined, t67291, uint32_t(2)); }), Value((0.9 * num(get(get(e_35771, NM(1157), SITE(41422)), NM(158), SITE(41423)))))}; call(G.mixc6_3741, undefined, t67289, uint32_t(3)); });
}
// slab3 112044
Value f4233(double x02_36489, Value x12_36490, double y_36491, double h4_36492, Value col_36493, double e0_36494, double e1_36495, Value at18_36399, Value sc_36386, Value L5_36387) { Globals& G = *now_; if (missing(e0_36494)) e0_36494 = (-0.75); if (missing(e1_36495)) e1_36495 = 0.35; 
(void)({ Value t68400 = ({ const Value t68396[] = {Value(x02_36489), Value(y_36491), Value(e0_36494)}; call(at18_36399, undefined, t68396, uint32_t(3)); }); Value t68401 = ({ const Value t68397[] = {x12_36490, Value(y_36491), Value(e0_36494)}; call(at18_36399, undefined, t68397, uint32_t(3)); }); Value t68402 = ({ const Value t68398[] = {x12_36490, Value((y_36491 + h4_36492)), Value(e0_36494)}; call(at18_36399, undefined, t68398, uint32_t(3)); }); f4227(t68400, t68401, t68402, ({ const Value t68399[] = {Value(x02_36489), Value((y_36491 + h4_36492)), Value(e0_36494)}; call(at18_36399, undefined, t68399, uint32_t(3)); }), col_36493, L5_36387); });
(void)({ Value t68410 = ({ const Value t68403[] = {Value(x02_36489), Value((y_36491 + h4_36492)), Value(e0_36494)}; call(at18_36399, undefined, t68403, uint32_t(3)); }); Value t68411 = ({ const Value t68404[] = {x12_36490, Value((y_36491 + h4_36492)), Value(e0_36494)}; call(at18_36399, undefined, t68404, uint32_t(3)); }); Value t68412 = ({ const Value t68405[] = {x12_36490, Value((y_36491 + h4_36492)), Value(e1_36495)}; call(at18_36399, undefined, t68405, uint32_t(3)); }); Value t68413 = ({ const Value t68406[] = {Value(x02_36489), Value((y_36491 + h4_36492)), Value(e1_36495)}; call(at18_36399, undefined, t68406, uint32_t(3)); }); f4227(t68410, t68411, t68412, t68413, ({ const Value t68407 = sc_36386; ({ const Value t68408[] = {({ const Value t68409[] = {col_36493, Value(1.06)}; call(G.dim7_3843, undefined, t68409, uint32_t(2)); })}; invoke(t68407, NM(310), SITE(42146), t68408, uint32_t(1)); }); }), L5_36387); });
(void)({ Value t68419 = ({ const Value t68414[] = {Value(x02_36489), Value(y_36491), Value(e0_36494)}; call(at18_36399, undefined, t68414, uint32_t(3)); }); Value t68420 = ({ const Value t68415[] = {x12_36490, Value(y_36491), Value(e0_36494)}; call(at18_36399, undefined, t68415, uint32_t(3)); }); Value t68421 = ({ const Value t68416[] = {x12_36490, Value(y_36491), Value(e1_36495)}; call(at18_36399, undefined, t68416, uint32_t(3)); }); Value t68422 = ({ const Value t68417[] = {Value(x02_36489), Value(y_36491), Value(e1_36495)}; call(at18_36399, undefined, t68417, uint32_t(3)); }); f4227(t68419, t68420, t68421, t68422, ({ const Value t68418[] = {col_36493, Value(0.55)}; call(G.dim7_3843, undefined, t68418, uint32_t(2)); }), L5_36387); });
(void)({ Value t68428 = ({ const Value t68423[] = {Value(x02_36489), Value(y_36491), Value(e1_36495)}; call(at18_36399, undefined, t68423, uint32_t(3)); }); Value t68429 = ({ const Value t68424[] = {Value(x02_36489), Value(y_36491), Value(e0_36494)}; call(at18_36399, undefined, t68424, uint32_t(3)); }); Value t68430 = ({ const Value t68425[] = {Value(x02_36489), Value((y_36491 + h4_36492)), Value(e0_36494)}; call(at18_36399, undefined, t68425, uint32_t(3)); }); Value t68431 = ({ const Value t68426[] = {Value(x02_36489), Value((y_36491 + h4_36492)), Value(e1_36495)}; call(at18_36399, undefined, t68426, uint32_t(3)); }); f4227(t68428, t68429, t68430, t68431, ({ const Value t68427[] = {col_36493, Value(0.82)}; call(G.dim7_3843, undefined, t68427, uint32_t(2)); }), L5_36387); });
(void)({ Value t68437 = ({ const Value t68432[] = {x12_36490, Value(y_36491), Value(e0_36494)}; call(at18_36399, undefined, t68432, uint32_t(3)); }); Value t68438 = ({ const Value t68433[] = {x12_36490, Value(y_36491), Value(e1_36495)}; call(at18_36399, undefined, t68433, uint32_t(3)); }); Value t68439 = ({ const Value t68434[] = {x12_36490, Value((y_36491 + h4_36492)), Value(e1_36495)}; call(at18_36399, undefined, t68434, uint32_t(3)); }); Value t68440 = ({ const Value t68435[] = {x12_36490, Value((y_36491 + h4_36492)), Value(e0_36494)}; call(at18_36399, undefined, t68435, uint32_t(3)); }); f4227(t68437, t68438, t68439, t68440, ({ const Value t68436[] = {col_36493, Value(0.74)}; call(G.dim7_3843, undefined, t68436, uint32_t(2)); }), L5_36387); });
return undefined;
}
// M7 112301
double f4267(Value f3_36784, Value w_36540) { Globals& G = *now_; 
Value x_36785 = ({ const Value t68983 = w_36540; ({ const Value t68984[] = {get(f3_36784, NM(78), SITE(42431))}; invoke(t68983, NM(147), SITE(42432), t68984, uint32_t(1)); }); });
return ((-({ double t68986 = ({ double t68985 = G.LANE_268; (t68985 * num(get(x_36785, NM(146), SITE(42433)))); }); (t68986 + (num(get(x_36785, NM(1385), SITE(42434))) / 2.0)); })) + 1.85);
}
// put7 112447
Value f4281(Value p_36917, double nx_36918, double nz_36919, double h4_36920, Value c2_36921, Value V5_36900) { 
return ({ const Value t69087 = V5_36900; ({ const Value t69088[] = {element(p_36917, 0.0), element(p_36917, 1.0), element(p_36917, 2.0), Value(nx_36918), Value(nz_36919), Value(h4_36920), c2_36921}; invoke(t69087, NM(2), SITE(42519), t69088, uint32_t(7)); }); });
}
// function 112689
Value w4314(const Call& c) { Globals& G = *now_; (void)c;     Value v_37151 = c[0]; Value n3_37152 = c[1]; 
return ({ const Value t69352[] = {v_37151, element(G.AIR7_3884, n3_37152), Value(0.06)}; call(G.mix3_261, undefined, t69352, uint32_t(3)); });
}
// function 114834
Value w4365(const Call& c) { (void)c;   const Value base11_37660 = c.fn->held_()[0];  Value s2_37664 = c[0]; 
return Value(!truthy(({ const Value t70384 = base11_37660; ({ const Value t70385[] = {s2_37664}; invoke(t70384, NM(58), SITE(43422), t70385, uint32_t(1)); }); })));
}
// build6 116012
Value f4551(Value sc_38681, Value i_38682, Value out10_38683, Value P15_38684) { Globals& G = *now_; 
Value f3_38685 = get(i_38682, NM(409), SITE(44844)); Value c2_38686 = get(i_38682, NM(1794), SITE(44845)); Value t_38687 = get(c2_38686, NM(313), SITE(44846));
(void)({ const Value t71949 = get(i_38682, NM(1842), SITE(44847)); set(f3_38685, NM(542), t71949, SITE(44848)); t71949; });
Value V5_38688 = ({ Value t71951 = get(P15_38684, NM(6), SITE(44849)); Value t71952 = ({ Obj* t71950 = object(2); copyInto(t71950, t_38687); t71950->put(NM(1090), get(c2_38686, NM(1090), SITE(44850))); Value{t71950}; }); Value t71953 = ({ 0.0; undefined; }); f4401(f3_38685, c2_38686, t71951, t71952, t71953, get(P15_38684, NM(128), SITE(44851))); });
if (truthy(({ const Value t71954 = get(i_38682, NM(1842), SITE(44852)); !truthy(t71954) ? t71954 : get(c2_38686, NM(1159), SITE(44853)); }))) {
(void)f4548(get(i_38682, NM(1842), SITE(44854)), f3_38685, c2_38686, P15_38684, V5_38688);
}
(void)({ const Value t71956 = ({ const Value t71955[] = {get(c2_38686, NM(1796), SITE(44855)), Value(function(w4552, "", 2, {f3_38685, P15_38684}, 2))}; call(G.vents_3807, undefined, t71955, uint32_t(2)); }); set(i_38682, NM(1796), t71956, SITE(44856)); t71956; });
if (truthy(get(P15_38684, NM(1843), SITE(44857)))) {
(void)f4544(f3_38685, get(({ const Value t71957 = P15_38684; ({ const Value t71958[] = {element(get(f3_38685, NM(204), SITE(44858)), 0.0)}; invoke(t71957, NM(6), SITE(44859), t71958, uint32_t(1)); }); }), NM(54), SITE(44860)), t_38687, V5_38688);
}
(void)({ const Value t71962 = (truthy(get(V5_38688, NM(146), SITE(44864))) ? ({ const Value t71959 = get(sc_38681, NM(339), SITE(44861)); ({ const Value t71960[] = {TX(1010), ({ const Value t71961 = V5_38688; invoke(t71961, NM(596), SITE(44862), nullptr, uint32_t(0)); })}; invoke(t71959, NM(1440), SITE(44863), t71960, uint32_t(2)); }); }) : null); set(i_38682, NM(482), t71962, SITE(44865)); t71962; });
Value L5_38691 = Value(array());
Value S37_38692 = (truthy(get(sc_38681, NM(351), SITE(44866))) ? null : Value(array()));
for (Walk t71963(get(f3_38685, NM(1521), SITE(44867))); t71963.next();) { const Value t71964 = listOf(t71963.now()); Box* x02_38700 = box(element(t71964, 0.0)); Value y02_38701 = element(t71964, 1.0); Box* x12_38702 = box(element(t71964, 2.0)); Value y12_38703 = element(t71964, 3.0); Value b_38704 = element(t71964, 4.0); Value mid5_38705 = element(t71964, 5.0); Value low9_38706 = element(t71964, 6.0); Value leafy_38707 = element(t71964, 7.0);
{
if (truthy(get(P15_38684, NM(128), SITE(44868)))) {
{
if (equal(mid5_38705, null)) {
{
(void)(x02_38700->v = Value(({ Value t71965 = x02_38700->v; Jmax(num(t71965), num(element(get(P15_38684, NM(128), SITE(44869)), 0.0))); })));
(void)(x12_38702->v = Value(({ Value t71966 = x12_38702->v; Jmin(num(t71966), num(element(get(P15_38684, NM(128), SITE(44870)), 1.0))); })));
if ((({ Value t71967 = x12_38702->v; (num(t71967) - num(x02_38700->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_38705, element(get(P15_38684, NM(128), SITE(44871)), 0.0), 0) || less(mid5_38705, element(get(P15_38684, NM(128), SITE(44872)), 1.0), 3))) {
continue;
}
}
}
}
Value g_38708 = ({ const Value t71968 = P15_38684; ({ const Value t71969[] = {({ const Value t71971 = mid5_38705; !t71971.none() ? t71971 : Value((num(({ Value t71970 = x02_38700->v; add(t71970, x12_38702->v); })) / 2.0)); }), b_38704, low9_38706}; invoke(t71968, NM(1228), SITE(44873), t71969, uint32_t(3)); }); });
if (truthy(({ const Value t71976 = ({ const Value t71974 = ({ const Value t71973 = ({ const Value t71972 = S37_38692; !truthy(t71972) ? t71972 : low9_38706; }); !truthy(t71973) ? t71973 : Value(less(y12_38703, Value(0.8), 1)); }); !truthy(t71974) ? t71974 : Value(less(get(P15_38684, NM(139), SITE(44874)), Value(420.0), 0)); }); !truthy(t71976) ? t71976 : Value((({ Value t71975 = x12_38702->v; (num(t71975) - num(x02_38700->v)); }) < 60.0)); }))) {
for (Walk t71977(listed({listed({x02_38700->v, y02_38701}), listed({x12_38702->v, y02_38701}), listed({x12_38702->v, y12_38703}), listed({x02_38700->v, y02_38701}), listed({x12_38702->v, y12_38703}), listed({x02_38700->v, y12_38703})})); t71977.next();) { const Value t71978 = listOf(t71977.now()); Value x_38719 = element(t71978, 0.0); Value y_38720 = element(t71978, 1.0);
{
Value q2_38721 = (equal(mid5_38705, null) ? f4556(x_38719, P15_38684, mid5_38705, b_38704, x02_38700, x12_38702, g_38708) : listed({element(g_38708, 0.0), element(g_38708, 2.0)}));
(void)({ const Value t71979 = S37_38692; ({ Arr* t71980 = array(8); t71980->push(element(q2_38721, 0.0)); t71980->push(element(g_38708, 1.0)); t71980->push(element(q2_38721, 1.0)); t71980->push(Value(f4553(x_38719, c2_38686))); t71980->push(Value(f4554(y_38720, c2_38686))); t71980->push(Value((equal(mid5_38705, null) ? 0.0 : (num(x_38719) - num(mid5_38705))))); t71980->push(Value(Jmax(0.0, num(y_38720)))); spread(t71980, get(P15_38684, NM(605), SITE(44875))); const Value t71980r = invoke(t71979, NM(2), SITE(44876), t71980->a, uint32_t(t71980->n)); keep(t71980); t71980r; }); });
}
}
}
if (truthy(leafy_38707)) {
{

(void)({ Value t71981 = f4557(x02_38700->v, g_38708, P15_38684, mid5_38705); f4555(t71981, f4557(x12_38702->v, g_38708, P15_38684, mid5_38705), g_38708, x02_38700, y02_38701, x12_38702, y12_38703, L5_38691, c2_38686); });
continue;
}
}
(void)({ Value t71982 = f4556(x02_38700->v, P15_38684, mid5_38705, b_38704, x02_38700, x12_38702, g_38708); f4555(t71982, f4556(x12_38702->v, P15_38684, mid5_38705, b_38704, x02_38700, x12_38702, g_38708), g_38708, x02_38700, y02_38701, x12_38702, y12_38703, L5_38691, c2_38686); });
if (!equal(mid5_38705, null)) {
{

(void)({ Value t71983 = f4558(x02_38700->v, g_38708, P15_38684, mid5_38705); f4555(t71983, f4558(x12_38702->v, g_38708, P15_38684, mid5_38705), g_38708, x02_38700, y02_38701, x12_38702, y12_38703, L5_38691, c2_38686); });
}
}
}
}
if (truthy(({ Value t71985; t71985 = ({ const Value t71986 = S37_38692; if (t71986.none()) goto L71984; lengthOf(t71986, SITE(44877)); }); L71984: t71985; }))) {
(void)({ const Value t71990 = ({ const Value t71987 = get(sc_38681, NM(339), SITE(44878)); ({ const Value t71988[] = {TX(292), ({ const Value t71989[] = {S37_38692}; construct(global(NM(549), SITE(44879)), t71989, uint32_t(1)); })}; invoke(t71987, NM(1440), SITE(44880), t71988, uint32_t(2)); }); }); set(i_38682, NM(595), t71990, SITE(44881)); t71990; });
}
(void)({ const Value t71994 = (truthy(lengthOf(L5_38691, SITE(44885))) ? ({ const Value t71991 = get(sc_38681, NM(339), SITE(44882)); ({ const Value t71992[] = {TX(2524), ({ const Value t71993[] = {L5_38691}; construct(global(NM(549), SITE(44883)), t71993, uint32_t(1)); })}; invoke(t71991, NM(1440), SITE(44884), t71992, uint32_t(2)); }); }) : null); set(i_38682, NM(265), t71994, SITE(44886)); t71994; });
if ((!truthy(get(i_38682, NM(265), SITE(44887))) && !truthy(get(i_38682, NM(482), SITE(44888))))) {
(void)({ const bool t71995 = true; set(i_38682, NM(1844), Value(t71995), SITE(44889)); t71995; });
}
return undefined;
}
// lamp8 116122
Value f4561(Value px3_38743, Value py2_38744, Value lit8_38745, Value c2_38746, double k_38747, Value x_38726, double r_38733) { Globals& G = *now_; if (missing(k_38747)) k_38747 = 1.0; 
if (truthy(lit8_38745)) {
{
Value g_38748 = ({ const Value t72093 = x_38726; ({ const Value t72094[] = {px3_38743, py2_38744, Value(0.0), px3_38743, py2_38744, Value(((r_38733 * 2.1) * k_38747))}; invoke(t72093, NM(44), SITE(44962), t72094, uint32_t(6)); }); });
(void)({ const Value t72095 = g_38748; ({ const Value t72096[] = {Value(0.0), add(c2_38746, TX(2536))}; invoke(t72095, NM(45), SITE(44963), t72096, uint32_t(2)); }); });
(void)({ const Value t72097 = g_38748; ({ const Value t72098[] = {Value(1.0), add(c2_38746, TX(2537))}; invoke(t72097, NM(45), SITE(44964), t72098, uint32_t(2)); }); });
(void)({ const Value t72099 = g_38748; set(x_38726, NM(27), t72099, SITE(44965)); t72099; });
(void)({ const Value t72100 = x_38726; invoke(t72100, NM(180), SITE(44966), nullptr, uint32_t(0)); });
(void)({ const Value t72101 = x_38726; ({ const Value t72102[] = {px3_38743, py2_38744, Value(((r_38733 * 2.1) * k_38747)), Value(0.0), Value(G.TAU55_3999)}; invoke(t72101, NM(196), SITE(44967), t72102, uint32_t(5)); }); });
(void)({ const Value t72103 = x_38726; invoke(t72103, NM(182), SITE(44968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72104 = x_38726; invoke(t72104, NM(180), SITE(44969), nullptr, uint32_t(0)); });
(void)({ const Value t72105 = x_38726; ({ const Value t72106[] = {px3_38743, py2_38744, Value((r_38733 * k_38747)), Value(0.0), Value(G.TAU55_3999)}; invoke(t72105, NM(196), SITE(44970), t72106, uint32_t(5)); }); });
(void)({ const Value t72107 = (truthy(lit8_38745) ? c2_38746 : TX(588)); set(x_38726, NM(27), t72107, SITE(44971)); t72107; });
(void)({ const Value t72108 = x_38726; invoke(t72108, NM(182), SITE(44972), nullptr, uint32_t(0)); });
(void)({ const Value t72109 = (truthy(lit8_38745) ? TX(295) : TX(2538)); set(x_38726, NM(179), t72109, SITE(44973)); t72109; });
(void)({ const double t72110 = (truthy(lit8_38745) ? 0.8 : 1.1); set(x_38726, NM(183), Value(t72110), SITE(44974)); t72110; });
(void)({ const Value t72111 = x_38726; invoke(t72111, NM(184), SITE(44975), nullptr, uint32_t(0)); });
return undefined;
}
// function 117276
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_39027 = c.fn->held_()[0]; const Value cache2_39032 = c.fn->held_()[1]; const Value sc_39025 = c.fn->held_()[2]; const Value S03_39029 = c.fn->held_()[3];  Value v_39218 = c[0]; 
return ({ Value t73193 = element(v_39218, 0.0); double t73194 = ({ double t73192 = (G.EL2_4056 - 0.15); (t73192 - num(element(v_39218, 2.0))); }); f4632(t73193, Value(t73194), element(v_39218, 1.0), out10_39027, cache2_39032, sc_39025, S03_39029); });
}
// at18 117561
Value f4668(Value u_39450, Value v_39451, Value p_39441, Value e_39442, Value X_39443, double w_39444, double m3_39440) { Globals& G = *now_; 
return listed({Value(({ double t73621 = ({ Value t73620 = element(p_39441, 0.0); (num(t73620) - num(element(e_39442, 0.0))); }); (t73621 + ((num(element(X_39443, 0.0)) * num(u_39450)) * w_39444)); })), Value((({ double t73623 = ({ Value t73622 = element(p_39441, 1.0); (num(t73622) - num(element(e_39442, 1.0))); }); (t73623 + (num(v_39451) * G.TALL7_4083)); }) - (6.0 / m3_39440))), Value(({ double t73625 = ({ Value t73624 = element(p_39441, 2.0); (num(t73624) - num(element(e_39442, 2.0))); }); (t73625 + ((num(element(X_39443, 2.0)) * num(u_39450)) * w_39444)); })), Value((0.5 + (num(u_39450) * 0.5))), Value((1.0 - num(v_39451)))});
}
// function 117850
Value w4709(const Call& c) { (void)c;   const Value near14_39674 = c.fn->held_()[0]; const Value hh_39673 = c.fn->held_()[1]; const double H6_39657 = num(c.fn->held_()[2]); const Value a0_39669 = c.fn->held_()[3]; const Value b0_39670 = c.fn->held_()[4];  Value p_39694 = c[0]; 
return Value((f4703(p_39694, hh_39673, H6_39657, a0_39669, b0_39670) - 0.3));
}
// function 118048
Value w4736(const Call& c) { (void)c;   const double M7_39866 = num(c.fn->held_()[0]); const Value seed2_39865 = c.fn->held_()[1]; const double X_39860 = num(c.fn->held_()[2]); const double wide4_39863 = num(c.fn->held_()[3]); const double z_39861 = num(c.fn->held_()[4]); const double deep4_39867 = num(c.fn->held_()[5]); const Value side8_39862 = c.fn->held_()[6]; const Value c0_39869 = c.fn->held_()[7]; const double H6_39864 = num(c.fn->held_()[8]); const Value sc_39843 = c.fn->held_()[9]; const Value out10_39847 = c.fn->held_()[10];  const Value t74225 = listOf(c[0]); Value u_39872 = element(t74225, 0.0); Value k_39873 = element(t74225, 1.0); Value e_39874 = c[1]; 
return ({ const Value t74226 = global(NM(175), SITE(46287)); ({ const Value t74227[] = {made(SHAPE(12), {Value(M7_39866)}), Value(function(w4737, "", 2, {Value(M7_39866), k_39873, seed2_39865, Value(X_39860), Value(wide4_39863), Value(z_39861), Value(deep4_39867), side8_39862, c0_39869, u_39872, Value(H6_39864), e_39874, sc_39843, out10_39847}, 2))}; invoke(t74226, NM(131), SITE(46288), t74227, uint32_t(2)); }); });
}
// sy 121144
double f4776(Value y_40085, Value A3_40052) { 
return ({ Value t74554 = get(A3_40052, NM(8), SITE(46459)); (num(t74554) - (num(y_40085) * num(get(A3_40052, NM(164), SITE(46460))))); });
}
// mean 121166
Value f4781(Value l_40111, Value p_40112, Value least_40113, Value D10_40068) { 
double a2_40114 = 0.0; double b_40115 = 0.0; double g_40116 = 0.0; double w_40117 = 0.0;
for (Walk t74572(l_40111); t74572.next();) { Value i_40118 = t74572.now();
{
double k_40119 = f4779(i_40118, p_40112, least_40113, D10_40068);
(void)(w_40117 = (w_40117 + k_40119));
(void)(a2_40114 = ({ double t74573 = a2_40114; (t74573 + (num(element(D10_40068, i_40118)) * k_40119)); }));
(void)(b_40115 = ({ double t74574 = b_40115; (t74574 + (num(element(D10_40068, add(i_40118, Value(1.0)))) * k_40119)); }));
(void)(g_40116 = ({ double t74575 = g_40116; (t74575 + (num(element(D10_40068, add(i_40118, Value(2.0)))) * k_40119)); }));
}
}
return (({ double t74579 = w_40117; (t74579 > (num(lengthOf(l_40111, SITE(46461))) * 0.4)); }) ? listed({Value(({ double t74576 = a2_40114; (t74576 / w_40117); })), Value(({ double t74577 = b_40115; (t74577 / w_40117); })), Value(({ double t74578 = g_40116; (t74578 / w_40117); }))}) : null);
}
// free 122317
Value w5019(const Call& c) { (void)c;   const Value gl_40387 = c.fn->held_()[0]; const Value tex2_40449 = c.fn->held_()[1];   
(void)({ const Value t76472 = gl_40387; ({ const Value t76473[] = {tex2_40449}; invoke(t76472, NM(1097), SITE(47519), t76473, uint32_t(1)); }); });
return undefined;
}
// function 155696
Value w5273(const Call& c) { (void)c;   Box* n3_43109 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_43112 = c[0]; 
return Value((((((num(n3_43109->v) - num(g2_43112)) == 0.0) || ((num(n3_43109->v) - num(g2_43112)) == 3.0)) || ((num(n3_43109->v) - num(g2_43112)) == 4.0)) || ((num(n3_43109->v) - num(g2_43112)) > 5.0)));
}
// cells3 158434
Value f5286(Value h4_43166, double v_43167) { Globals& G = *now_; if (missing(v_43167)) v_43167 = 0.0; 
Value n3_43168 = get(h4_43166, NM(586), SITE(49826)); Value s2_43169 = get(h4_43166, NM(54), SITE(49827)); Value names6_43170 = ({ const Value t80316 = ({ const Value t80314 = ({ const Value t80313 = get(n3_43168, NM(1545), SITE(49828)); truthy(t80313) ? t80313 : Value(array()); }); ({ const Value t80315[] = {Value(function(w5287, "", 1, {}, 2))}; invoke(t80314, NM(53), SITE(49829), t80315, uint32_t(1)); }); }); ({ const Value t80317[] = {Value(function(w5288, "", 1, {}, 2))}; invoke(t80316, NM(16), SITE(49830), t80317, uint32_t(1)); }); }); Value wide4_43171 = ({ const Value t80318 = names6_43170; ({ const Value t80319[] = {Value(function(w5289, "", 2, {}, 2)), TX(2)}; invoke(t80318, NM(429), SITE(49831), t80319, uint32_t(2)); }); }); Value k_43172 = ({ const Value t80320[] = {Value(Jmax(0.0, num(({ const Value t80321 = get(n3_43168, NM(12), SITE(49832)); truthy(t80321) ? t80321 : Value(0.0); }))))}; call(G.far6_5163, undefined, t80320, uint32_t(1)); }); bool rolls_43173 = (equal(get(n3_43168, NM(1865), SITE(49833)), TX(2864)) || (equal(get(n3_43168, NM(1865), SITE(49834)), TX(2865)) && ((v_43167 > 3.0) || less(get(n3_43168, NM(153), SITE(49835)), Value(3.0), 1))));
Value L5_43176 = listed({made(SHAPE(775), {TX(2866), TX(2867), glue({get(n3_43168, NM(1098), SITE(49836)), TX(349), get(n3_43168, NM(329), SITE(49837))}), TX(2868)}), made(SHAPE(776), {TX(13), TX(2869), ({ const Value t80322 = k_43172; ({ const Value t80323[] = {Value((less(k_43172, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t80322, NM(195), SITE(49838), t80323, uint32_t(1)); }); }), call(G.LEN_5164, undefined, nullptr, uint32_t(0)), (less(k_43172, Value(9.95), 3) ? TX(2870) : TX(2871))}), made(SHAPE(777), {TX(2872), (truthy(get(n3_43168, NM(442), SITE(49841))) ? glue({TX(2873), ({ const Value t80324[] = {get(get(n3_43168, NM(442), SITE(49839)), NM(65), SITE(49840))}; call(G.first2_5166, undefined, t80324, uint32_t(1)); })}) : TX(2874)), f5290(get(n3_43168, NM(442), SITE(49842)), rolls_43173), f5291(get(n3_43168, NM(442), SITE(49843)), rolls_43173), TX(2870), glue({TX(2873), wide4_43171}), TX(2874)}), made(SHAPE(778), {TX(2875), (truthy(get(n3_43168, NM(1494), SITE(49846))) ? glue({TX(2876), ({ const Value t80325[] = {get(get(n3_43168, NM(1494), SITE(49844)), NM(65), SITE(49845))}; call(G.first2_5166, undefined, t80325, uint32_t(1)); })}) : TX(2877)), f5290(get(n3_43168, NM(1494), SITE(49847)), rolls_43173), f5291(get(n3_43168, NM(1494), SITE(49848)), rolls_43173), TX(2870), (truthy(({ const Value t80327 = ({ const bool t80326 = rolls_43173; !t80326 ? Value(t80326) : get(n3_43168, NM(1494), SITE(49850)); }); !truthy(t80327) ? t80327 : Value(less(get(get(n3_43168, NM(1494), SITE(49851)), NM(330), SITE(49852)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(49849)) : Value(0.0)), glue({TX(2876), wide4_43171}), TX(2877)})});
{
Value t_43184 = ({ const Value t80328 = get(h4_43166, NM(154), SITE(49853)); truthy(t80328) ? t80328 : Value(0.0); });
if (((!truthy(get(h4_43166, NM(407), SITE(49854))) || ((num(t_43184) - num(get(get(h4_43166, NM(407), SITE(49855)), NM(153), SITE(49856)))) > 0.33)) || less(t_43184, get(get(h4_43166, NM(407), SITE(49857)), NM(153), SITE(49858)), 0))) {
(void)({ const Value t80329 = made(SHAPE(779), {t_43184, f5283(h4_43166, s2_43169, v_43167)}); set(h4_43166, NM(407), t80329, SITE(49859)); t80329; });
}
Value q2_43185 = get(get(h4_43166, NM(407), SITE(49860)), NM(763), SITE(49861)); const Value t80334 = listOf((truthy(q2_43185) ? ({ const Value t80331 = ({ const Value t80330[] = {Value(Jmax(10.0, num(get(q2_43185, NM(248), SITE(49862)))))}; call(G.near12_5165, undefined, t80330, uint32_t(1)); }); ({ const Value t80332[] = {TX(235)}; invoke(t80331, NM(20), SITE(49863), t80332, uint32_t(1)); }); }) : listed({add(TX(2878), Value(Jround(num(({ const Value t80333[] = {Value(G.LOOK7_5169)}; call(G.far6_5163, undefined, t80333, uint32_t(1)); }))))), call(G.LEN_5164, undefined, nullptr, uint32_t(0))}))); Value a2_43186 = element(t80334, 0.0); Value u_43187 = element(t80334, 1.0); Value told5_43188 = ({ const Value t80336 = q2_43185; !truthy(t80336) ? t80336 : Value(({ Value t80335 = get(h4_43166, NM(465), SITE(49864)); less(t80335, Value(G.CALL_5161), 2); })); });
(void)({ const Value t80337 = L5_43176; ({ const Value t80338[] = {Value(1.0), Value(0.0), made(SHAPE(780), {TX(904), TX(2879), TX(2880), a2_43186, u_43187, TX(2881), Value((truthy(q2_43185) ? ({ Value t80339 = get(q2_43185, NM(115), SITE(49865)); (num(t80339) * (truthy(get(h4_43166, NM(707), SITE(49866))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t80341; t80341 = ({ const Value t80342 = q2_43185; if (t80342.none()) goto L80340; get(t80342, NM(2002), SITE(49867)); }); L80340: t80341; }), (truthy(told5_43188) ? Value(toStr(({ const Value t80343[] = {get(q2_43185, NM(188), SITE(49868))}; call(G.right_5172, undefined, t80343, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(146), SITE(49869)), Value(({ Value t80344 = get(h4_43166, NM(465), SITE(49870)); less(t80344, Value(G.CALL_5161), 2); })), (truthy(({ Value t80346; t80346 = ({ const Value t80347 = q2_43185; if (t80347.none()) goto L80345; get(t80347, NM(803), SITE(49872)); }); L80345: t80346; })) ? get(G.C_30, NM(32), SITE(49871)) : Value(0.0))})}; invoke(t80337, NM(344), SITE(49873), t80338, uint32_t(3)); }); });
}
double H6_43177 = std::ceil(num(({ const Value t80348[] = {({ const Value t80349 = get(n3_43168, NM(2006), SITE(49874)); !t80349.none() ? t80349 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp24_5156, undefined, t80348, uint32_t(3)); })));
(void)({ const Value t80350 = L5_43176; ({ const Value t80351[] = {made(SHAPE(781), {TX(2882), TX(2883), Value(toStr(Value(H6_43177))), TX(2884), ((H6_43177 > 60.0) ? Value(0.0) : ({ const Value t80352[] = {Value(H6_43177)}; call(G.well_5173, undefined, t80352, uint32_t(1)); })), Value((H6_43177 / 100.0)), ({ const Value t80353[] = {Value(H6_43177)}; call(G.well_5173, undefined, t80353, uint32_t(1)); })})}; invoke(t80350, NM(2), SITE(49875), t80351, uint32_t(1)); }); });
if (truthy(get(n3_43168, NM(590), SITE(49876)))) {
(void)({ const Value t80354 = TX(2885); set(element(L5_43176, 0.0), NM(153), t80354, SITE(49877)); t80354; });
}
if (truthy(({ const Value t80355 = get(n3_43168, NM(590), SITE(49878)); truthy(t80355) ? t80355 : Value(equal(get(n3_43168, NM(1865), SITE(49879)), TX(2864))); }))) {
{
for (Walk t80356(L5_43176); t80356.next();) { Value q2_43189 = t80356.now();
if (truthy(({ const bool t80359 = equal(get(q2_43189, NM(164), SITE(49880)), TX(904)); t80359 ? Value(t80359) : ({ const Value t80358 = ({ const Value t80357 = get(n3_43168, NM(590), SITE(49881)); !truthy(t80357) ? t80357 : Value(!equal(get(q2_43189, NM(164), SITE(49882)), TX(2866))); }); !truthy(t80358) ? t80358 : Value(!equal(get(q2_43189, NM(164), SITE(49883)), TX(2882))); }); }))) {
{
(void)({ const Value t80365 = ({ const Value t80364 = ({ const Value t80363 = ({ const Value t80362 = ({ const Value t80361 = ({ const Value t80360 = TX(2); set(q2_43189, NM(578), t80360, SITE(49884)); t80360; }); set(q2_43189, NM(2004), t80361, SITE(49885)); t80361; }); set(q2_43189, NM(153), t80362, SITE(49886)); t80362; }); set(q2_43189, NM(193), t80363, SITE(49887)); t80363; }); set(q2_43189, NM(265), t80364, SITE(49888)); t80364; }); set(q2_43189, NM(146), t80365, SITE(49889)); t80365; });
(void)({ const double t80367 = ({ const double t80366 = 0.0; set(q2_43189, NM(160), Value(t80366), SITE(49890)); t80366; }); set(q2_43189, NM(115), Value(t80367), SITE(49891)); t80367; });
}
}
}
}
}
return L5_43176;
}
// function 165117
Value w5484(const Call& c) { (void)c;     Value t2_44145 = c[0]; 
return made(SHAPE(817), {get(t2_44145, NM(65), SITE(51630)), get(t2_44145, NM(39), SITE(51631)), Value(array())});
}
// function 166768
Value w5587(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44519 = c.fn->held_()[0]; Box* n3_44516 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_44514 = c.fn->held_()[2]; const Value l_44515 = c.fn->held_()[3]; const Value s2_44513 = c.fn->held_()[4];  Value __44520 = c[0]; Value k_44521 = c[1]; 
Value w_44522 = get(element(G.CLASSES_5499, c2_44519), NM(731), SITE(52473)); double m3_44523 = ({ const double t83002 = num(n3_44516->v); n3_44516->v = Value((t83002 + 1.0)); t83002; });
return made(SHAPE(881), {glue({element(f3_44514, Jmod(m3_44523, 30.0)), TX(235), element(l_44515, Jmod((m3_44523 + (11.0 * std::floor((m3_44523 / 30.0)))), 30.0))}), ({ Value t83003 = element(G.LOCALCARS_5521, c2_44519); element(t83003, Jmod(num(k_44521), num(lengthOf(element(G.LOCALCARS_5521, c2_44519), SITE(52474))))); }), ({ const Value t83004[] = {Value(({ Value t83006 = get(w_44522, NM(1578), SITE(52475)); (num(t83006) * num(({ const Value t83005[] = {s2_44513, Value(0.6), Value(1.5)}; call(G.between5_5458, undefined, t83005, uint32_t(3)); }))); }))}; call(G.r3_5450, undefined, t83004, uint32_t(1)); }), ({ const Value t83007[] = {Value(({ Value t83009 = get(w_44522, NM(2248), SITE(52476)); (num(t83009) * num(({ const Value t83008[] = {s2_44513, Value(0.8), Value(1.3)}; call(G.between5_5458, undefined, t83008, uint32_t(3)); }))); }))}; call(G.r3_5450, undefined, t83007, uint32_t(1)); }), ({ const Value t83010[] = {Value(({ Value t83012 = get(w_44522, NM(217), SITE(52477)); (num(t83012) * num(({ const Value t83011[] = {s2_44513, Value(0.75), Value(1.4)}; call(G.between5_5458, undefined, t83011, uint32_t(3)); }))); }))}; call(G.r3_5450, undefined, t83010, uint32_t(1)); }), ({ const Value t83013[] = {({ const Value t83014[] = {s2_44513, Value(0.99), Value(1.04)}; call(G.between5_5458, undefined, t83014, uint32_t(3)); })}; call(G.r3_5450, undefined, t83013, uint32_t(1)); }), Value(0.01)});
}
// function 169212
Value w5754(const Call& c) { (void)c;   const Value e_45117 = c.fn->held_()[0];  Value l_45147 = c[0]; 
return (truthy(get(e_45117, NM(581), SITE(54854))) ? ({ Obj* t85477 = object(2); copyInto(t85477, l_45147); t85477->put(NM(2254), null); Value{t85477}; }) : l_45147);
}
// function 169522
Value w5817(const Call& c) { Globals& G = *now_; (void)c;     Value k_45306 = c[0]; 
return get(element(G.GEAR_5568, k_45306), NM(517), SITE(55460));
}
// function 170660
Value w5884(const Call& c) { Globals& G = *now_; (void)c;     Value p3_45564 = c[0]; 
return ({ const Value t86755[] = {p3_45564, Value(5.0)}; call(G.lying_1896, undefined, t86755, uint32_t(2)); });
}
// function 171549
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_45784 = c.fn->held_()[0];  Value p2_45793 = c[0]; 
return ({ const Value t87223[] = {p2_45793, made(SHAPE(975), {get(G21_45784, NM(147), SITE(56202)), Value(1.0)})}; call(G.gearbox_1908, undefined, t87223, uint32_t(2)); });
}
// function 172024
Value w5995(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45984 = c[0]; 
(void)({ const Value t87679 = p2_45984; ({ const Value t87680[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4304)}; invoke(t87679, NM(158), SITE(56436), t87680, uint32_t(5)); }); });
(void)({ const Value t87681 = G.HAM_5832; ({ const Value t87682[] = {Value(function(w5996, "", 2, {p2_45984}, 2))}; invoke(t87681, NM(21), SITE(56437), t87682, uint32_t(1)); }); });
return undefined;
}
// function 172028
Value w5997(const Call& c) { (void)c;     Value p3_45989 = c[0]; 
(void)({ const Value t87690 = p3_45989; ({ const Value t87691[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4319), Value(1.0), Value(0.008)}; invoke(t87690, NM(158), SITE(56441), t87691, uint32_t(7)); }); });
(void)({ const Value t87692 = p3_45989; ({ const Value t87693[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1736), Value(1.0), Value(0.008)}; invoke(t87692, NM(158), SITE(56442), t87693, uint32_t(7)); }); });
(void)({ const Value t87694 = p3_45989; ({ const Value t87695[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4318)}; invoke(t87694, NM(158), SITE(56443), t87695, uint32_t(5)); }); });
return undefined;
}
// function 172417
Value w6026(const Call& c) { (void)c;     Value p2_46069 = c[0]; 
return ({ const Value t87876 = p2_46069; ({ const Value t87877[] = {Value(0.98), Value(0.735), Value(function(w6027, "", 1, {}, 2))}; invoke(t87876, NM(419), SITE(56547), t87877, uint32_t(3)); }); });
}
// function 173284
Value w6091(const Call& c) { (void)c;     Value q3_46324 = c[0]; 
return listed({get(q3_46324, NM(50), SITE(56933)), q3_46324});
}
// function 173696
Value w6128(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_46417 = c.fn->held_()[0]; const double L5_46414 = num(c.fn->held_()[1]);   
return ({ const Value t89061[] = {p3_46417, Value(L5_46414), TX(463)}; call(G.spanner_1921, undefined, t89061, uint32_t(3)); });
}
// shedBlown 174812
Value w6199(const Call& c) { Globals& G = *now_; (void)c;     const Value t89606 = c[0]; needObject(t89606); Value P15_46601 = get(t89606, NM(832), SITE(57423)); 
Value X_46602 = add(get(P15_46601, NM(160), SITE(57424)), Value(0.05)); Value r_46603 = ({ const Value t89607[] = {TX(3014), add(X_46602, Value(1.15))}; construct(G.Way2_5779, t89607, uint32_t(2)); }); Value y_46604 = ({ const Value t89608[] = {TX(3117), Value((num(X_46602) - 2.3))}; construct(G.Way2_5779, t89608, uint32_t(2)); });
(void)({ const Value t89619 = ({ const Value t89617 = ({ const Value t89615 = ({ const Value t89613 = ({ const Value t89611 = ({ const Value t89609 = r_46603; ({ const Value t89610[] = {Value((-1.0))}; invoke(t89609, NM(838), SITE(57425), t89610, uint32_t(1)); }); }); ({ const Value t89612[] = {TX(1113), Value(3.0)}; invoke(t89611, NM(1093), SITE(57426), t89612, uint32_t(2)); }); }); ({ const Value t89614[] = {TX(4208), Value(1.3), made(SHAPE(1009), {made(SHAPE(1010), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t89613, NM(1093), SITE(57427), t89614, uint32_t(3)); }); }); ({ const Value t89616[] = {TX(1279), Value(9.0)}; invoke(t89615, NM(1093), SITE(57428), t89616, uint32_t(2)); }); }); ({ const Value t89618[] = {TX(1141), Value(40.0)}; invoke(t89617, NM(1093), SITE(57429), t89618, uint32_t(2)); }); }); invoke(t89619, NM(76), SITE(57430), nullptr, uint32_t(0)); });
(void)({ const Value t89630 = ({ const Value t89628 = ({ const Value t89626 = ({ const Value t89624 = ({ const Value t89622 = ({ const Value t89620 = y_46604; ({ const Value t89621[] = {Value((num(X_46602) - 1.2)), Value(0.9)}; invoke(t89620, NM(1089), SITE(57431), t89621, uint32_t(2)); }); }); ({ const Value t89623[] = {Value(1.0)}; invoke(t89622, NM(838), SITE(57432), t89623, uint32_t(1)); }); }); ({ const Value t89625[] = {TX(70), Value(4.0)}; invoke(t89624, NM(1093), SITE(57433), t89625, uint32_t(2)); }); }); ({ const Value t89627[] = {TX(1138), Value(1.4)}; invoke(t89626, NM(1093), SITE(57434), t89627, uint32_t(2)); }); }); ({ const Value t89629[] = {TX(4634), Value(40.0)}; invoke(t89628, NM(1093), SITE(57435), t89629, uint32_t(2)); }); }); invoke(t89630, NM(76), SITE(57436), nullptr, uint32_t(0)); });
return made(SHAPE(1011), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6200, "view", 1, {X_46602}, 2)), listed({listed({Value(0.3), TX(3014), TX(4640)}), listed({Value(7.7), TX(3014), TX(4637)})}), listed({listed({Value(3.02), TX(980), Value(5.0)}), listed({Value(10.9), TX(1344)})}), Value(function(w6201, "at", 1, {r_46603, y_46604, X_46602}, 0))});
}
// x 175062
double f6256(Value t_46788) { Globals& G = *now_; 
return ((-9.0) * ({ double t89922 = (1.0 - (num(({ const Value t89920[] = {Value(Jmin(1.0, (num(t_46788) / 4.0)))}; call(G.ease20_5935, undefined, t89920, uint32_t(1)); })) * 0.2)); (t89922 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t89921[] = {Value((num(t_46788) / 4.0))}; call(G.clamp48_5934, undefined, t89921, uint32_t(1)); }))), 2.0)))); }));
}
// view 175095
Value w6271(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46826 = c.fn->held_()[0]; const Value end2_46833 = c.fn->held_()[1]; const Value G21_46827 = c.fn->held_()[2];  Value t_46836 = c[0]; 
return listed({({ const Value t89979[] = {Value((num(get(P15_46826, NM(160), SITE(57685))) - 1.7)), Value((num(add(end2_46833, get(G21_46827, NM(752), SITE(57686)))) / 2.0)), ({ const Value t89980[] = {t_46836, Value(3.4), Value(5.4)}; call(G.S19_5938, undefined, t89980, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89979, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// fx 175196
Value w6312(const Call& c) { (void)c;   const double hit3_46921 = num(c.fn->held_()[0]); const Value t_46929 = c.fn->held_()[1];  Value x__46942 = c[0]; Value V5_46943 = c[1]; 
{ double n3_46944 = 0.0;
for (; (n3_46944 < 10.0); (n3_46944 = (n3_46944 + 1.0))) {
{
double s2_46945 = ((n3_46944 / 10.0) * hit3_46921); double u_46946 = ((num(t_46929) - s2_46945) / 1.7);
if (((u_46946 > 0.0) && (u_46946 < 1.0))) {
(void)({ Value t90196 = ({ const Value t90193 = V5_46943; ({ const Value t90194[] = {Value((f6303(Value(s2_46945), hit3_46921) + 0.2))}; invoke(t90193, NM(114), SITE(57855), t90194, uint32_t(1)); }); }); double t90197 = ({ Value t90195 = get(V5_46943, NM(8), SITE(57856)); (num(t90195) - ((0.15 + (u_46946 * 0.6)) * num(get(V5_46943, NM(164), SITE(57857))))); }); double t90198 = ((0.2 + (u_46946 * 0.5)) * num(get(V5_46943, NM(164), SITE(57858)))); Value t90199 = listed({Value(206.0), Value(184.0), Value(138.0)}); f69(x__46942, t90196, Value(t90197), t90198, t90199, Value((0.55 * (1.0 - u_46946))), Value(n3_46944)); });
}
}
} }
return undefined;
}
// function 175600
Value w6388(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47247 = c.fn->held_()[0]; const Value n3_47248 = c.fn->held_()[1]; const Value c2_47246 = c.fn->held_()[2];  Value p3_47269 = c[0]; 
return ({ const Value t90824[] = {p3_47269, get(G21_47247, NM(141), SITE(58248)), n3_47248, Value(0.4), get(c2_47246, NM(1185), SITE(58249))}; call(G.wheel4_1895, undefined, t90824, uint32_t(5)); });
}
// rust 178149
Value f6487(Value p_47665, Value G21_47666, Value much2_47667) { Globals& G = *now_; 
Value q2_47668 = ({ const Value t91466[] = {({ const Value t91467[] = {get(G21_47666, NM(141), SITE(58613))}; call(G.bodyOf_123, undefined, t91467, uint32_t(1)); })}; call(G.archOf_1028, undefined, t91466, uint32_t(1)); }); Value cx_47669 = ({ Value t91472 = get(get(G21_47666, NM(694), SITE(58614)), NM(7), SITE(58615)); add(t91472, ({ const Value t91471 = ({ Value t91469; t91469 = ({ const Value t91470 = q2_47668; if (t91470.none()) goto L91468; get(t91470, NM(267), SITE(58616)); }); L91468: t91469; }); truthy(t91471) ? t91471 : Value(0.0); })); }); Value cy_47670 = ({ Value t91478 = ({ const Value t91473 = get(get(G21_47666, NM(694), SITE(58617)), NM(8), SITE(58618)); !t91473.none() ? t91473 : get(get(G21_47666, NM(694), SITE(58619)), NM(158), SITE(58620)); }); add(t91478, ({ const Value t91477 = ({ Value t91475; t91475 = ({ const Value t91476 = q2_47668; if (t91476.none()) goto L91474; get(t91476, NM(268), SITE(58621)); }); L91474: t91475; }); truthy(t91477) ? t91477 : Value(0.0); })); }); Value R5_47671 = ({ const Value t91482 = ({ Value t91480; t91480 = ({ const Value t91481 = q2_47668; if (t91481.none()) goto L91479; get(t91481, NM(158), SITE(58622)); }); L91479: t91480; }); truthy(t91482) ? t91482 : add(get(get(G21_47666, NM(694), SITE(58623)), NM(158), SITE(58624)), Value(0.05)); }); double n12_47672 = (2.0 + Jround((num(much2_47667) * 3.0))); Value x02_47673 = add(({ Value t91483 = get(get(G21_47666, NM(694), SITE(58625)), NM(7), SITE(58626)); add(t91483, get(get(G21_47666, NM(694), SITE(58627)), NM(158), SITE(58628))); }), Value(0.2)); double x12_47674 = (({ Value t91484 = get(get(G21_47666, NM(387), SITE(58629)), NM(7), SITE(58630)); (num(t91484) - num(get(get(G21_47666, NM(387), SITE(58631)), NM(158), SITE(58632)))); }) - 0.2); Value at18_47675 = (truthy(q2_47668) ? Value(function(w6488, "", 2, {cx_47669, cy_47670}, 2)) : Value(function(w6489, "", 2, {x02_47673, Value(x12_47674), G21_47666, R5_47671}, 2)));
{ Box* n3_47680 = box(Value(0.0));
for (bool t91485 = false;; t91485 = true) { if (t91485) { n3_47680 = box(n3_47680->v); (n3_47680->v = Value((num(n3_47680->v) + 1.0)));
 } if (!less(n3_47680->v, Value(n12_47672), 0)) break;
{
Value mid5_47681 = ({ Value t91486 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t91486, n3_47680->v); }); double half6_47682 = (0.09 + ({ double t91487 = (0.11 * num(much2_47667)); (t91487 * (1.0 - (0.13 * num(n3_47680->v)))); })); double deep4_47683 = ({ double t91488 = (0.022 + (0.034 * num(much2_47667))); (t91488 * (1.0 - (0.12 * num(n3_47680->v)))); }); double N9_47684 = 14.0;
(void)({ const Value t91489 = p_47665; ({ const Value t91490[] = {f6490(1.0, N9_47684, n3_47680, at18_47675, mid5_47681, half6_47682, R5_47671, deep4_47683), TX(4811), Value(0.0)}; invoke(t91489, NM(254), SITE(58633), t91490, uint32_t(3)); }); });
(void)({ const Value t91491 = p_47665; ({ const Value t91492[] = {f6490(0.66, N9_47684, n3_47680, at18_47675, mid5_47681, half6_47682, R5_47671, deep4_47683), TX(4812), Value(0.0)}; invoke(t91491, NM(254), SITE(58634), t91492, uint32_t(3)); }); });
(void)({ const Value t91493 = p_47665; ({ const Value t91494[] = {f6490(0.3, N9_47684, n3_47680, at18_47675, mid5_47681, half6_47682, R5_47671, deep4_47683), TX(4813), Value(0.0)}; invoke(t91493, NM(254), SITE(58635), t91494, uint32_t(3)); }); });
{ double m3_47692 = 0.0;
for (; (m3_47692 < 4.0); (m3_47692 = (m3_47692 + 1.0))) {
{
const Value t91498 = listOf(({ const Value t91496[] = {add(mid5_47681, Value((((m3_47692 - 1.5) * half6_47682) * 0.62))), add(R5_47671, Value((deep4_47683 * (1.25 + (0.5 * Jmod(num(({ double t91497 = (m3_47692 * 5.0); add(Value(t91497), n3_47680->v); })), 3.0))))))}; call(at18_47675, undefined, t91496, uint32_t(2)); })); Value x_47693 = element(t91498, 0.0); Value y_47694 = element(t91498, 1.0); double r_47695 = (0.005 + (0.0035 * Jmod(num(({ double t91499 = m3_47692; add(Value(t91499), n3_47680->v); })), 3.0)));
(void)({ const Value t91500 = p_47665; ({ const Value t91501[] = {x_47693, y_47694, Value(r_47695), TX(4814), Value(0.0)}; invoke(t91500, NM(143), SITE(58636), t91501, uint32_t(5)); }); });
(void)({ const Value t91502 = p_47665; ({ const Value t91503[] = {Value((num(x_47693) - (r_47695 * 0.25))), add(y_47694, Value((r_47695 * 0.3))), Value((r_47695 * 0.6)), TX(4815), Value(0.0)}; invoke(t91502, NM(143), SITE(58637), t91503, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 178413
Value w6514(const Call& c) { (void)c;   const Value g_47813 = c.fn->held_()[0]; const Value G21_47794 = c.fn->held_()[1]; const Value d_47792 = c.fn->held_()[2]; const Value t_47807 = c.fn->held_()[3];  Value p_47815 = c[0]; 
return ({ const Value t91767 = p_47815; ({ const Value t91768[] = {g_47813, Value(0.0), Value(function(w6515, "", 1, {G21_47794, d_47792, t_47807}, 2))}; invoke(t91767, NM(419), SITE(58876), t91768, uint32_t(3)); }); });
}
// send 191092
Value w6725(const Call& c) { Globals& G = *now_; (void)c;     Value k_48598 = c[0]; Value v_48599 = c[1]; 
return ({ const Value t94795 = G.host4_6487; ({ const Value t94796[] = {TX(2972), made(SHAPE(1179), {k_48598, v_48599})}; invoke(t94795, NM(2494), SITE(61969), t94796, uint32_t(2)); }); });
}
// no 9
Value f6739() { 
return undefined;
}
Value w6739(const Call& c) { (void)c;  return Value(f6739()); }
// function 458
Value w6799(const Call& c) { (void)c;   const Value k_48739 = c.fn->held_()[0]; const Value d_48738 = c.fn->held_()[1];  Value m3_48740 = c[0]; Value r_48741 = c[1]; Value i_48742 = c[2]; 
Value v_48743 = (truthy(k_48739) ? element(get(d_48738, NM(1), SITE(62462)), i_48742) : Value((((num(element(get(d_48738, NM(1), SITE(62463)), i_48742)) * num(r_48741)) * M_PI) / 30000.0)));
return (less(v_48743, element(m3_48740, 1.0), 1) ? listed({Value((Jround((num(r_48741) / 10.0)) * 10.0)), v_48743}) : m3_48740);
}
// function 722
Value w6839(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48879 = c[0]; 
Value o_48880 = ({ Arr* t95556 = array(1); spread(t95556, c2_48879); Value{t95556}; });
(void)({ const Value t95561 = ({ const Value t95560 = ({ const Value t95559 = ({ Value t95557 = G.NAMES_84; element(t95557, element(c2_48879, 0.0)); }); truthy(t95559) ? t95559 : ({ Value t95558 = G.SIDE_112; element(t95558, element(c2_48879, 0.0)); }); }); truthy(t95560) ? t95560 : element(c2_48879, 1.0); }); put(o_48880, Value(1.0), t95561); t95561; });
return o_48880;
}
// raced 738
Value w6845(const Call& c) { Globals& G = *now_; (void)c;     Value car3_48888 = c[0]; Value t_48889 = c[1]; Value calm2_48890 = c[2]; Value all__48891 = c[3]; 
Value id_48892 = ({ Value t95586 = ({ Value t95583 = ({ Value t95580 = get(G.U_21, NM(1183), SITE(62753)); add(t95580, get(G.U_21, NM(146), SITE(62754))); }); add(t95583, ({ const Value t95581 = G.U_21; ({ const Value t95582[] = {TX(5236)}; invoke(t95581, NM(65), SITE(62755), t95582, uint32_t(1)); }); })); }); add(t95586, ({ const Value t95584 = G.U_21; ({ const Value t95585[] = {TX(2796)}; invoke(t95584, NM(65), SITE(62756), t95585, uint32_t(1)); }); })); });
if ((!equal(({ Value t95588; t95588 = ({ const Value t95589 = G.ran_89; if (t95589.none()) goto L95587; get(t95589, NM(1099), SITE(62757)); }); L95587: t95588; }), car3_48888) || !equal(get(G.ran_89, NM(50), SITE(62758)), id_48892))) {
{
Value all6_48895 = ({ const Value t95590[] = {car3_48888}; call(G.byKey_85, undefined, t95590, uint32_t(1)); });
(void)(G.ran_89 = made(SHAPE(1225), {car3_48888, id_48892, ({ const Value t95593 = ({ const Value t95591 = G.RUN_87; ({ const Value t95592[] = {Value(0.0), Value(4.0)}; invoke(t95591, NM(232), SITE(62759), t95592, uint32_t(2)); }); }); ({ const Value t95594[] = {Value(function(w6846, "", 1, {all6_48895}, 2))}; invoke(t95593, NM(16), SITE(62760), t95594, uint32_t(1)); }); })}));
}
}
Value dry6_48893 = ({ const Value t95595[] = {t_48889, car3_48888}; call(G.thirsty_88, undefined, t95595, uint32_t(2)); }); double n3_48894 = (equal(get(G.HUD_70, NM(249), SITE(62762)), Value(0.0)) ? 4.0 : (truthy(({ const bool t95596 = equal(get(G.HUD_70, NM(249), SITE(62761)), Value(1.0)); t95596 ? Value(t95596) : all__48891; })) ? 2.0 : 0.0));
return ({ Arr* t95597 = array(2); spread(t95597, ({ const Value t95600 = ({ const Value t95598 = get(G.ran_89, NM(192), SITE(62763)); ({ const Value t95599[] = {Value(0.0), Value(n3_48894)}; invoke(t95598, NM(232), SITE(62764), t95599, uint32_t(2)); }); }); ({ const Value t95601[] = {Value(function(w6847, "", 1, {t_48889, calm2_48890}, 2))}; invoke(t95600, NM(16), SITE(62765), t95601, uint32_t(1)); }); })); spread(t95597, (truthy(({ const Value t95606 = ({ const bool t95605 = (n3_48894 == 4.0); t95605 ? Value(t95605) : dry6_48893; }); truthy(t95606) ? t95606 : get(G.HUD_70, NM(1720), SITE(62770)); })) ? listed({listed({TX(5157), ({ const Value t95602[] = {get(t_48889, NM(2552), SITE(62766))}; call(G.litres_86, undefined, t95602, uint32_t(1)); }), ({ const Value t95603 = G.U_21; ({ const Value t95604[] = {TX(5261)}; invoke(t95603, NM(65), SITE(62767), t95604, uint32_t(1)); }); }), (truthy(dry6_48893) ? get(G.C_30, NM(32), SITE(62768)) : get(G.C_30, NM(39), SITE(62769))), TX(2870)})}) : Value(array()))); Value{t95597}; });
}
// berth 898
Value w6871(const Call& c) { Globals& G = *now_; (void)c;     Value w_49015 = c[0]; 
return ((!truthy(get(G.low_67, NM(2535), SITE(62925))) || !truthy(call(G.there_68, undefined, nullptr, uint32_t(0)))) ? ({ const Value t95830[] = {w_49015}; call(G.flanks_106, undefined, t95830, uint32_t(1)); }) : (truthy(call(G.eights_104, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_103 + 3.0)), Value((({ double t95831 = (num(w_49015) - num(call(G.eights_104, undefined, nullptr, uint32_t(0)))); (t95831 + G.COL_103); }) + 3.0))}) : (truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t95832 = !truthy(get(G.EYE_109, NM(440), SITE(62923))); !t95832 ? Value(t95832) : get(G.HUD_70, NM(249), SITE(62924)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_76, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_76, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_109, NM(440), SITE(62922))) ? Value(14.0) : add(call(G.slim_76, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t95833[] = {Value((num(w_49015) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t95833, uint32_t(3)); }), Value(0.0)}))));
}
// worry 925
Value w6875(const Call& c) { Globals& G = *now_; (void)c;     Value k_49025 = c[0]; Value v_49026 = c[1]; Value warn_49027 = c[2]; Value alarm_49028 = c[3]; 
return (equal(k_49025, TX(3265)) ? (less(v_49026, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(62942)) : (less(v_49026, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(62943)) : get(G.C_30, NM(581), SITE(62944)))) : (truthy(({ const Value t95850 = alarm_49028; !truthy(t95850) ? t95850 : Value(less(v_49026, alarm_49028, 3)); })) ? get(G.C_30, NM(24), SITE(62945)) : (truthy(({ const Value t95849 = warn_49027; !truthy(t95849) ? t95849 : Value(less(v_49026, warn_49027, 3)); })) ? get(G.C_30, NM(32), SITE(62946)) : get(G.C_30, NM(581), SITE(62947)))));
}
// constructor 927
Value w6876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49029 = c[0]; 
(void)({ const Value t95852 = ({ const Value t95851[] = {el2_49029}; construct(G.Surface_52, t95851, uint32_t(1)); }); set(self, NM(78), t95852, SITE(62948)); t95852; });
(void)({ const Value t95853 = null; set(self, NM(2491), t95853, SITE(62949)); t95853; });
(void)({ const Value t95854 = construct(G.Calm_58, nullptr, uint32_t(0)); set(self, NM(949), t95854, SITE(62950)); t95854; });
return self;
}
// function 980
Value w6896(const Call& c) { (void)c;     Value c2_49095 = c[0]; 
return ({ Value t96061 = ({ Value t96059 = get(c2_49095, NM(146), SITE(63205)); add(t96059, get(c2_49095, NM(153), SITE(63206))); }); add(t96061, ({ const Value t96060 = get(c2_49095, NM(160), SITE(63207)); truthy(t96060) ? t96060 : TX(2); })); });
}
// function 1044
Value w6902(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49086 = c.fn->held_()[0]; const double cw_49112 = num(c.fn->held_()[1]); const Value grey2_49071 = c.fn->held_()[2]; const Value Q6_49075 = c.fn->held_()[3];  const Value t96086 = listOf(c[0]); Value k_49124 = element(t96086, 0.0); Value X_49125 = element(t96086, 1.0); Value Y_49126 = element(t96086, 2.0); 
return ({ const Value t96087 = G.HUD_70; ({ const Value t96088[] = {x_49086, listed({f6892(k_49124, Q6_49075)}), X_49125, Value((num(add(X_49125, Value(cw_49112))) - 4.0)), Y_49126, made(SHAPE(1230), {Value(18.0), grey2_49071})}; invoke(t96087, NM(1436), SITE(63226), t96088, uint32_t(6)); }); });
}
// function 1083
Value w6906(const Call& c) { (void)c;     Value c2_49157 = c[0]; 
return element(c2_49157, 0.0);
}
// function 1383
Value w6949(const Call& c) { (void)c;   const Value b_49361 = c.fn->held_()[0]; const Value X_49355 = c.fn->held_()[1]; const Value Y_49368 = c.fn->held_()[2]; const Value ys2_49374 = c.fn->held_()[3];  Value r_49378 = c[0]; Value i_49379 = c[1]; 
return (truthy(i_49379) ? ({ const Value t96630 = b_49361; ({ const Value t96631[] = {({ const Value t96632[] = {r_49378}; call(X_49355, undefined, t96632, uint32_t(1)); }), ({ const Value t96633[] = {element(ys2_49374, i_49379)}; call(Y_49368, undefined, t96633, uint32_t(1)); })}; invoke(t96630, NM(186), SITE(63698), t96631, uint32_t(2)); }); }) : ({ const Value t96634 = b_49361; ({ const Value t96635[] = {({ const Value t96636[] = {r_49378}; call(X_49355, undefined, t96636, uint32_t(1)); }), ({ const Value t96637[] = {element(ys2_49374, i_49379)}; call(Y_49368, undefined, t96637, uint32_t(1)); })}; invoke(t96634, NM(187), SITE(63699), t96635, uint32_t(2)); }); }));
}
// function 2667
Value w7060(const Call& c) { (void)c;   const Value p_50113 = c.fn->held_()[0];  const Value t98484 = listOf(c[0]); Value c2_50129 = element(t98484, 0.0); Value on13_50130 = element(t98484, 1.0); Value i_50131 = c[1]; 
return ({ const Value t98485 = p_50113; ({ const Value t98486[] = {Value(((-8.0) + (num(i_50131) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_50130) ? c2_50129 : TX(552))}; invoke(t98485, NM(262), SITE(64806), t98486, uint32_t(4)); }); });
}
// function 3486
Value w7136(const Call& c) { (void)c;   const Value p_50654 = c.fn->held_()[0];  const Value t99744 = listOf(c[0]); Value c2_50670 = element(t99744, 0.0); Value on13_50671 = element(t99744, 1.0); Value i_50672 = c[1]; 
return ({ const Value t99745 = p_50654; ({ const Value t99746[] = {Value((-3.4)), Value(((-52.0) + (num(i_50672) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_50671) ? c2_50670 : TX(5579))}; invoke(t99745, NM(113), SITE(65526), t99746, uint32_t(6)); }); });
}
// rect 4833
Value w7227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_51234 = c[0]; Value t_51235 = c[1]; Value w_51236 = c[2]; Value h4_51237 = c[3]; Value c2_51238 = c[4]; 
if (truthy(({ const Value t100730 = get(self, NM(36), SITE(66175)); !truthy(t100730) ? t100730 : ({ const Value t100728 = self; ({ const Value t100729[] = {add(l_51234, Value((num(w_51236) / 2.0))), add(t_51235, Value((num(h4_51237) / 2.0)))}; invoke(t100728, NM(520), SITE(66176), t100729, uint32_t(2)); }); }); }))) {
(void)({ const Value t100731[] = {l_51234, t_51235, w_51236, h4_51237, c2_51238}; call(superGet(HOMECLASS, NM(245), false, self), self, t100731, uint32_t(5)); });
} else {
if (truthy(({ const bool t100737 = equal(Value(kindOf(c2_51238)), TX(112)); !t100737 ? Value(t100737) : ({ const Value t100736 = ({ const Value t100732 = self; ({ const Value t100733[] = {c2_51238}; invoke(t100732, NM(1726), SITE(66177), t100733, uint32_t(1)); }); }); truthy(t100736) ? t100736 : Value((less(get(({ const Value t100734[] = {c2_51238}; call(G.hue_145, undefined, t100734, uint32_t(1)); }), NM(78), SITE(66178)), Value(0.5), 1) && less(get(({ const Value t100735[] = {c2_51238}; call(G.hue_145, undefined, t100735, uint32_t(1)); }), NM(204), SITE(66179)), Value(0.3), 1))); }); }))) {
(void)({ const Value t100738[] = {l_51234, t_51235, w_51236, h4_51237, c2_51238}; call(superGet(HOMECLASS, NM(245), false, self), self, t100738, uint32_t(5)); });
}
}
return undefined;
}
// pos 5155
Value w7268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51388 = c[0]; Value r_51389 = c[1]; 
return listed({({ const Value t101220 = self; ({ const Value t101221[] = {({ const Value t101222[] = {Value((num(r_51389) / num(get(S37_51388, NM(251), SITE(66490)))))}; call(G.clamp2_132, undefined, t101222, uint32_t(1)); })}; invoke(t101220, NM(114), SITE(66491), t101221, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// live 5413
Value w7282(const Call& c) { Globals& G = *now_; (void)c;     Value p_51486 = c[0]; Value S37_51487 = c[1]; Value D10_51488 = c[2]; Value v_51489 = c[3]; 
Value t_51490 = get(v_51489, NM(153), SITE(66735));
(void)({ const Value t101615 = p_51486; ({ const Value t101616[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t101617[] = {t_51490, D10_51488}; call(G.press_154, undefined, t101617, uint32_t(2)); }), TX(5918)}; invoke(t101615, NM(2693), SITE(66736), t101616, uint32_t(7)); }); });
(void)({ const Value t101618 = p_51486; ({ const Value t101619[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t101620[] = {t_51490}; call(G.oilP_150, undefined, t101620, uint32_t(1)); }), TX(5918)}; invoke(t101618, NM(2693), SITE(66737), t101619, uint32_t(7)); }); });
(void)({ const Value t101621 = p_51486; ({ const Value t101622[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t101623[] = {t_51490}; call(G.water_152, undefined, t101623, uint32_t(1)); }), TX(5918)}; invoke(t101621, NM(2693), SITE(66738), t101622, uint32_t(7)); }); });
(void)({ const Value t101624 = p_51486; ({ const Value t101625[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t101626[] = {t_51490, D10_51488}; call(G.fuel_153, undefined, t101626, uint32_t(2)); }), TX(5918)}; invoke(t101624, NM(2693), SITE(66739), t101625, uint32_t(7)); }); });
(void)({ const Value t101627 = p_51486; ({ const Value t101628[] = {get(v_51489, NM(38), SITE(66740)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t101629 = v_51489; ({ const Value t101630[] = {TX(6253), TX(6259)}; invoke(t101629, NM(269), SITE(66741), t101630, uint32_t(2)); }); }), ({ Obj* t101631 = object(2); copyInto(t101631, G.SANS_162); t101631->put(NM(1912), Value(19.0)); Value{t101631}; })}; invoke(t101627, NM(2687), SITE(66742), t101628, uint32_t(6)); }); });
(void)({ const Value t101632 = p_51486; ({ const Value t101633[] = {get(v_51489, NM(1072), SITE(66743)), Value(61.0), Value(57.0), Value(13.0), TX(6253), ({ Obj* t101634 = object(2); copyInto(t101634, G.SANS_162); t101634->put(NM(1912), Value(32.0)); Value{t101634}; })}; invoke(t101632, NM(2687), SITE(66744), t101633, uint32_t(6)); }); });
(void)({ const Value t101635 = p_51486; ({ const Value t101636[] = {get(v_51489, NM(2695), SITE(66745)), Value(61.0), Value(69.6), Value(6.4), TX(6256), made(SHAPE(1264), {Value(1.0), Value(32.0)})}; invoke(t101635, NM(39), SITE(66746), t101636, uint32_t(6)); }); });
(void)({ const Value t101637 = p_51486; ({ const Value t101638[] = {Value(50.0), Value(3.0), ({ const Value t101639 = p_51486; ({ const Value t101640[] = {S37_51487, get(v_51489, NM(0), SITE(66747))}; invoke(t101639, NM(1497), SITE(66748), t101640, uint32_t(2)); }); }), TX(5471), Value(79.0), Value(5.0), TX(5918), Value(0.0), made(SHAPE(1315), {TX(6253)})}; invoke(t101637, NM(1508), SITE(66749), t101638, uint32_t(9)); }); });
Value x_51491 = get(p_51486, NM(7), SITE(66750));
(void)({ const Value t101641 = p_51486; ({ const Value t101642[] = {Value(50.0), Value(3.0), Value(17.0), TX(6260)}; invoke(t101641, NM(262), SITE(66751), t101642, uint32_t(4)); }); });
(void)({ const Value t101643 = p_51486; ({ const Value t101644[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6251)}; invoke(t101643, NM(48), SITE(66752), t101644, uint32_t(5)); }); });
(void)({ const Value t101645 = x_51491; invoke(t101645, NM(35), SITE(66753), nullptr, uint32_t(0)); });
(void)({ const Value t101646 = x_51491; ({ const Value t101647[] = {Value(50.0), Value(3.0)}; invoke(t101646, NM(201), SITE(66754), t101647, uint32_t(2)); }); });
(void)({ const Value t101648 = x_51491; ({ const Value t101649[] = {get(D10_51488, NM(391), SITE(66755))}; invoke(t101648, NM(629), SITE(66756), t101649, uint32_t(1)); }); });
(void)({ const Value t101650 = TX(6261); set(x_51491, NM(27), t101650, SITE(66757)); t101650; });
(void)({ const Value t101651 = x_51491; invoke(t101651, NM(180), SITE(66758), nullptr, uint32_t(0)); });
{ double i_51492 = 0.0;
for (; (i_51492 < 3.0); (i_51492 = (i_51492 + 1.0))) {
{
double a2_51493 = (({ double t101653 = i_51492; (t101653 * G.TAU2_131); }) / 3.0); double b_51494 = (a2_51493 + (G.TAU2_131 / 3.0)); double m3_51495 = (a2_51493 + (G.TAU2_131 / 6.0));
if (!truthy(i_51492)) {
(void)({ const Value t101654 = x_51491; ({ const Value t101655[] = {Value((std::cos(a2_51493) * 15.0)), Value((std::sin(a2_51493) * 15.0))}; invoke(t101654, NM(187), SITE(66759), t101655, uint32_t(2)); }); });
}
(void)({ const Value t101656 = x_51491; ({ const Value t101657[] = {Value((std::cos(m3_51495) * 13.0)), Value((std::sin(m3_51495) * 13.0)), Value((std::cos(b_51494) * 15.0)), Value((std::sin(b_51494) * 15.0))}; invoke(t101656, NM(243), SITE(66760), t101657, uint32_t(4)); }); });
}
} }
(void)({ const Value t101658 = x_51491; invoke(t101658, NM(182), SITE(66761), nullptr, uint32_t(0)); });
(void)({ const Value t101659 = x_51491; invoke(t101659, NM(40), SITE(66762), nullptr, uint32_t(0)); });
(void)({ const Value t101660 = p_51486; ({ const Value t101661[] = {Value(50.0), Value(3.0), Value(5.4), TX(6260)}; invoke(t101660, NM(262), SITE(66763), t101661, uint32_t(4)); }); });
(void)({ const Value t101662 = p_51486; ({ const Value t101663[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6104)}; invoke(t101662, NM(48), SITE(66764), t101663, uint32_t(5)); }); });
return undefined;
}
// live 5859
Value w7314(const Call& c) { Globals& G = *now_; (void)c;     Value p_51664 = c[0]; Value S37_51665 = c[1]; Value D10_51666 = c[2]; Value v_51667 = c[3]; 
(void)({ const Value t102274 = p_51664; ({ const Value t102275[] = {get(v_51667, NM(38), SITE(67149)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t102276 = v_51667; ({ const Value t102277[] = {TX(6370), TX(6371)}; invoke(t102276, NM(269), SITE(67150), t102277, uint32_t(2)); }); }), TX(6372), made(SHAPE(1262), {Value(52.0)})}; invoke(t102274, NM(1002), SITE(67151), t102275, uint32_t(7)); }); });
(void)({ const Value t102278 = p_51664; ({ const Value t102279[] = {get(v_51667, NM(1072), SITE(67152)), Value(90.0), Value(59.5), Value(18.5), TX(6370), TX(6372), made(SHAPE(1263), {Value(3.0), Value(60.0)})}; invoke(t102278, NM(1002), SITE(67153), t102279, uint32_t(7)); }); });
(void)({ const Value t102280 = p_51664; ({ const Value t102281[] = {get(v_51667, NM(2695), SITE(67154)), Value(90.0), Value(77.0), Value(8.4), TX(6373)}; invoke(t102280, NM(39), SITE(67155), t102281, uint32_t(5)); }); });
(void)({ const Value t102282 = p_51664; ({ const Value t102283[] = {Value(55.0), Value((-52.0)), ({ const Value t102284[] = {Value(((-70.0) + (140.0 * num(({ const Value t102285[] = {({ const Value t102286[] = {get(v_51667, NM(153), SITE(67156))}; call(G.water_152, undefined, t102286, uint32_t(1)); })}; call(G.clamp2_132, undefined, t102285, uint32_t(1)); })))))}; call(G.clk_133, undefined, t102284, uint32_t(1)); }), TX(5500), Value(18.0), Value(2.8), TX(6374), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t102282, NM(1508), SITE(67157), t102283, uint32_t(9)); }); });
(void)({ const Value t102287 = p_51664; ({ const Value t102288[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6375)}; invoke(t102287, NM(262), SITE(67158), t102288, uint32_t(4)); }); });
(void)({ const Value t102289 = p_51664; ({ const Value t102290[] = {Value(105.0), Value((-35.0)), ({ const Value t102291[] = {Value(((-70.0) + (140.0 * num(({ const Value t102292[] = {get(v_51667, NM(153), SITE(67159)), D10_51666}; call(G.fuel_153, undefined, t102292, uint32_t(2)); })))))}; call(G.clk_133, undefined, t102291, uint32_t(1)); }), TX(5500), Value(18.0), Value(2.8), TX(6374), Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t102289, NM(1508), SITE(67160), t102290, uint32_t(9)); }); });
(void)({ const Value t102293 = p_51664; ({ const Value t102294[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6375)}; invoke(t102293, NM(262), SITE(67161), t102294, uint32_t(4)); }); });
(void)({ const Value t102295 = p_51664; ({ const Value t102296[] = {Value((-42.0)), Value(6.0), ({ const Value t102297 = p_51664; ({ const Value t102298[] = {S37_51665, get(v_51667, NM(0), SITE(67162))}; invoke(t102297, NM(1497), SITE(67163), t102298, uint32_t(2)); }); }), TX(5471), Value(80.0), Value(4.8), TX(6374), Value(0.0)}; invoke(t102295, NM(1508), SITE(67164), t102296, uint32_t(8)); }); });
(void)({ const Value t102299 = p_51664; ({ const Value t102300[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6376)}; invoke(t102299, NM(262), SITE(67165), t102300, uint32_t(4)); }); });
(void)({ const Value t102301 = p_51664; ({ const Value t102302[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6377)}; invoke(t102301, NM(48), SITE(67166), t102302, uint32_t(5)); }); });
return undefined;
}
// P 6708
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value S37_52080 = c[0]; Value r_52081 = c[1]; Value now4_52082 = c[2]; 
double a2_52083 = (({ double t103527 = (num(r_52081) - num(now4_52082)); (t103527 / num(get(S37_52080, NM(2710), SITE(67986)))); }) * 1.05);
return listed({Value(a2_52083), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t103528[] = {Value(a2_52083), Value((-1.5)), Value(1.5)}; call(G.clamp2_132, undefined, t103528, uint32_t(3)); }))))))});
}
// v 7389
Value w7479(const Call& c) { (void)c;     Value t_52461 = c[0]; 
return ({ const Value t104430 = get(t_52461, NM(0), SITE(68936)); truthy(t104430) ? t104430 : Value(0.0); });
}
// on 7534
Value w7501(const Call& c) { Globals& G = *now_; (void)c;     Value p_52554 = c[0]; Value v_52555 = c[1]; Value t_52556 = c[2]; 
Value f3_52557 = ({ const Value t104559[] = {Value(((({ Value t104560 = get(v_52555, NM(0), SITE(69037)); (num(t104560) / num(get(v_52555, NM(2179), SITE(69038)))); }) - 0.8) / 0.2))}; call(G.clamp3_184, undefined, t104559, uint32_t(1)); }); Value I2_52558 = TX(6228);
{ double i_52559 = 0.0;
for (; (i_52559 < 10.0); (i_52559 = (i_52559 + 1.0))) {
{
bool on13_52560 = ({ double t104562 = (num(f3_52557) * 10.0); (t104562 > i_52559); }); Value c2_52561 = ((i_52559 < 4.0) ? TX(6642) : ((i_52559 < 8.0) ? TX(6643) : TX(6644)));
if (on13_52560) {
{
(void)({ const double t104563 = 0.25; set(get(p_52554, NM(7), SITE(69039)), NM(30), Value(t104563), SITE(69040)); t104563; });
(void)({ const Value t104564 = p_52554; ({ const Value t104565[] = {Value(((-5.4) + (i_52559 * 1.2))), Value((-5.0)), Value(0.8), c2_52561}; invoke(t104564, NM(262), SITE(69041), t104565, uint32_t(4)); }); });
(void)({ const double t104566 = 1.0; set(get(p_52554, NM(7), SITE(69042)), NM(30), Value(t104566), SITE(69043)); t104566; });
}
}
(void)({ const Value t104567 = p_52554; ({ const Value t104568[] = {Value(((-5.4) + (i_52559 * 1.2))), Value((-5.0)), Value(0.42), (on13_52560 ? c2_52561 : TX(552))}; invoke(t104567, NM(262), SITE(69044), t104568, uint32_t(4)); }); });
}
} }
(void)({ const Value t104569 = p_52554; ({ const Value t104570[] = {get(v_52555, NM(38), SITE(69045)), Value(0.0), Value(0.2), Value(4.6), I2_52558, made(SHAPE(1232), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t104569, NM(2619), SITE(69046), t104570, uint32_t(6)); }); });
(void)({ const Value t104571 = p_52554; ({ const Value t104572[] = {Value((Jround((num(get(v_52555, NM(0), SITE(69047))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_52558, G.TALL2_198}; invoke(t104571, NM(2619), SITE(69048), t104572, uint32_t(6)); }); });
(void)({ const Value t104573 = p_52554; ({ const Value t104574[] = {get(v_52555, NM(1072), SITE(69049)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_52558, G.TALL2_198}; invoke(t104573, NM(2619), SITE(69050), t104574, uint32_t(6)); }); });
(void)({ const Value t104575 = p_52554; ({ const Value t104576[] = {Value(Jround(num(get(v_52555, NM(1579), SITE(69051))))), Value((-4.0)), Value(2.0), Value(1.1), I2_52558, G.TALL2_198}; invoke(t104575, NM(2619), SITE(69052), t104576, uint32_t(6)); }); });
(void)({ const Value t104577 = p_52554; ({ const Value t104578[] = {Value(Jround(num(get(v_52555, NM(2499), SITE(69053))))), Value(4.0), Value(2.0), Value(1.1), I2_52558, G.TALL2_198}; invoke(t104577, NM(2619), SITE(69054), t104578, uint32_t(6)); }); });
(void)({ const Value t104579[] = {p_52554, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t104580 = get(v_52555, NM(0), SITE(69055)); (num(t104580) / num(get(v_52555, NM(251), SITE(69056)))); })), I2_52558, TX(6645)}; call(G.bar_210, undefined, t104579, uint32_t(8)); });
return undefined;
}
// tank 7901
Value w7539(const Call& c) { Globals& G = *now_; (void)c;     Value i_52690 = c[0]; Value C7_52691 = c[1]; 
Value c2_52692 = ({ const Value t104828 = ({ const Value t104827[] = {i_52690}; call(G.norm_221, undefined, t104827, uint32_t(1)); }); ({ const Value t104829[] = {Value(function(w7540, "", 1, {}, 2))}; invoke(t104828, NM(381), SITE(69287), t104829, uint32_t(1)); }); }); Value D10_52693 = ({ const Value t104830[] = {i_52690, C7_52691}; call(G.chief_232, undefined, t104830, uint32_t(2)); });
return (truthy(c2_52692) ? listed({Value(({ Value t104831 = get(c2_52692, NM(7), SITE(69288)); (num(t104831) - num((truthy(get(c2_52692, NM(113), SITE(69291))) ? Value((num(element(get(c2_52692, NM(113), SITE(69289)), 0.0)) / 2.0)) : get(c2_52692, NM(158), SITE(69290))))); })), ({ Value t104832 = get(c2_52692, NM(7), SITE(69292)); add(t104832, (truthy(get(c2_52692, NM(113), SITE(69295))) ? Value((num(element(get(c2_52692, NM(113), SITE(69293)), 0.0)) / 2.0)) : get(c2_52692, NM(158), SITE(69294)))); })}) : (truthy(({ const Value t104833 = G.TOLD_228; ({ const Value t104834[] = {i_52690}; invoke(t104833, NM(58), SITE(69298), t104834, uint32_t(1)); }); })) ? listed({Value((num(get(D10_52693, NM(7), SITE(69296))) - 4.0)), add(get(D10_52693, NM(7), SITE(69297)), Value(4.0))}) : null));
}
// depth 8159
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52840 = c[0]; Value c2_52841 = c[1]; 
Value g_52842 = ({ const Value t105201 = x_52840; ({ const Value t105202[] = {Value(0.0), Value(({ Value t105203 = get(c2_52841, NM(271), SITE(69643)); (num(t105203) - num(get(c2_52841, NM(158), SITE(69644)))); })), Value(0.0), Value(({ Value t105204 = get(c2_52841, NM(271), SITE(69645)); (num(t105204) - (num(get(c2_52841, NM(158), SITE(69646))) * 0.35)); }))}; invoke(t105201, NM(295), SITE(69647), t105202, uint32_t(4)); }); });
(void)({ const Value t105205 = g_52842; ({ const Value t105206[] = {Value(0.0), TX(6689)}; invoke(t105205, NM(45), SITE(69648), t105206, uint32_t(2)); }); });
(void)({ const Value t105207 = g_52842; ({ const Value t105208[] = {Value(1.0), TX(397)}; invoke(t105207, NM(45), SITE(69649), t105208, uint32_t(2)); }); });
(void)({ const Value t105209 = g_52842; set(x_52840, NM(27), t105209, SITE(69650)); t105209; });
(void)({ const Value t105210 = x_52840; invoke(t105210, NM(180), SITE(69651), nullptr, uint32_t(0)); });
(void)({ const Value t105211 = x_52840; ({ const Value t105212[] = {get(c2_52841, NM(7), SITE(69652)), get(c2_52841, NM(271), SITE(69653)), get(c2_52841, NM(158), SITE(69654)), Value(0.0), Value(G.TAU3_183)}; invoke(t105211, NM(196), SITE(69655), t105212, uint32_t(5)); }); });
(void)({ const Value t105213 = x_52840; invoke(t105213, NM(182), SITE(69656), nullptr, uint32_t(0)); });
return undefined;
}
// lone 8267
Value w7585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52951 = c[0]; Value c2_52952 = c[1]; Value ink2_52953 = c[2]; 
const Value t105398 = c2_52952; needObject(t105398); Value r_52954 = get(t105398, NM(158), SITE(69820)); Value k_52955 = get(t105398, NM(164), SITE(69821)); const Value t105399 = listOf(get(c2_52952, NM(78), SITE(69822))); Value lo_52956 = element(t105399, 0.0); Value hi_52957 = element(t105399, 1.0); Value kc_52958 = get(p_52951, NM(2729), SITE(69823)); Value X_52959 = ({ Value t105400 = get(c2_52952, NM(7), SITE(69824)); add(t105400, element(get(c2_52952, NM(742), SITE(69825)), 0.0)); }); Value Y_52960 = ({ Value t105401 = get(c2_52952, NM(271), SITE(69826)); add(t105401, element(get(c2_52952, NM(742), SITE(69827)), 1.0)); }); double least_52961 = (G.LEAST2_193 / num(kc_52958)); double h4_52962 = Jmax((num(r_52954) * num(({ const Value t105402 = get(c2_52952, NM(2740), SITE(69828)); truthy(t105402) ? t105402 : Value(0.24); }))), least_52961); Value I2_52963 = get(c2_52952, NM(1258), SITE(69829));
(void)({ const Value t105403 = k_52955; set(self, NM(54), t105403, SITE(69830)); t105403; });
if ((h4_52962 > (num(r_52954) * 0.42))) {
return undefined;
}
Value lab2_52964 = get(c2_52952, NM(2746), SITE(69831));
if (!truthy(lab2_52964)) {
(void)(lab2_52964 = (equal(k_52955, TX(5349)) ? listed({listed({lo_52956, TX(4312)}), listed({Value((num(add(lo_52956, hi_52957)) / 2.0)), TX(2884)}), listed({hi_52957, TX(5436)})}) : (equal(k_52955, TX(6706)) ? listed({listed({Value(8.0), TX(5438)}), listed({Value(12.0), TX(6687)}), listed({Value(16.0), TX(5440)})}) : (equal(k_52955, TX(5173)) ? ({ const Value t105405 = ({ Arr* t105404 = array(5); t105404->push(listed({Value(std::ceil(num(lo_52956))), Value(toStr(Value(std::fabs(std::ceil(num(lo_52956))))))})); t105404->push(listed({Value(0.0), TX(10)})); t105404->push(listed({Value(1.0), TX(4869)})); spread(t105404, (less(hi_52957, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5906)})}) : Value(array()))); spread(t105404, (less(hi_52957, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6688)})}) : Value(array()))); Value{t105404}; }); ({ const Value t105406[] = {Value(function(w7586, "", 3, {}, 2))}; invoke(t105405, NM(53), SITE(69832), t105406, uint32_t(1)); }); }) : listed({listed({lo_52956, Value(toStr(lo_52956))}), listed({hi_52957, Value(toStr(hi_52957))})})))));
}
if (((equal(k_52955, TX(5349)) && !truthy(get(c2_52952, NM(2746), SITE(69833)))) && less(({ const Value t105407 = G.U_21; ({ const Value t105408[] = {TX(5236), Value(100.0)}; invoke(t105407, NM(329), SITE(69834), t105408, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_52964 = listed({listed({lo_52956, TX(5830)}), listed({Value((num(add(lo_52956, hi_52957)) / 2.0)), TX(6707)}), listed({hi_52957, TX(6708)})}));
}
if ((equal(k_52955, TX(5351)) && equal(({ const Value t105409 = G.U_21; ({ const Value t105410[] = {TX(5324)}; invoke(t105409, NM(65), SITE(69835), t105410, uint32_t(1)); }); }), TX(6709)))) {
(void)(lab2_52964 = ({ const Value t105411 = lab2_52964; ({ const Value t105412[] = {Value(function(w7588, "", 1, {}, 2))}; invoke(t105411, NM(16), SITE(69836), t105412, uint32_t(1)); }); }));
}
Value put7_52965 = Value(array());
for (Walk t105413(lab2_52964); t105413.next();) { const Value t105414 = listOf(t105413.now()); Value v_52972 = element(t105414, 0.0); Value s2_52973 = element(t105414, 1.0);
{
Value a2_52974 = ({ const Value t105415 = self; ({ const Value t105416[] = {c2_52952, v_52972}; invoke(t105415, NM(2595), SITE(69837), t105416, uint32_t(2)); }); }); double C7_52975 = std::cos(num(a2_52974)); double q2_52976 = std::sin(num(a2_52974)); double wd_52977 = ((num(lengthOf(s2_52973, SITE(69838))) * 0.72) * h4_52962); double R5_52978 = (({ Value t105417 = get(c2_52952, NM(2745), SITE(69839)); (num(t105417) - (num(r_52954) * 0.2)); }) - (((std::fabs(C7_52975) * wd_52977) + (std::fabs(q2_52976) * h4_52962)) / 2.0)); Value e_52979 = listed({s2_52973, add(X_52959, Value((C7_52975 * R5_52978))), add(Y_52960, Value((q2_52976 * R5_52978))), Value(wd_52977)});
if (truthy(({ const Value t105418 = put7_52965; ({ const Value t105419[] = {Value(function(w7589, "", 1, {e_52979, Value(wd_52977), Value(h4_52962)}, 2))}; invoke(t105418, NM(331), SITE(69840), t105419, uint32_t(1)); }); }))) {
(void)({ const Value t105420 = put7_52965; ({ const Value t105421[] = {e_52979}; invoke(t105420, NM(2), SITE(69841), t105421, uint32_t(1)); }); });
}
}
}
for (Walk t105422(put7_52965); t105422.next();) { const Value t105423 = listOf(t105422.now()); Value s2_52981 = element(t105423, 0.0); Value a2_52982 = element(t105423, 1.0); Value b_52983 = element(t105423, 2.0);
(void)({ const Value t105424 = self; ({ const Value t105425[] = {p_52951, s2_52981, a2_52982, b_52983, Value(h4_52962), I2_52963, ({ Obj* t105426 = object(2); copyInto(t105426, get(c2_52952, NM(152), SITE(69842))); t105426->put(NM(2665), Value(0.0)); Value{t105426}; })}; invoke(t105424, NM(1854), SITE(69843), t105425, uint32_t(7)); }); });
}
bool top3_52966 = (std::fabs(({ Value t105427 = element(get(c2_52952, NM(126), SITE(69844)), 1.0); (num(t105427) - num(element(get(c2_52952, NM(126), SITE(69845)), 0.0))); })) > 200.0);
if (truthy(({ const Value t105429 = ({ const Value t105428 = get(c2_52952, NM(1609), SITE(69846)); !truthy(t105428) ? t105428 : Value(!equal(get(c2_52952, NM(1913), SITE(69847)), Value(0.0))); }); !truthy(t105429) ? t105429 : Value(!truthy(get(c2_52952, NM(113), SITE(69848)))); }))) {
{
double hi__52984 = ({ double t105431 = (num(r_52954) * 0.42); Jmin(t105431, ({ double t105430 = (num(r_52954) * 0.3); Jmax(t105430, (7.0 / num(kc_52958))); })); }); Value m3_52985 = ({ const Value t105432[] = {Value(((num(({ Value t105433 = element(get(c2_52952, NM(126), SITE(69849)), 0.0); add(t105433, element(get(c2_52952, NM(126), SITE(69850)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_186, undefined, t105432, uint32_t(1)); }); double d_52986 = (truthy(({ const Value t105435 = ({ const bool t105434 = top3_52966; t105434 ? Value(t105434) : element(get(c2_52952, NM(742), SITE(69851)), 0.0); }); truthy(t105435) ? t105435 : element(get(c2_52952, NM(742), SITE(69852)), 1.0); })) ? 0.5 : 0.52); Value iy_52987 = add(Y_52960, Value((num(({ const Value t105440 = ({ Value t105437; t105437 = ({ const Value t105438 = get(c2_52952, NM(1913), SITE(69853)); if (t105438.none()) goto L105436; element(t105438, 1.0); }); L105436: t105437; }); !t105440.none() ? t105440 : Value(((std::sin(num(m3_52985)) * d_52986) * (truthy(({ const Value t105439 = element(get(c2_52952, NM(742), SITE(69854)), 0.0); truthy(t105439) ? t105439 : element(get(c2_52952, NM(742), SITE(69855)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_52954))));
(void)({ const Value t105441 = p_52951; ({ const Value t105442[] = {get(c2_52952, NM(1609), SITE(69856)), add(X_52959, Value((num(({ const Value t105447 = ({ Value t105444; t105444 = ({ const Value t105445 = get(c2_52952, NM(1913), SITE(69857)); if (t105445.none()) goto L105443; element(t105445, 0.0); }); L105443: t105444; }); !t105447.none() ? t105447 : Value(((std::cos(num(m3_52985)) * d_52986) * (truthy(({ const Value t105446 = element(get(c2_52952, NM(742), SITE(69858)), 0.0); truthy(t105446) ? t105446 : element(get(c2_52952, NM(742), SITE(69859)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_52954)))), iy_52987, Value(hi__52984), ({ const Value t105448[] = {get(c2_52952, NM(269), SITE(69860)), get(c2_52952, NM(146), SITE(69861)), Value(0.85)}; call(ink2_52953, undefined, t105448, uint32_t(3)); })}; invoke(t105441, NM(1609), SITE(69862), t105442, uint32_t(5)); }); });
if (equal(k_52955, TX(6710))) {
(void)({ const Value t105449 = p_52951; ({ const Value t105450[] = {TX(394), add(X_52959, Value((num(r_52954) * 0.34))), iy_52987, Value((hi__52984 * 0.8)), ({ const Value t105451[] = {get(c2_52952, NM(269), SITE(69863)), get(c2_52952, NM(146), SITE(69864)), Value(0.85)}; call(ink2_52953, undefined, t105451, uint32_t(3)); })}; invoke(t105449, NM(2731), SITE(69865), t105450, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t105454 = ({ const Value t105453 = ({ const Value t105452 = get(c2_52952, NM(1609), SITE(69866)); !truthy(t105452) ? t105452 : Value(!equal(get(c2_52952, NM(1913), SITE(69867)), Value(0.0))); }); !truthy(t105453) ? t105453 : get(c2_52952, NM(113), SITE(69868)); }); !truthy(t105454) ? t105454 : Value(less(element(get(c2_52952, NM(113), SITE(69869)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t105455 = p_52951; ({ const Value t105456[] = {get(c2_52952, NM(1609), SITE(69870)), X_52959, ({ Value t105457 = get(c2_52952, NM(271), SITE(69871)); add(t105457, Value((num(element(get(c2_52952, NM(113), SITE(69872)), 1.0)) * 0.27))); }), Value(({ double t105458 = (num(element(get(c2_52952, NM(113), SITE(69873)), 1.0)) * 0.3); Jmax(t105458, (7.0 / num(kc_52958))); })), ({ const Value t105459[] = {get(c2_52952, NM(269), SITE(69874)), get(c2_52952, NM(146), SITE(69875)), Value(0.85)}; call(ink2_52953, undefined, t105459, uint32_t(3)); })}; invoke(t105455, NM(1609), SITE(69876), t105456, uint32_t(5)); }); });
} else {
if (((equal(k_52955, TX(5173)) && !equal(get(c2_52952, NM(1913), SITE(69877)), Value(0.0))) && ({ double t105460 = ((num(r_52954) * 0.3) * num(kc_52958)); (t105460 > G.LEAST2_193); }))) {
(void)({ const Value t105461 = p_52951; ({ const Value t105462[] = {TX(5439), X_52959, add(Y_52960, Value((num(r_52954) * 0.56))), Value(Jmax((num(r_52954) * 0.2), least_52961)), ({ const Value t105463[] = {get(c2_52952, NM(269), SITE(69878)), get(c2_52952, NM(146), SITE(69879)), Value(0.85)}; call(ink2_52953, undefined, t105463, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t105461, NM(2731), SITE(69880), t105462, uint32_t(8)); }); });
}
}
}
return undefined;
}
// road 9329
Value w7711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53432 = c[0]; 
(void)({ const Value t106764 = K2_53432; set(self, NM(1157), t106764, SITE(71020)); t106764; });
Value q2_53433 = ({ const Value t106765[] = {Value(std::fabs(num(get(K2_53432, NM(188), SITE(71021))))), Value(6.0), Value(26.0)}; call(G.ease_263, undefined, t106765, uint32_t(3)); });
if ((!truthy(get(self, NM(1566), SITE(71022))) || less(q2_53433, Value(0.02), 0))) {
return undefined;
}
const Value t106766 = K2_53432; needObject(t106766); Value c2_53434 = get(t106766, NM(160), SITE(71023)); Value PX_53435 = get(t106766, NM(323), SITE(71024)); Value PY_53436 = get(t106766, NM(324), SITE(71025)); Value world_53437 = get(t106766, NM(150), SITE(71026)); Value X02_53438 = get(t106766, NM(148), SITE(71027)); Value X12_53439 = get(t106766, NM(149), SITE(71028)); Value css12_53440 = get(t106766, NM(263), SITE(71029)); Value mixc17_53441 = get(t106766, NM(264), SITE(71030)); Value L5_53442 = get(t106766, NM(192), SITE(71031)); Value s0_53443 = get(t106766, NM(78), SITE(71032)); double sm_53444 = (std::fabs(num(get(K2_53432, NM(188), SITE(71033)))) * 0.034); Value q0_53445 = ({ const Value t106767 = world_53437; ({ const Value t106768[] = {s0_53443}; invoke(t106767, NM(147), SITE(71034), t106768, uint32_t(1)); }); }); Value Z6_53446 = ({ const Value t106769 = G.STREAKS_300; ({ const Value t106770[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t106773 = ({ const Value t106771[] = {q0_53445, Value(1.0)}; call(G.lanesOf_280, undefined, t106771, uint32_t(2)); }); add(t106773, ({ const Value t106772[] = {q0_53445, Value((-1.0))}; call(G.lanesOf_280, undefined, t106772, uint32_t(2)); })); }))))))}; invoke(t106769, NM(232), SITE(71035), t106770, uint32_t(2)); }); });
for (Walk t106774(listed({Value(0.0), Value(1.0)})); t106774.next();) { Value two10_53447 = t106774.now();
{
(void)({ const Value t106775 = c2_53434; invoke(t106775, NM(180), SITE(71036), nullptr, uint32_t(0)); });
{ Value e_53448 = two10_53447;
for (; ({ Value t106777 = e_53448; less(t106777, lengthOf(Z6_53446, SITE(71037)), 0); }); (void)(e_53448 = add(e_53448, Value(2.0)))) {
{
const Value t106778 = listOf(element(Z6_53446, e_53448)); Value lane3_53449 = element(t106778, 0.0); Value side8_53450 = element(t106778, 1.0); double gap3_53451 = (9.0 + (3.0 * num(e_53448))); Value n__53452 = ({ const Value t106779[] = {q0_53445, Value(1.0)}; call(G.lanesOf_280, undefined, t106779, uint32_t(2)); });
{ double i_53453 = std::floor(((num(X02_53438) - 4.0) / gap3_53451));
for (; ({ double t106781 = (i_53453 * gap3_53451); less(Value(t106781), add(X12_53439, Value(4.0)), 0); }); (i_53453 = (i_53453 + 1.0))) {
{
Value r_53454 = ({ const Value t106782[] = {get(world_53437, NM(137), SITE(71038)), add(Value(1500.0), e_53448), Value(i_53453)}; call(G.hash_264, undefined, t106782, uint32_t(3)); });
if (less(r_53454, Value(0.72), 1)) {
continue;
}
double X_53455 = (({ double t106783 = i_53453; (t106783 + (num(r_53454) / 0.72)); }) * gap3_53451); Value z_53456 = ({ const Value t106784[] = {({ const Value t106785 = world_53437; ({ const Value t106786[] = {Value(X_53455)}; invoke(t106785, NM(147), SITE(71039), t106786, uint32_t(1)); }); }), lane3_53449, side8_53450, n__53452}; call(G.streak_301, undefined, t106784, uint32_t(4)); }); double l_53457 = (0.25 + (sm_53444 * (0.6 + (0.72 * num(({ const Value t106787[] = {get(world_53437, NM(137), SITE(71040)), add(Value(1510.0), e_53448), Value(i_53453)}; call(G.hash_264, undefined, t106787, uint32_t(3)); })))))); Value a2_53458 = ({ const Value t106788[] = {Value((X_53455 - l_53457)), z_53456}; call(PX_53435, undefined, t106788, uint32_t(2)); }); Value b_53459 = ({ const Value t106789[] = {Value((X_53455 + l_53457)), z_53456}; call(PX_53435, undefined, t106789, uint32_t(2)); });
if ((less(b_53459, get(get(K2_53432, NM(113), SITE(71041)), NM(7), SITE(71042)), 0) || less(a2_53458, get(K2_53432, NM(327), SITE(71043)), 1))) {
continue;
}
(void)({ const Value t106790 = c2_53434; ({ const Value t106791[] = {a2_53458, ({ const Value t106792[] = {({ const Value t106793 = world_53437; ({ const Value t106794[] = {Value((X_53455 - l_53457))}; invoke(t106793, NM(42), SITE(71044), t106794, uint32_t(1)); }); }), z_53456}; call(PY_53436, undefined, t106792, uint32_t(2)); })}; invoke(t106790, NM(187), SITE(71045), t106791, uint32_t(2)); }); });
(void)({ const Value t106795 = c2_53434; ({ const Value t106796[] = {b_53459, ({ const Value t106797[] = {({ const Value t106798 = world_53437; ({ const Value t106799[] = {Value((X_53455 + l_53457))}; invoke(t106798, NM(42), SITE(71046), t106799, uint32_t(1)); }); }), z_53456}; call(PY_53436, undefined, t106797, uint32_t(2)); })}; invoke(t106795, NM(186), SITE(71047), t106796, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t106803 = ({ const Value t106800[] = {(truthy(two10_53447) ? ({ const Value t106801[] = {get(L5_53442, NM(49), SITE(71048)), G.WHITE_299, Value((0.3 * num(get(L5_53442, NM(293), SITE(71049)))))}; call(mixc17_53441, undefined, t106801, uint32_t(3)); }) : G.BLACK_298), Value(({ double t106802 = ((truthy(two10_53447) ? 0.13 : 0.3) * num(q2_53433)); (t106802 * (0.45 + (0.55 * Jmax(num(get(L5_53442, NM(293), SITE(71050))), 0.3)))); }))}; call(css12_53440, undefined, t106800, uint32_t(2)); }); set(c2_53434, NM(179), t106803, SITE(71051)); t106803; });
(void)({ const double t106804 = 1.1; set(c2_53434, NM(183), Value(t106804), SITE(71052)); t106804; });
(void)({ const Value t106805 = c2_53434; invoke(t106805, NM(184), SITE(71053), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106806 = self; ({ const Value t106807[] = {K2_53432, q2_53433}; invoke(t106806, NM(1945), SITE(71054), t106807, uint32_t(2)); }); });
return undefined;
}
// whirlUp 9442
Value w7720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53548 = c[0]; Value X_53549 = c[1]; Value v_53550 = c[2]; Value rate_53551 = c[3]; Value z_53552 = c[4]; Value wide4_53553 = c[5]; 
if ((less(lengthOf(get(self, NM(204), SITE(71190)), SITE(71191)), Value(44.0), 1) || !truthy(get(self, NM(1566), SITE(71192))))) {
return undefined;
}
Value R5_53554 = ({ Value t106944 = get(K2_53548, NM(400), SITE(71193)); element(t106944, get(K2_53548, NM(401), SITE(71194))); }); double many4_53555 = ({ double t106951 = ({ double t106949 = ({ Value t106948 = ({ const Value t106945 = get(R5_53554, NM(250), SITE(71195)); truthy(t106945) ? t106945 : Value(0.0); }); (num(t106948) * num(({ const Value t106946[] = {Value(({ double t106947 = (num(get(K2_53548, NM(309), SITE(71196))) * 1.6); (t106947 + (0.16 * (1.0 - num(get(K2_53548, NM(305), SITE(71197)))))); }))}; call(G.clamp4_260, undefined, t106946, uint32_t(1)); }))); }); (t106949 * (1.0 - num(get(K2_53548, NM(358), SITE(71198))))); }); (t106951 * (1.0 - num(({ const Value t106950[] = {Value((num(get(get(K2_53548, NM(151), SITE(71199)), NM(529), SITE(71200))) * 2.0))}; call(G.clamp4_260, undefined, t106950, uint32_t(1)); })))); });
if (truthy(({ const Value t106956 = ({ const bool t106952 = (many4_53555 < 0.04); t106952 ? Value(t106952) : get(get(K2_53548, NM(151), SITE(71201)), NM(491), SITE(71202)); }); truthy(t106956) ? t106956 : Value(({ Value t106955 = call(G.rnd_320, undefined, nullptr, uint32_t(0)); less(t106955, Value(({ double t106954 = ((num(rate_53551) * many4_53555) * 0.016); (t106954 * num(({ const Value t106953[] = {Value((std::fabs(num(v_53550)) / 30.0))}; call(G.clamp4_260, undefined, t106953, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t106957 = get(self, NM(204), SITE(71203)); ({ const Value t106958[] = {made(SHAPE(1373), {X_53549, Value((0.1 + (0.35 * num(call(G.rnd_320, undefined, nullptr, uint32_t(0)))))), add(z_53552, Value((((num(call(G.rnd_320, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_53553)))), Value((num(v_53550) * (0.25 + (0.4 * num(call(G.rnd_320, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t106960 = (2.6 * num(call(G.rnd_320, undefined, nullptr, uint32_t(0)))); (t106960 * num(({ const Value t106959[] = {Value((std::fabs(num(v_53550)) / 30.0))}; call(G.clamp4_260, undefined, t106959, uint32_t(1)); }))); }))), Value((num(call(G.rnd_320, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_320, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_320, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_320, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t106957, NM(2), SITE(71204), t106958, uint32_t(1)); }); });
return undefined;
}
// kh 9686
Value w7744(const Call& c) { Globals& G = *now_; (void)c;     Value p_53739 = c[0]; 
return ({ const Value t107236[] = {Value((Jround((num(p_53739) * 25.0)) * 100.0)), TX(1)}; call(G.dots_345, undefined, t107236, uint32_t(2)); });
}
// frisian 12595
Value w7910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54422 = c[0]; Value i_54423 = c[1]; Value T6_54424 = c[2]; 
const Value t108503 = T6_54424; needObject(t108503); Value r_54425 = get(t108503, NM(158), SITE(72331)); Value m3_54426 = get(T6_54424, NM(265), SITE(72332)); Value P15_54427 = ({ const Value t108504[] = {K2_54422, get(T6_54424, NM(114), SITE(72333)), add(get(T6_54424, NM(8), SITE(72334)), Value(1.0)), m3_54426, get(T6_54424, NM(49), SITE(72335)), Value((less(({ const Value t108505[] = {Value(1.0)}; call(r_54425, undefined, t108505, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_537, undefined, t108504, uint32_t(6)); }); Value brick2_54428 = ({ const Value t108506 = T6_54424; ({ const Value t108507[] = {(less(({ const Value t108508[] = {Value(2.0)}; call(r_54425, undefined, t108508, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t108506, NM(270), SITE(72336), t108507, uint32_t(1)); }); }); Value reed3_54429 = (less(get(K2_54422, NM(358), SITE(72339)), Value(0.4), 1) ? ({ const Value t108509 = T6_54424; ({ const Value t108510[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t108509, NM(270), SITE(72337), t108510, uint32_t(1)); }); }) : ({ const Value t108511 = T6_54424; ({ const Value t108512[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t108511, NM(270), SITE(72338), t108512, uint32_t(1)); }); })); double w_54430 = 19.0;
(void)({ Value t108514 = get(K2_54422, NM(160), SITE(72340)); ({ const double t108513 = (less(m3_54426, Value(2.5), 1) ? 1.0 : 0.8); set(t108514, NM(183), Value(t108513), SITE(72341)); t108513; }); });
(void)({ const Value t108515 = P15_54427; ({ const Value t108516[] = {Value(0.0), Value((-0.3)), Value(w_54430), Value(3.0), brick2_54428}; invoke(t108515, NM(113), SITE(72342), t108516, uint32_t(5)); }); });
(void)({ const Value t108517[] = {K2_54422, P15_54427, Value(0.0), Value(w_54430), Value(2.5), Value(8.6), Value(2.6), reed3_54429, Value(0.0)}; call(G.longRoof_539, undefined, t108517, uint32_t(9)); });
(void)({ const Value t108518 = P15_54427; ({ const Value t108519[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_54428}; invoke(t108518, NM(275), SITE(72343), t108519, uint32_t(2)); }); });
(void)({ const Value t108520 = P15_54427; ({ const Value t108521[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_54429}; invoke(t108520, NM(275), SITE(72344), t108521, uint32_t(2)); }); });
if (less(m3_54426, Value(0.9), 1)) {
{
(void)({ const Value t108522 = P15_54427; ({ const Value t108523[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t108524 = T6_54424; ({ const Value t108525[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t108524, NM(270), SITE(72345), t108525, uint32_t(1)); }); })}; invoke(t108522, NM(113), SITE(72346), t108523, uint32_t(5)); }); });
for (Walk t108526(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t108526.next();) { Value a2_54431 = t108526.now();
(void)({ const Value t108527 = P15_54427; ({ const Value t108528[] = {a2_54431, Value(0.9), Value(1.4), Value(1.2), ({ const Value t108529[] = {K2_54422, ({ const Value t108530[] = {Value(double(i32((num(a2_54431) * 9.0)) | i32(0.0)))}; call(r_54425, undefined, t108530, uint32_t(1)); })}; call(G.pane_538, undefined, t108529, uint32_t(2)); })}; invoke(t108527, NM(113), SITE(72347), t108528, uint32_t(5)); }); });
}
(void)({ const Value t108531 = P15_54427; ({ const Value t108532[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t108533[] = {K2_54422, ({ const Value t108534[] = {Value(40.0)}; call(r_54425, undefined, t108534, uint32_t(1)); })}; call(G.pane_538, undefined, t108533, uint32_t(2)); })}; invoke(t108531, NM(113), SITE(72348), t108532, uint32_t(5)); }); });
}
}
(void)({ const Value t108535 = P15_54427; ({ const Value t108536[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_54428}; invoke(t108535, NM(113), SITE(72349), t108536, uint32_t(5)); }); });
if (less(({ const Value t108537[] = {Value(6.0)}; call(r_54425, undefined, t108537, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t108538 = K2_54422; needObject(t108538); Value c2_54432 = get(t108538, NM(160), SITE(72350));
(void)({ const Value t108543 = ({ const Value t108539 = T6_54424; ({ const Value t108540[] = {({ const Value t108541 = K2_54422; ({ const Value t108542[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t108541, NM(310), SITE(72351), t108542, uint32_t(2)); }); })}; invoke(t108539, NM(270), SITE(72352), t108540, uint32_t(1)); }); }); set(c2_54432, NM(27), t108543, SITE(72353)); t108543; });
(void)({ const Value t108544 = c2_54432; invoke(t108544, NM(180), SITE(72354), nullptr, uint32_t(0)); });
{ double e_54433 = 0.0;
for (; (e_54433 < 6.0); (e_54433 = (e_54433 + 1.0))) {
(void)({ const Value t108546 = c2_54432; ({ const Value t108547[] = {({ const Value t108548 = P15_54427; ({ const Value t108549[] = {Value(((-3.0) - (e_54433 * 2.3)))}; invoke(t108548, NM(114), SITE(72355), t108549, uint32_t(1)); }); }), ({ const Value t108550 = P15_54427; ({ const Value t108551[] = {add(Value(1.6), ({ const Value t108552[] = {Value((20.0 + e_54433))}; call(r_54425, undefined, t108552, uint32_t(1)); }))}; invoke(t108550, NM(271), SITE(72356), t108551, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t108553[] = {Value((30.0 + e_54433))}; call(r_54425, undefined, t108553, uint32_t(1)); }))) * num(m3_54426))), Value(0.0), Value(G.TAU10_532)}; invoke(t108546, NM(196), SITE(72357), t108547, uint32_t(5)); }); });
} }
(void)({ const Value t108554 = c2_54432; invoke(t108554, NM(182), SITE(72358), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// VINES 12676
Value w7918(const Call& c) { Globals& G = *now_; (void)c;     Value doy_54483 = c[0]; 
Value go4_54484 = ({ const Value t108685[] = {doy_54483, Value(268.0), Value(292.0)}; call(G.ease_263, undefined, t108685, uint32_t(3)); }); Value off3_54485 = ({ const Value t108686[] = {doy_54483, Value(312.0), Value(326.0)}; call(G.ease_263, undefined, t108686, uint32_t(3)); }); double up6_54486 = ({ Value t108688 = ({ const Value t108687[] = {doy_54483, Value(112.0), Value(150.0)}; call(G.ease_263, undefined, t108687, uint32_t(3)); }); (num(t108688) * (1.0 - num(off3_54485))); }); Value l_54487 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_54488 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7919, "", 1, {l_54487, g_54488, go4_54484, Value(up6_54486)}, 2));
}
// japan 14021
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value i_55172 = c[0]; 
return (equal(get(i_55172, NM(122), SITE(73539)), TX(140)) ? TX(2) : (equal(get(i_55172, NM(404), SITE(73538)), TX(1193)) ? (truthy(Jmod(num(({ const Value t110372 = get(i_55172, NM(515), SITE(73537)); !t110372.none() ? t110372 : Value(0.0); })), 2.0)) ? TX(40) : TX(2128)) : ({ const Value t110374 = ({ const Value t110373[] = {i_55172, listed({listed({TX(2128), G.RICE_643}), listed({TX(40), G.TILES_644})})}; call(G.second2_645, undefined, t110373, uint32_t(2)); }); truthy(t110374) ? t110374 : TX(2); })));
}
// function 14052
Value w8065(const Call& c) { (void)c;      
return Value(5.75);
}
// function 17635
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57004 = c[0]; Value i_57005 = c[1]; Value T6_57006 = c[2]; 
Value g_57007 = ({ const Value t115873 = K2_57004; ({ const Value t115874[] = {Value(0.5), get(T6_57006, NM(265), SITE(77195))}; invoke(t115873, NM(34), SITE(77196), t115874, uint32_t(2)); }); }); double m3_57008 = (num(get(T6_57006, NM(265), SITE(77197))) * num(g_57007)); double n3_57009 = (9.0 + double(i32((num(({ const Value t115875 = T6_57006; ({ const Value t115876[] = {Value(1.0)}; invoke(t115875, NM(158), SITE(77198), t115876, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_57010 = ({ const Value t115877[] = {K2_57004, i_57005}; call(G.regionAt_726, undefined, t115877, uint32_t(2)); }); Value l_57011 = Value(array());
{ double e_57015 = 0.0;
for (; (e_57015 < n3_57009); (e_57015 = (e_57015 + 1.0))) {
{
double back6_57016 = double(i32(e_57015) & i32(1.0)); double a2_57017 = ({ double t115881 = ((e_57015 - (n3_57009 / 2.0)) * 10.5); (t115881 + (4.0 * (num(({ const Value t115879 = T6_57006; ({ const Value t115880[] = {Value(2.0), Value(e_57015)}; invoke(t115879, NM(158), SITE(77199), t115880, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_57016) && (a2_57017 > (-14.0))) && (a2_57017 < 24.0))) {
continue;
}
(void)({ const Value t115882 = l_57011; ({ const Value t115883[] = {listed({Value(a2_57017), Value((truthy(back6_57016) ? 3.4 : 0.0)), Value(e_57015)})}; invoke(t115882, NM(2), SITE(77200), t115883, uint32_t(1)); }); });
}
} }
(void)({ const Value t115884 = l_57011; ({ const Value t115885[] = {Value(function(w8335, "", 2, {}, 2))}; invoke(t115884, NM(68), SITE(77201), t115885, uint32_t(1)); }); });
Value P15_57012 = f139(K2_57004, T6_57006, made(SHAPE(932), {g_57007})); Value P1_57013 = f139(K2_57004, T6_57006, made(SHAPE(1421), {g_57007, Value(1.6)})); Value house7_57014 = Value(function(w8336, "house7", 1, {K2_57004, T6_57006, Value(m3_57008), i_57005}, 2));
(void)({ const Value t115886 = P15_57012; ({ const Value t115887[] = {listed({listed({Value((((-n3_57009) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_57009) * 5.6)), Value(3.6)}), listed({Value((n3_57009 * 5.6)), Value(3.6)}), listed({Value(((n3_57009 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_57006, NM(1368), SITE(77202)), Value(false)}; invoke(t115886, NM(275), SITE(77203), t115887, uint32_t(3)); }); });
(void)({ const Value t115888 = P15_57012; ({ const Value t115889[] = {Value((((-n3_57009) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(91), Value(Jmod(num(get(i_57005, NM(137), SITE(77204))), 5.0))}; invoke(t115888, NM(291), SITE(77205), t115889, uint32_t(5)); }); });
for (Walk t115890(l_57011); t115890.next();) { Value q2_57023 = t115890.now();
if (truthy(element(q2_57023, 1.0))) {
(void)({ const Value t115891[] = {q2_57023}; call(house7_57014, undefined, t115891, uint32_t(1)); });
}
}
{ double e_57024 = 0.0;
for (; (e_57024 < 3.0); (e_57024 = (e_57024 + 1.0))) {
(void)({ const Value t115893 = P15_57012; ({ const Value t115894[] = {Value(({ double t115897 = (((-n3_57009) * 4.0) + ((e_57024 * n3_57009) * 3.7)); (t115897 + (6.0 * num(({ const Value t115895 = T6_57006; ({ const Value t115896[] = {Value(7.0), Value(e_57024)}; invoke(t115895, NM(158), SITE(77206), t115896, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t115898 = T6_57006; ({ const Value t115899[] = {Value(8.0), Value(e_57024)}; invoke(t115898, NM(158), SITE(77207), t115899, uint32_t(2)); }); }))))), TX(91), Value(({ double t115900 = e_57024; (t115900 + Jmod(num(get(i_57005, NM(137), SITE(77208))), 4.0)); }))}; invoke(t115893, NM(291), SITE(77209), t115894, uint32_t(5)); }); });
} }
(void)({ const Value t115901 = P1_57013; ({ const Value t115902[] = {Value((-6.0)), Value(function(w8337, "", 0, {P1_57013, i_57005, type_57010}, 2))}; invoke(t115901, NM(272), SITE(77210), t115902, uint32_t(2)); }); });
for (Walk t115903(l_57011); t115903.next();) { Value q2_57025 = t115903.now();
if (!truthy(element(q2_57025, 1.0))) {
(void)({ const Value t115904[] = {q2_57025}; call(house7_57014, undefined, t115904, uint32_t(1)); });
}
}
(void)({ const Value t115905 = P15_57012; ({ const Value t115906[] = {Value(((n3_57009 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(91), Value(3.0)}; invoke(t115905, NM(291), SITE(77211), t115906, uint32_t(5)); }); });
return undefined;
}
// port 17791
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57102 = c[0]; Value X_57103 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t116239[] = {sd_57102, Value(1421.0), Value((num(X_57103) / 2200.0))}; call(G.noise_265, undefined, t116239, uint32_t(3)); })))));
}
// function 18121
Value w8385(const Call& c) { Globals& G = *now_; (void)c;   const Value name_57363 = c.fn->held_()[0];  Value K2_57364 = c[0]; Value l_57365 = c[1]; Value T6_57366 = c[2]; 
Value p_57367 = element(l_57365, 0.0);
if (less(({ const Value t116763 = get(K2_57364, NM(79), SITE(77679)); ({ const Value t116764[] = {get(p_57367, NM(114), SITE(77680)), get(T6_57366, NM(139), SITE(77681))}; invoke(t116763, NM(399), SITE(77682), t116764, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G21_57368 = ({ Value t116765 = G.ROWG_743; element(t116765, add(name_57363, get(T6_57366, NM(139), SITE(77683)))); }); Value church3_57369 = ({ const Value t116768 = ({ const Value t116766 = G21_57368; !truthy(t116766) ? t116766 : Value(!truthy(get(K2_57364, NM(1700), SITE(77684)))); }); !truthy(t116768) ? t116768 : ({ const Value t116767[] = {K2_57364, get(T6_57366, NM(139), SITE(77685)), get(T6_57366, NM(266), SITE(77686)), G21_57368}; call(G.kindAt_577, undefined, t116767, uint32_t(4)); }); });
if (truthy(church3_57369)) {
{
Value w_57372 = get(element(G.CHURCH_570, church3_57369), NM(4), SITE(77687)); Value P16_57373 = f139(K2_57364, made(SHAPE(38), {Value(({ Value t116770 = get(p_57367, NM(7), SITE(77688)); (num(t116770) - ({ double t116769 = (num(w_57372) / 2.0); (t116769 * num(get(T6_57366, NM(265), SITE(77689)))); })); })), get(p_57367, NM(8), SITE(77690)), get(T6_57366, NM(265), SITE(77691)), ({ const Value t116771[] = {K2_57364, get(T6_57366, NM(139), SITE(77692))}; call(G.near22_745, undefined, t116771, uint32_t(2)); }), get(T6_57366, NM(269), SITE(77693)), get(T6_57366, NM(158), SITE(77694))}), undefined);
(void)({ const Value t116772 = element(G.CHURCH_570, church3_57369); ({ const Value t116773[] = {P16_57373, get(T6_57366, NM(158), SITE(77695)), Value(double(i32(num(get(T6_57366, NM(266), SITE(77696)))) & i32(4095.0)))}; invoke(t116772, NM(334), SITE(77697), t116773, uint32_t(3)); }); });
return undefined;
}
}
Value k_57370 = ({ Value t116779 = element(G.SET_742, name_57363); element(t116779, ({ Value t116778 = ({ double t116777 = ({ double t116776 = ({ double t116775 = (num(get(T6_57366, NM(266), SITE(77698))) * 5.0); (t116775 + double(i32((num(({ const Value t116774[] = {get(get(K2_57364, NM(150), SITE(77699)), NM(137), SITE(77700)), add(Value(1790.0), get(T6_57366, NM(139), SITE(77701))), Value(double(i32((num(get(T6_57366, NM(266), SITE(77702))) / 11.0)) | i32(0.0)))}; call(G.hash_264, undefined, t116774, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t116776, num(lengthOf(element(G.SET_742, name_57363), SITE(77703)))); }); add(Value(t116777), lengthOf(element(G.SET_742, name_57363), SITE(77704))); }); Jmod(num(t116778), num(lengthOf(element(G.SET_742, name_57363), SITE(77705)))); })); }); Value P15_57371 = ({ Value t116783 = made(SHAPE(38), {get(p_57367, NM(7), SITE(77706)), get(p_57367, NM(8), SITE(77707)), get(T6_57366, NM(265), SITE(77708)), ({ const Value t116780[] = {K2_57364, get(T6_57366, NM(139), SITE(77709))}; call(G.near22_745, undefined, t116780, uint32_t(2)); }), get(T6_57366, NM(269), SITE(77710)), get(T6_57366, NM(158), SITE(77711))}); f139(K2_57364, t116783, made(SHAPE(260), {Value((less(({ const Value t116781 = T6_57366; ({ const Value t116782[] = {Value(9.0)}; invoke(t116781, NM(158), SITE(77712), t116782, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t116784 = get(T6_57366, NM(265), SITE(77713)); set(P15_57371, NM(265), t116784, SITE(77714)); t116784; });
(void)({ const Value t116785 = G.KIND5_741; const Value t116786 = element(t116785, k_57370); ({ const Value t116787[] = {P15_57371, get(T6_57366, NM(158), SITE(77715)), Value(double(i32(num(get(T6_57366, NM(266), SITE(77716)))) & i32(4095.0)))}; call(t116786, t116785, t116787, uint32_t(3)); }); });
return undefined;
}
// species 20164
Value w8545(const Call& c) { (void)c;     Value r_58131 = c[0]; 
return (less(r_58131, Value(0.4), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// straw 21166
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value id_58186 = c[0]; Value c2_58187 = c[1]; Value doy_58188 = c[2]; Value up6_58189 = c[3]; 
if ((!truthy(element(G.LANDS_832, id_58186)) || less(up6_58189, Value(900.0), 0))) {
return c2_58187;
}
double D10_58190 = (100.0 + ((num(up6_58189) - 900.0) * 0.046)); double k_58191 = ({ Value t118664 = ({ const Value t118660[] = {up6_58189, Value(900.0), Value(1350.0)}; call(G.ease_263, undefined, t118660, uint32_t(3)); }); (num(t118664) * ({ double t118663 = (1.0 - num(({ const Value t118661[] = {doy_58188, Value((D10_58190 - 14.0)), Value((D10_58190 + 12.0))}; call(G.ease_263, undefined, t118661, uint32_t(3)); }))); Jmax(t118663, num(({ const Value t118662[] = {doy_58188, Value((292.0 - ((num(up6_58189) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_263, undefined, t118662, uint32_t(3)); }))); })); });
if ((k_58191 <= 0.0)) {
return c2_58187;
}
double u_58192 = ((0.86 * k_58191) * num(({ const Value t118665[] = {Value(({ Value t118667 = element(c2_58187, 1.0); (num(t118667) - ({ Value t118666 = element(c2_58187, 0.0); Jmax(num(t118666), num(element(c2_58187, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_263, undefined, t118665, uint32_t(3)); }))); double l_58193 = (num(({ Value t118669 = ({ Value t118668 = element(c2_58187, 0.0); add(t118668, element(c2_58187, 1.0)); }); add(t118669, element(c2_58187, 2.0)); })) / 280.0);
return ((u_58192 > 0.0) ? listed({({ const Value t118670[] = {element(c2_58187, 0.0), Value((152.0 * l_58193)), Value(u_58192)}; call(G.mix3_261, undefined, t118670, uint32_t(3)); }), ({ const Value t118671[] = {element(c2_58187, 1.0), Value((128.0 * l_58193)), Value(u_58192)}; call(G.mix3_261, undefined, t118671, uint32_t(3)); }), ({ const Value t118672[] = {element(c2_58187, 2.0), Value((82.0 * l_58193)), Value(u_58192)}; call(G.mix3_261, undefined, t118672, uint32_t(3)); })}) : c2_58187);
}
// share 21215
Value w8575(const Call& c) { (void)c;     Value o_58218 = c[0]; 
return Value((equal(get(o_58218, NM(164), SITE(78896)), TX(2110)) ? 0.55 : 1.0));
}
// function 23547
Value w8718(const Call& c) { (void)c;     Value q2_58746 = c[0]; 
return get(q2_58746, NM(152), SITE(79357));
}
// num3 26185
Value w8749(const Call& c) { (void)c;     Value s2_58826 = c[0]; 
return ({ const Value t119769 = ({ const Value t119767 = s2_58826; ({ const Value t119768[] = {TX(1)}; invoke(t119767, NM(20), SITE(79432), t119768, uint32_t(1)); }); }); ({ const Value t119770[] = {global(NM(640), SITE(79433))}; invoke(t119769, NM(16), SITE(79434), t119770, uint32_t(1)); }); });
}
// function 26812
Value w8780(const Call& c) { (void)c;     Value q2_58937 = c[0]; 
Value n3_58938 = ({ const Value t119994 = ({ const Value t119993 = ({ const Value t119991 = q2_58937; ({ const Value t119992[] = {regex(TX(350), "g")}; invoke(t119991, NM(641), SITE(79576), t119992, uint32_t(1)); }); }); truthy(t119993) ? t119993 : Value(array()); }); ({ const Value t119995[] = {Value(function(w8781, "", 1, {}, 2))}; invoke(t119994, NM(16), SITE(79577), t119995, uint32_t(1)); }); }); Value x_58939 = ({ const Value t119996 = n3_58938; ({ const Value t119997[] = {Value(function(w8782, "", 1, {}, 2))}; invoke(t119996, NM(16), SITE(79578), t119997, uint32_t(1)); }); }); Value y_58940 = ({ const Value t119998 = n3_58938; ({ const Value t119999[] = {Value(function(w8783, "", 1, {}, 2))}; invoke(t119998, NM(16), SITE(79579), t119999, uint32_t(1)); }); });
return listed({({ const Value t120000 = global(NM(14), SITE(79580)); ({ Arr* t120001 = array(1); spread(t120001, x_58939); const Value t120001r = invoke(t120000, NM(252), SITE(79581), t120001->a, uint32_t(t120001->n)); keep(t120001); t120001r; }); }), ({ const Value t120002 = global(NM(14), SITE(79582)); ({ Arr* t120003 = array(1); spread(t120003, y_58940); const Value t120003r = invoke(t120002, NM(252), SITE(79583), t120003->a, uint32_t(t120003->n)); keep(t120003); t120003r; }); }), ({ const Value t120004 = global(NM(14), SITE(79584)); ({ Arr* t120005 = array(1); spread(t120005, x_58939); const Value t120005r = invoke(t120004, NM(251), SITE(79585), t120005->a, uint32_t(t120005->n)); keep(t120005); t120005r; }); }), ({ const Value t120006 = global(NM(14), SITE(79586)); ({ Arr* t120007 = array(1); spread(t120007, y_58940); const Value t120007r = invoke(t120006, NM(251), SITE(79587), t120007->a, uint32_t(t120007->n)); keep(t120007); t120007r; }); })});
}
// function 26822
Value w8790(const Call& c) { (void)c;   const Value h4_58956 = c.fn->held_()[0];  Value n3_58957 = c[0]; 
return ({ const Value t120043[] = {({ const Value t120044 = h4_58956; ({ const Value t120045[] = {n3_58957, add(n3_58957, Value(2.0))}; invoke(t120044, NM(232), SITE(79607), t120045, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(79606)), undefined, t120043, uint32_t(2)); });
}
// dress 29918
Value w8935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59350 = c[0]; Value k0_59351 = c[1]; Value e_59352 = c[2]; Value q2_59353 = c[3]; 
Value D10_59354 = ({ const Value t120981 = get(q2_59353, NM(1553), SITE(80351)); truthy(t120981) ? t120981 : Value(object()); });
(void)({ const Value t120983 = ({ const Value t120982 = element(G.VOICE_1150, k0_59351); truthy(t120982) ? t120982 : Value(0.0); }); set(o_59350, NM(1075), t120983, SITE(80352)); t120983; });
(void)({ const double t120984 = 760.0; set(o_59350, NM(363), Value(t120984), SITE(80353)); t120984; });
(void)({ const Value t120990 = ({ const Value t120985[] = {Value((num(({ const Value t120989 = ({ Value t120987; t120987 = ({ const Value t120988 = element(G.CAN_1142, k0_59351); if (t120988.none()) goto L120986; element(t120988, 0.0); }); L120986: t120987; }); truthy(t120989) ? t120989 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_260, undefined, t120985, uint32_t(3)); }); set(o_59350, NM(2902), t120990, SITE(80354)); t120990; });
(void)({ const double t120991 = 2.8; set(o_59350, NM(798), Value(t120991), SITE(80355)); t120991; });
(void)({ const double t120992 = 0.95; set(o_59350, NM(330), Value(t120992), SITE(80356)); t120992; });
(void)({ const double t120993 = 6.0; set(o_59350, NM(115), Value(t120993), SITE(80357)); t120993; });
(void)({ const Value t120997 = ({ Value t120996 = element(e_59352, 2.0); element(t120996, std::floor(({ Value t120995 = ({ const Value t120994 = self; invoke(t120994, NM(1347), SITE(80358), nullptr, uint32_t(0)); }); (num(t120995) * num(lengthOf(element(e_59352, 2.0), SITE(80359)))); }))); }); set(o_59350, NM(297), t120997, SITE(80360)); t120997; });
(void)({ const bool t120998 = true; set(o_59350, NM(1568), Value(t120998), SITE(80361)); t120998; });
if (({ Value t121001 = ({ const Value t120999 = self; invoke(t120999, NM(1347), SITE(80362), nullptr, uint32_t(0)); }); less(t121001, ({ const Value t121000 = get(D10_59354, NM(779), SITE(80363)); truthy(t121000) ? t121000 : Value(0.0); }), 0); })) {
(void)({ const Value t121005 = ({ Value t121004 = get(q2_59353, NM(2903), SITE(80364)); element(t121004, std::floor(({ Value t121003 = ({ const Value t121002 = self; invoke(t121002, NM(1347), SITE(80365), nullptr, uint32_t(0)); }); (num(t121003) * num(lengthOf(get(q2_59353, NM(2903), SITE(80366)), SITE(80367)))); }))); }); set(o_59350, NM(779), t121005, SITE(80368)); t121005; });
}
if (({ Value t121008 = ({ const Value t121006 = self; invoke(t121006, NM(1347), SITE(80369), nullptr, uint32_t(0)); }); less(t121008, ({ const Value t121007 = get(D10_59354, NM(781), SITE(80370)); truthy(t121007) ? t121007 : Value(0.0); }), 0); })) {
(void)({ const double t121010 = (1.0 + std::floor((num(({ const Value t121009 = self; invoke(t121009, NM(1347), SITE(80371), nullptr, uint32_t(0)); })) * 3.0))); set(o_59350, NM(781), Value(t121010), SITE(80372)); t121010; });
}
if ((({ Value t121013 = ({ const Value t121011 = self; invoke(t121011, NM(1347), SITE(80373), nullptr, uint32_t(0)); }); less(t121013, ({ const Value t121012 = get(D10_59354, NM(701), SITE(80374)); truthy(t121012) ? t121012 : Value(0.0); }), 0); }) && !truthy(({ const Value t121014 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t121015[] = {k0_59351}; invoke(t121014, NM(306), SITE(80375), t121015, uint32_t(1)); }); })))) {
(void)({ const bool t121016 = true; set(o_59350, NM(701), Value(t121016), SITE(80376)); t121016; });
}
if ((((({ Value t121019 = ({ const Value t121017 = self; invoke(t121017, NM(1347), SITE(80377), nullptr, uint32_t(0)); }); less(t121019, ({ const Value t121018 = get(D10_59354, NM(2904), SITE(80378)); truthy(t121018) ? t121018 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_59351)), TX(1863))) && !equal(k0_59351, Value(12.0))) && !equal(k0_59351, Value(1.0)))) {
(void)({ const bool t121020 = true; set(o_59350, NM(671), Value(t121020), SITE(80379)); t121020; });
}
return undefined;
}
// badge 30065
Value w8945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59436 = c[0]; 
(void)({ const Value t121233 = global(NM(51), SITE(80601)); ({ const Value t121234[] = {o_59436, ({ const Value t121235[] = {get(get(self, NM(571), SITE(80602)), NM(571), SITE(80603)), ({ const Value t121236[] = {get(get(self, NM(571), SITE(80604)), NM(4), SITE(80605)), get(o_59436, NM(78), SITE(80606))}; call(G.policeAt_1166, undefined, t121236, uint32_t(2)); })}; call(G.cop_1190, undefined, t121235, uint32_t(2)); })}; invoke(t121233, NM(470), SITE(80607), t121234, uint32_t(2)); }); });
return undefined;
}
// thin 30523
Value w8999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_59703 = c[0]; Value tm_59704 = c[1]; 
if (equal(E2_59703, get(self, NM(571), SITE(81356)))) {
{
if (less(tm_59704, Value(1.0), 0)) {
(void)({ const Value t121930 = made(SHAPE(1518), {Value((-0.25)), Value(true)}); set(self, NM(2908), t121930, SITE(81357)); t121930; });
}
return undefined;
}
}
(void)({ const Value t121931 = self; ({ const Value t121932[] = {E2_59703, Value(({ double t121935 = G.OUT_1195; Jmax(t121935, Jmin((-0.2), num(({ const Value t121933 = self; ({ const Value t121934[] = {E2_59703}; invoke(t121933, NM(558), SITE(81358), t121934, uint32_t(1)); }); })))); })), Value(0.4), get(E2_59703, NM(1186), SITE(81359))}; invoke(t121931, NM(2166), SITE(81360), t121932, uint32_t(4)); }); });
(void)({ const double t121937 = Jmax(num(({ const Value t121936 = get(E2_59703, NM(2097), SITE(81361)); truthy(t121936) ? t121936 : Value(0.0); })), 0.3); set(E2_59703, NM(2097), Value(t121937), SITE(81362)); t121937; });
return undefined;
}
// lag 31044
Value w9042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59914 = c[0]; Value dz_59915 = c[1]; Value a2_59916 = c[2]; 
double u_59917 = (({ Value t122484 = ({ const Value t122483 = get(o_59914, NM(566), SITE(81948)); truthy(t122483) ? t122483 : Value(0.0); }); (num(t122484) * num(get(o_59914, NM(145), SITE(81949)))); }) * Jsign(num(dz_59915)));
return Value(((u_59917 < (-0.05)) ? (((-2.0) * u_59917) / num(a2_59916)) : 0.0));
}
// stays_ 31414
Value w9084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_60171 = get(self, NM(571), SITE(82381)); Value m3_60172 = ({ const Value t122967 = self; ({ const Value t122968[] = {get(T6_60171, NM(78), SITE(82382)), get(T6_60171, NM(188), SITE(82383))}; invoke(t122967, NM(1846), SITE(82384), t122968, uint32_t(2)); }); }); Value w_60173 = ({ const Value t122969 = self; ({ const Value t122970[] = {get(T6_60171, NM(78), SITE(82385)), get(T6_60171, NM(188), SITE(82386))}; invoke(t122969, NM(392), SITE(82387), t122970, uint32_t(2)); }); });
if ((((equal(get(self, NM(164), SITE(82388)), null) && !({ Value t122971 = get(T6_60171, NM(590), SITE(82389)); less(t122971, Value((num(get(self, NM(146), SITE(82390))) - 0.5)), 1); })) || less(w_60173, Value(G.SLIM_1228), 0)) || ({ Value t122977 = get(T6_60171, NM(590), SITE(82391)); less(t122977, Value(({ double t122976 = (num(add(({ const Value t122975 = ({ Value t122973; t122973 = ({ const Value t122974 = get(self, NM(763), SITE(82392)); if (t122974.none()) goto L122972; get(t122974, NM(146), SITE(82393)); }); L122972: t122973; }); !t122975.none() ? t122975 : get(self, NM(146), SITE(82394)); }), m3_60172)) - 1.0); (t122976 + (num(w_60173) * 0.5)); })), 0); }))) {
return Value(false);
}
(void)({ const double t122978 = (num(m3_60172) - 1.0); set(self, NM(164), Value(t122978), SITE(82395)); t122978; });
(void)({ const Value t122979 = w_60173; set(self, NM(326), t122979, SITE(82396)); t122979; });
return Value(({ const bool t122980 = true; set(self, NM(2934), Value(t122980), SITE(82397)); t122980; }));
}
// function 31897
Value w9119(const Call& c) { (void)c;   const Value o_60400 = c.fn->held_()[0]; const Value a2_60405 = c.fn->held_()[1]; const Value z_60406 = c.fn->held_()[2]; const Value h4_60404 = c.fn->held_()[3];  Value e2_60413 = c[0]; 
return Value(((({ Value t123690 = get(get(e2_60413, NM(763), SITE(83126)), NM(145), SITE(83127)); !equal(t123690, get(o_60400, NM(145), SITE(83128))); }) && !(({ double t123691 = (Jmin(num(a2_60405), num(z_60406)) - num(h4_60404)); less(Value(t123691), add(get(e2_60413, NM(127), SITE(83129)), Value(0.05)), 1); }) || ({ Value t123692 = add(Value(Jmax(num(a2_60405), num(z_60406))), h4_60404); less(t123692, Value((num(get(e2_60413, NM(126), SITE(83130))) - 0.05)), 0); }))) && !(({ double t123693 = (num(a2_60405) - num(h4_60404)); less(Value(t123693), get(e2_60413, NM(127), SITE(83131)), 1); }) || ({ Value t123694 = add(a2_60405, h4_60404); less(t123694, get(e2_60413, NM(126), SITE(83132)), 0); }))));
}
// dance 34545
Value w9313(const Call& c) { Globals& G = *now_; (void)c;     Value t_61422 = c[0]; 
double b_61423 = (num(t_61422) * 5.2);
return made(SHAPE(1581), {Value((0.87 + (0.03 * num(({ const Value t127042[] = {Value((b_61423 * 2.0))}; call(G.cos2_1300, undefined, t127042, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t127043[] = {Value(b_61423)}; call(G.sin2_1299, undefined, t127043, uint32_t(1)); })))), Value((0.08 * num(({ const Value t127044[] = {Value(b_61423)}; call(G.sin2_1299, undefined, t127044, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t127045[] = {Value(b_61423)}; call(G.sin2_1299, undefined, t127045, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t127046[] = {Value(b_61423)}; call(G.sin2_1299, undefined, t127046, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t127047[] = {Value(0.0), ({ const Value t127048[] = {Value(b_61423)}; call(G.sin2_1299, undefined, t127048, uint32_t(1)); })}; call(G.max2_1302, undefined, t127047, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t127049[] = {Value(0.0), Value((-num(({ const Value t127050[] = {Value(b_61423)}; call(G.sin2_1299, undefined, t127050, uint32_t(1)); }))))}; call(G.max2_1302, undefined, t127049, uint32_t(2)); }))))})})});
}
// B_ 36998
Value w9420(const Call& c) { (void)c;     Value b_61643 = c[0]; Value h4_61644 = c[1]; Value hf_61645 = c[2]; Value n3_61646 = c[3]; Value bill_61647 = c[4]; Value leg3_61648 = c[5]; Value tail3_61649 = c[6]; Value span7_61650 = c[7]; Value chord_61651 = c[8]; Value hz_61652 = c[9]; Value cols3_61653 = c[10]; Value o_61654 = c[11]; 
return ({ Obj* t127432 = object(13); t127432->put(NM(127), b_61643); t127432->put(NM(203), h4_61644); t127432->put(NM(997), hf_61645); t127432->put(NM(146), n3_61646); t127432->put(NM(998), bill_61647); t127432->put(NM(717), leg3_61648); t127432->put(NM(703), tail3_61649); t127432->put(NM(189), span7_61650); t127432->put(NM(1006), chord_61651); t127432->put(NM(2645), hz_61652); t127432->put(NM(993), cols3_61653); t127432->put(NM(441), Value((num(element(leg3_61648, 1.0)) * 1.1))); copyInto(t127432, o_61654); Value{t127432}; });
}
// furry 37497
Value w9426(const Call& c) { Globals& G = *now_; (void)c;     Value l_61675 = c[0]; Value i_61676 = c[1]; Value j_61677 = c[2]; Value len3_61678 = c[3]; Value gap3_61679 = c[4]; 
Value s2_61680 = Value(array());
{ double n3_61681 = 0.0;
for (; ({ double t127456 = n3_61681; less(Value(t127456), lengthOf(l_61675, SITE(87083)), 0); }); (n3_61681 = (n3_61681 + 1.0))) {
{
Value a2_61682 = element(l_61675, n3_61681); Value b_61683 = element(l_61675, ({ double t127457 = (n3_61681 + 1.0); Jmod(t127457, num(lengthOf(l_61675, SITE(87084)))); }));
if ((less(Value(n3_61681), i_61676, 0) || less(Value(n3_61681), j_61677, 3))) {
{
(void)({ const Value t127458 = s2_61680; ({ const Value t127459[] = {glue({TX(2035), element(a2_61682, 0.0), TX(235), element(a2_61682, 1.0)})}; invoke(t127458, NM(2), SITE(87085), t127459, uint32_t(1)); }); });
continue;
}
}
double d_61684 = ({ double t127462 = ({ Value t127460 = element(b_61683, 0.0); (num(t127460) - num(element(a2_61682, 0.0))); }); Jhypot(t127462, ({ Value t127461 = element(b_61683, 1.0); (num(t127461) - num(element(a2_61682, 1.0))); })); }); Value k_61685 = ({ const Value t127463[] = {Value(1.0), Value(Jround((d_61684 / num(gap3_61679))))}; call(G.max4_1375, undefined, t127463, uint32_t(2)); }); double u_61686 = (({ Value t127464 = element(b_61683, 0.0); (num(t127464) - num(element(a2_61682, 0.0))); }) / d_61684); double v_61687 = (({ Value t127465 = element(b_61683, 1.0); (num(t127465) - num(element(a2_61682, 1.0))); }) / d_61684);
{ double e_61688 = 0.0;
for (; less(Value(e_61688), k_61685, 0); (e_61688 = (e_61688 + 1.0))) {
{
Value x_61689 = ({ const Value t127467[] = {element(a2_61682, 0.0), element(b_61683, 0.0), Value((e_61688 / num(k_61685)))}; call(G.mix3_261, undefined, t127467, uint32_t(3)); }); Value y_61690 = ({ const Value t127468[] = {element(a2_61682, 1.0), element(b_61683, 1.0), Value((e_61688 / num(k_61685)))}; call(G.mix3_261, undefined, t127468, uint32_t(3)); }); double h4_61691 = (num(len3_61678) * (0.7 + (0.6 * num(({ const Value t127469[] = {Value(n3_61681), Value(e_61688), Value(5.0)}; call(G.hash_264, undefined, t127469, uint32_t(3)); }))))); double r_61692 = (d_61684 / num(k_61685));
(void)({ const Value t127470 = s2_61680; ({ const Value t127471[] = {glue({TX(2035), ({ const Value t127472 = x_61689; ({ const Value t127473[] = {Value(4.0)}; invoke(t127472, NM(195), SITE(87086), t127473, uint32_t(1)); }); }), TX(235), ({ const Value t127474 = y_61690; ({ const Value t127475[] = {Value(4.0)}; invoke(t127474, NM(195), SITE(87087), t127475, uint32_t(1)); }); }), TX(480), ({ const Value t127476 = Value((num(add(x_61689, Value(((u_61686 * r_61692) * 0.5)))) - ((v_61687 * h4_61691) * 0.6))); ({ const Value t127477[] = {Value(4.0)}; invoke(t127476, NM(195), SITE(87088), t127477, uint32_t(1)); }); }), TX(235), ({ const Value t127478 = add(add(y_61690, Value(((v_61687 * r_61692) * 0.5))), Value(((u_61686 * h4_61691) * 0.6))); ({ const Value t127479[] = {Value(4.0)}; invoke(t127478, NM(195), SITE(87089), t127479, uint32_t(1)); }); }), TX(235), ({ const Value t127480 = Value((num(add(x_61689, Value(((u_61686 * r_61692) * 1.15)))) - (v_61687 * h4_61691))); ({ const Value t127481[] = {Value(4.0)}; invoke(t127480, NM(195), SITE(87090), t127481, uint32_t(1)); }); }), TX(235), ({ const Value t127482 = add(add(y_61690, Value(((v_61687 * r_61692) * 1.15))), Value((u_61686 * h4_61691))); ({ const Value t127483[] = {Value(4.0)}; invoke(t127482, NM(195), SITE(87091), t127483, uint32_t(1)); }); })})}; invoke(t127470, NM(2), SITE(87092), t127471, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(264), ({ const Value t127486 = ({ const Value t127484 = s2_61680; ({ const Value t127485[] = {TX(2)}; invoke(t127484, NM(17), SITE(87093), t127485, uint32_t(1)); }); }); ({ const Value t127487[] = {Value(1.0)}; invoke(t127486, NM(232), SITE(87094), t127487, uint32_t(1)); }); })), TX(3972));
}
// top 39820
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62265 = c[0]; Value T6_62266 = c[1]; Value q2_62267 = c[2]; 
return (less(get(K2_62265, NM(358), SITE(88158)), Value(0.3), 1) ? ({ const Value t128874 = K2_62265; ({ const Value t128875[] = {({ const Value t128876 = T6_62266; ({ const Value t128877[] = {q2_62267}; invoke(t128876, NM(832), SITE(88153), t128877, uint32_t(1)); }); }), ({ const Value t128878 = T6_62266; ({ const Value t128879[] = {G.SNOW_1519}; invoke(t128878, NM(832), SITE(88154), t128879, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_62265, NM(358), SITE(88155))) * 1.3)))}; invoke(t128874, NM(264), SITE(88156), t128875, uint32_t(3)); }); }) : ({ const Value t128880 = T6_62266; ({ const Value t128881[] = {q2_62267}; invoke(t128880, NM(832), SITE(88157), t128881, uint32_t(1)); }); }));
}
// function 45762
static Sleeper g9783(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63064 = c[0]; 
Value o_63065 = ({ const Value t131838 = S37_63064; ({ const Value t131839[] = {TX(1035), ({ const Value t131840 = S37_63064; ({ const Value t131841[] = {TX(13), TX(9)}; invoke(t131840, NM(1090), SITE(90325), t131841, uint32_t(2)); }); })}; invoke(t131838, NM(1091), SITE(90326), t131839, uint32_t(2)); }); }); Value d_63066 = ({ const Value t131842 = S37_63064; ({ const Value t131843[] = {({ const Value t131844[] = {S37_63064}; call(G.breed_1610, undefined, t131844, uint32_t(1)); }), o_63065}; invoke(t131842, NM(1092), SITE(90327), t131843, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t131845 = o_63065; ({ const Value t131846[] = {Value(({ Value t131847 = get(S37_63064, NM(7), SITE(90328)); (num(t131847) - num(get(o_63065, NM(145), SITE(90329)))); })), get(S37_63064, NM(139), SITE(90330))}; invoke(t131845, NM(1089), SITE(90331), t131846, uint32_t(2)); }); })});
(void)({ const Value t131850 = ({ const Value t131848 = S37_63064; ({ const Value t131849[] = {TX(68), TX(69), TX(1113)}; invoke(t131848, NM(1090), SITE(90332), t131849, uint32_t(3)); }); }); set(o_63065, NM(144), t131850, SITE(90333)); t131850; });
(void)({ const Value t131851 = (equal(get(o_63065, NM(144), SITE(90334)), TX(68)) ? TX(68) : ({ 0.0; undefined; })); set(o_63065, NM(58), t131851, SITE(90335)); t131851; });
(void)(co_await Each{({ const Value t131852[] = {S37_63064, d_63066, ({ const Value t131853 = S37_63064; ({ const Value t131854[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t131853, NM(1090), SITE(90336), t131854, uint32_t(3)); }); })}; call(G.sniff_7132, undefined, t131852, uint32_t(3)); })});
(void)(co_await Each{({ const Value t131855[] = {S37_63064, d_63066}; call(G.pee_7133, undefined, t131855, uint32_t(2)); })});
if (truthy(({ const Value t131856 = S37_63064; ({ const Value t131857[] = {Value(0.3)}; invoke(t131856, NM(254), SITE(90337), t131857, uint32_t(1)); }); }))) {
{
(void)({ const bool t131858 = true; set(d_63066, NM(1094), Value(t131858), SITE(90338)); t131858; });
(void)(co_await Each{({ const Value t131859 = d_63066; ({ const Value t131860[] = {TX(70), Value(0.5)}; invoke(t131859, NM(1093), SITE(90339), t131860, uint32_t(2)); }); })});
(void)({ const double t131861 = (-num(get(d_63066, NM(145), SITE(90340)))); set(d_63066, NM(145), Value(t131861), SITE(90341)); t131861; });
(void)({ const Value t131862 = S37_63064; ({ const Value t131863[] = {TX(1726), get(d_63066, NM(7), SITE(90342)), get(d_63066, NM(139), SITE(90343)), made(SHAPE(1074), {Value(1.0)})}; invoke(t131862, NM(719), SITE(90344), t131863, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t131864 = S37_63064; ({ const Value t131865[] = {Value(1.2)}; invoke(t131864, NM(1030), SITE(90345), t131865, uint32_t(1)); }); })});
(void)({ const bool t131866 = false; set(d_63066, NM(1094), Value(t131866), SITE(90346)); t131866; });
}
}
(void)({ const Value t131867 = TX(70); set(o_63065, NM(144), t131867, SITE(90347)); t131867; });
(void)({ const Value t131868 = ({ 0.0; undefined; }); set(o_63065, NM(58), t131868, SITE(90348)); t131868; });
(void)(co_await Each{({ const Value t131869 = o_63065; ({ const Value t131870[] = {Value((equal(get(o_63065, NM(131), SITE(90349)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t131869, NM(590), SITE(90350), t131870, uint32_t(1)); }); })});
co_return undefined;
}
Value w9783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 46194
Value w9814(const Call& c) { (void)c;      
return Value(false);
}
// function 46251
Value w9822(const Call& c) { (void)c;   const Value S37_63176 = c.fn->held_()[0];  Value a2_63185 = c[0]; 
return ({ const Value t132858 = a2_63185; ({ const Value t132859[] = {({ const Value t132860 = S37_63176; ({ const Value t132861[] = {TX(376), TX(1317), TX(1165), TX(1083)}; invoke(t132860, NM(1090), SITE(91045), t132861, uint32_t(4)); }); }), Value(2.6)}; invoke(t132858, NM(1093), SITE(91046), t132859, uint32_t(2)); }); });
}
// function 47918
Value w9945(const Call& c) { (void)c;     Value a2_63579 = c[0]; 
return Value(((((!truthy(get(a2_63579, NM(1105), SITE(92341))) && !truthy(get(a2_63579, NM(419), SITE(92342)))) && !truthy(get(a2_63579, NM(1120), SITE(92343)))) && !truthy(get(a2_63579, NM(1097), SITE(92344)))) && less(get(a2_63579, NM(139), SITE(92345)), Value(24.0), 0)));
}
// outside 48061
Value w9960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t134741 = ({ const Value t134740 = self; invoke(t134740, NM(300), SITE(92610), nullptr, uint32_t(0)); }); ({ const Value t134742[] = {Value(function(w9961, "", 1, {}, 2))}; invoke(t134741, NM(53), SITE(92611), t134742, uint32_t(1)); }); }), SITE(92612));
}
// case 48617
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64115 = c[0]; Value a2_64116 = c[1]; Value x_64117 = c[2]; Value y_64118 = c[3]; Value m3_64119 = c[4]; Value t_64120 = c[5]; Value line10_64121 = c[6]; 
return ({ const Value t135666 = ({ const Value t135665[] = {K2_64115, a2_64116, x_64117, y_64118, m3_64119, line10_64121}; call(G.pen2_1668, undefined, t135665, uint32_t(6)); }); ({ const Value t135667[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t135668[] = {({ const Value t135669 = get(a2_64116, NM(171), SITE(93324)); truthy(t135669) ? t135669 : TX(7264); })}; call(t_64120, undefined, t135668, uint32_t(1)); })}; invoke(t135666, NM(113), SITE(93325), t135667, uint32_t(5)); }); });
}
// bike 48677
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64246 = c[0]; Value a2_64247 = c[1]; Value x_64248 = c[2]; Value y_64249 = c[3]; Value m3_64250 = c[4]; Value t_64251 = c[5]; Value line10_64252 = c[6]; 
Value P15_64253 = ({ const Value t135781[] = {K2_64246, a2_64247, x_64248, y_64249, m3_64250, line10_64252}; call(G.pen2_1668, undefined, t135781, uint32_t(6)); }); Value q2_64254 = ({ const Value t135782[] = {({ const Value t135783 = get(a2_64247, NM(171), SITE(93362)); truthy(t135783) ? t135783 : TX(1299); })}; call(t_64251, undefined, t135782, uint32_t(1)); });
for (Walk t135784(listed({Value((-0.52)), Value(0.52)})); t135784.next();) { Value u_64255 = t135784.now();
{
(void)({ const Value t135785 = get(P15_64253, NM(160), SITE(93363)); invoke(t135785, NM(180), SITE(93364), nullptr, uint32_t(0)); });
(void)({ const Value t135786 = get(P15_64253, NM(160), SITE(93365)); ({ const Value t135787[] = {({ const Value t135788 = P15_64253; ({ const Value t135789[] = {u_64255}; invoke(t135788, NM(114), SITE(93366), t135789, uint32_t(1)); }); }), ({ const Value t135790 = P15_64253; ({ const Value t135791[] = {Value(0.34)}; invoke(t135790, NM(271), SITE(93367), t135791, uint32_t(1)); }); }), Value((0.33 * num(m3_64250))), Value(0.0), Value(G.TAU20_1649)}; invoke(t135786, NM(196), SITE(93368), t135787, uint32_t(5)); }); });
(void)({ Value t135794 = get(P15_64253, NM(160), SITE(93369)); ({ const Value t135793 = ({ const Value t135792[] = {TX(84)}; call(t_64251, undefined, t135792, uint32_t(1)); }); set(t135794, NM(179), t135793, SITE(93370)); t135793; }); });
(void)({ Value t135797 = get(P15_64253, NM(160), SITE(93371)); ({ const Value t135796 = ({ const Value t135795[] = {Value(1.2), Value((0.04 * num(m3_64250)))}; call(G.max8_1645, undefined, t135795, uint32_t(2)); }); set(t135797, NM(183), t135796, SITE(93372)); t135796; }); });
(void)({ const Value t135798 = get(P15_64253, NM(160), SITE(93373)); invoke(t135798, NM(184), SITE(93374), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t135799 = P15_64253; ({ const Value t135800[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_64254, Value(0.04)}; invoke(t135799, NM(49), SITE(93375), t135800, uint32_t(3)); }); });
(void)({ const Value t135801 = P15_64253; ({ const Value t135802[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_64254, Value(0.04)}; invoke(t135801, NM(49), SITE(93376), t135802, uint32_t(3)); }); });
(void)({ const Value t135803 = P15_64253; ({ const Value t135804[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_64254, Value(0.035)}; invoke(t135803, NM(49), SITE(93377), t135804, uint32_t(3)); }); });
(void)({ const Value t135805 = P15_64253; ({ const Value t135806[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_64254}; invoke(t135805, NM(49), SITE(93378), t135806, uint32_t(2)); }); });
(void)({ const Value t135807 = P15_64253; ({ const Value t135808[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t135809[] = {TX(84)}; call(t_64251, undefined, t135809, uint32_t(1)); }), Value(0.035)}; invoke(t135807, NM(49), SITE(93379), t135808, uint32_t(3)); }); });
if (truthy(get(a2_64247, NM(1136), SITE(93380)))) {
{
(void)({ const Value t135810 = P15_64253; ({ const Value t135811[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t135812[] = {TX(7271)}; call(t_64251, undefined, t135812, uint32_t(1)); })}; invoke(t135810, NM(113), SITE(93381), t135811, uint32_t(5)); }); });
(void)({ const Value t135813 = P15_64253; ({ const Value t135814[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t135815[] = {TX(7271)}; call(t_64251, undefined, t135815, uint32_t(1)); })}; invoke(t135813, NM(113), SITE(93382), t135814, uint32_t(5)); }); });
}
}
return undefined;
}
// draw 48973
Value w10122(const Call& c) { (void)c;   const Value K2_64476 = c.fn->held_()[0]; const Value g_64477 = c.fn->held_()[1];   
return f1805(K2_64476, g_64477);
}
// function 50081
Value w10152(const Call& c) { (void)c;     Value a2_64632 = c[0]; Value q2_64633 = c[1]; 
return add(a2_64632, element(q2_64633, 1.0));
}
// box 50467
Value w10192(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1933;
}
// gearbox 50486
Value w10211(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1908;
}
// section 50639
Value w10261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64770 = c[0]; 
Value i_64771 = add(({ const Value t137165[] = {Value((num(s2_64770) / G.G7_1712))}; call(G.floor4_1713, undefined, t137165, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t137166 = self; ({ const Value t137167[] = {i_64771}; invoke(t137166, NM(76), SITE(94479), t137167, uint32_t(1)); }); }), s2_64770, 1) || less(({ const Value t137168 = self; ({ const Value t137169[] = {Value(1.0), i_64771}; invoke(t137168, NM(203), SITE(94480), t137169, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_64771 = Value((num(i_64771) - 1.0)));
}
return i_64771;
}
// function 50714
Value w10284(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_64857 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(94583)), NM(123), SITE(94584)))) {
return Value(array());
}
Value l_64858 = ({ const Value t137333 = self; ({ const Value t137334[] = {j_64857}; invoke(t137333, NM(587), SITE(94585), t137334, uint32_t(1)); }); });
for (Walk t137335(l_64858); t137335.next();) { Value m3_64859 = t137335.now();
for (Walk t137336(get(m3_64859, NM(254), SITE(94586))); t137336.next();) { Value p_64860 = t137336.now();
{
Value q2_64861 = ({ const Value t137337 = get(self, NM(4), SITE(94587)); ({ const Value t137338[] = {element(p_64860, 0.0)}; invoke(t137337, NM(147), SITE(94588), t137338, uint32_t(1)); }); });
(void)({ const Value t137344 = ({ const Value t137339[] = {element(p_64860, 1.0), Value((({ Value t137341 = ({ const Value t137340[] = {q2_64861}; call(G.nearOf_278, undefined, t137340, uint32_t(1)); }); (num(t137341) - G.OURS_269); }) - 0.05)), Value((({ Value t137343 = ({ const Value t137342[] = {q2_64861}; call(G.farOf_279, undefined, t137342, uint32_t(1)); }); (num(t137343) - G.OURS_269); }) + 0.05))}; call(G.clamp4_260, undefined, t137339, uint32_t(3)); }); put(p_64860, Value(1.0), t137344); t137344; });
}
}
}
return l_64858;
}
// line10 50734
Value f10287(Value p_64899, Value wide4_64900, Value f3_64901, Value o_64902, Value out10_64863) { Globals& G = *now_; if (missing(o_64902)) o_64902 = Value(object()); 
if (less(lengthOf(p_64899, SITE(94672)), Value(1.0), 1)) {
{
Value a2_64903 = Value(1000000000000.0); Value b_64904 = Value((-1000000000000.0));
for (Walk t137476(p_64899); t137476.next();) { Value q2_64905 = t137476.now();
{
(void)(a2_64903 = ({ const Value t137477[] = {a2_64903, element(q2_64905, 0.0)}; call(G.min9_1715, undefined, t137477, uint32_t(2)); }));
(void)(b_64904 = ({ const Value t137478[] = {b_64904, element(q2_64905, 0.0)}; call(G.max9_1716, undefined, t137478, uint32_t(2)); }));
}
}
(void)({ const Value t137479 = out10_64863; ({ const Value t137480[] = {({ Obj* t137481 = object(8); t137481->put(NM(153), TX(868)); t137481->put(NM(254), p_64899); t137481->put(NM(4), wide4_64900); t137481->put(NM(202), (equal(Value(kindOf(f3_64901)), TX(1863)) ? listed({f3_64901, f3_64901, f3_64901}) : f3_64901)); t137481->put(NM(126), a2_64903); t137481->put(NM(127), b_64904); t137481->put(NM(505), Value(0.0)); copyInto(t137481, o_64902); Value{t137481}; })}; invoke(t137479, NM(2), SITE(94673), t137480, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10287(const Call& c) { (void)c; const Value out10_64863 = c.fn->held_()[0]; return Value(f10287(c[0], c[1], c[2], c[3], out10_64863)); }
// function 50992
Value w10334(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_65167 = c.fn->held_()[0]; const Value j_65166 = c.fn->held_()[1]; const Value dirt2_65174 = c.fn->held_()[2]; const Value area5_65170 = c.fn->held_()[3];  Value h4_65193 = c[0]; 
Value X_65194 = add(S03_65167, Value(({ Value t137939 = ({ const Value t137938[] = {Value(0.0)}; call(h4_65193, undefined, t137938, uint32_t(1)); }); (num(t137939) * G.CELL7_1708); }))); Value o_65195 = ({ Value t137941 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t137941, double(i32((num(({ const Value t137940[] = {Value(1.0)}; call(h4_65193, undefined, t137940, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_65196 = (0.3 + (0.35 * num(({ const Value t137942[] = {Value(2.0)}; call(h4_65193, undefined, t137942, uint32_t(1)); })))); Value id_65197 = ({ double t137945 = (num(j_65166) * 3.0); add(Value(t137945), ({ const Value t137943[] = {Value((num(({ const Value t137944[] = {Value(3.0)}; call(h4_65193, undefined, t137944, uint32_t(1)); })) * 900.0))}; call(G.floor4_1713, undefined, t137943, uint32_t(1)); })); });
if ((!truthy(({ const Value t137946[] = {Value((num(X_65194) - 2.0))}; call(dirt2_65174, undefined, t137946, uint32_t(1)); })) || !truthy(({ const Value t137947[] = {add(X_65194, Value(2.0))}; call(dirt2_65174, undefined, t137947, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t137948[] = {({ const Value t137949 = self; ({ const Value t137950[] = {X_65194, o_65195, Value((r_65196 * 1.2)), Value(2.2), id_65197}; invoke(t137949, NM(1909), SITE(94772), t137950, uint32_t(5)); }); }), Value(1.08), made(SHAPE(274), {Value(1.4)})}; call(area5_65170, undefined, t137948, uint32_t(3)); });
(void)({ const Value t137951[] = {({ const Value t137952 = self; ({ const Value t137953[] = {X_65194, o_65195, Value(r_65196), Value(2.2), id_65197}; invoke(t137952, NM(1909), SITE(94773), t137953, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1709), {Value(1.2), Value(1.0)})}; call(area5_65170, undefined, t137951, uint32_t(3)); });
return undefined;
}
// cells 51104
Value w10361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65301 = c[0]; Value seed2_65302 = c[1]; 
Value g_65303 = ({ const Value t138120[] = {Value(((num(P15_65301) * num(P15_65301)) * 2.0))}; construct(global(NM(549), SITE(94861)), t138120, uint32_t(1)); });
{ double i_65304 = 0.0;
for (; ({ double t138122 = i_65304; (t138122 < ((num(P15_65301) * num(P15_65301)) * 2.0)); }); (i_65304 = (i_65304 + 1.0))) {
(void)({ double t138125 = i_65304; ({ const Value t138124 = ({ const Value t138123[] = {seed2_65302, P15_65301, Value(i_65304)}; call(G.hash_264, undefined, t138123, uint32_t(3)); }); put(g_65303, Value(t138125), t138124); t138124; }); });
} }
return Value(function(w10362, "", 2, {P15_65301, g_65303}, 2));
}
// great_ 52475
Value w10451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66039 = c[0]; Value kind3_66040 = c[1]; Value want_66041 = c[2]; Value in__66042 = c[3]; Value swift_66043 = c[4]; Value may_66044 = c[5]; Value t139248 = c[6]; if (t139248.undef()) t139248 = Value(false); Value kin5_66045 = t139248; 
Value T6_66046 = element(({ Value t139249 = G.PACE2_1810; element(t139249, (truthy(swift_66043) ? TX(652) : TX(5028))); }), kind3_66040); bool yes_66047 = less(want_66041, Value(((less(get(q2_66039, NM(188), SITE(95163)), Value(0.0), 1) && !truthy(get(q2_66039, NM(1262), SITE(95164)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t139254 = ({ const Value t139252 = get(self, NM(128), SITE(95165)); truthy(t139252) ? t139252 : Value((!truthy(in__66042) && !truthy(({ const Value t139251 = ({ const Value t139250 = kin5_66045; !truthy(t139250) ? t139250 : Value(less(get(q2_66039, NM(188), SITE(95166)), Value(0.0), 1)); }); !truthy(t139251) ? t139251 : Value(!yes_66047); })))); }); truthy(t139254) ? t139254 : ({ const bool t139253 = less(get(q2_66039, NM(188), SITE(95167)), Value(0.0), 0); !t139253 ? Value(t139253) : get(self, NM(3092), SITE(95168)); }); }))) {
{
(void)({ const double t139255 = (yes_66047 ? 1.0 : 0.0); set(q2_66039, NM(188), Value(t139255), SITE(95169)); t139255; });
(void)({ const double t139256 = 1.0; set(q2_66039, NM(202), Value(t139256), SITE(95170)); t139256; });
(void)({ const bool t139257 = false; set(q2_66039, NM(1262), Value(t139257), SITE(95171)); t139257; });
if (!yes_66047) {
(void)({ const double t139258 = 0.0; set(q2_66039, NM(742), Value(t139258), SITE(95172)); t139258; });
}
return Value(false);
}
}
if (less(get(q2_66039, NM(188), SITE(95173)), Value(0.0), 0)) {
(void)({ const double t139259 = 0.0; set(q2_66039, NM(188), Value(t139259), SITE(95174)); t139259; });
}
if (equal(get(q2_66039, NM(188), SITE(95175)), Value(0.0))) {
{
if (!yes_66047) {
return Value(false);
}
if (!truthy(may_66044)) {
return Value(true);
}
(void)({ const double t139260 = 0.0001; set(q2_66039, NM(188), Value(t139260), SITE(95176)); t139260; });
(void)({ const double t139261 = 1.0; set(q2_66039, NM(202), Value(t139261), SITE(95177)); t139261; });
(void)({ const bool t139262 = false; set(q2_66039, NM(1262), Value(t139262), SITE(95178)); t139262; });
}
}
if (!yes_66047) {
(void)({ const bool t139263 = true; set(q2_66039, NM(1262), Value(t139263), SITE(95179)); t139263; });
} else {
if (truthy(({ const Value t139264 = get(q2_66039, NM(1262), SITE(95180)); !truthy(t139264) ? t139264 : Value(less(get(q2_66039, NM(202), SITE(95181)), Value(0.85), 1)); }))) {
(void)({ const bool t139265 = false; set(q2_66039, NM(1262), Value(t139265), SITE(95182)); t139265; });
}
}
if (truthy(get(q2_66039, NM(1262), SITE(95183)))) {
{
(void)({ const Value t139266 = q2_66039; const Value t139268 = get(t139266, NM(202), SITE(95184)); const double t139269 = (num(t139268) - ({ Value t139270 = get(self, NM(1271), SITE(95185)); (num(t139270) / num(element(T6_66046, 1.0))); })); set(t139266, NM(202), Value(t139269), SITE(95186)); t139269; });
if (less(get(q2_66039, NM(202), SITE(95187)), Value(0.0), 2)) {
{
(void)({ const double t139271 = 0.0; set(q2_66039, NM(188), Value(t139271), SITE(95188)); t139271; });
(void)({ const double t139272 = 1.0; set(q2_66039, NM(202), Value(t139272), SITE(95189)); t139272; });
(void)({ const bool t139273 = false; set(q2_66039, NM(1262), Value(t139273), SITE(95190)); t139273; });
(void)({ const double t139274 = 0.0; set(q2_66039, NM(742), Value(t139274), SITE(95191)); t139274; });
}
}
}
} else {
{
(void)({ const double t139277 = Jmin(1.0, num(({ Value t139276 = get(q2_66039, NM(188), SITE(95192)); add(t139276, Value(({ Value t139275 = get(self, NM(1271), SITE(95193)); (num(t139275) / num(element(T6_66046, 0.0))); }))); }))); set(q2_66039, NM(188), Value(t139277), SITE(95194)); t139277; });
(void)({ const double t139280 = Jmin(1.0, num(({ Value t139279 = get(q2_66039, NM(202), SITE(95195)); add(t139279, Value(({ Value t139278 = get(self, NM(1271), SITE(95196)); (num(t139278) / num(element(T6_66046, 1.0))); }))); }))); set(q2_66039, NM(202), Value(t139280), SITE(95197)); t139280; });
}
}
return Value(false);
}
// at 55993
Value w10682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67786 = c[0]; Value Y_67787 = c[1]; Value f3_67788 = c[2]; Value t143785 = c[3]; if (t143785.undef()) t143785 = Value(object()); Value o_67789 = t143785; 
Value x_67790 = get(self, NM(7), SITE(99132));
(void)({ const Value t143786 = x_67790; invoke(t143786, NM(35), SITE(99133), nullptr, uint32_t(0)); });
(void)({ const Value t143787 = x_67790; ({ const Value t143788[] = {X_67786, Y_67787}; invoke(t143787, NM(201), SITE(99134), t143788, uint32_t(2)); }); });
(void)({ const Value t143789 = x_67790; ({ const Value t143790[] = {Value(({ double t143794 = ({ Value t143792 = get(self, NM(164), SITE(99135)); (num(t143792) * num(({ const Value t143791 = get(o_67789, NM(145), SITE(99136)); truthy(t143791) ? t143791 : Value(1.0); }))); }); (t143794 * num(({ const Value t143793 = get(o_67789, NM(78), SITE(99137)); truthy(t143793) ? t143793 : Value(1.0); }))); })), Value(({ double t143796 = (-num(get(self, NM(164), SITE(99138)))); (t143796 * num(({ const Value t143795 = get(o_67789, NM(78), SITE(99139)); truthy(t143795) ? t143795 : Value(1.0); }))); }))}; invoke(t143789, NM(176), SITE(99140), t143790, uint32_t(2)); }); });
if (truthy(get(o_67789, NM(834), SITE(99141)))) {
(void)({ const Value t143797 = x_67790; ({ const Value t143798[] = {get(o_67789, NM(834), SITE(99142))}; invoke(t143797, NM(629), SITE(99143), t143798, uint32_t(1)); }); });
}
Value was_67791 = get(self, NM(164), SITE(99144));
if (truthy(get(o_67789, NM(78), SITE(99145)))) {
(void)({ const Value t143799 = self; const Value t143801 = get(t143799, NM(164), SITE(99146)); const double t143802 = (num(t143801) * num(get(o_67789, NM(78), SITE(99147)))); set(t143799, NM(164), Value(t143802), SITE(99148)); t143802; });
}
(void)({ const Value t143804 = ({ const Value t143803 = TX(91); set(x_67790, NM(178), t143803, SITE(99149)); t143803; }); set(x_67790, NM(177), t143804, SITE(99150)); t143804; });
(void)({ const Value t143805[] = {self}; call(f3_67788, undefined, t143805, uint32_t(1)); });
(void)({ const Value t143806 = was_67791; set(self, NM(164), t143806, SITE(99151)); t143806; });
(void)({ const Value t143807 = x_67790; invoke(t143807, NM(40), SITE(99152), nullptr, uint32_t(0)); });
return undefined;
}
// boxjack 56413
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value p_67986 = c[0]; Value t144202 = c[1]; if (t144202.undef()) t144202 = Value(0.95); Value h4_67987 = t144202; 
(void)({ const Value t144203 = p_67986; ({ const Value t144204[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t144203, NM(341), SITE(99391), t144204, uint32_t(3)); }); });
for (Walk t144205(listed({Value((-1.0)), Value(1.0)})); t144205.next();) { Value d_67988 = t144205.now();
{
(void)({ const Value t144206 = p_67986; ({ const Value t144207[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_67988) * 0.3)), Value(0.07)})}), TX(7346), Value(0.045)}; invoke(t144206, NM(285), SITE(99392), t144207, uint32_t(3)); }); });
(void)({ const Value t144208 = p_67986; ({ const Value t144209[] = {Value((num(d_67988) * 0.3)), Value(0.035), Value(0.035), TX(552)}; invoke(t144208, NM(143), SITE(99393), t144209, uint32_t(4)); }); });
}
}
(void)({ const Value t144210 = p_67986; ({ const Value t144211[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(7346), Value(1.0), Value(0.01)}; invoke(t144210, NM(158), SITE(99394), t144211, uint32_t(7)); }); });
(void)({ const Value t144212 = p_67986; ({ const Value t144213[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_67987) - 0.86))), TX(7351)}; invoke(t144212, NM(158), SITE(99395), t144213, uint32_t(5)); }); });
(void)({ const Value t144214 = p_67986; ({ const Value t144215[] = {Value((-0.19)), Value((num(h4_67987) - 0.06)), Value(0.38), Value(0.045), TX(1747), Value(1.0), Value(0.01)}; invoke(t144214, NM(158), SITE(99396), t144215, uint32_t(7)); }); });
(void)({ const Value t144216 = p_67986; ({ const Value t144217[] = {listed({listed({Value((-0.18)), Value((num(h4_67987) - 0.02))}), listed({Value((-0.2)), add(h4_67987, Value(0.03))})}), TX(1747), Value(0.02)}; invoke(t144216, NM(204), SITE(99397), t144217, uint32_t(3)); }); });
(void)({ const Value t144218 = p_67986; ({ const Value t144219[] = {listed({listed({Value(0.18), Value((num(h4_67987) - 0.02))}), listed({Value(0.2), add(h4_67987, Value(0.03))})}), TX(1747), Value(0.02)}; invoke(t144218, NM(204), SITE(99398), t144219, uint32_t(3)); }); });
(void)({ const Value t144220 = p_67986; ({ const Value t144221[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1888, Value(0.018)}; invoke(t144220, NM(285), SITE(99399), t144221, uint32_t(3)); }); });
return undefined;
}
// hung 56960
Value w10794(const Call& c) { (void)c;     Value p_68180 = c[0]; Value t144871 = c[1]; if (t144871.undef()) t144871 = Value(object()); Value s2_68181 = t144871; 
(void)({ const Value t144872 = p_68180; ({ const Value t144873[] = {Value(0.5), Value(0.1), Value(function(w10795, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t144872, NM(419), SITE(99751), t144873, uint32_t(6)); }); });
if (truthy(get(s2_68181, NM(2424), SITE(99752)))) {
(void)({ const Value t144874 = p_68180; ({ const Value t144875[] = {TX(7511), Value(0.0), TX(4670), Value(0.014)}; invoke(t144874, NM(248), SITE(99753), t144875, uint32_t(4)); }); });
}
(void)({ const Value t144876 = p_68180; ({ const Value t144877[] = {Value(0.0), Value(0.0), Value(function(w10796, "", 1, {s2_68181}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t144876, NM(419), SITE(99754), t144877, uint32_t(6)); }); });
return undefined;
}
// begin 59222
Value w10938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_68838 = c[0]; Value sig_68839 = c[1]; 
if (!equal(d_68838, get(self, NM(248), SITE(100562)))) {
(void)({ const Value t146153 = self; invoke(t146153, NM(199), SITE(100563), nullptr, uint32_t(0)); });
}
(void)({ const Value t146154 = d_68838; set(self, NM(248), t146154, SITE(100564)); t146154; });
(void)({ const Value t146155 = sig_68839; set(self, NM(2654), t146155, SITE(100565)); t146155; });
({ const Value t146156 = self; const Value t146158 = get(t146156, NM(146), SITE(100566)); const double t146159 = (num(t146158) + 1.0); set(t146156, NM(146), Value(t146159), SITE(100567)); t146159; });
(void)({ const double t146160 = 320000.0; set(self, NM(12), Value(t146160), SITE(100568)); t146160; });
(void)({ const double t146162 = ({ const double t146161 = 0.0; set(self, NM(355), Value(t146161), SITE(100569)); t146161; }); set(self, NM(67), Value(t146162), SITE(100570)); t146162; });
if ((Jmod(num(get(self, NM(146), SITE(100571))), 40.0) == 0.0)) {
{
for (Walk t146163(get(self, NM(265), SITE(100572))); t146163.next();) { const Value t146164 = listOf(t146163.now()); Value k_68840 = element(t146164, 0.0); Value e_68841 = element(t146164, 1.0);
if (({ double t146167 = ({ Value t146165 = get(self, NM(146), SITE(100573)); (num(t146165) - num(get(e_68841, NM(3094), SITE(100574)))); }); (t146167 > (({ Value t146166 = get(self, NM(3175), SITE(100575)); less(t146166, Value((G.MOST9_2080 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t146168 = self; ({ const Value t146169[] = {k_68840, e_68841}; invoke(t146168, NM(1084), SITE(100576), t146169, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2199), SITE(100577)), NM(198), SITE(100578)), Value(4000.0), 1)) {
(void)({ const Value t146170 = get(self, NM(2199), SITE(100579)); invoke(t146170, NM(199), SITE(100580), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// P15 60717
Value f11067(double u_69687, double v_69688, double z_69689, Value e_69683, Value D10_69678) { Globals& G = *now_; 
return (truthy(e_69683) ? listed({Value(((num(get(G.TOWER_2126, NM(114), SITE(101396))) - 0.02) - z_69689)), add(get(G.TOWER_2126, NM(8), SITE(101397)), Value(v_69688)), Value((num(add(D10_69678, get(G.TOWER_2126, NM(419), SITE(101398)))) - u_69687))}) : listed({add(({ Value t147834 = get(G.TOWER_2126, NM(114), SITE(101399)); add(t147834, get(G.TOWER_2126, NM(132), SITE(101400))); }), Value(u_69687)), add(get(G.TOWER_2126, NM(8), SITE(101401)), Value(v_69688)), Value(((num(D10_69678) - 0.02) - z_69689))}));
}
// r 67836
Value w11217(const Call& c) { (void)c;   const Value T6_70638 = c.fn->held_()[0]; const Value e_70639 = c.fn->held_()[1];  Value n3_70641 = c[0]; 
return (equal(n3_70641, Value(3.0)) ? ({ Value t150442 = ({ const Value t150440 = T6_70638; ({ const Value t150441[] = {Value(3.0)}; invoke(t150440, NM(158), SITE(102848), t150441, uint32_t(1)); }); }); add(t150442, Value((num(e_70639) * 0.5))); }) : ({ const Value t150443 = T6_70638; ({ const Value t150444[] = {n3_70641}; invoke(t150443, NM(158), SITE(102849), t150444, uint32_t(1)); }); }));
}
// function 69487
Value w11389(const Call& c) { (void)c;     Value e_71554 = c[0]; 
return Value((less(get(e_71554, NM(359), SITE(104285)), Value(250.0), 1) && less(get(e_71554, NM(359), SITE(104286)), Value(300.0), 0)));
}
// out4 69542
Value w11398(const Call& c) { (void)c;     Value K2_71565 = c[0]; 
return Value((less(get(get(K2_71565, NM(192), SITE(104298)), NM(378), SITE(104299)), Value((-4.0)), 1) && less(get(get(K2_71565, NM(151), SITE(104300)), NM(134), SITE(104301)), Value(0.3), 0)));
}
// skull 71709
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72574 = c[0]; Value q2_72575 = c[1]; Value T6_72576 = c[2]; 
Value P15_72577 = ({ const Value t155431[] = {K2_72574, q2_72575, T6_72576}; call(G.at7_2395, undefined, t155431, uint32_t(3)); }); Value bone2_72578 = ({ const Value t155432 = K2_72574; ({ const Value t155433[] = {({ const Value t155434 = K2_72574; ({ const Value t155435[] = {({ const Value t155436 = get(K2_72574, NM(192), SITE(105942)); ({ const Value t155437[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t155436, NM(297), SITE(105943), t155437, uint32_t(1)); }); }), get(get(K2_72574, NM(192), SITE(105944)), NM(79), SITE(105945)), Value(0.08)}; invoke(t155434, NM(264), SITE(105946), t155435, uint32_t(3)); }); })}; invoke(t155432, NM(263), SITE(105947), t155433, uint32_t(1)); }); });
(void)({ const Value t155438 = T6_72576; ({ const Value t155439[] = {get(T6_72576, NM(7), SITE(105948)), get(T6_72576, NM(8), SITE(105949)), Value(0.8)}; invoke(t155438, NM(341), SITE(105950), t155439, uint32_t(3)); }); });
(void)({ const Value t155440 = P15_72577; ({ const Value t155441[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t155442 = T6_72576; ({ const Value t155443[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t155442, NM(182), SITE(105951), t155443, uint32_t(1)); }); })}; invoke(t155440, NM(275), SITE(105952), t155441, uint32_t(2)); }); });
(void)({ const Value t155444 = P15_72577; ({ const Value t155445[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_72576, NM(269), SITE(105953)), Value(Jmax(2.6, (0.11 * num(get(T6_72576, NM(265), SITE(105954))))))}; invoke(t155444, NM(276), SITE(105955), t155445, uint32_t(3)); }); });
(void)({ const Value t155446 = P15_72577; ({ const Value t155447[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_72578, Value(Jmax(1.5, (0.075 * num(get(T6_72576, NM(265), SITE(105956))))))}; invoke(t155446, NM(276), SITE(105957), t155447, uint32_t(3)); }); });
(void)({ const Value t155448 = P15_72577; ({ const Value t155449[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_72578}; invoke(t155448, NM(275), SITE(105958), t155449, uint32_t(2)); }); });
(void)({ const Value t155450 = P15_72577; ({ const Value t155451[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t155452 = K2_72574; ({ const Value t155453[] = {G.BLACK9_2354, Value(0.8)}; invoke(t155452, NM(263), SITE(105959), t155453, uint32_t(2)); }); })}; invoke(t155450, NM(262), SITE(105960), t155451, uint32_t(4)); }); });
(void)({ const Value t155454 = P15_72577; ({ const Value t155455[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t155456 = K2_72574; ({ const Value t155457[] = {G.BLACK9_2354, Value(0.8)}; invoke(t155456, NM(263), SITE(105961), t155457, uint32_t(2)); }); })}; invoke(t155454, NM(262), SITE(105962), t155455, uint32_t(4)); }); });
if (less(({ const Value t155458 = T6_72576; ({ const Value t155459[] = {Value(3.0)}; invoke(t155458, NM(158), SITE(105963), t155459, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t155460(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t155460.next();) { const Value t155461 = listOf(t155460.now()); Value a2_72579 = element(t155461, 0.0); Value b_72580 = element(t155461, 1.0);
{
(void)({ const Value t155462 = P15_72577; ({ const Value t155463[] = {a2_72579, b_72580, Value(0.1), ({ const Value t155464 = T6_72576; ({ const Value t155465[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t155464, NM(182), SITE(105964), t155465, uint32_t(1)); }); }), Value(true)}; invoke(t155462, NM(262), SITE(105965), t155463, uint32_t(5)); }); });
(void)({ const Value t155466 = P15_72577; ({ const Value t155467[] = {a2_72579, add(b_72580, Value(0.1)), Value(0.05), ({ const Value t155468 = T6_72576; ({ const Value t155469[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t155468, NM(182), SITE(105966), t155469, uint32_t(1)); }); })}; invoke(t155466, NM(262), SITE(105967), t155467, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lights 71955
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72780 = c[0]; Value q2_72781 = c[1]; Value T6_72782 = c[2]; 
const Value t156014 = K2_72780; needObject(t156014); Value c2_72783 = get(t156014, NM(160), SITE(106338)); const Value t156015 = T6_72782; needObject(t156015); Value x_72784 = get(t156015, NM(7), SITE(106339)); Value y_72785 = get(t156015, NM(8), SITE(106340)); Value m3_72786 = get(t156015, NM(265), SITE(106341)); double t_72787 = Jmod(num(get(K2_72780, NM(154), SITE(106342))), 40.0); double n3_72788 = 3.0; Value go4_72789 = ({ const Value t156016[] = {Value(t_72787), Value(30.0), Value(31.2)}; call(G.ease_263, undefined, t156016, uint32_t(3)); }); double a2_72790 = ({ double t156019 = ({ Value t156017 = get(get(K2_72780, NM(192), SITE(106343)), NM(352), SITE(106344)); (num(t156017) * (1.0 - num(go4_72789))); }); (t156019 * num(({ const Value t156018[] = {Value(t_72787), Value(0.0), Value(4.0)}; call(G.ease_263, undefined, t156018, uint32_t(3)); }))); });
if ((a2_72790 < 0.02)) {
return undefined;
}
{ double j_72791 = 0.0;
for (; (j_72791 < n3_72788); (j_72791 = (j_72791 + 1.0))) {
{
Value X_72792 = ({ Value t156023 = ({ Value t156022 = add(x_72784, Value(((j_72791 - 1.0) * 13.0))); add(t156022, Value((5.0 * std::sin(({ double t156021 = (num(get(K2_72780, NM(154), SITE(106345))) * 0.4); (t156021 + j_72791); }))))); }); add(t156023, Value((num(go4_72789) * 300.0))); }); double Y_72793 = ({ double t156026 = ({ double t156025 = (num(y_72785) - 34.0); (t156025 - (8.0 * std::sin(({ double t156024 = (num(get(K2_72780, NM(154), SITE(106346))) * 0.3); (t156024 + (j_72791 * 2.0)); })))); }); (t156026 - (num(go4_72789) * 60.0)); });
(void)({ const Value t156027[] = {K2_72780, X_72792, Value(Y_72793), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_72790))}; call(G.glow2_2360, undefined, t156027, uint32_t(6)); });
(void)({ const Value t156030 = ({ const Value t156028 = K2_72780; ({ const Value t156029[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_72790)}; invoke(t156028, NM(263), SITE(106347), t156029, uint32_t(2)); }); }); set(c2_72783, NM(27), t156030, SITE(106348)); t156030; });
(void)({ const Value t156031 = c2_72783; invoke(t156031, NM(180), SITE(106349), nullptr, uint32_t(0)); });
(void)({ const Value t156032 = c2_72783; ({ const Value t156033[] = {X_72792, Value(Y_72793), Value(1.7), Value(0.0), Value(G.TAU36_2351)}; invoke(t156032, NM(196), SITE(106350), t156033, uint32_t(5)); }); });
(void)({ const Value t156034 = c2_72783; invoke(t156034, NM(182), SITE(106351), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_72786; undefined; });
return undefined;
}
// function 72930
Value w11705(const Call& c) { (void)c;   const Value town2_73127 = c.fn->held_()[0];  Value K2_73128 = c[0]; Value l_73129 = c[1]; Value T6_73130 = c[2]; 
for (Walk t156628(l_73129); t156628.next();) { Value p_73131 = t156628.now();
(void)({ const Value t156629 = K2_73128; ({ const Value t156630[] = {glue({TX(7921), get(T6_73130, NM(139), SITE(106650)), TX(129), get(T6_73130, NM(266), SITE(106651)), TX(129), get(p_73131, NM(141), SITE(106652))}), get(p_73131, NM(7), SITE(106653)), get(p_73131, NM(8), SITE(106654)), get(T6_73130, NM(265), SITE(106655)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w11706, "", 2, {p_73131, T6_73130, town2_73127}, 2)), Value(function(w11708, "", 1, {p_73131, T6_73130}, 2))}; invoke(t156629, NM(710), SITE(106656), t156630, uint32_t(7)); }); });
}
return undefined;
}
// ridge3 73676
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73223 = c[0]; Value k_73224 = c[1]; Value x_73225 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t156769[] = {sd_73223, k_73224, x_73225}; call(G.noise_265, undefined, t156769, uint32_t(3)); })))));
}
// lemonade 76159
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74647 = c[0]; Value q2_74648 = c[1]; Value T6_74649 = c[2]; 
Value P15_74650 = f139(K2_74647, T6_74649, undefined);
if (truthy(({ const Value t160364[] = {K2_74647}; call(G.out5_2534, undefined, t160364, uint32_t(1)); }))) {
(void)({ const Value t160365 = K2_74647; ({ const Value t160366[] = {add(get(q2_74648, NM(78), SITE(108965)), Value(0.3)), add(get(q2_74648, NM(139), SITE(108966)), Value(0.5)), ({ const Value t160367[] = {K2_74647, get(q2_74648, NM(141), SITE(108967)), made(SHAPE(1861), {Value(1.0), Value(0.78)})}; call(G.kids_475, undefined, t160367, uint32_t(3)); })}; invoke(t160365, NM(157), SITE(108968), t160366, uint32_t(3)); }); });
}
(void)({ const Value t160368 = P15_74650; ({ const Value t160369[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t160368, NM(113), SITE(108969), t160369, uint32_t(5)); }); });
(void)({ const Value t160370[] = {P15_74650, TX(8221), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2543, undefined, t160370, uint32_t(7)); });
(void)({ const Value t160371 = P15_74650; ({ const Value t160372[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t160371, NM(285), SITE(108970), t160372, uint32_t(5)); }); });
if (!truthy(({ const Value t160373[] = {K2_74647}; call(G.out5_2534, undefined, t160373, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t160374 = K2_74647; ({ const Value t160375[] = {Value((num(get(q2_74648, NM(78), SITE(108971))) - 1.5)), get(q2_74648, NM(139), SITE(108972)), ({ const Value t160376[] = {K2_74647, add(get(q2_74648, NM(141), SITE(108973)), Value(1.0)), made(SHAPE(1442), {Value(1.0), TX(1317)})}; call(G.kids_475, undefined, t160376, uint32_t(3)); })}; invoke(t160374, NM(157), SITE(108974), t160375, uint32_t(3)); }); });
(void)({ const Value t160377[] = {K2_74647, q2_74648, Value(1.9), made(SHAPE(264), {Value((-1.0)), TX(977)})}; call(G.one4_2537, undefined, t160377, uint32_t(4)); });
return undefined;
}
// sheepdrive 76362
Value w12017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74765 = c[0]; Value q2_74766 = c[1]; Value T6_74767 = c[2]; 
Value g_74768 = ({ const Value t160702[] = {K2_74765, Value(90.0), Value(1.0), Value((num(({ const Value t160703 = T6_74767; ({ const Value t160704[] = {Value(1.0)}; invoke(t160703, NM(158), SITE(109164), t160704, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t160702, uint32_t(4)); }); Value d_74769 = ({ const Value t160705 = get(g_74768, NM(145), SITE(109165)); truthy(t160705) ? t160705 : Value(1.0); });
{ double e_74770 = 0.0;
for (; (e_74770 < 16.0); (e_74770 = (e_74770 + 1.0))) {
(void)({ const Value t160707 = K2_74765; ({ const Value t160708[] = {TX(1589), Value(({ Value t160712 = ({ Value t160709 = get(q2_74766, NM(78), SITE(109166)); add(t160709, get(g_74768, NM(7), SITE(109167))); }); (num(t160712) - (num(d_74769) * ({ double t160711 = (e_74770 * 1.15); (t160711 + (num(({ const Value t160710[] = {get(q2_74766, NM(141), SITE(109168)), Value(e_74770)}; call(G.hash_264, undefined, t160710, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t160714 = get(q2_74766, NM(139), SITE(109169)); add(t160714, Value((num(({ const Value t160713[] = {get(q2_74766, NM(141), SITE(109170)), Value(e_74770), Value(2.0)}; call(G.hash_264, undefined, t160713, uint32_t(3)); })) * 2.4))); }), made(SHAPE(501), {d_74769, Value(({ double t160715 = (num(get(K2_74765, NM(154), SITE(109171))) * 4.0); (t160715 + (e_74770 * 1.7)); })), (truthy(Jmod(e_74770, 9.0)) ? TX(8238) : TX(987)), TX(8239)})}; invoke(t160707, NM(1114), SITE(109172), t160708, uint32_t(4)); }); });
} }
(void)({ const Value t160716 = K2_74765; ({ const Value t160717[] = {TX(869), Value(({ Value t160719 = ({ Value t160718 = get(q2_74766, NM(78), SITE(109173)); add(t160718, get(g_74768, NM(7), SITE(109174))); }); (num(t160719) - (num(d_74769) * 20.6)); })), get(q2_74766, NM(139), SITE(109175)), made(SHAPE(501), {d_74769, Value((num(get(K2_74765, NM(154), SITE(109176))) * 7.0)), TX(8240), TX(8232)})}; invoke(t160716, NM(1114), SITE(109177), t160717, uint32_t(4)); }); });
(void)f2872(K2_74765, q2_74766, ({ Value t160720 = get(g_74768, NM(7), SITE(109178)); (num(t160720) - (num(d_74769) * 23.6)); }), d_74769, 1.0, T6_74767, MISSING);
return undefined;
}
// function 76424
Value w12025(const Call& c) { (void)c;   const Value P15_74804 = c.fn->held_()[0]; const double h4_74805 = num(c.fn->held_()[1]); const Value T6_74801 = c.fn->held_()[2]; const double up6_74806 = num(c.fn->held_()[3]);   
(void)({ const Value t160782 = P15_74804; ({ const Value t160783[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_74805))}), listed({Value((-0.2)), Value((0.15 + h4_74805))}), listed({Value((-0.19)), Value((0.27 + h4_74805))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_74801, NM(265), SITE(109206))))))}; invoke(t160782, NM(276), SITE(109207), t160783, uint32_t(3)); }); });
(void)({ const Value t160784 = P15_74804; ({ const Value t160785[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_74805))}), listed({Value((-0.15)), Value((0.09 + h4_74805))}), listed({Value((-0.06)), Value((0.15 + h4_74805))}), listed({Value(0.05), Value(((0.15 + h4_74805) + up6_74806))}), listed({Value(0.1), Value((0.1 + h4_74805))}), listed({Value(0.09), Value((0.01 + h4_74805))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t160784, NM(275), SITE(109208), t160785, uint32_t(2)); }); });
(void)({ const Value t160786 = P15_74804; ({ const Value t160787[] = {listed({listed({Value(0.03), Value(((0.12 + h4_74805) + up6_74806))}), listed({Value(0.05), Value(((0.2 + h4_74805) + up6_74806))}), listed({Value(0.11), Value(((0.2 + h4_74805) + up6_74806))}), listed({Value(0.18), Value(((0.13 + h4_74805) + up6_74806))}), listed({Value(0.1), Value(((0.09 + h4_74805) + up6_74806))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t160786, NM(275), SITE(109209), t160787, uint32_t(2)); }); });
(void)({ const Value t160788 = P15_74804; ({ const Value t160789[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_74805))}), listed({Value(0.04), Value(((0.13 + h4_74805) + up6_74806))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t160788, NM(276), SITE(109210), t160789, uint32_t(3)); }); });
return undefined;
}
// function 77126
Value w12103(const Call& c) { (void)c;     const Value t161994 = listOf(c[0]); Value a2_75266 = element(t161994, 0.0); Value b_75267 = element(t161994, 1.0); 
return listed({Value((-num(a2_75266))), b_75267});
}
// at18 77195
Value f12107(double a2_75308, double b_75309, Value u_75310, double vx_75300, double vy_75301) { Globals& G = *now_; 
return listed({({ const Value t162245[] = {Value(a2_75308), Value(vx_75300), u_75310}; call(G.mix3_261, undefined, t162245, uint32_t(3)); }), ({ const Value t162246[] = {Value(b_75309), Value(vy_75301), u_75310}; call(G.mix3_261, undefined, t162246, uint32_t(3)); })});
}
// raft 77467
Value f12131(double a2_75488, Value q2_75489, Value P15_75486) { 
(void)({ const Value t162647 = P15_75486; ({ const Value t162648[] = {listed({listed({Value((a2_75488 - 3.0)), Value(0.1)}), listed({Value((a2_75488 - 3.2)), Value(0.7)}), listed({Value((a2_75488 - 2.6)), Value(1.0)}), listed({Value((a2_75488 + 2.6)), Value(1.0)}), listed({Value((a2_75488 + 3.3)), Value(0.8)}), listed({Value((a2_75488 + 3.0)), Value(0.1)})}), q2_75489}; invoke(t162647, NM(275), SITE(110349), t162648, uint32_t(2)); }); });
(void)({ const Value t162649 = P15_75486; ({ const Value t162650[] = {listed({listed({listed({Value((a2_75488 - 2.8)), Value(0.55)}), listed({Value((a2_75488 + 2.9)), Value(0.55)})})}), ({ const Value t162651 = q2_75489; ({ const Value t162652[] = {Value(function(w12132, "", 1, {}, 2))}; invoke(t162651, NM(16), SITE(110350), t162652, uint32_t(1)); }); }), Value(1.0)}; invoke(t162649, NM(276), SITE(110351), t162650, uint32_t(3)); }); });
(void)({ const Value t162653 = P15_75486; ({ const Value t162654[] = {Value((a2_75488 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t162653, NM(113), SITE(110352), t162654, uint32_t(5)); }); });
(void)({ const Value t162655 = P15_75486; ({ const Value t162656[] = {Value((a2_75488 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t162655, NM(113), SITE(110353), t162656, uint32_t(5)); }); });
(void)({ const Value t162657 = P15_75486; ({ const Value t162658[] = {listed({listed({listed({Value((a2_75488 - 1.8)), Value(1.1)}), listed({Value((a2_75488 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_75488 + 1.4)), Value(1.1)}), listed({Value((a2_75488 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t162657, NM(276), SITE(110354), t162658, uint32_t(3)); }); });
return undefined;
}
// P25 78589
Value w12230(const Call& c) { (void)c;     Value t_75881 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_75881 : ({ const Value t163128[] = {t_75881}; construct(global(NM(397), SITE(110525)), t163128, uint32_t(1)); }));
}
// rhinos 78847
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76093 = c[0]; Value q2_76094 = c[1]; Value T6_76095 = c[2]; 
(void)({ Value t163441 = ({ const Value t163440[] = {T6_76095, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t163440, uint32_t(4)); }); f2924(K2_76093, q2_76094, T6_76095, TX(8352), t163441, 11.0, made(SHAPE(1939), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 79393
Value w12353(const Call& c) { (void)c;   const double k_76492 = num(c.fn->held_()[0]);  Value q2_76498 = c[0]; 
return (({ double t164615 = std::fabs((num(element(q2_76498, 0.0)) - k_76492)); (t164615 < (num(element(q2_76498, 2.0)) * 0.5)); }) ? ({ Value t164614 = element(q2_76498, 1.0); add(t164614, Value(({ double t164613 = ((num(element(q2_76498, 2.0)) * 0.8) * 0.9); (t164613 * std::sqrt((1.0 - Jpow(({ double t164612 = (num(element(q2_76498, 0.0)) - k_76492); (t164612 / num(element(q2_76498, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// lodge 79505
Value w12371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76571 = c[0]; Value i_76572 = c[1]; Value T6_76573 = c[2]; 
if (!truthy(({ const Value t164837[] = {K2_76571, i_76572, Value((-44.0)), Value(44.0)}; call(G.wide2_2651, undefined, t164837, uint32_t(4)); }))) {
return undefined;
}
Value P15_76574 = ({ const Value t164838[] = {K2_76571, i_76572, T6_76573}; call(G.at8_2650, undefined, t164838, uint32_t(3)); }); Value th2_76575 = ({ const Value t164839 = T6_76573; ({ const Value t164840[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t164839, NM(270), SITE(111597), t164840, uint32_t(1)); }); }); Value wood5_76576 = ({ const Value t164841 = T6_76573; ({ const Value t164842[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t164841, NM(270), SITE(111598), t164842, uint32_t(1)); }); }); Value n3_76577 = ({ const Value t164843[] = {K2_76571, get(i_76572, NM(137), SITE(111599))}; call(G.lamp4_2614, undefined, t164843, uint32_t(2)); });
for (Walk t164844(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t164844.next();) { Value x_76578 = t164844.now();
{
(void)({ const Value t164845 = P15_76574; ({ const Value t164846[] = {Value((num(x_76578) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_76576}; invoke(t164845, NM(113), SITE(111600), t164846, uint32_t(5)); }); });
(void)({ const Value t164847 = P15_76574; ({ const Value t164848[] = {listed({listed({Value((num(x_76578) - 2.5)), Value(0.5)}), listed({Value((num(x_76578) - 2.6)), Value(2.4)}), listed({x_76578, Value(3.7)}), listed({add(x_76578, Value(2.6)), Value(2.4)}), listed({add(x_76578, Value(2.5)), Value(0.5)})}), ({ const Value t164849 = K2_76571; ({ const Value t164850[] = {({ const Value t164851 = K2_76571; ({ const Value t164852[] = {({ const Value t164853 = K2_76571; ({ const Value t164854[] = {({ const Value t164855 = get(K2_76571, NM(192), SITE(111601)); ({ const Value t164856[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t164855, NM(297), SITE(111602), t164856, uint32_t(1)); }); }), get(get(K2_76571, NM(192), SITE(111603)), NM(79), SITE(111604)), Value((0.16 * (1.0 - num(n3_76577))))}; invoke(t164853, NM(264), SITE(111605), t164854, uint32_t(3)); }); }), G.WARM12_2619, Value((0.55 * num(n3_76577)))}; invoke(t164851, NM(264), SITE(111606), t164852, uint32_t(3)); }); })}; invoke(t164849, NM(263), SITE(111607), t164850, uint32_t(1)); }); })}; invoke(t164847, NM(275), SITE(111608), t164848, uint32_t(2)); }); });
(void)({ const Value t164857 = P15_76574; ({ const Value t164858[] = {listed({listed({Value((num(x_76578) - 0.6)), Value(0.5)}), listed({x_76578, Value(2.6)}), listed({add(x_76578, Value(0.6)), Value(0.5)})}), ({ const Value t164859 = T6_76573; ({ const Value t164860[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t164859, NM(270), SITE(111609), t164860, uint32_t(1)); }); })}; invoke(t164857, NM(275), SITE(111610), t164858, uint32_t(2)); }); });
}
}
(void)({ const Value t164861 = P15_76574; ({ const Value t164862[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_76576}; invoke(t164861, NM(113), SITE(111611), t164862, uint32_t(5)); }); });
(void)({ const Value t164863 = P15_76574; ({ const Value t164864[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t164865 = K2_76571; ({ const Value t164866[] = {({ const Value t164867 = K2_76571; ({ const Value t164868[] = {({ const Value t164869 = K2_76571; ({ const Value t164870[] = {({ const Value t164871 = get(K2_76571, NM(192), SITE(111612)); ({ const Value t164872[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t164871, NM(297), SITE(111613), t164872, uint32_t(1)); }); }), get(get(K2_76571, NM(192), SITE(111614)), NM(79), SITE(111615)), Value((0.16 * (1.0 - num(n3_76577))))}; invoke(t164869, NM(264), SITE(111616), t164870, uint32_t(3)); }); }), G.WARM12_2619, Value((0.75 * num(n3_76577)))}; invoke(t164867, NM(264), SITE(111617), t164868, uint32_t(3)); }); })}; invoke(t164865, NM(263), SITE(111618), t164866, uint32_t(1)); }); })}; invoke(t164863, NM(113), SITE(111619), t164864, uint32_t(5)); }); });
(void)({ const Value t164873 = P15_76574; ({ const Value t164874[] = {({ const Value t164875 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t164876[] = {Value(function(w12372, "", 1, {}, 2))}; invoke(t164875, NM(16), SITE(111620), t164876, uint32_t(1)); }); }), wood5_76576, Value(Jmax(1.3, (0.24 * num(get(P15_76574, NM(265), SITE(111621))))))}; invoke(t164873, NM(276), SITE(111622), t164874, uint32_t(3)); }); });
(void)({ const Value t164877 = P15_76574; ({ const Value t164878[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_76575}; invoke(t164877, NM(275), SITE(111623), t164878, uint32_t(2)); }); });
(void)({ const Value t164879 = P15_76574; ({ const Value t164880[] = {({ const Value t164881 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t164882[] = {Value(function(w12373, "", 1, {}, 2))}; invoke(t164881, NM(16), SITE(111624), t164882, uint32_t(1)); }); }), ({ const Value t164883[] = {K2_76571}; call(G.SKIRT_2647, undefined, t164883, uint32_t(1)); }), Value(0.8)}; invoke(t164879, NM(276), SITE(111625), t164880, uint32_t(3)); }); });
{ double j_76581 = 0.0;
for (; (j_76581 < 4.0); (j_76581 = (j_76581 + 1.0))) {
(void)({ const Value t164885 = K2_76571; ({ const Value t164886[] = {Value(({ double t164887 = (num(get(i_76572, NM(78), SITE(111626))) - 9.0); (t164887 + (j_76581 * 5.0)); })), Value((num(get(i_76572, NM(139), SITE(111627))) - 1.0)), ({ Obj* t164888 = object(5); copyInto(t164888, ({ const Value t164889 = K2_76571; ({ const Value t164890[] = {Value(Jmod(num(({ Value t164891 = get(i_76572, NM(137), SITE(111628)); add(t164891, Value(j_76581)); })), 71.0))}; invoke(t164889, NM(379), SITE(111629), t164890, uint32_t(1)); }); })); t164888->put(NM(144), TX(1224)); t164888->put(NM(756), TX(1288)); t164888->put(NM(104), Value((truthy(double(i32(j_76581) & i32(1.0))) ? 2.0 : 0.0))); t164888->put(NM(105), TX(2118)); Value{t164888}; })}; invoke(t164885, NM(157), SITE(111630), t164886, uint32_t(3)); }); });
} }
(void)({ const Value t164892 = K2_76571; ({ const Value t164893[] = {made(SHAPE(507), {TX(579), add(get(i_76572, NM(78), SITE(111631)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2116), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_76572, NM(139), SITE(111632))) - 2.0)), get(get(K2_76571, NM(150), SITE(111633)), NM(42), SITE(111634))}; invoke(t164892, NM(1583), SITE(111635), t164893, uint32_t(3)); }); });
if (less(n3_76577, Value(0.01), 1)) {
for (Walk t164894(listed({Value((-15.0)), Value(15.0)})); t164894.next();) { Value x_76582 = t164894.now();
(void)({ const Value t164895[] = {K2_76571, ({ const Value t164896 = P15_76574; ({ const Value t164897[] = {x_76582}; invoke(t164896, NM(114), SITE(111636), t164897, uint32_t(1)); }); }), ({ const Value t164898 = P15_76574; ({ const Value t164899[] = {Value(2.2)}; invoke(t164898, NM(271), SITE(111637), t164899, uint32_t(1)); }); }), Value((3.0 * num(get(P15_76574, NM(265), SITE(111638))))), G.WARM12_2619, Value((0.5 * num(n3_76577)))}; call(G.glow2_2360, undefined, t164895, uint32_t(6)); });
}
}
(void)({ double t164900 = (num(get(i_76572, NM(78), SITE(111639))) - 18.5); Value t164901 = get(i_76572, NM(139), SITE(111640)); Value t164902 = get(i_76572, NM(137), SITE(111641)); f2923(K2_76571, TX(82), Value(t164900), t164901, Value(9.0), t164902, get(T6_76573, NM(270), SITE(111642)), undefined, undefined); });
return undefined;
}
// sheepfold 79629
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76648 = c[0]; Value i_76649 = c[1]; Value T6_76650 = c[2]; 
if (!truthy(({ const Value t165144[] = {K2_76648, i_76649, Value((-18.0)), Value(18.0)}; call(G.wide2_2651, undefined, t165144, uint32_t(4)); }))) {
return undefined;
}
Value P15_76651 = ({ const Value t165145[] = {K2_76648, i_76649, T6_76650}; call(G.at8_2650, undefined, t165145, uint32_t(3)); }); Value s2_76652 = ({ const Value t165146 = T6_76650; ({ const Value t165147[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t165146, NM(270), SITE(111809), t165147, uint32_t(1)); }); });
(void)({ const Value t165148 = K2_76648; ({ const Value t165149[] = {made(SHAPE(1972), {get(i_76649, NM(78), SITE(111810)), add(get(i_76649, NM(139), SITE(111811)), Value(1.0)), get(i_76649, NM(137), SITE(111812)), get(T6_76650, NM(158), SITE(111813)), TX(1589)}), TX(1589), made(SHAPE(1407), {Value(9.0), Value(16.0)})}; invoke(t165148, NM(1557), SITE(111814), t165149, uint32_t(3)); }); });
Value l_76653 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_76654 = 0.0;
for (; (e_76654 <= 22.0); (e_76654 = (e_76654 + 1.0))) {
(void)({ const Value t165151 = l_76653; ({ const Value t165152[] = {listed({Value(((-11.0) + e_76654)), Value((0.95 + (0.14 * num(({ const Value t165153[] = {get(i_76649, NM(137), SITE(111815)), Value(e_76654)}; call(G.hash_264, undefined, t165153, uint32_t(2)); })))))})}; invoke(t165151, NM(2), SITE(111816), t165152, uint32_t(1)); }); });
} }
(void)({ const Value t165154 = l_76653; ({ const Value t165155[] = {listed({Value(11.0), Value(0.0)})}; invoke(t165154, NM(2), SITE(111817), t165155, uint32_t(1)); }); });
(void)({ const Value t165156 = P15_76651; ({ const Value t165157[] = {l_76653, s2_76652}; invoke(t165156, NM(275), SITE(111818), t165157, uint32_t(2)); }); });
(void)({ const Value t165158 = P15_76651; ({ const Value t165159[] = {({ Arr* t165160 = array(2); t165160->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t165160, ({ const Value t165161 = global(NM(175), SITE(111819)); ({ const Value t165162[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w12387, "", 2, {}, 2))}; invoke(t165161, NM(131), SITE(111820), t165162, uint32_t(2)); }); })); Value{t165160}; }), ({ const Value t165163[] = {K2_76648}; call(G.SKIRT_2647, undefined, t165163, uint32_t(1)); }), Value(0.7)}; invoke(t165158, NM(276), SITE(111821), t165159, uint32_t(3)); }); });
(void)({ const Value t165164[] = {K2_76648, P15_76651, get(T6_76650, NM(270), SITE(111822)), get(i_76649, NM(137), SITE(111823)), made(SHAPE(1973), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7305, undefined, t165164, uint32_t(5)); });
(void)({ const Value t165165 = K2_76648; ({ const Value t165166[] = {Value((num(get(i_76649, NM(78), SITE(111824))) - 13.0)), get(i_76649, NM(139), SITE(111825)), ({ Obj* t165167 = object(4); copyInto(t165167, ({ const Value t165168 = K2_76648; ({ const Value t165169[] = {Value(Jmod(num(get(i_76649, NM(137), SITE(111826))), 47.0))}; invoke(t165168, NM(379), SITE(111827), t165169, uint32_t(1)); }); })); t165167->put(NM(104), Value(2.0)); t165167->put(NM(105), TX(8399)); t165167->put(NM(58), TX(1293)); Value{t165167}; })}; invoke(t165165, NM(157), SITE(111828), t165166, uint32_t(3)); }); });
(void)({ const Value t165170 = K2_76648; ({ const Value t165171[] = {TX(869), Value((num(get(i_76649, NM(78), SITE(111829))) - 15.0)), get(i_76649, NM(139), SITE(111830)), made(SHAPE(1867), {Value(1.0), TX(8371), Value((num(get(K2_76648, NM(154), SITE(111831))) * 5.0))})}; invoke(t165170, NM(1114), SITE(111832), t165171, uint32_t(4)); }); });
return undefined;
}
// function 80825
Value w12489(const Call& c) { Globals& G = *now_; (void)c;   const Value r_77146 = c.fn->held_()[0]; const Value S37_77143 = c.fn->held_()[1]; const Value P15_77144 = c.fn->held_()[2]; const Value mat5_77145 = c.fn->held_()[3];   
{ double e_77147 = 0.0;
for (; (e_77147 < 5.0); (e_77147 = (e_77147 + 1.0))) {
{
double x_77148 = ((-1.8) + (e_77147 * 0.86)); double n3_77149 = (3.0 + double(i32((num(({ const Value t166696[] = {Value((20.0 + e_77147))}; call(r_77146, undefined, t166696, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_77150 = ({ Value t166698 = G.PLASTIC_2670; element(t166698, Jmod(double(i32(num(({ double t166697 = (e_77147 * 2.0); add(Value(t166697), get(S37_77143, NM(141), SITE(112839))); }))) & i32(7.0)), 6.0)); });
{ double k_77151 = 0.0;
for (; (k_77151 < n3_77149); (k_77151 = (k_77151 + 1.0))) {
(void)({ const Value t166700 = P15_77144; ({ const Value t166701[] = {listed({listed({Value((x_77148 - 0.3)), Value((k_77151 * 0.16))}), listed({Value((x_77148 - 0.4)), Value(((k_77151 * 0.16) + 0.24))}), listed({Value((x_77148 + 0.4)), Value(((k_77151 * 0.16) + 0.24))}), listed({Value((x_77148 + 0.3)), Value((k_77151 * 0.16))})}), ({ const Value t166702[] = {(truthy(double(i32(k_77151) & i32(1.0))) ? ({ const Value t166703 = q2_77150; ({ const Value t166704[] = {Value(function(w12490, "", 1, {}, 2))}; invoke(t166703, NM(16), SITE(112840), t166704, uint32_t(1)); }); }) : q2_77150)}; call(mat5_77145, undefined, t166702, uint32_t(1)); })}; invoke(t166700, NM(275), SITE(112841), t166701, uint32_t(2)); }); });
} }
}
} }
{ double e_77153 = 0.0;
for (; (e_77153 < 3.0); (e_77153 = (e_77153 + 1.0))) {
{
double x_77154 = (2.4 + (e_77153 * 0.1)); double y_77155 = (e_77153 * 0.44);
(void)({ const Value t166706 = P15_77144; ({ const Value t166707[] = {listed({listed({Value((x_77154 - 0.16)), Value(y_77155)}), listed({Value((x_77154 - 0.17)), Value((y_77155 + 0.34))}), listed({Value((x_77154 - 0.06)), Value((y_77155 + 0.42))}), listed({Value((x_77154 + 0.14)), Value((y_77155 + 0.42))}), listed({Value((x_77154 + 0.17)), Value((y_77155 + 0.34))}), listed({Value((x_77154 + 0.17)), Value(y_77155)})}), ({ const Value t166708[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_77145, undefined, t166708, uint32_t(1)); })}; invoke(t166706, NM(275), SITE(112842), t166707, uint32_t(2)); }); });
}
} }
(void)({ const Value t166709 = P15_77144; ({ const Value t166710[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_77143, NM(269), SITE(112843)), Value(1.0)}; invoke(t166709, NM(276), SITE(112844), t166710, uint32_t(3)); }); });
(void)f2992(S37_77143, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2670, 0.34);
return undefined;
}
// hens 80864
Value w12494(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77170 = c[0]; 
const Value t166742 = S37_77170; needObject(t166742); Value P15_77171 = get(t166742, NM(832), SITE(112863)); Value mat5_77172 = get(t166742, NM(270), SITE(112864)); Value K2_77173 = get(t166742, NM(1157), SITE(112865)); Value cane2_77174 = ({ const Value t166743[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_77172, undefined, t166743, uint32_t(1)); });
(void)({ const Value t166744[] = {S37_77170, Value(0.2), ({ const Value t166745 = S37_77170; ({ const Value t166746[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166745, NM(1090), SITE(112866), t166746, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t166744, uint32_t(3)); });
(void)({ const Value t166747 = S37_77170; ({ const Value t166748[] = {Value(function(w12495, "", 0, {P15_77171, K2_77173, S37_77170, cane2_77174, mat5_77172}, 2))}; invoke(t166747, NM(594), SITE(112867), t166748, uint32_t(1)); }); });
(void)({ const Value t166749[] = {S37_77170, Value(0.6)}; call(G.seller_2685, undefined, t166749, uint32_t(2)); });
(void)({ const Value t166750[] = {S37_77170, listed({Value((-2.4))})}; call(G.buyers_2686, undefined, t166750, uint32_t(2)); });
return undefined;
}
// tea 80942
Value w12506(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77205 = c[0]; 
const Value t166903 = S37_77205; needObject(t166903); Value P15_77206 = get(t166903, NM(832), SITE(112976)); Value mat5_77207 = get(t166903, NM(270), SITE(112977)); Value K2_77208 = get(t166903, NM(1157), SITE(112978));
(void)({ const Value t166904[] = {S37_77205, Value(0.0), Value(3.4), Value(2.15), ({ const Value t166905 = S37_77205; ({ const Value t166906[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166905, NM(1090), SITE(112979), t166906, uint32_t(2)); }); })}; call(G.tarp_7325, undefined, t166904, uint32_t(5)); });
(void)({ const Value t166907[] = {S37_77205, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2676, undefined, t166907, uint32_t(4)); });
(void)({ const Value t166908 = P15_77206; ({ const Value t166909[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t166910[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_77207, undefined, t166910, uint32_t(1)); })}; invoke(t166908, NM(275), SITE(112980), t166909, uint32_t(2)); }); });
(void)({ const Value t166911 = S37_77205; ({ const Value t166912[] = {Value(function(w12507, "", 0, {P15_77206, S37_77205, K2_77208}, 2))}; invoke(t166911, NM(594), SITE(112981), t166912, uint32_t(1)); }); });
(void)f2993(S37_77205, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t166913 = S37_77205; ({ const Value t166914[] = {Value((-0.3)), Value(2.0)}; invoke(t166913, NM(1653), SITE(112982), t166914, uint32_t(2)); }); });
return undefined;
}
// function 82238
Value w12620(const Call& c) { (void)c;   const Value G21_77676 = c.fn->held_()[0];  Value g_77681 = c[0]; 
return Value(!equal(g_77681, get(G21_77676, NM(230), SITE(113504))));
}
// mirrorOf 82279
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77700 = c[0]; Value x_77701 = c[1]; Value y_77702 = c[2]; Value w_77703 = c[3]; Value h4_77704 = c[4]; Value t167937 = c[5]; if (t167937.undef()) t167937 = Value(0.3); Value a2_77705 = t167937; 
const Value t167938 = K2_77700; needObject(t167938); Value c2_77706 = get(t167938, NM(160), SITE(113512)); double r_77707 = (num(w_77703) / 2.0);
(void)(h4_77704 = Value(Jmax(1.0, num(h4_77704))));
(void)({ const Value t167943 = ({ const Value t167939 = K2_77700; ({ const Value t167940[] = {({ const Value t167941 = K2_77700; ({ const Value t167942[] = {get(get(K2_77700, NM(192), SITE(113513)), NM(79), SITE(113514)), G.BLACK12_2699, Value(0.2)}; invoke(t167941, NM(264), SITE(113515), t167942, uint32_t(3)); }); }), a2_77705}; invoke(t167939, NM(263), SITE(113516), t167940, uint32_t(2)); }); }); set(c2_77706, NM(27), t167943, SITE(113517)); t167943; });
(void)({ const Value t167944 = c2_77706; invoke(t167944, NM(180), SITE(113518), nullptr, uint32_t(0)); });
(void)({ const Value t167945 = c2_77706; ({ const Value t167946[] = {Value((num(x_77701) - r_77707)), y_77702}; invoke(t167945, NM(187), SITE(113519), t167946, uint32_t(2)); }); });
(void)({ const Value t167947 = c2_77706; ({ const Value t167948[] = {Value((num(x_77701) - (r_77707 * 0.94))), add(y_77702, Value((num(h4_77704) * 0.9))), Value((num(x_77701) - (r_77707 * 0.62))), add(y_77702, h4_77704)}; invoke(t167947, NM(243), SITE(113520), t167948, uint32_t(4)); }); });
(void)({ const Value t167949 = c2_77706; ({ const Value t167950[] = {add(x_77701, Value((r_77707 * 0.62))), add(y_77702, h4_77704)}; invoke(t167949, NM(186), SITE(113521), t167950, uint32_t(2)); }); });
(void)({ const Value t167951 = c2_77706; ({ const Value t167952[] = {add(x_77701, Value((r_77707 * 0.94))), add(y_77702, Value((num(h4_77704) * 0.9))), add(x_77701, Value(r_77707)), y_77702}; invoke(t167951, NM(243), SITE(113522), t167952, uint32_t(4)); }); });
(void)({ const Value t167953 = c2_77706; invoke(t167953, NM(185), SITE(113523), nullptr, uint32_t(0)); });
(void)({ const Value t167954 = c2_77706; invoke(t167954, NM(182), SITE(113524), nullptr, uint32_t(0)); });
return undefined;
}
// function 82847
Value w12660(const Call& c) { (void)c;   const Value K2_78100 = c.fn->held_()[0]; const Value i_78101 = c.fn->held_()[1];  Value X_78115 = c[0]; 
return ({ const Value t169307 = get(K2_78100, NM(79), SITE(114408)); ({ const Value t169308[] = {X_78115, Value((num(get(i_78101, NM(139), SITE(114409))) - 2.0))}; invoke(t169307, NM(54), SITE(114410), t169308, uint32_t(2)); }); });
}
// pupils 83154
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78341 = c[0]; Value q2_78342 = c[1]; Value T6_78343 = c[2]; 
double dir_78344 = (less(({ const Value t169986 = T6_78343; ({ const Value t169987[] = {Value(3.0)}; invoke(t169986, NM(158), SITE(114858), t169987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_78345 = (Jmod(({ double t169990 = (num(get(K2_78341, NM(154), SITE(114859))) * 2.6); (t169990 + (num(({ const Value t169988 = T6_78343; ({ const Value t169989[] = {Value(1.0)}; invoke(t169988, NM(158), SITE(114860), t169989, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_78346 = (3.0 + double(i32((num(({ const Value t169991 = T6_78343; ({ const Value t169992[] = {Value(2.0)}; invoke(t169991, NM(158), SITE(114861), t169992, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_78347 = double(i32((num(({ const Value t169993 = T6_78343; ({ const Value t169994[] = {Value(5.0)}; invoke(t169993, NM(158), SITE(114862), t169994, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_78348 = 0.0;
for (; (j_78348 < n3_78346); (j_78348 = (j_78348 + 1.0))) {
{
Value X_78349 = ({ Value t169998 = ({ Value t169996 = add(get(q2_78342, NM(78), SITE(114863)), Value((dir_78344 * u_78345))); add(t169996, Value((j_78348 * 2.3))); }); add(t169998, Value((0.4 * std::sin(({ double t169997 = (num(get(K2_78341, NM(154), SITE(114864))) * 0.4); (t169997 + j_78348); }))))); }); Value z_78350 = ({ Value t169999 = get(q2_78342, NM(139), SITE(114865)); add(t169999, Value((double(i32(j_78348) & i32(1.0)) * 0.5))); });
(void)({ const Value t170000 = K2_78341; ({ const Value t170001[] = {made(SHAPE(1992), {TX(2110), X_78349, Value(dir_78344), Value(2.6), Value(1.8), ({ Value t170002 = G.BIKES_2766; element(t170002, Jmod((k_78347 + j_78348), 7.0)); }), TX(8173), Value(u_78345), Value(1.0), Value(1.0)}), z_78350, get(get(K2_78341, NM(150), SITE(114866)), NM(42), SITE(114867))}; invoke(t170000, NM(1583), SITE(114868), t170001, uint32_t(3)); }); });
const Value t170004 = listOf(({ const Value t170003[] = {K2_78341, X_78349, z_78350}; call(G.foot4_2754, undefined, t170003, uint32_t(3)); })); Value x_78351 = element(t170004, 0.0); Value y_78352 = element(t170004, 1.0); Value m3_78353 = element(t170004, 2.0); Value P15_78354 = ({ const Value t170005[] = {K2_78341, x_78351, y_78352, m3_78353, get(T6_78343, NM(269), SITE(114869)), Value(dir_78344)}; call(G.pen5_2707, undefined, t170005, uint32_t(6)); }); double fl_78355 = (0.1 * std::sin(({ double t170006 = (num(get(K2_78341, NM(154), SITE(114870))) * 7.0); (t170006 + j_78348); })));
if (less(m3_78353, Value(4.0), 1)) {
{
(void)({ const Value t170007 = P15_78354; ({ const Value t170008[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_78355))}), listed({Value((-0.86)), Value((0.5 + fl_78355))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t170009 = T6_78343; ({ const Value t170010[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t170009, NM(182), SITE(114871), t170010, uint32_t(1)); }); })}; invoke(t170007, NM(275), SITE(114872), t170008, uint32_t(2)); }); });
if ((Jmod(j_78348, 2.0) == 0.0)) {
(void)({ const Value t170011[] = {K2_78341, add(x_78351, Value(((0.1 * num(m3_78353)) * dir_78344))), y_78352, m3_78353, Value(1.72), Value(0.24)}; call(G.cone4_2752, undefined, t170011, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// fishdry 83438
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78571 = c[0]; Value q2_78572 = c[1]; Value T6_78573 = c[2]; 
Value P15_78574 = ({ const Value t170593[] = {K2_78571, get(T6_78573, NM(7), SITE(115317)), get(T6_78573, NM(8), SITE(115318)), get(T6_78573, NM(265), SITE(115319)), get(T6_78573, NM(269), SITE(115320))}; call(G.pen5_2707, undefined, t170593, uint32_t(5)); }); Value f3_78575 = get(T6_78573, NM(182), SITE(115321));
(void)({ const double t170594 = 0.9; set(get(K2_78571, NM(160), SITE(115322)), NM(183), Value(t170594), SITE(115323)); t170594; });
{ double j_78576 = 0.0;
for (; (j_78576 < 3.0); (j_78576 = (j_78576 + 1.0))) {
{
double a2_78577 = ((-4.0) + (j_78576 * 2.8)); Value l_78578 = Value(array());
(void)({ const Value t170596 = P15_78574; ({ const Value t170597[] = {listed({listed({Value(a2_78577), Value(0.7)}), listed({Value((a2_78577 + 0.3)), Value(1.05)}), listed({Value((a2_78577 + 2.5)), Value(1.05)}), listed({Value((a2_78577 + 2.3)), Value(0.7)})}), ({ const Value t170598[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_78575, undefined, t170598, uint32_t(1)); })}; invoke(t170596, NM(275), SITE(115324), t170597, uint32_t(2)); }); });
(void)({ const Value t170599 = P15_78574; ({ const Value t170600[] = {listed({listed({listed({Value((a2_78577 + 0.1)), Value(0.0)}), listed({Value((a2_78577 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_78577 + 2.2)), Value(0.0)}), listed({Value((a2_78577 + 2.2)), Value(0.7)})})})}; invoke(t170599, NM(276), SITE(115325), t170600, uint32_t(1)); }); });
{ double e_78579 = 0.0;
for (; (e_78579 < 8.0); (e_78579 = (e_78579 + 1.0))) {
(void)({ const Value t170602 = l_78578; ({ const Value t170603[] = {listed({listed({Value(((a2_78577 + 0.3) + (e_78579 * 0.26))), Value(0.78)}), listed({Value(((a2_78577 + 0.42) + (e_78579 * 0.26))), Value(0.96)})})}; invoke(t170602, NM(2), SITE(115326), t170603, uint32_t(1)); }); });
} }
(void)({ const Value t170604 = P15_78574; ({ const Value t170605[] = {l_78578, ({ const Value t170606[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_78575, undefined, t170606, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_78573, NM(265), SITE(115327))))))}; invoke(t170604, NM(276), SITE(115328), t170605, uint32_t(3)); }); });
}
} }
(void)({ const Value t170607[] = {K2_78571, add(get(q2_78572, NM(78), SITE(115329)), Value(5.0)), get(q2_78572, NM(139), SITE(115330)), get(q2_78572, NM(141), SITE(115331)), made(SHAPE(4), {TX(979), Value((-1.0))})}; call(G.farmer_2756, undefined, t170607, uint32_t(5)); });
return undefined;
}
// villagemosque 85188
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79273 = c[0]; Value i_79274 = c[1]; Value T6_79275 = c[2]; 
const Value t172632 = T6_79275; needObject(t172632); Value r_79276 = get(t172632, NM(158), SITE(116516)); Value P15_79277 = ({ const Value t172633[] = {K2_79273, T6_79275, Value((less(({ const Value t172634[] = {Value(1.0)}; call(r_79276, undefined, t172634, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2783, undefined, t172633, uint32_t(4)); }); Value wall6_79278 = ({ const Value t172635 = T6_79275; ({ const Value t172636[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t172635, NM(270), SITE(116517), t172636, uint32_t(1)); }); }); Value green4_79279 = ({ const Value t172637 = T6_79275; ({ const Value t172638[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t172637, NM(270), SITE(116518), t172638, uint32_t(1)); }); }); Value gold2_79280 = ({ const Value t172639 = T6_79275; ({ const Value t172640[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t172639, NM(270), SITE(116519), t172640, uint32_t(1)); }); }); bool old3_79281 = less(({ const Value t172641[] = {Value(2.0)}; call(r_79276, undefined, t172641, uint32_t(1)); }), Value(0.5), 0); const Value t172642 = K2_79273; needObject(t172642); Value L5_79282 = get(t172642, NM(192), SITE(116520));
(void)({ const Value t172643 = P15_79277; ({ const Value t172644[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t172645 = T6_79275; ({ const Value t172646[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t172645, NM(270), SITE(116521), t172646, uint32_t(1)); }); })}; invoke(t172643, NM(113), SITE(116522), t172644, uint32_t(5)); }); });
(void)({ const Value t172647 = P15_79277; ({ const Value t172648[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_79278}; invoke(t172647, NM(113), SITE(116523), t172648, uint32_t(5)); }); });
{ double e_79284 = 0.0;
for (; (e_79284 < 5.0); (e_79284 = (e_79284 + 1.0))) {
{
double a3_79285 = ((-7.0) + (e_79284 * 3.5));
(void)({ const Value t172650 = P15_79277; ({ const Value t172651[] = {listed({listed({Value((a3_79285 - 1.0)), Value(0.6)}), listed({Value((a3_79285 - 1.0)), Value(2.6)}), listed({Value((a3_79285 - 0.9)), Value(3.6), Value(a3_79285), Value(4.0)}), listed({Value((a3_79285 + 0.9)), Value(3.6), Value((a3_79285 + 1.0)), Value(2.6)}), listed({Value((a3_79285 + 1.0)), Value(0.6)})}), ((e_79284 == 2.0) ? ({ const Value t172652 = T6_79275; ({ const Value t172653[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t172652, NM(270), SITE(116524), t172653, uint32_t(1)); }); }) : ({ const Value t172654[] = {K2_79273, Value((0.1 + (0.1 * e_79284)))}; call(G.pane3_2706, undefined, t172654, uint32_t(2)); }))}; invoke(t172650, NM(522), SITE(116525), t172651, uint32_t(2)); }); });
}
} }
(void)({ const Value t172655 = P15_79277; ({ const Value t172656[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_79279}; invoke(t172655, NM(113), SITE(116526), t172656, uint32_t(5)); }); });
if (old3_79281) {
for (Walk t172657(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t172657.next();) { const Value t172658 = listOf(t172657.now()); Value w_79286 = element(t172658, 0.0); Value y_79287 = element(t172658, 1.0); Value h4_79288 = element(t172658, 2.0);
{
(void)({ const Value t172659 = P15_79277; ({ const Value t172660[] = {listed({listed({Value((-num(w_79286))), y_79287}), listed({Value(((-num(w_79286)) * 0.4)), add(y_79287, h4_79288)}), listed({Value((num(w_79286) * 0.4)), add(y_79287, h4_79288)}), listed({w_79286, y_79287})}), green4_79279}; invoke(t172659, NM(275), SITE(116527), t172660, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t172661 = P15_79277; ({ const Value t172662[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_79278}; invoke(t172661, NM(113), SITE(116528), t172662, uint32_t(5)); }); });
(void)({ const Value t172663 = P15_79277; ({ const Value t172664[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_79280}; invoke(t172663, NM(522), SITE(116529), t172664, uint32_t(2)); }); });
}
}
(void)({ const Value t172665 = P15_79277; ({ const Value t172666[] = {listed({listed({listed({Value(0.0), Value((old3_79281 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_79281 ? 14.0 : 13.4))})})}), gold2_79280, Value(1.3)}; invoke(t172665, NM(276), SITE(116530), t172666, uint32_t(3)); }); });
double a2_79283 = 13.0;
(void)({ const Value t172667 = P15_79277; ({ const Value t172668[] = {Value((a2_79283 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_79278}; invoke(t172667, NM(113), SITE(116531), t172668, uint32_t(5)); }); });
(void)({ const Value t172669 = P15_79277; ({ const Value t172670[] = {Value((a2_79283 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_79279}; invoke(t172669, NM(113), SITE(116532), t172670, uint32_t(5)); }); });
(void)({ const Value t172671 = P15_79277; ({ const Value t172672[] = {Value((a2_79283 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_79278}; invoke(t172671, NM(113), SITE(116533), t172672, uint32_t(5)); }); });
(void)({ const Value t172673 = P15_79277; ({ const Value t172674[] = {listed({listed({Value((a2_79283 - 1.1)), Value(15.6)}), listed({Value((a2_79283 - 1.2)), Value(17.2), Value(a2_79283), Value(18.4)}), listed({Value((a2_79283 + 1.2)), Value(17.2), Value((a2_79283 + 1.1)), Value(15.6)})}), (old3_79281 ? green4_79279 : gold2_79280)}; invoke(t172673, NM(522), SITE(116534), t172674, uint32_t(2)); }); });
(void)({ const Value t172675[] = {K2_79273, P15_79277, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t172676 = T6_79275; ({ const Value t172677[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t172676, NM(270), SITE(116535), t172677, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t172675, uint32_t(6)); });
if (less(get(L5_79282, NM(224), SITE(116536)), Value(0.01), 1)) {
{
(void)({ const Value t172678[] = {K2_79273, ({ const Value t172679 = P15_79277; ({ const Value t172680[] = {Value(0.0)}; invoke(t172679, NM(114), SITE(116537), t172680, uint32_t(1)); }); }), ({ const Value t172681 = P15_79277; ({ const Value t172682[] = {Value(5.0)}; invoke(t172681, NM(271), SITE(116538), t172682, uint32_t(1)); }); }), Value((14.0 * num(get(T6_79275, NM(265), SITE(116539))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_79282, NM(224), SITE(116540)))))}; call(G.glow3_2708, undefined, t172678, uint32_t(6)); });
(void)({ const Value t172683[] = {K2_79273, P15_79277, listed({listed({listed({Value((a2_79283 - 1.7)), Value(12.9)}), listed({Value((a2_79283 + 1.7)), Value(12.9)})})}), get(G.NEON3_2702, NM(72), SITE(116541)), Value(1.2)}; call(G.tube5_2709, undefined, t172683, uint32_t(5)); });
(void)({ const Value t172684[] = {K2_79273, P15_79277, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM15_2780, Value(1.0), Value(2.6)}; call(G.lampRow_2763, undefined, t172684, uint32_t(6)); });
}
}
return undefined;
}
// grapepickers 86916
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80259 = c[0]; Value q2_80260 = c[1]; Value T6_80261 = c[2]; 
Value f3_80262 = get(T6_80261, NM(182), SITE(118203));
{ double j_80264 = 0.0;
for (; (j_80264 < 4.0); (j_80264 = (j_80264 + 1.0))) {
(void)({ const Value t175471 = K2_80259; ({ const Value t175472[] = {Value(({ double t175473 = (num(get(q2_80260, NM(78), SITE(118204))) - 6.0); (t175473 + (j_80264 * 3.2)); })), ({ Value t175474 = get(q2_80260, NM(139), SITE(118205)); add(t175474, Value(double(i32(j_80264) & i32(1.0)))); }), ({ Obj* t175475 = object(5); copyInto(t175475, ({ const Value t175476 = K2_80259; ({ const Value t175477[] = {({ Value t175478 = get(q2_80260, NM(141), SITE(118206)); add(t175478, Value(j_80264)); })}; invoke(t175476, NM(379), SITE(118207), t175477, uint32_t(1)); }); })); t175475->put(NM(144), TX(979)); t175475->put(NM(145), Value((truthy(double(i32(j_80264) & i32(1.0))) ? (-1.0) : 1.0))); t175475->put(NM(104), Value(1.0)); t175475->put(NM(105), ({ Value t175479 = listed({TX(8400), TX(8370), TX(8514)}); element(t175479, Jmod(j_80264, 3.0)); })); Value{t175475}; })}; invoke(t175471, NM(157), SITE(118208), t175472, uint32_t(3)); }); });
} }
Value P15_80263 = ({ const Value t175480[] = {K2_80259, get(T6_80261, NM(7), SITE(118209)), get(T6_80261, NM(8), SITE(118210)), get(T6_80261, NM(265), SITE(118211)), get(T6_80261, NM(269), SITE(118212))}; call(G.pen5_2707, undefined, t175480, uint32_t(5)); });
{ double e_80265 = 0.0;
for (; (e_80265 < 5.0); (e_80265 = (e_80265 + 1.0))) {
{
(void)({ const Value t175482 = P15_80263; ({ const Value t175483[] = {Value((4.6 + (Jmod(e_80265, 3.0) * 0.72))), Value((double(i32((e_80265 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t175484[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_80262, undefined, t175484, uint32_t(1)); })}; invoke(t175482, NM(113), SITE(118213), t175483, uint32_t(5)); }); });
(void)({ const Value t175485 = P15_80263; ({ const Value t175486[] = {({ const Value t175487[] = {Value(double(i32(num(({ Value t175488 = get(q2_80260, NM(141), SITE(118214)); add(t175488, Value(e_80265)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_80265, 3.0) * 0.72))), Value(((double(i32((e_80265 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t175487, uint32_t(7)); }), ({ const Value t175489[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_80262, undefined, t175489, uint32_t(1)); }), Value(false)}; invoke(t175485, NM(275), SITE(118215), t175486, uint32_t(3)); }); });
}
} }
(void)({ const Value t175490 = K2_80259; ({ const Value t175491[] = {made(SHAPE(507), {TX(1944), add(get(q2_80260, NM(78), SITE(118216)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8515), Value(0.0), Value(1.0), Value(true)}), get(q2_80260, NM(139), SITE(118217)), Value(function(w12944, "", 1, {q2_80260, K2_80259}, 2))}; invoke(t175490, NM(1583), SITE(118218), t175491, uint32_t(3)); }); });
return undefined;
}
// honeystand 86943
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80284 = c[0]; Value q2_80285 = c[1]; Value T6_80286 = c[2]; 
Value P15_80287 = ({ const Value t175536[] = {K2_80284, get(T6_80286, NM(7), SITE(118245)), get(T6_80286, NM(8), SITE(118246)), get(T6_80286, NM(265), SITE(118247)), get(T6_80286, NM(269), SITE(118248))}; call(G.pen5_2707, undefined, t175536, uint32_t(5)); }); Value f3_80288 = get(T6_80286, NM(182), SITE(118249));
(void)({ const Value t175537 = T6_80286; ({ const Value t175538[] = {get(T6_80286, NM(7), SITE(118250)), get(T6_80286, NM(8), SITE(118251)), Value(1.6)}; invoke(t175537, NM(341), SITE(118252), t175538, uint32_t(3)); }); });
(void)({ const Value t175539 = P15_80287; ({ const Value t175540[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t175541[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_80288, undefined, t175541, uint32_t(1)); })}; invoke(t175539, NM(113), SITE(118253), t175540, uint32_t(5)); }); });
(void)({ const Value t175542 = P15_80287; ({ const Value t175543[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t175544[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_80288, undefined, t175544, uint32_t(1)); }), Value(1.3)}; invoke(t175542, NM(276), SITE(118254), t175543, uint32_t(3)); }); });
{ double e_80289 = 0.0;
for (; (e_80289 < 9.0); (e_80289 = (e_80289 + 1.0))) {
{
(void)({ const Value t175546 = P15_80287; ({ const Value t175547[] = {Value(((-1.45) + (e_80289 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t175548[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_80288, undefined, t175548, uint32_t(1)); })}; invoke(t175546, NM(113), SITE(118255), t175547, uint32_t(5)); }); });
(void)({ const Value t175549 = P15_80287; ({ const Value t175550[] = {Value(((-1.45) + (e_80289 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t175551[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_80288, undefined, t175551, uint32_t(1)); }), Value(false)}; invoke(t175549, NM(113), SITE(118256), t175550, uint32_t(6)); }); });
}
} }
{ double e_80290 = 0.0;
for (; (e_80290 < 3.0); (e_80290 = (e_80290 + 1.0))) {
{
(void)({ const Value t175553 = P15_80287; ({ const Value t175554[] = {listed({listed({Value((2.0 + (e_80290 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_80290 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_80290 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_80290 * 0.7))), Value(0.0)})}), ({ const Value t175555[] = {({ Value t175557 = G.STRONG_2621; element(t175557, Jmod(double(i32(num(({ double t175556 = e_80290; add(Value(t175556), get(q2_80285, NM(141), SITE(118257))); }))) & i32(255.0)), 9.0)); })}; call(f3_80288, undefined, t175555, uint32_t(1)); })}; invoke(t175553, NM(275), SITE(118258), t175554, uint32_t(2)); }); });
(void)({ const Value t175558 = P15_80287; ({ const Value t175559[] = {({ const Value t175560[] = {Value(e_80290), Value((2.2 + (e_80290 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t175560, uint32_t(7)); }), ({ const Value t175561[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_80288, undefined, t175561, uint32_t(1)); }), Value(false)}; invoke(t175558, NM(275), SITE(118259), t175559, uint32_t(3)); }); });
}
} }
(void)({ const Value t175562 = K2_80284; ({ const Value t175563[] = {Value((num(get(q2_80285, NM(78), SITE(118260))) - 2.2)), get(q2_80285, NM(139), SITE(118261)), ({ Obj* t175564 = object(3); copyInto(t175564, ({ const Value t175565 = K2_80284; ({ const Value t175566[] = {get(q2_80285, NM(141), SITE(118262))}; invoke(t175565, NM(379), SITE(118263), t175566, uint32_t(1)); }); })); t175564->put(NM(144), TX(1317)); t175564->put(NM(145), Value(1.0)); Value{t175564}; })}; invoke(t175562, NM(157), SITE(118264), t175563, uint32_t(3)); }); });
(void)({ const Value t175567 = K2_80284; ({ const Value t175568[] = {add(get(q2_80285, NM(78), SITE(118265)), Value(0.2)), add(get(q2_80285, NM(139), SITE(118266)), Value(0.4)), ({ Obj* t175569 = object(3); copyInto(t175569, ({ const Value t175570 = K2_80284; ({ const Value t175571[] = {add(get(q2_80285, NM(141), SITE(118267)), Value(1.0))}; invoke(t175570, NM(379), SITE(118268), t175571, uint32_t(1)); }); })); t175569->put(NM(144), TX(1224)); t175569->put(NM(756), TX(1288)); Value{t175569}; })}; invoke(t175567, NM(157), SITE(118269), t175568, uint32_t(3)); }); });
return undefined;
}
// function 87040
Value w12959(const Call& c) { Globals& G = *now_; (void)c;   const double n3_80352 = num(c.fn->held_()[0]); const Value K2_80346 = c.fn->held_()[1]; const Value q2_80347 = c.fn->held_()[2]; const double dir_80349 = num(c.fn->held_()[3]); const Value u_80350 = c.fn->held_()[4]; const Value T6_80348 = c.fn->held_()[5];   
{ double j_80358 = 0.0;
for (; (j_80358 < n3_80352); (j_80358 = (j_80358 + 1.0))) {
(void)({ const Value t175723 = K2_80346; ({ const Value t175724[] = {TX(1513), ({ Value t175725 = get(q2_80347, NM(78), SITE(118386)); add(t175725, Value((dir_80349 * (num(u_80350) - (j_80358 * 3.0))))); }), ({ Value t175726 = get(q2_80347, NM(139), SITE(118387)); add(t175726, Value((Jmod(j_80358, 2.0) * 1.1))); }), made(SHAPE(2020), {Value(dir_80349), Value(({ double t175727 = (num(u_80350) * 1.6); (t175727 + j_80358); })), ({ Value t175728 = get(K2_80346, NM(154), SITE(118388)); add(t175728, Value(j_80358)); }), ({ Value t175730 = listed({TX(8499), TX(8185), TX(8523)}); element(t175730, Jmod(double(i32(num(({ double t175729 = j_80358; add(Value(t175729), get(q2_80347, NM(141), SITE(118389))); }))) & i32(255.0)), 3.0)); }), TX(8500)})}; invoke(t175723, NM(1114), SITE(118390), t175724, uint32_t(4)); }); });
} }
double X_80353 = (({ Value t175731 = get(q2_80347, NM(78), SITE(118391)); (num(t175731) - (dir_80349 * ((n3_80352 * 3.0) - num(u_80350)))); }) - (dir_80349 * 0.4));
(void)({ const Value t175732 = K2_80346; ({ const Value t175733[] = {Value(X_80353), Value((num(get(q2_80347, NM(139), SITE(118392))) - 0.3)), ({ Obj* t175734 = object(4); copyInto(t175734, ({ const Value t175735 = K2_80346; ({ const Value t175736[] = {get(q2_80347, NM(141), SITE(118393))}; invoke(t175735, NM(379), SITE(118394), t175736, uint32_t(1)); }); })); t175734->put(NM(145), Value(dir_80349)); t175734->put(NM(142), Value((num(u_80350) * 4.2))); t175734->put(NM(58), TX(1293)); Value{t175734}; })}; invoke(t175732, NM(157), SITE(118395), t175733, uint32_t(3)); }); });
const Value t175738 = listOf(({ const Value t175737[] = {K2_80346, Value(X_80353), Value((num(get(q2_80347, NM(139), SITE(118396))) - 0.3))}; call(G.foot4_2754, undefined, t175737, uint32_t(3)); })); Value x_80354 = element(t175738, 0.0); Value y_80355 = element(t175738, 1.0); Value m3_80356 = element(t175738, 2.0); Value P15_80357 = ({ const Value t175739[] = {K2_80346, x_80354, y_80355, m3_80356, get(T6_80348, NM(269), SITE(118397)), Value(dir_80349)}; call(G.pen5_2707, undefined, t175739, uint32_t(6)); });
(void)({ const Value t175740 = P15_80357; ({ const Value t175741[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t175742 = T6_80348; ({ const Value t175743[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t175742, NM(182), SITE(118398), t175743, uint32_t(1)); }); })}; invoke(t175740, NM(275), SITE(118399), t175741, uint32_t(2)); }); });
return undefined;
}
// function 88936
Value w13108(const Call& c) { (void)c;     Value e_80863 = c[0]; 
return Value(less(get(e_80863, NM(224), SITE(119020)), Value(0.4), 0));
}
// vn 89004
Value w13128(const Call& c) { (void)c;     Value k_80944 = c[0]; 
return listed({listed({TX(8554), TX(8555), TX(8556), TX(8557), TX(8558), TX(8559), TX(8560), TX(8561), TX(8562), TX(8563), TX(8564)}), (equal(k_80944, TX(2044)) ? listed({TX(8565), TX(8566), TX(8567), TX(8568), TX(8569), TX(8570)}) : ((equal(k_80944, TX(8583)) || equal(k_80944, TX(211))) ? listed({TX(8571), TX(8572), TX(8573), TX(8574), TX(8575)}) : (equal(k_80944, TX(8582)) ? listed({TX(8576), TX(8577), TX(8578), TX(8579)}) : listed({TX(8580), TX(8581), TX(8577), TX(8579), TX(8578)}))))});
}
// kh 89006
Value w13130(const Call& c) { (void)c;      
return null;
}
// B5 92109
Value w13355(const Call& c) { (void)c;     Value w_82295 = c[0]; Value d_82296 = c[1]; Value h4_82297 = c[2]; Value m3_82298 = restArgs(c, 3); 
return made(SHAPE(2004), {listed({w_82295, d_82296, h4_82297}), m3_82298});
}
// cabin 92866
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82452 = c[0]; Value P15_82453 = c[1]; Value a2_82454 = c[2]; Value y_82455 = c[3]; Value w_82456 = c[4]; Value h4_82457 = c[5]; Value wall6_82458 = c[6]; Value roof6_82459 = c[7]; Value i_82460 = c[8]; Value t181164 = c[9]; if (t181164.undef()) t181164 = Value(object()); Value o_82461 = t181164; 
(void)({ const Value t181165 = P15_82453; ({ const Value t181166[] = {a2_82454, y_82455, w_82456, h4_82457, wall6_82458}; invoke(t181165, NM(113), SITE(121618), t181166, uint32_t(5)); }); });
if (truthy(get(o_82461, NM(606), SITE(121619)))) {
(void)({ const Value t181167 = P15_82453; ({ const Value t181168[] = {listed({listed({Value((num(a2_82454) - 0.6)), Value((num(add(y_82455, h4_82457)) - 0.1))}), listed({add(a2_82454, Value((num(w_82456) * 0.24))), ({ Value t181169 = add(y_82455, h4_82457); add(t181169, get(o_82461, NM(606), SITE(121620))); })}), listed({add(a2_82454, Value((num(w_82456) * 0.76))), ({ Value t181170 = add(y_82455, h4_82457); add(t181170, get(o_82461, NM(606), SITE(121621))); })}), listed({add(add(a2_82454, w_82456), Value(0.6)), Value((num(add(y_82455, h4_82457)) - 0.1))})}), roof6_82459}; invoke(t181167, NM(275), SITE(121622), t181168, uint32_t(2)); }); });
} else {
(void)({ const Value t181171 = P15_82453; ({ const Value t181172[] = {listed({listed({Value((num(a2_82454) - 0.6)), Value((num(add(y_82455, h4_82457)) - 0.1))}), listed({add(a2_82454, Value((num(w_82456) / 2.0))), ({ Value t181174 = add(y_82455, h4_82457); add(t181174, ({ const Value t181173 = get(o_82461, NM(614), SITE(121623)); truthy(t181173) ? t181173 : Value(2.4); })); })}), listed({add(add(a2_82454, w_82456), Value(0.6)), Value((num(add(y_82455, h4_82457)) - 0.1))})}), roof6_82459}; invoke(t181171, NM(275), SITE(121624), t181172, uint32_t(2)); }); });
}
{ double e_82462 = 0.0;
for (; ({ double t181177 = e_82462; less(Value(t181177), ({ const Value t181176 = get(o_82461, NM(146), SITE(121625)); truthy(t181176) ? t181176 : Value(2.0); }), 0); }); (e_82462 = (e_82462 + 1.0))) {
(void)({ const Value t181178 = P15_82453; ({ const Value t181179[] = {Value((num(add(a2_82454, Value(({ double t181181 = (num(w_82456) * (e_82462 + 0.5)); (t181181 / num(({ const Value t181180 = get(o_82461, NM(146), SITE(121626)); truthy(t181180) ? t181180 : Value(2.0); }))); })))) - 0.6)), add(y_82455, Value((num(h4_82457) * 0.32))), Value(1.2), Value((num(h4_82457) * 0.42)), ({ const Value t181182[] = {K2_82452, ({ const Value t181183[] = {i_82460, Value(e_82462), Value(double(i32((num(a2_82454) * 3.0)) | i32(0.0)))}; call(G.hash_264, undefined, t181183, uint32_t(3)); })}; call(G.pane3_2706, undefined, t181182, uint32_t(2)); })}; invoke(t181178, NM(113), SITE(121627), t181179, uint32_t(5)); }); });
} }
return undefined;
}
// function 93838
Value w13477(const Call& c) { (void)c;     Value __83147 = c[0]; Value e_83148 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_83148) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_83148) * 8.0)))})});
}
// park4 94445
bool f13541(Value q2_83548, Value sd_83544) { Globals& G = *now_; 
return less(({ const Value t184658[] = {sd_83544, Value(2700.0), q2_83548}; call(G.hash_264, undefined, t184658, uint32_t(3)); }), Value(0.74), 1);
}
// poolhotel 94640
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83632 = c[0]; Value i_83633 = c[1]; Value T6_83634 = c[2]; 
Value P15_83635 = ({ const Value t184864[] = {K2_83632, get(T6_83634, NM(114), SITE(123623)), add(({ const Value t184865 = K2_83632; ({ const Value t184866[] = {({ const Value t184867 = get(K2_83632, NM(150), SITE(123624)); ({ const Value t184868[] = {get(i_83633, NM(78), SITE(123625))}; invoke(t184867, NM(42), SITE(123626), t184868, uint32_t(1)); }); }), get(i_83633, NM(139), SITE(123627))}; invoke(t184865, NM(324), SITE(123628), t184866, uint32_t(2)); }); }), Value(1.0)), get(T6_83634, NM(265), SITE(123629)), get(T6_83634, NM(49), SITE(123630))}; call(G.pen5_2707, undefined, t184864, uint32_t(5)); }); Value mat5_83636 = ({ const Value t184869[] = {K2_83632}; call(G.near6_2704, undefined, t184869, uint32_t(1)); }); const Value t184870 = K2_83632; needObject(t184870); Value L5_83637 = get(t184870, NM(192), SITE(123631)); double w_83638 = 52.0; double a2_83639 = (-26.0); Value wall6_83640 = ({ const Value t184871[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_83636, undefined, t184871, uint32_t(1)); });
(void)({ const double t184872 = 0.9; set(get(K2_83632, NM(160), SITE(123632)), NM(183), Value(t184872), SITE(123633)); t184872; });
(void)({ const Value t184873 = P15_83635; ({ const Value t184874[] = {listed({listed({Value(a2_83639), Value(0.0)}), listed({Value(a2_83639), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_83639 + w_83638)), Value(30.0)}), listed({Value((a2_83639 + w_83638)), Value(0.0)})}), wall6_83640}; invoke(t184873, NM(522), SITE(123634), t184874, uint32_t(2)); }); });
{ double f3_83641 = 0.0;
for (; (f3_83641 < 8.0); (f3_83641 = (f3_83641 + 1.0))) {
{
double y_83642 = (5.0 + (f3_83641 * 3.2));
(void)({ const Value t184876 = P15_83635; ({ const Value t184877[] = {listed({listed({Value((a2_83639 + 1.0)), Value(y_83642)}), listed({Value((a2_83639 + 1.0)), Value((y_83642 + 1.7))}), listed({Value(0.0), Value(((y_83642 + 1.7) + ((0.4 * f3_83641) / 2.0))), Value(((a2_83639 + w_83638) - 1.0)), Value((y_83642 + 1.7))}), listed({Value(((a2_83639 + w_83638) - 1.0)), Value(y_83642)}), listed({Value(0.0), Value((y_83642 + ((0.4 * f3_83641) / 2.0))), Value((a2_83639 + 1.0)), Value(y_83642)})}), ({ const Value t184878 = K2_83632; ({ const Value t184879[] = {({ const Value t184880 = K2_83632; ({ const Value t184881[] = {({ const Value t184882 = L5_83637; ({ const Value t184883[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t184882, NM(297), SITE(123635), t184883, uint32_t(1)); }); }), get(L5_83637, NM(303), SITE(123636)), Value(0.2)}; invoke(t184880, NM(264), SITE(123637), t184881, uint32_t(3)); }); })}; invoke(t184878, NM(263), SITE(123638), t184879, uint32_t(1)); }); }), Value(false)}; invoke(t184876, NM(522), SITE(123639), t184877, uint32_t(3)); }); });
if (less(get(L5_83637, NM(224), SITE(123640)), Value(0.01), 1)) {
{ double e_83643 = 0.0;
for (; (e_83643 < 16.0); (e_83643 = (e_83643 + 1.0))) {
{
Value on13_83644 = ({ const Value t184885 = L5_83637; ({ const Value t184886[] = {({ const Value t184887[] = {get(i_83633, NM(137), SITE(123641)), Value(f3_83641), Value(e_83643)}; call(G.hash_264, undefined, t184887, uint32_t(3)); }), ({ const Value t184888[] = {get(i_83633, NM(137), SITE(123642)), Value(e_83643), Value((f3_83641 + 9.0))}; call(G.hash_264, undefined, t184888, uint32_t(3)); })}; invoke(t184885, NM(299), SITE(123643), t184886, uint32_t(2)); }); });
if (less(on13_83644, Value(0.03), 1)) {
(void)({ const Value t184889 = P15_83635; ({ const Value t184890[] = {Value(((a2_83639 + 2.0) + (e_83643 * 3.1))), Value(((y_83642 + 0.1) + ({ double t184891 = (0.2 * f3_83641); (t184891 * (1.0 - (std::fabs((e_83643 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t184892 = K2_83632; ({ const Value t184893[] = {G.WARM19_3067, Value((0.84 * num(on13_83644)))}; invoke(t184892, NM(263), SITE(123644), t184893, uint32_t(2)); }); }), Value(false)}; invoke(t184889, NM(113), SITE(123645), t184890, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t184894 = P15_83635; ({ const Value t184895[] = {({ const Value t184896 = global(NM(175), SITE(123646)); ({ const Value t184897[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w13567, "", 2, {Value(a2_83639)}, 2))}; invoke(t184896, NM(131), SITE(123647), t184897, uint32_t(2)); }); }), wall6_83640, Value(1.4)}; invoke(t184894, NM(276), SITE(123648), t184895, uint32_t(3)); }); });
(void)({ const Value t184898 = P15_83635; ({ const Value t184899[] = {Value((a2_83639 - 2.0)), Value(0.0), Value((w_83638 + 4.0)), Value(3.6), ({ const Value t184900[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_83636, undefined, t184900, uint32_t(1)); })}; invoke(t184898, NM(113), SITE(123649), t184899, uint32_t(5)); }); });
(void)({ const Value t184901 = P15_83635; ({ const Value t184902[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t184903 = K2_83632; ({ const Value t184904[] = {({ const Value t184905 = K2_83632; ({ const Value t184906[] = {({ const Value t184907 = L5_83637; ({ const Value t184908[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t184907, NM(297), SITE(123650), t184908, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t184909 = L5_83637; ({ const Value t184910[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184909, NM(132), SITE(123651), t184910, uint32_t(4)); }); }))))}; invoke(t184905, NM(264), SITE(123652), t184906, uint32_t(3)); }); })}; invoke(t184903, NM(263), SITE(123653), t184904, uint32_t(1)); }); })}; invoke(t184901, NM(113), SITE(123654), t184902, uint32_t(5)); }); });
(void)({ Value t184913 = get(i_83633, NM(137), SITE(123655)); f282(K2_83632, P15_83635, Value((-9.0)), 0.0, 18.0, 3.2, t184913, ({ const Value t184911 = L5_83637; ({ const Value t184912[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t184911, NM(132), SITE(123656), t184912, uint32_t(4)); }); })); });
(void)({ const Value t184914 = P15_83635; ({ const Value t184915[] = {({ Arr* t184916 = array(2); t184916->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t184916, ({ const Value t184917 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t184918[] = {Value(function(w13568, "", 1, {}, 2))}; invoke(t184917, NM(16), SITE(123657), t184918, uint32_t(1)); }); })); Value{t184916}; }), ({ const Value t184919[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_83636, undefined, t184919, uint32_t(1)); }), Value(1.4)}; invoke(t184914, NM(276), SITE(123658), t184915, uint32_t(3)); }); });
(void)({ const Value t184920[] = {K2_83632, P15_83635, TX(8813), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_2702, NM(988), SITE(123659)), Value(1.0)}; call(G.neonText2_2710, undefined, t184920, uint32_t(8)); });
for (Walk t184921(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t184921.next();) { Value x_83648 = t184921.now();
(void)({ double t184923 = (10.0 + double(i32(num(x_83648)) & i32(3.0))); Value t184924 = add(x_83648, Value(40.0)); f3226(K2_83632, P15_83635, x_83648, Value(t184923), t184924, ({ const Value t184922[] = {G.LEAF3_3068}; call(mat5_83636, undefined, t184922, uint32_t(1)); }), TX(2187)); });
}
(void)({ const Value t184925 = P15_83635; ({ const Value t184926[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t184927[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_83636, undefined, t184927, uint32_t(1)); })}; invoke(t184925, NM(113), SITE(123660), t184926, uint32_t(5)); }); });
(void)({ const Value t184928 = P15_83635; ({ const Value t184929[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t184930[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_83636, undefined, t184930, uint32_t(1)); }), Value(false)}; invoke(t184928, NM(113), SITE(123661), t184929, uint32_t(6)); }); });
(void)({ const Value t184931 = P15_83635; ({ const Value t184932[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t184933[] = {G.CREAM6_3069}; call(mat5_83636, undefined, t184933, uint32_t(1)); }), Value(1.6)}; invoke(t184931, NM(276), SITE(123662), t184932, uint32_t(3)); }); });
if (truthy(({ const Value t184934[] = {K2_83632}; call(G.fair2_3081, undefined, t184934, uint32_t(1)); }))) {
{ double e_83649 = 0.0;
for (; (e_83649 < 4.0); (e_83649 = (e_83649 + 1.0))) {
{
(void)({ const Value t184936[] = {P15_83635, Value((13.0 + (e_83649 * 3.4))), ({ const Value t184937[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_83636, undefined, t184937, uint32_t(1)); }), Value(double(i32(e_83649) & i32(1.0)))}; call(G.lounger_2988, undefined, t184936, uint32_t(4)); });
(void)({ const Value t184938[] = {K2_83632, P15_83635, Value((14.4 + (e_83649 * 3.4))), Value(2.3), ({ const Value t184939[] = {({ Value t184940 = G.SHADE_2948; element(t184940, e_83649); })}; call(mat5_83636, undefined, t184939, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2989, undefined, t184938, uint32_t(6)); });
}
} }
}
return undefined;
}
// hallAt 95997
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value w_83874 = c[0]; Value s2_83875 = c[1]; 
return ({ const Value t185213 = ({ Value t185208; t185208 = ({ const Value t185211 = ({ const Value t185210 = ({ const Value t185209[] = {w_83874, s2_83875}; call(G.underAt_3138, undefined, t185209, uint32_t(2)); }); if (t185210.none()) goto L185207; get(t185210, NM(77), SITE(123903)); }); ({ const Value t185212[] = {Value(function(w13668, "", 1, {s2_83875}, 2))}; invoke(t185211, NM(381), SITE(123904), t185212, uint32_t(1)); }); }); L185207: t185208; }); truthy(t185213) ? t185213 : null; });
}
// r 96285
Value f13702(double i_84044, Value sd_84038) { Globals& G = *now_; 
return ({ const Value t185511[] = {sd_84038, Value(1.0), Value(i_84044)}; call(G.hash_264, undefined, t185511, uint32_t(3)); });
}
// old 96784
Value w13758(const Call& c) { (void)c;     Value r_84409 = c[0]; 
return Value((9.6 + (5.4 * num(r_84409))));
}
// mixc4 97377
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84667 = c[0]; Value b_84668 = c[1]; Value t_84669 = c[2]; 
return listed({({ const Value t186916[] = {element(a2_84667, 0.0), element(b_84668, 0.0), t_84669}; call(G.mix3_261, undefined, t186916, uint32_t(3)); }), ({ const Value t186917[] = {element(a2_84667, 1.0), element(b_84668, 1.0), t_84669}; call(G.mix3_261, undefined, t186917, uint32_t(3)); }), ({ const Value t186918[] = {element(a2_84667, 2.0), element(b_84668, 2.0), t_84669}; call(G.mix3_261, undefined, t186918, uint32_t(3)); })});
}
// tramsAt 97389
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_84681 = c[0]; Value z_84682 = c[1]; Value time_84683 = c[2]; 
Value a2_84684 = ({ const Value t186935 = Q6_84681; ({ const Value t186936[] = {z_84682}; invoke(t186935, NM(126), SITE(124810), t186936, uint32_t(1)); }); }); Value b_84685 = ({ const Value t186937 = Q6_84681; ({ const Value t186938[] = {z_84682}; invoke(t186937, NM(127), SITE(124811), t186938, uint32_t(1)); }); }); double T6_84686 = Jmax(900.0, ((num(b_84685) - num(a2_84684)) + 80.0)); double n3_84687 = Jmax(1.0, Jround((T6_84686 / 700.0))); Value l_84688 = Value(array());
{ double j_84689 = 0.0;
for (; (j_84689 < 2.0); (j_84689 = (j_84689 + 1.0))) {
{ double i_84690 = 0.0;
for (; (i_84690 < n3_84687); (i_84690 = (i_84690 + 1.0))) {
{
double u_84691 = (num(({ const Value t186941[] = {({ Value t186943 = ({ Value t186942 = add(time_84683, Value(((j_84689 * T6_84686) / 21.0))); add(t186942, Value(Jmod(num(get(Q6_84681, NM(137), SITE(124812))), 60.0))); }); add(t186943, Value((((i_84690 * T6_84686) / n3_84687) / 10.5))); }), Value(10.5), Value(T6_84686)}; call(G.flow_3215, undefined, t186941, uint32_t(3)); })) - 40.0);
(void)({ const Value t186944 = l_84688; ({ const Value t186945[] = {made(SHAPE(2084), {(truthy(j_84689) ? Value((num(b_84685) - u_84691)) : add(a2_84684, Value(u_84691))), Value((truthy(j_84689) ? (-1.0) : 1.0)), Value(j_84689)})}; invoke(t186944, NM(2), SITE(124813), t186945, uint32_t(1)); }); });
}
} }
} }
return l_84688;
}
// may 97422
Value w13851(const Call& c) { (void)c;   const Value d_84721 = c.fn->held_()[0];  Value X_84727 = c[0]; Value z_84728 = c[1]; 
return Value(({ double t186987 = (num(get(d_84721, NM(471), SITE(124852))) * 0.8); (t186987 * std::sqrt(Jmax(0.0, (1.0 - ({ double t186986 = ({ double t186985 = Jpow((num(X_84727) - num(get(d_84721, NM(654), SITE(124853)))), 2.0); (t186985 + Jpow((num(z_84728) - num(get(d_84721, NM(1727), SITE(124854)))), 2.0)); }); (t186986 / Jpow(num(get(d_84721, NM(121), SITE(124855))), 2.0)); }))))); }));
}
// shuttlepad 101612
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85655 = c[0]; Value i_85656 = c[1]; Value T6_85657 = c[2]; 
Value P15_85658 = ({ const Value t189396[] = {K2_85655, i_85656, T6_85657}; call(G.begin2_3370, undefined, t189396, uint32_t(3)); }); Value mat5_85659 = ({ const Value t189397[] = {K2_85655, T6_85657}; call(G.matOf_3387, undefined, t189397, uint32_t(2)); }); const Value t189398 = K2_85655; needObject(t189398); Value L5_85660 = get(t189398, NM(192), SITE(126276)); Value c2_85661 = get(t189398, NM(160), SITE(126277)); Value time_85662 = get(t189398, NM(154), SITE(126278)); double C7_85663 = 74.0; double u_85664 = Jmod(num(add(time_85662, Value(Jmod(num(get(i_85656, NM(137), SITE(126279))), C7_85663)))), C7_85663); double y_85665 = (truthy(get(K2_85655, NM(562), SITE(126280))) ? 0.0 : ((u_85664 < 14.0) ? (300.0 * Jpow((1.0 - (u_85664 / 14.0)), 2.0)) : ((u_85664 < 52.0) ? 0.0 : ((1.6 * Jpow((u_85664 - 52.0), 2.0)) * 0.6)))); double burn2_85666 = (truthy(get(K2_85655, NM(562), SITE(126281))) ? 0.0 : ((u_85664 < 14.0) ? 1.0 : ((u_85664 > 51.0) ? 1.0 : 0.0))); double a2_85667 = ((y_85665 > 0.0) ? (1.0 - num(({ const Value t189399[] = {Value(y_85665), Value(200.0), Value(330.0)}; call(G.ease_263, undefined, t189399, uint32_t(3)); }))) : 1.0);
(void)({ const Value t189400 = P15_85658; ({ const Value t189401[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t189402[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_85659, undefined, t189402, uint32_t(1)); })}; invoke(t189400, NM(113), SITE(126282), t189401, uint32_t(5)); }); });
{ double e_85668 = (-22.0);
for (; (e_85668 <= 22.0); (void)(e_85668 = (e_85668 + 11.0))) {
(void)({ const Value t189404[] = {K2_85655, P15_85658, Value(e_85668), Value(2.6), G.AMBER3_3364, Value(((Jmod(({ double t189405 = (num(time_85662) * 1.4); (t189405 + (e_85668 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3389, undefined, t189404, uint32_t(6)); });
} }
(void)({ const Value t189406 = P15_85658; ({ const Value t189407[] = {f3666(P15_85658, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t189406, NM(276), SITE(126283), t189407, uint32_t(3)); }); });
(void)({ const Value t189408[] = {K2_85655, P15_85658, Value(34.0), Value(35.0)}; call(G.blinker_3388, undefined, t189408, uint32_t(4)); });
(void)({ const Value t189409 = P15_85658; ({ const Value t189410[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t189411[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_85659, undefined, t189411, uint32_t(1)); })}; invoke(t189409, NM(113), SITE(126284), t189410, uint32_t(5)); }); });
{ double e_85669 = 0.0;
for (; (e_85669 < 4.0); (e_85669 = (e_85669 + 1.0))) {
{
(void)({ const Value t189415 = ({ const Value t189413[] = {K2_85655, ({ const Value t189414[] = {get(i_85656, NM(137), SITE(126285)), Value(e_85669)}; call(G.hash_264, undefined, t189414, uint32_t(2)); })}; call(G.pane3_2706, undefined, t189413, uint32_t(2)); }); set(c2_85661, NM(27), t189415, SITE(126286)); t189415; });
(void)({ const Value t189416 = c2_85661; ({ const Value t189417[] = {({ const Value t189418 = P15_85658; ({ const Value t189419[] = {Value(((-49.0) + (e_85669 * 4.4)))}; invoke(t189418, NM(114), SITE(126287), t189419, uint32_t(1)); }); }), ({ const Value t189420 = P15_85658; ({ const Value t189421[] = {Value(5.0)}; invoke(t189420, NM(271), SITE(126288), t189421, uint32_t(1)); }); }), Value((2.4 * num(get(P15_85658, NM(265), SITE(126289))))), Value((2.0 * num(get(P15_85658, NM(265), SITE(126290)))))}; invoke(t189416, NM(46), SITE(126291), t189417, uint32_t(4)); }); });
}
} }
if ((a2_85667 > 0.01)) {
{
Value o_85670 = get(c2_85661, NM(30), SITE(126292));
(void)({ const double t189422 = (num(o_85670) * a2_85667); set(c2_85661, NM(30), Value(t189422), SITE(126293)); t189422; });
(void)({ const Value t189423 = c2_85661; invoke(t189423, NM(35), SITE(126294), nullptr, uint32_t(0)); });
(void)({ const Value t189424 = c2_85661; ({ const Value t189425[] = {Value(0.0), Value(((-y_85665) * num(get(P15_85658, NM(265), SITE(126295)))))}; invoke(t189424, NM(201), SITE(126296), t189425, uint32_t(2)); }); });
if (truthy(burn2_85666)) {
{
double f3_85671 = (10.0 + (3.0 * std::sin((num(time_85662) * 37.0))));
Value g_85672 = ({ const Value t189426 = c2_85661; ({ const Value t189427[] = {Value(0.0), ({ const Value t189428 = P15_85658; ({ const Value t189429[] = {Value(3.0)}; invoke(t189428, NM(271), SITE(126297), t189429, uint32_t(1)); }); }), Value(0.0), ({ const Value t189430 = P15_85658; ({ const Value t189431[] = {Value((3.0 - f3_85671))}; invoke(t189430, NM(271), SITE(126298), t189431, uint32_t(1)); }); })}; invoke(t189426, NM(295), SITE(126299), t189427, uint32_t(4)); }); });
(void)({ const Value t189432 = g_85672; ({ const Value t189433[] = {Value(0.0), ({ const Value t189434 = K2_85655; ({ const Value t189435[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t189434, NM(263), SITE(126300), t189435, uint32_t(2)); }); })}; invoke(t189432, NM(45), SITE(126301), t189433, uint32_t(2)); }); });
(void)({ const Value t189436 = g_85672; ({ const Value t189437[] = {Value(1.0), ({ const Value t189438 = K2_85655; ({ const Value t189439[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t189438, NM(263), SITE(126302), t189439, uint32_t(2)); }); })}; invoke(t189436, NM(45), SITE(126303), t189437, uint32_t(2)); }); });
(void)({ const Value t189440 = g_85672; set(c2_85661, NM(27), t189440, SITE(126304)); t189440; });
(void)({ const Value t189441 = c2_85661; invoke(t189441, NM(180), SITE(126305), nullptr, uint32_t(0)); });
(void)({ const Value t189442 = c2_85661; ({ const Value t189443[] = {({ const Value t189444 = P15_85658; ({ const Value t189445[] = {Value((-2.0))}; invoke(t189444, NM(114), SITE(126306), t189445, uint32_t(1)); }); }), ({ const Value t189446 = P15_85658; ({ const Value t189447[] = {Value(4.0)}; invoke(t189446, NM(271), SITE(126307), t189447, uint32_t(1)); }); })}; invoke(t189442, NM(187), SITE(126308), t189443, uint32_t(2)); }); });
(void)({ const Value t189448 = c2_85661; ({ const Value t189449[] = {({ const Value t189450 = P15_85658; ({ const Value t189451[] = {Value(2.0)}; invoke(t189450, NM(114), SITE(126309), t189451, uint32_t(1)); }); }), ({ const Value t189452 = P15_85658; ({ const Value t189453[] = {Value(4.0)}; invoke(t189452, NM(271), SITE(126310), t189453, uint32_t(1)); }); })}; invoke(t189448, NM(186), SITE(126311), t189449, uint32_t(2)); }); });
(void)({ const Value t189454 = c2_85661; ({ const Value t189455[] = {({ const Value t189456 = P15_85658; ({ const Value t189457[] = {Value(0.5)}; invoke(t189456, NM(114), SITE(126312), t189457, uint32_t(1)); }); }), ({ const Value t189458 = P15_85658; ({ const Value t189459[] = {Value((3.0 - f3_85671))}; invoke(t189458, NM(271), SITE(126313), t189459, uint32_t(1)); }); })}; invoke(t189454, NM(186), SITE(126314), t189455, uint32_t(2)); }); });
(void)({ const Value t189460 = c2_85661; ({ const Value t189461[] = {({ const Value t189462 = P15_85658; ({ const Value t189463[] = {Value((-0.5))}; invoke(t189462, NM(114), SITE(126315), t189463, uint32_t(1)); }); }), ({ const Value t189464 = P15_85658; ({ const Value t189465[] = {Value((3.0 - f3_85671))}; invoke(t189464, NM(271), SITE(126316), t189465, uint32_t(1)); }); })}; invoke(t189460, NM(186), SITE(126317), t189461, uint32_t(2)); }); });
(void)({ const Value t189466 = c2_85661; invoke(t189466, NM(182), SITE(126318), nullptr, uint32_t(0)); });
(void)({ const Value t189467[] = {K2_85655, ({ const Value t189468 = P15_85658; ({ const Value t189469[] = {Value(0.0)}; invoke(t189468, NM(114), SITE(126319), t189469, uint32_t(1)); }); }), ({ const Value t189470 = P15_85658; ({ const Value t189471[] = {Value(2.0)}; invoke(t189470, NM(271), SITE(126320), t189471, uint32_t(1)); }); }), Value((15.0 * num(get(P15_85658, NM(265), SITE(126321))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_2708, undefined, t189467, uint32_t(6)); });
}
}
(void)({ const Value t189472 = P15_85658; ({ const Value t189473[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t189472, NM(276), SITE(126322), t189473, uint32_t(3)); }); });
(void)({ const Value t189474 = P15_85658; ({ const Value t189475[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t189476[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_85659, undefined, t189476, uint32_t(1)); })}; invoke(t189474, NM(522), SITE(126323), t189475, uint32_t(2)); }); });
(void)({ const Value t189477 = P15_85658; ({ const Value t189478[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t189479[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_85659, undefined, t189479, uint32_t(1)); }), Value(false)}; invoke(t189477, NM(113), SITE(126324), t189478, uint32_t(6)); }); });
for (Walk t189480(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t189480.next();) { Value x_85673 = t189480.now();
(void)({ const Value t189481 = P15_85658; ({ const Value t189482[] = {x_85673, Value(13.4), Value(0.8), ({ const Value t189483 = K2_85655; ({ const Value t189484[] = {({ const Value t189485 = K2_85655; ({ const Value t189486[] = {({ const Value t189487 = mat5_85659; ({ const Value t189488[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t189487, NM(1731), SITE(126325), t189488, uint32_t(1)); }); }), G.WARM23_3359, Value((0.8 * num(get(L5_85660, NM(224), SITE(126326)))))}; invoke(t189485, NM(264), SITE(126327), t189486, uint32_t(3)); }); })}; invoke(t189483, NM(263), SITE(126328), t189484, uint32_t(1)); }); }), Value(true)}; invoke(t189481, NM(262), SITE(126329), t189482, uint32_t(5)); }); });
}
(void)({ const Value t189489 = c2_85661; invoke(t189489, NM(40), SITE(126330), nullptr, uint32_t(0)); });
(void)({ const Value t189490 = o_85670; set(c2_85661, NM(30), t189490, SITE(126331)); t189490; });
}
}
return undefined;
}
// flat7 102152
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value X_85982 = c[0]; Value z_85983 = c[1]; Value base11_85984 = c[2]; Value k_85985 = c[3]; Value sd_85986 = c[4]; 
Value n3_85987 = ({ const Value t190239[] = {sd_85986, k_85985, X_85982, Value(((num(z_85983) * 0.42) + 230.0)), Value(((num(z_85983) * 0.15) + 70.0)), Value(((num(z_85983) * 0.05) + 22.0))}; call(G.N33_3399, undefined, t190239, uint32_t(6)); });
return Value(({ double t190246 = ({ double t190242 = ({ double t190241 = (num(base11_85984) - 0.3); (t190241 - (2.5 * num(({ const Value t190240[] = {z_85983, Value(70.0), Value(200.0)}; call(G.ease_263, undefined, t190240, uint32_t(3)); })))); }); (t190242 + ((Jmin(num(z_85983), 1600.0) * 0.006) * num(n3_85987))); }); (t190246 + (less(z_85983, Value(3000.0), 1) ? ({ double t190245 = (num(z_85983) * 0.05); (t190245 * num(({ const Value t190243[] = {({ const Value t190244[] = {n3_85987, Value((-0.3)), Value(0.7)}; call(G.ease_263, undefined, t190244, uint32_t(3)); })}; call(G.S12_3400, undefined, t190243, uint32_t(1)); }))); }) : 0.0)); }));
}
// torii 102591
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86202 = c[0]; Value P15_86203 = c[1]; Value x_86204 = c[2]; Value h4_86205 = c[3]; Value t190596 = c[4]; if (t190596.undef()) t190596 = G.VERM_3421; Value q2_86206 = t190596; Value t190597 = c[5]; if (t190597.undef()) t190597 = Value(object()); Value o_86207 = t190597; 
Value f3_86208 = ({ const Value t190599 = get(o_86207, NM(182), SITE(126963)); truthy(t190599) ? t190599 : ({ const Value t190598[] = {K2_86202}; call(G.near6_2704, undefined, t190598, uint32_t(1)); }); }); Value col_86209 = ({ const Value t190600[] = {q2_86206}; call(f3_86208, undefined, t190600, uint32_t(1)); }); Value dk_86210 = ({ const Value t190601[] = {((equal(get(o_86207, NM(209), SITE(126965)), Value(1.0)) || !truthy(get(o_86207, NM(209), SITE(126966)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_86207, NM(209), SITE(126964)))}; call(f3_86208, undefined, t190601, uint32_t(1)); }); double s2_86211 = (num(h4_86205) * 0.36); double w_86212 = (num(h4_86205) * 0.042); double W9_86213 = (num(h4_86205) * 0.66); double y_86214 = (num(h4_86205) * 0.9); Value P211_86215 = P15_86203;

(void)({ const Value t190602 = P15_86203; ({ const Value t190603[] = {Value(({ double t190604 = (num(x_86204) - s2_86211); (t190604 - (num(h4_86205) * 0.1)); })), Value((num(h4_86205) * 0.7)), Value(((s2_86211 + (num(h4_86205) * 0.1)) * 2.0)), Value((num(h4_86205) * 0.056)), col_86209}; invoke(t190602, NM(113), SITE(126967), t190603, uint32_t(5)); }); });
(void)f14159((-1.0), P211_86215, x_86204, s2_86211, w_86212, y_86214, col_86209);
(void)f14159(1.0, P211_86215, x_86204, s2_86211, w_86212, y_86214, col_86209);
(void)({ const Value t190605 = P15_86203; ({ const Value t190606[] = {Value((num(x_86204) - (num(h4_86205) * 0.03))), Value((num(h4_86205) * 0.75)), Value((num(h4_86205) * 0.06)), Value((num(h4_86205) * 0.14)), col_86209}; invoke(t190605, NM(113), SITE(126968), t190606, uint32_t(5)); }); });
(void)({ const Value t190607 = P15_86203; ({ const Value t190608[] = {Value((num(x_86204) - (W9_86213 * 0.9))), Value((num(h4_86205) * 0.88)), Value((W9_86213 * 1.8)), Value((num(h4_86205) * 0.046)), col_86209}; invoke(t190607, NM(113), SITE(126969), t190608, uint32_t(5)); }); });
(void)({ const Value t190609 = P15_86203; ({ const Value t190610[] = {listed({listed({Value((num(x_86204) - W9_86213)), Value(({ double t190611 = (num(h4_86205) * 0.965); (t190611 + (num(h4_86205) * 0.03)); }))}), listed({Value((num(x_86204) - (W9_86213 * 0.5))), Value((num(h4_86205) * 0.925)), x_86204, Value((num(h4_86205) * 0.925))}), listed({add(x_86204, Value((W9_86213 * 0.5))), Value((num(h4_86205) * 0.925)), add(x_86204, Value(W9_86213)), Value(({ double t190612 = (num(h4_86205) * 0.965); (t190612 + (num(h4_86205) * 0.03)); }))}), listed({add(x_86204, Value((W9_86213 * 1.02))), Value(({ double t190613 = (num(h4_86205) * 1.02); (t190613 + (num(h4_86205) * 0.02)); }))}), listed({add(x_86204, Value((W9_86213 * 0.5))), Value((num(h4_86205) * 0.985)), x_86204, Value((num(h4_86205) * 0.985))}), listed({Value((num(x_86204) - (W9_86213 * 0.5))), Value((num(h4_86205) * 0.985)), Value((num(x_86204) - (W9_86213 * 1.02))), Value(({ double t190614 = (num(h4_86205) * 1.02); (t190614 + (num(h4_86205) * 0.02)); }))})}), (truthy(get(o_86207, NM(1066), SITE(126970))) ? col_86209 : dk_86210)}; invoke(t190609, NM(522), SITE(126971), t190610, uint32_t(2)); }); });
if (!truthy(get(o_86207, NM(1066), SITE(126972)))) {
for (Walk t190615(listed({Value((-1.0)), Value(1.0)})); t190615.next();) { Value d_86218 = t190615.now();
(void)({ const Value t190616 = P15_86203; ({ const Value t190617[] = {Value((num(add(x_86204, Value((num(d_86218) * s2_86211)))) - (w_86212 * 1.15))), Value(0.0), Value((w_86212 * 2.3)), Value((num(h4_86205) * 0.075)), dk_86210}; invoke(t190616, NM(113), SITE(126973), t190617, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t190618 = get(o_86207, NM(65), SITE(126974)); !truthy(t190618) ? t190618 : Value(((num(h4_86205) * num(get(P15_86203, NM(265), SITE(126975)))) > 34.0)); }))) {
{
(void)({ const Value t190619 = P15_86203; ({ const Value t190620[] = {Value((num(x_86204) - (num(h4_86205) * 0.055))), Value((num(h4_86205) * 0.745)), Value((num(h4_86205) * 0.11)), Value((num(h4_86205) * 0.15)), ({ const Value t190621[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_86208, undefined, t190621, uint32_t(1)); })}; invoke(t190619, NM(113), SITE(126976), t190620, uint32_t(5)); }); });
(void)({ const Value t190622[] = {K2_86202, P15_86203, get(o_86207, NM(65), SITE(126977)), x_86204, Value((num(h4_86205) * 0.89)), Value((num(h4_86205) * 0.065)), ({ const Value t190623 = K2_86202; ({ const Value t190624[] = {({ const Value t190625 = get(K2_86202, NM(192), SITE(126978)); ({ const Value t190626[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t190625, NM(297), SITE(126979), t190626, uint32_t(1)); }); })}; invoke(t190623, NM(263), SITE(126980), t190624, uint32_t(1)); }); })}; call(G.down2_3435, undefined, t190622, uint32_t(7)); });
}
}
if (truthy(get(o_86207, NM(1756), SITE(126981)))) {
(void)({ const Value t190627[] = {K2_86202, P15_86203, Value((num(x_86204) - s2_86211)), add(x_86204, Value(s2_86211)), Value((num(h4_86205) * 0.7)), Value((num(h4_86205) * 0.06))}; call(G.rope2_3448, undefined, t190627, uint32_t(6)); });
}
return undefined;
}
// function 102861
Value w14198(const Call& c) { (void)c;   const Value k_86453 = c.fn->held_()[0]; const Value RG_86444 = c.fn->held_()[1];  Value e_86454 = c[0]; 
return ({ const bool t191042 = equal(element(e_86454, 0.0), k_86453); !t191042 ? Value(t191042) : ({ Value t191040; t191040 = ({ const Value t191041 = element(RG_86444, k_86453); if (t191041.none()) goto L191039; get(t191041, NM(3309), SITE(127132)); }); L191039: t191040; }); });
}
// lookAt2 103293
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86500 = c[0]; Value X_86501 = c[1]; 
return ({ const Value t191129[] = {get(K2_86500, NM(150), SITE(127174)), X_86501}; call(G.lookOf_379, undefined, t191129, uint32_t(2)); });
}
// low9 105581
double f14290(Value x_86962, Box* l_86954) { Globals& G = *now_; 
Value e_86963 = ({ const Value t191896[] = {Value(((num(x_86962) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_260, undefined, t191896, uint32_t(3)); }); double n3_86964 = std::floor(num(e_86963));
return (({ double t191899 = ({ Value t191898 = ({ const Value t191897[] = {element(get(l_86954->v, NM(266), SITE(127562)), n3_86964), element(get(l_86954->v, NM(266), SITE(127563)), (n3_86964 + 1.0)), Value((num(e_86963) - n3_86964))}; call(G.mix3_261, undefined, t191897, uint32_t(3)); }); (num(t191898) - (num(get(l_86954->v, NM(164), SITE(127564))) * num(x_86962))); }); (t191899 - num(get(l_86954->v, NM(614), SITE(127565)))); }) - 1.0);
}
Value w14290(const Call& c) { (void)c; Box* l_86954 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f14290(c[0], l_86954)); }
// teafactory 105891
Value w14319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87193 = c[0]; Value i_87194 = c[1]; Value T6_87195 = c[2]; 
Value P15_87196 = ({ const Value t192581[] = {K2_87193, T6_87195}; call(G.at9_3543, undefined, t192581, uint32_t(2)); }); Value f3_87197 = ({ const Value t192582[] = {K2_87193}; call(G.near6_2704, undefined, t192582, uint32_t(1)); }); Value s2_87198 = get(i_87194, NM(137), SITE(127912));
(void)({ const Value t192583 = P15_87196; ({ const Value t192584[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t192585[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_87197, undefined, t192585, uint32_t(1)); })}; invoke(t192583, NM(113), SITE(127913), t192584, uint32_t(5)); }); });
(void)({ const Value t192586 = P15_87196; ({ const Value t192587[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t192588[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_87197, undefined, t192588, uint32_t(1)); })}; invoke(t192586, NM(275), SITE(127914), t192587, uint32_t(2)); }); });
(void)({ const Value t192589 = P15_87196; ({ const Value t192590[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t192591[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_87197, undefined, t192591, uint32_t(1)); })}; invoke(t192589, NM(113), SITE(127915), t192590, uint32_t(5)); }); });
(void)({ const Value t192592 = P15_87196; ({ const Value t192593[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t192594[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_87197, undefined, t192594, uint32_t(1)); })}; invoke(t192592, NM(113), SITE(127916), t192593, uint32_t(5)); }); });
(void)({ const Value t192595 = P15_87196; ({ const Value t192596[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t192597[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_87197, undefined, t192597, uint32_t(1)); })}; invoke(t192595, NM(113), SITE(127917), t192596, uint32_t(5)); }); });
(void)({ const Value t192598 = P15_87196; ({ const Value t192599[] = {TX(9023), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t192600[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_87197, undefined, t192600, uint32_t(1)); })}; invoke(t192598, NM(39), SITE(127918), t192599, uint32_t(5)); }); });
if (truthy(({ const Value t192606 = ({ const Value t192601 = G.WHEN_3429; ({ const Value t192602[] = {({ const Value t192603[] = {K2_87193}; call(G.dayOf2_3424, undefined, t192603, uint32_t(1)); })}; invoke(t192601, NM(1757), SITE(127919), t192602, uint32_t(1)); }); }); truthy(t192606) ? t192606 : Value((less(({ const Value t192604[] = {K2_87193}; call(G.dayOf2_3424, undefined, t192604, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t192605[] = {K2_87193}; call(G.dayOf2_3424, undefined, t192605, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t192607[] = {K2_87193, P15_87196, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_87198}; call(G.steam_3485, undefined, t192607, uint32_t(8)); });
}
(void)({ const Value t192608[] = {K2_87193, add(get(i_87194, NM(78), SITE(127920)), Value(11.0)), Value((num(get(i_87194, NM(139), SITE(127921))) - 3.0)), TX(2477), Value((-1.0)), s2_87198}; call(G.park3_3546, undefined, t192608, uint32_t(6)); });
(void)({ const Value t192609[] = {K2_87193, P15_87196, listed({listed({Value(17.0), Value(6.0), TX(2487)}), listed({Value((-17.0)), Value(8.0), TX(1725)})}), s2_87198}; call(G.trees_3548, undefined, t192609, uint32_t(4)); });
return undefined;
}
// rail 106688
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value t_87717 = c[0]; 
return Value(Jmin(1.0, ({ double t194035 = ({ double t194033 = (0.06 + (0.7 * num(({ const Value t194031[] = {t_87717, Value(8.2), Value(1.2)}; call(G.bump_3599, undefined, t194031, uint32_t(3)); })))); (t194033 + (0.4 * num(({ const Value t194032[] = {t_87717, Value(13.0), Value(3.0)}; call(G.bump_3599, undefined, t194032, uint32_t(3)); })))); }); (t194035 + (0.9 * num(({ const Value t194034[] = {t_87717, Value(19.6), Value(2.0)}; call(G.bump_3599, undefined, t194034, uint32_t(3)); })))); })));
}
// routesign 106853
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87814 = c[0]; Value q2_87815 = c[1]; Value T6_87816 = c[2]; 
Value P15_87817 = ({ const Value t194364[] = {K2_87814, T6_87816}; call(G.at10_3582, undefined, t194364, uint32_t(2)); }); Value f3_87818 = ({ const Value t194365[] = {K2_87814}; call(G.near6_2704, undefined, t194365, uint32_t(1)); }); const Value t194368 = listOf(({ Value t194367 = G.ROUTES_3596; element(t194367, ({ const Value t194366[] = {get(q2_87815, NM(141), SITE(128855)), Value(8.0)}; call(G.mod2_3490, undefined, t194366, uint32_t(2)); })); })); Value near1_87819 = element(t194368, 0.0); Value far1_87820 = element(t194368, 1.0); Value gap3_87821 = element(t194368, 2.0); Value no_87822 = element(t194368, 3.0); Value n3_87823 = ({ Value t194370; t194370 = ({ const Value t194374 = ({ Value t194373 = get(get(get(K2_87814, NM(150), SITE(128856)), NM(79), SITE(128857)), NM(435), SITE(128858)); element(t194373, get(({ const Value t194371 = get(K2_87814, NM(150), SITE(128859)); ({ const Value t194372[] = {get(q2_87815, NM(78), SITE(128860))}; invoke(t194371, NM(54), SITE(128861), t194372, uint32_t(1)); }); }), NM(404), SITE(128862))); }); if (t194374.none()) goto L194369; get(t194374, NM(458), SITE(128863)); }); L194369: t194370; });
double w_87824 = 3.4; Value col_87825 = (truthy(n3_87823) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_87826 = ({ const Value t194375[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_87818, undefined, t194375, uint32_t(1)); });
(void)({ const Value t194376 = P15_87817; ({ const Value t194377[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t194378[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_87818, undefined, t194378, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_87817, NM(265), SITE(128864))))))}; invoke(t194376, NM(276), SITE(128865), t194377, uint32_t(3)); }); });
(void)({ const Value t194379[] = {K2_87814, P15_87817, Value(((-w_87824) / 2.0)), Value(2.3), Value(w_87824), Value(1.7), col_87825}; call(G.blue_3593, undefined, t194379, uint32_t(7)); });
{ double e_87827 = 0.0;
for (; (e_87827 < 2.0); (e_87827 = (e_87827 + 1.0))) {
{
const Value t194382 = listOf(({ Value t194381 = G.PLACES5_3595; element(t194381, (truthy(e_87827) ? far1_87820 : near1_87819)); })); Value jp_87828 = element(t194382, 0.0); Value en_87829 = element(t194382, 1.0); double y_87830 = (3.32 - (e_87827 * 0.74)); double km_87831 = ({ double t194384 = (3.0 + double(i32((num(({ const Value t194383[] = {get(q2_87815, NM(141), SITE(128866)), Value(8.0)}; call(G.hash_264, undefined, t194383, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t194384 + (e_87827 * num(gap3_87821))); });
(void)({ const Value t194385 = P15_87817; ({ const Value t194386[] = {jp_87828, Value((-1.5)), Value(y_87830), Value(0.42), W9_87826, TX(13)}; invoke(t194385, NM(39), SITE(128867), t194386, uint32_t(6)); }); });
(void)({ const Value t194387 = P15_87817; ({ const Value t194388[] = {en_87829, Value((-0.42)), Value((y_87830 + 0.04)), Value(0.22), W9_87826, TX(13)}; invoke(t194387, NM(39), SITE(128868), t194388, uint32_t(6)); }); });
(void)({ const Value t194389 = P15_87817; ({ const Value t194390[] = {add(Value(km_87831), TX(2)), Value(1.52), Value(y_87830), Value(0.36), W9_87826, TX(9)}; invoke(t194389, NM(39), SITE(128869), t194390, uint32_t(6)); }); });
}
} }
(void)({ const Value t194391 = P15_87817; ({ const Value t194392[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t194393[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_87818, undefined, t194393, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_87817, NM(265), SITE(128870))))))}; invoke(t194391, NM(276), SITE(128871), t194392, uint32_t(3)); }); });
(void)({ const Value t194394 = P15_87817; ({ const Value t194395[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t194396[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_87818, undefined, t194396, uint32_t(1)); })}; invoke(t194394, NM(275), SITE(128872), t194395, uint32_t(2)); }); });
(void)({ const Value t194397 = P15_87817; ({ const Value t194398[] = {Value(toStr(no_87822)), Value(0.0), Value(1.78), Value(0.27), W9_87826}; invoke(t194397, NM(39), SITE(128873), t194398, uint32_t(5)); }); });
return undefined;
}
// cherrypicnic 107352
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88179 = c[0]; Value q2_88180 = c[1]; Value T6_88181 = c[2]; 
Value P15_88182 = ({ const Value t195535[] = {K2_88179, T6_88181}; call(G.at10_3582, undefined, t195535, uint32_t(2)); }); Value f3_88183 = ({ const Value t195536[] = {K2_88179}; call(G.near6_2704, undefined, t195536, uint32_t(1)); });
(void)({ const Value t195537[] = {K2_88179, P15_88182, Value((-1.4)), Value(7.0), TX(1725), ({ const Value t195538[] = {get(q2_88180, NM(141), SITE(129565)), Value(6.0)}; call(G.mod2_3490, undefined, t195538, uint32_t(2)); })}; call(G.grow2_3477, undefined, t195537, uint32_t(6)); });
(void)({ const Value t195539[] = {K2_88179, P15_88182, Value(4.6), Value(6.0), TX(1725), ({ const Value t195540[] = {add(get(q2_88180, NM(141), SITE(129566)), Value(1.0)), Value(6.0)}; call(G.mod2_3490, undefined, t195540, uint32_t(2)); })}; call(G.grow2_3477, undefined, t195539, uint32_t(6)); });
(void)({ const Value t195541 = P15_88182; ({ const Value t195542[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t195543[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_88183, undefined, t195543, uint32_t(1)); })}; invoke(t195541, NM(275), SITE(129567), t195542, uint32_t(2)); }); });
{ double e_88184 = 0.0;
for (; (e_88184 < 5.0); (e_88184 = (e_88184 + 1.0))) {
(void)({ const Value t195545[] = {K2_88179, Value(({ double t195546 = (num(get(q2_88180, NM(78), SITE(129568))) - 2.5); (t195546 + (e_88184 * 1.25)); })), Value((num(get(q2_88180, NM(139), SITE(129569))) - 0.25)), ({ Obj* t195547 = object(3); copyInto(t195547, ({ const Value t195548 = K2_88179; ({ const Value t195549[] = {({ Value t195550 = get(q2_88180, NM(141), SITE(129570)); add(t195550, Value((e_88184 * 13.0))); })}; invoke(t195548, NM(379), SITE(129571), t195549, uint32_t(1)); }); })); t195547->put(NM(144), ({ Value t195553 = listed({TX(982), TX(8927), TX(8927), TX(982), TX(8927)}); element(t195553, ({ const Value t195551[] = {({ double t195552 = e_88184; add(Value(t195552), get(q2_88180, NM(141), SITE(129572))); }), Value(5.0)}; call(G.mod2_3490, undefined, t195551, uint32_t(2)); })); })); t195547->put(NM(145), Value((((e_88184 > 2.0) || (e_88184 == 1.0)) ? (-1.0) : 1.0))); Value{t195547}; })}; call(G.onFloor_3581, undefined, t195545, uint32_t(4)); });
} }
(void)({ const Value t195554 = P15_88182; ({ const Value t195555[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t195556[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_88183, undefined, t195556, uint32_t(1)); })}; invoke(t195554, NM(113), SITE(129573), t195555, uint32_t(5)); }); });
(void)({ const Value t195557 = P15_88182; ({ const Value t195558[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t195559[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_88183, undefined, t195559, uint32_t(1)); })}; invoke(t195557, NM(113), SITE(129574), t195558, uint32_t(5)); }); });
return undefined;
}
// surfers 107396
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88214 = c[0]; Value q2_88215 = c[1]; Value T6_88216 = c[2]; 
(void)({ const Value t195610[] = {K2_88214, get(q2_88215, NM(78), SITE(129610)), get(q2_88215, NM(139), SITE(129611)), get(q2_88215, NM(141), SITE(129612)), Value(40.0), Value(1.1), Value(object()), Value(function(w14470, "", 3, {K2_88214, q2_88215, T6_88216}, 2))}; call(G.goes_3547, undefined, t195610, uint32_t(8)); });
return undefined;
}
// steer2 108850
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value a0_88705 = c[0]; Value want_88706 = c[1]; Value was_88707 = c[2]; 
return ({ const Value t196630[] = {({ double t196633 = ({ double t196631 = (num(want_88706) - num(was_88707)); (t196631 / G.STEP9_3660); }); add(Value(t196633), ({ const Value t196632[] = {Value(((num(was_88707) - num(a0_88705)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_260, undefined, t196632, uint32_t(3)); })); }), Value((-G.SHARP3_3667)), Value(G.SHARP3_3667)}; call(G.clamp4_260, undefined, t196630, uint32_t(3)); });
}
// face 109032
Value w14597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88786 = c[0]; Value d_88787 = c[1]; 
Value w_88788 = ({ const Value t196955[] = {d_88787}; call(G.reach6_3670, undefined, t196955, uint32_t(1)); });
if (less(w_88788, Value(1.0), 0)) {
return get(({ const Value t196956 = self; ({ const Value t196957[] = {s2_88786, G.P210_3675}; invoke(t196956, NM(54), SITE(130306), t196957, uint32_t(2)); }); }), NM(126), SITE(130307));
}
return Value(({ Value t196966 = ({ double t196965 = ({ Value t196962 = ({ const Value t196958 = self; ({ const Value t196959[] = {add(s2_88786, w_88788)}; invoke(t196958, NM(2299), SITE(130308), t196959, uint32_t(1)); }); }); (num(t196962) - (2.0 * num(({ const Value t196960 = self; ({ const Value t196961[] = {s2_88786}; invoke(t196960, NM(2299), SITE(130309), t196961, uint32_t(1)); }); })))); }); add(Value(t196965), ({ const Value t196963 = self; ({ const Value t196964[] = {Value((num(s2_88786) - num(w_88788)))}; invoke(t196963, NM(2299), SITE(130310), t196964, uint32_t(1)); }); })); }); (num(t196966) / (num(w_88788) * num(w_88788))); }));
}
// f3 109041
Value f14599(Value F7_88798, Value X_88799, Value q3_88800) { Globals& G = *now_; 
return ({ Value t196994 = element(F7_88798, get(q3_88800, NM(141), SITE(130324))); add(t196994, Value(({ Value t196993 = get(q3_88800, NM(578), SITE(130325)); (num(t196993) * num(({ Value t196992 = element(X_88799, get(q3_88800, NM(141), SITE(130326))); add(t196992, Value(({ double t196991 = ({ Value t196990 = get(q3_88800, NM(578), SITE(130327)); (num(t196990) * ({ Value t196989 = element(X_88799, add(get(q3_88800, NM(141), SITE(130328)), Value(1.0))); (num(t196989) - num(element(X_88799, get(q3_88800, NM(141), SITE(130329))))); })); }); (t196991 / (2.0 * G.STEP9_3660)); }))); }))); }))); });
}
// function 109249
Value w14631(const Call& c) { (void)c;     Value q2_88982 = c[0]; 
return Value(less(element(q2_88982, 5.0), Value(0.12), 1));
}
// r 111712
Value f14819(Value n3_89947, Value i_89948, Value l_89939) { Globals& G = *now_; if (missing(i_89948)) i_89948 = Value(0.0); 
return ({ const Value t198701[] = {get(l_89939, NM(137), SITE(131495)), n3_89947, i_89948}; call(G.hash_264, undefined, t198701, uint32_t(3)); });
}
Value w14819(const Call& c) { (void)c; const Value l_89939 = c.fn->held_()[0]; return Value(f14819(c[0], c[1], l_89939)); }
// over 113490
Value w14934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_90495 = c[0]; Value s2_90496 = c[1]; Value z_90497 = c[2]; 
double q2_90498 = 0.0;
for (Walk t199515(get(M7_90495, NM(77), SITE(132081))); t199515.next();) { Value h4_90499 = t199515.now();
{
double d_90500 = (({ double t199516 = (num(s2_90496) - num(get(h4_90499, NM(126), SITE(132082)))); Jmin(t199516, (num(get(h4_90499, NM(127), SITE(132083))) - num(s2_90496))); }) + 18.0);
if (((d_90500 <= 0.0) || less(z_90497, add(get(h4_90499, NM(159), SITE(132084)), Value(60.0)), 1))) {
continue;
}
double u_90501 = Jmin(1.0, (num(z_90497) / num(get(h4_90499, NM(159), SITE(132085))))); double arch4_90502 = (equal(get(h4_90499, NM(57), SITE(132086)), TX(2245)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_90501) * u_90501)))) : (1.0 - ((0.28 * u_90501) * u_90501)));
(void)(q2_90498 = ({ double t199518 = q2_90498; Jmax(t199518, ((5.0 + (({ double t199517 = (num(get(h4_90499, NM(471), SITE(132087))) * arch4_90502); (t199517 * (1.0 - std::exp(((-d_90500) / (equal(get(h4_90499, NM(57), SITE(132088)), TX(2245)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_90498);
}
// lock 113848
Value w15011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_90471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_90930 = c[0]; Value q2_90931 = c[1]; 
const Value t200190 = k_90930; needObject(t200190); Value sc_90932 = get(t200190, NM(1208), SITE(132438)); Value L5_90933 = get(t200190, NM(192), SITE(132439)); Value F7_90934 = get(t200190, NM(312), SITE(132440)); Value pt_90935 = get(t200190, NM(3358), SITE(132441)); Value band7_90936 = get(t200190, NM(725), SITE(132442)); Value across3_90937 = get(t200190, NM(147), SITE(132443)); Value line10_90938 = get(t200190, NM(49), SITE(132444)); Value fine2_90939 = get(t200190, NM(631), SITE(132445)); Value out10_90940 = get(t200190, NM(590), SITE(132446)); Value S03_90941 = get(t200190, NM(3359), SITE(132447)); Value S110_90942 = get(t200190, NM(3360), SITE(132448)); double a2_90943 = Jmax(num(get(q2_90931, NM(126), SITE(132449))), num(S03_90941)); double b_90944 = Jmin(num(get(q2_90931, NM(127), SITE(132450))), num(S110_90942)); double H6_90945 = 6.2; Value l_90946 = ({ const Value t200191[] = {Value(a2_90943), Value(b_90944), Value((truthy(fine2_90939) ? 12.0 : 36.0))}; call(line10_90938, undefined, t200191, uint32_t(3)); }); bool glass3_90947 = equal(get(q2_90931, NM(57), SITE(132451)), TX(364)); double l0_90948 = (-8.2); Value r0_90949 = Value(function(w15012, "r0", 1, {}, 2)); Value at18_90950 = Value(function(w15013, "at18", 3, {pt_90935}, 2));
if ((b_90944 <= a2_90943)) {
return undefined;
}
(void)({ const Value t200192[] = {l_90946, Value(l0_90948), Value(H6_90945), r0_90949, Value(H6_90945), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_90936, undefined, t200192, uint32_t(7)); });
(void)({ const Value t200193[] = {l_90946, Value(function(w15014, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_90936, undefined, t200193, uint32_t(7)); });
(void)({ const Value t200194[] = {l_90946, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_90936, undefined, t200194, uint32_t(7)); });
(void)({ const Value t200195[] = {l_90946, Value((-6.3)), Value(0.22), Value(l0_90948), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_90936, undefined, t200195, uint32_t(7)); });
(void)({ const Value t200196[] = {l_90946, Value(function(w15015, "", 1, {}, 2)), Value(0.02), Value(function(w15016, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_90936, undefined, t200196, uint32_t(7)); });
(void)({ const Value t200197[] = {l_90946, Value(function(w15017, "", 1, {}, 2)), Value(0.0), Value(function(w15018, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_90936, undefined, t200197, uint32_t(7)); });
(void)({ const Value t200198[] = {l_90946, Value(function(w15019, "", 1, {}, 2)), Value(0.2), r0_90949, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_90936, undefined, t200198, uint32_t(7)); });
if (truthy(fine2_90939)) {
{
Value G21_90961 = get(q2_90931, NM(1691), SITE(132452));
{ double i_90962 = 0.0;
for (; ({ double t200200 = (i_90962 + 1.0); less(Value(t200200), lengthOf(G21_90961, SITE(132453)), 0); }); (i_90962 = (i_90962 + 1.0))) {
{
double x_90963 = Jmax(a2_90943, num(add(element(G21_90961, i_90962), Value(1.1)))); double y_90964 = Jmin(b_90944, (num(element(G21_90961, (i_90962 + 1.0))) - 1.1));
if (((y_90964 - x_90963) > 0.5)) {
for (Walk t200201(listed({Value(1.02), Value(1.47)})); t200201.next();) { Value h4_90965 = t200201.now();
(void)({ const Value t200202[] = {({ const Value t200203[] = {Value(x_90963), Value(y_90964), Value(12.0)}; call(line10_90938, undefined, t200203, uint32_t(3)); }), Value((-6.4)), h4_90965, Value((-6.4)), add(h4_90965, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_90936, undefined, t200202, uint32_t(7)); });
}
}
}
} }
{ Box* s2_90966 = box(Value((std::ceil((a2_90943 / 2.4)) * 2.4)));
for (bool t200204 = false;; t200204 = true) { if (t200204) { s2_90966 = box(s2_90966->v); (void)(s2_90966->v = add(s2_90966->v, Value(2.4)));
 } if (!less(s2_90966->v, Value(b_90944), 0)) break;
if (((({ Value t200205 = s2_90966->v; less(t200205, element(G21_90961, 0.0), 1); }) && ({ Value t200208 = s2_90966->v; less(t200208, ({ const Value t200206 = G21_90961; ({ const Value t200207[] = {Value((-1.0))}; invoke(t200206, NM(54), SITE(132454), t200207, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t200209 = G21_90961; ({ const Value t200210[] = {Value(function(w15020, "", 1, {Value(reinterpret_cast<uint64_t>(s2_90966), 0)}, 2))}; invoke(t200209, NM(56), SITE(132455), t200210, uint32_t(1)); }); })))) {
(void)({ const Value t200211 = sc_90932; ({ const Value t200212[] = {L5_90933, ({ const Value t200213[] = {s2_90966->v}; call(F7_90934, undefined, t200213, uint32_t(1)); }), at18_90950, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t200211, NM(1059), SITE(132456), t200212, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_90947) {
{
(void)({ const Value t200214[] = {l_90946, Value((l0_90948 - 0.06)), Value(0.0), Value((l0_90948 - 0.06)), Value(H6_90945), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_90936, undefined, t200214, uint32_t(7)); });
(void)({ const Value t200215[] = {l_90946, Value(function(w15021, "", 1, {r0_90949}, 2)), Value(0.0), Value(function(w15022, "", 1, {r0_90949}, 2)), Value(H6_90945), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_90936, undefined, t200215, uint32_t(7)); });
for (Walk t200216(listed({get(q2_90931, NM(126), SITE(132457)), get(q2_90931, NM(127), SITE(132458))})); t200216.next();) { Value s2_90970 = t200216.now();
if ((less(s2_90970, S03_90941, 3) && less(s2_90970, S110_90942, 0))) {
{
Value f3_90971 = ({ const Value t200217[] = {s2_90970}; call(F7_90934, undefined, t200217, uint32_t(1)); }); Value c2_90972 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t200218[] = {s2_90970, Value((-8.7)), add(f15012(f3_90971), Value(0.5)), Value(6.04), Value(7.2), c2_90972, Value(18.0)}; call(across3_90937, undefined, t200218, uint32_t(7)); });
(void)({ const Value t200219[] = {s2_90970, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_90972, Value(18.0)}; call(across3_90937, undefined, t200219, uint32_t(7)); });
(void)({ const Value t200220[] = {s2_90970, Value((num(f15012(f3_90971)) - 0.04)), add(f15012(f3_90971), Value(0.5)), Value((-0.1)), Value(6.1), c2_90972, Value(18.0)}; call(across3_90937, undefined, t200220, uint32_t(7)); });
(void)({ const Value t200221 = _Moon_90471->v; ({ const Value t200222[] = {({ const Value t200223 = _Moon_90471->v; ({ const Value t200224[] = {f3_90971}; invoke(t200223, NM(3362), SITE(132459), t200224, uint32_t(1)); }); }), Value(7.2), Value(function(w15023, "", 4, {L5_90933, pt_90935, f3_90971, c2_90972}, 2))}; invoke(t200221, NM(3365), SITE(132460), t200222, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_90977 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_90978 = (-8.55); Value ro_90979 = Value(function(w15024, "ro", 1, {}, 2)); double roof6_90980 = 7.7;
for (Walk t200225(listed({Value(lo_90978), ro_90979})); t200225.next();) { Value o_90982 = t200225.now();
{
(void)({ const Value t200226[] = {l_90946, o_90982, Value((H6_90945 - 0.1)), o_90982, Value(roof6_90980), W9_90977, Value(3.0)}; call(band7_90936, undefined, t200226, uint32_t(7)); });
(void)({ const Value t200227[] = {l_90946, o_90982, Value((-1.6)), o_90982, Value(1.75), ({ const Value t200228[] = {W9_90977, Value(0.84)}; call(G.dim10_3932, undefined, t200228, uint32_t(2)); }), Value(3.0)}; call(band7_90936, undefined, t200227, uint32_t(7)); });
for (Walk t200229(f3613(q2_90931)); t200229.next();) { Value e_90983 = t200229.now();
{
if ((less(get(e_90983, NM(114), SITE(132461)), S03_90941, 0) || less(get(e_90983, NM(114), SITE(132462)), S110_90942, 3))) {
continue;
}
double x_90984 = ({ Value t200230 = get(e_90983, NM(114), SITE(132463)); (num(t200230) - (num(get(e_90983, NM(957), SITE(132464))) / 2.0)); });
for (Walk t200231((equal(get(e_90983, NM(164), SITE(132465)), TX(198)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_90945)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_90945)})}))); t200231.next();) { const Value t200232 = listOf(t200231.now()); Value v0_90987 = element(t200232, 0.0); Value v1_90988 = element(t200232, 1.0); Value y02_90989 = element(t200232, 2.0); Value y12_90990 = element(t200232, 3.0);
(void)({ const Value t200233[] = {listed({Value(f15025(v0_90987, x_90984, e_90983)), Value(f15025(v1_90988, x_90984, e_90983))}), o_90982, y02_90989, o_90982, y12_90990, W9_90977, Value(3.0)}; call(band7_90936, undefined, t200233, uint32_t(7)); });
}
if (truthy(({ const bool t200234 = equal(get(e_90983, NM(164), SITE(132466)), TX(198)); !t200234 ? Value(t200234) : fine2_90939; }))) {
for (Walk t200235(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t200235.next();) { const Value t200236 = listOf(t200235.now()); Value v_90991 = element(t200236, 0.0); Value i_90992 = element(t200236, 1.0);
{
Value f3_90993 = ({ const Value t200237[] = {Value(f15025(v_90991, x_90984, e_90983))}; call(F7_90934, undefined, t200237, uint32_t(1)); }); Value z_90994 = (equal(Value(kindOf(o_90982)), TX(125)) ? ({ const Value t200238[] = {f3_90993}; call(o_90982, undefined, t200238, uint32_t(1)); }) : o_90982); double n3_90995 = (less(z_90994, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_90992; undefined; });
(void)({ const Value t200239 = L5_90933; ({ const Value t200240[] = {({ const Value t200241[] = {f3_90993, z_90994, Value(1.75)}; call(pt_90935, undefined, t200241, uint32_t(3)); }), ({ const Value t200242[] = {f3_90993, add(z_90994, Value(n3_90995)), Value(1.75)}; call(pt_90935, undefined, t200242, uint32_t(3)); }), ({ const Value t200243[] = {f3_90993, add(z_90994, Value(n3_90995)), Value(4.75)}; call(pt_90935, undefined, t200243, uint32_t(3)); }), ({ const Value t200244[] = {f3_90993, z_90994, Value(4.75)}; call(pt_90935, undefined, t200244, uint32_t(3)); }), ({ const Value t200245[] = {W9_90977, Value(0.6)}; call(G.dim10_3932, undefined, t200245, uint32_t(2)); }), Value(3.0)}; invoke(t200239, NM(1437), SITE(132467), t200240, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t200246[] = {l_90946, Value(lo_90978), Value(roof6_90980), ro_90979, Value(roof6_90980), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_90936, undefined, t200246, uint32_t(7)); });
for (Walk t200247(listed({get(q2_90931, NM(126), SITE(132468)), get(q2_90931, NM(127), SITE(132469))})); t200247.next();) { Value s2_90996 = t200247.now();
if ((less(s2_90996, S03_90941, 3) && less(s2_90996, S110_90942, 0))) {
{
Value f3_90997 = ({ const Value t200248[] = {s2_90996}; call(F7_90934, undefined, t200248, uint32_t(1)); });
(void)({ const Value t200249[] = {s2_90996, Value(lo_90978), f15024(f3_90997), Value(H6_90945), Value(roof6_90980), W9_90977, Value(3.0)}; call(across3_90937, undefined, t200249, uint32_t(7)); });
(void)({ const Value t200250[] = {s2_90996, Value(lo_90978), Value(l0_90948), Value((-1.0)), Value(H6_90945), W9_90977, Value(3.0)}; call(across3_90937, undefined, t200250, uint32_t(7)); });
(void)({ const Value t200251[] = {s2_90996, f15012(f3_90997), f15024(f3_90997), Value((-1.0)), Value(H6_90945), W9_90977, Value(3.0)}; call(across3_90937, undefined, t200251, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t200252 = get(q2_90931, NM(1691), SITE(132470)); ({ const Value t200253[] = {Value(function(w15026, "", 2, {S03_90941, S110_90942, F7_90934, r0_90949, L5_90933, pt_90935, Value(l0_90948), Value(H6_90945), fine2_90939, sc_90932, at18_90950, Value(glass3_90947), q2_90931}, 2))}; invoke(t200252, NM(21), SITE(132471), t200253, uint32_t(1)); }); });
return undefined;
}
// green3 114685
Value w15203(const Call& c) { (void)c;     Value c2_91894 = c[0]; 
return ({ const Value t201487 = ({ const Value t201485 = c2_91894; !truthy(t201485) ? t201485 : Value(({ Value t201484 = element(c2_91894, 1.0); less(t201484, Value((num(element(c2_91894, 0.0)) * 1.06)), 1); })); }); !truthy(t201487) ? t201487 : Value(({ Value t201486 = element(c2_91894, 1.0); less(t201486, Value((num(element(c2_91894, 2.0)) * 1.12)), 1); })); });
}
// function 115738
Value w15235(const Call& c) { (void)c;     Value v_92015 = c[0]; 
return Value(Jround((num(v_92015) * 6.0)));
}
// flow 116489
Value w15293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92121 = c[0]; Value rate_92122 = c[1]; Value dt_92123 = c[2]; 
Value a2_92124 = get(self, NM(572), SITE(133791));
(void)({ const Value t201889 = a2_92124; const Value t201890 = n3_92121; const Value t201891 = element(t201889, t201890); const Value t201892 = add(t201891, Value((num(rate_92122) * num(dt_92123)))); put(t201889, t201890, t201892); t201892; });
double k_92125 = double(i32(num(element(a2_92124, n3_92121))) | i32(0.0));
(void)({ const Value t201893 = a2_92124; const Value t201894 = n3_92121; const Value t201895 = element(t201893, t201894); const double t201896 = (num(t201895) - k_92125); put(t201893, t201894, Value(t201896)); t201896; });
return Value(Jmin(k_92125, 6.0));
}
// function 117906
Value w15335(const Call& c) { (void)c;   const Value X_92311 = c.fn->held_()[0];  Value K2_92312 = c[0]; 
return f3754(K2_92312, X_92311, 880.0);
}
// left_ 118279
Value w15367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92396 = c[0]; Value z_92397 = c[1]; 
Value h4_92398 = ({ const Value t202701 = self; ({ const Value t202702[] = {X_92396, z_92397, Value((-1.0)), (truthy(({ const bool t202714 = (less(z_92397, Value(57.0), 1) && less(z_92397, Value(83.0), 0)); !t202714 ? Value(t202714) : ({ const Value t202713[] = {get(self, NM(4), SITE(134372)), X_92396}; call(G.ditch_4113, undefined, t202713, uint32_t(2)); }); })) ? Value(({ Value t202710 = ({ const Value t202703 = self; ({ const Value t202704[] = {X_92396, z_92397}; invoke(t202703, NM(3395), SITE(134370), t202704, uint32_t(2)); }); }); Jmin(num(t202710), ({ Value t202709 = ({ const Value t202705[] = {self, X_92396}; call(G.levelOf_4114, undefined, t202705, uint32_t(2)); }); (num(t202709) - ({ double t202708 = (0.9 * num(({ const Value t202706[] = {z_92397, Value(57.0), Value(63.0)}; call(G.ease_263, undefined, t202706, uint32_t(3)); }))); (t202708 * (1.0 - num(({ const Value t202707[] = {z_92397, Value(74.0), Value(83.0)}; call(G.ease_263, undefined, t202707, uint32_t(3)); })))); })); })); })) : ({ const Value t202711 = self; ({ const Value t202712[] = {X_92396, z_92397}; invoke(t202711, NM(3395), SITE(134371), t202712, uint32_t(2)); }); }))}; invoke(t202701, NM(1048), SITE(134373), t202702, uint32_t(4)); }); });
return ((less(z_92397, Value(30.0), 1) && less(z_92397, Value(340.0), 0)) ? ({ Value t202718 = get(self, NM(4), SITE(134374)); double t202719 = (num(z_92397) - num(({ const Value t202715[] = {({ const Value t202716 = get(self, NM(4), SITE(134375)); ({ const Value t202717[] = {X_92396}; invoke(t202716, NM(147), SITE(134376), t202717, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t202715, uint32_t(1)); }))); f4218(t202718, X_92396, Value(t202719), (less(z_92397, Value(230.0), 0) ? f4202(get(self, NM(4), SITE(134377)), X_92396, z_92397, h4_92398) : h4_92398), Value((-1.0))); }) : h4_92398);
}
// linesOf 118525
Value w15402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92604 = c[0]; 
Value L5_92605 = ({ const Value t203100 = self; Value t203099 = get(t203100, NM(3408), SITE(134651)); if (t203099.none()) { t203099 = construct(global(NM(439), SITE(134653)), nullptr, uint32_t(0)); set(t203100, NM(3408), t203099, SITE(134652)); } t203099; });
Value q2_92606 = ({ const Value t203101 = L5_92605; ({ const Value t203102[] = {k_92604}; invoke(t203101, NM(197), SITE(134654), t203102, uint32_t(1)); }); });
if (truthy(q2_92606)) {
return q2_92606;
}
if (less(get(L5_92605, NM(198), SITE(134655)), Value(160.0), 1)) {
(void)({ const Value t203103 = L5_92605; invoke(t203103, NM(199), SITE(134656), nullptr, uint32_t(0)); });
}
double S03_92607 = (num(k_92604) * G.PIECE_4115); Value l_92608 = Value(array());
for (Walk t203104(({ const Value t203105 = self; ({ const Value t203106[] = {k_92604}; invoke(t203105, NM(1434), SITE(134657), t203106, uint32_t(1)); }); })); t203104.next();) { Value u_92612 = t203104.now();
(void)({ const Value t203107 = l_92608; ({ const Value t203108[] = {add(Value(S03_92607), u_92612)}; invoke(t203107, NM(2), SITE(134658), t203108, uint32_t(1)); }); });
}
for (Walk t203109(({ const Value t203110 = self; ({ const Value t203111[] = {Value(S03_92607), Value(G.PIECE_4115), Value(true)}; invoke(t203110, NM(1177), SITE(134659), t203111, uint32_t(3)); }); })); t203109.next();) { Value s2_92613 = t203109.now();
if ((less(s2_92613, Value((S03_92607 + 0.005)), 1) && less(s2_92613, Value(((S03_92607 + G.PIECE_4115) - 0.005)), 0))) {
(void)({ const Value t203112 = l_92608; ({ const Value t203113[] = {s2_92613}; invoke(t203112, NM(2), SITE(134660), t203113, uint32_t(1)); }); });
}
}
(void)({ const Value t203114 = l_92608; ({ const Value t203115[] = {Value(function(w15403, "", 2, {}, 2))}; invoke(t203114, NM(68), SITE(134661), t203115, uint32_t(1)); }); });
{ double i_92616 = (num(lengthOf(l_92608, SITE(134662))) - 2.0);
for (; (i_92616 > 0.0); (i_92616 = (i_92616 - 1.0))) {
if ((({ Value t203117 = element(l_92608, (i_92616 + 1.0)); (num(t203117) - num(element(l_92608, i_92616))); }) < 0.000001)) {
(void)({ const Value t203118 = l_92608; ({ const Value t203119[] = {Value(i_92616), Value(1.0)}; invoke(t203118, NM(344), SITE(134663), t203119, uint32_t(2)); }); });
}
} }
Value out10_92609 = made(SHAPE(2200), {({ const Value t203120 = get(self, NM(4), SITE(134664)); ({ const Value t203121[] = {Value((S03_92607 - 700.0)), Value(((S03_92607 + G.PIECE_4115) + 700.0))}; invoke(t203120, NM(75), SITE(134665), t203121, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D10_92610 = ({ const Value t203122 = self; ({ const Value t203123[] = {k_92604}; invoke(t203122, NM(3409), SITE(134666), t203123, uint32_t(1)); }); }); double n3_92611 = (num(lengthOf(l_92608, SITE(134667))) - 1.0);
(void)({ const Value t203124 = L5_92605; ({ const Value t203125[] = {k_92604, (q2_92606 = ({ const Value t203126 = l_92608; ({ const Value t203127[] = {Value(function(w15404, "", 2, {out10_92609, D10_92610, k_92604, Value(n3_92611), self}, 2))}; invoke(t203126, NM(16), SITE(134668), t203127, uint32_t(1)); }); }))}; invoke(t203124, NM(200), SITE(134669), t203125, uint32_t(2)); }); });
if (truthy(({ const Value t203128 = self; invoke(t203128, NM(2926), SITE(134670), nullptr, uint32_t(0)); }))) {
{
Value far8_92619 = ({ const Value t203129[] = {D10_92610}; call(G.outer_4125, undefined, t203129, uint32_t(1)); });
Value lo_92620 = element(q2_92606, 0.0);
{ double i_92621 = 1.0;
for (; (i_92621 <= n3_92611); (i_92621 = (i_92621 + 1.0))) {
if (truthy(({ const Value t203131[] = {Value((num(get(({ Value t203132 = q2_92606; element(t203132, i_92621); }), NM(78), SITE(134671))) - S03_92607))}; call(G.onGrid_4126, undefined, t203131, uint32_t(1)); }))) {
{
for (Walk t203133(q2_92606); t203133.next();) { Value e_92622 = t203133.now();
if ((({ Value t203134 = get(e_92622, NM(78), SITE(134672)); less(t203134, get(lo_92620, NM(78), SITE(134673)), 1); }) && ({ Value t203136 = get(e_92622, NM(78), SITE(134674)); less(t203136, get(({ Value t203135 = q2_92606; element(t203135, i_92621); }), NM(78), SITE(134675)), 0); }))) {
{
(void)({ const Value t203137 = lo_92620; set(e_92622, NM(432), t203137, SITE(134676)); t203137; });
(void)({ const Value t203139 = ({ Value t203138 = q2_92606; element(t203138, i_92621); }); set(e_92622, NM(431), t203139, SITE(134677)); t203139; });
(void)({ const double t203144 = ({ double t203143 = ({ Value t203140 = get(e_92622, NM(78), SITE(134678)); (num(t203140) - num(get(lo_92620, NM(78), SITE(134679)))); }); (t203143 / ({ Value t203142 = get(({ Value t203141 = q2_92606; element(t203141, i_92621); }), NM(78), SITE(134680)); (num(t203142) - num(get(lo_92620, NM(78), SITE(134681)))); })); }); set(e_92622, NM(578), Value(t203144), SITE(134682)); t203144; });
(void)({ const Value t203145 = far8_92619; set(e_92622, NM(363), t203145, SITE(134683)); t203145; });
}
}
}
(void)(lo_92620 = ({ Value t203146 = q2_92606; element(t203146, i_92621); }));
}
}
} }
}
}
return q2_92606;
}
// deep4 118758
bool f15427(Value x_92818, Value y_92819, Value l_92813, Value side8_92809) { 
return less(({ const Value t203517 = l_92813; ({ const Value t203518[] = {x_92818, y_92819, side8_92809}; invoke(t203517, NM(333), SITE(134991), t203518, uint32_t(3)); }); }), Value(1.2), 1);
}
// up 119471
Value w15567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93478 = c.fn->held_()[0];  Value X_93484 = c[0]; 
return ({ const Value t204968[] = {Value((16.0 - std::fabs((num(X_93484) - num(s2_93478))))), Value(0.0), Value(7.0)}; call(G.ease_263, undefined, t204968, uint32_t(3)); });
}
// people 121049
Value w15760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_94731 = get(self, NM(143), SITE(139137));
if (truthy(({ const Value t207693 = get(o_94731, NM(1915), SITE(139138)); !truthy(t207693) ? t207693 : Value(!truthy(get(o_94731, NM(1432), SITE(139139)))); }))) {
{
(void)({ const bool t207694 = true; set(o_94731, NM(1432), Value(t207694), SITE(139140)); t207694; });
if (truthy(get(o_94731, NM(539), SITE(139141)))) {
{
(void)({ const Value t207695 = get(self, NM(160), SITE(139142)); invoke(t207695, NM(40), SITE(139143), nullptr, uint32_t(0)); });
(void)({ const Value t207696 = null; set(o_94731, NM(539), t207696, SITE(139144)); t207696; });
}
} else {
{
(void)({ const Value t207697 = get(self, NM(160), SITE(139145)); invoke(t207697, NM(180), SITE(139146), nullptr, uint32_t(0)); });
(void)({ const Value t207698 = get(self, NM(160), SITE(139147)); ({ const Value t207699[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t207698, NM(245), SITE(139148), t207699, uint32_t(4)); }); });
(void)({ const Value t207700 = get(self, NM(160), SITE(139149)); invoke(t207700, NM(317), SITE(139150), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_94731, NM(757), SITE(139151))));
}
// function 121336
Value w15771(const Call& c) { (void)c;     Value v_94771 = c[0]; 
return Value(Jround(num(v_94771)));
}
// built 122609
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94977 = c[0]; 

(void)({ const Value t208023 = K2_94977; ({ const Value t208024[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t208023, NM(1809), SITE(139262), t208024, uint32_t(2)); }); });
(void)({ const Value t208025[] = {K2_94977, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(9231)}; call(G.roll4_4213, undefined, t208025, uint32_t(6)); });
(void)({ const Value t208026[] = {Value(function(w15819, "", 1, {K2_94977}, 2))}; call(G.both_4212, undefined, t208026, uint32_t(1)); });
(void)({ const Value t208027[] = {Value(function(w15820, "", 1, {K2_94977}, 2))}; call(G.both_4212, undefined, t208027, uint32_t(1)); });
(void)({ const Value t208028 = K2_94977; ({ const Value t208029[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN7_4202, Value(10.0), Value(1.0), Value(0.4)}; invoke(t208028, NM(285), SITE(139263), t208029, uint32_t(5)); }); });
(void)({ const Value t208030 = K2_94977; ({ const Value t208031[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN7_4202, Value(18.0), Value(1.0), Value(0.25)}; invoke(t208030, NM(285), SITE(139264), t208031, uint32_t(5)); }); });
(void)({ const Value t208032 = K2_94977; ({ const Value t208033[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_4195, Value(14.0), Value(1.0), Value(0.1)}; invoke(t208032, NM(285), SITE(139265), t208033, uint32_t(5)); }); });
(void)({ const Value t208034 = K2_94977; ({ const Value t208035[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(1013), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t208034, NM(1913), SITE(139266), t208035, uint32_t(3)); }); });
(void)({ const Value t208036[] = {Value(function(w15821, "", 1, {K2_94977}, 2))}; call(G.both_4212, undefined, t208036, uint32_t(1)); });
(void)({ const Value t208037 = K2_94977; ({ const Value t208038[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(1013), ({ const Value t208039[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit2_4208, undefined, t208039, uint32_t(1)); })}; invoke(t208037, NM(1913), SITE(139267), t208038, uint32_t(3)); }); });
(void)({ const Value t208040[] = {Value(function(w15822, "", 1, {K2_94977}, 2))}; call(G.both_4212, undefined, t208040, uint32_t(1)); });
(void)({ const Value t208041[] = {K2_94977, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK13_4196}; call(G.rod2_4211, undefined, t208041, uint32_t(5)); });
(void)({ const Value t208042[] = {K2_94977, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR2_4200}; call(G.box5_4210, undefined, t208042, uint32_t(8)); });
(void)({ const Value t208043[] = {Value(function(w15823, "", 1, {K2_94977}, 2))}; call(G.both_4212, undefined, t208043, uint32_t(1)); });
(void)({ const Value t208044[] = {K2_94977, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN7_4202}; call(G.box5_4210, undefined, t208044, uint32_t(8)); });
Value side8_94980 = f15824(171.0, 63.0);
(void)({ const Value t208045[] = {K2_94977, listed({listed({Value((-134.0)), f15824(166.0, 61.0)}), listed({Value((-120.0)), side8_94980}), listed({Value((-84.0)), side8_94980})}), G.YELLOW2_4203, listed({Value((-100.0)), Value(100.0)})}; call(G.skin3_4214, undefined, t208045, uint32_t(4)); });
(void)({ const Value t208046[] = {K2_94977, listed({listed({Value((-84.0)), ({ const Value t208047 = side8_94980; ({ const Value t208048[] = {Value(2.0), Value(12.0)}; invoke(t208047, NM(232), SITE(139268), t208048, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t208049 = f15824(173.0, 62.0); ({ const Value t208050[] = {Value(2.0), Value(12.0)}; invoke(t208049, NM(232), SITE(139269), t208050, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t208051 = f15824(163.0, 58.0); ({ const Value t208052[] = {Value(2.0), Value(12.0)}; invoke(t208051, NM(232), SITE(139270), t208052, uint32_t(2)); }); })})}), G.YELLOW2_4203, listed({Value(0.0), Value(100.0)})}; call(G.skin3_4214, undefined, t208046, uint32_t(4)); });
Value E2_94981 = f15824(166.0, 61.0); Value pc_94982 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_94999 = 0.0;
for (; ({ double t208054 = i_94999; (t208054 < ((num(lengthOf(E2_94981, SITE(139271))) / 2.0) - 1.0)); }); (i_94999 = (i_94999 + 1.0))) {
{
const Value t208055 = listOf(element(E2_94981, i_94999)); Value z_95000 = element(t208055, 0.0); Value y_95001 = element(t208055, 1.0); const Value t208056 = listOf(element(E2_94981, (i_94999 + 1.0))); Value z1_95002 = element(t208056, 0.0); Value y12_95003 = element(t208056, 1.0);
(void)({ const Value t208057 = K2_94977; ({ const Value t208058[] = {listed({listed({element(pc_94982, 0.0), y_95001, Value((-num(z_95000)))}), listed({element(pc_94982, 0.0), y_95001, z_95000}), listed({element(pc_94982, 0.0), y12_95003, z1_95002}), listed({element(pc_94982, 0.0), y12_95003, Value((-num(z1_95002)))})}), TX(279), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t208057, NM(1913), SITE(139272), t208058, uint32_t(3)); }); });
}
} }
(void)({ const Value t208059 = K2_94977; ({ const Value t208060[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(279), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t208059, NM(1913), SITE(139273), t208060, uint32_t(3)); }); });
(void)({ const Value t208061 = K2_94977; ({ const Value t208062[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK13_4196, Value(10.0), Value(1.0), Value(0.1)}; invoke(t208061, NM(285), SITE(139274), t208062, uint32_t(5)); }); });
(void)({ const Value t208063 = K2_94977; ({ const Value t208064[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK13_4196, Value(12.0), Value(1.0), Value(0.4)}; invoke(t208063, NM(285), SITE(139275), t208064, uint32_t(5)); }); });
(void)({ const Value t208065[] = {K2_94977, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK13_4196}; call(G.box5_4210, undefined, t208065, uint32_t(8)); });
(void)({ const Value t208066 = K2_94977; ({ const Value t208067[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK13_4196, Value(10.0), Value(1.0), Value(0.4)}; invoke(t208066, NM(285), SITE(139276), t208067, uint32_t(5)); }); });
(void)({ const Value t208068[] = {K2_94977, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK13_4196}; call(G.rod2_4211, undefined, t208068, uint32_t(5)); });
(void)({ const Value t208069[] = {K2_94977, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK13_4196}; call(G.rod2_4211, undefined, t208069, uint32_t(5)); });
(void)({ const Value t208070[] = {K2_94977, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK13_4196, Value(8.0)}; call(G.rod2_4211, undefined, t208070, uint32_t(6)); });
return undefined;
}
// first 126174
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95695 = c[0]; 
for (Walk t211659(listed({Value(0.0)})); t211659.next();) { Value x_95696 = t211659.now();
{
Value d_95697 = ({ const Value t211660[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_4225, undefined, t211660, uint32_t(5)); });
(void)({ const Value t211661 = P15_95695; ({ const Value t211662[] = {d_95697, TX(293)}; invoke(t211661, NM(202), SITE(140327), t211662, uint32_t(2)); }); });
(void)({ const Value t211663 = P15_95695; ({ const Value t211664[] = {d_95697, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t211663, NM(266), SITE(140328), t211664, uint32_t(4)); }); });
(void)({ const Value t211665 = P15_95695; ({ const Value t211666[] = {d_95697, Value(0.5), TX(2629), Value(0.6)}; invoke(t211665, NM(204), SITE(140329), t211666, uint32_t(4)); }); });
}
}
return undefined;
}
// first 126940
Value w16146(const Call& c) { (void)c;     Value P15_95857 = c[0]; 
Value d_95858 = TX(9517);
(void)f5022(P15_95857, d_95858, Value(106.0), Value(176.0), undefined);
(void)({ const Value t212680 = P15_95857; ({ const Value t212681[] = {d_95858, Value(1.8), TX(2672), Value(0.9)}; invoke(t212680, NM(204), SITE(140731), t212681, uint32_t(4)); }); });
(void)({ const Value t212682 = P15_95857; ({ const Value t212683[] = {TX(9518), TX(267), Value(0.3)}; invoke(t212682, NM(202), SITE(140732), t212683, uint32_t(3)); }); });
return undefined;
}
// nose 127193
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95912 = c[0]; 
(void)({ const Value t212912[] = {P15_95912, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_4347, undefined, t212912, uint32_t(5)); });
(void)({ Value t212913 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f5051(P15_95912, t212913, made(SHAPE(745), {Value(0.0), Value(3.4)})); });
(void)({ const Value t212914 = P15_95912; ({ const Value t212915[] = {TX(9525), Value(3.0), TX(293), Value(1.0)}; invoke(t212914, NM(204), SITE(140797), t212915, uint32_t(4)); }); });
(void)({ Value t212917 = ({ const Value t212916[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_4223, undefined, t212916, uint32_t(5)); }); f5033(P15_95912, t212917, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t212918 = P15_95912; ({ const Value t212919[] = {({ const Value t212920[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_4224, undefined, t212920, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.8)}; invoke(t212918, NM(579), SITE(140798), t212919, uint32_t(4)); }); });
(void)({ const Value t212921 = P15_95912; ({ const Value t212922[] = {TX(1999), ({ const Value t212923[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_4223, undefined, t212923, uint32_t(5)); })}; invoke(t212921, NM(287), SITE(140799), t212922, uint32_t(2)); }); });
(void)({ const Value t212924[] = {P15_95912, Value(82.0), Value(94.0), TX(2656), Value(102.0), Value(94.0)}; call(G.bump2_7766, undefined, t212924, uint32_t(6)); });
for (Walk t212925(listed({Value(30.0), Value(62.0)})); t212925.next();) { Value x_95913 = t212925.now();
{
(void)({ const Value t212926 = P15_95912; ({ const Value t212927[] = {({ const Value t212928[] = {Value((num(x_95913) - 7.0)), Value(288.0), add(x_95913, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_4223, undefined, t212928, uint32_t(5)); }), TX(246)}; invoke(t212926, NM(127), SITE(140800), t212927, uint32_t(2)); }); });
(void)({ const Value t212929 = P15_95912; ({ const Value t212930[] = {({ const Value t212931[] = {Value((num(x_95913) - 5.4)), Value(289.4), add(x_95913, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_4223, undefined, t212931, uint32_t(5)); }), TX(1705)}; invoke(t212929, NM(127), SITE(140801), t212930, uint32_t(2)); }); });
}
}
return undefined;
}
// hull4 127685
Value w16223(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_96005 = c[0]; Value low9_96006 = c[1]; 
return ({ const Value t213408[] = {({ Value t213413 = add(low9_96006, TX(235)); add(t213413, ({ const Value t213411 = ({ const Value t213409 = sec7_96005; ({ const Value t213410[] = {Value(function(w16224, "", 1, {}, 2))}; invoke(t213409, NM(16), SITE(140944), t213410, uint32_t(1)); }); }); ({ const Value t213412[] = {TX(235)}; invoke(t213411, NM(17), SITE(140945), t213412, uint32_t(1)); }); })); })}; call(G.m_4355, undefined, t213408, uint32_t(1)); });
}
// rear 129309
Value w16278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96406 = c[0]; 
Value B13_96407 = ({ const Value t216752[] = {G.S82_4368, TX(10245)}; call(G.hull4_4356, undefined, t216752, uint32_t(2)); });
(void)({ const Value t216753 = P15_96406; ({ const Value t216754[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t216753, NM(754), SITE(142104), t216754, uint32_t(3)); }); });
(void)({ const Value t216755 = P15_96406; ({ const Value t216756[] = {({ const Value t216757[] = {TX(10246)}; call(G.m_4355, undefined, t216757, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216755, NM(202), SITE(142105), t216756, uint32_t(2)); }); });
(void)({ const Value t216758 = P15_96406; ({ const Value t216759[] = {({ const Value t216760[] = {TX(10246)}; call(G.m_4355, undefined, t216760, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.8)})})}; invoke(t216758, NM(266), SITE(142106), t216759, uint32_t(4)); }); });
(void)({ const Value t216761 = P15_96406; ({ const Value t216762[] = {B13_96407}; invoke(t216761, NM(202), SITE(142107), t216762, uint32_t(1)); }); });
(void)({ const Value t216763[] = {P15_96406, B13_96407, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round11_4359, undefined, t216763, uint32_t(6)); });
(void)({ const Value t216764 = P15_96406; ({ const Value t216765[] = {({ const Value t216766[] = {TX(10247)}; call(G.m_4355, undefined, t216766, uint32_t(1)); }), TX(246)}; invoke(t216764, NM(202), SITE(142108), t216765, uint32_t(2)); }); });
(void)({ const Value t216767 = P15_96406; ({ const Value t216768[] = {({ const Value t216769[] = {TX(10248)}; call(G.m_4355, undefined, t216769, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t216767, NM(266), SITE(142109), t216768, uint32_t(4)); }); });
(void)({ const Value t216770 = P15_96406; ({ const Value t216771[] = {({ const Value t216772[] = {TX(10249)}; call(G.s_4354, undefined, t216772, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(371), Value(0.28)}), listed({Value(0.6), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t216770, NM(1923), SITE(142110), t216771, uint32_t(4)); }); });
Value G21_96408 = ({ const Value t216773[] = {TX(10250)}; call(G.s_4354, undefined, t216773, uint32_t(1)); });
(void)({ const Value t216774 = P15_96406; ({ const Value t216775[] = {G21_96408, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216774, NM(127), SITE(142111), t216775, uint32_t(2)); }); });
(void)({ const Value t216776 = P15_96406; ({ const Value t216777[] = {G21_96408, Value(0.35), TX(246), Value(0.7)}; invoke(t216776, NM(579), SITE(142112), t216777, uint32_t(4)); }); });
(void)({ const Value t216778 = P15_96406; ({ const Value t216779[] = {({ const Value t216780[] = {TX(10251)}; call(G.s_4354, undefined, t216780, uint32_t(1)); }), TX(246)}; invoke(t216778, NM(127), SITE(142113), t216779, uint32_t(2)); }); });
{ double y_96412 = 45.0;
for (; (y_96412 < 82.0); (void)(y_96412 = (y_96412 + 1.7))) {
(void)({ const Value t216782 = P15_96406; ({ const Value t216783[] = {glue({TX(10252), Value(y_96412), TX(245), Value((88.0 + ((y_96412 - 45.0) * 0.1))), TX(1), Value(y_96412)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t216782, NM(579), SITE(142114), t216783, uint32_t(4)); }); });
} }
for (Walk t216784(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t216784.next();) { const Value t216785 = listOf(t216784.now()); Value x_96413 = element(t216785, 0.0); Value y_96414 = element(t216785, 1.0);
(void)({ const Value t216786 = P15_96406; ({ const Value t216787[] = {({ const Value t216788[] = {x_96413, y_96414, Value(0.55)}; call(G.ring4_4357, undefined, t216788, uint32_t(3)); }), TX(2672), Value(0.9)}; invoke(t216786, NM(127), SITE(142115), t216787, uint32_t(3)); }); });
}
(void)({ const Value t216789 = P15_96406; ({ const Value t216790[] = {({ const Value t216791[] = {TX(10253)}; call(G.m_4355, undefined, t216791, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.22)})})}; invoke(t216789, NM(266), SITE(142116), t216790, uint32_t(4)); }); });
(void)({ const Value t216792 = P15_96406; ({ const Value t216793[] = {TX(10254), Value(0.45), TX(2629), Value(0.7)}; invoke(t216792, NM(579), SITE(142117), t216793, uint32_t(4)); }); });
(void)({ const Value t216794 = P15_96406; ({ const Value t216795[] = {TX(10255), Value(0.3), TX(2629), Value(0.4)}; invoke(t216794, NM(579), SITE(142118), t216795, uint32_t(4)); }); });
(void)({ const Value t216796 = P15_96406; ({ const Value t216797[] = {({ const Value t216798[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box6_4358, undefined, t216798, uint32_t(5)); }), TX(246)}; invoke(t216796, NM(127), SITE(142119), t216797, uint32_t(2)); }); });
(void)({ const Value t216799 = P15_96406; ({ const Value t216800[] = {({ const Value t216801[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box6_4358, undefined, t216801, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t216799, NM(579), SITE(142120), t216800, uint32_t(4)); }); });
{ double y_96415 = 67.2;
for (; (y_96415 < 86.0); (void)(y_96415 = (y_96415 + 1.75))) {
{
double e_96416 = ((y_96415 < 70.0) ? ((70.0 - y_96415) * 1.0) : ((y_96415 > 82.0) ? ((y_96415 - 82.0) * 1.0) : 0.0));
(void)({ const Value t216803 = P15_96406; ({ const Value t216804[] = {glue({TX(264), Value((3.0 + e_96416)), TX(1), Value(y_96415), TX(245), Value((60.2 - e_96416)), TX(1), Value(y_96415)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t216803, NM(579), SITE(142121), t216804, uint32_t(4)); }); });
}
} }
for (Walk t216805(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t216805.next();) { const Value t216806 = listOf(t216805.now()); Value x_96417 = element(t216806, 0.0); Value y_96418 = element(t216806, 1.0);
(void)({ const Value t216807 = P15_96406; ({ const Value t216808[] = {({ const Value t216809[] = {x_96417, y_96418, Value(0.5)}; call(G.ring4_4357, undefined, t216809, uint32_t(3)); }), TX(2672), Value(0.9)}; invoke(t216807, NM(127), SITE(142122), t216808, uint32_t(3)); }); });
}
Value L5_96409 = ({ const Value t216810[] = {TX(10256)}; call(G.s_4354, undefined, t216810, uint32_t(1)); });
(void)({ const Value t216811 = P15_96406; ({ const Value t216812[] = {TX(47), ({ const Value t216813[] = {TX(10257)}; call(G.s_4354, undefined, t216813, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t216811, NM(287), SITE(142123), t216812, uint32_t(3)); }); });
(void)({ const Value t216814 = P15_96406; ({ const Value t216815[] = {TX(1999), ({ const Value t216816[] = {TX(10258)}; call(G.s_4354, undefined, t216816, uint32_t(1)); })}; invoke(t216814, NM(287), SITE(142124), t216815, uint32_t(2)); }); });
(void)({ const Value t216817 = P15_96406; ({ const Value t216818[] = {TX(2648), ({ const Value t216819[] = {TX(10259)}; call(G.s_4354, undefined, t216819, uint32_t(1)); })}; invoke(t216817, NM(287), SITE(142125), t216818, uint32_t(2)); }); });
(void)({ const Value t216820 = P15_96406; ({ const Value t216821[] = {L5_96409, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.45), TX(246), Value(0.0)}), listed({Value(0.5), TX(267), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.06)})})}; invoke(t216820, NM(1923), SITE(142126), t216821, uint32_t(4)); }); });
(void)({ const Value t216822 = P15_96406; ({ const Value t216823[] = {TX(10260), Value(0.5), TX(246), Value(0.7)}; invoke(t216822, NM(579), SITE(142127), t216823, uint32_t(4)); }); });
(void)({ const Value t216824 = P15_96406; ({ const Value t216825[] = {L5_96409, Value(0.7), TX(246), Value(0.9)}; invoke(t216824, NM(579), SITE(142128), t216825, uint32_t(4)); }); });
(void)({ const Value t216826 = P15_96406; ({ const Value t216827[] = {({ const Value t216828[] = {TX(10261)}; call(G.s_4354, undefined, t216828, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t216826, NM(1923), SITE(142129), t216827, uint32_t(4)); }); });
(void)({ const Value t216829 = P15_96406; ({ const Value t216830[] = {TX(10262), Value(0.3), TX(2629), Value(0.4)}; invoke(t216829, NM(579), SITE(142130), t216830, uint32_t(4)); }); });
Value U2_96410 = ({ const Value t216831[] = {TX(10263)}; call(G.m_4355, undefined, t216831, uint32_t(1)); });
(void)({ const Value t216832 = P15_96406; ({ const Value t216833[] = {U2_96410}; invoke(t216832, NM(202), SITE(142131), t216833, uint32_t(1)); }); });
(void)({ const Value t216834 = P15_96406; ({ const Value t216835[] = {U2_96410, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.35), TX(371), Value(0.45)}), listed({Value(0.8), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t216834, NM(266), SITE(142132), t216835, uint32_t(4)); }); });
(void)({ const Value t216836 = P15_96406; ({ const Value t216837[] = {U2_96410, Value(0.4), TX(2629), Value(0.65)}; invoke(t216836, NM(204), SITE(142133), t216837, uint32_t(4)); }); });
(void)({ const Value t216838 = P15_96406; ({ const Value t216839[] = {({ const Value t216840[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box6_4358, undefined, t216840, uint32_t(5)); }), TX(371), Value(0.35)}; invoke(t216838, NM(202), SITE(142134), t216839, uint32_t(3)); }); });
{ double y_96419 = 46.9; double q2_96420 = 0.0;
for (; (y_96419 < 54.4); (void)(y_96419 = (y_96419 + 0.95)), (q2_96420 = (q2_96420 + 1.0))) {
{ double x_96421 = (0.55 + (Jmod(q2_96420, 2.0) * 0.55));
for (; (x_96421 < 67.6); (void)(x_96421 = (x_96421 + 1.1))) {
(void)({ const Value t216843 = P15_96406; ({ const Value t216844[] = {({ const Value t216845[] = {Value(x_96421), Value(y_96419), Value(0.34)}; call(G.ring4_4357, undefined, t216845, uint32_t(3)); }), TX(246), Value(0.85)}; invoke(t216843, NM(127), SITE(142135), t216844, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216846 = P15_96406; ({ const Value t216847[] = {({ const Value t216848[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box6_4358, undefined, t216848, uint32_t(5)); }), Value(0.25), TX(2629), Value(0.5)}; invoke(t216846, NM(579), SITE(142136), t216847, uint32_t(4)); }); });
(void)({ const Value t216849 = P15_96406; ({ const Value t216850[] = {TX(10264), Value(0.3), TX(2629), Value(0.4)}; invoke(t216849, NM(579), SITE(142137), t216850, uint32_t(4)); }); });
(void)({ const Value t216851 = P15_96406; ({ const Value t216852[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t216851, NM(932), SITE(142138), t216852, uint32_t(5)); }); });
Value T6_96411 = ({ const Value t216853[] = {TX(10265)}; call(G.m_4355, undefined, t216853, uint32_t(1)); });
(void)({ const Value t216854 = P15_96406; ({ const Value t216855[] = {T6_96411}; invoke(t216854, NM(202), SITE(142139), t216855, uint32_t(1)); }); });
(void)({ const Value t216856 = P15_96406; ({ const Value t216857[] = {T6_96411, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(371), Value(0.18)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(0.62), TX(371), Value(0.5)}), listed({Value(0.8), TX(371), Value(0.18)}), listed({Value(1.0), TX(293), Value(0.35)})})}; invoke(t216856, NM(266), SITE(142140), t216857, uint32_t(4)); }); });
(void)({ const Value t216858 = P15_96406; ({ const Value t216859[] = {TX(10266), Value(0.45), TX(2629), Value(0.8)}; invoke(t216858, NM(204), SITE(142141), t216859, uint32_t(4)); }); });
(void)({ const Value t216860 = P15_96406; ({ const Value t216861[] = {TX(10267), Value(0.25), TX(2629), Value(0.3)}; invoke(t216860, NM(204), SITE(142142), t216861, uint32_t(4)); }); });
(void)({ const Value t216862 = P15_96406; ({ const Value t216863[] = {({ const Value t216864[] = {TX(10268)}; call(G.m_4355, undefined, t216864, uint32_t(1)); }), TX(246), Value(0.75)}; invoke(t216862, NM(202), SITE(142143), t216863, uint32_t(3)); }); });
if (!truthy(get(get(P15_96406, NM(143), SITE(142144)), NM(1147), SITE(142145)))) {
{
Value W9_96422 = ({ const Value t216865[] = {TX(10269)}; call(G.m_4355, undefined, t216865, uint32_t(1)); });
(void)({ const Value t216866 = P15_96406; ({ const Value t216867[] = {W9_96422}; invoke(t216866, NM(202), SITE(142146), t216867, uint32_t(1)); }); });
(void)({ const Value t216868 = P15_96406; ({ const Value t216869[] = {W9_96422, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.2), TX(371), Value(0.75)}), listed({Value(0.5), TX(371), Value(0.38)}), listed({Value(0.85), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t216868, NM(266), SITE(142147), t216869, uint32_t(4)); }); });
(void)({ const Value t216870 = P15_96406; ({ const Value t216871[] = {TX(10270), Value(0.35), TX(2629), Value(0.5)}; invoke(t216870, NM(204), SITE(142148), t216871, uint32_t(4)); }); });
(void)({ const Value t216872 = P15_96406; ({ const Value t216873[] = {TX(10271), Value(0.5), TX(293), Value(0.7)}; invoke(t216872, NM(204), SITE(142149), t216873, uint32_t(4)); }); });
(void)({ const Value t216874 = P15_96406; ({ const Value t216875[] = {TX(10272), Value(0.4), TX(2629), Value(0.6)}; invoke(t216874, NM(204), SITE(142150), t216875, uint32_t(4)); }); });
Value V5_96423 = ({ const Value t216876[] = {TX(10273)}; call(G.s_4354, undefined, t216876, uint32_t(1)); });
(void)({ const Value t216877 = P15_96406; ({ const Value t216878[] = {V5_96423}; invoke(t216877, NM(127), SITE(142151), t216878, uint32_t(1)); }); });
(void)({ const Value t216879 = P15_96406; ({ const Value t216880[] = {V5_96423, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.45), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.25)})})}; invoke(t216879, NM(1923), SITE(142152), t216880, uint32_t(4)); }); });
(void)({ const Value t216881 = P15_96406; ({ const Value t216882[] = {V5_96423, Value(0.35), TX(2629), Value(0.6)}; invoke(t216881, NM(579), SITE(142153), t216882, uint32_t(4)); }); });
Value E2_96424 = ({ const Value t216883[] = {TX(10274)}; call(G.s_4354, undefined, t216883, uint32_t(1)); });
(void)({ const Value t216884 = P15_96406; ({ const Value t216885[] = {E2_96424}; invoke(t216884, NM(127), SITE(142154), t216885, uint32_t(1)); }); });
(void)({ const Value t216886 = P15_96406; ({ const Value t216887[] = {E2_96424, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t216886, NM(1923), SITE(142155), t216887, uint32_t(4)); }); });
(void)({ const Value t216888 = P15_96406; ({ const Value t216889[] = {E2_96424, Value(0.35), TX(2629), Value(0.7)}; invoke(t216888, NM(579), SITE(142156), t216889, uint32_t(4)); }); });
}
}
(void)({ const Value t216890 = P15_96406; ({ const Value t216891[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t216890, NM(670), SITE(142157), t216891, uint32_t(4)); }); });
return undefined;
}
// tube7 130000
Value w16330(const Call& c) { (void)c;     Value P15_96727 = c[0]; Value d_96728 = c[1]; Value w_96729 = c[2]; Value col_96730 = c[3]; Value t218115 = c[4]; if (t218115.undef()) t218115 = Value(0.35); Value a2_96731 = t218115; 
(void)({ const Value t218116 = P15_96727; ({ const Value t218117[] = {d_96728, add(w_96729, Value(0.5)), TX(246), Value(0.6)}; invoke(t218116, NM(579), SITE(142569), t218117, uint32_t(4)); }); });
(void)({ const Value t218118 = P15_96727; ({ const Value t218119[] = {d_96728, w_96729, col_96730, Value(1.0)}; invoke(t218118, NM(579), SITE(142570), t218119, uint32_t(4)); }); });
(void)({ const Value t218120 = P15_96727; ({ const Value t218121[] = {d_96728, Value((num(w_96729) * 0.3)), TX(267), a2_96731}; invoke(t218120, NM(579), SITE(142571), t218121, uint32_t(4)); }); });
return undefined;
}
// draw 133292
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97378 = c[0]; 
Value o_97379 = ({ const Value t224350[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4432, undefined, t224350, uint32_t(3)); });
(void)({ const Value t224351 = P15_97378; ({ const Value t224352[] = {o_97379, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t224351, NM(204), SITE(144754), t224352, uint32_t(4)); }); });
(void)({ const Value t224353 = P15_97378; ({ const Value t224354[] = {({ const Value t224355[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4432, undefined, t224355, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t224353, NM(204), SITE(144755), t224354, uint32_t(4)); }); });
Value H6_97380 = TX(11697);
(void)({ const Value t224356 = P15_97378; ({ const Value t224357[] = {H6_97380, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t224356, NM(202), SITE(144756), t224357, uint32_t(2)); }); });
(void)({ const Value t224358 = P15_97378; ({ const Value t224359[] = {H6_97380, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t224358, NM(266), SITE(144757), t224359, uint32_t(4)); }); });
(void)({ const Value t224360 = P15_97378; ({ const Value t224361[] = {H6_97380, Value(0.4), TX(246), Value(0.7)}; invoke(t224360, NM(204), SITE(144758), t224361, uint32_t(4)); }); });
(void)({ const Value t224362 = P15_97378; ({ const Value t224363[] = {TX(11698), TX(246), Value(0.8)}; invoke(t224362, NM(202), SITE(144759), t224363, uint32_t(3)); }); });
(void)({ const Value t224364 = P15_97378; ({ const Value t224365[] = {TX(11699), Value(0.4), TX(246), Value(0.6)}; invoke(t224364, NM(579), SITE(144760), t224365, uint32_t(4)); }); });
(void)({ const Value t224366 = P15_97378; ({ const Value t224367[] = {({ const Value t224368[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4432, undefined, t224368, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t224366, NM(202), SITE(144761), t224367, uint32_t(2)); }); });
(void)({ const Value t224369 = P15_97378; ({ const Value t224370[] = {({ const Value t224371[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4432, undefined, t224371, uint32_t(3)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t224369, NM(204), SITE(144762), t224370, uint32_t(4)); }); });
return undefined;
}
// scales 135671
Value w16569(const Call& c) { (void)c;     Value P15_98025 = c[0]; Value d_98026 = c[1]; Value x02_98027 = c[2]; Value x12_98028 = c[3]; Value y02_98029 = c[4]; Value y12_98030 = c[5]; Value w_98031 = c[6]; Value h4_98032 = c[7]; Value col_98033 = c[8]; Value t228384 = c[9]; if (t228384.undef()) t228384 = Value(0.8); Value a2_98034 = t228384; 
Value c2_98035 = get(P15_98025, NM(160), SITE(146334));
(void)({ const Value t228385 = c2_98035; invoke(t228385, NM(35), SITE(146335), nullptr, uint32_t(0)); });
(void)({ const Value t228386 = c2_98035; ({ const Value t228387[] = {({ const Value t228388[] = {d_98026}; construct(global(NM(397), SITE(146336)), t228388, uint32_t(1)); })}; invoke(t228386, NM(317), SITE(146337), t228387, uint32_t(1)); }); });
{ Value y_98036 = y02_98029; double i_98037 = 0.0;
for (; less(y_98036, y12_98030, 0); (void)(y_98036 = add(y_98036, h4_98032)), (i_98037 = (i_98037 + 1.0))) {
{ Value x_98038 = Value((num(x02_98027) - ((Jmod(i_98037, 2.0) * num(w_98031)) / 2.0)));
for (; less(x_98038, x12_98028, 0); (void)(x_98038 = add(x_98038, w_98031))) {
(void)({ const Value t228391 = P15_98025; ({ const Value t228392[] = {glue({TX(264), x_98038, TX(1), ({ Value t228393 = y_98036; add(t228393, Value((num(h4_98032) * 0.5))); }), TX(265), ({ Value t228394 = x_98038; add(t228394, Value((num(w_98031) * 0.5))); }), TX(1), Value(({ Value t228395 = y_98036; (num(t228395) - (num(h4_98032) * 0.55)); })), TX(235), add(x_98038, w_98031), TX(1), ({ Value t228396 = y_98036; add(t228396, Value((num(h4_98032) * 0.5))); })}), Value(0.55), col_98033, a2_98034}; invoke(t228391, NM(204), SITE(146338), t228392, uint32_t(4)); }); });
} }
} }
(void)({ const Value t228397 = c2_98035; invoke(t228397, NM(40), SITE(146339), nullptr, uint32_t(0)); });
return undefined;
}
// top2 138497
Value w16663(const Call& c) { (void)c;     Value P15_98715 = c[0]; 
return (truthy(get(get(P15_98715, NM(143), SITE(148259)), NM(652), SITE(148260))) ? TX(2685) : TX(403));
}
// at18 141799
Value f17002(Value q2_100492, Value e_100486) { 
return listed({Value(({ Value t238498 = get(q2_100492, NM(7), SITE(151223)); (num(t238498) - num(element(e_100486, 0.0))); })), Value(({ Value t238499 = get(q2_100492, NM(8), SITE(151224)); (num(t238499) - num(element(e_100486, 1.0))); })), Value(({ Value t238500 = get(q2_100492, NM(139), SITE(151225)); (num(t238500) - num(element(e_100486, 2.0))); }))});
}
// function 142398
Value w17036(const Call& c) { (void)c;     Value q2_100661 = c[0]; 
return Value((equal(get(q2_100661, NM(57), SITE(151758)), TX(41)) || equal(get(q2_100661, NM(57), SITE(151759)), TX(42))));
}
// now4 143569
Value f17141(Value i_101278, Value gl_101161, Value lit8_101200) { 
return ({ const Value t240893 = gl_101161; ({ const Value t240894[] = {TX(3238), (truthy(({ const Value t240900 = get(i_101278, NM(225), SITE(153350)); !truthy(t240900) ? t240900 : Value(less(element(get(i_101278, NM(225), SITE(153351)), 0.0), Value(0.0), 3)); })) ? ({ const Value t240898 = listed({Value(({ Value t240895 = element(lit8_101200, 0.0); (num(t240895) / Jmax(0.04, num(element(get(i_101278, NM(225), SITE(153346)), 0.0)))); })), Value(({ Value t240896 = element(lit8_101200, 1.0); (num(t240896) / Jmax(0.04, num(element(get(i_101278, NM(225), SITE(153347)), 1.0)))); })), Value(({ Value t240897 = element(lit8_101200, 2.0); (num(t240897) / Jmax(0.04, num(element(get(i_101278, NM(225), SITE(153348)), 2.0)))); }))}); ({ const Value t240899[] = {Value(function(w17142, "", 1, {}, 2))}; invoke(t240898, NM(16), SITE(153349), t240899, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t240893, NM(200), SITE(153352), t240894, uint32_t(2)); }); });
}
// bars 143890
Value w17178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_101438 = c[0]; Value g_101439 = c[1]; Value s2_101440 = c[2]; Value me_101441 = c[3]; Value hd_101442 = c[4]; Value cock_101443 = c[5]; Value off3_101444 = c[6]; 
if ((!truthy(hd_101442) && !truthy(cock_101443))) {
return undefined;
}
double R5_101445 = (num(get(get(get(self, NM(4), SITE(153800)), NM(1856), SITE(153801)), NM(279), SITE(153802))) - 0.2); Value e_101446 = get(self, NM(633), SITE(153803)); double cx_101447 = std::cos(num(get(me_101441, NM(126), SITE(153804)))); double sx_101448 = std::sin(num(get(me_101441, NM(126), SITE(153805)))); Value m3_101449 = get(get(self, NM(4), SITE(153806)), NM(123), SITE(153807)); double X02_101450 = (num(s2_101440) - num(get(m3_101449, NM(78), SITE(153808)))); Value c2_101451 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t241349 = 0.0; set(self, NM(3567), Value(t241349), SITE(153809)); t241349; });
Value put7_101452 = Value(function(w17179, "put7", 5, {e_101446, Value(sx_101448), Value(cx_101447), c2_101451, self}, 2));
{ double q2_101458 = ((std::ceil(((X02_101450 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_101459 = 0.0;
for (; (n3_101459 < 6.0); (void)(q2_101458 = (q2_101458 + 4.0)), (n3_101459 = (n3_101459 + 1.0))) {
{
double D10_101460 = ({ double t241351 = (q2_101458 - X02_101450); (t241351 + (truthy(hd_101442) ? (-num(get(hd_101442, NM(139), SITE(153810)))) : 0.0)); });
if ((((D10_101460 <= 0.0) || ({ double t241352 = q2_101458; less(Value(t241352), add(get(m3_101449, NM(76), SITE(153811)), Value(12.0)), 1); })) || (q2_101458 < (-70.0)))) {
continue;
}
if (truthy(hd_101442)) {
{
double E2_101461 = 0.34; double u_101462 = (E2_101461 / ((E2_101461 + R5_101445) - (({ Value t241353 = element(e_101446, 1.0); (num(t241353) - num(get(me_101441, NM(8), SITE(153812)))); }) - E2_101461))); double z_101463 = (D10_101460 * u_101462); double a2_101464 = ({ Value t241356 = ({ const Value t241354[] = {Value(z_101463), Value(0.5), Value(0.56)}; call(G.ease_263, undefined, t241354, uint32_t(3)); }); (num(t241356) * (1.0 - num(({ const Value t241355[] = {Value(z_101463), Value(0.92), Value(1.05)}; call(G.ease_263, undefined, t241355, uint32_t(3)); })))); });
if ((a2_101464 > 0.01)) {
{ double i_101465 = (-4.0);
for (; (i_101465 <= 4.0); (i_101465 = (i_101465 + 1.0))) {
(void)({ const Value t241358[] = {Value(z_101463), Value(({ double t241359 = (((-num(off3_101444)) * u_101462) * 1.5); (t241359 + (i_101465 * 0.042)); })), Value(((num(element(e_101446, 1.0)) - E2_101461) + 0.02)), Value(0.09), Value((a2_101464 * 0.75))}; call(put7_101452, undefined, t241358, uint32_t(5)); });
} }
}
}
} else {
if ((D10_101460 < 7.0)) {
{
double p_101466 = (1.0 - (D10_101460 / 7.0)); double a2_101467 = ({ double t241362 = (0.12 * num(({ const Value t241360[] = {Value(p_101466), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t241360, uint32_t(3)); }))); (t241362 * (1.0 - num(({ const Value t241361[] = {Value(p_101466), Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t241361, uint32_t(3)); })))); });
{ double i_101468 = (-5.0);
for (; (i_101468 <= 5.0); (i_101468 = (i_101468 + 1.0))) {
(void)({ const Value t241364 = self; ({ const Value t241365[] = {listed({({ Value t241366 = add(element(e_101446, 0.0), Value((sx_101448 * 0.8))); add(t241366, Value(((cx_101447 * i_101468) * 0.15))); }), Value(((num(element(e_101446, 1.0)) - 0.1) + (0.42 * p_101466))), Value(({ double t241367 = (num(element(e_101446, 2.0)) - (cx_101447 * 0.8)); (t241367 + ((sx_101448 * i_101468) * 0.15)); }))}), Value(0.24), c2_101451, Value((a2_101467 * 0.8))}; invoke(t241364, NM(1005), SITE(153813), t241365, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3567), SITE(153814)))) {
return undefined;
}
(void)({ const Value t241368 = g_101439; ({ const Value t241369[] = {get(g_101439, NM(3464), SITE(153815))}; invoke(t241368, NM(1951), SITE(153816), t241369, uint32_t(1)); }); });
(void)({ const Value t241370 = g_101439; ({ const Value t241371[] = {Value(false)}; invoke(t241370, NM(1802), SITE(153817), t241371, uint32_t(1)); }); });
(void)({ const Value t241372 = g_101439; ({ const Value t241373[] = {get(g_101439, NM(3476), SITE(153818)), get(g_101439, NM(3522), SITE(153819))}; invoke(t241372, NM(3523), SITE(153820), t241373, uint32_t(2)); }); });
(void)({ const Value t241374 = gl_101438; ({ const Value t241375[] = {TX(13747)}; invoke(t241374, NM(797), SITE(153821), t241375, uint32_t(1)); }); });
(void)({ const Value t241376 = g_101439; ({ const Value t241377[] = {element(get(get(get(get(gl_101438, NM(254), SITE(153822)), NM(240), SITE(153823)), NM(578), SITE(153824)), NM(54), SITE(153825)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241376, NM(1803), SITE(153826), t241377, uint32_t(4)); }); });
(void)({ const Value t241378 = gl_101438; ({ const Value t241379[] = {TX(13747), get(self, NM(3563), SITE(153827)), get(self, NM(3567), SITE(153828))}; invoke(t241378, NM(975), SITE(153829), t241379, uint32_t(3)); }); });
(void)({ const Value t241380 = g_101439; ({ const Value t241381[] = {Value(true)}; invoke(t241380, NM(1802), SITE(153830), t241381, uint32_t(1)); }); });
(void)({ const Value t241382 = g_101439; ({ const Value t241383[] = {get(g_101439, NM(3464), SITE(153831))}; invoke(t241382, NM(1801), SITE(153832), t241383, uint32_t(1)); }); });
(void)({ const Value t241384 = g_101439; ({ const Value t241385[] = {get(g_101439, NM(3476), SITE(153833)), get(g_101439, NM(3477), SITE(153834))}; invoke(t241384, NM(3523), SITE(153835), t241385, uint32_t(2)); }); });
return undefined;
}
// mirror 144393
Value w17252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_101939 = c[0]; 
const Value t242274 = self; needObject(t242274); Value P15_101940 = get(t242274, NM(832), SITE(154390)); Value O2_101941 = get(t242274, NM(3626), SITE(154391)); Value s2_101942 = get(t242274, NM(78), SITE(154392)); const Value t242275 = listOf(get(q2_101939, NM(54), SITE(154393))); Value u_101943 = element(t242275, 0.0); Value v_101944 = element(t242275, 1.0); const Value t242276 = listOf(get(q2_101939, NM(198), SITE(154394))); Value w_101945 = element(t242276, 0.0); Value h4_101946 = element(t242276, 1.0); Value col_101947 = ({ const Value t242277 = get(q2_101939, NM(194), SITE(154395)); truthy(t242277) ? t242277 : TX(403); }); Value k_101948 = ({ const Value t242278 = get(q2_101939, NM(227), SITE(154396)); truthy(t242278) ? t242278 : Value(0.86); }); double e_101949 = (({ double t242279 = (1.0 - num(k_101948)); (t242279 * num(add(w_101945, h4_101946))); }) / 4.0); Value a2_101950 = ({ Value t242282 = ({ const Value t242280 = get(q2_101939, NM(409), SITE(154397)); truthy(t242280) ? t242280 : TX(60); }); f5161(t242282, w_101945, h4_101946, ({ const Value t242281 = get(q2_101939, NM(391), SITE(154398)); truthy(t242281) ? t242281 : Value(0.0); })); }); Value S37_101951 = Value(function(w17253, "S37", 1, {a2_101950, u_101943, v_101944, self}, 2));
if (truthy(get(q2_101939, NM(209), SITE(154399)))) {
{
Value t_101963 = ({ const Value t242283[] = {get(q2_101939, NM(209), SITE(154400))}; call(G.list3_4768, undefined, t242283, uint32_t(1)); }); double low9_101964 = num(add(({ const Value t242284 = global(NM(14), SITE(154401)); ({ Arr* t242285 = array(1); spread(t242285, ({ const Value t242286 = t_101963; ({ const Value t242287[] = {Value(function(w17255, "", 1, {}, 2))}; invoke(t242286, NM(16), SITE(154402), t242287, uint32_t(1)); }); })); const Value t242285r = invoke(t242284, NM(252), SITE(154403), t242285->a, uint32_t(t242285->n)); keep(t242285); t242285r; }); }), Value(2.3))); Value us_101965 = ({ const Value t242290 = ({ const Value t242288 = t_101963; ({ const Value t242289[] = {Value(function(w17256, "", 1, {Value(low9_101964)}, 2))}; invoke(t242288, NM(53), SITE(154404), t242289, uint32_t(1)); }); }); ({ const Value t242291[] = {Value(function(w17257, "", 1, {}, 2))}; invoke(t242290, NM(16), SITE(154405), t242291, uint32_t(1)); }); }); double b0_101966 = num(({ const Value t242292 = global(NM(14), SITE(154406)); ({ Arr* t242293 = array(1); spread(t242293, us_101965); const Value t242293r = invoke(t242292, NM(252), SITE(154407), t242293->a, uint32_t(t242293->n)); keep(t242293); t242293r; }); })); double b1_101967 = num(({ const Value t242294 = global(NM(14), SITE(154408)); ({ Arr* t242295 = array(1); spread(t242295, us_101965); const Value t242295r = invoke(t242294, NM(251), SITE(154409), t242295->a, uint32_t(t242295->n)); keep(t242295); t242295r; }); })); double n3_101968 = ((b1_101967 - b0_101966) * 0.36); Value m3_101969 = add(u_101943, Value((num(({ const Value t242296[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t242298 = ({ double t242297 = (b0_101966 - num(u_101943)); (t242297 + (num(w_101945) * 0.7)); }); (t242298 / (num(w_101945) * 0.7)); }))))}; call(G.mix11_4767, undefined, t242296, uint32_t(3)); })) * num(w_101945)))); double y_101970 = (num(v_101944) - (num(h4_101946) * 0.2)); Value g_101971 = ({ const Value t242299 = self; ({ const Value t242300[] = {Value(((b0_101966 + b1_101967) / 2.0))}; invoke(t242299, NM(13), SITE(154410), t242300, uint32_t(1)); }); });
Value sink_101972 = Value(function(w17258, "sink", 1, {self}, 2)); Value f3_101973 = ({ const Value t242301 = self; ({ const Value t242302[] = {listed({listed({Value(b0_101966), ({ const Value t242303[] = {Value(b0_101966)}; call(sink_101972, undefined, t242303, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_101969) - n3_101968)), Value(y_101970), Value(true)}), listed({add(m3_101969, Value(n3_101968)), Value(y_101970), Value(true)}), listed({Value(b1_101967), ({ const Value t242304[] = {Value(b1_101967)}; call(sink_101972, undefined, t242304, uint32_t(1)); }), Value(true)})})}; invoke(t242301, NM(254), SITE(154411), t242302, uint32_t(1)); }); });
(void)({ const Value t242305 = O2_101941; ({ const Value t242306[] = {f3_101973, ({ const Value t242307 = get(q2_101939, NM(627), SITE(154412)); truthy(t242307) ? t242307 : col_101947; })}; invoke(t242305, NM(202), SITE(154413), t242306, uint32_t(2)); }); });
(void)({ const Value t242308 = O2_101941; ({ const Value t242309[] = {f3_101973, Value((num(g_101971) - 1.0)), Value(y_101970), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t242308, NM(266), SITE(154414), t242309, uint32_t(4)); }); });
(void)({ const Value t242310 = O2_101941; ({ const Value t242311[] = {f3_101973, Value(0.35), TX(246), Value(0.7)}; invoke(t242310, NM(204), SITE(154415), t242311, uint32_t(4)); }); });
}
}
Value shell5_101952 = ({ const Value t242312[] = {Value(0.0)}; call(S37_101951, undefined, t242312, uint32_t(1)); });
(void)({ const Value t242313 = O2_101941; ({ const Value t242314[] = {shell5_101952, col_101947}; invoke(t242313, NM(202), SITE(154416), t242314, uint32_t(2)); }); });
(void)({ const Value t242315 = O2_101941; ({ const Value t242316[] = {shell5_101952, Value((num(v_101944) - (num(h4_101946) / 2.0))), add(v_101944, Value((num(h4_101946) / 2.0))), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.55), TX(246), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t242315, NM(266), SITE(154417), t242316, uint32_t(4)); }); });
(void)({ const Value t242317 = O2_101941; ({ const Value t242318[] = {shell5_101952, Value(0.35), TX(246), Value(0.8)}; invoke(t242317, NM(204), SITE(154418), t242318, uint32_t(4)); }); });
Value glass3_101953 = ({ const Value t242319[] = {Value(e_101949)}; call(S37_101951, undefined, t242319, uint32_t(1)); }); double lo_101954 = ((num(v_101944) - (num(h4_101946) / 2.0)) + e_101949); double hi_101955 = (num(add(v_101944, Value((num(h4_101946) / 2.0)))) - e_101949);
(void)({ const Value t242320 = O2_101941; ({ const Value t242321[] = {({ const Value t242322[] = {Value((e_101949 - 0.4))}; call(S37_101951, undefined, t242322, uint32_t(1)); }), TX(246)}; invoke(t242320, NM(202), SITE(154419), t242321, uint32_t(2)); }); });
(void)({ const Value t242323 = O2_101941; ({ const Value t242324[] = {glass3_101953, Value(lo_101954), Value(hi_101955)}; invoke(t242323, NM(758), SITE(154420), t242324, uint32_t(3)); }); });
Value B13_101956 = get(get(O2_101941, NM(143), SITE(154421)), NM(1494), SITE(154422)); Value flank4_101957 = ({ const Value t242325 = self; ({ const Value t242326[] = {listed({listed({Value((num(u_101943) - (num(w_101945) * 0.6))), Value((lo_101954 - 1.0)), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.6))), add(v_101944, Value((num(h4_101946) * 0.6))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.46))), add(v_101944, Value((num(h4_101946) * 0.6))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.3))), Value((num(v_101944) - (num(h4_101946) * 0.04))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.24))), Value((lo_101954 - 1.0)), Value(true)})})}; invoke(t242325, NM(254), SITE(154423), t242326, uint32_t(1)); }); });
(void)({ Value t242328; t242328 = ({ const Value t242329 = get(get(O2_101941, NM(143), SITE(154424)), NM(2469), SITE(154425)); if (t242329.none()) goto L242327; ({ const Value t242330[] = {made(SHAPE(2379), {glass3_101953, flank4_101957, Value((num(add(u_101943, Value((num(w_101945) * 0.1)))) * num(s2_101942))), Value((num(v_101944) - (num(h4_101946) * 0.04))), w_101945, s2_101942})}; invoke(t242329, NM(2), SITE(154426), t242330, uint32_t(1)); }); }); L242327: t242328; });
Value c2_101958 = get(O2_101941, NM(160), SITE(154427));
(void)({ const Value t242331 = c2_101958; invoke(t242331, NM(35), SITE(154428), nullptr, uint32_t(0)); });
(void)({ const Value t242332 = c2_101958; ({ const Value t242333[] = {({ const Value t242334[] = {glass3_101953}; construct(global(NM(397), SITE(154429)), t242334, uint32_t(1)); })}; invoke(t242332, NM(317), SITE(154430), t242333, uint32_t(1)); }); });
Value way4_101959 = ({ const Value t242335 = self; ({ const Value t242336[] = {listed({listed({add(u_101943, Value((num(w_101945) * 0.02))), Value((lo_101954 - 1.0)), Value(true)}), listed({add(u_101943, Value((num(w_101945) * 0.17))), Value((num(v_101944) - (num(h4_101946) * 0.03))), Value(true)}), listed({add(u_101943, Value((num(w_101945) * 0.21))), Value((num(v_101944) - (num(h4_101946) * 0.03))), Value(true)}), listed({add(u_101943, Value((num(w_101945) * 0.6))), Value((lo_101954 - 1.0)), Value(true)})})}; invoke(t242335, NM(254), SITE(154431), t242336, uint32_t(1)); }); });
if (truthy(({ Value t242338; t242338 = ({ const Value t242339 = B13_101956; if (t242339.none()) goto L242337; get(t242339, NM(975), SITE(154432)); }); L242337: t242338; }))) {
{
}
} else {
if (truthy(({ const Value t242340 = B13_101956; !truthy(t242340) ? t242340 : Value(!truthy(get(B13_101956, NM(419), SITE(154433)))); }))) {
{
(void)({ const Value t242343 = glue({TX(1892), ({ const Value t242341 = get(B13_101956, NM(456), SITE(154434)); ({ const Value t242342[] = {Value(function(w17259, "", 1, {}, 2))}; invoke(t242341, NM(16), SITE(154435), t242342, uint32_t(1)); }); }), TX(22)}); set(c2_101958, NM(27), t242343, SITE(154436)); t242343; });
(void)({ const Value t242344 = c2_101958; ({ const Value t242345[] = {({ const Value t242346[] = {way4_101959}; construct(global(NM(397), SITE(154437)), t242346, uint32_t(1)); })}; invoke(t242344, NM(182), SITE(154438), t242345, uint32_t(1)); }); });
}
} else {
(void)({ const Value t242347 = O2_101941; ({ const Value t242348[] = {way4_101959, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t242347, NM(202), SITE(154439), t242348, uint32_t(3)); }); });
}
}
if (truthy(({ Value t242350; t242350 = ({ const Value t242351 = B13_101956; if (t242351.none()) goto L242349; get(t242351, NM(419), SITE(154440)); }); L242349: t242350; }))) {
for (Walk t242352(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t242352.next();) { const Value t242353 = listOf(t242352.now()); Value t_101979 = element(t242353, 0.0); Value r_101980 = element(t242353, 1.0);
{
Value x_101981 = add(u_101943, Value((num(w_101945) * (0.19 + (0.13 * num(t_101979)))))); Value y_101982 = add(v_101944, Value((num(h4_101946) * (0.02 + (0.5 * num(t_101979)))))); double a3_101983 = ((num(w_101945) * num(r_101980)) * 1.5); double b_101984 = ((num(w_101945) * num(r_101980)) * 0.6);
(void)({ const Value t242354 = O2_101941; ({ const Value t242355[] = {({ const Value t242356 = self; ({ const Value t242357[] = {listed({listed({Value((num(x_101981) - a3_101983)), Value((num(y_101982) - b_101984)), Value(true)}), listed({add(x_101981, Value(a3_101983)), Value((num(y_101982) - b_101984)), Value(true)}), listed({add(x_101981, Value(a3_101983)), add(y_101982, Value(b_101984)), Value(true)}), listed({Value((num(x_101981) - a3_101983)), add(y_101982, Value(b_101984)), Value(true)})})}; invoke(t242356, NM(254), SITE(154441), t242357, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t242354, NM(202), SITE(154442), t242355, uint32_t(2)); }); });
}
}
}
(void)({ const Value t242358 = O2_101941; ({ const Value t242359[] = {({ const Value t242360 = self; ({ const Value t242361[] = {listed({listed({Value((num(u_101943) - (num(w_101945) * 0.6))), Value((lo_101954 - 1.0)), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.6))), add(v_101944, Value((num(h4_101946) * 0.24))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.3))), Value((num(v_101944) - (num(h4_101946) * 0.04))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.24))), Value((lo_101954 - 1.0)), Value(true)})})}; invoke(t242360, NM(254), SITE(154443), t242361, uint32_t(1)); }); }), ({ const Value t242362 = get(q2_101939, NM(3629), SITE(154444)); truthy(t242362) ? t242362 : TX(403); })}; invoke(t242358, NM(202), SITE(154445), t242359, uint32_t(2)); }); });
(void)({ const Value t242363 = O2_101941; ({ const Value t242364[] = {({ const Value t242365 = self; ({ const Value t242366[] = {listed({listed({Value((num(u_101943) - (num(w_101945) * 0.6))), add(v_101944, Value((num(h4_101946) * 0.24))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.6))), add(v_101944, Value((num(h4_101946) * 0.6))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.46))), add(v_101944, Value((num(h4_101946) * 0.6))), Value(true)}), listed({Value((num(u_101943) - (num(w_101945) * 0.3))), Value((num(v_101944) - (num(h4_101946) * 0.04))), Value(true)})})}; invoke(t242365, NM(254), SITE(154446), t242366, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t242363, NM(202), SITE(154447), t242364, uint32_t(2)); }); });
(void)({ const Value t242367 = c2_101958; invoke(t242367, NM(40), SITE(154448), nullptr, uint32_t(0)); });
(void)({ P15_101940; undefined; });
(void)({ s2_101942; undefined; });
return undefined;
}
// function 144394
Value w17254(const Call& c) { (void)c;   const Value u_101943 = c.fn->held_()[0]; const Value v_101944 = c.fn->held_()[1];  const Value t242372 = listOf(c[0]); Value x_101961 = element(t242372, 0.0); Value y_101962 = element(t242372, 1.0); 
return listed({add(u_101943, x_101961), add(v_101944, y_101962)});
}
// function 146144
Value w17380(const Call& c) { (void)c;      
return Value(0.755);
}
// function 146192
Value w17385(const Call& c) { (void)c;   Box* q2_102403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_102402 = c.fn->held_()[1]; const Value C7_102405 = c.fn->held_()[2]; const double mid5_102407 = num(c.fn->held_()[3]);  Value c2_102447 = c[0]; 
return Value(((equal(get(c2_102447, NM(164), SITE(155934)), TX(5375)) && ({ Value t244788 = ({ Value t244787 = get(q2_102403->v, NM(810), SITE(155935)); add(t244787, Value(({ double t244786 = ({ Value t244785 = get(c2_102447, NM(158), SITE(155936)); (num(t244785) - num(get(c2_102447, NM(8), SITE(155937)))); }); (t244786 * num(get(q2_102403->v, NM(164), SITE(155938)))); }))); }); less(t244788, Value((num(get(box11_102402, NM(203), SITE(155939))) - 124.0)), 1); })) && (equal(get(C7_102405, NM(115), SITE(155948)), TX(9)) ? ({ double t244791 = (mid5_102407 + ({ double t244790 = ({ Value t244789 = get(c2_102447, NM(7), SITE(155940)); (num(t244789) - num(get(c2_102447, NM(158), SITE(155941)))); }); (t244790 * num(get(q2_102403->v, NM(164), SITE(155942)))); })); (t244791 < (num(get(box11_102402, NM(4), SITE(155943))) * 0.44)); }) : ({ double t244794 = (mid5_102407 + ({ Value t244793 = ({ Value t244792 = get(c2_102447, NM(7), SITE(155944)); add(t244792, get(c2_102447, NM(158), SITE(155945))); }); (num(t244793) * num(get(q2_102403->v, NM(164), SITE(155946)))); })); (t244794 > (num(get(box11_102402, NM(4), SITE(155947))) * 0.56)); }))));
}
// all6 146437
Value f17406(Value f3_102545, Value x_102530, Value D10_102533, Value cx_102535, Value k_102534, Value cy_102536) { Globals& G = *now_; 
(void)({ const Value t244992 = x_102530; invoke(t244992, NM(180), SITE(156095), nullptr, uint32_t(0)); });
{ double i_102546 = 0.0;
for (; ({ double t244994 = i_102546; (t244994 < (G.N6_4817 * 6.0)); }); (void)(i_102546 = (i_102546 + 6.0))) {
{
Value r_102547 = element(D10_102533, (i_102546 + 2.0));
if (less(r_102547, Value(0.0), 1)) {
(void)({ const Value t244995[] = {add(cx_102535, Value((num(element(D10_102533, i_102546)) * num(k_102534)))), Value((num(cy_102536) - (num(element(D10_102533, (i_102546 + 1.0))) * num(k_102534)))), Value((num(r_102547) * num(k_102534))), Value(({ double t244996 = (num(r_102547) * num(k_102534)); (t244996 * (1.05 + std::fabs(num(element(D10_102533, (i_102546 + 5.0)))))); })), element(D10_102533, (i_102546 + 5.0))}; call(f3_102545, undefined, t244995, uint32_t(5)); });
}
}
} }
return undefined;
}
// dust 147057
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value o_102748 = c[0]; Value u_102749 = c[1]; 
bool leg3_102750 = (Jmod(num(u_102749), 2.2) > 1.1); double w_102751 = (std::sin(((num(u_102749) * G.TAU62_4843) * 2.6)) * 0.06);
(void)({ const Value t245281[] = {o_102748, Value((G.STAND2_4867 - (0.03 * double(leg3_102750)))), Value((leg3_102750 ? 26.0 : 6.0)), Value((leg3_102750 ? 30.0 : 22.0)), (leg3_102750 ? TX(14066) : TX(4174)), (leg3_102750 ? TX(14067) : TX(4174))}; call(G.pose3_4883, undefined, t245281, uint32_t(6)); });
(void)({ const Value t245282 = o_102748; const Value t245283 = Value(10.0); const Value t245284 = element(t245282, t245283); const Value t245285 = add(t245284, Value(w_102751)); put(t245282, t245283, t245285); t245285; });
(void)({ const Value t245286 = o_102748; const Value t245287 = Value(12.0); const Value t245288 = element(t245286, t245287); const double t245289 = (num(t245288) - w_102751); put(t245286, t245287, Value(t245289)); t245289; });
return undefined;
}
// pat 147154
Value w17469(const Call& c) { Globals& G = *now_; (void)c;     Value o_102796 = c[0]; Value u_102797 = c[1]; 
(void)({ const Value t245392[] = {o_102796, Value(G.STAND2_4867), Value(3.0), Value(14.0), TX(2249), TX(2983)}; call(G.pose3_4883, undefined, t245392, uint32_t(6)); });
(void)({ const double t245393 = 0.36; put(o_102796, Value(11.0), Value(t245393)); t245393; });
(void)({ const double t245395 = ((-0.12) + ({ double t245394 = (0.06 * std::fabs(std::sin(((num(u_102797) * G.TAU62_4843) * 1.3)))); (t245394 * (less(u_102797, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_102796, Value(12.0), Value(t245395)); t245395; });
return undefined;
}
// r 147696
double f17496(Box* q2_102904) { 
(void)(q2_102904->v = Value((std::sin(((num(q2_102904->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_102904->v = Value(({ Value t245700 = q2_102904->v; (num(t245700) - std::floor(num(q2_102904->v))); }))));
}
// function 148117
Value w17532(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_103106 = c[0]; 
return ({ const Value t246524 = self; ({ const Value t246525[] = {s2_103106}; invoke(t246524, NM(3711), SITE(157125), t246525, uint32_t(1)); }); });
}
// speed 149671
Value w17625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_103834 = get(self, NM(265), SITE(159286));
return Value((truthy(m3_103834) ? ({ Value t248849 = get(m3_103834, NM(2817), SITE(159287)); Jhypot(num(t248849), num(get(m3_103834, NM(3743), SITE(159288)))); }) : 0.0));
}
// function 149896
Value w17636(const Call& c) { (void)c;     Value v_104014 = c[0]; 
return Value((num(v_104014) / 255.0));
}
// ahead 150569
Value w17707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_104388 = c[0]; Value FIN_104389 = c[1]; Value end2_104390 = c[2]; 
(void)({ const bool t250156 = !!truthy(ve_104388); set(self, NM(2349), Value(t250156), SITE(160526)); t250156; });
if ((!truthy(get(self, NM(1428), SITE(160527))) || !truthy(ve_104388))) {
{
if (truthy(({ const Value t250160 = get(self, NM(1582), SITE(160528)); !truthy(t250160) ? t250160 : Value(!truthy(({ const Value t250159 = ve_104388; !truthy(t250159) ? t250159 : ({ const Value t250157 = get(self, NM(1582), SITE(160529)); ({ const Value t250158[] = {Value((1.0 / 60.0))}; invoke(t250157, NM(496), SITE(160530), t250158, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t250161 = self; invoke(t250161, NM(2547), SITE(160531), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1582), SITE(160532)))) {
{
if (!truthy(get(self, NM(2873), SITE(160533)))) {
(void)({ const Value t250172 = ({ const Value t250170 = ({ const Value t250162 = global(NM(3168), SITE(160534)); ({ const Value t250163[] = {listed({({ const Value t250164 = global(NM(3168), SITE(160535)); ({ const Value t250165[] = {G.ride_exports_4617}; invoke(t250164, NM(3169), SITE(160536), t250165, uint32_t(1)); }); }), ({ const Value t250166 = global(NM(3168), SITE(160537)); ({ const Value t250167[] = {G.meet_exports_3995}; invoke(t250166, NM(3169), SITE(160538), t250167, uint32_t(1)); }); }), ({ const Value t250168 = global(NM(3168), SITE(160539)); ({ const Value t250169[] = {G.crash_exports_4831}; invoke(t250168, NM(3169), SITE(160540), t250169, uint32_t(1)); }); })})}; invoke(t250162, NM(300), SITE(160541), t250163, uint32_t(1)); }); }); ({ const Value t250171[] = {Value(function(w17708, "", 1, {self}, 2)), Value(function(w17709, "", 1, {self}, 2))}; invoke(t250170, NM(1296), SITE(160542), t250171, uint32_t(2)); }); }); set(self, NM(2873), t250172, SITE(160543)); t250172; });
}
return null;
}
}
Value R5_104391 = get(self, NM(121), SITE(160544)); double s2_104392 = (Jround((num(get(ve_104388, NM(78), SITE(160545))) / 100.0)) * 100.0);
if (((((({ Value t250173 = get(R5_104391, NM(119), SITE(160546)); !equal(t250173, get(ve_104388, NM(745), SITE(160547))); }) || !equal(get(R5_104391, NM(78), SITE(160548)), Value(s2_104392))) || !equal(get(R5_104391, NM(1732), SITE(160549)), FIN_104389)) || !equal(get(R5_104391, NM(76), SITE(160550)), end2_104390)) || ({ Value t250174 = get(R5_104391, NM(731), SITE(160551)); !equal(t250174, get(ve_104388, NM(731), SITE(160552))); }))) {
{
(void)({ const Value t250175 = global(NM(51), SITE(160553)); ({ const Value t250176[] = {R5_104391, made(SHAPE(2439), {get(ve_104388, NM(745), SITE(160554)), Value(s2_104392), FIN_104389, end2_104390, get(ve_104388, NM(731), SITE(160555))})}; invoke(t250175, NM(470), SITE(160556), t250176, uint32_t(2)); }); });
Value w_104397 = ({ const Value t250180 = ({ const Value t250177 = self; ({ const Value t250178[] = {get(ve_104388, NM(745), SITE(160557)), made(SHAPE(2440), {Value(s2_104392), FIN_104389, end2_104390, ({ const Value t250179 = get(ve_104388, NM(731), SITE(160558)); truthy(t250179) ? t250179 : TX(2); })})}; invoke(t250177, NM(123), SITE(160559), t250178, uint32_t(2)); }); }); set(R5_104391, NM(150), t250180, SITE(160560)); t250180; });
(void)({ const Value t250181 = Value(function(w17710, "", 1, {ve_104388}, 2)); set(w_104397, NM(531), t250181, SITE(160561)); t250181; });
}
}
return get(self, NM(1582), SITE(160562));
}
// function 151325
Value w17762(const Call& c) { (void)c;     Value g_104728 = c[0]; 
return ({ const Value t251368 = get(g_104728, NM(1503), SITE(161751)); ({ const Value t251369[] = {Value(function(w17763, "", 1, {}, 2))}; invoke(t251368, NM(16), SITE(161752), t251369, uint32_t(1)); }); });
}
// function 151512
Value w17796(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_104774 = c.fn->held_()[0];  Value e_104775 = c[0]; 
Value b_104776 = ({ const Value t251533 = get(e_104775, NM(3799), SITE(161888)); ({ const Value t251534[] = {TX(14183)}; invoke(t251533, NM(3800), SITE(161889), t251534, uint32_t(1)); }); });
if (truthy(({ Value t251536; t251536 = get(({ const Value t251537 = b_104776; if (t251537.none()) goto L251535; get(t251537, NM(80), SITE(161890)); }), NM(68), SITE(161891)); L251535: t251536; }))) {
{
(void)({ const Value t251538 = get(app_104774, NM(1624), SITE(161892)); ({ const Value t251539[] = {TX(14184), get(get(b_104776, NM(80), SITE(161893)), NM(68), SITE(161894))}; invoke(t251538, NM(200), SITE(161895), t251539, uint32_t(2)); }); });
(void)({ const Value t251540 = self; ({ const Value t251541[] = {get(self, NM(141), SITE(161896))}; invoke(t251540, NM(399), SITE(161897), t251541, uint32_t(1)); }); });
}
} else {
if (truthy(b_104776)) {
{
(void)({ const Value t251542 = app_104774; ({ const Value t251543[] = {Value(num(get(get(b_104776, NM(80), SITE(161898)), NM(141), SITE(161899))))}; invoke(t251542, NM(1090), SITE(161900), t251543, uint32_t(1)); }); });
(void)({ const Value t251544 = self; ({ const Value t251545[] = {Value(num(get(get(b_104776, NM(80), SITE(161901)), NM(141), SITE(161902))))}; invoke(t251544, NM(399), SITE(161903), t251545, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 151534
Value w17798(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_104780 = c.fn->held_()[0]; const Value cars6_104779 = c.fn->held_()[1];  Value e_104783 = c[0]; 
Value d_104784 = get(e_104783, NM(596), SITE(161931));
if ((({ Value t251563 = get(d_104784, NM(141), SITE(161932)); !equal(t251563, get(self, NM(141), SITE(161933))); }) || ({ Value t251564 = get(d_104784, NM(214), SITE(161934)); !equal(t251564, get(self, NM(214), SITE(161935))); }))) {
return undefined;
}
if (truthy(get(d_104784, NM(1033), SITE(161936)))) {
{
(void)({ const Value t251565 = store5_104780; ({ const Value t251566[] = {add(TX(14185), get(d_104784, NM(141), SITE(161937))), made(SHAPE(2465), {get(d_104784, NM(214), SITE(161938)), get(d_104784, NM(2039), SITE(161939))})}; invoke(t251565, NM(200), SITE(161940), t251566, uint32_t(2)); }); });
(void)({ const Value t251567 = null; set(self, NM(975), t251567, SITE(161941)); t251567; });
(void)({ const Value t251568 = get(self, NM(3778), SITE(161942)); invoke(t251568, NM(3803), SITE(161943), nullptr, uint32_t(0)); });
(void)({ const Value t251569 = self; invoke(t251569, NM(3802), SITE(161944), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_104784, NM(2039), SITE(161945)), NM(0), SITE(161946)), SITE(161947)), Value(1.0), 1)) {
{
(void)({ const Value t251570 = get(d_104784, NM(2039), SITE(161948)); set(self, NM(975), t251570, SITE(161949)); t251570; });
(void)({ const Value t251571 = get(self, NM(522), SITE(161950)); ({ const Value t251572[] = {({ const Value t251573 = self; invoke(t251573, NM(1099), SITE(161951), nullptr, uint32_t(0)); }), get(element(cars6_104779, get(d_104784, NM(141), SITE(161952))), NM(2039), SITE(161953)), get(d_104784, NM(2039), SITE(161954))}; invoke(t251571, NM(200), SITE(161955), t251572, uint32_t(3)); }); });
}
}
}
return undefined;
}
// love 152483
Value w17908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252549 = ({ Value t252548 = G.LOVE_5036; element(t252548, ({ const Value t252547[] = {get(self, NM(1099), SITE(163055))}; call(G.bodyOf_123, undefined, t252547, uint32_t(1)); })); }); !t252549.none() ? t252549 : Value(0.5); });
}
// function 152508
Value w17914(const Call& c) { (void)c;     Value p2_105111 = c[0]; 
return get(get(p2_105111, NM(160), SITE(163185)), NM(731), SITE(163186));
}
// function 153472
Value w18036(const Call& c) { (void)c;     Value e_105446 = c[0]; 
return Value((({ double t254218 = ({ Value t254215 = ({ const Value t254211 = e_105446; ({ const Value t254212[] = {TX(243), TX(666), TX(14439)}; invoke(t254211, NM(54), SITE(164540), t254212, uint32_t(3)); }); }); (num(t254215) * num(({ Value t254214 = ({ Value t254213 = get(e_105446, NM(3949), SITE(164541)); add(t254213, get(e_105446, NM(732), SITE(164542))); }); add(t254214, Value((0.2 * num(get(e_105446, NM(293), SITE(164543)))))); }))); }); (t254218 * num(({ const Value t254216 = e_105446; ({ const Value t254217[] = {Value(60.0), Value(185.0)}; invoke(t254216, NM(438), SITE(164544), t254217, uint32_t(2)); }); }))); }) * 0.6));
}
// function 153502
Value w18063(const Call& c) { Globals& G = *now_; (void)c;     Value e_105473 = c[0]; 
return Value((({ double t254428 = ({ Value t254425 = ({ const Value t254423[] = {e_105473, TX(14452), TX(8116), TX(7154), TX(14450)}; call(G.at15_5054, undefined, t254423, uint32_t(5)); }); (num(t254425) * num(({ Value t254424 = get(e_105473, NM(352), SITE(164647)); add(t254424, Value((0.5 * num(get(e_105473, NM(732), SITE(164648)))))); }))); }); (t254428 * num(({ const Value t254426 = e_105473; ({ const Value t254427[] = {Value(75.0), Value(262.0)}; invoke(t254426, NM(438), SITE(164649), t254427, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153574
Value w18130(const Call& c) { Globals& G = *now_; (void)c;     Value e_105540 = c[0]; 
return Value((({ double t254859 = ({ double t254856 = ({ Value t254853 = ({ const Value t254850 = e_105540; ({ const Value t254851[] = {TX(1996), TX(3617)}; invoke(t254850, NM(54), SITE(164854), t254851, uint32_t(2)); }); }); (num(t254853) * (truthy(({ const Value t254852[] = {e_105540, TX(2486), TX(14467), TX(2160)}; call(G.at15_5054, undefined, t254852, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t254856 * num(({ const Value t254854 = e_105540; ({ const Value t254855[] = {Value((-2.0)), Value(3.0)}; invoke(t254854, NM(405), SITE(164855), t254855, uint32_t(2)); }); }))); }); (t254859 * num(add(Value(0.15), ({ const Value t254857 = e_105540; ({ const Value t254858[] = {Value(62.0), Value(205.0)}; invoke(t254857, NM(438), SITE(164856), t254858, uint32_t(2)); }); })))); }) * 0.7));
}
// function 153592
Value w18146(const Call& c) { Globals& G = *now_; (void)c;     Value e_105556 = c[0]; 
return Value((({ double t254992 = ({ Value t254990 = ({ Value t254988 = ({ const Value t254984 = e_105556; ({ const Value t254985[] = {Value(1800.0)}; invoke(t254984, NM(218), SITE(164908), t254985, uint32_t(1)); }); }); add(t254988, Value((0.5 * num(({ const Value t254986 = e_105556; ({ const Value t254987[] = {TX(61)}; invoke(t254986, NM(54), SITE(164909), t254987, uint32_t(1)); }); }))))); }); (num(t254990) * num(({ const Value t254989[] = {e_105556}; call(G.work_5057, undefined, t254989, uint32_t(1)); }))); }); (t254992 * num(({ const Value t254991[] = {get(e_105556, NM(135), SITE(164910)), Value((-4.0)), Value(3.0)}; call(G.up3_5052, undefined, t254991, uint32_t(3)); }))); }) * 0.3));
}
// function 153659
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     Value e_105623 = c[0]; 
return ({ const Value t255418[] = {get(e_105623, NM(135), SITE(165115)), Value(0.0), Value(4.0)}; call(G.up3_5052, undefined, t255418, uint32_t(3)); });
}
// function 153768
Value w18262(const Call& c) { (void)c;     Value e_105680 = c[0]; 
return Value((({ double t255680 = ({ double t255677 = ({ Value t255674 = ({ const Value t255672 = e_105680; ({ const Value t255673[] = {TX(1996), TX(14444)}; invoke(t255672, NM(54), SITE(165228), t255673, uint32_t(2)); }); }); (num(t255674) * (equal(get(e_105680, NM(79), SITE(165229)), TX(43)) ? 1.0 : 0.5)); }); (t255677 * num(({ Value t255676 = ({ Value t255675 = get(e_105680, NM(352), SITE(165230)); add(t255675, get(e_105680, NM(732), SITE(165231))); }); add(t255676, get(e_105680, NM(3949), SITE(165232))); }))); }); (t255680 * num(({ const Value t255678 = e_105680; ({ const Value t255679[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t255678, NM(438), SITE(165233), t255679, uint32_t(3)); }); }))); }) * 2.0));
}
// function 153839
Value w18327(const Call& c) { (void)c;     Value e_105745 = c[0]; 
return Value((({ Value t256104 = ({ Value t256101 = ({ const Value t256097 = e_105745; ({ const Value t256098[] = {TX(237), TX(66)}; invoke(t256097, NM(54), SITE(165472), t256098, uint32_t(2)); }); }); add(t256101, Value((0.45 * num(({ const Value t256099 = e_105745; ({ const Value t256100[] = {TX(1908), TX(3617)}; invoke(t256099, NM(54), SITE(165473), t256100, uint32_t(2)); }); }))))); }); (num(t256104) * num(({ const Value t256102 = e_105745; ({ const Value t256103[] = {Value(6.0), Value(14.0)}; invoke(t256102, NM(405), SITE(165474), t256103, uint32_t(2)); }); }))); }) * 1.1));
}
// function 155116
Value w18526(const Call& c) { (void)c;      
return null;
}
// wide 155461
Value w18554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_106488 = c[0]; Value buf2_106489 = c[1]; const Value t259091 = listOf(c[2]); Value i_106490 = element(t259091, 0.0); Value o_106491 = element(t259091, 1.0); Value dr_106492 = c[3]; 
Value c2_106493 = get(self, NM(2164), SITE(168196)); Value g_106494 = ({ const Value t259092 = c2_106493; invoke(t259092, NM(3929), SITE(168197), nullptr, uint32_t(0)); }); Value f3_106495 = ({ const Value t259093 = c2_106493; invoke(t259093, NM(3930), SITE(168198), nullptr, uint32_t(0)); }); Value f22_106496 = ({ const Value t259094 = c2_106493; invoke(t259094, NM(3930), SITE(168199), nullptr, uint32_t(0)); }); double L5_106497 = (num(o_106491) - num(i_106490)); Value S37_106498 = Value(array()); Value a2_106499 = add(i_106490, Value((num(({ const Value t259095 = self; invoke(t259095, NM(1347), SITE(168200), nullptr, uint32_t(0)); })) * L5_106497)));
(void)({ const double t259096 = 0.0; set(get(g_106494, NM(828), SITE(168201)), NM(536), Value(t259096), SITE(168202)); t259096; });
(void)({ const Value t259098 = ({ const Value t259097 = TX(14435); set(f22_106496, NM(120), t259097, SITE(168203)); t259097; }); set(f3_106495, NM(120), t259098, SITE(168204)); t259098; });
(void)({ Value t259101 = get(f3_106495, NM(1216), SITE(168207)); ({ const double t259100 = ({ const double t259099 = (-6.02); set(get(f22_106496, NM(1216), SITE(168205)), NM(536), Value(t259099), SITE(168206)); t259099; }); set(t259101, NM(536), Value(t259100), SITE(168208)); t259100; }); });
(void)({ Value t259104 = get(f3_106495, NM(3931), SITE(168211)); ({ const double t259103 = ({ const double t259102 = 16000.0; set(get(f22_106496, NM(3931), SITE(168209)), NM(536), Value(t259102), SITE(168210)); t259102; }); set(t259104, NM(536), Value(t259103), SITE(168212)); t259103; }); });
(void)({ const Value t259105 = f3_106495; ({ const Value t259106[] = {f22_106496}; invoke(t259105, NM(3921), SITE(168213), t259106, uint32_t(1)); }); });
(void)({ const Value t259107 = f22_106496; ({ const Value t259108[] = {g_106494}; invoke(t259107, NM(3921), SITE(168214), t259108, uint32_t(1)); }); });
Value n3_106500 = ({ const Value t259113 = dr_106492; !truthy(t259113) ? t259113 : ({ Value t259110; t259110 = ({ const Value t259111 = c2_106493; const Value t259112 = get(t259111, NM(3939), SITE(168215)); if (t259112.none()) goto L259109; call(t259112, t259111, nullptr, uint32_t(0)); }); L259109: t259110; }); });
if (truthy(n3_106500)) {
{
(void)({ const Value t259114 = g_106494; ({ const Value t259115[] = {n3_106500}; invoke(t259114, NM(3921), SITE(168216), t259115, uint32_t(1)); }); });
(void)({ const Value t259116 = n3_106500; ({ const Value t259117[] = {get(self, NM(2343), SITE(168217))}; invoke(t259116, NM(3921), SITE(168218), t259117, uint32_t(1)); }); });
}
} else {
(void)({ const Value t259118 = g_106494; ({ const Value t259119[] = {get(self, NM(2343), SITE(168219))}; invoke(t259118, NM(3921), SITE(168220), t259119, uint32_t(1)); }); });
}
Box* h4_106501 = box(null);
if (equal(({ Value t259121; t259121 = ({ const Value t259122 = dr_106492; if (t259122.none()) goto L259120; get(t259122, NM(164), SITE(168221)); }); L259120: t259121; }), TX(4056))) {
{
(void)(h4_106501->v = ({ const Value t259123 = c2_106493; invoke(t259123, NM(3930), SITE(168222), nullptr, uint32_t(0)); }));
(void)({ const Value t259124 = TX(14545); set(h4_106501->v, NM(120), t259124, SITE(168223)); t259124; });
(void)({ const double t259125 = 1250.0; set(get(h4_106501->v, NM(3931), SITE(168224)), NM(536), Value(t259125), SITE(168225)); t259125; });
(void)({ const double t259126 = 0.9; set(get(h4_106501->v, NM(1216), SITE(168226)), NM(536), Value(t259126), SITE(168227)); t259126; });
(void)({ const Value t259127 = h4_106501->v; ({ const Value t259128[] = {f3_106495}; invoke(t259127, NM(3921), SITE(168228), t259128, uint32_t(1)); }); });
}
}
for (Walk t259129((truthy(dr_106492) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t259129.next();) { Value side8_106502 = t259129.now();
{
Value s2_106503 = ({ const Value t259130 = c2_106493; invoke(t259130, NM(3934), SITE(168229), nullptr, uint32_t(0)); });
(void)({ const Value t259131 = buf2_106489; set(s2_106503, NM(1761), t259131, SITE(168230)); t259131; });
(void)({ const bool t259132 = true; set(s2_106503, NM(1106), Value(t259132), SITE(168231)); t259132; });
(void)({ const Value t259133 = i_106490; set(s2_106503, NM(3943), t259133, SITE(168232)); t259133; });
(void)({ const Value t259134 = o_106491; set(s2_106503, NM(3944), t259134, SITE(168233)); t259134; });
(void)({ Value t259140 = get(s2_106503, NM(3935), SITE(168239)); ({ const Value t259139 = (truthy(dr_106492) ? get(dr_106492, NM(1696), SITE(168234)) : Value(({ double t259138 = (1.0 + (num(side8_106502) * 0.02)); (t259138 * num((equal(get(b_106488, NM(164), SITE(168238)), TX(1166)) ? Value(1.0) : ({ const Value t259136 = b_106488; Value t259135 = get(t259136, NM(2309), SITE(168235)); if (t259135.none()) { t259135 = Value((0.94 + (0.12 * num(({ const Value t259137 = self; invoke(t259137, NM(1347), SITE(168237), nullptr, uint32_t(0)); }))))); set(t259136, NM(2309), t259135, SITE(168236)); } t259135; })))); }))); set(t259140, NM(536), t259139, SITE(168240)); t259139; }); });
if (truthy(({ const Value t259141 = dr_106492; truthy(t259141) ? t259141 : Value(!truthy(get(c2_106493, NM(3939), SITE(168241)))); }))) {
(void)({ const Value t259142 = s2_106503; ({ const Value t259143[] = {({ const Value t259144 = h4_106501->v; truthy(t259144) ? t259144 : f3_106495; })}; invoke(t259142, NM(3921), SITE(168242), t259143, uint32_t(1)); }); });
} else {
{
Value p_106504 = ({ const Value t259145 = c2_106493; invoke(t259145, NM(3939), SITE(168243), nullptr, uint32_t(0)); });
(void)({ const Value t259146 = side8_106502; set(get(p_106504, NM(930), SITE(168244)), NM(536), t259146, SITE(168245)); t259146; });
Value w_106505 = ({ const Value t259147 = c2_106493; invoke(t259147, NM(3929), SITE(168246), nullptr, uint32_t(0)); });
(void)({ const double t259148 = 0.7; set(get(w_106505, NM(828), SITE(168247)), NM(536), Value(t259148), SITE(168248)); t259148; });
(void)({ const Value t259149 = s2_106503; ({ const Value t259150[] = {p_106504}; invoke(t259149, NM(3921), SITE(168249), t259150, uint32_t(1)); }); });
(void)({ const Value t259151 = p_106504; ({ const Value t259152[] = {w_106505}; invoke(t259151, NM(3921), SITE(168250), t259152, uint32_t(1)); }); });
(void)({ const Value t259153 = w_106505; ({ const Value t259154[] = {f3_106495}; invoke(t259153, NM(3921), SITE(168251), t259154, uint32_t(1)); }); });
(void)({ const Value t259157 = ({ const Value t259156 = b_106488; Value t259155 = get(t259156, NM(1524), SITE(168252)); if (!truthy(t259155)) { t259155 = Value(array()); set(t259156, NM(1524), t259155, SITE(168253)); } t259155; }); ({ const Value t259158[] = {w_106505}; invoke(t259157, NM(2), SITE(168254), t259158, uint32_t(1)); }); });
}
}
(void)({ const Value t259159 = s2_106503; ({ const Value t259160[] = {Value(0.0), add(i_106490, Value(Jmod(({ double t259161 = (num(a2_106499) - num(i_106490)); (t259161 + (less(side8_106502, Value(0.0), 1) ? (L5_106497 * 0.47) : 0.0)); }), L5_106497)))}; invoke(t259159, NM(1101), SITE(168255), t259160, uint32_t(2)); }); });
(void)({ const Value t259162 = S37_106498; ({ const Value t259163[] = {s2_106503}; invoke(t259162, NM(2), SITE(168256), t259163, uint32_t(1)); }); });
}
}
(void)({ const Value t259164 = made(SHAPE(322), {Value(function(w18555, "stop", 1, {S37_106498}, 2))}); set(b_106488, NM(1022), t259164, SITE(168257)); t259164; });
(void)({ Value t259166 = element(S37_106498, 0.0); ({ const Value t259165 = Value(function(w18557, "", 0, {g_106494, f3_106495, f22_106496, n3_106500, Value(reinterpret_cast<uint64_t>(h4_106501), 0)}, 2)); set(t259166, NM(3941), t259165, SITE(168258)); t259165; }); });
(void)({ const Value t259167 = g_106494; set(b_106488, NM(828), t259167, SITE(168259)); t259167; });
(void)({ const Value t259168 = made(SHAPE(2560), {f3_106495, f22_106496, n3_106500, element(S37_106498, 0.0)}); set(b_106488, NM(4025), t259168, SITE(168260)); t259168; });
return undefined;
}
// function 155648
Value w18572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_106601 = c.fn->held_()[0]; const Value b_106602 = c.fn->held_()[1]; const Value a2_106586 = c.fn->held_()[2];  Value q3_106608 = c[0]; Value i_106609 = c[1]; 
return ({ const Value t259432 = get(q3_106608, NM(828), SITE(168502)); ({ const Value t259433[] = {Value((equal(k_106601, TX(1166)) ? (0.8 + (0.3 * num(({ const Value t259434[] = {Value(31.0), i_106609, Value((num(get(self, NM(153), SITE(168503))) / 19.0))}; call(G.noise_265, undefined, t259434, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t259442 = ((-0.12) + (0.5 * num(({ const Value t259435[] = {add(Value(31.0), lengthOf(k_106601, SITE(168504))), i_106609, Value(({ double t259437 = (700.0 * num(get(b_106602, NM(2309), SITE(168505)))); (t259437 + ({ Value t259436 = get(self, NM(153), SITE(168506)); (num(t259436) / (6.5 + (2.0 * num(i_106609)))); })); }))}; call(G.noise_265, undefined, t259435, uint32_t(3)); })))); (t259442 - (1.6 * num(({ const Value t259438[] = {Value(((num(({ const Value t259439[] = {add(Value(57.0), lengthOf(k_106601, SITE(168507))), i_106609, Value(({ double t259441 = (900.0 * num(get(b_106602, NM(2309), SITE(168508)))); (t259441 + ({ Value t259440 = get(self, NM(153), SITE(168509)); (num(t259440) / (23.0 + (6.0 * num(i_106609)))); })); }))}; call(G.noise_265, undefined, t259439, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5086, undefined, t259438, uint32_t(1)); })))); }))))), a2_106586, Value(0.7)}; invoke(t259432, NM(3913), SITE(168510), t259433, uint32_t(3)); }); });
}
// function 156086
Value w18645(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t260068 = listOf(c[0]); Value q2_106818 = element(t260068, 0.0); Value n3_106819 = element(t260068, 1.0); 
return listed({q2_106818, (truthy(element(q2_106818, 4.0)) ? ({ const Value t260069 = self; invoke(t260069, NM(1347), SITE(169035), nullptr, uint32_t(0)); }) : add(n3_106819, Value((num(({ const Value t260070 = self; invoke(t260070, NM(1347), SITE(169036), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 156236
Value w18695(const Call& c) { (void)c;     Value x_106940 = c[0]; Value y_106941 = c[1]; 
return Value((({ Value t260423 = get(element(x_106940, 1.0), NM(65), SITE(169293)); less(t260423, get(element(y_106941, 1.0), NM(65), SITE(169294)), 0); }) ? (-1.0) : 1.0));
}
// step 156404
Value w18720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107003 = c[0]; Value dt_107004 = c[1]; 
Value v_107005 = (equal(get(get(self, NM(2161), SITE(169424)), NM(57), SITE(169425)), TX(144)) ? Value(0.0) : ({ const Value t260572 = get(t_107003, NM(1515), SITE(169423)); !t260572.none() ? t260572 : Value(0.0); })); double spin_107006 = (equal(get(get(self, NM(2161), SITE(169427)), NM(57), SITE(169428)), TX(144)) ? 0.0 : Jmax(0.0, ((num(({ const Value t260573 = get(t_107003, NM(2728), SITE(169426)); truthy(t260573) ? t260573 : Value(0.0); })) / 3.6) - std::fabs(num(v_107005)))));
(void)({ const Value t260574 = self; const Value t260576 = get(t260574, NM(154), SITE(169429)); const Value t260577 = add(t260576, dt_107004); set(t260574, NM(154), t260577, SITE(169430)); t260577; });
(void)({ const Value t260578 = self; const Value t260580 = get(t260578, NM(111), SITE(169431)); const Value t260581 = add(t260580, Value((num(v_107005) * num(dt_107004)))); set(t260578, NM(111), t260581, SITE(169432)); t260581; });
(void)({ const double t260582 = std::fabs(num(v_107005)); set(self, NM(1072), Value(t260582), SITE(169433)); t260582; });
(void)({ const Value t260583 = self; const Value t260585 = get(t260583, NM(531), SITE(169434)); const Value t260586 = add(t260585, Value(({ double t260589 = ({ Value t260588 = ({ const Value t260587[] = {Value((num(get(self, NM(1072), SITE(169435))) / 30.0))}; call(G.clamp23_5129, undefined, t260587, uint32_t(1)); }); (num(t260588) - num(get(self, NM(531), SITE(169436)))); }); (t260589 * Jmin(1.0, (num(dt_107004) * 0.9))); }))); set(t260583, NM(531), t260586, SITE(169437)); t260586; });
(void)({ const Value t260590 = self; const Value t260592 = get(t260590, NM(1785), SITE(169438)); const Value t260593 = add(t260592, Value((({ double t260594 = (2.0 + (34.0 * num(get(self, NM(531), SITE(169439))))); (t260594 * (less(get(self, NM(531), SITE(169440)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_107004)))); set(t260590, NM(1785), t260593, SITE(169441)); t260593; });
{
Value b_107013 = ({ const Value t260595[] = {Value((num(get(self, NM(531), SITE(169442))) * 1.5))}; call(G.clamp23_5129, undefined, t260595, uint32_t(1)); });
(void)({ const Value t260598 = ({ Value t260597 = ({ const Value t260596 = get(self, NM(1097), SITE(169443)); truthy(t260596) ? t260596 : Value(0.0); }); add(t260597, Value(((9.0 * num(b_107013)) * num(dt_107004)))); }); set(self, NM(1097), t260598, SITE(169444)); t260598; });
(void)({ const Value t260601 = ({ Value t260600 = ({ const Value t260599 = get(self, NM(4044), SITE(169445)); truthy(t260599) ? t260599 : Value(0.0); }); add(t260600, Value(((7.0 + (15.0 * num(b_107013))) * num(dt_107004)))); }); set(self, NM(4044), t260601, SITE(169446)); t260601; });
}
Value push_107007 = ({ const Value t260602[] = {Value((Jmax(0.0, num(({ const Value t260603 = get(t_107003, NM(2), SITE(169447)); truthy(t260603) ? t260603 : Value(0.0); }))) / 0.5))}; call(G.clamp23_5129, undefined, t260602, uint32_t(1)); });
(void)({ const Value t260604 = self; const Value t260606 = get(t260604, NM(775), SITE(169448)); const Value t260607 = add(t260606, Value(({ double t260608 = (num(push_107007) - num(get(self, NM(775), SITE(169449)))); (t260608 * Jmin(1.0, (num(dt_107004) * 6.0))); }))); set(t260604, NM(775), t260607, SITE(169450)); t260607; });
(void)({ const Value t260609 = self; const Value t260611 = get(t260609, NM(240), SITE(169451)); const Value t260612 = add(t260611, Value(({ double t260617 = ({ Value t260616 = ({ const Value t260613[] = {Value((({ Value t260615 = ({ const Value t260614 = get(t_107003, NM(1970), SITE(169452)); truthy(t260614) ? t260614 : Value(0.0); }); (num(t260615) * (less(get(self, NM(1072), SITE(169453)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp23_5129, undefined, t260613, uint32_t(1)); }); (num(t260616) - num(get(self, NM(240), SITE(169454)))); }); (t260617 * Jmin(1.0, (num(dt_107004) / (less(get(t_107003, NM(1970), SITE(169455)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t260609, NM(240), t260612, SITE(169456)); t260612; });
Value want_107008 = (equal(get(get(self, NM(2161), SITE(169458)), NM(57), SITE(169459)), TX(144)) ? Value(0.0) : ({ const Value t260618[] = {Value((num(({ const Value t260619 = get(t_107003, NM(2), SITE(169457)); truthy(t260619) ? t260619 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp23_5129, undefined, t260618, uint32_t(3)); })); double n3_107009 = Jmax(1.0, std::ceil((num(dt_107004) / 0.004))); double e_107010 = (num(dt_107004) / n3_107009);
{ double i_107014 = 0.0;
for (; (i_107014 < n3_107009); (i_107014 = (i_107014 + 1.0))) {
{
(void)({ const Value t260621 = self; const Value t260623 = get(t260621, NM(566), SITE(169460)); const Value t260624 = add(t260623, Value((({ double t260625 = ((num(want_107008) - num(get(self, NM(54), SITE(169461)))) * 380.0); (t260625 - (num(get(self, NM(566), SITE(169462))) * 11.0)); }) * e_107010))); set(t260621, NM(566), t260624, SITE(169463)); t260624; });
(void)({ const Value t260626 = self; const Value t260628 = get(t260626, NM(54), SITE(169464)); const Value t260629 = add(t260628, Value((num(get(self, NM(566), SITE(169465))) * e_107010))); set(t260626, NM(54), t260629, SITE(169466)); t260629; });
}
} }
(void)({ const Value t260630 = v_107005; set(get(self, NM(2161), SITE(169467)), NM(3694), t260630, SITE(169468)); t260630; });
(void)({ Value t260632 = get(self, NM(2161), SITE(169470)); ({ const bool t260631 = less(get(self, NM(1072), SITE(169469)), Value(0.5), 1); set(t260632, NM(1554), Value(t260631), SITE(169471)); t260631; }); });
(void)({ Value t260634 = get(self, NM(2161), SITE(169473)); ({ const double t260633 = (num(get(self, NM(531), SITE(169472))) * 6.5); set(t260634, NM(3717), Value(t260633), SITE(169474)); t260633; }); });
(void)({ const Value t260635 = get(self, NM(2161), SITE(169475)); ({ const Value t260636[] = {({ Obj* t260637 = object(7); copyInto(t260637, t_107003); t260637->put(NM(1959), Value(0.0)); t260637->put(NM(1515), Value(0.0)); t260637->put(NM(2728), Value((spin_107006 * 3.6))); t260637->put(NM(266), ({ const Value t260638[] = {Value((num(({ const Value t260639 = get(t_107003, NM(2), SITE(169476)); truthy(t260639) ? t260639 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp23_5129, undefined, t260638, uint32_t(3)); })); t260637->put(NM(1146), Value(0.0)); t260637->put(NM(1865), Value(0.0)); Value{t260637}; }), dt_107004, ({ Value t260641 = get(({ Value t260640 = G.ART_1027; element(t260640, get(self, NM(141), SITE(169477))); }), NM(752), SITE(169478)); add(t260641, get(self, NM(54), SITE(169479))); })}; invoke(t260635, NM(441), SITE(169480), t260636, uint32_t(3)); }); });
bool full_107011 = (((less(({ const Value t260643 = ({ const Value t260642 = get(t_107003, NM(760), SITE(169481)); !t260642.none() ? t260642 : get(t_107003, NM(2815), SITE(169482)); }); !t260643.none() ? t260643 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2161), SITE(169483)), NM(57), SITE(169484)), TX(144)) || (less(get(t_107003, NM(38), SITE(169485)), Value(0.0), 1) && (spin_107006 < 4.0)))) && !less(get(t_107003, NM(2569), SITE(169486)), Value(0.0), 1)) && less(get(t_107003, NM(2498), SITE(169487)), Value(0.0), 1));
if (full_107011) {
{
if (!truthy(get(self, NM(563), SITE(169488)))) {
{
if (less(lengthOf(({ const Value t260644 = get(self, NM(2046), SITE(169489)); ({ const Value t260645[] = {Value(function(w18721, "", 1, {}, 2))}; invoke(t260644, NM(53), SITE(169490), t260645, uint32_t(1)); }); }), SITE(169491)), Value(10.0), 1)) {
(void)({ const Value t260646 = get(self, NM(2046), SITE(169492)); set(self, NM(1250), t260646, SITE(169493)); t260646; });
}
(void)({ const Value t260647 = Value(array()); set(self, NM(2046), t260647, SITE(169494)); t260647; });
}
}
(void)({ const Value t260648 = (truthy(get(self, NM(563), SITE(169496))) ? add(get(self, NM(2481), SITE(169495)), dt_107004) : Value(0.0)); set(self, NM(2481), t260648, SITE(169497)); t260648; });
double n4_107015 = Jround((num(get(t_107003, NM(0), SITE(169498))) / 100.0));
if ((less(get(t_107003, NM(1970), SITE(169499)), Value(0.0), 1) && less(get(self, NM(2481), SITE(169500)), Value(0.3), 1))) {
(void)({ Value t260651 = get(self, NM(2046), SITE(169505)); ({ const Value t260650 = (truthy(element(get(self, NM(2046), SITE(169504)), n4_107015)) ? Value(({ double t260649 = (num(element(get(self, NM(2046), SITE(169501)), n4_107015)) * 0.7); (t260649 + (num(get(t_107003, NM(1970), SITE(169502))) * 0.3)); })) : get(t_107003, NM(1970), SITE(169503))); put(t260651, Value(n4_107015), t260650); t260650; }); });
}
}
}
(void)({ const bool t260652 = full_107011; set(self, NM(563), Value(t260652), SITE(169506)); t260652; });
(void)({ const double t260654 = ((less(get(t_107003, NM(2498), SITE(169508)), Value(0.0), 1) && (full_107011 || ({ Value t260653 = get(t_107003, NM(0), SITE(169509)); less(t260653, Value((num(get(t_107003, NM(1973), SITE(169510))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3965), SITE(169507))) - num(dt_107004)))); set(self, NM(3965), Value(t260654), SITE(169511)); t260654; });
Value m3_107012 = get(self, NM(1424), SITE(169512));
(void)({ const Value t260655 = m3_107012; const Value t260657 = get(t260655, NM(153), SITE(169513)); const double t260658 = (num(t260657) - num(dt_107004)); set(t260655, NM(153), Value(t260658), SITE(169514)); t260658; });
(void)({ const Value t260659 = self; ({ const Value t260660[] = {t_107003, dt_107004}; invoke(t260659, NM(4045), SITE(169515), t260660, uint32_t(2)); }); });
(void)({ const Value t260661 = self; ({ const Value t260662[] = {t_107003, dt_107004}; invoke(t260661, NM(4046), SITE(169516), t260662, uint32_t(2)); }); });
if (((!truthy(get(m3_107012, NM(1664), SITE(169517))) && !truthy(lengthOf(get(m3_107012, NM(763), SITE(169518)), SITE(169519)))) && less(get(m3_107012, NM(153), SITE(169520)), Value(0.0), 2))) {
{
(void)({ const Value t260665 = (truthy(get(self, NM(1033), SITE(169522))) ? TX(1165) : (less(get(self, NM(1072), SITE(169521)), Value(12.0), 1) ? ({ const Value t260663[] = {listed({TX(1113), TX(1300), TX(102), TX(4180)})}; call(G.any_5138, undefined, t260663, uint32_t(1)); }) : ({ const Value t260664[] = {listed({TX(1300), TX(102), TX(1113), TX(4180), TX(975), TX(102), TX(1346)})}; call(G.any_5138, undefined, t260664, uint32_t(1)); }))); set(m3_107012, NM(144), t260665, SITE(169523)); t260665; });
(void)({ const double t260666 = (truthy(get(self, NM(1033), SITE(169524))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_107012, NM(153), Value(t260666), SITE(169525)); t260666; });
(void)({ const bool t260667 = false; set(self, NM(1033), Value(t260667), SITE(169526)); t260667; });
}
}
if (truthy(({ const Value t260671 = ({ const Value t260670 = ({ const bool t260668 = !full_107011; !t260668 ? Value(t260668) : lengthOf(get(self, NM(2046), SITE(169527)), SITE(169528)); }); !truthy(t260670) ? t260670 : Value(({ Value t260669 = get(t_107003, NM(0), SITE(169529)); less(t260669, Value((num(get(t_107003, NM(1973), SITE(169530))) * 0.9)), 1); })); }); !truthy(t260671) ? t260671 : Value(!truthy(get(self, NM(2196), SITE(169531)))); }))) {
{
(void)({ const bool t260673 = ({ const bool t260672 = true; set(self, NM(2196), Value(t260672), SITE(169532)); t260672; }); set(self, NM(1033), Value(t260673), SITE(169533)); t260673; });
(void)({ const double t260674 = Jmin(num(get(m3_107012, NM(153), SITE(169534))), 0.6); set(m3_107012, NM(153), Value(t260674), SITE(169535)); t260674; });
}
}
if (full_107011) {
(void)({ const bool t260675 = false; set(self, NM(2196), Value(t260675), SITE(169536)); t260675; });
}
return undefined;
}
// hand7 157379
Value f18777(double u_107422, double l_107423, double w_107424, Value c2_107425, Value x_107414, Value a2_107415, Value b_107416, Value r_107417) { Globals& G = *now_; if (missing(c2_107425)) c2_107425 = G.INK8_5132; 
(void)({ const Value t261891 = c2_107425; set(x_107414, NM(179), t261891, SITE(170508)); t261891; });
(void)({ const double t261892 = w_107424; set(x_107414, NM(183), Value(t261892), SITE(170509)); t261892; });
(void)({ const Value t261893 = x_107414; invoke(t261893, NM(180), SITE(170510), nullptr, uint32_t(0)); });
(void)({ const Value t261894 = x_107414; ({ const Value t261895[] = {a2_107415, b_107416}; invoke(t261894, NM(187), SITE(170511), t261895, uint32_t(2)); }); });
(void)({ const Value t261896 = x_107414; ({ const Value t261897[] = {add(a2_107415, Value(((std::sin((u_107422 * G.TAU65_5130)) * l_107423) * num(r_107417)))), Value((num(b_107416) - ((std::cos((u_107422 * G.TAU65_5130)) * l_107423) * num(r_107417))))}; invoke(t261896, NM(186), SITE(170512), t261897, uint32_t(2)); }); });
(void)({ const Value t261898 = x_107414; invoke(t261898, NM(184), SITE(170513), nullptr, uint32_t(0)); });
return undefined;
}
// lay 157684
Value w18814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_107536 = c[0]; 
Value G21_107537 = get(self, NM(392), SITE(170921)); Value S37_107538 = ({ const Value t262346 = self; Value t262345 = get(t262346, NM(2198), SITE(170922)); if (!truthy(t262345)) { t262345 = Value(object()); set(t262346, NM(2198), t262345, SITE(170923)); } t262345; });
for (Walk t262347(listed({listed({Value(110.0), get(G21_107537, NM(1048), SITE(170924))}), listed({Value(111.0), get(G21_107537, NM(320), SITE(170925))}), listed({Value(118.0), get(G21_107537, NM(620), SITE(170926))}), listed({Value(119.0), get(G21_107537, NM(1988), SITE(170927))}), listed({Value(120.0), get(G21_107537, NM(1987), SITE(170928))}), listed({Value(121.0), get(G21_107537, NM(3824), SITE(170929))}), listed({Value(123.0), ({ const Value t262352 = ({ Value t262350; t262350 = ({ const Value t262351 = get(G21_107537, NM(1430), SITE(170930)); if (t262351.none()) goto L262349; element(t262351, 0.0); }); L262349: t262350; }); truthy(t262352) ? t262352 : Value(0.0); })}), listed({Value(124.0), ({ const Value t262356 = ({ Value t262354; t262354 = ({ const Value t262355 = get(G21_107537, NM(1430), SITE(170931)); if (t262355.none()) goto L262353; element(t262355, 1.0); }); L262353: t262354; }); truthy(t262356) ? t262356 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t262358; t262358 = ({ const Value t262359 = get(self, NM(595), SITE(170932)); if (t262359.none()) goto L262357; get(t262359, NM(1094), SITE(170933)); }); L262357: t262358; })) ? 1.0 : 0.0))})})); t262347.next();) { const Value t262348 = listOf(t262347.now()); Value k_107539 = element(t262348, 0.0); Value v_107540 = element(t262348, 1.0);
if (!equal(element(S37_107538, k_107539), v_107540)) {
{
(void)({ const Value t262360 = v_107540; put(S37_107538, k_107539, t262360); t262360; });
(void)({ const Value t262361[] = {k_107539, v_107540}; call(send2_107536, undefined, t262361, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t262363 = get(G21_107537, NM(320), SITE(170934)); !truthy(t262363) ? t262363 : Value((std::fabs(num(({ const Value t262362 = get(self, NM(1072), SITE(170935)); truthy(t262362) ? t262362 : Value(0.0); }))) > 2.0)); }))) {
{
double x_107541 = (num(({ const Value t262364 = get(self, NM(54), SITE(170936)); truthy(t262364) ? t262364 : Value(0.0); })) - 0.9);
(void)({ const Value t262365[] = {Value(112.0), Value(({ Value t262368 = get(G21_107537, NM(320), SITE(170937)); (num(t262368) - ({ Value t262367 = ({ double t262366 = Jmod(x_107541, num(get(G21_107537, NM(320), SITE(170938)))); add(Value(t262366), get(G21_107537, NM(320), SITE(170939))); }); Jmod(num(t262367), num(get(G21_107537, NM(320), SITE(170940)))); })); }))}; call(send2_107536, undefined, t262365, uint32_t(2)); });
}
}
return undefined;
}
// function 158471
Value w18923(const Call& c) { (void)c;     Value q2_108190 = c[0]; 
return element(q2_108190, 1.0);
}
// wear 161204
Value w19142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_109138 = restArgs(c, 0); 
(void)({ Arr* t267098 = array(1); spread(t267098, a2_109138); const Value t267098r = call(G.wear_108, undefined, t267098->a, uint32_t(t267098->n)); keep(t267098); t267098r; });
return undefined;
}
// function 162344
Value w19274(const Call& c) { (void)c;     Value q2_109734 = c[0]; 
return Value(equal(element(q2_109734, 0.0), TX(2649)));
}
// clamp35 162941
Value w19329(const Call& c) { (void)c;     Value x_109993 = c[0]; Value t269485 = c[1]; if (t269485.undef()) t269485 = Value(0.0); Value a2_109994 = t269485; Value t269486 = c[2]; if (t269486.undef()) t269486 = Value(1.0); Value b_109995 = t269486; 
return (less(x_109993, a2_109994, 0) ? a2_109994 : (less(x_109993, b_109995, 1) ? b_109995 : x_109993));
}
// acrossOf 163589
Value w19365(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110120 = c[0]; 
return Value(({ Value t269832 = ({ const Value t269831 = ({ Value t269830 = G.SIDE6_5190; element(t269830, get(q2_110120, NM(141), SITE(178357))); }); !t269831.none() ? t269831 : Value(0.85); }); (num(t269832) * G.G20_5343); }));
}
// log 165183
Value w19445(const Call& c) { (void)c;     Value x_110616 = c[0]; Value k_110617 = c[1]; 
return glue({TX(14935), (equal(k_110617, TX(9)) ? TX(14936) : TX(14937)), TX(14938)});
}
// lines 165391
Value w19507(const Call& c) { (void)c;     Value x_110672 = c[0]; 
return listed({listed({TX(2), TX(15179)}), listed({TX(342), TX(3212)}), listed({TX(2), TX(15180)}), listed({TX(2), TX(15181)}), listed({TX(2), TX(15182)}), listed({TX(2), TX(15183)}), listed({TX(2), (truthy(get(get(x_110672, NM(202), SITE(179906)), NM(754), SITE(179907))) ? TX(15184) : TX(15185))})});
}
// only 165526
Value w19548(const Call& c) { Globals& G = *now_; (void)c;     Value x_110711 = c[0]; 
return ({ const Value t271209 = ({ const Value t271208[] = {x_110711}; call(G.know_5412, undefined, t271208, uint32_t(1)); }); !truthy(t271209) ? t271209 : Value(equal(get(get(x_110711, NM(248), SITE(179944)), NM(4193), SITE(179945)), TX(2555))); });
}
// ask 165757
Value w19615(const Call& c) { (void)c;     Value x_110770 = c[0]; 
return listed({TX(15620), listed({listed({TX(14321), TX(15621), TX(15622)}), listed({TX(3520), TX(15623), TX(15624)})})});
}
// lines 165963
Value w19676(const Call& c) { (void)c;      
return listed({listed({TX(3846), TX(15862), TX(14944)}), listed({TX(15863), TX(15864), TX(15865)}), listed({TX(2), TX(15866)}), listed({TX(15863), TX(15867), TX(15868)})});
}
// shiftPay 166929
Value w19823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111081 = c[0]; 
return Value(({ double t271663 = G.SHIFT_5511; (t271663 + (5.0 * Jround((num(get(s2_111081, NM(65), SITE(180427))) * 0.3)))); }));
}
// toRace 166933
Value w19827(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111086 = c[0]; Value c2_111087 = c[1]; 
Value q2_111088 = ({ const Value t271669[] = {c2_111087}; call(G.expected_5560, undefined, t271669, uint32_t(1)); }); Value l_111089 = f5595(s2_111086, c2_111087, q2_111088, ({ const Value t271670[] = {c2_111087, q2_111088}; call(G.trapOf_5550, undefined, t271670, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_111089, SITE(180435))) ? glue({TX(15924), ({ const Value t271673 = ({ const Value t271671 = l_111089; ({ const Value t271672[] = {Value(function(w19828, "", 1, {}, 2))}; invoke(t271671, NM(16), SITE(180433), t271672, uint32_t(1)); }); }); ({ const Value t271674[] = {TX(2807)}; invoke(t271673, NM(17), SITE(180434), t271674, uint32_t(1)); }); }), TX(2852)}) : TX(15925));
}
// feelAt 167037
Value w19847(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111125 = c[0]; 
return ({ const Value t271744 = G.FEEL2_5583; ({ const Value t271745[] = {Value(function(w19848, "", 1, {car3_111125}, 2))}; invoke(t271744, NM(4204), SITE(180474), t271745, uint32_t(1)); }); });
}
// function 167050
Value w19858(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_111138 = c.fn->held_()[0];  Value x_111139 = c[0]; 
return ({ const bool t271772 = (!truthy(get(x_111139, NM(774), SITE(180491))) && !truthy(get(x_111139, NM(2074), SITE(180492)))); !t271772 ? Value(t271772) : ({ const Value t271771[] = {car3_111138, x_111139}; call(G.plain10_5594, undefined, t271771, uint32_t(2)); }); });
}
// function 167299
Value w19881(const Call& c) { (void)c;     Value q2_111174 = c[0]; 
return Value(!equal(get(q2_111174, NM(164), SITE(180553)), TX(669)));
}
// few 167403
Value w19898(const Call& c) { (void)c;     Value s2_111201 = c[0]; Value t271902 = c[1]; if (t271902.undef()) t271902 = Value(4.0); Value n3_111202 = t271902; 
return made(SHAPE(2735), {TX(3464), n3_111202, glue({TX(15939), n3_111202, TX(15940)})});
}
// function 167418
Value w19906(const Call& c) { (void)c;     Value c3_111216 = c[0]; 
return Value(f5594(c3_111216, undefined, undefined));
}
// text 167475
Value w19931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111236 = c[0]; 
Value c2_111237 = ({ const Value t271953 = get(s2_111236, NM(1503), SITE(180640)); ({ const Value t271954[] = {Value(function(w19932, "", 1, {s2_111236}, 2))}; invoke(t271953, NM(381), SITE(180641), t271954, uint32_t(1)); }); });
return glue({TX(15963), ({ const Value t271955[] = {get(c2_111237, NM(141), SITE(180642))}; call(G.ours2_5472, undefined, t271955, uint32_t(1)); }), TX(15964), ({ const Value t271956[] = {({ const Value t271957[] = {Value(f5593(c2_111237))}; call(G.round52_5453, undefined, t271957, uint32_t(1)); })}; call(G.money_5452, undefined, t271956, uint32_t(1)); }), TX(15965)});
}
// way 169567
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111735 = c[0]; Value ref_111736 = c[1]; 
return ({ const Value t273563 = ({ const Value t273559 = G.WAY5_5719; ({ const Value t273560[] = {s2_111735, ref_111736}; invoke(t273559, NM(2083), SITE(181937), t273560, uint32_t(2)); }); }); truthy(t273563) ? t273563 : ({ const Value t273561 = G.V4_5717; ({ const Value t273562[] = {s2_111735}; invoke(t273561, NM(2079), SITE(181938), t273562, uint32_t(1)); }); }); });
}
// function 169635
Value w20201(const Call& c) { Globals& G = *now_; (void)c;   const Value l_111795 = c.fn->held_()[0];  Value q2_111806 = c[0]; 
return Value(Jpow((num(q2_111806) - ({ Value t274028 = ({ const Value t274027[] = {l_111795}; call(G.sum3_5451, undefined, t274027, uint32_t(1)); }); (num(t274028) / num(lengthOf(l_111795, SITE(182458)))); })), 2.0));
}
// function 169667
Value w20227(const Call& c) { (void)c;     Value x_111855 = c[0]; 
return element(x_111855, 1.0);
}
// function 170201
Value w20396(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_112229 = c.fn->held_()[0]; const Value t0_112230 = c.fn->held_()[1]; const Value broke_112226 = c.fn->held_()[2]; const Value S37_112228 = c.fn->held_()[3]; const Value car3_112225 = c.fn->held_()[4];   
Value t_112231 = get(host5_112229, NM(586), SITE(184181));
if (((((num(({ const Value t275560 = global(NM(585), SITE(184182)); invoke(t275560, NM(586), SITE(184183), nullptr, uint32_t(0)); })) - num(t0_112230)) > 900.0) && less(get(t_112231, NM(2498), SITE(184184)), Value(0.0), 1)) || ((num(({ const Value t275561 = global(NM(585), SITE(184185)); invoke(t275561, NM(586), SITE(184186), nullptr, uint32_t(0)); })) - num(t0_112230)) > 9000.0))) {
{
(void)({ const Value t275562 = host5_112229; ({ const Value t275563[] = {TX(1501), made(SHAPE(69), {Value(false)})}; invoke(t275562, NM(2494), SITE(184187), t275563, uint32_t(2)); }); });
(void)({ const Value t275564[] = {get(self, NM(214), SITE(184189))}; call(global(NM(2511), SITE(184188)), undefined, t275564, uint32_t(1)); });
if (truthy(broke_112226)) {
(void)({ const Value t275566 = ({ const Value t275565[] = {Value(function(w20397, "", 0, {host5_112229, S37_112228, car3_112225, broke_112226, self}, 2)), Value(200.0)}; call(global(NM(2514), SITE(184190)), undefined, t275565, uint32_t(2)); }); set(self, NM(214), t275566, SITE(184191)); t275566; });
}
}
}
return undefined;
}
// page4 170946
Value w20469(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_112354 = c.fn->held_()[0]; const Value H6_112355 = c.fn->held_()[1]; const Value M7_112351 = c.fn->held_()[2];  Value n3_112359 = c[0]; 
Value c2_112360 = ({ const Value t275912 = ({ const Value t275915 = self; Value t275914 = get(t275915, NM(4246), SITE(184581)); if (!truthy(t275914)) { t275914 = Value(array()); set(t275915, NM(4246), t275914, SITE(184582)); } t275914; }); const Value t275913 = n3_112359; Value t275911 = element(t275912, t275913); if (!truthy(t275911)) { t275911 = ({ const Value t275918 = ({ const Value t275916 = global(NM(5), SITE(184583)); ({ const Value t275917[] = {TX(19)}; invoke(t275916, NM(41), SITE(184584), t275917, uint32_t(1)); }); }); ({ const Value t275919[] = {TX(20)}; invoke(t275918, NM(43), SITE(184585), t275919, uint32_t(1)); }); }); put(t275912, t275913, t275911); } t275911; });
if ((!equal(get(get(c2_112360, NM(1419), SITE(184586)), NM(29), SITE(184587)), W9_112354) || !equal(get(get(c2_112360, NM(1419), SITE(184588)), NM(42), SITE(184589)), H6_112355))) {
{
(void)({ const Value t275920 = W9_112354; set(get(c2_112360, NM(1419), SITE(184590)), NM(29), t275920, SITE(184591)); t275920; });
(void)({ const Value t275921 = H6_112355; set(get(c2_112360, NM(1419), SITE(184592)), NM(42), t275921, SITE(184593)); t275921; });
}
}
(void)({ const Value t275922 = c2_112360; ({ const Value t275923[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t275922, NM(577), SITE(184594), t275923, uint32_t(6)); }); });
(void)({ const Value t275924 = TX(110); set(c2_112360, NM(238), t275924, SITE(184595)); t275924; });
(void)({ const double t275925 = 1.0; set(c2_112360, NM(30), Value(t275925), SITE(184596)); t275925; });
(void)({ const Value t275926 = c2_112360; ({ const Value t275927[] = {Value(0.0), Value(0.0), W9_112354, H6_112355}; invoke(t275926, NM(1880), SITE(184597), t275927, uint32_t(4)); }); });
(void)({ const Value t275928 = c2_112360; ({ const Value t275929[] = {M7_112351}; invoke(t275928, NM(577), SITE(184598), t275929, uint32_t(1)); }); });
return c2_112360;
}
// parked 172074
Value w20607(const Call& c) { (void)c;     Value p_112683 = c[0]; Value V5_112684 = c[1]; Value P15_112685 = c[2]; 
return ({ const Value t276703 = p_112683; ({ const Value t276704[] = {({ const Value t276705 = V5_112684; ({ const Value t276706[] = {get(P15_112685, NM(160), SITE(185173))}; invoke(t276705, NM(114), SITE(185174), t276706, uint32_t(1)); }); }), Value(({ Value t276707 = get(V5_112684, NM(8), SITE(185175)); (num(t276707) - (0.32 * num(get(V5_112684, NM(164), SITE(185176))))); })), Value(function(w20608, "", 1, {P15_112685}, 2))}; invoke(t276703, NM(54), SITE(185177), t276704, uint32_t(3)); }); });
}
// function 172280
Value w20647(const Call& c) { (void)c;   const Value c2_112788 = c.fn->held_()[0];  Value p_112789 = c[0]; 
return ({ const Value t276967 = p_112789; ({ const Value t276968[] = {Value(0.36), Value(0.685), Value(function(w20648, "", 1, {c2_112788}, 2))}; invoke(t276967, NM(419), SITE(185371), t276968, uint32_t(3)); }); });
}
// hauled 172463
Value w20676(const Call& c) { Globals& G = *now_; (void)c;     Value a2_112894 = c[0]; Value b_112895 = c[1]; 
return ({ const Value t277165 = ({ const Value t277164[] = {a2_112894, b_112895}; call(G.tugs_5776, undefined, t277164, uint32_t(2)); }); ({ const Value t277166[] = {Value(function(w20677, "", 1, {}, 2))}; invoke(t277165, NM(16), SITE(185547), t277166, uint32_t(1)); }); });
}
// function 172535
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112913 = c[0]; 
const Value t277204 = c2_112913; needObject(t277204); Value P15_112914 = get(t277204, NM(832), SITE(185569)); double x_112915 = (num(get(get(get(P15_112914, NM(54), SITE(185570)), NM(2391), SITE(185571)), NM(7), SITE(185572))) - 0.1); Value w_112916 = ({ const Value t277205[] = {TX(3122), get(P15_112914, NM(485), SITE(185573)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t277205, uint32_t(3)); });
(void)({ const Value t277208 = ({ const Value t277206 = w_112916; ({ const Value t277207[] = {Value(x_112915), Value(1.0)}; invoke(t277206, NM(1089), SITE(185574), t277207, uint32_t(2)); }); }); ({ const Value t277209[] = {Value(1.0)}; invoke(t277208, NM(838), SITE(185575), t277209, uint32_t(1)); }); });
Value t0_112917 = get(w_112916, NM(153), SITE(185576));
(void)({ const Value t277218 = ({ const Value t277216 = ({ const Value t277214 = ({ const Value t277212 = ({ const Value t277210 = w_112916; ({ const Value t277211[] = {TX(828), Value(1.4), made(SHAPE(1009), {made(SHAPE(2850), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t277210, NM(1093), SITE(185577), t277211, uint32_t(3)); }); }); ({ const Value t277213[] = {TX(1285), Value(2.6), made(SHAPE(1009), {made(SHAPE(2850), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t277212, NM(1093), SITE(185578), t277213, uint32_t(3)); }); }); ({ const Value t277215[] = {TX(1346), Value(1.4)}; invoke(t277214, NM(1093), SITE(185579), t277215, uint32_t(2)); }); }); ({ const Value t277217[] = {get(P15_112914, NM(485), SITE(185580)), Value(1.0)}; invoke(t277216, NM(1089), SITE(185581), t277217, uint32_t(2)); }); }); invoke(t277218, NM(76), SITE(185582), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112916, NM(153), SITE(185583)), listed({listed({add(t0_112917, Value(3.2)), TX(3122), TX(16918)})}), listed({listed({add(t0_112917, Value(4.0)), TX(4678), Value((-8.0))})}), Value(function(w20687, "at", 1, {w_112916, t0_112917, Value(x_112915)}, 2))});
}
// function 172610
Value w20713(const Call& c) { (void)c;   const Value P15_112966 = c.fn->held_()[0]; const Value t_112969 = c.fn->held_()[1];  Value p_112970 = c[0]; 
return ({ const Value t277393 = p_112970; ({ const Value t277394[] = {add(get(P15_112966, NM(485), SITE(185705)), Value(0.36)), Value(1.5), Value(function(w20714, "", 1, {t_112969}, 2))}; invoke(t277393, NM(419), SITE(185706), t277394, uint32_t(3)); }); });
}
// function 172649
Value w20724(const Call& c) { (void)c;     Value c2_112999 = c[0]; 
return ({ const Value t277514 = get(c2_112999, NM(1146), SITE(185784)); truthy(t277514) ? t277514 : get(get(c2_112999, NM(468), SITE(185785)), NM(93), SITE(185786)); });
}
// state 172688
Value w20754(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5923;
}
// cup 173388
Value w20839(const Call& c) { Globals& G = *now_; (void)c;     Value p_113178 = c[0]; Value n3_113179 = c[1]; 
(void)({ const Value t277999 = p_113178; ({ const Value t278000[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4532)}; invoke(t277999, NM(158), SITE(186176), t278000, uint32_t(5)); }); });
(void)({ const Value t278001 = p_113178; ({ const Value t278002[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4126), Value(0.0)}; invoke(t278001, NM(158), SITE(186177), t278002, uint32_t(6)); }); });
(void)({ const Value t278003 = p_113178; ({ const Value t278004[] = {TX(17016), ({ const Value t278005 = p_113178; ({ const Value t278006[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17017)}), listed({Value(0.4), TX(17018)}), listed({Value(1.0), TX(17019)})}; invoke(t278005, NM(266), SITE(186178), t278006, uint32_t(7)); }); })}; invoke(t278003, NM(248), SITE(186179), t278004, uint32_t(2)); }); });
for (Walk t278007(listed({Value((-1.0)), Value(1.0)})); t278007.next();) { Value d_113180 = t278007.now();
(void)({ const Value t278008 = p_113178; ({ const Value t278009[] = {Value((num(d_113180) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU74_5884, TX(4126), Value(0.009)}; invoke(t278008, NM(196), SITE(186180), t278009, uint32_t(7)); }); });
}
(void)({ const Value t278010 = p_113178; ({ const Value t278011[] = {Value(toStr(add(n3_113179, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17020)}; invoke(t278010, NM(153), SITE(186181), t278011, uint32_t(5)); }); });
return undefined;
}
// function 174837
Value w21057(const Call& c) { Globals& G = *now_; (void)c;   const Value d_113728 = c.fn->held_()[0]; const Value G21_113729 = c.fn->held_()[1]; const Value pitch_113730 = c.fn->held_()[2]; const Value j_113732 = c.fn->held_()[3]; const Value o_113733 = c.fn->held_()[4];  Value p2_113735 = c[0]; 
return ({ const Value t279598 = G.outside2_1966; const Value t279599 = element(t279598, get(d_113728, NM(164), SITE(187208))); ({ const Value t279600[] = {p2_113735, made(SHAPE(393), {get(G21_113729, NM(752), SITE(187209)), get(G21_113729, NM(703), SITE(187210)), get(get(G21_113729, NM(694), SITE(187211)), NM(158), SITE(187212))}), pitch_113730, j_113732, o_113733}; call(t279599, t279598, t279600, uint32_t(5)); }); });
}
// function 174943
Value w21071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113768 = c[0]; 
(void)({ const Value t279681 = p3_113768; ({ const Value t279682[] = {TX(17212), TX(17213), G.INK14_5937, Value(0.012)}; invoke(t279681, NM(248), SITE(187254), t279682, uint32_t(4)); }); });
{ double n3_113769 = 0.0;
for (; (n3_113769 < 9.0); (n3_113769 = (n3_113769 + 1.0))) {
(void)({ const Value t279684 = p3_113768; ({ const Value t279685[] = {listed({listed({Value(((-0.5) + (n3_113769 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_113769 * 0.112))), Value(0.14)})}), TX(17214), Value(0.012)}; invoke(t279684, NM(204), SITE(187255), t279685, uint32_t(3)); }); });
} }
return undefined;
}
// arch3 175661
Value w21097(const Call& c) { Globals& G = *now_; (void)c;     Value G21_113861 = c[0]; 
Value d_113862 = ({ const Value t279803[] = {G21_113861}; call(G.side7_6003, undefined, t279803, uint32_t(1)); }); double post2_113863 = (truthy(get(G21_113861, NM(758), SITE(187339))) ? ({ double t279804 = (num(get(G21_113861, NM(2093), SITE(187335))) - 1.32); Jmin(t279804, (num(get(G21_113861, NM(703), SITE(187336))) - 0.14)); }) : ({ Value t279805 = add(get(G21_113861, NM(2093), SITE(187337)), Value(1.32)); Jmax(num(t279805), num(add(get(G21_113861, NM(752), SITE(187338)), Value(0.14)))); })); double out10_113864 = std::fabs((post2_113863 - num(get(G21_113861, NM(2093), SITE(187340)))));
return made(SHAPE(2885), {d_113862, Value(post2_113863), Value(out10_113864)});
}
// standBack 175892
Value w21099(const Call& c) { (void)c;     Value t_113878 = c[0]; Value c2_113879 = c[1]; Value far8_113880 = c[2]; Value d_113881 = c[3]; 
Value from3_113882 = add(far8_113880, Value((num(d_113881) * 0.55))); Value to2_113883 = add(far8_113880, Value((num(d_113881) * 1.35)));
return ({ Value t279820 = get(c2_113879, NM(731), SITE(187348)); Value t279821 = listed({listed({Value(8.7), from3_113882, TX(4356)}), listed({Value(9.0), from3_113882, TX(363), made(SHAPE(996), {Value(1.0)})}), listed({Value(9.7), to2_113883, TX(363)}), listed({Value(10.7), to2_113883, TX(363)}), listed({Value(11.4), to2_113883, (equal(get(c2_113879, NM(731), SITE(187349)), TX(3121)) ? TX(1140) : TX(1300))})}); f5930(t_113878, t279820, t279821, made(SHAPE(260), {Value((-num(d_113881)))})); });
}
// function 176401
Value w21178(const Call& c) { (void)c;   const Value t_114063 = c.fn->held_()[0]; const Value t0_114062 = c.fn->held_()[1]; const Value x_114060 = c.fn->held_()[2]; const Value G21_114059 = c.fn->held_()[3];  Value p_114065 = c[0]; 
double u_114066 = (((num(t_114063) - num(t0_114062)) - 3.2) / 0.8); double z_114067 = (0.09 * std::sin((u_114066 * M_PI)));
(void)({ const Value t280196 = p_114065; ({ const Value t280197[] = {listed({listed({Value(((num(x_114060) - 0.42) - z_114067)), Value((num(get(G21_114059, NM(471), SITE(187651))) * 0.72))}), listed({Value(((num(x_114060) - 0.42) + z_114067)), Value((num(get(G21_114059, NM(471), SITE(187652))) * 0.72))})}), TX(398), Value(0.012)}; invoke(t280196, NM(204), SITE(187653), t280197, uint32_t(3)); }); });
(void)({ const Value t280198 = p_114065; ({ const Value t280199[] = {listed({listed({Value((num(x_114060) - 0.42)), Value(((num(get(G21_114059, NM(471), SITE(187654))) * 0.72) - z_114067))}), listed({Value((num(x_114060) - 0.42)), Value(((num(get(G21_114059, NM(471), SITE(187655))) * 0.72) + z_114067))})}), TX(398), Value(0.012)}; invoke(t280198, NM(204), SITE(187656), t280199, uint32_t(3)); }); });
return undefined;
}
// due2 177634
Value w21378(const Call& c) { (void)c;      
return Value(0.0);
}
// leave 178110
Value w21476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(388), SITE(190258)), NM(214), SITE(190259)), null)) {
(void)({ Value t282957; t282957 = ({ const Value t282958 = get(self, NM(3778), SITE(190260)); const Value t282959 = get(t282958, NM(2298), SITE(190261)); if (t282959.none()) goto L282956; call(t282959, t282958, nullptr, uint32_t(0)); }); L282956: t282957; });
}
if (truthy(get(get(self, NM(388), SITE(190262)), NM(362), SITE(190263)))) {
(void)({ const Value t282960 = get(self, NM(388), SITE(190264)); invoke(t282960, NM(1738), SITE(190265), nullptr, uint32_t(0)); });
}
(void)({ const Value t282961 = null; set(get(self, NM(388), SITE(190266)), NM(214), t282961, SITE(190267)); t282961; });
(void)({ const Value t282962 = get(self, NM(1075), SITE(190268)); invoke(t282962, NM(4289), SITE(190269), nullptr, uint32_t(0)); });
return undefined;
}
// function 178315
Value w21510(const Call& c) { (void)c;   const Value t_114964 = c.fn->held_()[0]; const Value kick_114965 = c.fn->held_()[1];  Value p2_114984 = c[0]; 
double s2_114985 = (0.03 * std::sin((num(t_114964) * 2.4)));
(void)({ const Value t283148 = p2_114984; ({ const Value t283149[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(552), Value(0.022)}; invoke(t283148, NM(143), SITE(190438), t283149, uint32_t(6)); }); });
(void)({ const Value t283150 = p2_114984; ({ const Value t283151[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(552), Value(0.022)}; invoke(t283150, NM(143), SITE(190439), t283151, uint32_t(6)); }); });
(void)({ const Value t283152 = p2_114984; ({ const Value t283153[] = {Value(s2_114985), Value(0.3), Value(function(w21511, "", 1, {t_114964, kick_114965}, 2))}; invoke(t283152, NM(419), SITE(190440), t283153, uint32_t(3)); }); });
return undefined;
}
// raced2 178653
Value w21551(const Call& c) { (void)c;     Value d_115087 = c[0]; Value play_115088 = c[1]; 
return Value(function(w21552, "", 1, {play_115088, d_115087}, 2));
}
// frame 178853
Value w21589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_115157 = c[0]; 
if (truthy(({ const Value t283630 = ({ const bool t283625 = !truthy(get(self, NM(132), SITE(190817))); t283625 ? Value(t283625) : get(global(NM(5), SITE(190818)), NM(1120), SITE(190819)); }); truthy(t283630) ? t283630 : ({ Value t283627; t283627 = ({ const Value t283628 = get(self, NM(3778), SITE(190820)); const Value t283629 = get(t283628, NM(3072), SITE(190821)); if (t283629.none()) goto L283626; call(t283629, t283628, nullptr, uint32_t(0)); }); L283626: t283627; }); }))) {
return undefined;
}
Value w_115158 = ({ const Value t283632 = add(({ const Value t283631 = get(self, NM(1030), SITE(190822)); truthy(t283631) ? t283631 : Value(0.0); }), dt_115157); set(self, NM(1030), t283632, SITE(190823)); t283632; });
if (less(w_115158, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t283633 = 0.0; set(self, NM(1030), Value(t283633), SITE(190824)); t283633; });
(void)({ const Value t283634 = get(self, NM(548), SITE(190825)); ({ const Value t283635[] = {w_115158}; invoke(t283634, NM(441), SITE(190826), t283635, uint32_t(1)); }); });
if (truthy(({ const Value t283636 = get(self, NM(132), SITE(190827)); !truthy(t283636) ? t283636 : get(get(self, NM(548), SITE(190828)), NM(362), SITE(190829)); }))) {
(void)({ const Value t283637 = get(self, NM(548), SITE(190830)); invoke(t283637, NM(334), SITE(190831), nullptr, uint32_t(0)); });
}
return undefined;
}
// px2 178905
Value w21598(const Call& c) { (void)c;     Value p_115174 = c[0]; Value a2_115175 = c[1]; Value b_115176 = c[2]; Value f3_115177 = c[3]; 
Value x_115178 = get(p_115174, NM(7), SITE(190845));
(void)({ const Value t283656 = x_115178; invoke(t283656, NM(35), SITE(190846), nullptr, uint32_t(0)); });
(void)({ const Value t283657 = x_115178; ({ const Value t283658[] = {a2_115175, b_115176}; invoke(t283657, NM(201), SITE(190847), t283658, uint32_t(2)); }); });
(void)({ const Value t283659 = x_115178; ({ const Value t283660[] = {Value((1.0 / num(get(p_115174, NM(164), SITE(190848))))), Value(((-1.0) / num(get(p_115174, NM(164), SITE(190849)))))}; invoke(t283659, NM(176), SITE(190850), t283660, uint32_t(2)); }); });
(void)({ const Value t283661[] = {x_115178, get(p_115174, NM(164), SITE(190851))}; call(f3_115177, undefined, t283661, uint32_t(2)); });
(void)({ const Value t283662 = x_115178; invoke(t283662, NM(40), SITE(190852), nullptr, uint32_t(0)); });
return undefined;
}
// out10 179266
Value f21642(Value b_115425, double n3_115426, double big4_115427, Value col_115428, double al_115429, Value life_115430, Value t_115408, Value ex_115412, Value p_115405) { Globals& G = *now_; 
double a2_115431 = (num(t_115408) - num(b_115425));
if (((a2_115431 <= 0.0) || less(Value(a2_115431), life_115430, 1))) {
return undefined;
}
double q2_115432 = (a2_115431 / num(life_115430)); double s2_115433 = (1.0 - std::exp(((-a2_115431) * 1.9))); double X_115434 = (({ double t284171 = (num(get(ex_115412, NM(7), SITE(191071))) - 0.05); (t284171 - (((big4_115427 * 1.15) * s2_115433) * (0.7 + (0.5 * num(({ const Value t284170[] = {Value(9.0), Value(n3_115426)}; call(G.hash_264, undefined, t284170, uint32_t(2)); })))))); }) - (0.1 * a2_115431)); Value Y_115435 = add(({ Value t284173 = get(ex_115412, NM(8), SITE(191072)); add(t284173, Value(((0.16 + (0.3 * num(({ const Value t284172[] = {Value(8.0), Value(n3_115426)}; call(G.hash_264, undefined, t284172, uint32_t(2)); })))) * a2_115431))); }), Value((0.05 * std::sin(((a2_115431 * 2.0) + n3_115426))))); double g_115436 = f21641(X_115434, Y_115435);
(void)({ const Value t284174[] = {p_115405, Value(X_115434), Value(Jmax(num(Y_115435), 0.05)), Value(((0.05 + ((big4_115427 * 0.5) * std::sqrt(q2_115432))) * (0.7 + (0.5 * num(({ const Value t284175[] = {Value(7.0), Value(n3_115426)}; call(G.hash_264, undefined, t284175, uint32_t(2)); })))))), ({ const Value t284176 = col_115428; ({ const Value t284177[] = {Value(function(w21643, "", 1, {Value(g_115436)}, 2))}; invoke(t284176, NM(16), SITE(191073), t284177, uint32_t(1)); }); }), Value(((al_115429 * Jmin(1.0, (a2_115431 * 9.0))) * Jpow((1.0 - q2_115432), 1.1))), Value(n3_115426)}; call(G.smoke4_6148, undefined, t284174, uint32_t(7)); });
return undefined;
}
// bill 180967
Value w21867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116348 = c[0]; Value n3_116349 = c[1]; 
Value c2_116350 = ({ Value t286662 = listed({listed({TX(17672), TX(17673)}), listed({TX(17766), TX(17767)}), listed({TX(17768), TX(17769)})}); element(t286662, Jmod(num(n3_116349), 3.0)); });
(void)({ const Value t286663 = p_116348; ({ const Value t286664[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t286665 = p_116348; ({ const Value t286666[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_116350, 1.0)}), listed({Value(0.5), element(c2_116350, 0.0)}), listed({Value(1.0), element(c2_116350, 1.0)})}; invoke(t286665, NM(266), SITE(193059), t286666, uint32_t(7)); }); }), TX(17770), Value(0.001), Value(0.0014)}; invoke(t286663, NM(158), SITE(193060), t286664, uint32_t(8)); }); });
(void)({ const Value t286667 = p_116348; ({ const Value t286668[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17771), Value(0.002), Value(0.0012)}; invoke(t286667, NM(158), SITE(193061), t286668, uint32_t(8)); }); });
(void)({ const Value t286669 = p_116348; ({ const Value t286670[] = {TX(2884), Value(0.0), Value((-0.026)), Value(0.02), TX(17678)}; invoke(t286669, NM(153), SITE(193062), t286670, uint32_t(5)); }); });
(void)({ const Value t286671 = p_116348; ({ const Value t286672[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17675), TX(17674), Value(0.001)}; invoke(t286671, NM(143), SITE(193063), t286672, uint32_t(6)); }); });
return undefined;
}
// lines6 181583
Value w21949(const Call& c) { Globals& G = *now_; (void)c;     Value p_116751 = c[0]; Value a2_116752 = c[1]; Value y_116753 = c[2]; Value w_116754 = c[3]; Value n3_116755 = c[4]; Value t287556 = c[5]; if (t287556.undef()) t287556 = TX(17856); Value c2_116756 = t287556; 
{ double i_116757 = 0.0;
for (; less(Value(i_116757), n3_116755, 0); (i_116757 = (i_116757 + 1.0))) {
(void)({ const Value t287558 = p_116751; ({ const Value t287559[] = {a2_116752, Value((num(y_116753) - (i_116757 * 0.0095))), Value((num(w_116754) * (({ double t287561 = i_116757; (t287561 == (num(n3_116755) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t287560[] = {Value(i_116757), Value(double(i32((num(a2_116752) * 99.0)) | i32(0.0)))}; call(G.hash_264, undefined, t287560, uint32_t(2)); }))))))), Value(0.0034), c2_116756, Value(0.0)}; invoke(t287558, NM(158), SITE(193567), t287559, uint32_t(6)); }); });
} }
return undefined;
}
// function 182208
Value w22047(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117011 = c.fn->held_()[0];  Value p3_117018 = c[0]; 
return ({ const Value t288286[] = {p3_117018, made(SHAPE(3019), {t_117011, TX(1224), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1937, undefined, t288286, uint32_t(2)); });
}
// live 182590
Value w22109(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117170 = c.fn->held_()[0]; const bool T6_117171 = truthy(c.fn->held_()[1]); const Value y02_117173 = c.fn->held_()[2]; const Value draw4_117172 = c.fn->held_()[3]; const Value big4_117174 = c.fn->held_()[4]; const double foot8_117177 = num(c.fn->held_()[5]); const Value bw_117175 = c.fn->held_()[6]; const Value bh_117176 = c.fn->held_()[7];  Value p_117187 = c[0]; Value t_117188 = c[1]; 
(void)({ const Value t288825 = p_117187; ({ const Value t288826[] = {Value(3.3), Value(0.0), Value(function(w22110, "", 1, {q2_117170, Value(T6_117171), y02_117173, draw4_117172, big4_117174, t_117188, Value(foot8_117177), bw_117175, bh_117176}, 2))}; invoke(t288825, NM(419), SITE(194059), t288826, uint32_t(3)); }); });
(void)({ const Value t288827[] = {p_117187, Value(4.75), TX(3014), ({ Obj* t288828 = object(3); t288828->put(NM(153), t_117188); t288828->put(NM(145), Value((-1.0))); copyInto(t288828, (T6_117171 ? ({ Obj* t288829 = object(2); t288829->put(NM(144), (less(t_117188, Value(3.0), 0) ? TX(1300) : TX(828))); copyInto(t288829, (less(t_117188, Value(3.0), 3) ? made(SHAPE(1009), {made(SHAPE(1568), {listed({({ const Value t288830[] = {Value(0.2), Value(0.52), ({ const Value t288831[] = {t_117188, Value(3.0), Value(3.5)}; call(G.st5_6220, undefined, t288831, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288830, uint32_t(3)); }), ({ const Value t288832[] = {Value((-0.22)), Value((-0.26)), ({ const Value t288833[] = {t_117188, Value(3.0), Value(3.5)}; call(G.st5_6220, undefined, t288833, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288832, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t288829}; }) : (less(t_117188, Value(4.4), 0) ? made(SHAPE(1009), {made(SHAPE(682), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t288834[] = {Value(((num(t_117188) - 2.4) / 2.0))}; call(G.clamp60_6264, undefined, t288834, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(623), {TX(1300)})))); Value{t288828}; })}; call(G.man2_6273, undefined, t288827, uint32_t(4)); });
(void)({ const Value t288835[] = {p_117187, Value(1.95), TX(3117), made(SHAPE(1170), {add(t_117188, Value(1.0)), TX(69)})}; call(G.man2_6273, undefined, t288835, uint32_t(4)); });
return undefined;
}
// bunting 183208
Value w22180(const Call& c) { Globals& G = *now_; (void)c;     Value p_117439 = c[0]; Value x02_117440 = c[1]; Value y02_117441 = c[2]; Value x12_117442 = c[3]; Value y12_117443 = c[4]; Value sag_117444 = c[5]; Value t289356 = c[6]; if (t289356.undef()) t289356 = Value(0.0); Value t_117445 = t289356; 
double n3_117446 = Jround((std::fabs((num(x12_117442) - num(x02_117440))) / 0.34));
(void)({ const Value t289357 = p_117439; ({ const Value t289358[] = {({ const Value t289359 = global(NM(175), SITE(194378)); ({ const Value t289360[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w22182, "", 2, {x02_117440, x12_117442, y02_117441, y12_117443, sag_117444}, 2))}; invoke(t289359, NM(131), SITE(194379), t289360, uint32_t(2)); }); }), TX(18115), Value(0.012)}; invoke(t289357, NM(204), SITE(194380), t289358, uint32_t(3)); }); });
{ double i_117451 = 0.0;
for (; (i_117451 < n3_117446); (i_117451 = (i_117451 + 1.0))) {
{
const Value t289362 = listOf(f22181(((i_117451 + 0.5) / n3_117446), x02_117440, x12_117442, y02_117441, y12_117443, sag_117444)); Value a2_117452 = element(t289362, 0.0); Value b_117453 = element(t289362, 1.0); double w_117454 = (0.03 * num(({ const Value t289363[] = {Value(({ double t289364 = (num(t_117445) * 2.4); (t289364 + i_117451); }))}; call(G.sin11_6321, undefined, t289363, uint32_t(1)); })));
(void)({ const Value t289365 = p_117439; ({ const Value t289366[] = {listed({listed({Value((num(a2_117452) - 0.08)), b_117453}), listed({add(a2_117452, Value(0.08)), b_117453}), listed({add(a2_117452, Value(w_117454)), Value((num(b_117453) - 0.2))})}), ({ Value t289367 = listed({TX(699), TX(18116), TX(18117), TX(17821), TX(1848)}); element(t289367, Jmod(i_117451, 5.0)); }), G.INK22_6318, Value(0.006)}; invoke(t289365, NM(254), SITE(194381), t289366, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 183306
Value w22197(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117524 = c[0]; 
(void)({ const Value t289537 = p2_117524; ({ const Value t289538[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18145), G.INK22_6318, Value(0.01)}; invoke(t289537, NM(158), SITE(194458), t289538, uint32_t(7)); }); });
(void)({ const Value t289539 = p2_117524; ({ const Value t289540[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4750), Value(0.0)}; invoke(t289539, NM(158), SITE(194459), t289540, uint32_t(6)); }); });
return undefined;
}
// HALL4 183367
Value w22210(const Call& c) { (void)c;     Value kind3_117549 = c[0]; 
return made(SHAPE(1162), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4674), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22211, "back", 4, {}, 2)), Value(function(w22214, "live", 3, {kind3_117549}, 2)), Value(function(w22215, "over", 1, {}, 2))});
}
// function 183402
Value w22217(const Call& c) { (void)c;   const Value s2_117571 = c.fn->held_()[0];  Value p2_117573 = c[0]; 
(void)({ const Value t289667 = p2_117573; ({ const Value t289668[] = {s2_117571, Value(0.25), Value(0.02), Value(0.2), TX(18167), TX(11), Value(500.0)}; invoke(t289667, NM(153), SITE(194539), t289668, uint32_t(7)); }); });
return undefined;
}
// function 184018
Value w22326(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117820 = c[0]; 
return ({ const Value t290524[] = {p2_117820}; call(G.pegboard_1922, undefined, t290524, uint32_t(1)); });
}
// function 184443
Value w22388(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_118001 = c.fn->held_()[0];  Value p2_118002 = c[0]; 
(void)({ const Value t291031 = p2_118002; ({ const Value t291032[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18138), G.INK22_6318, Value(0.002), Value(0.0016)}; invoke(t291031, NM(158), SITE(195136), t291032, uint32_t(8)); }); });
(void)({ const Value t291033[] = {p2_118002}; call(f3_118001, undefined, t291033, uint32_t(1)); });
return undefined;
}
// bikedown 184734
Value w22454(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118211 = c[0]; 
return ({ const Value t291551[] = {Value(1.9), Value(0.1), Value(function(w22455, "", 4, {}, 2)), made(SHAPE(3102), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4211), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4678), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4678), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4678), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4678), Value((-21.0)), Value(0.5)})}), Value(function(w22457, "live", 3, {}, 2)), Value(function(w22459, "over", 2, {}, 2))})}; call(G.FLAT3_6361, undefined, t291551, uint32_t(4)); });
}
// function 185052
Value w22521(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118420 = c[0]; 
(void)({ const Value t292049[] = {p3_118420, TX(18564), Value(0.03), Value(0.055), Value(0.019), TX(17819)}; call(G.hand5_6362, undefined, t292049, uint32_t(6)); });
(void)({ const Value t292050[] = {p3_118420, TX(18565), Value(0.03), Value(0.026), Value(0.021), TX(17819)}; call(G.hand5_6362, undefined, t292050, uint32_t(6)); });
return undefined;
}
// over 185168
Value w22545(const Call& c) { (void)c;     Value p_118494 = c[0]; 
return ({ const Value t292203 = p_118494; ({ const Value t292204[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t292203, NM(240), SITE(195685), t292204, uint32_t(5)); }); });
}
// talk 185315
Value w22577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118570 = c[0]; Value t_118571 = c[1]; 
return Value((equal(get(self, NM(731), SITE(195831)), who3_118570) && less(t_118571, get(self, NM(1042), SITE(195832)), 0)));
}
// folk3 185791
Value w22660(const Call& c) { Globals& G = *now_; (void)c;     Value p_118818 = c[0]; Value a2_118819 = c[1]; Value n3_118820 = c[2]; Value o_118821 = c[3]; Value t293243 = c[4]; if (t293243.undef()) t293243 = Value(0.0); Value y_118822 = t293243; 
return ({ const Value t293244[] = {p_118818, a2_118819, TX(3600), ({ Obj* t293245 = object(3); copyInto(t293245, ({ Value t293246 = G.FOLK2_6426; element(t293246, Jmod(num(n3_118820), 5.0)); })); copyInto(t293245, o_118821); t293245->put(NM(153), ({ Value t293248 = ({ const Value t293247 = get(o_118821, NM(153), SITE(196714)); truthy(t293247) ? t293247 : Value(0.0); }); add(t293248, Value((num(n3_118820) * 1.9))); })); Value{t293245}; }), y_118822}; call(G.man2_6273, undefined, t293244, uint32_t(5)); });
}
// function 186067
Value w22707(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119030 = c.fn->held_()[0]; const Value t_119039 = c.fn->held_()[1]; const Value o_119032 = c.fn->held_()[2];  Value p2_119040 = c[0]; 
return ({ const Value t293669 = ({ Value t293668 = G.LAND3_6439; element(t293668, get(q2_119030, NM(79), SITE(196874))); }); ({ const Value t293670[] = {p2_119040, t_119039, o_119032}; invoke(t293669, NM(975), SITE(196875), t293670, uint32_t(3)); }); });
}
// back 186327
Value w22753(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119166 = c.fn->held_()[0];  Value p_119168 = c[0]; 
(void)({ const Value t293967[] = {p_119168, Value((-0.1)), W9_119166, Value(0.36), Value(object())}; call(G.rail3_6413, undefined, t293967, uint32_t(5)); });
return undefined;
}
// coatIn 186470
Value w22784(const Call& c) { (void)c;     Value v_119245 = c[0]; 
return (truthy(({ const Value t294147 = regex(TX(6690), ""); ({ const Value t294148[] = {v_119245}; invoke(t294147, NM(231), SITE(197116), t294148, uint32_t(1)); }); })) ? Value(num(v_119245)) : v_119245);
}
// function 186969
Value w22855(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_119357 = c[0]; 
double i_119358 = num(get(get(c2_119357, NM(80), SITE(197867)), NM(141), SITE(197868))); Value d_119359 = get(c2_119357, NM(80), SITE(197869));
(void)f5238(c2_119357, Value(i_119358), made(SHAPE(3167), {get(G.C_30, NM(39), SITE(197870)), (truthy(get(d_119359, NM(659), SITE(197878))) ? ({ Value t294808 = get(get(get(self, NM(456), SITE(197871)), NM(586), SITE(197872)), NM(944), SITE(197873)); element(t294808, num(get(d_119359, NM(659), SITE(197874)))); }) : (truthy(get(d_119359, NM(1612), SITE(197877))) ? ({ const Value t294809[] = {Value(i_119358), Value(num(get(d_119359, NM(1612), SITE(197875)))), null}; call(G.other_939, undefined, t294809, uint32_t(3)); }) : ({ const Value t294810[] = {Value(i_119358), ({ const Value t294811[] = {({ const Value t294812 = get(d_119359, NM(1185), SITE(197876)); truthy(t294812) ? t294812 : TX(10); })}; call(G.coatIn_6459, undefined, t294811, uint32_t(1)); })}; call(G.paintOf_930, undefined, t294810, uint32_t(2)); })))}));
return undefined;
}
// function 186982
Value w22860(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119365 = c.fn->held_()[0];  Value c2_119376 = c[0]; 
return ({ const Value t294872 = get(e_119365, NM(39), SITE(197947)); ({ const Value t294873[] = {({ const Value t294874[] = {get(c2_119376, NM(141), SITE(197948))}; call(G.ours2_5472, undefined, t294874, uint32_t(1)); })}; invoke(t294872, NM(306), SITE(197949), t294873, uint32_t(1)); }); });
}
// road_ 186988
Value w22867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_119383 = c[0]; Value v_119384 = c[1]; Value t294888 = c[2]; if (t294888.undef()) t294888 = Value(object()); Value more8_119385 = t294888; 
Value s2_119386 = get(self, NM(78), SITE(197968)); Value e_119387 = get(s2_119386, NM(2200), SITE(197969)); Value q2_119388 = get(v_119384, NM(1805), SITE(197970)); Value c2_119389 = (!looseEqual(get(v_119384, NM(141), SITE(197976)), null) ? made(SHAPE(1169), {get(v_119384, NM(141), SITE(197971)), get(v_119384, NM(1185), SITE(197972))}) : ({ const Value t294893 = ({ const Value t294892 = get(self, NM(2458), SITE(197973)); truthy(t294892) ? t294892 : ({ const Value t294889 = Value(function(w22868, "", 1, {}, 2)); ({ const Value t294890[] = {({ const Value t294891 = get(f5785(s2_119386), NM(1099), SITE(197974)); truthy(t294891) ? t294891 : element(get(s2_119386, NM(1503), SITE(197975)), 0.0); })}; call(t294889, undefined, t294890, uint32_t(1)); }); }); }); truthy(t294893) ? t294893 : made(SHAPE(1169), {Value(9.0), Value(0.0)}); })); Value pts3_119390 = ({ const Value t294896 = q2_119388; !truthy(t294896) ? t294896 : get(({ const Value t294894 = get(self, NM(456), SITE(197977)); ({ const Value t294895[] = {get(q2_119388, NM(50), SITE(197978))}; invoke(t294894, NM(1805), SITE(197979), t294895, uint32_t(1)); }); }), NM(361), SITE(197980)); }); Value span7_119392 = ({ const Value t294901 = pts3_119390; !truthy(t294901) ? t294901 : ({ const Value t294897 = global(NM(14), SITE(197981)); ({ Arr* t294898 = array(2); spread(t294898, ({ const Value t294899 = listed({Value(0.0), Value(1.0)}); ({ const Value t294900[] = {Value(function(w22871, "", 1, {pts3_119390}, 2))}; invoke(t294899, NM(16), SITE(197982), t294900, uint32_t(1)); }); })); t294898->push(Value(0.000001)); const Value t294898r = invoke(t294897, NM(251), SITE(197983), t294898->a, uint32_t(t294898->n)); keep(t294898); t294898r; }); }); }); Value them_119393 = ({ const Value t294912 = get(more8_119385, NM(2155), SITE(197984)); truthy(t294912) ? t294912 : (truthy(({ const bool t294911 = equal(({ Value t294909; t294909 = ({ const Value t294910 = e_119387; if (t294910.none()) goto L294908; get(t294910, NM(57), SITE(197989)); }); L294908: t294909; }), TX(3260)); !t294911 ? Value(t294911) : get(e_119387, NM(1276), SITE(197990)); })) ? ({ const Value t294907 = ({ Value t294903; t294903 = ({ const Value t294905 = ({ const Value t294904 = get(get(self, NM(456), SITE(197985)), NM(586), SITE(197986)); if (t294904.none()) goto L294902; get(t294904, NM(2556), SITE(197987)); }); ({ const Value t294906[] = {Value(function(w22873, "", 2, {self}, 2))}; invoke(t294905, NM(16), SITE(197988), t294906, uint32_t(1)); }); }); L294902: t294903; }); truthy(t294907) ? t294907 : Value(array()); }) : Value(array())); });
(void)({ const Value t294913 = get(self, NM(1794), SITE(197991)); ({ const Value t294914[] = {made(SHAPE(3171), {({ const Value t294922 = listed({k_119383, get(s2_119386, NM(137), SITE(197992)), get(s2_119386, NM(438), SITE(197993)), get(s2_119386, NM(2079), SITE(197994)), ({ Value t294916; t294916 = ({ const Value t294917 = e_119387; if (t294917.none()) goto L294915; get(t294917, NM(50), SITE(197995)); }); L294915: t294916; }), ({ Value t294919; t294919 = ({ const Value t294921 = ({ const Value t294920 = e_119387; if (t294920.none()) goto L294918; get(t294920, NM(2091), SITE(197996)); }); if (t294921.none()) goto L294918; lengthOf(t294921, SITE(197997)); }); L294918: t294919; }), lengthOf(get(s2_119386, NM(2239), SITE(197998)), SITE(197999)), get(c2_119389, NM(141), SITE(198000)), get(c2_119389, NM(1185), SITE(198001))}); invoke(t294922, NM(17), SITE(198002), nullptr, uint32_t(0)); }), k_119383, ({ const Value t294923 = get(v_119384, NM(79), SITE(198003)); truthy(t294923) ? t294923 : TX(36); }), ({ const Value t294927 = ({ Value t294925; t294925 = ({ const Value t294926 = q2_119388; if (t294926.none()) goto L294924; get(t294926, NM(133), SITE(198004)); }); L294924: t294925; }); truthy(t294927) ? t294927 : Value(2.0); }), ({ const Value t294931 = ({ Value t294929; t294929 = ({ const Value t294930 = q2_119388; if (t294930.none()) goto L294928; get(t294930, NM(1459), SITE(198005)); }); L294928: t294929; }); truthy(t294931) ? t294931 : Value(2.0); }), c2_119389, them_119393, ({ Value t294933; t294933 = ({ const Value t294936 = ({ const Value t294934 = pts3_119390; if (t294934.none()) goto L294932; ({ const Value t294935[] = {Value(function(w22874, "", 2, {pts3_119390}, 2))}; invoke(t294934, NM(53), SITE(198006), t294935, uint32_t(1)); }); }); ({ const Value t294937[] = {Value(function(w22875, "", 1, {span7_119392, pts3_119390}, 2))}; invoke(t294936, NM(16), SITE(198007), t294937, uint32_t(1)); }); }); L294932: t294933; }), ({ const Value t294938 = get(more8_119385, NM(731), SITE(198008)); truthy(t294938) ? t294938 : TX(2); }), Value(!!truthy(get(more8_119385, NM(2178), SITE(198009)))), (truthy(get(more8_119385, NM(2178), SITE(198010))) ? TX(671) : TX(2)), Value(!!truthy(get(more8_119385, NM(2105), SITE(198011)))), element(G.TOLD__6472, k_119383)})}; invoke(t294913, NM(486), SITE(198012), t294914, uint32_t(1)); }); });
return TX(18918);
}
// function 187084
Value w22920(const Call& c) { (void)c;     Value c2_119507 = c[0]; 
return get(c2_119507, NM(2135), SITE(198369));
}
// box11 187159
Value w22952(const Call& c) { (void)c;   const Value on13_119579 = c.fn->held_()[0];  Value x_119583 = c[0]; const Value t295520 = listOf(c[1]); Value y_119584 = element(t295520, 0.0); Value hh_119585 = element(t295520, 1.0); Value id_119586 = c[2]; Value t_119587 = c[3]; 
return glue({TX(2959), x_119583, TX(2949), y_119584, TX(19057), hh_119585, TX(19058), (truthy(({ const Value t295528 = on13_119579; ({ const Value t295529[] = {id_119586}; invoke(t295528, NM(306), SITE(198570), t295529, uint32_t(1)); }); })) ? TX(2519) : (truthy(({ const Value t295527 = ({ const Value t295523 = ({ const Value t295521 = on13_119579; ({ const Value t295522[] = {TX(2592)}; invoke(t295521, NM(306), SITE(198568), t295522, uint32_t(1)); }); }); !truthy(t295523) ? t295523 : Value(equal(id_119586, TX(250))); }); truthy(t295527) ? t295527 : ({ const Value t295526 = ({ const Value t295524 = on13_119579; ({ const Value t295525[] = {TX(6061)}; invoke(t295524, NM(306), SITE(198569), t295525, uint32_t(1)); }); }); !truthy(t295526) ? t295526 : Value(equal(id_119586, TX(1874))); }); })) ? TX(3524) : TX(2))), TX(2961), (truthy(t_119587) ? glue({TX(19059), add(x_119583, Value(15.0)), TX(2949), add(add(y_119584, Value((num(hh_119585) / 2.0))), Value(3.0)), TX(5114), (truthy(({ const Value t295530 = on13_119579; ({ const Value t295531[] = {id_119586}; invoke(t295530, NM(306), SITE(198571), t295531, uint32_t(1)); }); })) ? TX(2519) : TX(2)), TX(5058), t_119587, TX(19060)}) : TX(2))});
}
// rivalData 187723
Value w23064(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6506, NM(2517), SITE(199247));
}
// function 188313
Value w23105(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_119852 = G.maybe_6575;
(void)call(G.stays_6582, undefined, nullptr, uint32_t(0));
(void)(G.late2_6576 = m3_119852);
return undefined;
}
// function 189193
Value w23267(const Call& c) { Globals& G = *now_; (void)c;   const Value item_120008 = c.fn->held_()[0]; const Value q2_120004 = c.fn->held_()[1]; const Value k_120003 = c.fn->held_()[2]; const bool many4_120005 = truthy(c.fn->held_()[3]);  Value v_120017 = c[0]; 
return (!truthy(({ const Value t297356 = global(NM(175), SITE(200305)); ({ const Value t297357[] = {v_120017}; invoke(t297356, NM(1574), SITE(200306), t297357, uint32_t(1)); }); })) ? f23265(f23262(v_120017, q2_120004), k_120003, many4_120005, q2_120004) : glue({TX(19305), element(v_120017, 0.0), TX(19306), (({ Value t297345 = G.openG_6717; equal(t297345, element(v_120017, 0.0)); }) ? TX(376) : TX(2)), TX(18948), Value(({ Value t297346 = G.openG_6717; equal(t297346, element(v_120017, 0.0)); })), TX(14199), element(v_120017, 0.0), TX(19307), ({ const Value t297349 = ({ const Value t297347 = element(v_120017, 1.0); ({ const Value t297348[] = {Value(function(w23268, "", 1, {q2_120004}, 2))}; invoke(t297347, NM(16), SITE(200301), t297348, uint32_t(1)); }); }); ({ const Value t297350[] = {TX(2807)}; invoke(t297349, NM(17), SITE(200302), t297350, uint32_t(1)); }); }), TX(2927), G.CHEV_6720, TX(5108), (({ Value t297355 = G.openG_6717; equal(t297355, element(v_120017, 0.0)); }) ? glue({TX(19308), ({ const Value t297353 = ({ const Value t297351 = element(v_120017, 1.0); ({ const Value t297352[] = {Value(function(w23269, "", 1, {item_120008, q2_120004, k_120003, Value(many4_120005)}, 2))}; invoke(t297351, NM(16), SITE(200303), t297352, uint32_t(1)); }); }); ({ const Value t297354[] = {TX(2)}; invoke(t297353, NM(17), SITE(200304), t297354, uint32_t(1)); }); }), TX(2821)}) : TX(2))}));
}
// function 189282
Value w23311(const Call& c) { (void)c;     const Value t297685 = listOf(c[0]); Value k_120089 = element(t297685, 0.0); Value n3_120090 = element(t297685, 1.0); 
return listed({k_120089, n3_120090});
}
// function 189283
Value w23314(const Call& c) { Globals& G = *now_; (void)c;     Value k_120093 = c[0]; 
return ({ const Value t297688[] = {add(TX(19520), k_120093), (equal(k_120093, TX(1468)) ? TX(19521) : TX(19522)), listed({listed({Value(0.0), TX(19282)}), listed({Value((truthy(call(G.calmer_306, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19283)})}), Value((truthy(({ const Value t297689[] = {k_120093}; call(G.lively_307, undefined, t297689, uint32_t(1)); })) ? (truthy(call(G.calmer_306, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_120093, TX(1468)) ? TX(19523) : TX(19524))}; call(G.ask_6733, undefined, t297688, uint32_t(5)); });
}
// tour 190040
Value w23440(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_6800;
}
// runs 190052
Value w23458(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t298499; t298499 = ({ const Value t298500 = get(G.S36_6506, NM(440), SITE(201301)); if (t298500.none()) goto L298498; get(t298500, NM(2138), SITE(201302)); }); L298498: t298499; })) && less(get(get(G.host4_6487, NM(586), SITE(201303)), NM(2498), SITE(201304)), Value(0.0), 1)));
}
// function 190225
Value w23494(const Call& c) { Globals& G = *now_; (void)c;     Value e_120288 = c[0]; 
if (truthy(({ const Value t298629 = ({ const Value t298628 = ({ const Value t298627 = ({ Value t298623; t298623 = ({ const Value t298624 = get(e_120288, NM(3799), SITE(201427)); const Value t298625 = get(t298624, NM(2535), SITE(201428)); if (t298625.none()) goto L298622; ({ const Value t298626[] = {TX(19724)}; call(t298625, t298624, t298626, uint32_t(1)); }); }); L298622: t298623; }); truthy(t298627) ? t298627 : get(e_120288, NM(4398), SITE(201429)); }); truthy(t298628) ? t298628 : get(e_120288, NM(4399), SITE(201430)); }); truthy(t298629) ? t298629 : get(e_120288, NM(4400), SITE(201431)); }))) {
return undefined;
}
Value k_120289 = get(e_120288, NM(1335), SITE(201432));
if (truthy(({ const Value t298630 = listed({TX(19725), TX(19726), TX(14827), TX(14825), TX(19653)}); ({ const Value t298631[] = {k_120289}; invoke(t298630, NM(306), SITE(201433), t298631, uint32_t(1)); }); }))) {
(void)({ const Value t298632 = e_120288; invoke(t298632, NM(2530), SITE(201434), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t298633 = G.held5_6831; ({ const Value t298634[] = {k_120289}; invoke(t298633, NM(58), SITE(201435), t298634, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t298635 = G.held5_6831; ({ const Value t298636[] = {k_120289}; invoke(t298635, NM(241), SITE(201436), t298636, uint32_t(1)); }); });
if (truthy(G.hello_6708)) {
return ({ const Value t298637 = G.hello_6708; ({ const Value t298638[] = {k_120289}; invoke(t298637, NM(214), SITE(201437), t298638, uint32_t(1)); }); });
}
if (truthy(({ const bool t298639 = !truthy(get(G.S36_6506, NM(2513), SITE(201438))); t298639 ? Value(t298639) : call(G.away2_6799, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t298640[] = {k_120289}; call(G.wheelKey_6830, undefined, t298640, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_120289, TX(19727)) || equal(k_120289, TX(19725)))) {
(void)({ const Value t298641[] = {Value(1.0)}; call(G.setGas_6568, undefined, t298641, uint32_t(1)); });
} else {
if ((equal(k_120289, TX(19728)) || equal(k_120289, TX(19726)))) {
(void)({ const Value t298642[] = {Value((truthy(get(e_120288, NM(4401), SITE(201439))) ? 1.0 : 0.8))}; call(G.setBrake_6569, undefined, t298642, uint32_t(1)); });
} else {
if ((equal(k_120289, TX(19729)) || equal(k_120289, TX(14825)))) {
(void)call(G.upDown_6594, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_120289, TX(19730)) || equal(k_120289, TX(14827)))) {
(void)call(G.downDown_6665, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19653))) {
(void)call(G.aDown_6648, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19731))) {
{
(void)(G.byKey2_6592 = 1.0);
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_120289, TX(19732))) {
(void)({ const Value t298643 = G.host4_6487; ({ const Value t298644[] = {TX(3328)}; invoke(t298643, NM(2494), SITE(201440), t298644, uint32_t(1)); }); });
} else {
if (equal(k_120289, TX(19733))) {
(void)call(G.handDown_6614, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19734))) {
(void)({ const Value t298645[] = {Value(true)}; call(G.horn2_6626, undefined, t298645, uint32_t(1)); });
} else {
if ((equal(k_120289, TX(19735)) && equal(get(G.S36_6506, NM(348), SITE(201441)), TX(3025)))) {
(void)f6695();
} else {
if (equal(k_120289, TX(19736))) {
(void)call(G.lampDown_6632, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19737))) {
(void)call(G.togLights_6634, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(14828))) {
(void)({ const Value t298646 = G.tour_6800; ({ const Value t298647[] = {Value((-1.0))}; invoke(t298646, NM(2566), SITE(201442), t298647, uint32_t(1)); }); });
} else {
if (equal(k_120289, TX(14826))) {
(void)({ const Value t298648 = G.tour_6800; ({ const Value t298649[] = {Value(1.0)}; invoke(t298648, NM(2566), SITE(201443), t298649, uint32_t(1)); }); });
} else {
if ((equal(k_120289, TX(19738)) && equal(get(G.S36_6506, NM(1183), SITE(201444)), TX(39)))) {
(void)f6665();
} else {
if (equal(k_120289, TX(19739))) {
(void)call(G.cycBox_6692, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19740))) {
(void)call(G.togTc_6693, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19741))) {
(void)call(G.togAbs_6694, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19742))) {
(void)({ const Value t298650[] = {Value(!less(get(get(G.host4_6487, NM(586), SITE(201445)), NM(1506), SITE(201446)), Value(0.0), 1))}; call(G.power_6645, undefined, t298650, uint32_t(1)); });
} else {
if (equal(k_120289, TX(19743))) {
{
if (!less(get(get(G.host4_6487, NM(586), SITE(201447)), NM(1506), SITE(201448)), Value(0.0), 1)) {
(void)({ const Value t298651[] = {Value(true)}; call(G.power_6645, undefined, t298651, uint32_t(1)); });
}
(void)({ const Value t298652[] = {Value(true)}; call(G.crank7_6653, undefined, t298652, uint32_t(1)); });
}
} else {
if (equal(k_120289, TX(19744))) {
(void)call(G.cycMic_6695, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19745))) {
(void)call(G.nextMuch_6686, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19746))) {
(void)call(G.togThree_6690, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t298654 = ({ const bool t298653 = equal(get(G.S36_6506, NM(348), SITE(201449)), TX(3025)); !t298653 ? Value(t298653) : get(G.tour_6800, NM(1428), SITE(201450)); }); !truthy(t298654) ? t298654 : Value((equal(k_120289, TX(14823)) || equal(k_120289, TX(14824)))); }))) {
(void)({ const Value t298655 = G.tour_6800; ({ const Value t298656[] = {Value((equal(k_120289, TX(14824)) ? 1.0 : (-1.0)))}; invoke(t298655, NM(2566), SITE(201451), t298656, uint32_t(1)); }); });
} else {
if ((equal(k_120289, TX(19747)) && !equal(get(G.S36_6506, NM(1183), SITE(201452)), TX(39)))) {
(void)call(G.togDemo_6696, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_120289, TX(19748))) {
(void)({ const Value t298657[] = {Value(1.0)}; call(G.next2_6672, undefined, t298657, uint32_t(1)); });
} else {
if (equal(k_120289, TX(19749))) {
(void)({ const Value t298658[] = {Value((-1.0))}; call(G.next2_6672, undefined, t298658, uint32_t(1)); });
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
}
return undefined;
}
// send 191408
Value w23610(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_6885, SITE(201847)))) {
{
(void)({ const Value t299105[] = {G.buf_6885, G.move2_6886}; call(global(NM(2759), SITE(201848)), undefined, t299105, uint32_t(2)); });
(void)(G.buf_6885 = Value(array()));
(void)(G.move2_6886 = Value(array()));
}
}
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f140, "germanykit.js:7 X"}, {(const void*)w140, "germanykit.js:7 X"},
{(const void*)w197, "waterface.js:36 function"},
{(const void*)w214, "germanyview.js:109 function"},
{(const void*)w225, "germanchurches.js:49 function"},
{(const void*)w230, "germanchurches.js:51 function"},
{(const void*)w391, "road.js:161 function"},
{(const void*)w550, "bodylight.js:30 function"},
{(const void*)f609, "carpipes.js:43 line10"},
{(const void*)w635, "carart.js:1234 function"},
{(const void*)w639, "carart.js:1236 lineTo"},
{(const void*)f743, "roadfine.js:49 bust"},
{(const void*)w899, "figure.js:212 fish"},
{(const void*)w906, "figure.js:212 torch"},
{(const void*)w917, "figure.js:213 fiddle"},
{(const void*)f950, "fauna.js:155 body3"},
{(const void*)f1017, "wildkin.js:96 s2"},
{(const void*)f1052, "moonsuit.js:8 wear4"},
{(const void*)f1089, "stationkinds.js:138 l"},
{(const void*)f1113, "roadstop.js:22 slab3"}, {(const void*)w1113, "roadstop.js:22 slab3"},
{(const void*)w1223, "stationlocal.js:58 function"},
{(const void*)w1232, "stationlocal.js:62 function"},
{(const void*)w1276, "stationlocal.js:92 function"},
{(const void*)w1367, "stationlocal.js:148 n"},
{(const void*)g1431, "stationwild.js:20 function"}, {(const void*)w1431, "stationwild.js:20 function"},
{(const void*)w1438, "stationwild.js:24 function"},
{(const void*)g1512, "stationwild.js:56 function"}, {(const void*)w1512, "stationwild.js:56 function"},
{(const void*)w1550, "stationwild.js:65 function"},
{(const void*)g1595, "stationrest.js:60 function"}, {(const void*)w1595, "stationrest.js:60 function"},
{(const void*)g1686, "stationplays.js:25 poo"}, {(const void*)w1686, "stationplays.js:25 poo"},
{(const void*)g1689, "stationplays.js:30 idle"}, {(const void*)w1689, "stationplays.js:30 idle"},
{(const void*)w1692, "stationplays.js:39 function"},
{(const void*)g1719, "stationmoon.js:18 function"}, {(const void*)w1719, "stationmoon.js:18 function"},
{(const void*)f1876, "clouds.js:232 stand8"},
{(const void*)w1926, "shopwrecks.js:26 function"},
{(const void*)f1980, "groundwork.js:18 bare6"},
{(const void*)f1986, "groundwork.js:24 tuft3"},
{(const void*)f2105, "light.js:107 up6"},
{(const void*)w2239, "gate.js:58 function"},
{(const void*)f2307, "roadview.js:413 base_"},
{(const void*)f2361, "roadview.js:507 put7"},
{(const void*)f2377, "roadview.js:525 thing2"},
{(const void*)w2449, "roadview.js:682 function"},
{(const void*)f2471, "roadview.js:717 street9"},
{(const void*)f2514, "roadview.js:811 span7"},
{(const void*)f2628, "roadview.js:712 inTown2"},
{(const void*)w2649, "roadview.js:855 function"},
{(const void*)f2663, "roadview.js:882 near14"},
{(const void*)w2695, "alpsland.js:76 r"},
{(const void*)f2722, "nevadaview.js:93 buttes"},
{(const void*)f2748, "nevadaview.js:131 all6"},
{(const void*)f2772, "nevadaland.js:40 strata"},
{(const void*)f3109, "asiaplaces.js:58 kind3"},
{(const void*)w3177, "africaplaces.js:90 function"},
{(const void*)f3303, "floridacity.js:13 r"},
{(const void*)f3312, "moonlock.js:15 locksFor"},
{(const void*)f3507, "mooncity.js:199 clear2"},
{(const void*)w3519, "mooncity.js:212 function"},
{(const void*)f3525, "mooncity.js:228 streetGlass"},
{(const void*)f3644, "dreamview.js:38 r"},
{(const void*)f3661, "dreamview.js:89 Hs"},
{(const void*)w3726, "japankit.js:184 function"},
{(const void*)w3759, "japantokyo.js:97 function"},
{(const void*)w3816, "japantokyo.js:177 function"},
{(const void*)f3910, "japansights.js:79 ferriswheel"}, {(const void*)w3910, "japansights.js:79 ferriswheel"},
{(const void*)f3975, "coarse.js:44 towers2"},
{(const void*)f3994, "coarse.js:79 farms"},
{(const void*)f4042, "gorge.js:80 r"}, {(const void*)w4042, "gorge.js:80 r"},
{(const void*)w4120, "earth.js:77 function"},
{(const void*)f4233, "portal.js:49 slab3"},
{(const void*)f4267, "borewall.js:49 M7"},
{(const void*)f4281, "mend.js:15 put7"},
{(const void*)w4314, "canyon.js:30 function"},
{(const void*)w4365, "form3.js:39 function"},
{(const void*)f4551, "houses.js:55 build6"},
{(const void*)f4561, "lineup.js:13 lamp8"},
{(const void*)w4641, "meet.js:56 function"},
{(const void*)f4668, "meet.js:120 at18"},
{(const void*)w4709, "tokyo.js:35 function"},
{(const void*)w4736, "wetland.js:24 function"},
{(const void*)f4776, "skin.js:18 sy"},
{(const void*)f4781, "skin.js:22 mean"},
{(const void*)w5019, "solid.js:162 free"},
{(const void*)w5273, "radio.js:23 function"},
{(const void*)f5286, "board.js:26 cells3"},
{(const void*)w5484, "builder.js:135 function"},
{(const void*)w5587, "career.js:179 function"},
{(const void*)w5754, "career.js:849 function"},
{(const void*)w5817, "career.js:940 function"},
{(const void*)w5884, "shoprudy.js:39 function"},
{(const void*)w5943, "shopunder.js:28 function"},
{(const void*)w5995, "shopollie.js:70 function"},
{(const void*)w5997, "shopollie.js:70 function"},
{(const void*)w6026, "shopollie.js:132 function"},
{(const void*)w6091, "shophome.js:22 function"},
{(const void*)w6128, "shophome.js:64 function"},
{(const void*)w6199, "shopshed.js:141 shedBlown"},
{(const void*)f6256, "shopshed.js:223 x"},
{(const void*)w6271, "shopshed.js:238 view"},
{(const void*)w6312, "shopshed.js:272 fx"},
{(const void*)w6388, "shopacts.js:39 function"},
{(const void*)f6487, "shopdeal.js:8 rust"},
{(const void*)w6514, "shopdeal.js:91 function"},
{(const void*)w6725, "main.js:730 send"},
{(const void*)f6739, "shim.js:2 no"}, {(const void*)w6739, "shim.js:2 no"},
{(const void*)w6799, "draw.js:91 function"},
{(const void*)w6839, "draw.js:191 function"},
{(const void*)w6845, "draw.js:198 raced"},
{(const void*)w6871, "draw.js:237 berth"},
{(const void*)w6875, "draw.js:248 worry"},
{(const void*)w6876, "draw.js:250 constructor"},
{(const void*)w6896, "draw.js:263 function"},
{(const void*)w6902, "draw.js:275 function"},
{(const void*)w6906, "draw.js:288 function"},
{(const void*)w6949, "draw.js:360 function"},
{(const void*)w7060, "dials2.js:254 function"},
{(const void*)w7136, "dials2.js:427 function"},
{(const void*)w7227, "dials.js:141 rect"},
{(const void*)w7268, "dials.js:211 pos"},
{(const void*)w7282, "dials.js:260 live"},
{(const void*)w7314, "dials.js:332 live"},
{(const void*)w7410, "dials.js:458 P"},
{(const void*)w7479, "clocks.js:23 v"},
{(const void*)w7501, "clocks.js:73 on"},
{(const void*)w7539, "clocks.js:216 tank"},
{(const void*)w7575, "clocks.js:274 depth"},
{(const void*)w7585, "clocks.js:302 lone"},
{(const void*)w7711, "motion.js:85 road"},
{(const void*)w7720, "motion.js:111 whirlUp"},
{(const void*)w7744, "peoples.js:21 kh"},
{(const void*)w7910, "germanyview.js:71 frisian"},
{(const void*)w7918, "germanyview.js:86 VINES"},
{(const void*)w8049, "pumproofs.js:25 japan"},
{(const void*)w8065, "pumproofs.js:39 function"},
{(const void*)w8334, "germanysights.js:149 function"},
{(const void*)w8348, "germanyland.js:6 port"},
{(const void*)w8385, "germanyland.js:56 function"},
{(const void*)w8545, "europe.js:50 species"},
{(const void*)w8570, "meadow.js:15 straw"},
{(const void*)w8575, "roadlean.js:9 share"},
{(const void*)w8718, "dusk.js:23 function"},
{(const void*)w8749, "carart.js:1158 num3"},
{(const void*)w8780, "carart.js:1321 function"},
{(const void*)w8790, "carart.js:1333 function"},
{(const void*)w8935, "roadfast.js:26 dress"},
{(const void*)w8945, "roadfast.js:53 badge"},
{(const void*)w8999, "roadclose.js:76 thin"},
{(const void*)w9042, "roadroom.js:22 lag"},
{(const void*)w9084, "roadhand.js:42 stays_"},
{(const void*)w9119, "roadhand.js:128 function"},
{(const void*)w9313, "figure.js:56 dance"},
{(const void*)w9420, "fauna.js:251 B_"},
{(const void*)w9426, "wildkin.js:11 furry"},
{(const void*)w9589, "stationkinds.js:22 top"},
{(const void*)g9783, "stationplays.js:84 function"}, {(const void*)w9783, "stationplays.js:84 function"},
{(const void*)w9814, "stationplays.js:104 stop"},
{(const void*)w9822, "stationplays.js:107 function"},
{(const void*)w9945, "stationlife.js:125 function"},
{(const void*)w9960, "stationlife.js:149 outside"},
{(const void*)w10072, "stationlife.js:263 case"},
{(const void*)w10089, "stationlife.js:264 bike"},
{(const void*)w10122, "roadsky.js:51 draw"},
{(const void*)w10152, "roadherd.js:22 function"},
{(const void*)w10192, "shopthings.js:1 box"},
{(const void*)w10211, "shopthings.js:1 gearbox"},
{(const void*)w10261, "roadage.js:56 section"},
{(const void*)w10284, "roadage.js:85 function"},
{(const void*)f10287, "roadage.js:88 line10"}, {(const void*)w10287, "roadage.js:88 line10"},
{(const void*)w10334, "roadage.js:153 function"},
{(const void*)w10361, "cloudpaint.js:11 cells"},
{(const void*)w10451, "clouds.js:150 great_"},
{(const void*)w10682, "shopthings.js:21 at"},
{(const void*)w10726, "shopthings.js:94 boxjack"},
{(const void*)w10794, "shopwrecks.js:62 hung"},
{(const void*)w10938, "stills.js:16 begin"},
{(const void*)f11067, "sites.js:165 P15"},
{(const void*)w11217, "alpssights.js:35 r"},
{(const void*)w11389, "alpsregions.js:37 function"},
{(const void*)w11398, "alpslittles.js:4 out4"},
{(const void*)w11592, "nevadaview.js:263 skull"},
{(const void*)w11629, "nevadaview.js:297 lights"},
{(const void*)w11705, "nevadaland.js:143 function"},
{(const void*)w11750, "nevadacanyon.js:10 ridge3"},
{(const void*)w11995, "nevadalittles.js:97 lemonade"},
{(const void*)w12017, "nevadalittles.js:123 sheepdrive"},
{(const void*)w12025, "nevadalittles.js:129 function"},
{(const void*)w12103, "nevadacity.js:51 function"},
{(const void*)f12107, "nevadacity.js:65 at18"},
{(const void*)f12131, "nevadacity.js:114 raft"},
{(const void*)w12230, "africahouses.js:39 P25"},
{(const void*)w12281, "africalittles.js:47 rhinos"},
{(const void*)w12353, "africaview.js:18 function"},
{(const void*)w12371, "africaview.js:33 lodge"},
{(const void*)w12386, "africaview.js:46 sheepfold"},
{(const void*)w12489, "africamarket.js:19 function"},
{(const void*)w12494, "africamarket.js:23 hens"},
{(const void*)w12506, "africamarket.js:31 tea"},
{(const void*)w12620, "asiaview.js:199 function"},
{(const void*)w12623, "asiaview.js:210 mirrorOf"},
{(const void*)w12660, "asiaview.js:298 function"},
{(const void*)w12686, "asiaview.js:334 pupils"},
{(const void*)w12708, "asiaview.js:373 fishdry"},
{(const void*)w12808, "asiaplaces.js:210 villagemosque"},
{(const void*)w12943, "africaplaces.js:205 grapepickers"},
{(const void*)w12949, "africaplaces.js:211 honeystand"},
{(const void*)w12959, "africaplaces.js:223 function"},
{(const void*)w13108, "asiabazaar.js:81 function"},
{(const void*)w13128, "asia.js:31 vn"},
{(const void*)w13130, "asia.js:33 kh"},
{(const void*)w13355, "floridaview.js:359 B5"},
{(const void*)w13387, "floridaplaces.js:141 cabin"},
{(const void*)w13477, "floridaplaces.js:231 function"},
{(const void*)f13541, "floridacity.js:7 park4"},
{(const void*)w13566, "floridacity.js:52 poolhotel"},
{(const void*)w13667, "moonplace.js:28 hallAt"},
{(const void*)f13702, "moonstamp.js:54 r"},
{(const void*)w13758, "moontown.js:46 old"},
{(const void*)w13828, "mooncity.js:5 mixc4"},
{(const void*)w13834, "mooncity.js:10 tramsAt"},
{(const void*)w13851, "mooncity.js:16 may"},
{(const void*)w14056, "dreamview.js:113 shuttlepad"},
{(const void*)w14104, "dream.js:15 flat7"},
{(const void*)w14158, "japankit.js:73 torii"},
{(const void*)w14198, "japankit.js:121 function"},
{(const void*)w14208, "japantokyo.js:10 lookAt2"},
{(const void*)f14290, "japanplaces.js:23 low9"}, {(const void*)w14290, "japanplaces.js:23 low9"},
{(const void*)w14319, "japanplaces.js:49 teafactory"},
{(const void*)w14397, "japanlittles.js:40 rail"},
{(const void*)w14415, "japanlittles.js:64 routesign"},
{(const void*)w14466, "japanlittles.js:114 cherrypicnic"},
{(const void*)w14469, "japanlittles.js:117 surfers"},
{(const void*)w14583, "track.js:10 steer2"},
{(const void*)w14597, "track.js:42 face"},
{(const void*)f14599, "track.js:44 f3"},
{(const void*)w14631, "stamps.js:22 function"},
{(const void*)f14819, "rails.js:62 r"}, {(const void*)w14819, "rails.js:62 r"},
{(const void*)w14934, "moon.js:28 over"},
{(const void*)w15011, "moon.js:110 lock"},
{(const void*)w15203, "form3.js:11 green3"},
{(const void*)w15235, "houses.js:4 function"},
{(const void*)w15293, "loose.js:43 flow"},
{(const void*)w15335, "skyline.js:10 function"},
{(const void*)w15367, "scene.js:48 left_"},
{(const void*)w15402, "scene.js:109 linesOf"},
{(const void*)f15427, "scene.js:158 deep4"},
{(const void*)w15567, "scene.js:287 up"},
{(const void*)w15760, "pen.js:47 people"},
{(const void*)w15771, "solid.js:4 function"},
{(const void*)w15816, "threewheel.js:47 built"},
{(const void*)w16100, "traffic.js:509 first"},
{(const void*)w16146, "traffic.js:601 first"},
{(const void*)w16172, "traffic.js:636 nose"},
{(const void*)w16223, "eight.js:15 hull4"},
{(const void*)w16278, "eight.js:585 rear"},
{(const void*)w16330, "young.js:46 tube7"},
{(const void*)w16456, "street.js:367 draw"},
{(const void*)w16569, "cars3.js:37 scales"},
{(const void*)w16663, "groupc.js:3 top2"},
{(const void*)f17002, "sunmap.js:22 at18"},
{(const void*)w17036, "others.js:44 function"},
{(const void*)f17141, "view.js:75 now4"},
{(const void*)w17178, "view.js:124 bars"},
{(const void*)w17252, "room.js:64 mirror"},
{(const void*)w17254, "room.js:65 function"},
{(const void*)w17380, "cab.js:56 function"},
{(const void*)w17385, "cab.js:61 function"},
{(const void*)f17406, "glass.js:19 all6"},
{(const void*)w17452, "scene.js:131 dust"},
{(const void*)w17469, "scene.js:148 pat"},
{(const void*)f17496, "scene.js:257 r"},
{(const void*)w17532, "scene.js:392 function"},
{(const void*)w17625, "crash.js:43 speed"},
{(const void*)w17636, "crash.js:87 function"},
{(const void*)w17707, "strip.js:22 ahead"},
{(const void*)w17762, "order.js:15 function"},
{(const void*)w17796, "garage.js:20 function"},
{(const void*)w17798, "garage.js:26 function"},
{(const void*)w17908, "crowd.js:55 love"},
{(const void*)w17914, "crowd.js:67 function"},
{(const void*)w18036, "surroundlife.js:35 function"},
{(const void*)w18063, "surroundlife.js:64 function"},
{(const void*)w18130, "surroundlife.js:134 function"},
{(const void*)w18146, "surroundlife.js:152 function"},
{(const void*)w18210, "surroundlife.js:208 function"},
{(const void*)w18262, "surround.js:62 function"},
{(const void*)w18327, "surround.js:131 function"},
{(const void*)w18526, "station.js:153 function"},
{(const void*)w18554, "station.js:210 wide"},
{(const void*)w18572, "station.js:240 function"},
{(const void*)w18645, "announcer.js:70 function"},
{(const void*)w18695, "announcer.js:113 function"},
{(const void*)w18720, "stage.js:28 step"},
{(const void*)f18777, "stage.js:164 hand7"},
{(const void*)w18814, "venue.js:61 lay"},
{(const void*)w18923, "board.js:37 function"},
{(const void*)w19142, "tour.js:188 wear"},
{(const void*)w19274, "hello.js:54 function"},
{(const void*)w19329, "rumble.js:4 clamp35"},
{(const void*)w19365, "pace.js:19 acrossOf"},
{(const void*)w19445, "story.js:40 log"},
{(const void*)w19507, "story.js:156 lines"},
{(const void*)w19548, "story.js:240 only"},
{(const void*)w19615, "story.js:346 ask"},
{(const void*)w19676, "story.js:441 lines"},
{(const void*)w19823, "career.js:248 shiftPay"},
{(const void*)w19827, "career.js:254 toRace"},
{(const void*)w19847, "career.js:312 feelAt"},
{(const void*)w19858, "career.js:319 function"},
{(const void*)w19881, "career.js:407 function"},
{(const void*)w19898, "career.js:458 few"},
{(const void*)w19906, "career.js:464 function"},
{(const void*)w19931, "career.js:490 text"},
{(const void*)w20175, "career.js:966 way"},
{(const void*)w20201, "career.js:999 function"},
{(const void*)w20227, "career.js:1013 function"},
{(const void*)w20396, "careerrun.js:128 function"},
{(const void*)w20469, "shopcar.js:19 page4"},
{(const void*)w20607, "shopollie.js:81 parked"},
{(const void*)w20647, "shopollie.js:109 function"},
{(const void*)w20676, "shopollie.js:150 hauled"},
{(const void*)w20686, "shopollie.js:178 function"},
{(const void*)w20713, "shopollie.js:184 function"},
{(const void*)w20724, "shopollie.js:188 function"},
{(const void*)w20754, "shophome.js:1 state"},
{(const void*)w20839, "shophome.js:32 cup"},
{(const void*)w21057, "shopshed.js:155 function"},
{(const void*)w21071, "shopshed.js:178 function"},
{(const void*)w21097, "shopacts.js:60 arch3"},
{(const void*)w21099, "shopacts.js:166 standBack"},
{(const void*)w21178, "shoplife.js:34 function"},
{(const void*)w21378, "shop.js:64 due2"},
{(const void*)w21476, "shopview.js:51 leave"},
{(const void*)w21510, "shopdeal.js:55 function"},
{(const void*)w21551, "shopbig.js:60 raced2"},
{(const void*)w21589, "shopfilm.js:46 frame"},
{(const void*)w21598, "firstplaces.js:11 px2"},
{(const void*)f21642, "firstplaces.js:92 out10"},
{(const void*)w21867, "tin.js:105 bill"},
{(const void*)w21949, "weekcard.js:56 lines6"},
{(const void*)w22047, "weekcard.js:138 function"},
{(const void*)w22109, "weekcard.js:182 live"},
{(const void*)w22180, "storyart.js:37 bunting"},
{(const void*)w22197, "storyart.js:57 function"},
{(const void*)w22210, "storyart.js:67 HALL4"},
{(const void*)w22217, "storyart.js:70 function"},
{(const void*)w22326, "storyart.js:132 function"},
{(const void*)w22388, "storyart.js:168 function"},
{(const void*)w22454, "storyart.js:196 bikedown"},
{(const void*)w22521, "storyart.js:217 function"},
{(const void*)w22545, "storyart.js:228 over"},
{(const void*)w22577, "storyart.js:255 talk"},
{(const void*)w22660, "roadcards.js:19 folk3"},
{(const void*)w22707, "roadcards.js:59 function"},
{(const void*)w22753, "roadcards.js:98 back"},
{(const void*)w22784, "careerview.js:8 coatIn"},
{(const void*)w22855, "careerview.js:142 function"},
{(const void*)w22860, "careerview.js:146 function"},
{(const void*)w22867, "careerview.js:151 road_"},
{(const void*)w22920, "careerview.js:206 function"},
{(const void*)w22952, "careerview.js:241 box11"},
{(const void*)w23064, "main.js:112 rivalData"},
{(const void*)w23105, "main.js:235 function"},
{(const void*)w23267, "main.js:381 function"},
{(const void*)w23311, "main.js:415 function"},
{(const void*)w23314, "main.js:415 function"},
{(const void*)w23440, "main.js:535 tour"},
{(const void*)w23458, "main.js:536 runs"},
{(const void*)w23494, "main.js:567 function"},
{(const void*)w23610, "makerwork.js:3 send"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
