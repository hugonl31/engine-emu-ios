#include "game.hpp"
// lightAt 594
Value f15(Value i_6289, Value t_6290, Value land_6291) { 
Value C3_6292 = get(i_6289, NM(23), SITE(65)); double u_6293 = Jmod(num(add(Value(Jmod((num(t_6290) - num(get(i_6289, NM(24), SITE(66)))), num(C3_6292))), C3_6292)), num(C3_6292)); double g_6294 = (num(C3_6292) * num(get(i_6289, NM(25), SITE(67)))); double both_6295 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6291; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6291; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6291; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6293 < g_6294) ? listed({TX(20), Value((g_6294 - u_6293))}) : ((u_6293 < (g_6294 + 3.0)) ? listed({TX(21), Value(((g_6294 + 3.0) - u_6293))}) : ((u_6293 < (num(C3_6292) - both_6295)) ? listed({TX(22), Value(((num(C3_6292) - both_6295) - u_6293))}) : listed({TX(23), Value((num(C3_6292) - u_6293))}))));
}
// put5 7333
Value f28(double X2_6406, Value m4_6407, Value more7_6408, Value out7_6377, Value side7_6372, double n3_6387, double id_6386, Value w_6368, bool front5_6385, Value q2_6376) { 
double k2_6409 = f27(X2_6406, m4_6407, w_6368, side7_6372, front5_6385, q2_6376);
(void)({ const Value t263 = out7_6377; ({ const Value t264[] = {({ Obj* t265 = object(8); t265->put(NM(76), Value(X2_6406)); t265->put(NM(77), side7_6372); t265->put(NM(74), Value((30.0 + k2_6409))); t265->put(NM(80), Value((num(side7_6372) * k2_6409))); t265->put(NM(86), Value(n3_6387)); t265->put(NM(78), Value(id_6386)); t265->put(NM(85), Value(1.0)); copyInto(t265, more7_6408); Value{t265}; })}; invoke(t263, NM(5), SITE(196), t264, uint32_t(1)); }); });
return undefined;
}
// fuel 16851
Value w282(const Call& c) { (void)c;   const Value taken_8386 = c.fn->held_()[0]; const Value put5_8388 = c.fn->held_()[1]; const Value r_8345 = c.fn->held_()[2]; const Value c2_8343 = c.fn->held_()[3]; Box* NAMES12_8280 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8385 = c.fn->held_()[5];  Value x2_8544 = c[0]; Value over18_8545 = c[1]; 
(void)({ const Value t4374 = taken_8386; ({ const Value t4375[] = {listed({Value((num(x2_8544) - 1100.0)), add(x2_8544, Value(350.0))})}; invoke(t4374, NM(5), SITE(2789), t4375, uint32_t(1)); }); });
(void)f271(TX(17), x2_8544, made(SHAPE(54), {f315(r_8345, get(c2_8343, NM(67), SITE(2790)), NAMES12_8280), TX(179), over18_8545, Value(std::floor((num(call(r_8345, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t4376 = r_8345; ({ const Value t4377[] = {Value((-0.05)), Value(0.05)}; invoke(t4376, NM(404), SITE(2791), t4377, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8343, items_8385);
return undefined;
}
// function 16587
Value w317(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8673 = c.fn->held_()[1]; Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_8674 = element(JOURNEYS_8279->v, f314(j_8673, JOURNEYS_8279, seed2_8275)); Value raw_8675 = ({ const Value t4500 = list5_8674; ({ const Value t4501[] = {Value(function(w318, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8275), 0), j_8673}, 2))}; invoke(t4500, NM(41), SITE(2900), t4501, uint32_t(1)); }); }); Value sum5_8676 = ({ const Value t4502 = raw_8675; ({ const Value t4503[] = {Value(function(w319, "", 2, {}, 2))}; invoke(t4502, NM(473), SITE(2901), t4503, uint32_t(1)); }); }); Value out7_8677 = Value(array());
Box* s2_8678 = box(Value((num(j_8673) * G.J2_518)));
(void)({ const Value t4504 = list5_8674; ({ const Value t4505[] = {Value(function(w320, "", 2, {raw_8675, sum5_8676, out7_8677, Value(reinterpret_cast<uint64_t>(s2_8678), 0), j_8673}, 2))}; invoke(t4504, NM(12), SITE(2902), t4505, uint32_t(1)); }); });
(void)({ Value t4509 = element(out7_8677, (num(lengthOf(out7_8677, SITE(2905))) - 1.0)); ({ const double t4508 = ({ double t4507 = ({ Value t4506 = add(j_8673, Value(1.0)); (num(t4506) * G.J2_518); }); (t4507 - num(get(element(out7_8677, (num(lengthOf(out7_8677, SITE(2903))) - 1.0)), NM(324), SITE(2904)))); }); set(t4509, NM(190), Value(t4508), SITE(2906)); t4508; }); });
return out7_8677;
}
// dot2 17984
Value f431(Value x_9224, Value y_9225, Value col_9226, double sx_9227, double sy_9228, Value c2_9171, double px3_9195) { 
(void)({ const Value t5523 = col_9226; set(c2_9171, NM(49), t5523, SITE(3714)); t5523; });
(void)({ const Value t5524 = c2_9171; ({ const Value t5525[] = {Value((num(x_9224) - ((sx_9227 * px3_9195) / 2.0))), Value((num(y_9225) - ((sy_9228 * px3_9195) / 2.0))), Value((sx_9227 * px3_9195)), Value((sy_9228 * px3_9195))}; invoke(t5524, NM(235), SITE(3715), t5525, uint32_t(4)); }); });
return undefined;
}
// belt2 21384
Value f459(Value h4_9469, double rag_9470, double id_9471, Value col_9472, double holes2_9473, Value bot_9424, Value K_9415, Value c2_9425, double N8_9420, double i0_9419, Value sd_9433, double n3_9416, Value Y_9423, double SP_9422, Value css11_9426, double g_9432, Value x02_9421) { Globals& G = *now_; if (missing(holes2_9473)) holes2_9473 = 0.0; 
double top2_9474 = f454(add(h4_9469, Value(rag_9470)), K_9415, g_9432);
if (less(Value(top2_9474), bot_9424, 3)) {
return undefined;
}
double big3_9475 = Jmax(1.0, (num(get(K_9415, NM(154), SITE(4332))) / 900.0));
Value was_9476 = null;
(void)({ const Value t6269 = c2_9425; invoke(t6269, NM(132), SITE(4333), nullptr, uint32_t(0)); });
(void)({ const Value t6270 = c2_9425; ({ const Value t6271[] = {f455(0.0, x02_9421, SP_9422), bot_9424}; invoke(t6270, NM(139), SITE(4334), t6271, uint32_t(2)); }); });
{ double i_9477 = 0.0;
for (; (i_9477 < N8_9420); (i_9477 = (i_9477 + 1.0))) {
{
double j_9478 = (i0_9419 + i_9477); double l_9479 = f454(Value(({ Value t6279 = ({ Value t6275 = add(h4_9469, Value((rag_9470 * num(({ const Value t6273[] = {sd_9433, Value((id_9471 + n3_9416)), Value((j_9478 / 6.3))}; call(G.noise_30, undefined, t6273, uint32_t(3)); }))))); add(t6275, Value(((rag_9470 * 0.45) * (num(({ const Value t6274[] = {sd_9433, Value(((id_9471 + n3_9416) + 20.0)), Value(j_9478)}; call(G.hash_29, undefined, t6274, uint32_t(3)); })) - 0.5)))); }); (num(t6279) - (truthy(holes2_9473) ? ({ double t6278 = ((1.9 * rag_9470) * (0.6 - num(({ const Value t6276[] = {sd_9433, Value(((id_9471 + n3_9416) + 110.0)), Value((j_9478 / 11.0))}; call(G.noise_30, undefined, t6276, uint32_t(3)); })))); (t6278 + ((0.5 * rag_9470) * num(({ const Value t6277[] = {sd_9433, Value(((id_9471 + n3_9416) + 120.0)), Value(std::floor((j_9478 / 1.7)))}; call(G.hash_29, undefined, t6277, uint32_t(3)); })))); }) : 0.0)); })), K_9415, g_9432); Value gap3_9480 = (truthy(holes2_9473) ? ({ const Value t6280[] = {({ Value t6285 = ({ Value t6283 = ({ const Value t6281[] = {sd_9433, Value(((id_9471 + n3_9416) + 40.0)), Value((j_9478 / 14.0))}; call(G.noise_30, undefined, t6281, uint32_t(3)); }); add(t6283, Value((0.26 * num(({ const Value t6282[] = {sd_9433, Value(((id_9471 + n3_9416) + 60.0)), Value((j_9478 / 2.1))}; call(G.noise_30, undefined, t6282, uint32_t(3)); }))))); }); add(t6285, Value((0.22 * (num(({ const Value t6284[] = {sd_9433, Value(((id_9471 + n3_9416) + 80.0)), Value(j_9478)}; call(G.hash_29, undefined, t6284, uint32_t(3)); })) - 0.5)))); }), Value((holes2_9473 - 0.55)), Value((holes2_9473 + 0.75))}; call(G.ease_28, undefined, t6280, uint32_t(3)); }) : Value(0.0));
double yy_9481 = ({ double t6288 = ({ double t6286 = Jmax(num(element(Y_9423, i_9477)), l_9479); (t6286 + (((num(gap3_9480) * num(gap3_9480)) * 46.0) * big3_9475)); }); (t6288 + ((less(gap3_9480, Value(0.03), 1) && less(gap3_9480, Value(0.8), 0)) ? (5.0 * num(({ const Value t6287[] = {sd_9433, Value(((id_9471 + n3_9416) + 90.0)), Value(j_9478)}; call(G.hash_29, undefined, t6287, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6290 = ({ const double t6289 = holes2_9473; !truthy(t6289) ? Value(t6289) : Value(!equal(was_9476, null)); }); !truthy(t6290) ? t6290 : Value(less(Value(yy_9481), bot_9424, 0)); }))) {
{
double T4_9482 = Jmax(2.0, Jmin(9.0, Jround((SP_9422 / 2.6))));
{ double k_9483 = 1.0;
for (; (k_9483 < T4_9482); (k_9483 = (k_9483 + 1.0))) {
(void)({ const Value t6292 = c2_9425; ({ const Value t6293[] = {({ Value t6294 = f455((i_9477 - 1.0), x02_9421, SP_9422); add(t6294, Value(((SP_9422 * k_9483) / T4_9482))); }), ({ Value t6298 = ({ const Value t6295[] = {was_9476, Value(yy_9481), Value((k_9483 / T4_9482))}; call(G.mix_26, undefined, t6295, uint32_t(3)); }); add(t6298, Value(({ double t6297 = ((truthy(double(i32(k_9483) & i32(1.0))) ? (-1.0) : 0.7) * big3_9475); (t6297 * (0.5 + (1.5 * num(({ const Value t6296[] = {sd_9433, Value(((id_9471 + n3_9416) + 130.0)), Value(j_9478), Value(k_9483)}; call(G.hash_29, undefined, t6296, uint32_t(4)); }))))); }))); })}; invoke(t6292, NM(138), SITE(4335), t6293, uint32_t(2)); }); });
} }
}
}
(void)(was_9476 = Value(yy_9481));
(void)({ const Value t6299 = c2_9425; ({ const Value t6300[] = {f455(i_9477, x02_9421, SP_9422), Value(yy_9481)}; invoke(t6299, NM(138), SITE(4336), t6300, uint32_t(2)); }); });
}
} }
(void)({ const Value t6301 = c2_9425; ({ const Value t6302[] = {f455((N8_9420 - 1.0), x02_9421, SP_9422), bot_9424}; invoke(t6301, NM(138), SITE(4337), t6302, uint32_t(2)); }); });
(void)({ const Value t6304 = ({ const Value t6303[] = {col_9472}; call(css11_9426, undefined, t6303, uint32_t(1)); }); set(c2_9425, NM(49), t6304, SITE(4338)); t6304; });
(void)({ const Value t6305 = c2_9425; invoke(t6305, NM(134), SITE(4339), nullptr, uint32_t(0)); });
return undefined;
}
// jerry 22627
Value w586(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value tint4_9767 = c.fn->held_()[1]; const Value area5_9770 = c.fn->held_()[2];   
(void)({ double t7380 = (num(element(S37_9772, 0.0)) - 0.16); Value t7381 = add(element(S37_9772, 1.0), Value(0.33)); f494(Value(t7380), t7381, 0.36, 0.36, ({ const Value t7379[] = {TX(421)}; call(tint4_9767, undefined, t7379, uint32_t(1)); }), undefined, area5_9770); });
return undefined;
}
// function 22912
Value w591(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_9905 = c.fn->held_()[0]; const Value elb_9906 = c.fn->held_()[1]; const Value q2_9855 = c.fn->held_()[2]; const Value leap3_9890 = c.fn->held_()[3]; const bool step3_9863 = truthy(c.fn->held_()[4]); const double ph_9889 = num(c.fn->held_()[5]); const Value OFF5_9892 = c.fn->held_()[6]; const Value o_9854 = c.fn->held_()[7]; const Value duty_9893 = c.fn->held_()[8]; const double down5_9895 = num(c.fn->held_()[9]); const bool fine_9864 = truthy(c.fn->held_()[10]); const Value id_9861 = c.fn->held_()[11]; const double rise_9897 = num(c.fn->held_()[12]); const Value sit2_9898 = c.fn->held_()[13]; const Value itch_9881 = c.fn->held_()[14]; const Value T4_9862 = c.fn->held_()[15];  Value i_9947 = c[0]; 
bool hind_9948 = less(i_9947, Value(2.0), 0); bool far6_9949 = !truthy(double(i32(num(i_9947)) & i32(1.0)));
Value top2_9950 = (hind_9948 ? hip_9905 : elb_9906);
Value rest5_9951 = (hind_9948 ? get(q2_9855, NM(518), SITE(5072)) : get(q2_9855, NM(733), SITE(5073))); Value H5_9952 = element(rest5_9951, 1.0); Value X02_9953 = add(add(element(rest5_9951, 0.0), Value((hind_9948 ? (-0.05) : 0.01))), Value((far6_9949 ? (hind_9948 ? 0.07 : (-0.06)) : 0.0))); Value w_9954 = (hind_9948 ? get(q2_9855, NM(734), SITE(5074)) : get(q2_9855, NM(224), SITE(5075)));
Value fx2_9955 = X02_9953; Value fy2_9956 = Value(0.0);
if (truthy(leap3_9890)) {
{
double e_9963 = (far6_9949 ? 0.06 : 0.0);
if (hind_9948) {
{
(void)(fx2_9955 = ({ Value t7773 = fx2_9955; add(t7773, Value((num(({ const Value t7772[] = {Value((-0.36)), Value(0.16), leap3_9890}; call(G.mix_26, undefined, t7772, uint32_t(3)); })) - e_9963))); }));
(void)(fy2_9956 = Value((num(({ const Value t7774[] = {Value(0.04), Value(0.3), leap3_9890}; call(G.mix_26, undefined, t7774, uint32_t(3)); })) * num(H5_9952))));
}
} else {
{
(void)(fx2_9955 = ({ Value t7776 = fx2_9955; add(t7776, add(({ const Value t7775[] = {Value(0.02), Value(0.26), leap3_9890}; call(G.mix_26, undefined, t7775, uint32_t(3)); }), Value(e_9963))); }));
(void)(fy2_9956 = Value((num(({ const Value t7777[] = {Value(0.42), Value(0.06), leap3_9890}; call(G.mix_26, undefined, t7777, uint32_t(3)); })) * num(H5_9952))));
}
}
}
} else {
if (step3_9863) {
{
Value f3_9964 = ({ const Value t7778[] = {add(Value(ph_9889), element(OFF5_9892, i_9947)), ({ const Value t7779[] = {q2_9855, get(o_9854, NM(304), SITE(5076)), duty_9893}; call(G.reach__723, undefined, t7779, uint32_t(3)); }), duty_9893, Value(((hind_9948 ? 0.1 : 0.13) * (truthy(get(o_9854, NM(304), SITE(5077))) ? 1.7 : 1.0)))}; call(G.foot__726, undefined, t7778, uint32_t(4)); });
(void)(fx2_9955 = ({ Value t7780 = fx2_9955; add(t7780, element(f3_9964, 0.0)); }));
(void)(fy2_9956 = ({ Value t7781 = fy2_9956; add(t7781, element(f3_9964, 1.0)); }));
(void)(top2_9950 = listed({({ Value t7782 = element(top2_9950, 0.0); add(t7782, Value((num(element(f3_9964, 0.0)) * (hind_9948 ? 0.12 : 0.3)))); }), element(top2_9950, 1.0)}));
}
} else {
if ((!truthy(down5_9895) && fine_9864)) {
(void)(fx2_9955 = ({ Value t7784 = fx2_9955; add(t7784, Value(((num(({ const Value t7783[] = {id_9861, add(Value(60.0), i_9947)}; call(G.hash_29, undefined, t7783, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t7785 = !hind_9948; !t7785 ? Value(t7785) : Value(rise_9897); }))) {
{
(void)(fy2_9956 = add(fy2_9956, Value(rise_9897)));
(void)(fx2_9955 = add(fx2_9955, Value(0.06)));
}
}
if (truthy(({ const Value t7786 = get(o_9854, NM(728), SITE(5078)); !truthy(t7786) ? t7786 : Value(hind_9948); }))) {
(void)(fx2_9955 = ({ Value t7787 = fx2_9955; add(t7787, Value((0.16 * num(get(o_9854, NM(728), SITE(5079)))))); }));
}
if (truthy(({ const Value t7788 = sit2_9898; !truthy(t7788) ? t7788 : Value(hind_9948); }))) {
{
Value hk_9965 = listed({add(add(element(top2_9950, 0.0), Value(0.06)), Value((far6_9949 ? 0.07 : 0.0))), Value((num(element(w_9954, 2.0)) * 1.3))}); Value kn2_9966 = listed({add(({ Value t7789 = element(top2_9950, 0.0); add(t7789, Value((0.36 * num(H5_9952)))); }), Value((far6_9949 ? 0.06 : 0.0))), ({ Value t7790 = element(top2_9950, 1.0); add(t7790, Value((0.28 * num(H5_9952)))); })});
return made(SHAPE(75), {Value(far6_9949), Value(hind_9948), listed({top2_9950, kn2_9966, hk_9965, listed({({ Value t7791 = element(hk_9965, 0.0); add(t7791, Value((0.14 * num(H5_9952)))); }), element(w_9954, 2.0)}), listed({({ Value t7792 = element(hk_9965, 0.0); add(t7792, Value((0.34 * num(H5_9952)))); }), Value((num(element(w_9954, 3.0)) * 0.8))})}), listed({Value((num(element(w_9954, 0.0)) * 1.15)), Value((num(element(w_9954, 1.0)) * 1.7)), Value((num(element(w_9954, 2.0)) * 1.2)), element(w_9954, 2.0), element(w_9954, 3.0)})});
}
}
if (truthy(down5_9895)) {
{
if (hind_9948) {
{
Value hk_9968 = listed({Value((num(add(element(get(q2_9855, NM(518), SITE(5080)), 0.0), Value(0.02))) - (far6_9949 ? (-0.08) : 0.0))), add(element(w_9954, 2.0), Value(0.01))});
return made(SHAPE(75), {Value(far6_9949), Value(hind_9948), listed({top2_9950, ({ const Value t7793[] = {element(top2_9950, 0.0), element(top2_9950, 1.0), element(hk_9968, 0.0), element(hk_9968, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_720, undefined, t7793, uint32_t(7)); }), hk_9968, listed({({ Value t7794 = element(hk_9968, 0.0); add(t7794, Value((num(H5_9952) * 0.36))); }), element(w_9954, 2.0)}), listed({({ Value t7795 = element(hk_9968, 0.0); add(t7795, Value((num(H5_9952) * 0.42))); }), Value((num(element(w_9954, 3.0)) * 0.8))})}), listed({Value((num(element(w_9954, 0.0)) * 1.1)), Value((num(element(w_9954, 1.0)) * 1.2)), element(w_9954, 2.0), element(w_9954, 2.0), element(w_9954, 3.0)})});
}
}
Value kn2_9967 = listed({add(({ Value t7796 = element(get(q2_9855, NM(733), SITE(5081)), 0.0); add(t7796, Value((num(H5_9952) * 0.34))); }), Value((far6_9949 ? 0.1 : 0.0))), add(element(w_9954, 2.0), Value(0.01))});
return made(SHAPE(75), {Value(far6_9949), Value(hind_9948), listed({top2_9950, listed({({ const Value t7797[] = {element(top2_9950, 0.0), element(kn2_9967, 0.0), Value(0.55)}; call(G.mix_26, undefined, t7797, uint32_t(3)); }), ({ const Value t7798[] = {element(top2_9950, 1.0), element(kn2_9967, 1.0), Value(0.7)}; call(G.mix_26, undefined, t7798, uint32_t(3)); })}), kn2_9967, listed({Value(({ Value t7799 = element(kn2_9967, 0.0); (num(t7799) - (num(H5_9952) * 0.3)); })), Value((num(element(w_9954, 2.0)) * 0.9))}), listed({Value(({ Value t7800 = element(kn2_9967, 0.0); (num(t7800) - (num(H5_9952) * 0.36)); })), Value((num(element(w_9954, 3.0)) * 0.7))})}), listed({element(w_9954, 0.0), element(w_9954, 1.0), Value((num(element(w_9954, 1.0)) * 0.9)), element(w_9954, 2.0), element(w_9954, 3.0)})});
}
}
double turn4_9957 = 0.0;
if (truthy(({ const Value t7801 = get(o_9854, NM(614), SITE(5082)); !truthy(t7801) ? t7801 : Value(equal(i_9947, Value(1.0))); }))) {
{
(void)(fx2_9955 = Value(({ Value t7802 = element(get(q2_9855, NM(518), SITE(5083)), 0.0); (num(t7802) - (0.62 * num(H5_9952))); })));
(void)(fy2_9956 = Value((num(H5_9952) * 0.78)));
(void)(turn4_9957 = 1.35);
}
}
if (truthy(({ const Value t7803 = itch_9881; !truthy(t7803) ? t7803 : Value(equal(i_9947, Value(1.0))); }))) {
{
(void)(fx2_9955 = ({ const Value t7804[] = {fx2_9955, add(element(get(q2_9855, NM(733), SITE(5084)), 0.0), Value(0.12)), itch_9881}; call(G.mix_26, undefined, t7804, uint32_t(3)); }));
(void)(fy2_9956 = ({ const Value t7805[] = {fy2_9956, Value((0.86 + (0.05 * num(({ const Value t7806[] = {Value((num(T4_9862) * 40.0))}; call(G.sin3_688, undefined, t7806, uint32_t(1)); }))))), itch_9881}; call(G.mix_26, undefined, t7805, uint32_t(3)); }));
(void)(turn4_9957 = ((-1.2) * num(itch_9881)));
}
}
double pn_9958 = (truthy(get(q2_9855, NM(732), SITE(5085))) ? 0.085 : 0.075); double up6_9959 = ({ Value t7808 = fy2_9956; (num(t7808) - (truthy(({ const double t7807 = rise_9897; !truthy(t7807) ? Value(t7807) : Value(!hind_9948); })) ? rise_9897 : 0.0)); });
if (hind_9948) {
{
Value lean5_9969 = ({ Value t7810 = add(({ const Value t7809[] = {Value(((num(X02_9953) - num(fx2_9955)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp_25, undefined, t7809, uint32_t(3)); }), Value((up6_9959 * 1.6))); add(t7810, Value(turn4_9957)); }); double Mt_9970 = (num(H5_9952) * (truthy(get(q2_9855, NM(732), SITE(5086))) ? 0.3 : 0.33)); Value ft2_9971 = listed({Value(((num(fx2_9955) - 0.02) - (0.25 * up6_9959))), add(fy2_9956, Value(pn_9958))}); Value hk_9972 = listed({Value(({ Value t7813 = ({ Value t7812 = element(ft2_9971, 0.0); add(t7812, Value((num(({ const Value t7811[] = {lean5_9969}; call(G.sin3_688, undefined, t7811, uint32_t(1)); })) * Mt_9970))); }); (num(t7813) - (truthy(get(q2_9855, NM(732), SITE(5087))) ? 0.045 : 0.02)); })), ({ Value t7815 = element(ft2_9971, 1.0); add(t7815, Value((num(({ const Value t7814[] = {lean5_9969}; call(G.cos3_689, undefined, t7814, uint32_t(1)); })) * Mt_9970))); })}); Value d2_9973 = ({ const Value t7816[] = {Value(((num(element(get(q2_9855, NM(518), SITE(5088)), 0.0)) - num(X02_9953)) + 0.02)), Value(((num(H5_9952) - pn_9958) - Mt_9970))}; call(G.hypot3_695, undefined, t7816, uint32_t(2)); }); double la_9974 = (num(d2_9973) * 0.56); double lb_9975 = (num(d2_9973) * 0.54);
return made(SHAPE(75), {Value(far6_9949), Value(hind_9948), listed({top2_9950, ({ const Value t7817[] = {element(top2_9950, 0.0), element(top2_9950, 1.0), element(hk_9972, 0.0), element(hk_9972, 1.0), Value(la_9974), Value(lb_9975), Value(1.0)}; call(G.bend_720, undefined, t7817, uint32_t(7)); }), hk_9972, ft2_9971, listed({({ Value t7818 = fx2_9955; add(t7818, Value((truthy(get(q2_9855, NM(732), SITE(5089))) ? 0.03 : 0.012))); }), add(fy2_9956, Value(0.02))})}), listed({element(w_9954, 0.0), Value((num(element(w_9954, 1.0)) * 1.45)), Value((num(element(w_9954, 1.0)) * 0.8)), element(w_9954, 2.0), element(w_9954, 3.0)})});
}
}
Value ft_9960 = listed({Value(((num(fx2_9955) - 0.012) - (0.5 * up6_9959))), add(fy2_9956, Value(pn_9958))}); double d_9961 = (num(H5_9952) - pn_9958); Value kn_9962 = ({ const Value t7819[] = {element(top2_9950, 0.0), element(top2_9950, 1.0), element(ft_9960, 0.0), element(ft_9960, 1.0), Value((d_9961 * 0.52)), Value((d_9961 * 0.492)), Value(1.0)}; call(G.bend_720, undefined, t7819, uint32_t(7)); });
return made(SHAPE(75), {Value(far6_9949), Value(hind_9948), listed({top2_9950, listed({({ const Value t7820[] = {element(top2_9950, 0.0), element(kn_9962, 0.0), Value(0.5)}; call(G.mix_26, undefined, t7820, uint32_t(3)); }), ({ const Value t7821[] = {element(top2_9950, 1.0), element(kn_9962, 1.0), Value(0.5)}; call(G.mix_26, undefined, t7821, uint32_t(3)); })}), kn_9962, ft_9960, listed({({ Value t7822 = fx2_9955; add(t7822, Value((truthy(get(q2_9855, NM(732), SITE(5090))) ? 0.03 : 0.012))); }), add(fy2_9956, Value(0.02))})}), listed({element(w_9954, 0.0), Value((num(element(w_9954, 1.0)) * 1.12)), Value((num(element(w_9954, 1.0)) * 0.88)), element(w_9954, 2.0), element(w_9954, 3.0)})});
}
// go4 24676
Value f650(double off3_10472, double S37_10473, double up6_10474, Value going2_10443, Value f3_10460, double ph_10442) { Globals& G = *now_; 
if (!truthy(going2_10443)) {
return listed({Value((truthy(f3_10460) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_10475 = Jmod((ph_10442 + off3_10472), 1.0); double d_10476 = 0.62;
if ((p_10475 < d_10476)) {
return listed({Value((S37_10473 * (1.0 - ((2.0 * p_10475) / d_10476)))), Value(0.0)});
}
double u_10477 = ((p_10475 - d_10476) / (1.0 - d_10476)); double v_10478 = ((u_10477 * u_10477) * (3.0 - (2.0 * u_10477)));
return listed({Value((S37_10473 * ((-1.0) + (2.0 * v_10478)))), Value((up6_10474 * Jpow(num(({ const Value t9993[] = {Value((u_10477 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t9993, uint32_t(1)); })), 1.2)))});
}
// drawRoom 26442
Value w696(const Call& c) { Globals& G = *now_; (void)c;     Value K_10894 = c[0]; Value B8_10895 = c[1]; Value T4_10896 = c[2]; Value R3_10897 = c[3]; const Value t11246 = c[4]; needObject(t11246); Value t11247 = get(t11246, NM(72), SITE(7241)); if (t11247.undef()) t11247 = Value(1.0); Value seed2_10898 = t11247; Value t11248 = get(t11246, NM(757), SITE(7242)); if (t11248.undef()) t11248 = null; Value live3_10899 = t11248; Value t11249 = get(t11246, NM(101), SITE(7243)); if (t11249.undef()) t11249 = Value(array()); Value people8_10900 = t11249; Value box10_10901 = get(t11246, NM(204), SITE(7244)); 
const Value t11250 = K_10894; needObject(t11250); Value c2_10902 = get(t11250, NM(99), SITE(7245)); Value css11_10903 = get(t11250, NM(188), SITE(7246)); Value mixc12_10904 = get(t11250, NM(189), SITE(7247)); Value L2_10905 = get(t11250, NM(190), SITE(7248)); Value p_10906 = f689(R3_10897, seed2_10898); Value land_10907 = get(get(get(K_10894, NM(90), SITE(7249)), NM(62), SITE(7250)), NM(1), SITE(7251)); Value n3_10908 = ({ const Value t11251[] = {get(L2_10905, NM(179), SITE(7252)), ({ const Value t11252 = get(R3_10897, NM(180), SITE(7253)); truthy(t11252) ? t11252 : Value(0.0); })}; call(G.max6_857, undefined, t11251, uint32_t(2)); }); Value q2_10909 = ({ const Value t11253[] = {get(B8_10895, NM(191), SITE(7254)), Value(9.0), Value(13.5)}; call(G.ease3_864, undefined, t11253, uint32_t(3)); }); Value W6_10910 = get(R3_10897, NM(231), SITE(7255)); const Value t11254 = listOf(get(R3_10897, NM(826), SITE(7256))); Value dx_10911 = element(t11254, 0.0); Value dw_10912 = element(t11254, 1.0); Value dh_10913 = element(t11254, 2.0); Value t11255 = element(t11254, 3.0); if (t11255.undef()) t11255 = TX(624); Value kind3_10914 = t11255; Value G14_10915 = ({ const Value t11256 = element(G.GOODS_868, land_10907); truthy(t11256) ? t11256 : get(G.GOODS_868, NM(511), SITE(7257)); }); Value r_10916 = Value(function(w697, "r", 0, {seed2_10898}, 2)); Value al_10917 = get(c2_10902, NM(151), SITE(7258));
Value I2_10918 = Value(function(w698, "I2", 1, {T4_10896, n3_10908}, 2)); Value wall4_10920 = ({ const Value t11257 = get(R3_10897, NM(310), SITE(7259)); truthy(t11257) ? t11257 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_10921 = ({ const Value t11258 = get(R3_10897, NM(583), SITE(7260)); truthy(t11258) ? t11258 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_10908, Value(0.03), 1)) {
{
Value S37_10930 = ({ const Value t11259[] = {Value(22.6)}; call(box10_10901, undefined, t11259, uint32_t(1)); });
for (Walk t11260(({ Arr* t11262 = array(2); spread(t11262, W6_10910); t11262->push(listed({dx_10911, Value(0.0), dw_10912})); Value{t11262}; })); t11260.next();) { const Value t11261 = listOf(t11260.now()); Value x_10931 = element(t11261, 0.0); Value w_10932 = element(t11261, 2.0);
{
Value g_10933 = ({ const Value t11263 = c2_10902; ({ const Value t11264[] = {Value(0.0), ({ const Value t11265 = B8_10895; ({ const Value t11266[] = {Value(0.0), x_10931}; invoke(t11265, NM(198), SITE(7261), t11266, uint32_t(2)); }); }), Value(0.0), ({ const Value t11267 = S37_10930; ({ const Value t11268[] = {Value(0.0), x_10931}; invoke(t11267, NM(198), SITE(7262), t11268, uint32_t(2)); }); })}; invoke(t11263, NM(225), SITE(7263), t11264, uint32_t(4)); }); });
(void)({ const Value t11269 = g_10933; ({ const Value t11270[] = {Value(0.0), glue({TX(625), Value((0.42 * num(n3_10908))), TX(74)})}; invoke(t11269, NM(226), SITE(7264), t11270, uint32_t(2)); }); });
(void)({ const Value t11271 = g_10933; ({ const Value t11272[] = {Value(1.0), TX(626)}; invoke(t11271, NM(226), SITE(7265), t11272, uint32_t(2)); }); });
(void)({ const Value t11273 = g_10933; set(c2_10902, NM(49), t11273, SITE(7266)); t11273; });
(void)({ const Value t11274 = c2_10902; invoke(t11274, NM(132), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11275 = c2_10902; ({ const Value t11276[] = {({ const Value t11277 = B8_10895; ({ const Value t11278[] = {x_10931}; invoke(t11277, NM(76), SITE(7268), t11278, uint32_t(1)); }); }), ({ const Value t11279 = B8_10895; ({ const Value t11280[] = {Value(0.0), x_10931}; invoke(t11279, NM(198), SITE(7269), t11280, uint32_t(2)); }); })}; invoke(t11275, NM(139), SITE(7270), t11276, uint32_t(2)); }); });
(void)({ const Value t11281 = c2_10902; ({ const Value t11282[] = {({ const Value t11283 = B8_10895; ({ const Value t11284[] = {add(x_10931, w_10932)}; invoke(t11283, NM(76), SITE(7271), t11284, uint32_t(1)); }); }), ({ const Value t11285 = B8_10895; ({ const Value t11286[] = {Value(0.0), add(x_10931, w_10932)}; invoke(t11285, NM(198), SITE(7272), t11286, uint32_t(2)); }); })}; invoke(t11281, NM(138), SITE(7273), t11282, uint32_t(2)); }); });
(void)({ const Value t11287 = c2_10902; ({ const Value t11288[] = {({ const Value t11289 = S37_10930; ({ const Value t11290[] = {add(add(x_10931, w_10932), Value(0.5))}; invoke(t11289, NM(76), SITE(7274), t11290, uint32_t(1)); }); }), ({ const Value t11291 = S37_10930; ({ const Value t11292[] = {Value(0.0), add(x_10931, w_10932)}; invoke(t11291, NM(198), SITE(7275), t11292, uint32_t(2)); }); })}; invoke(t11287, NM(138), SITE(7276), t11288, uint32_t(2)); }); });
(void)({ const Value t11293 = c2_10902; ({ const Value t11294[] = {({ const Value t11295 = S37_10930; ({ const Value t11296[] = {Value((num(x_10931) - 0.5))}; invoke(t11295, NM(76), SITE(7277), t11296, uint32_t(1)); }); }), ({ const Value t11297 = S37_10930; ({ const Value t11298[] = {Value(0.0), x_10931}; invoke(t11297, NM(198), SITE(7278), t11298, uint32_t(2)); }); })}; invoke(t11293, NM(138), SITE(7279), t11294, uint32_t(2)); }); });
(void)({ const Value t11299 = c2_10902; invoke(t11299, NM(134), SITE(7280), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11300(({ Arr* t11302 = array(2); spread(t11302, W6_10910); t11302->push(listed({dx_10911, Value(0.0), dw_10912, dh_10913})); Value{t11302}; })); t11300.next();) { const Value t11301 = listOf(t11300.now()); Value x_10934 = element(t11301, 0.0); Value y_10935 = element(t11301, 1.0); Value w_10936 = element(t11301, 2.0); Value h4_10937 = element(t11301, 3.0);
{
(void)({ const Value t11303 = B8_10895; ({ const Value t11304[] = {x_10934, y_10935, w_10936, h4_10937, ({ const Value t11305 = T4_10896; ({ const Value t11306[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11305, NM(601), SITE(7281), t11306, uint32_t(1)); }); }), Value(false)}; invoke(t11303, NM(227), SITE(7282), t11304, uint32_t(6)); }); });
(void)({ const Value t11307 = B8_10895; ({ const Value t11308[] = {x_10934, y_10935, w_10936, h4_10937, ({ const Value t11309 = T4_10896; ({ const Value t11310[] = {Value(0.95)}; invoke(t11309, NM(280), SITE(7283), t11310, uint32_t(1)); }); }), Value(false)}; invoke(t11307, NM(227), SITE(7284), t11308, uint32_t(6)); }); });
}
}
if (less(q2_10909, Value(0.01), 1)) {
{
(void)({ const Value t11311 = c2_10902; invoke(t11311, NM(54), SITE(7285), nullptr, uint32_t(0)); });
(void)({ const Value t11312 = c2_10902; invoke(t11312, NM(132), SITE(7286), nullptr, uint32_t(0)); });
for (Walk t11313(({ Arr* t11315 = array(2); spread(t11315, W6_10910); t11315->push(listed({dx_10911, Value(0.0), dw_10912, dh_10913})); Value{t11315}; })); t11313.next();) { const Value t11314 = listOf(t11313.now()); Value x_10954 = element(t11314, 0.0); Value y_10955 = element(t11314, 1.0); Value w_10956 = element(t11314, 2.0); Value h4_10957 = element(t11314, 3.0);
(void)({ const Value t11316 = c2_10902; ({ const Value t11317[] = {({ const Value t11318 = B8_10895; ({ const Value t11319[] = {x_10954}; invoke(t11318, NM(76), SITE(7287), t11319, uint32_t(1)); }); }), ({ const Value t11320 = B8_10895; ({ const Value t11321[] = {add(y_10955, h4_10957), x_10954}; invoke(t11320, NM(198), SITE(7288), t11321, uint32_t(2)); }); }), Value((num(w_10956) * num(get(B8_10895, NM(191), SITE(7289))))), Value((num(h4_10957) * num(get(B8_10895, NM(191), SITE(7290)))))}; invoke(t11316, NM(227), SITE(7291), t11317, uint32_t(4)); }); });
}
(void)({ const Value t11322 = c2_10902; invoke(t11322, NM(254), SITE(7292), nullptr, uint32_t(0)); });
(void)({ const double t11323 = (num(al_10917) * num(q2_10909)); set(c2_10902, NM(151), Value(t11323), SITE(7293)); t11323; });
Value Z5_10938 = ({ const Value t11324[] = {get(G.IN_865, NM(310), SITE(7294))}; call(box10_10901, undefined, t11324, uint32_t(1)); }); Value S37_10939 = ({ const Value t11325[] = {Value((num(get(G.IN_865, NM(310), SITE(7295))) - 0.25))}; call(box10_10901, undefined, t11325, uint32_t(1)); }); Value H5_10940 = get(R3_10897, NM(155), SITE(7296)); Value a2_10941 = get(R3_10897, NM(100), SITE(7297)); Value b_10942 = get(R3_10897, NM(169), SITE(7298));
(void)({ Value t11326 = listed({listed({Z5_10938, a2_10941, Value(0.0)}), listed({Z5_10938, b_10942, Value(0.0)}), listed({Z5_10938, b_10942, H5_10940}), listed({Z5_10938, a2_10941, H5_10940})}); f701(t11326, f700(wall4_10920, undefined, css11_10903, I2_10918, T4_10896, n3_10908), c2_10902); });
(void)({ Value t11328 = listed({listed({B8_10895, a2_10941, Value(0.0)}), listed({B8_10895, b_10942, Value(0.0)}), listed({Z5_10938, b_10942, Value(0.0)}), listed({Z5_10938, a2_10941, Value(0.0)})}); f701(t11328, f700(({ const Value t11327 = get(R3_10897, NM(396), SITE(7299)); truthy(t11327) ? t11327 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908), c2_10902); });
(void)({ Value t11331 = listed({listed({B8_10895, a2_10941, H5_10940}), listed({B8_10895, b_10942, H5_10940}), listed({Z5_10938, b_10942, H5_10940}), listed({Z5_10938, a2_10941, H5_10940})}); f701(t11331, f700(({ const Value t11329 = wall4_10920; ({ const Value t11330[] = {Value(function(w703, "", 1, {}, 2))}; invoke(t11329, NM(41), SITE(7300), t11330, uint32_t(1)); }); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908), c2_10902); });
(void)({ Value t11334 = listed({listed({B8_10895, a2_10941, Value(0.0)}), listed({Z5_10938, a2_10941, Value(0.0)}), listed({Z5_10938, a2_10941, H5_10940}), listed({B8_10895, a2_10941, H5_10940})}); f701(t11334, f700(({ const Value t11332 = wall4_10920; ({ const Value t11333[] = {Value(function(w704, "", 1, {}, 2))}; invoke(t11332, NM(41), SITE(7301), t11333, uint32_t(1)); }); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908), c2_10902); });
(void)({ Value t11337 = listed({listed({B8_10895, b_10942, Value(0.0)}), listed({Z5_10938, b_10942, Value(0.0)}), listed({Z5_10938, b_10942, H5_10940}), listed({B8_10895, b_10942, H5_10940})}); f701(t11337, f700(({ const Value t11335 = wall4_10920; ({ const Value t11336[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11335, NM(41), SITE(7302), t11336, uint32_t(1)); }); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908), c2_10902); });
if (equal(get(R3_10897, NM(832), SITE(7303)), TX(627))) {
(void)({ const Value t11338 = Z5_10938; ({ const Value t11339[] = {({ const Value t11340 = global(NM(126), SITE(7304)); ({ const Value t11341[] = {made(SHAPE(9), {Value(std::floor(((num(b_10942) - num(a2_10941)) / 1.4)))}), Value(function(w706, "", 2, {a2_10941, H5_10940}, 2))}; invoke(t11340, NM(127), SITE(7305), t11341, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11338, NM(205), SITE(7306), t11339, uint32_t(3)); }); });
} else {
if (equal(get(R3_10897, NM(832), SITE(7307)), TX(78))) {
{
{ Value x_10969 = a2_10941; Box* e_10970 = box(Value(0.0));
for (bool t11342 = false;; t11342 = true) { if (t11342) { e_10970 = box(e_10970->v); (void)(x_10969 = add(x_10969, Value(0.8)));
(e_10970->v = Value((num(e_10970->v) + 1.0)));
 } if (!less(x_10969, b_10942, 0)) break;
(void)({ const Value t11343 = Z5_10938; ({ const Value t11344[] = {x_10969, Value(0.0), Value(0.78), H5_10940, f700(({ const Value t11345 = wall4_10920; ({ const Value t11346[] = {Value(function(w707, "", 1, {r_10916, Value(reinterpret_cast<uint64_t>(e_10970), 0)}, 2))}; invoke(t11345, NM(41), SITE(7308), t11346, uint32_t(1)); }); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11343, NM(227), SITE(7309), t11344, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_10897, NM(832), SITE(7310)), TX(20))) {
{ double e_10972 = 0.0;
for (; (e_10972 < 3.0); (e_10972 = (e_10972 + 1.0))) {
{
(void)({ const Value t11348 = c2_10902; invoke(t11348, NM(132), SITE(7311), nullptr, uint32_t(0)); });
{ Value x_10973 = add(a2_10941, Value((e_10972 * 0.13))); double i_10974 = 0.0;
for (; less(x_10973, b_10942, 0); (void)(x_10973 = add(x_10973, Value(0.42))), (i_10974 = (i_10974 + 1.0))) {
{
double g_10975 = ({ double t11351 = (0.12 + (0.1 * num(({ const Value t11350[] = {Value(71.0), Value(i_10974), Value(e_10972)}; call(r_10916, undefined, t11350, uint32_t(3)); })))); (t11351 * num(get(Z5_10938, NM(191), SITE(7312)))); }); double y_10976 = ({ double t11353 = (num(H5_10940) - 0.1); (t11353 - (0.42 * num(({ const Value t11352[] = {Value(72.0), Value(i_10974), Value(e_10972)}; call(r_10916, undefined, t11352, uint32_t(3)); })))); });
(void)({ const Value t11354 = c2_10902; ({ const Value t11355[] = {add(({ const Value t11356 = Z5_10938; ({ const Value t11357[] = {x_10973}; invoke(t11356, NM(76), SITE(7313), t11357, uint32_t(1)); }); }), Value(g_10975)), ({ const Value t11358 = Z5_10938; ({ const Value t11359[] = {Value(y_10976), x_10973}; invoke(t11358, NM(198), SITE(7314), t11359, uint32_t(2)); }); })}; invoke(t11354, NM(139), SITE(7315), t11355, uint32_t(2)); }); });
(void)({ const Value t11360 = c2_10902; ({ const Value t11361[] = {({ const Value t11362 = Z5_10938; ({ const Value t11363[] = {x_10973}; invoke(t11362, NM(76), SITE(7316), t11363, uint32_t(1)); }); }), ({ const Value t11364 = Z5_10938; ({ const Value t11365[] = {Value(y_10976), x_10973}; invoke(t11364, NM(198), SITE(7317), t11365, uint32_t(2)); }); }), Value(g_10975), Value(0.0), Value(7.0)}; invoke(t11360, NM(146), SITE(7318), t11361, uint32_t(5)); }); });
}
} }
(void)({ const Value t11367 = f700(({ Value t11366 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11366, e_10972); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908); set(c2_10902, NM(49), t11367, SITE(7319)); t11367; });
(void)({ const Value t11368 = c2_10902; invoke(t11368, NM(134), SITE(7320), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_10944 = ({ const Value t11369 = G14_10915; ({ const Value t11370[] = {Value(function(w708, "", 0, {}, 2))}; invoke(t11369, NM(41), SITE(7321), t11370, uint32_t(1)); }); });

for (Walk t11371(get(p_10906, NM(830), SITE(7322))); t11371.next();) { Value u_11003 = t11371.now();
{
const Value t11372 = u_11003; needObject(t11372); Value x_11004 = get(t11372, NM(0), SITE(7323)); Value w_11005 = get(t11372, NM(32), SITE(7324)); Value k_11006 = get(t11372, NM(107), SITE(7325));
if (equal(k_11006, TX(623))) {
{
(void)({ const Value t11373 = S37_10939; ({ const Value t11374[] = {Value((num(add(x_11004, Value((num(w_11005) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f700(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11373, NM(227), SITE(7326), t11374, uint32_t(5)); }); });
(void)({ const Value t11375 = S37_10939; ({ const Value t11376[] = {Value((num(add(x_11004, Value((num(w_11005) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f700(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11375, NM(227), SITE(7327), t11376, uint32_t(6)); }); });
(void)({ const Value t11377 = S37_10939; ({ const Value t11378[] = {add(add(x_11004, Value((num(w_11005) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f700(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11377, NM(207), SITE(7328), t11378, uint32_t(4)); }); });
}
} else {
if (equal(k_11006, TX(619))) {
{
(void)({ const Value t11379 = S37_10939; ({ const Value t11380[] = {x_11004, Value(0.0), w_11005, Value(2.15), f700(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11379, NM(227), SITE(7329), t11380, uint32_t(5)); }); });
(void)({ const Value t11381 = S37_10939; ({ const Value t11382[] = {add(x_11004, Value(0.05)), Value(0.22), Value((num(w_11005) - 0.1)), Value(1.66), ({ const Value t11383[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_10908))))}; call(css11_10903, undefined, t11383, uint32_t(2)); }), Value(false)}; invoke(t11381, NM(227), SITE(7330), t11382, uint32_t(6)); }); });
(void)({ Value t11384 = add(x_11004, Value(0.05)); double t11385 = (num(w_11005) - 0.1); f713(S37_10939, t11384, 0.24, t11385, 1.62, 5.0, add(get(u_11003, NM(86), SITE(7331)), Value(40.0)), Value(1.0), r_10916, heap5_10944); });
(void)f710(1.12, heap5_10944, c2_10902, G14_10915, css11_10903, I2_10918, T4_10896, n3_10908);
(void)({ const Value t11386 = S37_10939; ({ const Value t11387[] = {x_11004, Value(1.9), w_11005, Value(0.25), f700(get(T4_10896, NM(833), SITE(7332)), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11386, NM(227), SITE(7333), t11387, uint32_t(6)); }); });
(void)({ const Value t11388 = S37_10939; ({ const Value t11389[] = {listed({listed({listed({add(x_11004, Value((num(w_11005) / 2.0))), Value(0.2)}), listed({add(x_11004, Value((num(w_11005) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_11004, Value((num(w_11005) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_11004, Value((num(w_11005) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_11004, Value((num(w_11005) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_11004, Value((num(w_11005) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11388, NM(205), SITE(7334), t11389, uint32_t(3)); }); });
(void)({ const Value t11390 = glue({TX(628), Value((0.1 + (0.1 * num(n3_10908)))), TX(74)}); set(c2_10902, NM(49), t11390, SITE(7335)); t11390; });
(void)({ const Value t11391 = c2_10902; ({ const Value t11392[] = {({ const Value t11393 = S37_10939; ({ const Value t11394[] = {x_11004}; invoke(t11393, NM(76), SITE(7336), t11394, uint32_t(1)); }); }), ({ const Value t11395 = S37_10939; ({ const Value t11396[] = {Value(2.1), x_11004}; invoke(t11395, NM(198), SITE(7337), t11396, uint32_t(2)); }); }), Value((num(w_11005) * num(get(S37_10939, NM(191), SITE(7338))))), Value((2.1 * num(get(S37_10939, NM(191), SITE(7339)))))}; invoke(t11391, NM(235), SITE(7340), t11392, uint32_t(4)); }); });
}
} else {
if (equal(k_11006, TX(620))) {
{
(void)({ const Value t11397 = S37_10939; ({ const Value t11398[] = {x_11004, Value(0.0), w_11005, Value(0.9), f700(wood4_10921, undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11397, NM(227), SITE(7341), t11398, uint32_t(5)); }); });
(void)({ const Value t11399 = S37_10939; ({ const Value t11400[] = {add(x_11004, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f700(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11399, NM(227), SITE(7342), t11400, uint32_t(5)); }); });
(void)({ const Value t11401 = S37_10939; ({ const Value t11402[] = {add(x_11004, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11403[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_10903, undefined, t11403, uint32_t(2)); }), Value(false)}; invoke(t11401, NM(227), SITE(7343), t11402, uint32_t(6)); }); });
(void)({ const Value t11404 = S37_10939; ({ const Value t11405[] = {add(x_11004, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f700(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11404, NM(227), SITE(7344), t11405, uint32_t(6)); }); });
{ double e_11007 = 0.0;
for (; (e_11007 < 4.0); (e_11007 = (e_11007 + 1.0))) {
(void)({ const Value t11407 = S37_10939; ({ const Value t11408[] = {({ Value t11409 = add(x_11004, Value(0.78)); add(t11409, Value((double(i32(e_11007) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_11007) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f700(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11407, NM(227), SITE(7345), t11408, uint32_t(6)); }); });
} }
(void)({ const Value t11410 = S37_10939; ({ const Value t11411[] = {add(x_11004, Value(0.05)), Value(1.6), Value((num(w_11005) - 0.1)), Value(0.4), f700(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11410, NM(227), SITE(7346), t11411, uint32_t(5)); }); });
(void)({ const Value t11412 = S37_10939; ({ const Value t11413[] = {((equal(land_10907, TX(12)) || equal(land_10907, TX(19))) ? TX(629) : (equal(land_10907, TX(58)) ? ({ const Value t11419 = ({ Value t11415; t11415 = ({ const Value t11416 = get(get(get(K_10894, NM(90), SITE(7347)), NM(62), SITE(7348)), NM(834), SITE(7349)); if (t11416.none()) goto L11414; element(t11416, get(({ const Value t11417 = get(K_10894, NM(90), SITE(7350)); ({ const Value t11418[] = {get(K_10894, NM(81), SITE(7351))}; invoke(t11417, NM(64), SITE(7352), t11418, uint32_t(1)); }); }), NM(67), SITE(7353))); }); L11414: t11415; }); truthy(t11419) ? t11419 : TX(630); }) : (truthy(({ Value t11421; t11421 = ({ const Value t11422 = get(get(get(K_10894, NM(90), SITE(7354)), NM(62), SITE(7355)), NM(835), SITE(7356)); if (t11422.none()) goto L11420; element(t11422, get(({ const Value t11423 = get(K_10894, NM(90), SITE(7357)); ({ const Value t11424[] = {get(K_10894, NM(81), SITE(7358))}; invoke(t11423, NM(64), SITE(7359), t11424, uint32_t(1)); }); }), NM(67), SITE(7360))); }); L11420: t11421; })) ? TX(631) : (equal(land_10907, TX(634)) ? TX(632) : TX(633))))), add(x_11004, Value((num(w_11005) / 2.0))), Value(1.7), Value(0.26), TX(635), Value(700.0), TX(34)}; invoke(t11412, NM(60), SITE(7361), t11413, uint32_t(7)); }); });
if (less(get(S37_10939, NM(191), SITE(7362)), Value(12.0), 1)) {
{
(void)({ const Value t11425 = c2_10902; invoke(t11425, NM(54), SITE(7363), nullptr, uint32_t(0)); });
{ double e_11008 = 0.0;
for (; (e_11008 < 3.0); (e_11008 = (e_11008 + 1.0))) {
{
Value t_11009 = ({ Value t11427 = get(K_10894, NM(94), SITE(7364)); f45(t11427, 0.4, e_11008, Value(3.0), undefined); });
(void)({ const double t11429 = ({ double t11428 = ((num(al_10917) * num(q2_10909)) * 0.3); (t11428 * (1.0 - num(t_11009))); }); set(c2_10902, NM(151), Value(t11429), SITE(7365)); t11429; });
(void)({ const Value t11430 = S37_10939; ({ const Value t11431[] = {({ Value t11434 = add(x_11004, Value(0.33)); add(t11434, Value((0.05 * num(({ const Value t11432[] = {Value(({ double t11433 = (num(t_11009) * 7.0); (t11433 + e_11008); }))}; call(G.sin6_859, undefined, t11432, uint32_t(1)); }))))); }), Value((1.05 + (num(t_11009) * 0.5))), Value((0.05 + (0.06 * num(t_11009)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11430, NM(207), SITE(7366), t11431, uint32_t(4)); }); });
}
} }
(void)({ const Value t11435 = c2_10902; invoke(t11435, NM(61), SITE(7367), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_11006, TX(621))) {
{
(void)({ const Value t11436 = S37_10939; ({ const Value t11437[] = {add(x_11004, Value(0.05)), Value(0.0), Value((num(w_11005) - 0.1)), Value(1.75), f700(wood4_10921, undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11436, NM(227), SITE(7368), t11437, uint32_t(5)); }); });
{ double e_11010 = 0.0;
for (; (e_11010 < 4.0); (e_11010 = (e_11010 + 1.0))) {
{ double g_11011 = 0.0;
for (; (g_11011 < 4.0); (g_11011 = (g_11011 + 1.0))) {
(void)({ const Value t11440 = S37_10939; ({ const Value t11441[] = {({ Value t11443 = add(x_11004, Value(0.1)); add(t11443, Value((({ double t11442 = g_11011; (t11442 * (num(w_11005) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_11010 * 0.38))), Value((((num(w_11005) - 0.2) / 4.0) - 0.03)), Value(0.3), f700((less(({ const Value t11445[] = {get(u_11003, NM(86), SITE(7370)), Value(e_11010), Value(g_11011)}; call(r_10916, undefined, t11445, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G14_10915, double(i32((num(({ const Value t11444[] = {Value(e_11010), Value(g_11011), get(u_11003, NM(86), SITE(7369))}; call(r_10916, undefined, t11444, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11440, NM(227), SITE(7371), t11441, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_11012 = equal(k_11006, TX(618)); double y02_11013 = (till2_11012 ? 1.05 : 0.08); double h4_11014 = (till2_11012 ? 1.1 : 1.95);
(void)({ const Value t11446 = S37_10939; ({ const Value t11447[] = {x_11004, Value((till2_11012 ? 0.0 : 0.0)), w_11005, Value((till2_11012 ? 0.95 : 2.06)), f700(wood4_10921, undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11446, NM(227), SITE(7372), t11447, uint32_t(5)); }); });
if (till2_11012) {
(void)({ const Value t11448 = S37_10939; ({ const Value t11449[] = {x_11004, Value(1.0), w_11005, Value(1.2), f700(({ const Value t11450 = wood4_10921; ({ const Value t11451[] = {Value(function(w714, "", 1, {}, 2))}; invoke(t11450, NM(41), SITE(7373), t11451, uint32_t(1)); }); }), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11448, NM(227), SITE(7374), t11449, uint32_t(6)); }); });
}
(void)({ Value t11452 = add(x_11004, Value(0.03)); double t11453 = (num(w_11005) - 0.06); f713(S37_10939, t11452, y02_11013, t11453, h4_11014, (till2_11012 ? 4.0 : 5.0), add(get(u_11003, NM(86), SITE(7375)), Value(20.0)), Value(till2_11012), r_10916, heap5_10944); });
(void)f710(MISSING, heap5_10944, c2_10902, G14_10915, css11_10903, I2_10918, T4_10896, n3_10908);
(void)({ const Value t11454 = S37_10939; ({ const Value t11455[] = {({ const Value t11458 = ({ const Value t11456 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11457[] = {Value(0.0), Value((till2_11012 ? 4.0 : 5.0))}; invoke(t11456, NM(187), SITE(7376), t11457, uint32_t(2)); }); }); ({ const Value t11459[] = {Value(function(w715, "", 1, {x_11004, Value(y02_11013), Value(h4_11014), Value(till2_11012), w_11005}, 2))}; invoke(t11458, NM(41), SITE(7377), t11459, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11454, NM(205), SITE(7378), t11455, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_10948 = ({ const Value t11460[] = {Value((num(H5_10940) - 0.28)), Value(2.5)}; call(G.min6_856, undefined, t11460, uint32_t(2)); }); Value cx_10949 = ({ Value t11461 = get(p_10906, NM(827), SITE(7379)); add(t11461, Value((num(get(p_10906, NM(81), SITE(7380))) * 0.4))); }); Value Q_10950 = listed({({ const Value t11462 = Z5_10938; ({ const Value t11463[] = {cx_10949}; invoke(t11462, NM(76), SITE(7381), t11463, uint32_t(1)); }); }), ({ const Value t11464 = Z5_10938; ({ const Value t11465[] = {high4_10948, cx_10949}; invoke(t11464, NM(198), SITE(7382), t11465, uint32_t(2)); }); })}); double hr_10951 = Jmod(num(get(get(K_10894, NM(92), SITE(7383)), NM(93), SITE(7384))), 24.0);
if (less(H5_10940, Value(2.55), 1)) {
{
(void)({ const Value t11466 = Z5_10938; ({ const Value t11467[] = {cx_10949, high4_10948, Value(0.2), f700(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11466, NM(207), SITE(7385), t11467, uint32_t(4)); }); });
(void)({ const Value t11468 = f700(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908); set(c2_10902, NM(131), t11468, SITE(7386)); t11468; });
(void)({ const Value t11470 = ({ const Value t11469[] = {Value(0.8), Value((0.035 * num(get(Z5_10938, NM(191), SITE(7387)))))}; call(G.max6_857, undefined, t11469, uint32_t(2)); }); set(c2_10902, NM(135), t11470, SITE(7388)); t11470; });
(void)({ const Value t11471 = c2_10902; invoke(t11471, NM(132), SITE(7389), nullptr, uint32_t(0)); });
for (Walk t11472(listed({listed({Value((hr_10951 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_10951, 1.0)), Value(0.155)})})); t11472.next();) { const Value t11473 = listOf(t11472.now()); Value ang_11017 = element(t11473, 0.0); Value l_11018 = element(t11473, 1.0);
{
(void)({ const Value t11474 = c2_10902; ({ Arr* t11475 = array(1); spread(t11475, Q_10950); const Value t11475r = invoke(t11474, NM(139), SITE(7390), t11475->a, uint32_t(t11475->n)); keep(t11475); t11475r; }); });
(void)({ const Value t11476 = c2_10902; ({ const Value t11477[] = {({ Value t11481 = element(Q_10950, 0.0); add(t11481, Value(({ double t11480 = (num(({ const Value t11478[] = {Value(({ double t11479 = (num(ang_11017) * 2.0); (t11479 * num(G.PI6_862)); }))}; call(G.sin6_859, undefined, t11478, uint32_t(1)); })) * num(l_11018)); (t11480 * num(get(Z5_10938, NM(191), SITE(7391)))); }))); }), Value(({ Value t11485 = element(Q_10950, 1.0); (num(t11485) - ({ double t11484 = (num(({ const Value t11482[] = {Value(({ double t11483 = (num(ang_11017) * 2.0); (t11483 * num(G.PI6_862)); }))}; call(G.cos6_860, undefined, t11482, uint32_t(1)); })) * num(l_11018)); (t11484 * num(get(Z5_10938, NM(191), SITE(7392)))); })); }))}; invoke(t11476, NM(138), SITE(7393), t11477, uint32_t(2)); }); });
}
}
(void)({ const Value t11486 = c2_10902; invoke(t11486, NM(136), SITE(7394), nullptr, uint32_t(0)); });
}
}
if (less(H5_10940, Value(2.7), 1)) {
{
Value tx_11019 = ({ Value t11487 = get(p_10906, NM(829), SITE(7395)); add(t11487, Value((num(get(p_10906, NM(81), SITE(7396))) * 0.2))); }); double f3_11020 = double(i32((num(get(K_10894, NM(94), SITE(7397))) * 0.7)) | i32(0.0));
(void)({ const Value t11488 = S37_10939; ({ const Value t11489[] = {Value((num(tx_11019) - 0.5)), Value((num(H5_10940) - 0.8)), Value(1.0), Value(0.58), f700(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11488, NM(227), SITE(7398), t11489, uint32_t(5)); }); });
(void)({ const Value t11490 = S37_10939; ({ const Value t11491[] = {Value((num(tx_11019) - 0.45)), Value((num(H5_10940) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11492[] = {({ const Value t11495 = ({ Value t11494 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11494, double(i32((num(({ const Value t11493[] = {Value(f3_11020)}; call(G.hash2_866, undefined, t11493, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11496[] = {Value(function(w716, "", 1, {Value(f3_11020)}, 2))}; invoke(t11495, NM(41), SITE(7399), t11496, uint32_t(1)); }); }), Value(1.0)}; call(css11_10903, undefined, t11492, uint32_t(2)); }), Value(false)}; invoke(t11490, NM(227), SITE(7400), t11491, uint32_t(6)); }); });
}
}
for (Walk t11497(listed({Value(26.2), Value(27.7)})); t11497.next();) { Value z_11022 = t11497.now();
{
Value V3_11023 = ({ const Value t11498[] = {z_11022}; call(box10_10901, undefined, t11498, uint32_t(1)); }); Value m3_11024 = ({ const Value t11499[] = {Value(2.0), Value(Jround(((num(b_10942) - num(a2_10941)) / 3.0)))}; call(G.max6_857, undefined, t11499, uint32_t(2)); });
{ double e_11025 = 0.0;
for (; less(Value(e_11025), m3_11024, 0); (e_11025 = (e_11025 + 1.0))) {
{
Value x_11026 = add(a2_10941, Value((({ double t11501 = (e_11025 + 0.5); (t11501 * (num(b_10942) - num(a2_10941))); }) / num(m3_11024))));
(void)({ const Value t11502 = V3_11023; ({ const Value t11503[] = {Value((num(x_11026) - 0.6)), Value((num(H5_10940) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11504[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_10908))))}; call(css11_10903, undefined, t11504, uint32_t(2)); }), Value(false)}; invoke(t11502, NM(227), SITE(7401), t11503, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11507 = less(H5_10940, Value(2.6), 1); !t11507 ? Value(t11507) : ({ const Value t11505 = listed({TX(58), TX(57), TX(10), TX(11)}); ({ const Value t11506[] = {land_10907}; invoke(t11505, NM(241), SITE(7402), t11506, uint32_t(1)); }); }); }))) {
{
Value V3_11027 = ({ const Value t11508[] = {Value(27.1)}; call(box10_10901, undefined, t11508, uint32_t(1)); }); Value x_11028 = (truthy(get(p_10906, NM(398), SITE(7406))) ? Value((num(({ Value t11509 = element(get(p_10906, NM(398), SITE(7403)), 0.0); add(t11509, element(get(p_10906, NM(398), SITE(7404)), 1.0)); })) / 2.0)) : get(p_10906, NM(827), SITE(7405))); double l_11029 = (0.75 * num(({ const Value t11510[] = {({ const Value t11511[] = {Value((num(get(K_10894, NM(94), SITE(7407))) * 5.0))}; call(G.cos6_860, undefined, t11511, uint32_t(1)); })}; call(G.abs5_858, undefined, t11510, uint32_t(1)); })));
(void)({ const Value t11512 = V3_11027; ({ const Value t11513[] = {Value((num(x_11028) - 0.02)), Value((num(H5_10940) - 0.34)), Value(0.04), Value(0.34), f700(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11512, NM(227), SITE(7408), t11513, uint32_t(6)); }); });
(void)({ const Value t11514 = V3_11027; ({ const Value t11515[] = {Value((num(x_11028) - l_11029)), Value((num(H5_10940) - 0.38)), Value((2.0 * l_11029)), Value(0.05), f700(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11514, NM(227), SITE(7409), t11515, uint32_t(6)); }); });
}
}
Value row7_10952 = Value(array());
if (truthy(get(p_10906, NM(398), SITE(7410)))) {
(void)({ const Value t11516 = row7_10952; ({ const Value t11517[] = {listed({get(G.IN_865, NM(836), SITE(7411)), Value(function(w717, "", 0, {box10_10901, p_10906, T4_10896, css11_10903, I2_10918, n3_10908, r_10916, heap5_10944, c2_10902, G14_10915}, 2))})}; invoke(t11516, NM(5), SITE(7412), t11517, uint32_t(1)); }); });
}
(void)({ const Value t11518 = row7_10952; ({ const Value t11519[] = {listed({add(get(G.IN_865, NM(837), SITE(7413)), Value(0.02)), Value(function(w719, "", 0, {box10_10901, p_10906, wood4_10921, T4_10896, css11_10903, n3_10908, G14_10915, seed2_10898, land_10907, K_10894, I2_10918}, 2))})}; invoke(t11518, NM(5), SITE(7414), t11519, uint32_t(1)); }); });
if (!looseEqual(get(p_10906, NM(798), SITE(7415)), null)) {
(void)({ const Value t11520 = row7_10952; ({ const Value t11521[] = {listed({add(get(G.IN_865, NM(330), SITE(7416)), Value(0.32)), Value(function(w720, "", 0, {box10_10901, p_10906, css11_10903, I2_10918, T4_10896, n3_10908}, 2))}), listed({add(get(G.IN_865, NM(330), SITE(7417)), Value(0.28)), Value(function(w721, "", 0, {box10_10901, p_10906, css11_10903, I2_10918, T4_10896, n3_10908}, 2))})}; invoke(t11520, NM(5), SITE(7418), t11521, uint32_t(2)); }); });
}
Value kit5_10953 = ({ Obj* t11522 = object(2); copyInto(t11522, K_10894); t11522->put(NM(838), I2_10918); Value{t11522}; });
for (Walk t11523(people8_10900); t11523.next();) { Value f3_11044 = t11523.now();
{
Value g_11045 = ({ const Value t11524[] = {kit5_10953}; call(f3_11044, undefined, t11524, uint32_t(1)); });
if (truthy(g_11045)) {
(void)({ const Value t11525 = row7_10952; ({ const Value t11526[] = {g_11045}; invoke(t11525, NM(5), SITE(7419), t11526, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11527 = row7_10952; ({ const Value t11528[] = {Value(function(w722, "", 2, {}, 2))}; invoke(t11527, NM(21), SITE(7420), t11528, uint32_t(1)); }); });
for (Walk t11529(row7_10952); t11529.next();) { Value e_11048 = t11529.now();
(void)({ const Value t11530 = e_11048; const Value t11531 = element(t11530, Value(1.0)); call(t11531, t11530, nullptr, uint32_t(0)); });
}
if (less(n3_10908, Value(0.9), 0)) {
{
(void)({ const double t11533 = (({ double t11532 = (num(al_10917) * num(q2_10909)); (t11532 * (1.0 - num(n3_10908))); }) * 0.13); set(c2_10902, NM(151), Value(t11533), SITE(7421)); t11533; });
(void)({ const Value t11536 = ({ const Value t11534[] = {({ const Value t11535[] = {get(L2_10905, NM(238), SITE(7422)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc12_10904, undefined, t11535, uint32_t(3)); })}; call(css11_10903, undefined, t11534, uint32_t(1)); }); set(c2_10902, NM(49), t11536, SITE(7423)); t11536; });
for (Walk t11537(W6_10910); t11537.next();) { const Value t11538 = listOf(t11537.now()); Value x_11049 = element(t11538, 0.0); Value y_11050 = element(t11538, 1.0); Value w_11051 = element(t11538, 2.0); Value h4_11052 = element(t11538, 3.0);
{
(void)({ const Value t11539 = c2_10902; invoke(t11539, NM(132), SITE(7424), nullptr, uint32_t(0)); });
{ double e_11053 = 0.15;
for (; less(Value(e_11053), w_11051, 0); (void)(e_11053 = (e_11053 + 2.6))) {
{
(void)({ const Value t11541 = c2_10902; ({ const Value t11542[] = {({ const Value t11543 = B8_10895; ({ const Value t11544[] = {add(x_11049, Value(e_11053))}; invoke(t11543, NM(76), SITE(7425), t11544, uint32_t(1)); }); }), ({ const Value t11545 = B8_10895; ({ const Value t11546[] = {y_11050, x_11049}; invoke(t11545, NM(198), SITE(7426), t11546, uint32_t(2)); }); })}; invoke(t11541, NM(139), SITE(7427), t11542, uint32_t(2)); }); });
(void)({ const Value t11547 = c2_10902; ({ const Value t11548[] = {({ const Value t11549 = B8_10895; ({ const Value t11550[] = {add(add(x_11049, Value(e_11053)), Value(0.7))}; invoke(t11549, NM(76), SITE(7428), t11550, uint32_t(1)); }); }), ({ const Value t11551 = B8_10895; ({ const Value t11552[] = {y_11050, x_11049}; invoke(t11551, NM(198), SITE(7429), t11552, uint32_t(2)); }); })}; invoke(t11547, NM(138), SITE(7430), t11548, uint32_t(2)); }); });
(void)({ const Value t11553 = c2_10902; ({ const Value t11554[] = {({ const Value t11555 = B8_10895; ({ const Value t11556[] = {({ Value t11557 = add(add(x_11049, Value(e_11053)), Value(0.7)); add(t11557, Value((num(h4_11052) * 0.4))); })}; invoke(t11555, NM(76), SITE(7431), t11556, uint32_t(1)); }); }), ({ const Value t11558 = B8_10895; ({ const Value t11559[] = {add(y_11050, h4_11052), x_11049}; invoke(t11558, NM(198), SITE(7432), t11559, uint32_t(2)); }); })}; invoke(t11553, NM(138), SITE(7433), t11554, uint32_t(2)); }); });
(void)({ const Value t11560 = c2_10902; ({ const Value t11561[] = {({ const Value t11562 = B8_10895; ({ const Value t11563[] = {({ Value t11564 = add(x_11049, Value(e_11053)); add(t11564, Value((num(h4_11052) * 0.4))); })}; invoke(t11562, NM(76), SITE(7434), t11563, uint32_t(1)); }); }), ({ const Value t11565 = B8_10895; ({ const Value t11566[] = {add(y_11050, h4_11052), x_11049}; invoke(t11565, NM(198), SITE(7435), t11566, uint32_t(2)); }); })}; invoke(t11560, NM(138), SITE(7436), t11561, uint32_t(2)); }); });
}
} }
(void)({ const Value t11567 = c2_10902; invoke(t11567, NM(134), SITE(7437), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11568 = c2_10902; invoke(t11568, NM(61), SITE(7438), nullptr, uint32_t(0)); });
}
}
for (Walk t11569(({ const Value t11574 = W6_10910; invoke(t11574, NM(3), SITE(7439), nullptr, uint32_t(0)); })); t11569.next();) { const Value t11570 = listOf(t11569.now()); Value i_11054 = element(t11570, 0.0); const Value t11571 = listOf(element(t11570, 1.0)); Value x_11055 = element(t11571, 0.0); Value y_11056 = element(t11571, 1.0); Value w_11057 = element(t11571, 2.0); Value h4_11058 = element(t11571, 3.0); Value t11572 = element(t11571, 4.0); if (t11572.undef()) t11572 = ({ const Value t11573[] = {Value(1.0), Value(Jround((num(w_11057) / 2.1)))}; call(G.max6_857, undefined, t11573, uint32_t(2)); }); Value m3_11059 = t11572;
{
(void)({ const Value t11575 = B8_10895; ({ const Value t11576[] = {x_11055, y_11056, w_11057, h4_11058, null}; invoke(t11575, NM(227), SITE(7440), t11576, uint32_t(5)); }); });
(void)({ const Value t11577 = B8_10895; ({ const Value t11578[] = {({ const Value t11579 = global(NM(126), SITE(7441)); ({ const Value t11580[] = {made(SHAPE(9), {Value((num(m3_11059) - 1.0))}), Value(function(w723, "", 2, {x_11055, w_11057, m3_11059, y_11056, h4_11058}, 2))}; invoke(t11579, NM(127), SITE(7442), t11580, uint32_t(2)); }); }), ({ const Value t11581[] = {Value(1.0), Value((0.05 * num(get(B8_10895, NM(191), SITE(7443)))))}; call(G.max6_857, undefined, t11581, uint32_t(2)); }), Value(0.85)}; invoke(t11577, NM(205), SITE(7444), t11578, uint32_t(3)); }); });
if ((less(q2_10909, Value(0.3), 1) && less(({ const Value t11582[] = {i_11054, Value(60.0)}; call(r_10916, undefined, t11582, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11062 = add(add(x_11055, Value(((double(i32((num(({ const Value t11583[] = {i_11054, Value(61.0)}; call(r_10916, undefined, t11583, uint32_t(2)); })) * num(m3_11059))) | i32(0.0)) * num(w_11057)) / num(m3_11059)))), Value(0.1));
(void)({ const Value t11584 = B8_10895; ({ const Value t11585[] = {s2_11062, add(y_11056, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t11586 = T4_10896; ({ const Value t11587[] = {(less(({ const Value t11588[] = {i_11054, Value(62.0)}; call(r_10916, undefined, t11588, uint32_t(2)); }), Value(0.5), 0) ? get(T4_10896, NM(833), SITE(7445)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t11586, NM(601), SITE(7446), t11587, uint32_t(1)); }); })}; invoke(t11584, NM(227), SITE(7447), t11585, uint32_t(5)); }); });
(void)({ const Value t11589 = B8_10895; ({ const Value t11590[] = {add(s2_11062, Value(0.08)), add(y_11056, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t11591 = T4_10896; ({ const Value t11592[] = {element(G14_10915, double(i32((num(({ const Value t11593[] = {i_11054, Value(63.0)}; call(r_10916, undefined, t11593, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t11591, NM(601), SITE(7448), t11592, uint32_t(1)); }); }), Value(false)}; invoke(t11589, NM(227), SITE(7449), t11590, uint32_t(6)); }); });
}
}
}
}
Value o_10922 = ({ const Value t11597 = ({ Value t11595; t11595 = ({ const Value t11596 = live3_10899; if (t11596.none()) goto L11594; get(t11596, NM(425), SITE(7450)); }); L11594: t11595; }); truthy(t11597) ? t11597 : Value(0.0); });
if (equal(kind3_10914, TX(624))) {
{
double w_11063 = (num(dw_10912) / 2.0);
for (Walk t11598(listed({Value((-1.0)), Value(1.0)})); t11598.next();) { Value s2_11064 = t11598.now();
{
Value x_11065 = ({ Value t11599 = add(dx_10911, Value((less(s2_11064, Value(0.0), 1) ? w_11063 : 0.0))); add(t11599, Value((((num(s2_11064) * num(o_10922)) * w_11063) * 0.86))); });
(void)({ const Value t11600 = B8_10895; ({ const Value t11601[] = {x_11065, Value(0.0), Value(w_11063), dh_10913, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t11600, NM(227), SITE(7451), t11601, uint32_t(7)); }); });
(void)({ const Value t11602 = B8_10895; ({ const Value t11603[] = {listed({listed({listed({add(x_11065, Value((less(s2_11064, Value(0.0), 0) ? (w_11063 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11065, Value((less(s2_11064, Value(0.0), 0) ? (w_11063 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t11602, NM(205), SITE(7452), t11603, uint32_t(3)); }); });
}
}
(void)({ const Value t11604 = B8_10895; ({ const Value t11605[] = {Value((num(dx_10911) - 0.06)), dh_10913, add(dw_10912, Value(0.12)), Value(0.14), ({ const Value t11606 = T4_10896; ({ const Value t11607[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11606, NM(601), SITE(7453), t11607, uint32_t(1)); }); })}; invoke(t11604, NM(227), SITE(7454), t11605, uint32_t(5)); }); });
}
} else {
if (equal(kind3_10914, TX(636))) {
{
(void)({ const Value t11608 = c2_10902; invoke(t11608, NM(54), SITE(7455), nullptr, uint32_t(0)); });
(void)({ const Value t11609 = al_10917; set(c2_10902, NM(151), t11609, SITE(7456)); t11609; });
(void)({ const Value t11610 = c2_10902; invoke(t11610, NM(132), SITE(7457), nullptr, uint32_t(0)); });
(void)({ const Value t11611 = c2_10902; ({ const Value t11612[] = {({ const Value t11613 = B8_10895; ({ const Value t11614[] = {dx_10911}; invoke(t11613, NM(76), SITE(7458), t11614, uint32_t(1)); }); }), ({ const Value t11615 = B8_10895; ({ const Value t11616[] = {dh_10913, dx_10911}; invoke(t11615, NM(198), SITE(7459), t11616, uint32_t(2)); }); }), Value((num(dw_10912) * num(get(B8_10895, NM(191), SITE(7460))))), Value((num(dh_10913) * num(get(B8_10895, NM(191), SITE(7461)))))}; invoke(t11611, NM(227), SITE(7462), t11612, uint32_t(4)); }); });
(void)({ const Value t11617 = c2_10902; invoke(t11617, NM(254), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11618 = B8_10895; ({ const Value t11619[] = {dx_10911, Value(0.0), dw_10912, dh_10913, f700(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11618, NM(227), SITE(7464), t11619, uint32_t(5)); }); });
(void)({ const Value t11620 = B8_10895; ({ const Value t11621[] = {add(dx_10911, Value(0.3)), Value(0.06), Value((num(dw_10912) - 0.6)), Value((num(dh_10913) - 0.34)), f700(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908)}; invoke(t11620, NM(227), SITE(7465), t11621, uint32_t(5)); }); });
(void)({ const Value t11622 = B8_10895; ({ const Value t11623[] = {add(dx_10911, Value((num(dw_10912) / 2.0))), Value(1.62), Value(0.2), ({ const Value t11624[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_10903, undefined, t11624, uint32_t(2)); })}; invoke(t11622, NM(207), SITE(7466), t11623, uint32_t(4)); }); });
(void)({ const Value t11625 = B8_10895; ({ const Value t11626[] = {dx_10911, Value(0.0), dw_10912, Value(0.07), f700(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_10903, I2_10918, T4_10896, n3_10908), Value(false)}; invoke(t11625, NM(227), SITE(7467), t11626, uint32_t(6)); }); });
(void)({ const Value t11627 = B8_10895; ({ const Value t11628[] = {dx_10911, Value((num(dh_10913) - 0.12)), dw_10912, Value(0.08), ({ const Value t11629[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_10903, undefined, t11629, uint32_t(2)); }), Value(false)}; invoke(t11627, NM(227), SITE(7468), t11628, uint32_t(6)); }); });
if (less(o_10922, Value(0.004), 1)) {
for (Walk t11630(({ const Value t11636 = ({ Value t11632; t11632 = ({ const Value t11634 = ({ const Value t11633 = live3_10899; if (t11633.none()) goto L11631; get(t11633, NM(839), SITE(7469)); }); if (t11634.none()) goto L11631; const Value t11635 = get(t11634, NM(840), SITE(7470)); if (t11635.none()) goto L11631; call(t11635, t11634, nullptr, uint32_t(0)); }); L11631: t11632; }); truthy(t11636) ? t11636 : Value(array()); })); t11630.next();) { Value f3_11067 = t11630.now();
(void)({ const Value t11639 = ({ const Value t11637[] = {({ Obj* t11638 = object(2); copyInto(t11638, K_10894); t11638->put(NM(838), I2_10918); Value{t11638}; })}; call(f3_11067, undefined, t11637, uint32_t(1)); }); const Value t11640 = element(t11639, Value(1.0)); call(t11640, t11639, nullptr, uint32_t(0)); });
}
}
double w_11066 = (num(dw_10912) / 2.0);
for (Walk t11641(listed({Value((-1.0)), Value(1.0)})); t11641.next();) { Value s2_11068 = t11641.now();
{
Value x_11069 = ({ Value t11643 = add(dx_10911, Value((less(s2_11068, Value(0.0), 1) ? w_11066 : 0.0))); add(t11643, Value(((num(s2_11068) * num(({ const Value t11642[] = {o_10922, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11642, uint32_t(3)); }))) * w_11066))); });
(void)({ const Value t11644 = B8_10895; ({ const Value t11645[] = {x_11069, Value(0.0), Value(w_11066), dh_10913, ({ const Value t11646 = T4_10896; ({ const Value t11647[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t11646, NM(601), SITE(7471), t11647, uint32_t(1)); }); })}; invoke(t11644, NM(227), SITE(7472), t11645, uint32_t(5)); }); });
(void)({ const Value t11648 = B8_10895; ({ const Value t11649[] = {x_11069, Value(1.0), Value(w_11066), Value(0.16), ({ const Value t11650[] = {({ const Value t11651 = T4_10896; ({ const Value t11652[] = {get(T4_10896, NM(833), SITE(7473))}; invoke(t11651, NM(601), SITE(7474), t11652, uint32_t(1)); }); })}; call(css11_10903, undefined, t11650, uint32_t(1)); }), Value(false)}; invoke(t11648, NM(227), SITE(7475), t11649, uint32_t(6)); }); });
(void)({ const Value t11653 = B8_10895; ({ const Value t11654[] = {listed({listed({listed({add(x_11069, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11069, Value(w_11066))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11069, Value(w_11066))) - 0.1)), Value((num(dh_10913) - 0.14))}), listed({add(x_11069, Value(0.1)), Value((num(dh_10913) - 0.14))}), listed({add(x_11069, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t11653, NM(205), SITE(7476), t11654, uint32_t(3)); }); });
(void)({ const Value t11655 = B8_10895; ({ const Value t11656[] = {add(x_11069, Value((w_11066 / 2.0))), Value(1.66), Value(0.21), ({ const Value t11657 = T4_10896; ({ const Value t11658[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t11657, NM(601), SITE(7477), t11658, uint32_t(1)); }); })}; invoke(t11655, NM(207), SITE(7478), t11656, uint32_t(4)); }); });
(void)({ const Value t11659 = B8_10895; ({ const Value t11660[] = {add(x_11069, Value((w_11066 / 2.0))), Value(1.66), Value(0.16), ({ const Value t11661[] = {({ const Value t11662[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_10908}; call(mixc12_10904, undefined, t11662, uint32_t(3)); }), Value(0.95)}; call(css11_10903, undefined, t11661, uint32_t(2)); })}; invoke(t11659, NM(207), SITE(7479), t11660, uint32_t(4)); }); });
}
}
(void)({ const Value t11663 = c2_10902; invoke(t11663, NM(61), SITE(7480), nullptr, uint32_t(0)); });
(void)({ const Value t11664 = B8_10895; ({ const Value t11665[] = {Value((num(dx_10911) - 0.06)), dh_10913, add(dw_10912, Value(0.12)), Value(0.1), ({ const Value t11666 = T4_10896; ({ const Value t11667[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11666, NM(601), SITE(7481), t11667, uint32_t(1)); }); })}; invoke(t11664, NM(227), SITE(7482), t11665, uint32_t(5)); }); });
}
} else {
{
double w_11070 = (num(dw_10912) * (1.0 - (0.8 * num(({ const Value t11668[] = {o_10922, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11668, uint32_t(3)); }))))); Value D22_11071 = ({ const Value t11669 = get(R3_10897, NM(841), SITE(7483)); truthy(t11669) ? t11669 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11072 = ({ const Value t11670 = T4_10896; ({ const Value t11671[] = {D22_11071}; invoke(t11670, NM(601), SITE(7484), t11671, uint32_t(1)); }); });
(void)({ const Value t11672 = B8_10895; ({ const Value t11673[] = {listed({listed({dx_10911, Value(0.0)}), listed({add(dx_10911, Value(w_11070)), Value((0.1 * num(o_10922)))}), listed({add(dx_10911, Value(w_11070)), Value((num(dh_10913) - (0.1 * num(o_10922))))}), listed({dx_10911, dh_10913})}), null}; invoke(t11672, NM(242), SITE(7485), t11673, uint32_t(2)); }); });
(void)({ const Value t11674 = B8_10895; ({ const Value t11675[] = {dx_10911, Value(0.0), Value(w_11070), Value(0.7), f3_11072}; invoke(t11674, NM(227), SITE(7486), t11675, uint32_t(5)); }); });
(void)({ const Value t11676 = B8_10895; ({ const Value t11677[] = {dx_10911, Value((num(dh_10913) - 0.16)), Value(w_11070), Value(0.16), f3_11072, Value(false)}; invoke(t11676, NM(227), SITE(7487), t11677, uint32_t(6)); }); });
(void)({ const Value t11678 = B8_10895; ({ const Value t11679[] = {dx_10911, Value(0.0), Value((w_11070 * 0.13)), dh_10913, f3_11072, Value(false)}; invoke(t11678, NM(227), SITE(7488), t11679, uint32_t(6)); }); });
(void)({ const Value t11680 = B8_10895; ({ const Value t11681[] = {add(dx_10911, Value((w_11070 * 0.87))), Value(0.0), Value((w_11070 * 0.13)), dh_10913, f3_11072, Value(false)}; invoke(t11680, NM(227), SITE(7489), t11681, uint32_t(6)); }); });
(void)({ const Value t11682 = B8_10895; ({ const Value t11683[] = {add(dx_10911, Value((w_11070 * 0.92))), Value(1.02), Value(0.05), ({ const Value t11684 = T4_10896; ({ const Value t11685[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t11684, NM(601), SITE(7490), t11685, uint32_t(1)); }); })}; invoke(t11682, NM(207), SITE(7491), t11683, uint32_t(4)); }); });
(void)({ const Value t11686 = B8_10895; ({ const Value t11687[] = {Value((num(dx_10911) - 0.07)), Value(0.0), Value(0.07), dh_10913, f3_11072, Value(false)}; invoke(t11686, NM(227), SITE(7492), t11687, uint32_t(6)); }); });
(void)({ const Value t11688 = B8_10895; ({ const Value t11689[] = {add(dx_10911, dw_10912), Value(0.0), Value(0.07), dh_10913, f3_11072, Value(false)}; invoke(t11688, NM(227), SITE(7493), t11689, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 27417
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11277 = c.fn->held_()[0]; const double z_11284 = num(c.fn->held_()[1]); const Value i_11278 = c.fn->held_()[2]; const Value s2_11280 = c.fn->held_()[3]; const double x_11285 = num(c.fn->held_()[4]); const double px3_11286 = num(c.fn->held_()[5]); const Value ahead2_11282 = c.fn->held_()[6]; const Value c2_11283 = c.fn->held_()[7]; const Value me_11279 = c.fn->held_()[8];   
double m3_11287 = ({ Value t12210 = get(K_11277, NM(154), SITE(7847)); (num(t12210) / num(add(Value(z_11284), get(K_11277, NM(249), SITE(7848))))); }); double sx_11289 = ((num(s2_11280) - num(get(i_11278, NM(81), SITE(7849)))) + x_11285); Value a2_11290 = f764((px3_11286 + 0.4), 1.4, get(G.AT_869, NM(845), SITE(7850)), K_11277, i_11278); Value b_11291 = (truthy(ahead2_11282) ? f764((sx_11289 + 0.98), 0.9, Value(z_11284), K_11277, i_11278) : f764((sx_11289 + 0.1), 0.86, Value(16.8), K_11277, i_11278)); Value mid6_11292 = (truthy(ahead2_11282) ? f764((sx_11289 + 0.1), (-0.35), Value(z_11284), K_11277, i_11278) : f764(((px3_11286 + sx_11289) / 2.0), 0.15, Value(17.4), K_11277, i_11278));
if (truthy(ahead2_11282)) {
{
Value q2_11299 = f764((sx_11289 - 0.55), 1.3, Value(z_11284), K_11277, i_11278);
(void)({ const Value t12211 = element(q2_11299, 0.0); put(a2_11290, Value(0.0), t12211); t12211; });
(void)({ const Value t12212 = element(q2_11299, 1.0); put(a2_11290, Value(1.0), t12212); t12212; });
}
}
(void)({ const Value t12215 = ({ const Value t12213 = K_11277; ({ const Value t12214[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12213, NM(188), SITE(7851), t12214, uint32_t(1)); }); }); set(c2_11283, NM(131), t12215, SITE(7852)); t12215; });
(void)({ const double t12216 = Jmax(1.2, (0.07 * m3_11287)); set(c2_11283, NM(135), Value(t12216), SITE(7853)); t12216; });
if (equal(get(me_11279, NM(494), SITE(7854)), TX(638))) {
{
(void)({ const Value t12217 = c2_11283; invoke(t12217, NM(132), SITE(7855), nullptr, uint32_t(0)); });
(void)({ const Value t12218 = c2_11283; ({ Arr* t12219 = array(1); spread(t12219, a2_11290); const Value t12219r = invoke(t12218, NM(139), SITE(7856), t12219->a, uint32_t(t12219->n)); keep(t12219); t12219r; }); });
(void)({ const Value t12220 = c2_11283; ({ Arr* t12221 = array(2); spread(t12221, mid6_11292); spread(t12221, b_11291); const Value t12221r = invoke(t12220, NM(322), SITE(7857), t12221->a, uint32_t(t12221->n)); keep(t12221); t12221r; }); });
(void)({ const Value t12222 = c2_11283; invoke(t12222, NM(136), SITE(7858), nullptr, uint32_t(0)); });
}
}
const Value t12223 = listOf(f764((sx_11289 + 0.55), 0.0, Value(z_11284), K_11277, i_11278)); Value X_11293 = element(t12223, 0.0); Value Y_11294 = element(t12223, 1.0); Value tint4_11295 = Value(function(w765, "tint4", 1, {K_11277}, 2));
(void)f465(c2_11283, X_11293, Y_11294, Value(m3_11287), ({ Obj* t12224 = object(7); t12224->put(NM(84), (equal(get(me_11279, NM(494), SITE(7859)), TX(638)) ? TX(638) : TX(47))); t12224->put(NM(85), Value((truthy(ahead2_11282) ? 1.0 : (-1.0)))); t12224->put(NM(94), get(K_11277, NM(94), SITE(7860))); copyInto(t12224, G.DRIVER_894); copyInto(t12224, ((equal(get(get(get(K_11277, NM(90), SITE(7861)), NM(62), SITE(7862)), NM(1), SITE(7863)), TX(40)) && !truthy(({ const Value t12227 = get(get(K_11277, NM(90), SITE(7864)), NM(62), SITE(7865)); ({ const Value t12228[] = {get(K_11277, NM(90), SITE(7866)), get(i_11278, NM(81), SITE(7867))}; invoke(t12227, NM(853), SITE(7868), t12228, uint32_t(2)); }); }))) ? ({ const Value t12225[] = {K_11277, ({ Obj* t12226 = object(2); copyInto(t12226, G.DRIVER_894); t12226->put(NM(9), TX(613)); Value{t12226}; })}; call(G.outfit_854, undefined, t12225, uint32_t(2)); }) : Value(0.0))); t12224->put(NM(255), tint4_11295); t12224->put(NM(195), ({ const Value t12229 = K_11277; ({ const Value t12230[] = {({ const Value t12231 = K_11277; ({ const Value t12232[] = {get(K_11277, NM(195), SITE(7869)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12231, NM(189), SITE(7870), t12232, uint32_t(3)); }); }), Value(0.85)}; invoke(t12229, NM(188), SITE(7871), t12230, uint32_t(2)); }); })); Value{t12224}; }));
return undefined;
}
// function 28198
Value w847(const Call& c) { (void)c;     Value a2_11644 = c[0]; 
return ({ const Value t13451 = a2_11644; ({ const Value t13452[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t13451, NM(892), SITE(8551), t13452, uint32_t(2)); }); });
}
// function 29381
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12054 = c[0]; 
Value a2_12055 = ({ const Value t16092 = S37_12054; ({ const Value t16093[] = {({ Obj* t16094 = object(8); copyInto(t16094, ({ const Value t16095 = S37_12054; ({ const Value t16096[] = {TX(653)}; invoke(t16095, NM(877), SITE(10314), t16096, uint32_t(1)); }); })); t16094->put(NM(617), TX(953)); t16094->put(NM(102), TX(1105)); t16094->put(NM(103), TX(1105)); t16094->put(NM(625), TX(307)); t16094->put(NM(112), Value(0.0)); t16094->put(NM(113), Value(0.0)); t16094->put(NM(115), Value(0.0)); Value{t16094}; }), TX(668)}; invoke(t16092, NM(888), SITE(10315), t16093, uint32_t(2)); }); });
(void)({ const Value t16097 = TX(606); set(a2_12055, NM(10), t16097, SITE(10316)); t16097; });
(void)(co_await Each{({ const Value t16098 = a2_12055; ({ const Value t16099[] = {get(S37_12054, NM(0), SITE(10317)), get(S37_12054, NM(74), SITE(10318))}; invoke(t16098, NM(886), SITE(10319), t16099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16100 = a2_12055; ({ const Value t16101[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(606)})}; invoke(t16100, NM(890), SITE(10320), t16101, uint32_t(3)); }); })});
(void)({ const Value t16102 = ({ 0.0; undefined; }); set(a2_12055, NM(10), t16102, SITE(10321)); t16102; });
Value k_12056 = ({ const Value t16103 = S37_12054; ({ const Value t16104[] = {TX(925), TX(32)}; invoke(t16103, NM(888), SITE(10322), t16104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16105 = k_12056; ({ const Value t16106[] = {add(get(S37_12054, NM(0), SITE(10323)), Value(1.0)), get(S37_12054, NM(74), SITE(10324)), made(SHAPE(179), {Value(true)})}; invoke(t16105, NM(886), SITE(10325), t16106, uint32_t(3)); }); })});
(void)({ const double t16107 = 1.0; set(a2_12055, NM(85), Value(t16107), SITE(10326)); t16107; });
(void)(co_await Each{({ const Value t16108 = S37_12054; ({ const Value t16109[] = {({ const Value t16110 = k_12056; ({ const Value t16111[] = {TX(907), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16110, NM(890), SITE(10327), t16111, uint32_t(3)); }); }), ({ const Value t16112 = a2_12055; ({ const Value t16113[] = {TX(743), Value(2.6)}; invoke(t16112, NM(890), SITE(10328), t16113, uint32_t(2)); }); })}; invoke(t16108, NM(232), SITE(10329), t16109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16114 = S37_12054; ({ const Value t16115[] = {({ const Value t16116 = a2_12055; ({ const Value t16117[] = {TX(771), Value(3.0)}; invoke(t16116, NM(890), SITE(10330), t16117, uint32_t(2)); }); }), ({ const Value t16118 = k_12056; ({ const Value t16119[] = {TX(771), Value(3.0)}; invoke(t16118, NM(890), SITE(10331), t16119, uint32_t(2)); }); })}; invoke(t16114, NM(232), SITE(10332), t16115, uint32_t(2)); }); })});
(void)({ const Value t16120 = S37_12054; ({ const Value t16121[] = {TX(939), Value((-16.0)), k_12056}; invoke(t16120, NM(870), SITE(10333), t16121, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16122 = S37_12054; ({ const Value t16123[] = {({ const Value t16124 = k_12056; ({ const Value t16125[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t16124, NM(892), SITE(10334), t16125, uint32_t(2)); }); }), ({ const Value t16126 = a2_12055; ({ const Value t16127[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16126, NM(892), SITE(10335), t16127, uint32_t(2)); }); })}; invoke(t16122, NM(232), SITE(10336), t16123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30109
static Sleeper g1125(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12235 = c.fn->held_()[0]; const Value S37_12231 = c.fn->held_()[1]; const Value i_12236 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17651 = a2_12235; ({ const Value t17652[] = {({ Value t17653 = add(get(S37_12231, NM(0), SITE(11413)), Value(4.0)); add(t17653, Value((num(i_12236) * 0.8))); }), get(G.Z_938, NM(79), SITE(11414))}; invoke(t17651, NM(886), SITE(11415), t17652, uint32_t(2)); }); })});
(void)({ const double t17654 = (-1.0); set(a2_12235, NM(85), Value(t17654), SITE(11416)); t17654; });
(void)(co_await Each{({ const Value t17655 = a2_12235; ({ const Value t17656[] = {({ const Value t17657 = S37_12231; ({ const Value t17658[] = {TX(603), TX(907), TX(452)}; invoke(t17657, NM(887), SITE(11417), t17658, uint32_t(3)); }); }), Value(12.0), made(SHAPE(92), {(truthy(({ const Value t17659 = S37_12231; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(571), SITE(11418), t17660, uint32_t(1)); }); })) ? TX(46) : ({ 0.0; undefined; }))})}; invoke(t17655, NM(890), SITE(11419), t17656, uint32_t(3)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30611
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12364 = c[0]; 
Value a2_12365 = ({ const Value t18531 = S37_12364; ({ const Value t18532[] = {TX(670), TX(32)}; invoke(t18531, NM(888), SITE(11989), t18532, uint32_t(2)); }); });
(void)({ const Value t18533 = TX(606); set(a2_12365, NM(10), t18533, SITE(11990)); t18533; });
(void)(co_await Each{({ const Value t18534 = a2_12365; ({ const Value t18535[] = {get(S37_12364, NM(0), SITE(11991)), Value(23.8)}; invoke(t18534, NM(886), SITE(11992), t18535, uint32_t(2)); }); })});
Value c2_12366 = ({ const Value t18536 = S37_12364; ({ const Value t18537[] = {TX(987), get(a2_12365, NM(0), SITE(11993)), Value(23.84)}; invoke(t18536, NM(895), SITE(11994), t18537, uint32_t(3)); }); }); Value s2_12367 = ({ const Value t18538 = S37_12364; ({ const Value t18539[] = {TX(1025), add(get(a2_12365, NM(0), SITE(11995)), Value(0.75)), Value(23.8), made(SHAPE(177), {TX(69)})}; invoke(t18538, NM(895), SITE(11996), t18539, uint32_t(4)); }); }); Value b_12368 = ({ const Value t18540 = S37_12364; ({ const Value t18541[] = {TX(813), add(get(a2_12365, NM(0), SITE(11997)), Value(0.75)), Value(23.78), made(SHAPE(235), {Value(0.4)})}; invoke(t18540, NM(895), SITE(11998), t18541, uint32_t(4)); }); });
(void)({ const double t18542 = 1.0; set(a2_12365, NM(85), Value(t18542), SITE(11999)); t18542; });
(void)({ const Value t18543 = TX(847); set(a2_12365, NM(433), t18543, SITE(12000)); t18543; });
(void)({ const Value t18544 = S37_12364; ({ const Value t18545[] = {({ const Value t18546 = Value(function(w1182, "", 0, {S37_12364}, 0)); call(t18546, undefined, nullptr, uint32_t(0)); })}; invoke(t18544, NM(283), SITE(12001), t18545, uint32_t(1)); }); });
{ double i_12369 = 0.0;
for (; ({ double t18550 = i_12369; less(Value(t18550), ({ const Value t18548 = S37_12364; ({ const Value t18549[] = {Value(4.0), Value(6.0)}; invoke(t18548, NM(887), SITE(12002), t18549, uint32_t(2)); }); }), 0); }); (i_12369 = (i_12369 + 1.0))) {
(void)(co_await Each{({ const Value t18551 = a2_12365; ({ const Value t18552[] = {({ const Value t18553 = S37_12364; ({ const Value t18554[] = {TX(990), TX(1149), TX(847), TX(992)}; invoke(t18553, NM(887), SITE(12003), t18554, uint32_t(4)); }); }), ({ const Value t18555 = S37_12364; ({ const Value t18556[] = {Value(5.0), Value(11.0)}; invoke(t18555, NM(86), SITE(12004), t18556, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t18557 = S37_12364; ({ const Value t18558[] = {TX(606), ({ 0.0; undefined; })}; invoke(t18557, NM(887), SITE(12005), t18558, uint32_t(2)); }); })})}; invoke(t18551, NM(890), SITE(12006), t18552, uint32_t(3)); }); })});
} }
(void)({ const double t18559 = 0.0; set(a2_12365, NM(433), Value(t18559), SITE(12007)); t18559; });
(void)(co_await Each{({ const Value t18560 = a2_12365; ({ const Value t18561[] = {TX(1035), Value(2.4)}; invoke(t18560, NM(890), SITE(12008), t18561, uint32_t(2)); }); })});
(void)({ const bool t18564 = ({ const bool t18563 = ({ const bool t18562 = true; set(b_12368, NM(896), Value(t18562), SITE(12009)); t18562; }); set(s2_12367, NM(896), Value(t18563), SITE(12010)); t18563; }); set(c2_12366, NM(896), Value(t18564), SITE(12011)); t18564; });
(void)(co_await Each{({ const Value t18565 = a2_12365; ({ const Value t18566[] = {Value(1.0)}; invoke(t18565, NM(892), SITE(12012), t18566, uint32_t(1)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 32939
Value f1315(Value id_12806, double r_12807, Value o_12808, Value f3_12809, Value P14_12801, Value MO_12802) { 
return ({ const Value t21316[] = {id_12806, Value(r_12807), ({ Obj* t21317 = object(5); t21317->put(NM(868), MO_12802); t21317->put(NM(291), Value(1.0)); t21317->put(NM(885), Value(1.0)); t21317->put(NM(463), Value(true)); copyInto(t21317, o_12808); Value{t21317}; }), f3_12809}; call(P14_12801, undefined, t21316, uint32_t(4)); });
}
// tone 36529
Value w1443(const Call& c) { (void)c;   const Value dark4_13364 = c.fn->held_()[0];   
return dark4_13364;
}
// function 37565
Value w1468(const Call& c) { (void)c;     Value a2_13612 = c[0]; Value b_13613 = c[1]; 
return (({ double t23807 = ({ Value t23805 = element(b_13613, 1.0); (num(t23805) - num(element(b_13613, 0.0))); }); (t23807 > ({ Value t23806 = element(a2_13612, 1.0); (num(t23806) - num(element(a2_13612, 0.0))); })); }) ? b_13613 : a2_13612);
}
// metal_ 42131
Value f1606(Value P14_14297) { 
return get(P14_14297, NM(182), SITE(17414));
}
// dirt 43779
Value f1690(Value K_15207, Value R3_15208, Value t_15209, double a2_15210, double b_15211) { Globals& G = *now_; 
const Value t27430 = K_15207; needObject(t27430); Value c2_15212 = get(t27430, NM(99), SITE(18169)); Value PX_15213 = get(t27430, NM(260), SITE(18170)); Value PY_15214 = get(t27430, NM(261), SITE(18171)); Value world_15215 = get(t27430, NM(90), SITE(18172)); Value css11_15216 = get(t27430, NM(188), SITE(18173)); Value mixc12_15217 = get(t27430, NM(189), SITE(18174)); Value L2_15218 = get(t27430, NM(190), SITE(18175)); Value frost_15219 = get(t27430, NM(245), SITE(18176)); Value smear_15220 = get(t27430, NM(343), SITE(18177)); Value WHITE30_15221 = get(t27430, NM(992), SITE(18178)); Value BLACK22_15222 = get(t27430, NM(993), SITE(18179)); Value hash3_15223 = get(t27430, NM(1119), SITE(18180)); Value noise3_15224 = get(t27430, NM(1120), SITE(18181)); Value here3_15225 = get(t27430, NM(91), SITE(18182)); Value white2_15226 = get(t27430, NM(300), SITE(18183)); Value H5_15227 = get(world_15215, NM(338), SITE(18184)); Value sd_15228 = get(world_15215, NM(72), SITE(18185)); Value RR_15229 = ({ const Value t27431 = world_15215; ({ const Value t27432[] = {Value(a2_15210)}; invoke(t27431, NM(379), SITE(18186), t27432, uint32_t(1)); }); }); Value q2_15230 = ({ const Value t27433[] = {get(world_15215, NM(62), SITE(18187)), RR_15229}; call(G.soilOf_59, undefined, t27433, uint32_t(2)); }); Value soil_15231 = ({ const Value t27434[] = {({ const Value t27435[] = {({ const Value t27436 = L2_15218; ({ const Value t27437[] = {q2_15230}; invoke(t27436, NM(229), SITE(18188), t27437, uint32_t(1)); }); }), Value(0.7)}; call(frost_15219, undefined, t27435, uint32_t(2)); }), get(L2_15218, NM(62), SITE(18189)), Value((0.18 * num(get(L2_15218, NM(179), SITE(18190)))))}; call(mixc12_15217, undefined, t27434, uint32_t(3)); }); Value wet6_15232 = ({ const Value t27438[] = {({ const Value t27439 = get(here3_15225, NM(463), SITE(18191)); truthy(t27439) ? t27439 : Value(0.0); })}; call(G.clamp8_1173, undefined, t27438, uint32_t(1)); }); Value body3_15233 = ({ const Value t27440[] = {soil_15231, ({ const Value t27441[] = {({ const Value t27442[] = {soil_15231, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc12_15217, undefined, t27442, uint32_t(3)); }), BLACK22_15222, Value(0.3)}; call(mixc12_15217, undefined, t27441, uint32_t(3)); }), Value((0.75 * num(wet6_15232)))}; call(mixc12_15217, undefined, t27440, uint32_t(3)); }); Value calm2_15234 = ({ const Value t27443[] = {Value((1.0 - (num(smear_15220) / 2.0)))}; call(G.clamp8_1173, undefined, t27443, uint32_t(1)); }); Value e0_15235 = Value(function(w1691, "e0", 1, {world_15215, noise3_15224, sd_15228, calm2_15234}, 2)); Value e1_15236 = Value(function(w1692, "e1", 1, {world_15215, noise3_15224, sd_15228, calm2_15234}, 2));
Value g_15238 = Value(function(w1694, "g", 1, {t_15209}, 2));
(void)({ g_15238; undefined; });
(void)({ const Value t27444[] = {K_15207, R3_15208, e0_15235, e1_15236, Value(a2_15210), Value(b_15211)}; call(G.band_1175, undefined, t27444, uint32_t(6)); });
(void)({ const Value t27446 = ({ const Value t27445[] = {body3_15233}; call(css11_15216, undefined, t27445, uint32_t(1)); }); set(c2_15212, NM(49), t27446, SITE(18192)); t27446; });
(void)({ const Value t27447 = c2_15212; invoke(t27447, NM(134), SITE(18193), nullptr, uint32_t(0)); });
if ((({ Value t27448 = get(t_15209, NM(100), SITE(18194)); less(t27448, get(R3_15208, NM(88), SITE(18195)), 1); }) || ({ Value t27449 = get(t_15209, NM(169), SITE(18196)); less(t27449, get(R3_15208, NM(89), SITE(18197)), 0); }))) {
{
for (Walk t27450(listed({get(t_15209, NM(100), SITE(18198)), get(t_15209, NM(169), SITE(18199))})); t27450.next();) { Value e_15244 = t27450.now();
if ((less(e_15244, get(R3_15208, NM(88), SITE(18200)), 1) && less(e_15244, get(R3_15208, NM(89), SITE(18201)), 0))) {
{
double d_15245 = (equal(e_15244, get(t_15209, NM(100), SITE(18202))) ? (-1.0) : 1.0);
(void)({ const Value t27451 = c2_15212; invoke(t27451, NM(132), SITE(18203), nullptr, uint32_t(0)); });
Value l_15246 = Value(array());
{ double k_15247 = 0.0;
for (; (k_15247 <= 9.0); (k_15247 = (k_15247 + 1.0))) {
{
double z_15248 = (28.0 + ((8.0 * k_15247) / 9.0));
(void)({ const Value t27453 = l_15246; ({ const Value t27454[] = {listed({add(e_15244, Value((d_15245 * (1.2 + (3.4 * num(({ const Value t27455[] = {sd_15228, Value(1745.0), Value(Jround(num(e_15244))), Value(k_15247)}; call(hash3_15223, undefined, t27455, uint32_t(4)); }))))))), Value(z_15248)})}; invoke(t27453, NM(5), SITE(18204), t27454, uint32_t(1)); }); });
}
} }
(void)({ const Value t27456 = c2_15212; ({ const Value t27457[] = {({ const Value t27458[] = {Value((num(e_15244) - (d_15245 * 0.1))), Value(28.0)}; call(PX_15213, undefined, t27458, uint32_t(2)); }), ({ const Value t27459[] = {({ const Value t27460[] = {e_15244}; call(H5_15227, undefined, t27460, uint32_t(1)); }), Value(28.0)}; call(PY_15214, undefined, t27459, uint32_t(2)); })}; invoke(t27456, NM(139), SITE(18205), t27457, uint32_t(2)); }); });
for (Walk t27461(l_15246); t27461.next();) { const Value t27462 = listOf(t27461.now()); Value X_15249 = element(t27462, 0.0); Value z_15250 = element(t27462, 1.0);
(void)({ const Value t27463 = c2_15212; ({ const Value t27464[] = {({ const Value t27465[] = {X_15249, z_15250}; call(PX_15213, undefined, t27465, uint32_t(2)); }), ({ const Value t27466[] = {({ const Value t27467[] = {X_15249}; call(H5_15227, undefined, t27467, uint32_t(1)); }), z_15250}; call(PY_15214, undefined, t27466, uint32_t(2)); })}; invoke(t27463, NM(138), SITE(18206), t27464, uint32_t(2)); }); });
}
(void)({ const Value t27468 = c2_15212; ({ const Value t27469[] = {({ const Value t27470[] = {Value((num(e_15244) - (d_15245 * 0.1))), Value(36.0)}; call(PX_15213, undefined, t27470, uint32_t(2)); }), ({ const Value t27471[] = {({ const Value t27472[] = {e_15244}; call(H5_15227, undefined, t27472, uint32_t(1)); }), Value(36.0)}; call(PY_15214, undefined, t27471, uint32_t(2)); })}; invoke(t27468, NM(138), SITE(18207), t27469, uint32_t(2)); }); });
(void)({ const Value t27473 = c2_15212; invoke(t27473, NM(137), SITE(18208), nullptr, uint32_t(0)); });
(void)({ const Value t27475 = ({ const Value t27474[] = {body3_15233, Value(0.75)}; call(css11_15216, undefined, t27474, uint32_t(2)); }); set(c2_15212, NM(49), t27475, SITE(18209)); t27475; });
(void)({ const Value t27476 = c2_15212; invoke(t27476, NM(134), SITE(18210), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t27477(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t27477.next();) { const Value t27478 = listOf(t27477.now()); Value z_15251 = element(t27478, 0.0); Value w_15252 = element(t27478, 1.0); Value k_15253 = element(t27478, 2.0);
{
(void)({ const Value t27479[] = {K_15207, R3_15208, Value(function(w1695, "", 1, {z_15251, w_15252, noise3_15224, sd_15228}, 2)), Value(function(w1696, "", 1, {z_15251, w_15252, noise3_15224, sd_15228}, 2)), Value(a2_15210), Value(b_15211)}; call(G.band_1175, undefined, t27479, uint32_t(6)); });
(void)({ const Value t27482 = ({ const Value t27480[] = {({ const Value t27481[] = {body3_15233, BLACK22_15222, Value(0.5)}; call(mixc12_15217, undefined, t27481, uint32_t(3)); }), add(k_15253, Value((0.12 * num(wet6_15232))))}; call(css11_15216, undefined, t27480, uint32_t(2)); }); set(c2_15212, NM(49), t27482, SITE(18211)); t27482; });
(void)({ const Value t27483 = c2_15212; invoke(t27483, NM(134), SITE(18212), nullptr, uint32_t(0)); });
}
}
for (Walk t27484(listed({Value(30.0), Value(31.9), Value(33.7)})); t27484.next();) { Value z_15256 = t27484.now();
{
(void)({ const Value t27485[] = {K_15207, R3_15208, Value(function(w1697, "", 1, {z_15256, noise3_15224, sd_15228}, 2)), Value(function(w1698, "", 1, {z_15256}, 2)), Value(a2_15210), Value(b_15211)}; call(G.band_1175, undefined, t27485, uint32_t(6)); });
(void)({ const Value t27488 = ({ const Value t27486[] = {({ const Value t27487[] = {body3_15233, WHITE30_15221, Value(0.35)}; call(mixc12_15217, undefined, t27487, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet6_15232))))}; call(css11_15216, undefined, t27486, uint32_t(2)); }); set(c2_15212, NM(49), t27488, SITE(18213)); t27488; });
(void)({ const Value t27489 = c2_15212; invoke(t27489, NM(134), SITE(18214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27490 = c2_15212; invoke(t27490, NM(132), SITE(18215), nullptr, uint32_t(0)); });
{ double i_15259 = std::floor((a2_15210 / 0.8));
for (; ((i_15259 * 0.8) < b_15211); (i_15259 = (i_15259 + 1.0))) {
{
Value h4_15260 = ({ const Value t27492[] = {sd_15228, Value(1759.0), Value(i_15259)}; call(hash3_15223, undefined, t27492, uint32_t(3)); });
if (less(h4_15260, Value(0.62), 1)) {
continue;
}
double X_15261 = (({ double t27493 = i_15259; (t27493 + (num(h4_15260) / 0.62)); }) * 0.8); Value z_15262 = ({ Value t27498 = ({ const Value t27494[] = {({ const Value t27495 = world_15215; ({ const Value t27496[] = {Value(X_15261)}; invoke(t27495, NM(87), SITE(18216), t27496, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27494, uint32_t(1)); }); add(t27498, Value((7.6 * num(({ const Value t27497[] = {sd_15228, Value(1760.0), Value(i_15259)}; call(hash3_15223, undefined, t27497, uint32_t(3)); }))))); }); double w_15263 = ({ double t27500 = (0.05 + ((0.12 * Jpow(num(({ const Value t27499[] = {sd_15228, Value(1761.0), Value(i_15259)}; call(hash3_15223, undefined, t27499, uint32_t(3)); })), 3.0)) * 2.0)); (t27500 + (num(smear_15220) * 0.16)); }); double m3_15264 = ({ Value t27501 = get(K_15207, NM(154), SITE(18217)); (num(t27501) / num(add(z_15262, get(K_15207, NM(249), SITE(18218))))); });
if (((X_15261 > a2_15210) && (X_15261 < b_15211))) {
(void)({ const Value t27502 = c2_15212; ({ const Value t27503[] = {Value((num(({ const Value t27504[] = {Value(X_15261), z_15262}; call(PX_15213, undefined, t27504, uint32_t(2)); })) - (w_15263 * m3_15264))), Value((num(({ const Value t27505[] = {({ const Value t27506[] = {Value(X_15261)}; call(H5_15227, undefined, t27506, uint32_t(1)); }), z_15262}; call(PY_15214, undefined, t27505, uint32_t(2)); })) - (0.05 * m3_15264))), Value(((2.0 * w_15263) * m3_15264)), Value(Jmax(0.7, (0.05 * m3_15264)))}; invoke(t27502, NM(227), SITE(18219), t27503, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t27509 = ({ const Value t27507[] = {({ const Value t27508[] = {body3_15233, (less(white2_15226, Value(0.3), 1) ? WHITE30_15221 : BLACK22_15222), Value(0.42)}; call(mixc12_15217, undefined, t27508, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_15234)))))}; call(css11_15216, undefined, t27507, uint32_t(2)); }); set(c2_15212, NM(49), t27509, SITE(18220)); t27509; });
(void)({ const Value t27510 = c2_15212; invoke(t27510, NM(134), SITE(18221), nullptr, uint32_t(0)); });
if (truthy(({ const bool t27512 = less(wet6_15232, Value(0.25), 1); t27512 ? Value(t27512) : ({ const Value t27511[] = {world_15215}; call(G.soilWet_1181, undefined, t27511, uint32_t(1)); }); }))) {
{
double W6_15265 = Jmax(num(wet6_15232), 0.3);
(void)({ const Value t27513 = c2_15212; invoke(t27513, NM(132), SITE(18222), nullptr, uint32_t(0)); });
{ Box* i_15266 = box(Value(std::floor((a2_15210 / 21.0))));
for (bool t27514 = false;; t27514 = true) { if (t27514) { i_15266 = box(i_15266->v); (i_15266->v = Value((num(i_15266->v) + 1.0)));
 } if (!((num(i_15266->v) * 21.0) < b_15211)) break;
{

if (less(f1699(0.0, hash3_15223, sd_15228, i_15266), Value((0.25 + (0.6 * W6_15265))), 1)) {
continue;
}
double X_15268 = (num(({ Value t27515 = i_15266->v; add(t27515, f1699(1.0, hash3_15223, sd_15228, i_15266)); })) * 21.0); Value z_15269 = ({ Value t27516 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t27516, double(i32((num(f1699(2.0, hash3_15223, sd_15228, i_15266)) * 4.0)) | i32(0.0))); }); double m3_15270 = ({ Value t27517 = get(K_15207, NM(154), SITE(18223)); (num(t27517) / num(add(z_15269, get(K_15207, NM(249), SITE(18224))))); }); double r_15271 = ((0.7 + (1.5 * num(f1699(3.0, hash3_15223, sd_15228, i_15266)))) * m3_15270);
if (((X_15268 < (a2_15210 + 2.0)) || (X_15268 > (b_15211 - 2.0)))) {
continue;
}
(void)({ const Value t27518 = c2_15212; ({ const Value t27519[] = {add(({ const Value t27520[] = {Value(X_15268), z_15269}; call(PX_15213, undefined, t27520, uint32_t(2)); }), Value(r_15271)), ({ const Value t27521[] = {({ const Value t27522[] = {Value(X_15268)}; call(H5_15227, undefined, t27522, uint32_t(1)); }), z_15269}; call(PY_15214, undefined, t27521, uint32_t(2)); })}; invoke(t27518, NM(139), SITE(18225), t27519, uint32_t(2)); }); });
(void)({ const Value t27523 = c2_15212; ({ const Value t27524[] = {({ const Value t27525[] = {Value(X_15268), z_15269}; call(PX_15213, undefined, t27525, uint32_t(2)); }), ({ const Value t27526[] = {({ const Value t27527[] = {Value(X_15268)}; call(H5_15227, undefined, t27527, uint32_t(1)); }), z_15269}; call(PY_15214, undefined, t27526, uint32_t(2)); }), Value((r_15271 + ((num(smear_15220) * m3_15270) * 0.3))), Value(Jmax(0.9, (r_15271 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t27523, NM(133), SITE(18226), t27524, uint32_t(7)); }); });
}
} }
(void)({ const Value t27530 = ({ const Value t27528[] = {({ const Value t27529[] = {get(L2_15218, NM(238), SITE(18227)), body3_15233, Value(0.35)}; call(mixc12_15217, undefined, t27529, uint32_t(3)); }), Value(0.5)}; call(css11_15216, undefined, t27528, uint32_t(2)); }); set(c2_15212, NM(49), t27530, SITE(18228)); t27530; });
(void)({ const Value t27531 = c2_15212; invoke(t27531, NM(134), SITE(18229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// midOf 43879
Value f1709(Value q2_15349, Value S37_15294) { Globals& G = *now_; 
return (truthy(({ const Value t27695 = get(S37_15294, NM(1124), SITE(18330)); !truthy(t27695) ? t27695 : ({ const Value t27693 = G.TOWN2_1182; ({ const Value t27694[] = {get(q2_15349, NM(1), SITE(18331))}; invoke(t27693, NM(10), SITE(18332), t27694, uint32_t(1)); }); }); })) ? get(S37_15294, NM(1124), SITE(18328)) : get(S37_15294, NM(523), SITE(18329)));
}
// finely 48869
Value f1855(Value T4_16871, Value into2_16872, double W6_16873, double H5_16874) { Globals& G = *now_; 
Value row7_16875 = ({ const Value t30277[] = {Value((G.TX_1343 * 3.0))}; construct(global(NM(485), SITE(19539)), t30277, uint32_t(1)); }); double S37_16877 = 8.0; double C3_16878 = (std::ceil((W6_16873 / S37_16877)) + 1.0); Value at11_16879 = Value(array()); Value a2_16880 = ({ const Value t30278[] = {Value((C3_16878 * 3.0))}; construct(global(NM(485), SITE(19540)), t30278, uint32_t(1)); });
{ double k_16886 = 0.0;
for (; (k_16886 < C3_16878); (k_16886 = (k_16886 + 1.0))) {
(void)({ const Value t30280 = at11_16879; ({ const Value t30281[] = {({ double t30284 = ({ double t30283 = (G.TX_1343 - 1.0); Jmin(t30283, ({ double t30282 = (((k_16886 * S37_16877) + 0.5) / W6_16873); (t30282 * (G.TX_1343 - 1.0)); })); }); f1856(t30284, G.TX_1343); })}; invoke(t30280, NM(5), SITE(19541), t30281, uint32_t(1)); }); });
} }
{ double y_16887 = 0.0;
for (; (y_16887 < H5_16874); (y_16887 = (y_16887 + 1.0))) {
{
const Value t30288 = listOf(({ double t30287 = ({ double t30286 = ((y_16887 + 0.5) / H5_16874); (t30286 * (G.TY_1344 - 1.0)); }); f1856(t30287, G.TY_1344); })); Value i_16888 = element(t30288, 0.0); Value p_16889 = element(t30288, 1.0); Value q2_16890 = element(t30288, 2.0); Value r_16891 = element(t30288, 3.0); Value s2_16892 = element(t30288, 4.0); double o0_16893 = (({ double t30289 = Jmax(0.0, (num(i_16888) - 1.0)); (t30289 * G.TX_1343); }) * 4.0); double o1_16894 = ((num(i_16888) * G.TX_1343) * 4.0); double o2_16895 = (({ Value t30290 = add(i_16888, Value(1.0)); (num(t30290) * G.TX_1343); }) * 4.0); double o3_16896 = (({ double t30292 = ({ double t30291 = (G.TY_1344 - 1.0); Jmin(t30291, num(add(i_16888, Value(2.0)))); }); (t30292 * G.TX_1343); }) * 4.0);
{ double x_16899 = 0.0; double n3_16900 = 0.0;
for (; ({ double t30294 = x_16899; (t30294 < G.TX_1343); }); (x_16899 = (x_16899 + 1.0))) {
{ double e_16901 = 0.0;
for (; (e_16901 < 3.0); (e_16901 = (e_16901 + 1.0)), (n3_16900 = (n3_16900 + 1.0))) {
{
double j_16902 = ({ double t30296 = (x_16899 * 4.0); (t30296 + e_16901); });
(void)({ double t30301 = n3_16900; ({ const double t30300 = ({ double t30299 = ({ double t30298 = ({ double t30297 = (num(p_16889) * num(element(T4_16871, (o0_16893 + j_16902)))); (t30297 + (num(q2_16890) * num(element(T4_16871, (o1_16894 + j_16902))))); }); (t30298 + (num(r_16891) * num(element(T4_16871, (o2_16895 + j_16902))))); }); (t30299 + (num(s2_16892) * num(element(T4_16871, (o3_16896 + j_16902))))); }); put(row7_16875, Value(t30301), Value(t30300)); t30300; }); });
}
} }
} }
{ double k_16903 = 0.0;
for (; (k_16903 < C3_16878); (k_16903 = (k_16903 + 1.0))) {
{
const Value t30303 = listOf(element(at11_16879, k_16903)); Value i2_16904 = element(t30303, 0.0); Value p2_16905 = element(t30303, 1.0); Value q3_16906 = element(t30303, 2.0); Value r4_16907 = element(t30303, 3.0); Value s3_16908 = element(t30303, 4.0); double b0_16909 = (Jmax(0.0, (num(i2_16904) - 1.0)) * 3.0); double b1_16910 = (num(i2_16904) * 3.0); double b2_16911 = (b1_16910 + 3.0); double b3_16912 = (({ double t30304 = (G.TX_1343 - 1.0); Jmin(t30304, num(add(i2_16904, Value(2.0)))); }) * 3.0);
{ double e_16913 = 0.0;
for (; (e_16913 < 3.0); (e_16913 = (e_16913 + 1.0))) {
(void)({ double t30311 = ({ double t30309 = (k_16903 * 3.0); (t30309 + e_16913); }); ({ const double t30310 = ({ double t30308 = ({ double t30307 = ({ double t30306 = (num(p2_16905) * num(element(row7_16875, (b0_16909 + e_16913)))); (t30306 + (num(q3_16906) * num(element(row7_16875, (b1_16910 + e_16913))))); }); (t30307 + (num(r4_16907) * num(element(row7_16875, (b2_16911 + e_16913))))); }); (t30308 + (num(s3_16908) * num(element(row7_16875, (b3_16912 + e_16913))))); }); put(a2_16880, Value(t30311), Value(t30310)); t30310; }); });
} }
}
} }
double o_16897 = ((y_16887 * W6_16873) * 4.0); double g_16898 = double(i32(double(u32(Jimul((y_16887 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_16914 = 0.0; double x_16915 = 0.0;
for (; (x_16915 < W6_16873); (k_16914 = (k_16914 + 1.0))) {
{
Value R3_16916 = element(a2_16880, (k_16914 * 3.0)); Value G14_16917 = element(a2_16880, ((k_16914 * 3.0) + 1.0)); Value B8_16918 = element(a2_16880, ((k_16914 * 3.0) + 2.0));
double dR_16919 = (({ Value t30313 = element(a2_16880, ((k_16914 * 3.0) + 3.0)); (num(t30313) - num(R3_16916)); }) / S37_16877); double dG_16920 = (({ Value t30314 = element(a2_16880, ((k_16914 * 3.0) + 4.0)); (num(t30314) - num(G14_16917)); }) / S37_16877); double dB_16921 = (({ Value t30315 = element(a2_16880, ((k_16914 * 3.0) + 5.0)); (num(t30315) - num(B8_16918)); }) / S37_16877);
{ double n3_16922 = Jmin(S37_16877, (W6_16873 - x_16915));
for (; (n3_16922 > 0.0); (n3_16922 = (n3_16922 - 1.0)), (x_16915 = (x_16915 + 1.0)), (void)(o_16897 = (o_16897 + 4.0))) {
{
(void)({ double t30320 = o_16897; ({ const double t30319 = (num(({ Value t30318 = R3_16916; add(t30318, ({ Value t30317 = G.GRAIN_31; element(t30317, g_16898); })); })) - 0.5); put(into2_16872, Value(t30320), Value(t30319)); t30319; }); });
(void)({ double t30324 = (o_16897 + 1.0); ({ const double t30323 = (num(({ Value t30322 = G14_16917; add(t30322, ({ Value t30321 = G.GRAIN_31; element(t30321, double(i32((g_16898 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16872, Value(t30324), Value(t30323)); t30323; }); });
(void)({ double t30328 = (o_16897 + 2.0); ({ const double t30327 = (num(({ Value t30326 = B8_16918; add(t30326, ({ Value t30325 = G.GRAIN_31; element(t30325, double(i32((g_16898 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_16872, Value(t30328), Value(t30327)); t30327; }); });
(void)({ const double t30329 = 255.0; put(into2_16872, Value((o_16897 + 3.0)), Value(t30329)); t30329; });
(void)(g_16898 = double(i32((g_16898 + 1.0)) & i32(8191.0)));
(void)(R3_16916 = add(R3_16916, Value(dR_16919)));
(void)(G14_16917 = add(G14_16917, Value(dG_16920)));
(void)(B8_16918 = add(B8_16918, Value(dB_16921)));
}
} }
}
} }
}
} }
return undefined;
}
// lit6 51485
Value f1966(Value a2_18095, Value j_18096, Box* L2_17171, Value r_18077, Box* win3_17191, double haze2_18078, Value i_18073) { Globals& G = *now_; if (missing(a2_18095)) a2_18095 = Value(1.0); 
return ({ const Value t34302[] = {G.WARM7_1385, Value(((num((equal(j_18096, ({ 0.0; undefined; })) ? ({ const Value t34303[] = {get(L2_17171->v, NM(321), SITE(22142)), f1963(Value(58.0), undefined, i_18073), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34303, uint32_t(5)); }) : ({ const Value t34304[] = {f1963(Value(60.0), j_18096, i_18073), f1963(Value(61.0), j_18096, i_18073)}; call(win3_17191->v, undefined, t34304, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_18078))) * num(a2_18095)))}; call(G.css_1312, undefined, t34302, uint32_t(2)); });
}
Value w1966(const Call& c) { (void)c; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_18077 = c.fn->held_()[1]; Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_18078 = num(c.fn->held_()[3]); const Value i_18073 = c.fn->held_()[4]; return Value(f1966(c[0], c[1], L2_17171, r_18077, win3_17191, haze2_18078, i_18073)); }
// function 51573
Value w1971(const Call& c) { (void)c;   const Value lit6_18084 = c.fn->held_()[0]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_18075 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18074 = num(c.fn->held_()[3]); Box* y_18076 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18077 = c.fn->held_()[6]; Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18078 = num(c.fn->held_()[8]); const Value i_18073 = c.fn->held_()[9];  const Value t34329 = listOf(c[0]); Value a2_18123 = element(t34329, 0.0); Value b_18124 = element(t34329, 1.0); Value j_18125 = c[1]; 
(void)({ Value t34331 = c2_17118->v; ({ const Value t34330 = f1966(Value(0.9), j_18125, L2_17171, r_18077, win3_17191, haze2_18078, i_18073); set(t34331, NM(49), t34330, SITE(22152)); t34330; }); });
(void)({ const Value t34332 = c2_17118->v; ({ const Value t34333[] = {({ Value t34334 = X_18075->v; add(t34334, Value(((num(a2_18123) * 1.2) * m3_18074))); }), Value(({ Value t34335 = y_18076->v; (num(t34335) - ((num(b_18124) * 1.2) * m3_18074)); })), Value(1.3), Value(1.6)}; invoke(t34332, NM(235), SITE(22153), t34333, uint32_t(4)); }); });
return undefined;
}
// on13 52932
bool f2053(Value X_18743, double pad2_18744, Box* PX_17150, Value z_18737, Value box10_17119, Box* right_17149, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131) { if (missing(pad2_18744)) pad2_18744 = 60.0; 
Value x_18745 = f2094(X_18743, z_18737, carX_17145, s2_17141, f3_17139, dz_17131);
return (less(x_18745, Value((num(get(box10_17119, NM(0), SITE(23046))) - pad2_18744)), 1) && less(x_18745, add(right_17149->v, Value(pad2_18744)), 0));
}
// function 53197
Value w2078(const Call& c) { (void)c;   Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18857 = c.fn->held_()[1]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_18893 = c[0]; 
return f2094(X_18893, z_18857, carX_17145, s2_17141, f3_17139, dz_17131);
}
// wetter 50538
Value f2165(Value k2_19339, Value R3_19305, Box* land_17136, Box* n3_19299, Box* f3_17139, double i0_19302, Value R22_19335, Box* PX_17150, double dx_19301, Value z_19300, Box* SP_17213, Value z2_19334, double X2_19336, Box* carX_17145, Box* s2_17141, Box* dz_17131) { 
return ({ const Value t37007 = ({ Value t36999 = get(R3_19305, NM(434), SITE(23716)); element(t36999, ({ const Value t36997 = land_17136->v; ({ const Value t36998[] = {n3_19299->v, f3_17139->v, add(Value(i0_19302), k2_19339)}; invoke(t36997, NM(1345), SITE(23717), t36998, uint32_t(3)); }); })); }); truthy(t37007) ? t37007 : ({ Value t37006 = get(R22_19335, NM(434), SITE(23718)); element(t37006, ({ const Value t37000 = land_17136->v; ({ const Value t37001[] = {add(n3_19299->v, Value(1.0)), f3_17139->v, Value(Jround(((({ double t37005 = ({ Value t37003 = ({ Value t37002 = f2094(Value((i0_19302 * dx_19301)), z_19300, carX_17145, s2_17141, f3_17139, dz_17131); add(t37002, Value((num(k2_19339) * num(SP_17213->v)))); }); (num(t37003) - num(f2094(Value(0.0), z2_19334, carX_17145, s2_17141, f3_17139, dz_17131))); }); (t37005 / ({ Value t37004 = f2094(Value(1000.0), z2_19334, carX_17145, s2_17141, f3_17139, dz_17131); (num(t37004) - num(f2094(Value(0.0), z2_19334, carX_17145, s2_17141, f3_17139, dz_17131))); })); }) * 1000.0) / X2_19336)))}; invoke(t37000, NM(1345), SITE(23719), t37001, uint32_t(3)); }); })); }); });
}
Value w2165(const Call& c) { (void)c; const Value R3_19305 = c.fn->held_()[0]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19302 = num(c.fn->held_()[4]); const Value R22_19335 = c.fn->held_()[5]; Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double dx_19301 = num(c.fn->held_()[7]); const Value z_19300 = c.fn->held_()[8]; Box* SP_17213 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value z2_19334 = c.fn->held_()[10]; const double X2_19336 = num(c.fn->held_()[11]); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[14].b); return Value(f2165(c[0], R3_19305, land_17136, n3_19299, f3_17139, i0_19302, R22_19335, PX_17150, dx_19301, z_19300, SP_17213, z2_19334, X2_19336, carX_17145, s2_17141, dz_17131)); }
// rough 56832
Value f2258(Value a2_19879, Value i_19880, Value o_19851) { Globals& G = *now_; 
return add(a2_19879, Value((0.016 * (num(({ const Value t38038[] = {get(o_19851, NM(72), SITE(24472)), add(Value(20.0), i_19880)}; call(G.hash_29, undefined, t38038, uint32_t(2)); })) - 0.5))));
}
// function 57014
Value w2269(const Call& c) { (void)c;     Value q2_20013 = c[0]; 
return Value((truthy(get(q2_20013, NM(1343), SITE(24631))) ? 1.0 : 0.0));
}
// function 58501
Value w2315(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20282 = c.fn->held_()[0]; const Value x02_20274 = c.fn->held_()[1]; const Value SP_20276 = c.fn->held_()[2]; const Value Y_20277 = c.fn->held_()[3]; const Value K_20270 = c.fn->held_()[4]; const Value bands_20279 = c.fn->held_()[5]; const Value z_20271 = c.fn->held_()[6]; const double wave_20281 = num(c.fn->held_()[7]); const double m3_20286 = num(c.fn->held_()[8]); const Value sd_20284 = c.fn->held_()[9]; const Value i0_20272 = c.fn->held_()[10]; const Value dx_20275 = c.fn->held_()[11]; const Value css11_20283 = c.fn->held_()[12]; const double al_20280 = num(c.fn->held_()[13]);  Value a2_20288 = c[0]; Value b_20289 = c[1]; 
(void)({ const Value t38830 = c2_20282; invoke(t38830, NM(54), SITE(24931), nullptr, uint32_t(0)); });
(void)({ const Value t38831 = c2_20282; invoke(t38831, NM(132), SITE(24932), nullptr, uint32_t(0)); });
(void)({ const Value t38832 = c2_20282; ({ const Value t38833[] = {add(x02_20274, Value((num(a2_20288) * num(SP_20276)))), element(Y_20277, a2_20288)}; invoke(t38832, NM(139), SITE(24933), t38833, uint32_t(2)); }); });
{ Value i_20290 = add(a2_20288, Value(1.0));
for (; less(i_20290, b_20289, 2); (i_20290 = Value((num(i_20290) + 1.0)))) {
(void)({ const Value t38835 = c2_20282; ({ const Value t38836[] = {add(x02_20274, Value((num(i_20290) * num(SP_20276)))), element(Y_20277, i_20290)}; invoke(t38835, NM(138), SITE(24934), t38836, uint32_t(2)); }); });
} }
(void)({ const Value t38837 = c2_20282; ({ const Value t38838[] = {add(x02_20274, Value((num(b_20289) * num(SP_20276)))), add(get(K_20270, NM(258), SITE(24935)), Value(4.0))}; invoke(t38837, NM(138), SITE(24936), t38838, uint32_t(2)); }); });
(void)({ const Value t38839 = c2_20282; ({ const Value t38840[] = {add(x02_20274, Value((num(a2_20288) * num(SP_20276)))), add(get(K_20270, NM(258), SITE(24937)), Value(4.0))}; invoke(t38839, NM(138), SITE(24938), t38840, uint32_t(2)); }); });
(void)({ const Value t38841 = c2_20282; invoke(t38841, NM(137), SITE(24939), nullptr, uint32_t(0)); });
(void)({ const Value t38842 = c2_20282; invoke(t38842, NM(254), SITE(24940), nullptr, uint32_t(0)); });
for (Walk t38843(bands_20279); t38843.next();) { const Value t38844 = listOf(t38843.now()); Value h0_20291 = element(t38844, 0.0); Value h1_20292 = element(t38844, 1.0); Value q2_20293 = element(t38844, 2.0); Value key7_20294 = element(t38844, 3.0);
{
Value y02_20295 = ({ const Value t38845 = K_20270; ({ const Value t38846[] = {h0_20291, z_20271}; invoke(t38845, NM(261), SITE(24941), t38846, uint32_t(2)); }); }); Value y12_20296 = ({ const Value t38847 = K_20270; ({ const Value t38848[] = {h1_20292, z_20271}; invoke(t38847, NM(261), SITE(24942), t38848, uint32_t(2)); }); });
if (((((num(y02_20295) - num(y12_20296)) < 0.5) || less(y12_20296, get(K_20270, NM(258), SITE(24943)), 1)) || less(y02_20295, Value((num(get(K_20270, NM(574), SITE(24944))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t38849 = c2_20282; invoke(t38849, NM(132), SITE(24945), nullptr, uint32_t(0)); });
double st4_20297 = 3.0;
{ Value i_20298 = a2_20288;
for (; ({ Value t38851 = i_20298; less(t38851, add(b_20289, Value(st4_20297)), 2); }); (void)(i_20298 = add(i_20298, Value(st4_20297)))) {
{
double e_20299 = Jmin(num(i_20298), num(b_20289));
(void)({ const Value t38852 = c2_20282; ({ const Value t38853[] = {add(x02_20274, Value((e_20299 * num(SP_20276)))), add(y12_20296, Value((((wave_20281 * m3_20286) * 3.0) * num(({ const Value t38854[] = {sd_20284, add(Value(1780.0), key7_20294), Value(({ double t38855 = (num(add(i0_20272, Value(e_20299))) * num(dx_20275)); (t38855 / ((num(z_20271) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t38854, uint32_t(3)); })))))}; invoke(t38852, NM(138), SITE(24946), t38853, uint32_t(2)); }); });
}
} }
{ Value i_20300 = b_20289;
for (; ({ Value t38857 = i_20300; less(t38857, Value((num(a2_20288) - st4_20297)), 3); }); (void)(i_20300 = Value((num(i_20300) - st4_20297)))) {
{
double e_20301 = Jmax(num(i_20300), num(a2_20288));
(void)({ const Value t38858 = c2_20282; ({ const Value t38859[] = {add(x02_20274, Value((e_20301 * num(SP_20276)))), add(y02_20295, Value((((wave_20281 * m3_20286) * 3.0) * num(({ const Value t38860[] = {sd_20284, add(Value(1781.0), key7_20294), Value(({ double t38861 = (num(add(i0_20272, Value(e_20301))) * num(dx_20275)); (t38861 / ((num(z_20271) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t38860, uint32_t(3)); })))))}; invoke(t38858, NM(138), SITE(24947), t38859, uint32_t(2)); }); });
}
} }
(void)({ const Value t38862 = c2_20282; invoke(t38862, NM(137), SITE(24948), nullptr, uint32_t(0)); });
(void)({ const Value t38870 = ({ const Value t38863[] = {({ const Value t38864 = K_20270; ({ const Value t38865[] = {z_20271, ({ const Value t38866 = K_20270; ({ const Value t38867[] = {({ const Value t38868 = get(K_20270, NM(190), SITE(24949)); ({ const Value t38869[] = {q2_20293}; invoke(t38868, NM(229), SITE(24950), t38869, uint32_t(1)); }); }), Value(0.8)}; invoke(t38866, NM(245), SITE(24951), t38867, uint32_t(2)); }); })}; invoke(t38864, NM(248), SITE(24952), t38865, uint32_t(2)); }); }), Value(al_20280)}; call(css11_20283, undefined, t38863, uint32_t(2)); }); set(c2_20282, NM(49), t38870, SITE(24953)); t38870; });
(void)({ const Value t38871 = c2_20282; invoke(t38871, NM(134), SITE(24954), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38872 = c2_20282; invoke(t38872, NM(61), SITE(24955), nullptr, uint32_t(0)); });
return undefined;
}
// plant 64551
Value f2458(Value K_21249, Value name_21250, Value X_21251, Value z_21252, Value h4_21253, Value i_21254, Value mat5_21255, Value wood4_21256, Value y_21257) { Globals& G = *now_; 
Value l_21258 = element(get(K_21249, NM(239), SITE(26182)), name_21250); Value g_21259 = ({ Value t40890; t40890 = ({ const Value t40891 = l_21258; if (t40891.none()) goto L40889; element(t40891, Jmod(std::floor(num(i_21254)), num(lengthOf(l_21258, SITE(26183))))); }); L40889: t40890; });
if (!truthy(g_21259)) {
return undefined;
}
const Value t40892 = K_21249; needObject(t40892); Value c2_21260 = get(t40892, NM(99), SITE(26184)); Value x_21261 = ({ const Value t40893 = K_21249; ({ const Value t40894[] = {X_21251, z_21252}; invoke(t40893, NM(260), SITE(26185), t40894, uint32_t(2)); }); }); double m3_21262 = (({ Value t40895 = get(K_21249, NM(154), SITE(26186)); (num(t40895) / num(add(z_21252, get(K_21249, NM(249), SITE(26187))))); }) * num(h4_21253)); Value Y_21263 = ({ const Value t40897 = y_21257; !t40897.none() ? t40897 : ({ const Value t40896[] = {K_21249, X_21251, z_21252}; call(G.floor5_1829, undefined, t40896, uint32_t(3)); }); });
if (truthy(get(g_21259, NM(583), SITE(26188)))) {
{
(void)({ const Value t40898 = c2_21260; invoke(t40898, NM(132), SITE(26189), nullptr, uint32_t(0)); });
for (Walk t40899(get(g_21259, NM(583), SITE(26190))); t40899.next();) { Value q2_21264 = t40899.now();
(void)({ const Value t40900 = K_21249; ({ const Value t40901[] = {c2_21260, q2_21264, x_21261, Y_21263, Value(m3_21262)}; invoke(t40900, NM(242), SITE(26191), t40901, uint32_t(5)); }); });
}
(void)({ const Value t40905 = ({ const Value t40902[] = {({ const Value t40904 = ({ const Value t40903 = wood4_21256; truthy(t40903) ? t40903 : element(get(get(get(K_21249, NM(90), SITE(26192)), NM(62), SITE(26193)), NM(866), SITE(26194)), name_21250); }); truthy(t40904) ? t40904 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_21255, undefined, t40902, uint32_t(1)); }); set(c2_21260, NM(49), t40905, SITE(26195)); t40905; });
(void)({ const Value t40906 = c2_21260; invoke(t40906, NM(134), SITE(26196), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40907 = c2_21260; invoke(t40907, NM(132), SITE(26197), nullptr, uint32_t(0)); });
(void)({ const Value t40908 = K_21249; ({ const Value t40909[] = {c2_21260, g_21259, x_21261, Y_21263, Value(m3_21262)}; invoke(t40908, NM(242), SITE(26198), t40909, uint32_t(5)); }); });
(void)({ const Value t40910 = get(K_21249, NM(196), SITE(26199)); set(c2_21260, NM(131), t40910, SITE(26200)); t40910; });
(void)({ const double t40911 = 1.4; set(c2_21260, NM(135), Value(t40911), SITE(26201)); t40911; });
(void)({ const Value t40912 = c2_21260; invoke(t40912, NM(54), SITE(26202), nullptr, uint32_t(0)); });
(void)({ const Value t40913 = c2_21260; const Value t40915 = get(t40913, NM(151), SITE(26203)); const double t40916 = (num(t40915) * 0.5); set(t40913, NM(151), Value(t40916), SITE(26204)); t40916; });
(void)({ const Value t40917 = c2_21260; invoke(t40917, NM(136), SITE(26205), nullptr, uint32_t(0)); });
(void)({ const Value t40918 = c2_21260; invoke(t40918, NM(61), SITE(26206), nullptr, uint32_t(0)); });
(void)({ const Value t40921 = ({ const Value t40919[] = {({ const Value t40920 = element(get(get(get(K_21249, NM(90), SITE(26207)), NM(62), SITE(26208)), NM(841), SITE(26209)), name_21250); truthy(t40920) ? t40920 : listed({Value(110.0), Value(120.0), Value(70.0)}); })}; call(mat5_21255, undefined, t40919, uint32_t(1)); }); set(c2_21260, NM(49), t40921, SITE(26210)); t40921; });
(void)({ const Value t40922 = c2_21260; invoke(t40922, NM(134), SITE(26211), nullptr, uint32_t(0)); });
if (truthy(({ const Value t40923 = get(g_21259, NM(184), SITE(26212)); !truthy(t40923) ? t40923 : Value((m3_21262 > 12.0)); }))) {
{
(void)({ const Value t40924 = c2_21260; invoke(t40924, NM(132), SITE(26213), nullptr, uint32_t(0)); });
for (Walk t40925(get(g_21259, NM(184), SITE(26214))); t40925.next();) { Value q2_21265 = t40925.now();
if (less(lengthOf(q2_21265, SITE(26215)), Value(14.0), 0)) {
{
const Value t40926 = listOf(element(q2_21265, 0.0)); Value a2_21266 = element(t40926, 0.0); Value b_21267 = element(t40926, 1.0); double n3_21268 = double(i32(num(lengthOf(q2_21265, SITE(26216)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t40927 = element(element(q2_21265, 1.0), 0.0); (num(t40927) - num(element(element(q2_21265, (num(lengthOf(q2_21265, SITE(26217))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t40928 = element(element(q2_21265, 1.0), 1.0); (num(t40928) - num(element(element(q2_21265, (num(lengthOf(q2_21265, SITE(26218))) - 1.0)), 1.0))); })) < 0.02)) && (n3_21268 > 4.0))) {
{
(void)({ const Value t40929 = c2_21260; ({ const Value t40930[] = {add(x_21261, Value((num(a2_21266) * m3_21262))), Value((num(Y_21263) - (num(b_21267) * m3_21262)))}; invoke(t40929, NM(139), SITE(26219), t40930, uint32_t(2)); }); });
{ double e_21269 = 1.0;
for (; (e_21269 <= n3_21268); (e_21269 = (e_21269 + 1.0))) {
(void)({ const Value t40932 = c2_21260; ({ const Value t40933[] = {add(x_21261, Value((num(element(element(q2_21265, e_21269), 0.0)) * m3_21262))), Value((num(Y_21263) - (num(element(element(q2_21265, e_21269), 1.0)) * m3_21262)))}; invoke(t40932, NM(138), SITE(26220), t40933, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t40936 = ({ const Value t40934 = K_21249; ({ const Value t40935[] = {G.BLACK8_1826, Value(0.22)}; invoke(t40934, NM(188), SITE(26221), t40935, uint32_t(2)); }); }); set(c2_21260, NM(131), t40936, SITE(26222)); t40936; });
(void)({ const double t40937 = 1.0; set(c2_21260, NM(135), Value(t40937), SITE(26223)); t40937; });
(void)({ const Value t40938 = c2_21260; invoke(t40938, NM(136), SITE(26224), nullptr, uint32_t(0)); });
(void)({ const Value t40939 = c2_21260; invoke(t40939, NM(54), SITE(26225), nullptr, uint32_t(0)); });
(void)({ const Value t40940 = c2_21260; invoke(t40940, NM(254), SITE(26226), nullptr, uint32_t(0)); });
(void)({ const Value t40943 = ({ const Value t40941 = K_21249; ({ const Value t40942[] = {G.BLACK8_1826, Value(0.13)}; invoke(t40941, NM(188), SITE(26227), t40942, uint32_t(2)); }); }); set(c2_21260, NM(49), t40943, SITE(26228)); t40943; });
for (Walk t40944(get(g_21259, NM(184), SITE(26229))); t40944.next();) { Value q2_21270 = t40944.now();
{
double lo_21271 = 9.0; double hi_21272 = (-9.0); double l2_21273 = 9.0; double r_21274 = (-9.0); double A3_21275 = 0.0;
{ double e_21276 = 0.0;
for (; ({ double t40946 = e_21276; less(Value(t40946), lengthOf(q2_21270, SITE(26230)), 0); }); (e_21276 = (e_21276 + 1.0))) {
{
const Value t40947 = listOf(element(q2_21270, e_21276)); Value a2_21277 = element(t40947, 0.0); Value b_21278 = element(t40947, 1.0); const Value t40949 = listOf(element(q2_21270, ({ double t40948 = (e_21276 + 1.0); Jmod(t40948, num(lengthOf(q2_21270, SITE(26231)))); }))); Value u_21279 = element(t40949, 0.0); Value v_21280 = element(t40949, 1.0);
(void)(A3_21275 = ({ double t40951 = A3_21275; (t40951 + ({ double t40950 = (num(a2_21277) * num(v_21280)); (t40950 - (num(u_21279) * num(b_21278))); })); }));
(void)(lo_21271 = Jmin(lo_21271, num(b_21278)));
(void)(hi_21272 = Jmax(hi_21272, num(b_21278)));
(void)(l2_21273 = Jmin(l2_21273, num(a2_21277)));
(void)(r_21274 = Jmax(r_21274, num(a2_21277)));
}
} }
if ((((({ double t40952 = r_21274; (t40952 - l2_21273); }) < 0.09) || (({ double t40953 = hi_21272; (t40953 - lo_21271); }) < 0.05)) || ({ double t40957 = std::fabs(A3_21275); (t40957 < (({ double t40956 = ({ double t40954 = r_21274; (t40954 - l2_21273); }); (t40956 * ({ double t40955 = hi_21272; (t40955 - lo_21271); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t40958 = c2_21260; invoke(t40958, NM(132), SITE(26232), nullptr, uint32_t(0)); });
(void)({ const Value t40959 = c2_21260; ({ const Value t40960[] = {add(x_21261, Value(((({ double t40961 = l2_21273; (t40961 + r_21274); }) / 2.0) * m3_21262))), Value((num(Y_21263) - (({ double t40963 = lo_21271; (t40963 + (({ double t40962 = hi_21272; (t40962 - lo_21271); }) * 0.12)); }) * m3_21262))), Value(((({ double t40964 = r_21274; (t40964 - l2_21273); }) * 0.5) * m3_21262)), Value(((({ double t40965 = hi_21272; (t40965 - lo_21271); }) * 0.3) * m3_21262)), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t40959, NM(133), SITE(26233), t40960, uint32_t(7)); }); });
(void)({ const Value t40966 = c2_21260; invoke(t40966, NM(134), SITE(26234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40967 = c2_21260; invoke(t40967, NM(61), SITE(26235), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sack 66688
Value f2524(Value S37_21801, double x_21802, Value col_21803, double w_21804, double h4_21805) { if (missing(w_21804)) w_21804 = 0.62; if (missing(h4_21805)) h4_21805 = 0.62; 
const Value t41981 = S37_21801; needObject(t41981); Value P14_21806 = get(t41981, NM(601), SITE(26900)); Value mat5_21807 = get(t41981, NM(197), SITE(26901));
(void)({ const Value t41982 = P14_21806; ({ const Value t41983[] = {listed({listed({Value((x_21802 - (w_21804 * 0.42))), Value(0.0)}), listed({Value((x_21802 - (w_21804 / 2.0))), Value((h4_21805 * 0.5))}), listed({Value((x_21802 - (w_21804 * 0.46))), Value(h4_21805)}), listed({Value((x_21802 + (w_21804 * 0.46))), Value(h4_21805)}), listed({Value((x_21802 + (w_21804 / 2.0))), Value((h4_21805 * 0.5))}), listed({Value((x_21802 + (w_21804 * 0.42))), Value(0.0)})}), ({ const Value t41984[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_21807, undefined, t41984, uint32_t(1)); })}; invoke(t41982, NM(203), SITE(26902), t41983, uint32_t(2)); }); });
(void)({ const Value t41985 = P14_21806; ({ const Value t41986[] = {listed({listed({Value((x_21802 - (w_21804 * 0.5))), Value((h4_21805 - 0.03))}), listed({Value((x_21802 - (w_21804 * 0.46))), Value((h4_21805 + 0.09))}), listed({Value((x_21802 + (w_21804 * 0.46))), Value((h4_21805 + 0.09))}), listed({Value((x_21802 + (w_21804 * 0.5))), Value((h4_21805 - 0.03))})}), ({ const Value t41987[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_21807, undefined, t41987, uint32_t(1)); })}; invoke(t41985, NM(203), SITE(26903), t41986, uint32_t(2)); }); });
(void)f2521(S37_21801, x_21802, (h4_21805 + 0.07), (w_21804 * 0.84), 0.2, col_21803, 3.0, MISSING);
return undefined;
}
// function 67816
Value w2577(const Call& c) { (void)c;   const Value c2_22109 = c.fn->held_()[0]; const Value q2_22163 = c.fn->held_()[1]; const double a2_22161 = num(c.fn->held_()[2]);  Value p_22164 = c[0]; Value i_22165 = c[1]; 
return ({ const Value t42691 = c2_22109; const Value t42692 = element(t42691, (truthy(i_22165) ? TX(87) : TX(88))); ({ const Value t42693[] = {element(p_22164, 0.0), Value(({ Value t42696 = element(p_22164, 1.0); (num(t42696) - (({ double t42695 = (truthy(({ const Value t42694 = i_22165; !truthy(t42694) ? t42694 : Value(less(i_22165, Value((num(lengthOf(q2_22163, SITE(27329))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t42695 * Jmin(num(element(p_22164, 3.0)), 11.0)); }) * a2_22161)); }))}; call(t42692, t42691, t42693, uint32_t(2)); }); });
}
// function 71894
Value w2707(const Call& c) { (void)c;   const Value r_23352 = c.fn->held_()[0]; Box* e_23355 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_23346 = c.fn->held_()[2]; const Value n3_23347 = c.fn->held_()[3];  Value a2_23357 = c[0]; 
return f2706(add(a2_23357, Value((num(e_23355->v) * 9.0))), i_23346, n3_23347);
}
// function 76031
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23646 = c.fn->held_()[0]; const Value css11_23647 = c.fn->held_()[1]; const Value mixc12_23648 = c.fn->held_()[2];  Value l_23692 = c[0]; Value k_23693 = c[1]; 
if (!truthy(lengthOf(l_23692, SITE(29180)))) {
return undefined;
}
(void)({ const Value t46012 = c2_23646; invoke(t46012, NM(132), SITE(29181), nullptr, uint32_t(0)); });
{ double e_23694 = 0.0;
for (; ({ double t46014 = e_23694; less(Value(t46014), lengthOf(l_23692, SITE(29182)), 0); }); (void)(e_23694 = (e_23694 + 2.0))) {
(void)({ const Value t46015 = c2_23646; ({ const Value t46016[] = {element(l_23692, e_23694), element(l_23692, (e_23694 + 1.0)), Value(1.1), Value(1.1)}; invoke(t46015, NM(227), SITE(29183), t46016, uint32_t(4)); }); });
} }
(void)({ const Value t46019 = ({ const Value t46017[] = {({ const Value t46018[] = {G.WARM14_2143, G.WHITE15_2142, Value(0.2)}; call(mixc12_23648, undefined, t46018, uint32_t(3)); }), Value(((0.85 * num(add(k_23693, Value(1.0)))) / 3.0))}; call(css11_23647, undefined, t46017, uint32_t(2)); }); set(c2_23646, NM(49), t46019, SITE(29184)); t46019; });
(void)({ const Value t46020 = c2_23646; invoke(t46020, NM(134), SITE(29185), nullptr, uint32_t(0)); });
return undefined;
}
// lay 82131
Value w2875(const Call& c) { Globals& G = *now_; (void)c;     Value K_24877 = c[0]; Value key7_24878 = c[1]; Value w_24879 = c[2]; Value lo_24880 = c[3]; Value hi_24881 = c[4]; Value x_24882 = c[5]; Value y_24883 = c[6]; Value m3_24884 = c[7]; Value paint4_24885 = c[8]; Value t48699 = c[9]; if (t48699.undef()) t48699 = get(get(K_24877, NM(190), SITE(30752)), NM(179), SITE(30753)); Value n3_24886 = t48699; Value t48700 = c[10]; if (t48700.undef()) t48700 = Value(object()); const Value t48701 = t48700; needObject(t48701); Value t48702 = get(t48701, NM(730), SITE(30754)); if (t48702.undef()) t48702 = Value(false); Value down5_24887 = t48702; Value t48703 = get(t48701, NM(100), SITE(30755)); if (t48703.undef()) t48703 = Value(1.0); Value a2_24888 = t48703; Value t48704 = get(t48701, NM(953), SITE(30756)); if (t48704.undef()) t48704 = Value(false); Value flip4_24889 = t48704; 
if (truthy(get(K_24877, NM(1557), SITE(30757)))) {
{
(void)({ const Value t48705 = K_24877; ({ const Value t48706[] = {TX(1965), made(SHAPE(442), {key7_24878, w_24879, lo_24880, hi_24881, x_24882, Value((1.0 / num(m3_24884))), Value((-num(y_24883))), paint4_24885, down5_24887, a2_24888, flip4_24889})}; invoke(t48705, NM(1557), SITE(30758), t48706, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t48708 = ({ Value t48707 = x_24882; add(t48707, Value(((num(w_24879) * num(m3_24884)) / 2.0))); }); less(t48708, Value((num(get(get(K_24877, NM(204), SITE(30759)), NM(0), SITE(30760))) - 2.0)), 0); }) || ({ double t48710 = ({ Value t48709 = x_24882; (num(t48709) - ((num(w_24879) * num(m3_24884)) / 2.0)); }); less(Value(t48710), add(get(K_24877, NM(264), SITE(30761)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t48711 = K_24877; needObject(t48711); Value c2_24890 = get(t48711, NM(99), SITE(30762)); Value S37_24891 = f2873(key7_24878, w_24879, lo_24880, hi_24881, m3_24884, paint4_24885); Value o_24892 = get(c2_24890, NM(151), SITE(30763));
if (!truthy(S37_24891)) {
{
(void)({ const Value t48712 = c2_24890; invoke(t48712, NM(54), SITE(30764), nullptr, uint32_t(0)); });
(void)({ const Value t48713 = c2_24890; ({ const Value t48714[] = {x_24882, y_24883}; invoke(t48713, NM(153), SITE(30765), t48714, uint32_t(2)); }); });
(void)({ const Value t48715 = c2_24890; ({ const Value t48716[] = {(truthy(flip4_24889) ? Value((-num(m3_24884))) : m3_24884), (truthy(down5_24887) ? m3_24884 : Value((-num(m3_24884))))}; invoke(t48715, NM(128), SITE(30766), t48716, uint32_t(2)); }); });
(void)({ const double t48717 = (num(o_24892) * num(a2_24888)); set(c2_24890, NM(151), Value(t48717), SITE(30767)); t48717; });
(void)({ const Value t48718[] = {({ const Value t48719[] = {c2_24890, Value((less(n3_24886, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_24884)))}; construct(G.Brush_2367, t48719, uint32_t(3)); })}; call(paint4_24885, undefined, t48718, uint32_t(1)); });
(void)({ const Value t48720 = c2_24890; invoke(t48720, NM(61), SITE(30768), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t48721 = down5_24887; truthy(t48721) ? t48721 : flip4_24889; }))) {
{
(void)({ const Value t48722 = c2_24890; invoke(t48722, NM(54), SITE(30769), nullptr, uint32_t(0)); });
(void)({ const Value t48723 = c2_24890; ({ const Value t48724[] = {x_24882, y_24883}; invoke(t48723, NM(153), SITE(30770), t48724, uint32_t(2)); }); });
(void)({ const Value t48725 = c2_24890; ({ const Value t48726[] = {Value((truthy(flip4_24889) ? (-1.0) : 1.0)), Value((truthy(down5_24887) ? (-1.0) : 1.0))}; invoke(t48725, NM(128), SITE(30771), t48726, uint32_t(2)); }); });
(void)(x_24882 = (y_24883 = Value(0.0)));
}
}
double X_24893 = ({ Value t48727 = x_24882; (num(t48727) - ((num(get(S37_24891, NM(32), SITE(30772))) / 2.0) * num(m3_24884))); }); double Y_24894 = ({ Value t48728 = y_24883; (num(t48728) - (num(get(S37_24891, NM(603), SITE(30773))) * num(m3_24884))); }); double W6_24895 = (num(get(S37_24891, NM(32), SITE(30774))) * num(m3_24884)); double H5_24896 = (num(get(S37_24891, NM(155), SITE(30775))) * num(m3_24884));
(void)({ const double t48729 = (num(o_24892) * num(a2_24888)); set(c2_24890, NM(151), Value(t48729), SITE(30776)); t48729; });
if ((less(n3_24886, Value(0.995), 0) || less(a2_24888, Value(1.0), 0))) {
(void)({ const Value t48730 = c2_24890; ({ const Value t48731[] = {get(S37_24891, NM(223), SITE(30777)), Value(X_24893), Value(Y_24894), Value(W6_24895), Value(H5_24896)}; invoke(t48730, NM(152), SITE(30778), t48731, uint32_t(5)); }); });
}
if (less(n3_24886, Value(0.005), 1)) {
{
(void)({ const double t48732 = ((num(o_24892) * num(a2_24888)) * num(n3_24886)); set(c2_24890, NM(151), Value(t48732), SITE(30779)); t48732; });
(void)({ const Value t48733 = c2_24890; ({ const Value t48734[] = {get(S37_24891, NM(292), SITE(30780)), Value(X_24893), Value(Y_24894), Value(W6_24895), Value(H5_24896)}; invoke(t48733, NM(152), SITE(30781), t48734, uint32_t(5)); }); });
}
}
(void)({ const Value t48735 = o_24892; set(c2_24890, NM(151), t48735, SITE(30782)); t48735; });
if (truthy(({ const Value t48736 = down5_24887; truthy(t48736) ? t48736 : flip4_24889; }))) {
(void)({ const Value t48737 = c2_24890; invoke(t48737, NM(61), SITE(30783), nullptr, uint32_t(0)); });
}
return undefined;
}
// line8 83499
Value f2913(double h4_25172, double w_25173, Value col_25174, Value c2_25157, Value K_25152, double a2_25163, double z_25154, double G14_25166, double b_25164, Value Q_25153, double H5_25155) { 
(void)({ const Value t49327 = c2_25157; invoke(t49327, NM(132), SITE(31186), nullptr, uint32_t(0)); });
(void)({ const Value t49328 = c2_25157; ({ const Value t49329[] = {({ const Value t49330 = K_25152; ({ const Value t49331[] = {Value(a2_25163), Value(z_25154)}; invoke(t49330, NM(260), SITE(31187), t49331, uint32_t(2)); }); }), f2912(a2_25163, h4_25172, K_25152, Q_25153, H5_25155, z_25154)}; invoke(t49328, NM(139), SITE(31188), t49329, uint32_t(2)); }); });
{ double X_25175 = (std::ceil((a2_25163 / G14_25166)) * G14_25166);
for (; (X_25175 < b_25164); (void)(X_25175 = (X_25175 + G14_25166))) {
(void)({ const Value t49333 = c2_25157; ({ const Value t49334[] = {({ const Value t49335 = K_25152; ({ const Value t49336[] = {Value(X_25175), Value(z_25154)}; invoke(t49335, NM(260), SITE(31189), t49336, uint32_t(2)); }); }), f2912(X_25175, h4_25172, K_25152, Q_25153, H5_25155, z_25154)}; invoke(t49333, NM(138), SITE(31190), t49334, uint32_t(2)); }); });
} }
(void)({ const Value t49337 = c2_25157; ({ const Value t49338[] = {({ const Value t49339 = K_25152; ({ const Value t49340[] = {Value(b_25164), Value(z_25154)}; invoke(t49339, NM(260), SITE(31191), t49340, uint32_t(2)); }); }), f2912(b_25164, h4_25172, K_25152, Q_25153, H5_25155, z_25154)}; invoke(t49337, NM(138), SITE(31192), t49338, uint32_t(2)); }); });
(void)({ const Value t49341 = col_25174; set(c2_25157, NM(131), t49341, SITE(31193)); t49341; });
(void)({ const double t49342 = w_25173; set(c2_25157, NM(135), Value(t49342), SITE(31194)); t49342; });
(void)({ const Value t49343 = c2_25157; invoke(t49343, NM(136), SITE(31195), nullptr, uint32_t(0)); });
return undefined;
}
// function 83961
Value w2973(const Call& c) { (void)c;   const double end_25467 = num(c.fn->held_()[0]);  Value p_25470 = c[0]; 
return listed({Value((num(element(p_25470, 0.0)) * end_25467)), element(p_25470, 1.0)});
}
// at11 85134
Value f3101(double y02_26293, double wide4_26294, double a3_26295, Value col_26296, double streak2_26297, double v_26284, double u_26283, Box* R3_26286, Box* G14_26287, Box* B8_26288) { Globals& G = *now_; 
double q2_26298 = ((v_26284 - y02_26293) / wide4_26294);
double k_26299 = ((a3_26295 * std::exp(((-q2_26298) * q2_26298))) * (1.0 + (streak2_26297 * num(({ const Value t51994[] = {Value(77.0), Value(3.0), Value((q2_26298 * 3.1)), Value((u_26283 * 1.3))}; call(G.noise_30, undefined, t51994, uint32_t(4)); })))));
(void)(R3_26286->v = ({ Value t51995 = R3_26286->v; add(t51995, Value((num(element(col_26296, 0.0)) * k_26299))); }));
(void)(G14_26287->v = ({ Value t51996 = G14_26287->v; add(t51996, Value((num(element(col_26296, 1.0)) * k_26299))); }));
(void)(B8_26288->v = ({ Value t51997 = B8_26288->v; add(t51997, Value((num(element(col_26296, 2.0)) * k_26299))); }));
return undefined;
}
// paint 86080
Value w3149(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26778 = c.fn->held_()[0]; const double sd_26780 = num(c.fn->held_()[1]); const Value q2_26770 = c.fn->held_()[2]; Box* i_26772 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_26781 = c[0]; 
(void)({ const Value t53032 = G.PANEL_2501; const Value t53033 = element(t53032, k_26778); ({ const Value t53034[] = {B8_26781, Value(12.0), Value(G.H3_2482), Value(sd_26780)}; call(t53033, t53032, t53034, uint32_t(4)); }); });
if ((equal(k_26778, TX(2044)) || equal(k_26778, TX(2043)))) {
(void)({ const Value t53035[] = {B8_26781, Value(function(w3150, "", 1, {q2_26770, Value(reinterpret_cast<uint64_t>(i_26772), 0), k_26778}, 2))}; call(G.onto3_2511, undefined, t53035, uint32_t(2)); });
}
return undefined;
}
// function 89980
Value w3349(const Call& c) { (void)c;   const double H5_28164 = num(c.fn->held_()[0]); const Value a0_28187 = c.fn->held_()[1]; const Value b0_28188 = c.fn->held_()[2];  Value X_28222 = c[0]; 
return Value((f3339(X_28222, H5_28164, a0_28187, b0_28188) < 4.4));
}
// function 90171
Value w3360(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28338 = c.fn->held_()[0]; const Value P14_28339 = c.fn->held_()[1]; const Value G14_28342 = c.fn->held_()[2]; const double n3_28345 = num(c.fn->held_()[3]); const Value X_28343 = c.fn->held_()[4]; const Value r_28340 = c.fn->held_()[5];   
return ({ const Value t56651[] = {K_28338, P14_28339, Value(0.0), Value((num(G14_28342) * 0.44)), Value(n3_28345), X_28343, Value((4.0 + double(i32((num(({ const Value t56652[] = {Value(3.0)}; call(r_28340, undefined, t56652, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56651, uint32_t(7)); });
}
// function 91390
Value w3459(const Call& c) { (void)c;   const double h4_29121 = num(c.fn->held_()[0]); const Value w_29124 = c.fn->held_()[1]; const Value K_29118 = c.fn->held_()[2]; const Value s2_29122 = c.fn->held_()[3]; const double a2_29120 = num(c.fn->held_()[4]); const Value P14_29119 = c.fn->held_()[5]; const Value f3_29123 = c.fn->held_()[6];  const Value t58967 = listOf(c[0]); Value q2_29127 = element(t58967, 0.0); Value L__29128 = element(t58967, 1.0); Value e_29129 = c[1]; 
double y_29130 = ((h4_29121 - 0.9) - (num(e_29129) * 1.5)); double d_29131 = ((1.0 - num(w_29124)) * 0.9); Value up6_29134 = Value(array()); Value lo_29135 = Value(array());
{ double i_29138 = 0.0;
for (; (i_29138 <= 6.0); (i_29138 = (i_29138 + 1.0))) {
{
double u_29139 = (i_29138 / 6.0); double k_29140 = ((0.46 * (1.0 - (0.55 * u_29139))) * (0.8 + (0.2 * num(w_29124))));
(void)({ const Value t58969 = up6_29134; ({ const Value t58970[] = {listed({Value(f3461(u_29139, a2_29120, L__29128, w_29124)), Value(((y_29130 + f3460(u_29139, K_29118, e_29129, s2_29122, d_29131, L__29128)) + k_29140))})}; invoke(t58969, NM(5), SITE(36571), t58970, uint32_t(1)); }); });
(void)({ const Value t58971 = lo_29135; ({ const Value t58972[] = {listed({Value(f3461(u_29139, a2_29120, L__29128, w_29124)), Value(((y_29130 + f3460(u_29139, K_29118, e_29129, s2_29122, d_29131, L__29128)) - k_29140))})}; invoke(t58971, NM(5), SITE(36572), t58972, uint32_t(1)); }); });
}
} }
(void)({ const Value t58973 = P14_29119; ({ const Value t58974[] = {({ Arr* t58975 = array(5); spread(t58975, up6_29134); t58975->push(listed({Value(f3461(1.12, a2_29120, L__29128, w_29124)), Value(((y_29130 + f3460(1.0, K_29118, e_29129, s2_29122, d_29131, L__29128)) + 0.42))})); t58975->push(listed({Value(f3461(1.05, a2_29120, L__29128, w_29124)), Value((y_29130 + f3460(1.0, K_29118, e_29129, s2_29122, d_29131, L__29128)))})); t58975->push(listed({Value(f3461(1.12, a2_29120, L__29128, w_29124)), Value(((y_29130 + f3460(1.0, K_29118, e_29129, s2_29122, d_29131, L__29128)) - 0.42))})); spread(t58975, ({ const Value t58976 = lo_29135; invoke(t58976, NM(177), SITE(36573), nullptr, uint32_t(0)); })); Value{t58975}; }), ({ const Value t58977[] = {q2_29127}; call(f3_29123, undefined, t58977, uint32_t(1)); })}; invoke(t58973, NM(203), SITE(36574), t58974, uint32_t(2)); }); });
(void)({ const Value t58978 = P14_29119; ({ const Value t58979[] = {Value(f3461(0.12, a2_29120, L__29128, w_29124)), Value(((y_29130 + f3460(0.12, K_29118, e_29129, s2_29122, d_29131, L__29128)) + 0.08)), Value(0.15), ({ const Value t58980[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_29123, undefined, t58980, uint32_t(1)); }), Value(false)}; invoke(t58978, NM(207), SITE(36575), t58979, uint32_t(5)); }); });
if (less(get(P14_29119, NM(191), SITE(36576)), Value(4.0), 1)) {
(void)({ const Value t58981 = P14_29119; ({ const Value t58982[] = {({ const Value t58983 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t58984[] = {Value(function(w3462, "", 1, {Value(y_29130), Value(a2_29120), L__29128, w_29124, K_29118, e_29129, s2_29122, Value(d_29131)}, 2))}; invoke(t58983, NM(41), SITE(36577), t58984, uint32_t(1)); }); }), ({ const Value t58985[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_29123, undefined, t58985, uint32_t(1)); }), Value(0.8)}; invoke(t58981, NM(205), SITE(36578), t58982, uint32_t(3)); }); });
}
return undefined;
}
// function 92444
Value w3472(const Call& c) { (void)c;     Value r_29235 = c[0]; 
return ({ const Value t59230 = get(r_29235, NM(1620), SITE(36715)); truthy(t59230) ? t59230 : Value(0.0); });
}
// function 98244
Value w3613(const Call& c) { (void)c;   const Value s2_30137 = c.fn->held_()[0]; const double N8_30210 = num(c.fn->held_()[1]);  Value __30217 = c[0]; Value i_30218 = c[1]; 
return ({ Value t61336 = get(s2_30137, NM(297), SITE(38254)); add(t61336, Value(({ Value t61335 = get(s2_30137, NM(32), SITE(38255)); (num(t61335) * (0.5 - (0.5 * std::cos(((M_PI * num(i_30218)) / N8_30210))))); }))); });
}
// P14 98925
Value f3742(double u_30924, double v_30925, double x02_30919, double d_30885, double y12_30921, Box* frame5_30870) { 
return listed({Value((x02_30919 - ((d_30885 * u_30924) * 0.52))), Value((((y12_30921 - 0.02) - (v_30925 * 0.32)) + (0.05 * std::sin(num(add(Value((u_30924 * 5.0)), frame5_30870->v))))))});
}
// col 99652
Value f3780(Value X_31152, Value cache2_31116, Value sc_31109, Value S03_31113, Value out7_31111) { 
Value p_31153 = ({ const Value t62705 = cache2_31116; ({ const Value t62706[] = {X_31152}; invoke(t62705, NM(147), SITE(39174), t62706, uint32_t(1)); }); });
if (!truthy(p_31153)) {
(void)({ const Value t62707 = cache2_31116; ({ const Value t62708[] = {X_31152, (p_31153 = ({ const Value t62709 = sc_31109; ({ const Value t62710[] = {add(S03_31113, X_31152), out7_31111}; invoke(t62709, NM(199), SITE(39175), t62710, uint32_t(2)); }); }))}; invoke(t62707, NM(150), SITE(39176), t62708, uint32_t(2)); }); });
}
return p_31153;
}
// function 102639
Value w4001(const Call& c) { (void)c;   const Value rod2_32025 = c.fn->held_()[0];   
return rod2_32025;
}
// up6 102674
Value f4011(double d_32510, Box* topH_31823, Value len_31791, Value m3_32508, Value liftH_31821, Value Ol_31799) { 
return ({ Value t64580 = ({ const Value t64575 = ({ const Value t64574[] = {Value(((num(len_31791) - num(m3_32508)) + d_32510))}; call(topH_31823->v, undefined, t64574, uint32_t(1)); }); !t64575.none() ? t64575 : f3902(Value(((num(len_31791) - num(m3_32508)) + d_32510)), Ol_31799, len_31791); }); add(t64580, ({ const Value t64576 = global(NM(39), SITE(40215)); ({ Arr* t64577 = array(1); spread(t64577, ({ const Value t64578 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t64579[] = {Value(function(w4012, "", 1, {liftH_31821, Value(d_32510)}, 2))}; invoke(t64578, NM(41), SITE(40216), t64579, uint32_t(1)); }); })); const Value t64577r = invoke(t64576, NM(252), SITE(40217), t64577->a, uint32_t(t64577->n)); keep(t64577); t64577r; }); })); });
}
// function 102690
Value w4017(const Call& c) { (void)c;   const double z_32524 = num(c.fn->held_()[0]);  Value q2_32525 = c[0]; 
return made(SHAPE(592), {get(q2_32525, NM(9), SITE(40220)), Value((num(({ Value t64588 = element(get(q2_32525, NM(204), SITE(40221)), 0.0); add(t64588, element(get(q2_32525, NM(204), SITE(40222)), 2.0)); })) / 200.0)), Value((num(({ Value t64589 = element(get(q2_32525, NM(204), SITE(40223)), 1.0); add(t64589, element(get(q2_32525, NM(204), SITE(40224)), 3.0)); })) / 200.0)), Value((({ double t64592 = ({ Value t64590 = element(get(q2_32525, NM(204), SITE(40225)), 2.0); (num(t64590) - num(element(get(q2_32525, NM(204), SITE(40226)), 0.0))); }); Jmax(t64592, ({ Value t64591 = element(get(q2_32525, NM(204), SITE(40227)), 3.0); (num(t64591) - num(element(get(q2_32525, NM(204), SITE(40228)), 1.0))); })); }) / 200.0)), Value(z_32524)});
}
// big 103488
Value f4050(Value q2_32648) { Globals& G = *now_; 
Value s2_32649 = get(q2_32648, NM(81), SITE(40381)); double w_32650 = num(({ const Value t64954 = global(NM(39), SITE(40382)); ({ Arr* t64955 = array(1); spread(t64955, ({ const Value t64956 = s2_32649; ({ const Value t64957[] = {Value(function(w4051, "", 1, {}, 2))}; invoke(t64956, NM(41), SITE(40383), t64957, uint32_t(1)); }); })); const Value t64955r = invoke(t64954, NM(252), SITE(40384), t64955->a, uint32_t(t64955->n)); keep(t64955); t64955r; }); })); Value h4_32651 = element(element(s2_32649, (num(lengthOf(s2_32649, SITE(40385))) - 1.0)), 1.0); Value low9_32652 = element(element(s2_32649, 0.0), 1.0);
return ({ Obj* t64958 = object(10); t64958->put(NM(32), ({ const Value t64959 = get(q2_32648, NM(32), SITE(40386)); truthy(t64959) ? t64959 : Value(Jround((2.0 * w_32650))); })); t64958->put(NM(155), ({ const Value t64960 = get(q2_32648, NM(155), SITE(40387)); truthy(t64960) ? t64960 : h4_32651; })); t64958->put(NM(625), get(q2_32648, NM(625), SITE(40388))); t64958->put(NM(1695), s2_32649); t64958->put(NM(418), ({ const Value t64961 = get(q2_32648, NM(418), SITE(40389)); truthy(t64961) ? t64961 : G.VAN_3183; })); t64958->put(NM(892), ({ const Value t64962[] = {({ const Value t64965 = get(q2_32648, NM(892), SITE(40390)); truthy(t64965) ? t64965 : add((truthy(get(q2_32648, NM(1698), SITE(40394))) ? ({ Value t64964 = ({ Value t64963 = element(get(q2_32648, NM(1698), SITE(40391)), 0.0); add(t64963, element(get(q2_32648, NM(1698), SITE(40392)), 2.0)); }); add(t64964, element(get(q2_32648, NM(1698), SITE(40393)), 4.0)); }) : Value(w_32650)), Value(1.0)); })}; call(G.N4_3159, undefined, t64962, uint32_t(1)); })); copyInto(t64958, (truthy(get(q2_32648, NM(603), SITE(40395))) ? made(SHAPE(235), {Value(true)}) : Value(object()))); copyInto(t64958, ({ const Value t64966 = get(q2_32648, NM(1577), SITE(40396)); truthy(t64966) ? t64966 : Value(object()); })); t64958->put(NM(525), Value(function(w4052, "rear", 1, {q2_32648, low9_32652, s2_32649}, 0))); t64958->put(NM(330), Value(function(w4054, "front", 1, {q2_32648, low9_32652, s2_32649}, 0))); Value{t64958}; });
}
// function 139835
Value w4378(const Call& c) { (void)c;   const Value c2_34283 = c.fn->held_()[0];  Value x_34284 = c[0]; 
return Value(({ Value t68766 = get(x_34284, NM(1), SITE(42952)); equal(t68766, ({ Value t68764; t68764 = ({ const Value t68765 = get(c2_34283, NM(1804), SITE(42953)); if (t68765.none()) goto L68763; get(t68765, NM(370), SITE(42954)); }); L68763: t68764; })); }));
}
// function 139936
Value w4384(const Call& c) { (void)c;     Value d_34292 = c[0]; 
return ({ const Value t68831 = get(d_34292, NM(1280), SITE(43022)); truthy(t68831) ? t68831 : Value(0.3); });
}
// standings 140260
Value f4407(Value s2_34409, Value cls_34410) { 
Value l_34411 = ({ const Value t69127 = ({ const Value t69125 = global(NM(2), SITE(43248)); ({ const Value t69126[] = {element(get(s2_34409, NM(1895), SITE(43249)), cls_34410)}; invoke(t69125, NM(3), SITE(43250), t69126, uint32_t(1)); }); }); ({ const Value t69128[] = {Value(function(w4408, "", 1, {s2_34409}, 2))}; invoke(t69127, NM(41), SITE(43251), t69128, uint32_t(1)); }); });
return ({ const Value t69129 = l_34411; ({ const Value t69130[] = {Value(function(w4409, "", 2, {}, 2))}; invoke(t69129, NM(21), SITE(43252), t69130, uint32_t(1)); }); });
}
// function 140577
Value w4452(const Call& c) { (void)c;     Value h4_34545 = c[0]; 
return Value(less(get(h4_34545, NM(223), SITE(43700)), Value(90.0), 2));
}
// function 141792
Value w4498(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34694 = c.fn->held_()[0]; const Value s2_34689 = c.fn->held_()[1];  Value id_34713 = c[0]; 
return ({ const Value t70296 = ({ const Value t70292 = get(q2_34694, NM(1363), SITE(44286)); ({ const Value t70293[] = {get(element(G.RIVALS_4204, id_34713), NM(78), SITE(44287))}; invoke(t70292, NM(241), SITE(44288), t70293, uint32_t(1)); }); }); !truthy(t70296) ? t70296 : Value(({ Value t70295 = get(element(get(s2_34689, NM(1841), SITE(44289)), id_34713), NM(892), SITE(44290)); less(t70295, ({ const Value t70294[] = {s2_34689}; call(G.stamp2_4243, undefined, t70294, uint32_t(1)); }), 2); })); });
}
// function 142320
Value w4541(const Call& c) { (void)c;     Value l_34894 = c[0]; 
return Value(equal(get(l_34894, NM(988), SITE(45192)), TX(2798)));
}
// function 143576
Value w4668(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p3_35288 = c[0]; 
return ({ const Value t72248[] = {p3_35288, ({ Obj* t72249 = object(3); t72249->put(NM(2036), Value(1.0)); t72249->put(NM(99), TX(3568)); copyInto(t72249, get(s2_35211, NM(2029), SITE(46103))); Value{t72249}; })}; call(G.mug_3750, undefined, t72248, uint32_t(2)); });
}
// function 145073
Value w4792(const Call& c) { (void)c;   const Value t_35722 = c.fn->held_()[0]; const Value d_35723 = c.fn->held_()[1];  Value p3_35743 = c[0]; 
double pk_35744 = ((Jmod(num(t_35722), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_35722) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t73290 = p3_35743; ({ const Value t73291[] = {TX(3780), f4784(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35723), Value(0.0)}; invoke(t73290, NM(755), SITE(46708), t73291, uint32_t(3)); }); });
(void)({ const Value t73292 = p3_35743; ({ const Value t73293[] = {Value(0.065), Value((0.11 - pk_35744)), Value(0.024), f4784(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35723), Value(0.0)}; invoke(t73292, NM(80), SITE(46709), t73293, uint32_t(5)); }); });
(void)({ const Value t73294 = p3_35743; ({ const Value t73295[] = {Value(0.07), Value((0.135 - pk_35744)), Value(0.01), f4784(listed({Value(200.0), Value(44.0), Value(36.0)}), d_35723), Value(0.0)}; invoke(t73294, NM(80), SITE(46710), t73295, uint32_t(5)); }); });
for (Walk t73296(listed({Value((-0.01)), Value(0.02)})); t73296.next();) { Value a2_35745 = t73296.now();
(void)({ const Value t73297 = p3_35743; ({ const Value t73298[] = {listed({listed({a2_35745, Value(0.03)}), listed({a2_35745, Value((-0.01))})}), f4784(listed({Value(200.0), Value(150.0), Value(60.0)}), d_35723), Value(0.006)}; invoke(t73297, NM(156), SITE(46711), t73298, uint32_t(3)); }); });
}
return undefined;
}
// function 146605
Value w4907(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36136 = c.fn->held_()[0]; const double L2_36133 = num(c.fn->held_()[1]);   
return ({ const Value t74546[] = {p3_36136, Value(L2_36133), TX(3490)}; call(G.spanner_3748, undefined, t74546, uint32_t(3)); });
}
// function 147717
Value w4977(const Call& c) { (void)c;   const Value u_36313 = c.fn->held_()[0]; const Value t_36312 = c.fn->held_()[1];  Value p2_36319 = c[0]; 
return f4951(p2_36319, Value(0.62), Value(1.42), u_36313, 0.98, 0.95, t_36312);
}
// at 148148
Value w5105(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36705 = c.fn->held_()[0]; const bool v_36704 = truthy(c.fn->held_()[1]); const Value d_36701 = c.fn->held_()[2]; const Value G14_36703 = c.fn->held_()[3];  Value t_36708 = c[0]; 
Value r_36709 = ({ Value t75732 = listed({listed({Value(0.0), add(X_36705, Value(0.95)), TX(45)}), listed({Value(3.6), add(X_36705, Value(0.95)), TX(3647)}), listed({Value(8.0), add(X_36705, Value(0.95)), TX(48)})}); f4709(t_36708, TX(2599), t75732, made(SHAPE(171), {Value((-1.0))})); }); Value z_36710 = ({ Value t75733 = listed({listed({Value(0.0), add(X_36705, Value(1.6)), TX(48)}), listed({Value((v_36704 ? 8.0 : 5.0)), add(X_36705, Value(1.6)), TX(45)}), listed({Value(9.0), add(X_36705, Value(1.6)), TX(1092)})}); f4709(t_36708, TX(2618), t75733, made(SHAPE(171), {Value((-1.0))})); }); Value y_36711 = made(SHAPE(833), {TX(2704), Value((num(X_36705) - 0.05)), Value(1.0), (less(t_36708, Value(9.0), 0) ? TX(922) : TX(48)), t_36708});
if (equal(get(d_36701, NM(107), SITE(48114)), TX(4094))) {
(void)({ const double t75734 = 1.0; set(r_36709, NM(631), Value(t75734), SITE(48115)); t75734; });
}
if (truthy(({ const Value t75735[] = {t_36708, Value(3.6), Value(8.0)}; call(G.on6_4583, undefined, t75735, uint32_t(3)); }))) {
{
(void)({ const Value t75736 = made(SHAPE(846), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_36709, NM(601), t75736, SITE(48116)); t75736; });
}
}
return ({ Obj* t75737 = object(3); copyInto(t75737, ({ const Value t75738[] = {d_36701, G14_36703, t_36708}; call(G.dead_4610, undefined, t75738, uint32_t(3)); })); t75737->put(NM(2050), listed({z_36710, r_36709, y_36711})); t75737->put(NM(330), listed({Value(function(w5106, "", 1, {t_36708, X_36705, Value(v_36704)}, 2))})); Value{t75737}; });
}
// function 148564
Value w5181(const Call& c) { (void)c;   const Value G14_37021 = c.fn->held_()[0];  Value p3_37035 = c[0]; 
return ({ Value t76387 = get(G14_37021, NM(78), SITE(48506)); f4150(p3_37035, t76387, made(SHAPE(747), {Value(0.0)})); });
}
// function 149576
Value w5258(const Call& c) { (void)c;   const Value R3_37327 = c.fn->held_()[0];  Value v_37336 = c[0]; Value i_37337 = c[1]; 
return Value((num(v_37336) - num(element(get(R3_37327, NM(764), SITE(48807)), i_37337))));
}
// function 151352
Value w5302(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37559 = c.fn->held_()[0];  Value p_37567 = c[0]; 
return ({ const Value t77312[] = {p_37567, Value((num(get(y_37559, NM(0), SITE(49149))) - 0.36)), Value(1.72), TX(4291)}; call(G.over17_4744, undefined, t77312, uint32_t(4)); });
}
// keepWear 156484
Value f5383() { Globals& G = *now_; 
Value t_37863 = get(G.host3_4965, NM(907), SITE(49657));
if (truthy(({ const Value t77901 = ({ const Value t77898 = ({ const Value t77896 = ({ const Value t77894 = get(G.S36_4984, NM(2158), SITE(49658)); truthy(t77894) ? t77894 : Value(!equal(get(get(G.S36_4984, NM(2184), SITE(49659)), NM(2185), SITE(49660)), Value(2.0))); }); truthy(t77896) ? t77896 : Value(({ Value t77895 = get(G.S36_4984, NM(2177), SITE(49661)); equal(t77895, ({ 0.0; undefined; })); })); }); truthy(t77898) ? t77898 : Value(({ Value t77897 = get(t_37863, NM(1780), SITE(49662)); equal(t77897, ({ 0.0; undefined; })); })); }); truthy(t77901) ? t77901 : Value((({ Value t77900 = ({ const Value t77899 = global(NM(997), SITE(49663)); invoke(t77899, NM(907), SITE(49664), nullptr, uint32_t(0)); }); (num(t77900) - num(get(G.S36_4984, NM(2182), SITE(49665)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t77903 = get(G.S36_4984, NM(1880), SITE(49670)); Value t77904 = get(G.S36_4984, NM(2177), SITE(49671)); ({ const Value t77902 = listed({Value(Jmax(0.0, num(get(t_37863, NM(1780), SITE(49666))))), Value(Jmax(0.0, num(get(t_37863, NM(1800), SITE(49667))))), get(t_37863, NM(1824), SITE(49668)), Value((less(get(t_37863, NM(1810), SITE(49669)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t77903, t77904, t77902); t77902; }); });
(void)({ const Value t77905 = G.store4_3941; ({ const Value t77906[] = {TX(4355), get(G.S36_4984, NM(1880), SITE(49672))}; invoke(t77905, NM(150), SITE(49673), t77906, uint32_t(2)); }); });
return undefined;
}
Value w5383(const Call& c) { (void)c;  return Value(f5383()); }
// go2 158040
Value f5426(Value v_37987) { Globals& G = *now_; 
(void)f5431();
if (!equal(v_37987, TX(4415))) {
(void)({ const Value t78508 = G.career_5159; invoke(t78508, NM(901), SITE(50342), nullptr, uint32_t(0)); });
}
(void)call(G.quiet2_4692, undefined, nullptr, uint32_t(0));
if (truthy(({ Value t78510; t78510 = ({ const Value t78511 = get(G.S36_4984, NM(2158), SITE(50343)); if (t78511.none()) goto L78509; get(t78511, NM(1855), SITE(50344)); }); L78509: t78510; }))) {
(void)({ const Value t78512 = G.runs3_5158; invoke(t78512, NM(1971), SITE(50345), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t78514; t78514 = ({ const Value t78515 = get(G.S36_4984, NM(2158), SITE(50346)); if (t78515.none()) goto L78513; get(t78515, NM(171), SITE(50347)); }); L78513: t78514; }))) {
(void)({ const Value t78516 = G.runs3_5158; invoke(t78516, NM(901), SITE(50348), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_4984, NM(288), SITE(50349)), TX(15)) && equal(v_37987, TX(4415))) && equal(get(G.S36_4984, NM(988), SITE(50350)), TX(15))) && less(get(G.S36_4984, NM(1423), SITE(50351)), Value(2.0), 1)) && !truthy(get(G.S36_4984, NM(2238), SITE(50352))))) {
{
(void)({ const double t78517 = 1.0; set(G.S36_4984, NM(2238), Value(t78517), SITE(50353)); t78517; });
(void)({ const Value t78518 = G.pa_4966; ({ const Value t78519[] = {Value(0.0), Value(0.4), TX(4488)}; invoke(t78518, NM(935), SITE(50354), t78519, uint32_t(3)); }); });
}
}
if (truthy(G.sheet8_5110)) {
(void)f5419(G.sheet8_5110, undefined);
}
(void)({ const Value t78520 = v_37987; set(G.S36_4984, NM(288), t78520, SITE(50355)); t78520; });
bool g_37988 = equal(v_37987, TX(178)); bool c2_37989 = equal(v_37987, TX(4415));
(void)({ const bool t78522 = (g_37988 || c2_37989); set(({ const Value t78521[] = {TX(4489)}; call(G.__4957, undefined, t78521, uint32_t(1)); }), NM(919), Value(t78522), SITE(50356)); t78522; });
(void)({ const bool t78524 = !g_37988; set(({ const Value t78523[] = {TX(4490)}; call(G.__4957, undefined, t78523, uint32_t(1)); }), NM(919), Value(t78524), SITE(50357)); t78524; });
(void)({ const bool t78526 = !c2_37989; set(({ const Value t78525[] = {TX(4491)}; call(G.__4957, undefined, t78525, uint32_t(1)); }), NM(919), Value(t78526), SITE(50358)); t78526; });
(void)({ const Value t78527[] = {Value(0.0)}; call(G.setGas_5027, undefined, t78527, uint32_t(1)); });
(void)({ const Value t78528[] = {Value(0.0)}; call(G.setBrake_5028, undefined, t78528, uint32_t(1)); });
if ((g_37988 || c2_37989)) {
(void)({ const Value t78529 = get(G.body2_4958, NM(43), SITE(50359)); ({ const Value t78530[] = {TX(4428)}; invoke(t78529, NM(2239), SITE(50360), t78530, uint32_t(1)); }); });
}
if (g_37988) {
(void)({ const Value t78531 = G.garage2_5156; ({ const Value t78532[] = {call(G.mineNow_4996, undefined, nullptr, uint32_t(0))}; invoke(t78531, NM(425), SITE(50361), t78532, uint32_t(1)); }); });
} else {
if (c2_37989) {
(void)({ const Value t78533 = G.career_5159; invoke(t78533, NM(425), SITE(50362), nullptr, uint32_t(0)); });
} else {
if (!equal(v_37987, get(G.S36_4984, NM(988), SITE(50363)))) {
{
(void)(G.filled_4999 = Value((-1.0)));
(void)({ const Value t78534 = v_37987; set(G.S36_4984, NM(988), t78534, SITE(50364)); t78534; });
(void)({ const bool t78535 = true; set(G.lamps2_5050, NM(1337), Value(t78535), SITE(50365)); t78535; });
(void)({ const Value t78536 = null; set(G.tour_5152, NM(2240), t78536, SITE(50366)); t78536; });
(void)f5377(undefined);
}
}
}
}
if (truthy(({ const Value t78537 = G.pa_4966; invoke(t78537, NM(1420), SITE(50367), nullptr, uint32_t(0)); }))) {
(void)({ const Value t78538 = G.pa_4966; invoke(t78538, NM(2241), SITE(50368), nullptr, uint32_t(0)); });
}
if ((g_37988 && !truthy(get(G.S36_4984, NM(2197), SITE(50369))))) {
(void)f5387();
} else {
(void)f5385();
}
(void)(G.woke_5082 = ({ const Value t78539 = global(NM(997), SITE(50370)); invoke(t78539, NM(907), SITE(50371), nullptr, uint32_t(0)); }));
(void)({ Value t78542 = ({ const Value t78540[] = {TX(4494)}; call(G.__4957, undefined, t78540, uint32_t(1)); }); ({ const Value t78541 = (equal(v_37987, TX(2610)) ? TX(4492) : TX(4493)); set(t78542, NM(2172), t78541, SITE(50372)); t78541; }); });
if (equal(v_37987, TX(2610))) {
(void)({ const Value t78543 = G.tour_5152; invoke(t78543, NM(425), SITE(50373), nullptr, uint32_t(0)); });
}
(void)f5422();
return undefined;
}
Value w5426(const Call& c) { (void)c;  return Value(f5426(c[0])); }
// function 158458
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_38001 = c.fn->held_()[0]; const Value used_38002 = c.fn->held_()[1];  const Value t78679 = listOf(c[0]); Value a2_38008 = element(t78679, 0.0); Value q2_38009 = element(t78679, 1.0); 
return listed({a2_38008, (isIn(a2_38008, own8_38001) ? element(own8_38001, a2_38008) : ({ const Value t78683 = ({ const Value t78681 = ({ const Value t78680[] = {q2_38009}; call(G.codes_4122, undefined, t78680, uint32_t(1)); }); ({ const Value t78682[] = {Value(function(w5439, "", 1, {used_38002}, 2))}; invoke(t78681, NM(4), SITE(50503), t78682, uint32_t(1)); }); }); invoke(t78683, NM(42), SITE(50504), nullptr, uint32_t(0)); }))});
}
// frame4 158838
Value f5445(Value now3_38078) { Globals& G = *now_; 
(void)({ const Value t79145[] = {G.frame4_6210}; call(global(NM(2274), SITE(51112)), undefined, t79145, uint32_t(1)); });
if ((((num(now3_38078) - num(G.drawnAt_5198)) < 11.5) && less(now3_38078, G.drawnAt_5198, 3))) {
return undefined;
}
(void)(G.drawnAt_5198 = now3_38078);
(void)({ const Value t79146 = G.report_12; ({ const Value t79147[] = {now3_38078}; invoke(t79146, NM(900), SITE(51113), t79147, uint32_t(1)); }); });
{ Finally fin_79148([&] {
(void)({ const Value t79149 = G.report_12; invoke(t79149, NM(912), SITE(51114), nullptr, uint32_t(0)); });
});
{
(void)f5446(now3_38078);
}
}
return undefined;
}
Value w5445(const Call& c) { (void)c;  return Value(f5445(c[0])); }
// function 268
Value w5505(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows2_38183 = c.fn->held_()[0];  Value e_38187 = c[0]; 
if (((!equal(e_38187, Value(403.0)) && !equal(e_38187, Value(404.0))) && !equal(e_38187, Value(405.0)))) {
(void)({ const Value t79714 = get(self, NM(573), SITE(51678)); ({ Arr* t79715 = array(1); spread(t79715, ({ const Value t79716 = rows2_38183; ({ const Value t79717[] = {Value((-G.MOST_6))}; invoke(t79716, NM(187), SITE(51679), t79717, uint32_t(1)); }); })); const Value t79715r = invoke(t79714, NM(942), SITE(51680), t79715->a, uint32_t(t79715->n)); keep(t79715); t79715r; }); });
}
({ const Value t79718 = self; const Value t79720 = get(t79718, NM(2291), SITE(51681)); const double t79721 = (num(t79720) + 1.0); set(t79718, NM(2291), Value(t79721), SITE(51682)); t79721; });
(void)({ const Value t79723 = ({ Value t79722 = call(G.now_7, undefined, nullptr, uint32_t(0)); add(t79722, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2291), SITE(51683)))))))); }); set(self, NM(822), t79723, SITE(51684)); t79723; });
return undefined;
}
// streak 611
Value w5548(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38308 = c[0]; Value l_38309 = c[1]; Value e_38310 = c[2]; Value n3_38311 = c[3]; 
return (less(l_38309, n3_38311, 0) ? add(Value(({ double t79955 = G.OURS_33; (t79955 + ({ double t79954 = G.LANE_32; (t79954 * Jmin(num(l_38309), (num(get(q2_38308, NM(86), SITE(51855))) - 1.0))); })); })), e_38310) : add(({ Value t79959 = ({ const Value t79956[] = {q2_38308}; call(G.base_39, undefined, t79956, uint32_t(1)); }); add(t79959, Value(({ double t79958 = G.LANE_32; (t79958 * ({ double t79957 = (num(l_38309) - num(n3_38311)); Jmin(t79957, Jmax(0.0, (num(get(q2_38308, NM(191), SITE(51856))) - 1.0))); })); }))); }), e_38310));
}
// draw 1840
Value w5673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_39027 = c[0]; 
Value x_39028 = ({ const Value t81543 = get(self, NM(81), SITE(53280)); invoke(t81543, NM(1193), SITE(53281), nullptr, uint32_t(0)); });
if ((!truthy(x_39028) || !truthy(get(self, NM(374), SITE(53282))))) {
return undefined;
}
const Value t81544 = get(self, NM(81), SITE(53283)); needObject(t81544); Value w_39029 = get(t81544, NM(32), SITE(53284)); Value h4_39030 = get(t81544, NM(155), SITE(53285)); double lh_39031 = (num(h4_39030) / num(lengthOf(get(self, NM(374), SITE(53286)), SITE(53287)))); double L2_39032 = 0.0; double R3_39033 = ((lh_39031 < 40.0) ? 84.0 : 62.0); double W6_39034 = (num(w_39029) - R3_39033);
(void)({ const Value t81545 = get(self, NM(81), SITE(53288)); ({ const Value t81546[] = {Value(function(w5674, "", 1, {Value(L2_39032), Value(lh_39031), w_39029, Value(R3_39033), Value(W6_39034), h4_39030, self}, 2))}; invoke(t81545, NM(2410), SITE(53289), t81546, uint32_t(1)); }); });
double cnt_39035 = ({ Value t81547 = get(self, NM(78), SITE(53290)); Jmin(num(t81547), num(get(self, NM(86), SITE(53291)))); }); double dx_39036 = (W6_39034 / (num(get(self, NM(86), SITE(53292))) - 1.0));
(void)({ const Value t81548 = get(self, NM(374), SITE(53293)); ({ const Value t81549[] = {Value(function(w5676, "", 2, {Value(lh_39031), x_39028, Value(cnt_39035), Value(W6_39034), Value(dx_39036), t_39027, w_39029, self}, 2))}; invoke(t81548, NM(12), SITE(53294), t81549, uint32_t(1)); }); });
return undefined;
}
// function 1854
Value w5676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_39031 = num(c.fn->held_()[0]); const Value x_39028 = c.fn->held_()[1]; const double cnt_39035 = num(c.fn->held_()[2]); const double W6_39034 = num(c.fn->held_()[3]); const double dx_39036 = num(c.fn->held_()[4]); const Value t_39027 = c.fn->held_()[5]; const Value w_39029 = c.fn->held_()[6];  const Value t81561 = listOf(c[0]); Value k_39041 = element(t81561, 0.0); Value top2_39042 = element(t81561, 2.0); Value col_39043 = element(t81561, 3.0); Value low9_39044 = element(t81561, 4.0); Value mul_39045 = element(t81561, 5.0); Value unit2_39046 = element(t81561, 6.0); Value t81562 = element(t81561, 7.0); if (t81562.undef()) t81562 = Value(0.0); Value plus2_39047 = t81562; Value dec_39048 = element(t81561, 8.0); Value q2_39049 = c[1]; 
double y02_39050 = ((num(add(q2_39049, Value(1.0))) * lh_39031) - 4.0); double H5_39051 = (lh_39031 - 9.0); Value B8_39052 = element(get(self, NM(2417), SITE(53302)), k_39041);
(void)({ const Value t81563 = col_39043; set(x_39028, NM(131), t81563, SITE(53303)); t81563; });
(void)({ const double t81564 = 1.5; set(x_39028, NM(135), Value(t81564), SITE(53304)); t81564; });
(void)({ const Value t81565 = TX(70); set(x_39028, NM(129), t81565, SITE(53305)); t81565; });
(void)({ const Value t81566 = x_39028; invoke(t81566, NM(132), SITE(53306), nullptr, uint32_t(0)); });
{ double j_39055 = 0.0;
for (; (j_39055 < cnt_39035); (j_39055 = (j_39055 + 1.0))) {
{
Value v2_39056 = element(B8_39052, ({ double t81569 = ({ double t81568 = (num(get(self, NM(78), SITE(53307))) - cnt_39035); (t81568 + j_39055); }); Jmod(t81569, num(get(self, NM(86), SITE(53308)))); })); double px3_39057 = (W6_39034 - (((cnt_39035 - 1.0) - j_39055) * dx_39036)); double py2_39058 = (y02_39050 - (num(({ const Value t81570[] = {Value(({ double t81571 = (num(v2_39056) - num(low9_39044)); (t81571 / (num(top2_39042) - num(low9_39044))); }))}; call(G.clamp2_117, undefined, t81570, uint32_t(1)); })) * H5_39051));
if (truthy(j_39055)) { (void)({ const Value t81572 = x_39028; ({ const Value t81573[] = {Value(px3_39057), Value(py2_39058)}; invoke(t81572, NM(138), SITE(53309), t81573, uint32_t(2)); }); });
 } else { (void)({ const Value t81574 = x_39028; ({ const Value t81575[] = {Value(px3_39057), Value(py2_39058)}; invoke(t81574, NM(139), SITE(53310), t81575, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t81576 = x_39028; invoke(t81576, NM(136), SITE(53311), nullptr, uint32_t(0)); });
Value v_39053 = ({ const Value t81577 = element(t_39027, k_39041); !t81577.none() ? t81577 : Value(0.0); });
(void)({ const Value t81578 = col_39043; set(x_39028, NM(49), t81578, SITE(53312)); t81578; });
(void)({ const Value t81579 = x_39028; invoke(t81579, NM(132), SITE(53313), nullptr, uint32_t(0)); });
(void)({ const Value t81580 = x_39028; ({ const Value t81581[] = {Value(W6_39034), Value((y02_39050 - (num(({ const Value t81582[] = {Value(({ double t81583 = (num(v_39053) - num(low9_39044)); (t81583 / (num(top2_39042) - num(low9_39044))); }))}; call(G.clamp2_117, undefined, t81582, uint32_t(1)); })) * H5_39051))), Value(2.6), Value(0.0), Value(G.TAU2_116)}; invoke(t81580, NM(146), SITE(53314), t81581, uint32_t(5)); }); });
(void)({ const Value t81584 = x_39028; invoke(t81584, NM(134), SITE(53315), nullptr, uint32_t(0)); });
Value D9_39054 = ({ const Value t81585 = dec_39048; !t81585.none() ? t81585 : Value((equal(k_39041, TX(1340)) ? 2.0 : 0.0)); });
(void)({ Value t81590 = ({ const Value t81586[] = {({ const Value t81587 = get(self, NM(726), SITE(53316)); ({ const Value t81588[] = {k_39041, add(Value((num(v_39053) * num(mul_39045))), plus2_39047), Value(((num(top2_39042) - num(low9_39044)) * num(mul_39045))), D9_39054}; invoke(t81587, NM(6), SITE(53317), t81588, uint32_t(4)); }); }), D9_39054}; call(G.fix_115, undefined, t81586, uint32_t(2)); }); double t81591 = (num(w_39029) - 2.0); double t81592 = ((num(q2_39049) * lh_39031) + Jmin((lh_39031 - 4.0), 32.0)); Value t81593 = ({ const Value t81589[] = {Value(16.0), Value(600.0)}; call(G.F_114, undefined, t81589, uint32_t(2)); }); f19(x_39028, t81590, Value(t81591), Value(t81592), t81593, get(G.C_113, NM(60), SITE(53318)), undefined); });
if ((lh_39031 > 52.0)) {
(void)({ const Value t81594[] = {x_39028, unit2_39046, Value((num(w_39029) - 2.0)), Value(((num(q2_39049) * lh_39031) + 45.0)), Value(11.0), get(G.C_113, NM(210), SITE(53319)), TX(32)}; call(G.label_132, undefined, t81594, uint32_t(7)); });
}
return undefined;
}
// live 2372
Value w5740(const Call& c) { (void)c;   const Value fuel2_39180 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value volt2_39182 = c.fn->held_()[3]; const Value SOFT7_39191 = c.fn->held_()[4];  Value p_39371 = c[0]; Value S37_39372 = c[1]; Value D9_39373 = c[2]; Value v_39374 = c[3]; 
Value t_39375 = get(v_39374, NM(93), SITE(53821));
double y_39376 = (12.0 - (76.0 * num(({ const Value t82341[] = {t_39375, D9_39373}; call(fuel2_39180, undefined, t82341, uint32_t(2)); }))));
(void)({ const Value t82342 = p_39371; ({ const Value t82343[] = {Value(81.0), Value((y_39376 - 1.4)), Value(12.0), Value(2.8), TX(4945)}; invoke(t82342, NM(227), SITE(53822), t82343, uint32_t(5)); }); });
(void)({ const Value t82344 = p_39371; ({ const Value t82345[] = {Value(114.0), Value((-34.0)), ({ const Value t82346[] = {Value(((-44.0) + (88.0 * num(({ const Value t82347[] = {({ const Value t82348[] = {t_39375}; call(volt2_39182, undefined, t82348, uint32_t(1)); })}; call(clamp50_39176, undefined, t82347, uint32_t(1)); })))))}; call(clk2_39174, undefined, t82346, uint32_t(1)); }), TX(915), Value(25.0), Value(1.8), TX(4939), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t82344, NM(522), SITE(53823), t82345, uint32_t(9)); }); });
(void)({ const Value t82349 = p_39371; ({ const Value t82350[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(4946), ({ const Value t82351 = get(v_39374, NM(171), SITE(53824)); !truthy(t82351) ? t82351 : Value(!truthy(get(t_39375, NM(2178), SITE(53825)))); }), TX(4935)}; invoke(t82349, NM(217), SITE(53826), t82350, uint32_t(6)); }); });
(void)f5707(p_39371, get(v_39374, NM(867), SITE(53827)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(4939), TX(4947), SOFT7_39191);
(void)({ const Value t82352 = p_39371; ({ const Value t82353[] = {get(v_39374, NM(2441), SITE(53828)), Value((-34.0)), Value(50.4), Value(7.0), TX(4944), made(SHAPE(1028), {Value(1.0), Value(40.0)})}; invoke(t82352, NM(60), SITE(53829), t82353, uint32_t(6)); }); });
(void)({ const Value t82354 = p_39371; ({ const Value t82355[] = {get(v_39374, NM(57), SITE(53830)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t82356 = v_39374; ({ const Value t82357[] = {TX(4937), TX(4948)}; invoke(t82356, NM(196), SITE(53831), t82357, uint32_t(2)); }); }), ({ Obj* t82358 = object(2); copyInto(t82358, SOFT7_39191); t82358->put(NM(2402), Value(18.0)); Value{t82358}; })}; invoke(t82354, NM(2432), SITE(53832), t82355, uint32_t(6)); }); });
(void)({ const Value t82359 = p_39371; ({ const Value t82360[] = {Value((-34.0)), Value((-14.0)), ({ const Value t82361 = p_39371; ({ const Value t82362[] = {S37_39372, get(v_39374, NM(28), SITE(53833))}; invoke(t82361, NM(1353), SITE(53834), t82362, uint32_t(2)); }); }), TX(915), Value(62.0), Value(2.8), TX(4949), Value(12.0)}; invoke(t82359, NM(522), SITE(53835), t82360, uint32_t(8)); }); });
(void)({ const Value t82363 = p_39371; ({ const Value t82364[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(4943)}; invoke(t82363, NM(207), SITE(53836), t82364, uint32_t(4)); }); });
return undefined;
}
// function 3481
Value w5824(const Call& c) { (void)c;   const Value p_40010 = c.fn->held_()[0]; const Value v_40013 = c.fn->held_()[1]; const Value on13_40017 = c.fn->held_()[2];  const Value t84008 = listOf(c[0]); Value x_40018 = element(t84008, 0.0); Value y_40019 = element(t84008, 1.0); Value c2_40020 = element(t84008, 2.0); Value i_40021 = c[1]; 
(void)({ const Value t84009 = p_40010; ({ const Value t84010[] = {x_40018, y_40019, Value(7.4), TX(4244)}; invoke(t84009, NM(207), SITE(54789), t84010, uint32_t(4)); }); });
(void)({ const Value t84011 = p_40010; ({ const Value t84012[] = {x_40018, y_40019, Value(6.0), c2_40020, ({ const Value t84013 = get(v_40013, NM(186), SITE(54790)); truthy(t84013) ? t84013 : element(on13_40017, i_40021); }), TX(5253)}; invoke(t84011, NM(217), SITE(54791), t84012, uint32_t(6)); }); });
return undefined;
}
// function 4062
Value w5882(const Call& c) { (void)c;   const Value p_40413 = c.fn->held_()[0];  const Value t84892 = listOf(c[0]); Value c2_40425 = element(t84892, 0.0); Value on13_40426 = element(t84892, 1.0); Value i_40427 = c[1]; 
return ({ const Value t84893 = p_40413; ({ const Value t84894[] = {Value(((-29.0) + (num(i_40427) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_40426) ? c2_40425 : TX(5105))}; invoke(t84893, NM(204), SITE(55292), t84894, uint32_t(6)); }); });
}
// top 5737
Value w5986(const Call& c) { (void)c;     Value f3_41057 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_41057) * 1.9))), 1.7))));
}
// live 5818
Value w5994(const Call& c) { (void)c; Value self = c.self;    Value p_41101 = c[0]; Value S37_41102 = c[1]; Value D9_41103 = c[2]; Value v_41104 = c[3]; 
(void)({ const Value t86671 = TX(5634); set(get(p_41101, NM(0), SITE(56424)), NM(49), t86671, SITE(56425)); t86671; });
{ double i_41105 = 0.0;
for (; (i_41105 < 40.0); (i_41105 = (i_41105 + 1.0))) {
if (truthy(({ const Value t86673 = v_41104; ({ const Value t86674[] = {Value(({ double t86675 = ((i_41105 + 0.5) / 40.0); (t86675 * num(get(S37_41102, NM(252), SITE(56426)))); }))}; invoke(t86673, NM(180), SITE(56427), t86674, uint32_t(1)); }); }))) {
{
Value u_41106 = ({ const Value t86676 = self; ({ const Value t86677[] = {Value((i_41105 / 40.0))}; invoke(t86676, NM(603), SITE(56428), t86677, uint32_t(1)); }); });
(void)({ const Value t86678 = get(p_41101, NM(0), SITE(56429)); ({ const Value t86679[] = {({ const Value t86680 = self; ({ const Value t86681[] = {Value((i_41105 / 40.0))}; invoke(t86680, NM(76), SITE(56430), t86681, uint32_t(1)); }); }), add(Value(10.0), u_41106), Value(3.4), Value((36.0 - num(u_41106)))}; invoke(t86678, NM(235), SITE(56431), t86679, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t86682 = p_41101; ({ const Value t86683[] = {get(v_41104, NM(57), SITE(56432)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t86684 = v_41104; ({ const Value t86685[] = {TX(5634), TX(5635)}; invoke(t86684, NM(196), SITE(56433), t86685, uint32_t(2)); }); }), TX(5636), made(SHAPE(1026), {Value(20.0)})}; invoke(t86682, NM(2440), SITE(56434), t86683, uint32_t(7)); }); });
(void)({ const Value t86686 = p_41101; ({ const Value t86687[] = {get(v_41104, NM(867), SITE(56435)), Value(4.0), Value((-32.0)), Value(24.0), TX(5634), TX(5636), made(SHAPE(1027), {Value(3.0), Value(50.0)})}; invoke(t86686, NM(2440), SITE(56436), t86687, uint32_t(7)); }); });
return undefined;
}
// live 6146
Value w6018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41244 = c[0]; Value S37_41245 = c[1]; Value D9_41246 = c[2]; Value v_41247 = c[3]; 
Value f3_41248 = ({ const Value t87113[] = {Value(({ Value t87114 = get(v_41247, NM(28), SITE(56695)); (num(t87114) / num(get(S37_41245, NM(252), SITE(56696)))); }))}; call(G.clamp3_167, undefined, t87113, uint32_t(1)); }); double R3_41249 = ({ Value t87115 = get(S37_41245, NM(1067), SITE(56697)); (num(t87115) / num(get(S37_41245, NM(252), SITE(56698)))); });
for (Walk t87116(listed({Value((-1.0)), Value(1.0)})); t87116.next();) { Value m3_41251 = t87116.now();
{
(void)({ const Value t87117 = self; ({ const Value t87118[] = {p_41244, m3_41251, Value(0.0), Value(Jmin(num(f3_41248), R3_41249)), (({ Value t87119 = get(v_41247, NM(28), SITE(56699)); less(t87119, Value((num(get(S37_41245, NM(1067), SITE(56700))) * 0.92)), 1); }) ? TX(5716) : TX(5717))}; invoke(t87117, NM(550), SITE(56701), t87118, uint32_t(5)); }); });
if (less(f3_41248, Value(R3_41249), 1)) {
(void)({ const Value t87120 = self; ({ const Value t87121[] = {p_41244, m3_41251, Value(R3_41249), f3_41248, TX(5617)}; invoke(t87120, NM(550), SITE(56702), t87121, uint32_t(5)); }); });
}
const Value t87124 = listOf(({ const Value t87122 = self; ({ const Value t87123[] = {f3_41248, m3_41251}; invoke(t87122, NM(6), SITE(56703), t87123, uint32_t(2)); }); })); Value a2_41252 = element(t87124, 0.0); Value b_41253 = element(t87124, 1.0);
(void)({ const Value t87125 = p_41244; ({ const Value t87126[] = {TX(252), Value(2.0), a2_41252, b_41253, add(a2_41252, Value((num(m3_41251) * 5.0))), ({ Value t87127 = add(b_41253, Value(7.0)); add(t87127, Value((num(f3_41248) * 20.0))); })}; invoke(t87125, NM(195), SITE(56704), t87126, uint32_t(6)); }); });
}
}
(void)({ const Value t87128 = p_41244; ({ const Value t87129[] = {get(v_41247, NM(57), SITE(56705)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t87130 = v_41247; ({ const Value t87131[] = {TX(5718), TX(5719)}; invoke(t87130, NM(196), SITE(56706), t87131, uint32_t(2)); }); }), made(SHAPE(1065), {Value(600.0), Value(50.0)})}; invoke(t87128, NM(60), SITE(56707), t87129, uint32_t(6)); }); });
(void)({ const Value t87132[] = {p_41244, get(v_41247, NM(867), SITE(56708)), Value(0.0), Value((-30.0)), Value(46.0), TX(252), Value(72.0)}; call(G.num2_196, undefined, t87132, uint32_t(7)); });
(void)({ const Value t87133 = p_41244; ({ const Value t87134[] = {get(v_41247, NM(2441), SITE(56709)), Value(0.0), Value((-3.0)), Value(9.6), TX(5715)}; invoke(t87133, NM(60), SITE(56710), t87134, uint32_t(5)); }); });
Value t_41250 = get(v_41247, NM(93), SITE(56711));
for (Walk t87135(listed({listed({Value((-1.0)), ({ const Value t87137[] = {t_41250, D9_41246}; call(G.fuel_180, undefined, t87137, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t87138[] = {t_41250}; call(G.water_179, undefined, t87138, uint32_t(1)); }), Value(less(get(t_41250, NM(2439), SITE(56712)), Value(108.0), 1))})})); t87135.next();) { const Value t87136 = listOf(t87135.now()); Value q2_41254 = element(t87136, 0.0); Value a2_41255 = element(t87136, 1.0); Value hot3_41256 = element(t87136, 2.0);
{ double i_41257 = 0.0;
for (; (i_41257 < 6.0); (i_41257 = (i_41257 + 1.0))) {
(void)({ const Value t87140 = p_41244; ({ const Value t87141[] = {Value(({ double t87144 = ({ double t87143 = ((num(q2_41254) * 92.0) - 9.0); (t87143 + ({ double t87142 = (5.0 - i_41257); (t87142 * (less(q2_41254, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t87144 + (less(q2_41254, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_41257 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_41257 / 6.0)), a2_41255, 0) ? (truthy(hot3_41256) ? TX(1434) : TX(5717)) : TX(5720))}; invoke(t87140, NM(227), SITE(56713), t87141, uint32_t(5)); }); });
} }
}
return undefined;
}
// r 10557
Value w6350(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_42837 = c.fn->held_()[0]; Box* e_42838 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_42841 = c[0]; 
return ({ const Value t91039[] = {sd_42837, e_42838->v, add(q2_42841, Value(50.0))}; call(G.hash_29, undefined, t91039, uint32_t(3)); });
}
// at11 11232
double f6389(double a2_43121, Value T4_43113) { 
return (num(get(T4_43113, NM(33), SITE(59881))) - (0.0 * a2_43121));
}
// function 11302
Value w6399(const Call& c) { (void)c;   const Value c2_43164 = c.fn->held_()[0]; const Value X_43168 = c.fn->held_()[1]; const Value m3_43167 = c.fn->held_()[2]; const Value y_43169 = c.fn->held_()[3];  const Value t91917 = listOf(c[0]); Value a2_43181 = element(t91917, 0.0); Value b_43182 = element(t91917, 1.0); Value e_43183 = c[1]; 
return ({ const Value t91918 = c2_43164; const Value t91919 = element(t91918, (truthy(e_43183) ? TX(87) : TX(88))); ({ const Value t91920[] = {add(X_43168, Value((num(a2_43181) * num(m3_43167)))), Value((num(y_43169) - (num(b_43182) * num(m3_43167))))}; call(t91919, t91918, t91920, uint32_t(2)); }); });
}
// marmots 11871
Value w6446(const Call& c) { Globals& G = *now_; (void)c;     Value K_43470 = c[0]; Value q2_43471 = c[1]; Value T4_43472 = c[2]; 
const Value t92631 = K_43470; needObject(t92631); Value c2_43473 = get(t92631, NM(99), SITE(60534)); bool shy_43474 = ((std::fabs(({ Value t92632 = get(q2_43471, NM(81), SITE(60535)); (num(t92632) - num(get(K_43470, NM(81), SITE(60536)))); })) < 46.0) && less(get(K_43470, NM(141), SITE(60537)), Value(2.0), 1)); Value col_43475 = TX(364);
(void)({ const Value t92633 = T4_43472; ({ const Value t92634[] = {get(T4_43472, NM(0), SITE(60538)), get(T4_43472, NM(33), SITE(60539)), Value(1.0)}; invoke(t92633, NM(281), SITE(60540), t92634, uint32_t(3)); }); });
(void)({ const Value t92637 = ({ const Value t92635 = T4_43472; ({ const Value t92636[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t92635, NM(134), SITE(60541), t92636, uint32_t(1)); }); }); set(c2_43473, NM(49), t92637, SITE(60542)); t92637; });
(void)({ const Value t92638 = c2_43473; invoke(t92638, NM(132), SITE(60543), nullptr, uint32_t(0)); });
(void)({ const Value t92639 = c2_43473; ({ const Value t92640[] = {get(T4_43472, NM(0), SITE(60544)), get(T4_43472, NM(33), SITE(60545)), Value((1.2 * num(get(T4_43472, NM(191), SITE(60546))))), Value((0.32 * num(get(T4_43472, NM(191), SITE(60547))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t92639, NM(133), SITE(60548), t92640, uint32_t(7)); }); });
(void)({ const Value t92641 = c2_43473; invoke(t92641, NM(134), SITE(60549), nullptr, uint32_t(0)); });
Value u_43476 = ({ const Value t92642[] = {Value(((46.0 - std::fabs(({ Value t92643 = get(q2_43471, NM(81), SITE(60550)); (num(t92643) - num(get(K_43470, NM(81), SITE(60551)))); }))) / 26.0))}; call(G.clamp_25, undefined, t92642, uint32_t(1)); });
{ double j_43477 = 0.0;
for (; (j_43477 < 4.0); (j_43477 = (j_43477 + 1.0))) {
{
double a2_43478 = ({ double t92647 = ((num(({ const Value t92645 = T4_43472; ({ const Value t92646[] = {Value((1.0 + j_43477))}; invoke(t92645, NM(97), SITE(60552), t92646, uint32_t(1)); }); })) - 0.5) * 9.0); (t92647 + ((j_43477 - 1.5) * 1.6)); }); double x_43479 = (shy_43474 ? (a2_43478 * (1.0 - num(u_43476))) : (a2_43478 + (truthy(j_43477) ? 0.0 : 0.0)));
if ((shy_43474 && less(u_43476, Value(0.94), 1))) {
continue;
}
bool run9_43480 = (shy_43474 && less(u_43476, Value(0.03), 1));
(void)({ const Value t92648 = K_43470; ({ const Value t92649[] = {((!run9_43480 && ((j_43477 == 0.0) || less(({ const Value t92650[] = {get(q2_43471, NM(78), SITE(60553)), Value(j_43477), Value(double(i32((num(get(K_43470, NM(94), SITE(60554))) / 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t92650, uint32_t(3)); }), Value(0.3), 0))) ? TX(6041) : TX(722)), add(get(q2_43471, NM(81), SITE(60555)), Value(x_43479)), get(q2_43471, NM(74), SITE(60556)), made(SHAPE(1129), {Value((shy_43474 ? (-Jsign(a2_43478)) : (less(({ const Value t92651[] = {get(q2_43471, NM(78), SITE(60557)), Value(j_43477)}; call(G.hash_29, undefined, t92651, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_43475, (run9_43480 ? Value(({ double t92652 = (num(get(K_43470, NM(81), SITE(60558))) * 3.0); (t92652 + j_43477); })) : ({ 0.0; undefined; }))})}; invoke(t92648, NM(914), SITE(60559), t92649, uint32_t(4)); }); });
}
} }
return undefined;
}
// h4 13775
double f6552(Value x_44443, double D9_44439, double W6_44440) { 
return ((D9_44439 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_44443)) - W6_44440)) / 130.0) * (D9_44439 + 0.6)));
}
// function 13798
Value w6554(const Call& c) { (void)c;   const double W6_44453 = num(c.fn->held_()[0]);  Value __44456 = c[0]; Value e_44457 = c[1]; 
return listed({listed({Value(((-W6_44453) + (num(e_44457) * 8.7))), Value(0.0)}), listed({Value(((-W6_44453) + (num(e_44457) * 8.7))), Value(10.4)})});
}
// function 14008
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value K_44568 = c[0]; Value i_44569 = c[1]; Value T4_44570 = c[2]; 
Value g_44571 = ({ const Value t96297 = K_44568; ({ const Value t96298[] = {Value(0.3), get(T4_44570, NM(191), SITE(62989))}; invoke(t96297, NM(349), SITE(62990), t96298, uint32_t(2)); }); }); Value P14_44572 = f89(K_44568, T4_44570, made(SHAPE(1145), {g_44571})); double n3_44573 = 22.0;
for (Walk t96299(listed({Value(1.0), Value(0.0)})); t96299.next();) { Value back4_44574 = t96299.now();
{ double e_44575 = 0.0;
for (; (e_44575 < n3_44573); (e_44575 = (e_44575 + 1.0))) {
{
double a2_44576 = ({ double t96303 = ((e_44575 - (n3_44573 / 2.0)) * 25.0); (t96303 + (12.0 * num(({ const Value t96301 = T4_44570; ({ const Value t96302[] = {add(Value(1.0), back4_44574), Value(e_44575)}; invoke(t96301, NM(97), SITE(62991), t96302, uint32_t(2)); }); })))); }); double mid6_44577 = std::exp((-Jpow(((e_44575 - (n3_44573 * 0.45)) / 5.0), 2.0))); double h4_44578 = (truthy(back4_44574) ? ({ double t96308 = (26.0 + ((58.0 * mid6_44577) * num(({ const Value t96304 = T4_44570; ({ const Value t96305[] = {Value(3.0), Value(e_44575)}; invoke(t96304, NM(97), SITE(62992), t96305, uint32_t(2)); }); })))); (t96308 + (8.0 * num(({ const Value t96306 = T4_44570; ({ const Value t96307[] = {Value(4.0), Value(e_44575)}; invoke(t96306, NM(97), SITE(62993), t96307, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t96309 = T4_44570; ({ const Value t96310[] = {Value(5.0), Value(e_44575)}; invoke(t96309, NM(97), SITE(62994), t96310, uint32_t(2)); }); }))))); double w_44579 = (13.0 + (11.0 * num(({ const Value t96311 = T4_44570; ({ const Value t96312[] = {add(Value(6.0), back4_44574), Value(e_44575)}; invoke(t96311, NM(97), SITE(62995), t96312, uint32_t(2)); }); })))); Value q2_44580 = ({ Value t96315 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t96315, double(i32((num(({ const Value t96313 = T4_44570; ({ const Value t96314[] = {add(Value(8.0), back4_44574), Value(e_44575)}; invoke(t96313, NM(97), SITE(62996), t96314, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t96316 = T4_44570; ({ const Value t96317[] = {add(Value(10.0), back4_44574), Value(e_44575)}; invoke(t96316, NM(97), SITE(62997), t96317, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t96318 = P14_44572; ({ const Value t96319[] = {Value(a2_44576), Value((-4.0)), Value(w_44579), Value((h4_44578 + 4.0)), q2_44580}; invoke(t96318, NM(204), SITE(62998), t96319, uint32_t(5)); }); });
if ((!truthy(back4_44574) && less(({ const Value t96320 = T4_44570; ({ const Value t96321[] = {Value(12.0), Value(e_44575)}; invoke(t96320, NM(97), SITE(62999), t96321, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t96322 = P14_44572; ({ const Value t96323[] = {listed({listed({Value((a2_44576 - 0.5)), Value((h4_44578 - 0.2))}), listed({Value((a2_44576 + 3.0)), Value((h4_44578 + 5.0))}), listed({Value(((a2_44576 + w_44579) - 3.0)), Value((h4_44578 + 5.0))}), listed({Value(((a2_44576 + w_44579) + 0.5)), Value((h4_44578 - 0.2))})}), ({ const Value t96324 = P14_44572; ({ const Value t96325[] = {G.TILE_266}; invoke(t96324, NM(209), SITE(63000), t96325, uint32_t(1)); }); })}; invoke(t96322, NM(203), SITE(63001), t96323, uint32_t(2)); }); });
} else {
(void)({ const Value t96326 = P14_44572; ({ const Value t96327[] = {Value((a2_44576 + (w_44579 * 0.3))), Value(h4_44578), Value((w_44579 * 0.3)), Value(2.6), q2_44580, Value(false)}; invoke(t96326, NM(204), SITE(63002), t96327, uint32_t(6)); }); });
}
(void)({ const Value t96328 = P14_44572; ({ const Value t96329[] = {Value((a2_44576 + 1.6)), Value(2.0), Value(std::floor(((w_44579 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_44578 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t96331 = ({ Value t96330 = get(i_44569, NM(72), SITE(63003)); add(t96330, Value(e_44575)); }); add(t96331, Value((num(back4_44574) * 40.0))); }), made(SHAPE(1112), {Value(0.94)})}; invoke(t96328, NM(214), SITE(63004), t96329, uint32_t(10)); }); });
if (truthy(({ const Value t96332 = back4_44574; !truthy(t96332) ? t96332 : Value((h4_44578 > 58.0)); }))) {
(void)({ const Value t96333 = P14_44572; ({ const Value t96334[] = {Value((a2_44576 + (w_44579 / 2.0))), Value((h4_44578 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96333, NM(217), SITE(63005), t96334, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t96335 = P14_44572; ({ const Value t96336[] = {Value((-58.0)), Value(function(w6571, "", 0, {K_44568, T4_44570, g_44571, i_44569}, 2))}; invoke(t96335, NM(200), SITE(63006), t96336, uint32_t(2)); }); });
return undefined;
}
// town 14891
Value w6662(const Call& c) { (void)c;     Value more7_45051 = c[0]; 
return ({ Obj* t97302 = object(27); t97302->put(NM(395), Value(0.0)); t97302->put(NM(24), Value(3000.0)); t97302->put(NM(449), Value(6.0)); t97302->put(NM(370), listed({Value(380.0), Value(500.0)})); t97302->put(NM(450), Value(2.0)); t97302->put(NM(252), Value(3.5)); t97302->put(NM(388), Value(55.0)); t97302->put(NM(389), Value(26.0)); t97302->put(NM(97), listed({Value(460.0), Value(1700.0)})); t97302->put(NM(410), Value(0.55)); t97302->put(NM(414), Value(6.0)); t97302->put(NM(237), Value(2.6)); t97302->put(NM(385), listed({TX(97)})); t97302->put(NM(66), Value(true)); t97302->put(NM(396), Value(5.0)); t97302->put(NM(319), Value(0.0)); t97302->put(NM(422), Value(array())); t97302->put(NM(336), listed({Value(88.0), Value(96.0), Value(72.0)})); t97302->put(NM(1347), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t97302->put(NM(1381), Value(0.3)); t97302->put(NM(308), listed({Value(118.0), Value(110.0), Value(94.0)})); t97302->put(NM(62), listed({Value(0.014), Value(90.0)})); t97302->put(NM(859), Value(0.28)); t97302->put(NM(1386), Value(0.5)); t97302->put(NM(1321), Value(0.0)); t97302->put(NM(860), Value(function(w6663, "species", 1, {}, 2))); copyInto(t97302, more7_45051); Value{t97302}; });
}
// cyc 15352
Value w6679(const Call& c) { (void)c;     Value K_45072 = c[0]; Value q2_45073 = c[1]; Value X_45074 = c[2]; Value dir_45075 = c[3]; Value way2_45076 = c[4]; Value i_45077 = c[5]; Value t97309 = c[6]; if (t97309.undef()) t97309 = Value(object()); Value o_45078 = t97309; 
return ({ const Value t97310 = K_45072; ({ const Value t97311[] = {({ Obj* t97312 = object(9); t97312->put(NM(107), TX(1826)); t97312->put(NM(81), X_45074); t97312->put(NM(85), dir_45075); t97312->put(NM(141), Value(4.0)); t97312->put(NM(11), Value(1.8)); t97312->put(NM(229), ({ Value t97313 = listed({TX(6088), TX(6089), TX(6090), TX(6091)}); element(t97313, double(i32(num(i_45077)) & i32(3.0))); })); t97312->put(NM(516), Value((num(way2_45076) * 3.0))); t97312->put(NM(820), Value(less(get(get(K_45072, NM(190), SITE(63626)), NM(321), SITE(63627)), Value(1.0), 1))); copyInto(t97312, o_45078); Value{t97312}; }), get(q2_45073, NM(74), SITE(63628)), Value(function(w6680, "", 1, {K_45072, q2_45073}, 2))}; invoke(t97310, NM(1442), SITE(63629), t97311, uint32_t(3)); }); });
}
// function 15352
Value w6680(const Call& c) { (void)c;   const Value K_45072 = c.fn->held_()[0]; const Value q2_45073 = c.fn->held_()[1];  Value X2_45079 = c[0]; 
return ({ const Value t97314 = get(K_45072, NM(62), SITE(63630)); ({ const Value t97315[] = {X2_45079, get(q2_45073, NM(74), SITE(63631))}; invoke(t97314, NM(6), SITE(63632), t97315, uint32_t(2)); }); });
}
// horn 18532
Value w6841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t99242 = self; needObject(t99242); Value Q_45823 = get(t99242, NM(1121), SITE(64907)); Value T4_45824 = get(t99242, NM(798), SITE(64908)); Value A3_45825 = get(Q_45823, NM(1790), SITE(64909)); Value s2_45826 = get(T4_45824, NM(81), SITE(64910));
(void)({ const double t99243 = Jmin(6.0, num(add(get(self, NM(1874), SITE(64911)), Value(1.0)))); set(self, NM(1874), Value(t99243), SITE(64912)); t99243; });
bool still11_45827 = less(get(self, NM(1874), SITE(64913)), Value(3.4), 1); Value l_45828 = ({ const Value t99246 = ({ const Value t99244 = get(T4_45824, NM(156), SITE(64914)); ({ const Value t99245[] = {Value(function(w6842, "", 1, {s2_45826}, 2))}; invoke(t99244, NM(4), SITE(64915), t99245, uint32_t(1)); }); }); ({ const Value t99247[] = {Value(function(w6843, "", 2, {s2_45826}, 2))}; invoke(t99246, NM(21), SITE(64916), t99247, uint32_t(1)); }); });
Box* n3_45829 = box(Value(0.0));
Value soon2_45830 = Value(function(w6844, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_45829), 0), self}, 2));
if (!still11_45827) {
(void)({ const Value t99248 = self; ({ const Value t99249[] = {Value(false)}; invoke(t99248, NM(492), SITE(64917), t99249, uint32_t(1)); }); });
}
if (still11_45827) {
return Value(0.0);
}
for (Walk t99250(l_45828); t99250.next();) { Value o_45836 = t99250.now();
{
Value c2_45837 = ({ const Value t99251[] = {o_45836}; call(G.classOf_595, undefined, t99251, uint32_t(1)); }); Value r_45838 = ({ const Value t99252 = self; invoke(t99252, NM(1274), SITE(64918), nullptr, uint32_t(0)); }); bool truck3_45839 = (equal(c2_45837, TX(1268)) || equal(c2_45837, TX(1707)));
if (less(n3_45829->v, Value(2.0), 3)) {
break;
}
if (equal(c2_45837, TX(1209))) {
{
(void)({ const double t99253 = 2.4; set(o_45836, NM(521), Value(t99253), SITE(64919)); t99253; });
(n3_45829->v = Value((num(n3_45829->v) + 1.0)));
if (less(r_45838, get(A3_45825, NM(508), SITE(64920)), 0)) {
(void)({ const Value t99254[] = {o_45836, Value(function(w6845, "", 1, {self}, 2))}; call(soon2_45830, undefined, t99254, uint32_t(2)); });
}
continue;
}
}
if (({ Value t99256 = ({ const Value t99255 = self; invoke(t99255, NM(1274), SITE(64921), nullptr, uint32_t(0)); }); less(t99256, get(A3_45825, NM(543), SITE(64922)), 0); })) {
{
(n3_45829->v = Value((num(n3_45829->v) + 1.0)));
(void)({ const Value t99257[] = {o_45836, Value(function(w6846, "", 1, {}, 2))}; call(soon2_45830, undefined, t99257, uint32_t(2)); });
}
}
if (less(r_45838, (truck3_45839 ? ({ const Value t99258 = get(A3_45825, NM(2100), SITE(64923)); !t99258.none() ? t99258 : get(A3_45825, NM(508), SITE(64924)); }) : get(A3_45825, NM(508), SITE(64925))), 0)) {
{
(n3_45829->v = Value((num(n3_45829->v) + 1.0)));
(void)({ const Value t99259[] = {o_45836, Value(function(w6847, "", 1, {Value(truck3_45839), A3_45825, self}, 2))}; call(soon2_45830, undefined, t99259, uint32_t(2)); });
}
}
}
}
return n3_45829->v;
}
// function 18844
Value w6865(const Call& c) { (void)c;   const Value art2_45885 = c.fn->held_()[0];  Value e_45887 = c[0]; 
return ({ const bool t99404 = less(element(e_45887, 1.0), Value(0.0), 1); !t99404 ? Value(t99404) : ({ const bool t99403 = (!equal(Value(kindOf(element(e_45887, 0.0))), TX(1581)) || !truthy(art2_45885)); t99403 ? Value(t99403) : element(art2_45885, element(e_45887, 0.0)); }); });
}
// drop2 19130
Value w6900(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_46063 = c.fn->held_()[0]; const Value t_46060 = c.fn->held_()[1];  Value o_46069 = c[0]; 
(void)({ const Value t99935 = get(self, NM(37), SITE(65623)); ({ const Value t99936[] = {made(SHAPE(1200), {({ const Value t99937 = M6_46063; ({ const Value t99938[] = {o_46069}; invoke(t99937, NM(147), SITE(65624), t99938, uint32_t(1)); }); }), t_46060, Value(3.0)})}; invoke(t99935, NM(5), SITE(65625), t99936, uint32_t(1)); }); });
(void)({ const Value t99939 = M6_46063; ({ const Value t99940[] = {o_46069}; invoke(t99939, NM(471), SITE(65626), t99940, uint32_t(1)); }); });
return undefined;
}
// rate 19643
Value w6946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46306 = c[0]; 
return Value(({ double t100542 = ({ double t100541 = (1.25 * num(get(self, NM(611), SITE(66308)))); (t100541 * (truthy(get(o_46306, NM(562), SITE(66309))) ? 0.78 : 1.0)); }); Jmin(t100542, (0.1 + (num(get(o_46306, NM(141), SITE(66310))) * 0.14))); }));
}
// others 19666
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46321 = c[0]; Value W6_46322 = c[1]; Value but_46323 = c[2]; 
Value T4_46324 = get(self, NM(798), SITE(66330)); Value out7_46325 = Value(array());
for (Walk t100561(get(T4_46324, NM(156), SITE(66331))); t100561.next();) { Value q2_46326 = t100561.now();
{
if ((equal(q2_46326, o_46321) || equal(q2_46326, but_46323))) {
continue;
}
double d_46327 = ({ Value t100562 = get(q2_46326, NM(81), SITE(66332)); (num(t100562) - num(get(o_46321, NM(81), SITE(66333)))); });
if ((std::fabs(d_46327) > (40.0 + (num(({ Value t100563 = get(q2_46326, NM(141), SITE(66334)); add(t100563, get(o_46321, NM(141), SITE(66335))); })) * num(W6_46322))))) {
continue;
}
Value m3_46328 = ({ const Value t100564 = self; ({ const Value t100565[] = {o_46321, q2_46326, W6_46322}; invoke(t100564, NM(63), SITE(66336), t100565, uint32_t(3)); }); });
if (!truthy(m3_46328)) {
continue;
}
if (((({ Value t100566 = get(q2_46326, NM(85), SITE(66337)); equal(t100566, get(o_46321, NM(85), SITE(66338))); }) && !truthy(get(q2_46326, NM(497), SITE(66339)))) && less(element(m3_46328, 0.0), Value(0.0), 1))) {
{
double u_46332 = std::fabs(({ Value t100567 = get(q2_46326, NM(141), SITE(66340)); (num(t100567) - num(get(o_46321, NM(141), SITE(66341)))); }));
if (less(element(m3_46328, 0.0), Value((0.7 + (u_46332 / 9.0))), 1)) {
continue;
}
}
}
Value h4_46329 = ({ const Value t100568[] = {q2_46326}; call(G.halfOf_635, undefined, t100568, uint32_t(1)); }); Value z0_46330 = ({ const Value t100571 = get(q2_46326, NM(200), SITE(66342)); !t100571.none() ? t100571 : ({ const Value t100569 = get(T4_46324, NM(32), SITE(66343)); ({ const Value t100570[] = {get(q2_46326, NM(81), SITE(66344)), get(q2_46326, NM(6), SITE(66345)), get(q2_46326, NM(85), SITE(66346))}; invoke(t100569, NM(74), SITE(66347), t100570, uint32_t(3)); }); }); }); Value z1_46331 = ({ const Value t100576 = get(q2_46326, NM(200), SITE(66348)); !t100576.none() ? t100576 : (truthy(({ const Value t100575 = get(q2_46326, NM(497), SITE(66354)); truthy(t100575) ? t100575 : Value(({ Value t100574 = get(q2_46326, NM(479), SITE(66355)); equal(t100574, ({ 0.0; undefined; })); })); })) ? z0_46330 : ({ const Value t100572 = get(T4_46324, NM(32), SITE(66349)); ({ const Value t100573[] = {get(q2_46326, NM(81), SITE(66350)), get(q2_46326, NM(479), SITE(66351)), get(q2_46326, NM(85), SITE(66352))}; invoke(t100572, NM(74), SITE(66353), t100573, uint32_t(3)); }); })); });
(void)({ const Value t100577 = out7_46325; ({ const Value t100578[] = {made(SHAPE(1211), {q2_46326, Value((Jmin(num(z0_46330), num(z1_46331)) - num(h4_46329))), add(Value(Jmax(num(z0_46330), num(z1_46331))), h4_46329), element(m3_46328, 0.0), element(m3_46328, 1.0)})}; invoke(t100577, NM(5), SITE(66356), t100578, uint32_t(1)); }); });
}
}
return out7_46325;
}
// want 20745
Value w7040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46873 = c[0]; Value v_46874 = c[1]; Value st4_46875 = c[2]; Value N8_46876 = c[3]; 
bool moto2_46877 = less(N8_46876, Value(1.0), 1);
(void)({ const double t102139 = 99.0; set(self, NM(2322), Value(t102139), SITE(68007)); t102139; });
(void)({ const Value t102140 = null; set(self, NM(2442), t102140, SITE(68008)); t102140; });
(void)({ const bool t102141 = false; set(self, NM(916), Value(t102141), SITE(68009)); t102141; });
if (truthy(get(st4_46875, NM(820), SITE(68010)))) {
return Value(0.0);
}
if (truthy(({ const Value t102145 = ({ const Value t102142 = get(get(self, NM(522), SITE(68011)), NM(171), SITE(68012)); !truthy(t102142) ? t102142 : get(get(self, NM(522), SITE(68013)), NM(2572), SITE(68014)); }); !truthy(t102145) ? t102145 : Value(!truthy(({ const Value t102143 = get(self, NM(499), SITE(68015)); ({ const Value t102144[] = {s2_46873}; invoke(t102143, NM(2602), SITE(68016), t102144, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t102146 = false; set(self, NM(77), Value(t102146), SITE(68017)); t102146; });
return ({ const Value t102147 = get(self, NM(522), SITE(68018)); ({ const Value t102148[] = {({ const Value t102149 = get(self, NM(2603), SITE(68019)); truthy(t102149) ? t102149 : Value(0.0); }), s2_46873, v_46874, N8_46876}; invoke(t102147, NM(2169), SITE(68020), t102148, uint32_t(4)); }); });
}
}
if (less(v_46874, Value((-0.3)), 0)) {
(void)({ const bool t102150 = true; set(self, NM(77), Value(t102150), SITE(68021)); t102150; });
} else {
if ((less(v_46874, Value(6.0), 0) && (less(v_46874, Value((num(get(self, NM(1084), SITE(68022))) - 0.002)), 0) || less(v_46874, Value(0.5), 0)))) {
(void)({ const Value t102153 = ({ const bool t102152 = less(v_46874, Value(6.0), 0); !t102152 ? Value(t102152) : ({ const Value t102151 = get(self, NM(77), SITE(68023)); truthy(t102151) ? t102151 : Value(less(v_46874, Value(5.0), 0)); }); }); set(self, NM(77), t102153, SITE(68024)); t102153; });
} else {
if (less(v_46874, Value(3.5), 1)) {
(void)({ const bool t102154 = false; set(self, NM(77), Value(t102154), SITE(68025)); t102154; });
}
}
}
if (truthy(({ const Value t102157 = get(self, NM(77), SITE(68026)); !truthy(t102157) ? t102157 : Value(!truthy(({ const Value t102155 = get(self, NM(499), SITE(68027)); ({ const Value t102156[] = {s2_46873}; invoke(t102155, NM(2602), SITE(68028), t102156, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(892), SITE(68029)), Value(0.3), 1)) {
{
for (Walk t102158(get(self, NM(156), SITE(68030))); t102158.next();) { Value o_46884 = t102158.now();
if ((((less(get(o_46884, NM(85), SITE(68031)), Value(0.0), 1) && !truthy(get(o_46884, NM(497), SITE(68032)))) && less(get(o_46884, NM(6), SITE(68033)), Value(0.6), 0)) && ({ double t102161 = std::fabs((num(get(o_46884, NM(81), SITE(68034))) - num(s2_46873))); (t102161 < ({ double t102160 = ((num(({ Value t102159 = get(o_46884, NM(11), SITE(68035)); add(t102159, get(self, NM(11), SITE(68036))); })) / 2.0) + 2.0); (t102160 + (num(get(o_46884, NM(141), SITE(68037))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(892), SITE(68038)), Value((-0.35)), 0) && !truthy(({ const Value t102162 = get(self, NM(499), SITE(68039)); ({ const Value t102163[] = {s2_46873}; invoke(t102162, NM(2602), SITE(68040), t102163, uint32_t(1)); }); })))) {
{
for (Walk t102164(get(self, NM(156), SITE(68041))); t102164.next();) { Value o_46885 = t102164.now();
if (((less(get(o_46885, NM(85), SITE(68042)), Value(0.0), 1) && !truthy(get(o_46885, NM(497), SITE(68043)))) && (less(get(o_46885, NM(6), SITE(68044)), Value(0.5), 0) || equal(get(o_46885, NM(493), SITE(68045)), Value(0.0))))) {
{
double d_46886 = (num(get(o_46885, NM(81), SITE(68046))) - num(s2_46873)); double g_46887 = (std::fabs(d_46886) - (num(({ Value t102165 = get(o_46885, NM(11), SITE(68047)); add(t102165, get(self, NM(11), SITE(68048))); })) / 2.0));
if (((g_46887 < 3.0) || (((d_46886 < 0.0) && less(get(o_46885, NM(141), SITE(68049)), v_46874, 1)) && ((g_46887 / (num(get(o_46885, NM(141), SITE(68050))) - num(v_46874))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t102166 = get(get(self, NM(522), SITE(68051)), NM(171), SITE(68052)); truthy(t102166) ? t102166 : get(self, NM(901), SITE(68053)); }))) {
return ({ const Value t102167 = get(self, NM(522), SITE(68054)); ({ const Value t102168[] = {({ const Value t102169 = get(self, NM(2603), SITE(68055)); truthy(t102169) ? t102169 : Value(0.0); }), s2_46873, v_46874, N8_46876}; invoke(t102167, NM(2169), SITE(68056), t102168, uint32_t(4)); }); });
}
bool need3_46878 = false; bool slip3_46879 = less(get(self, NM(892), SITE(68057)), Value(0.6), 0); double t_46880 = 99.0; Value hit2_46881 = null;
for (Walk t102170(get(self, NM(156), SITE(68058))); t102170.next();) { Value o_46888 = t102170.now();
if ((((less(get(o_46888, NM(85), SITE(68059)), Value(0.0), 1) && !truthy(get(o_46888, NM(497), SITE(68060)))) && less(get(o_46888, NM(6), SITE(68061)), Value(0.7), 0)) && ((equal(get(o_46888, NM(493), SITE(68062)), Value(0.0)) || less(get(o_46888, NM(6), SITE(68063)), Value(0.3), 0)) || ((less(get(o_46888, NM(6), SITE(68064)), Value(0.62), 0) && ({ Value t102171 = get(o_46888, NM(81), SITE(68065)); less(t102171, Value((num(s2_46873) - 6.0)), 1); })) && ((num(get(o_46888, NM(81), SITE(68066))) - num(s2_46873)) < 14.0))))) {
{
double half5_46889 = (num(({ Value t102172 = get(o_46888, NM(11), SITE(68067)); add(t102172, get(self, NM(11), SITE(68068))); })) / 2.0); double gap3_46890 = ((num(get(o_46888, NM(81), SITE(68069))) - num(s2_46873)) - half5_46889); double rel_46891 = (num(v_46874) - num(get(o_46888, NM(141), SITE(68070))));
if ((gap3_46890 > 0.0)) {
{
if ((rel_46891 > 0.6)) {
{
double q2_46892 = (gap3_46890 / rel_46891);
if (less(Value((q2_46892 - 2.8)), get(self, NM(2322), SITE(68071)), 0)) {
(void)({ const double t102173 = Jmax(0.0, (q2_46892 - 2.8)); set(self, NM(2322), Value(t102173), SITE(68072)); t102173; });
}
if ((gap3_46890 < Jmax(13.0, (rel_46891 * ((less(get(self, NM(886), SITE(68073)), Value(0.0), 1) && !moto2_46877) ? 5.0 : 2.8))))) {
{
(void)(need3_46878 = true);
(void)(slip3_46879 = false);
if ((q2_46892 < t_46880)) {
{
(void)(t_46880 = q2_46892);
(void)(hit2_46881 = o_46888);
}
}
}
}
}
} else {
if ((((rel_46891 > 0.02) && (gap3_46890 < 2.5)) || (less(get(self, NM(892), SITE(68074)), Value(0.3), 1) && (gap3_46890 < (2.0 + (num(v_46874) * 0.05)))))) {
{
(void)(need3_46878 = true);
(void)(slip3_46879 = false);
}
}
}
}
} else {
if ((gap3_46890 > ((-2.0) * half5_46889))) {
{
if ((less(get(self, NM(892), SITE(68075)), Value(0.12), 1) || less(get(o_46888, NM(6), SITE(68076)), Value((-0.25)), 0))) {
{
(void)(need3_46878 = true);
(void)(t_46880 = 0.0);
(void)(hit2_46881 = o_46888);
}
}
}
} else {
if ((less(get(self, NM(892), SITE(68077)), Value(0.3), 1) && (gap3_46890 > ((((-2.0) * half5_46889) - 2.0) - (Jmax(0.0, num(v_46874)) * 0.08))))) {
(void)(need3_46878 = true);
}
}
}
}
}
}
if (truthy(({ const bool t102174 = !moto2_46877; t102174 ? Value(t102174) : get(self, NM(77), SITE(68078)); }))) {
(void)({ const bool t102175 = false; set(self, NM(37), Value(t102175), SITE(68079)); t102175; });
}
if (less(v_46874, Value(3.0), 1)) {
{
Value a2_46893 = ({ const Value t102176 = get(self, NM(802), SITE(68080)); ({ const Value t102177[] = {s2_46873, v_46874, N8_46876}; invoke(t102176, NM(923), SITE(68081), t102177, uint32_t(3)); }); });
if (!equal(a2_46893, null)) {
return a2_46893;
}
}
}
if ((!need3_46878 && !truthy(get(self, NM(37), SITE(68082))))) {
return Value(0.0);
}
if (truthy(({ const bool t102181 = (need3_46878 && slip3_46879); !t102181 ? Value(t102181) : ({ const bool t102180 = less(get(self, NM(892), SITE(68083)), Value(0.3), 1); t102180 ? Value(t102180) : ({ const Value t102179 = ({ const Value t102178 = hit2_46881; !truthy(t102178) ? t102178 : Value(less(get(hit2_46881, NM(6), SITE(68084)), Value((-0.25)), 0)); }); !truthy(t102179) ? t102179 : Value((t_46880 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t102182 = hit2_46881; !truthy(t102182) ? t102182 : Value(less(get(hit2_46881, NM(6), SITE(68085)), Value((-0.2)), 0)); }))) {
(void)({ Value t102185 = hit2_46881; ({ const double t102184 = Jmax(num(({ const Value t102183 = get(hit2_46881, NM(2096), SITE(68086)); truthy(t102183) ? t102183 : Value(0.0); })), 0.5); set(t102185, NM(2096), Value(t102184), SITE(68087)); t102184; }); });
}
return Value(0.42);
}
}
bool over18_46882 = less(get(self, NM(892), SITE(68088)), Value(0.75), 1);
bool block6_46883 = false;
for (Walk t102186(get(self, NM(156), SITE(68089))); t102186.next();) { Value q2_46894 = t102186.now();
if (((less(get(q2_46894, NM(85), SITE(68090)), Value(0.0), 1) && !truthy(get(q2_46894, NM(497), SITE(68091)))) && ((less(get(q2_46894, NM(6), SITE(68092)), Value(0.45), 1) && less(get(q2_46894, NM(6), SITE(68093)), Value(1.5), 0)) || equal(get(q2_46894, NM(493), SITE(68094)), Value(1.0))))) {
{
double d_46895 = (num(get(q2_46894, NM(81), SITE(68095))) - num(s2_46873)); double g_46896 = (std::fabs(d_46895) - (num(({ Value t102187 = get(q2_46894, NM(11), SITE(68096)); add(t102187, get(self, NM(11), SITE(68097))); })) / 2.0)); double dv2_46897 = ((d_46895 > 0.0) ? (num(v_46874) - num(get(q2_46894, NM(141), SITE(68098)))) : (num(get(q2_46894, NM(141), SITE(68099))) - num(v_46874)));
if ((over18_46882 ? ((d_46895 > 0.0) && ((g_46896 < 0.8) || ((dv2_46897 > 0.0) && ((g_46896 / dv2_46897) < 1.5)))) : ((g_46896 < 2.5) || ((dv2_46897 > 0.0) && ((g_46896 / dv2_46897) < ((d_46895 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46883 = true);
}
}
}
}
if ((!moto2_46877 && !over18_46882)) {
{
for (Walk t102188(get(self, NM(156), SITE(68100))); t102188.next();) { Value q2_46898 = t102188.now();
if ((((((less(get(q2_46898, NM(85), SITE(68101)), Value(0.0), 0) && !truthy(get(q2_46898, NM(497), SITE(68102)))) && less(get(q2_46898, NM(141), SITE(68103)), Value(4.0), 0)) && less(get(q2_46898, NM(6), SITE(68104)), Value((-1.45)), 1)) && ({ Value t102189 = get(q2_46898, NM(81), SITE(68105)); less(t102189, Value((num(s2_46873) - 6.0)), 1); })) && ({ double t102190 = (num(get(q2_46898, NM(81), SITE(68106))) - num(s2_46873)); (t102190 < (40.0 + (num(v_46874) * 7.0))); }))) {
(void)(block6_46883 = true);
}
}
}
}
if (truthy(({ const Value t102192 = ({ const bool t102191 = (less(get(self, NM(882), SITE(68107)), Value(0.0), 1) && !moto2_46877); !t102191 ? Value(t102191) : hit2_46881; }); !truthy(t102192) ? t102192 : Value((t_46880 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_46877 && !over18_46882) && !block6_46883) && need3_46878) && less(get(self, NM(892), SITE(68108)), Value(0.3), 0)) && !less(get(self, NM(886), SITE(68109)), Value(0.0), 1)) && !truthy(({ const Value t102193 = get(self, NM(802), SITE(68110)); ({ const Value t102194[] = {s2_46873, v_46874, hit2_46881, Value(t_46880)}; invoke(t102193, NM(2604), SITE(68111), t102194, uint32_t(4)); }); })))) {
{
if ((t_46880 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t102196 = ({ const Value t102195 = hit2_46881; !truthy(t102195) ? t102195 : Value(less(get(self, NM(892), SITE(68112)), Value(0.6), 0)); }); !truthy(t102196) ? t102196 : Value((t_46880 < 1.7)); }))) {
{
(void)({ const bool t102197 = true; set(self, NM(916), Value(t102197), SITE(68113)); t102197; });
for (Walk t102198(get(self, NM(156), SITE(68114))); t102198.next();) { Value o_46899 = t102198.now();
if (((((((less(get(o_46899, NM(85), SITE(68115)), Value(0.0), 1) && !truthy(get(o_46899, NM(497), SITE(68116)))) && less(get(o_46899, NM(6), SITE(68117)), Value(0.45), 0)) && less(get(o_46899, NM(6), SITE(68118)), Value((-0.45)), 1)) && less(get(o_46899, NM(81), SITE(68119)), s2_46873, 1)) && less(v_46874, get(o_46899, NM(141), SITE(68120)), 1)) && (({ double t102201 = ({ double t102200 = (num(get(o_46899, NM(81), SITE(68121))) - num(s2_46873)); (t102200 - (num(({ Value t102199 = get(o_46899, NM(11), SITE(68122)); add(t102199, get(self, NM(11), SITE(68123))); })) / 2.0)); }); (t102201 / (num(v_46874) - num(get(o_46899, NM(141), SITE(68124))))); }) < 1.7))) {
{
(void)({ const double t102202 = (-0.5); set(o_46899, NM(1900), Value(t102202), SITE(68125)); t102202; });
(void)({ const double t102204 = Jmax(num(({ const Value t102203 = get(o_46899, NM(2546), SITE(68126)); truthy(t102203) ? t102203 : Value(0.0); })), 0.5); set(o_46899, NM(2546), Value(t102204), SITE(68127)); t102204; });
(void)({ const bool t102205 = true; set(o_46899, NM(991), Value(t102205), SITE(68128)); t102205; });
}
}
}
}
}
if (!block6_46883) {
return ((less(N8_46876, Value(2.0), 1) && need3_46878) ? ({ const Value t102206 = self; ({ const Value t102207[] = {s2_46873, v_46874}; invoke(t102206, NM(2605), SITE(68129), t102207, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_46876, Value(2.0), 1) && less(get(self, NM(892), SITE(68130)), Value(1.4), 1))) {
return ({ const Value t102208 = self; ({ const Value t102209[] = {s2_46873, v_46874}; invoke(t102208, NM(2605), SITE(68131), t102209, uint32_t(2)); }); });
}
if (!need3_46878) {
{
if (over18_46882) {
(void)({ const bool t102210 = false; set(self, NM(37), Value(t102210), SITE(68132)); t102210; });
}
return Value(0.0);
}
}
if (((t_46880 > 1.15) && !over18_46882)) {
return Value(0.0);
}
if (over18_46882) {
(void)({ const bool t102211 = true; set(self, NM(916), Value(t102211), SITE(68133)); t102211; });
}
if (truthy(hit2_46881)) {
{
if (less(get(hit2_46881, NM(6), SITE(68134)), Value(0.45), 0)) {
(void)({ const double t102212 = 0.8; set(hit2_46881, NM(2096), Value(t102212), SITE(68135)); t102212; });
}
(void)({ const Value t102213 = hit2_46881; set(self, NM(2442), t102213, SITE(68136)); t102213; });
for (Walk t102214(get(self, NM(156), SITE(68137))); t102214.next();) { Value o_46900 = t102214.now();
if (((((((less(get(o_46900, NM(85), SITE(68138)), Value(0.0), 1) && !truthy(get(o_46900, NM(497), SITE(68139)))) && less(get(o_46900, NM(6), SITE(68140)), Value(0.45), 0)) && equal(get(o_46900, NM(493), SITE(68141)), Value(0.0))) && less(get(o_46900, NM(81), SITE(68142)), s2_46873, 1)) && less(v_46874, get(o_46900, NM(141), SITE(68143)), 1)) && (({ double t102217 = ({ double t102216 = (num(get(o_46900, NM(81), SITE(68144))) - num(s2_46873)); (t102216 - (num(({ Value t102215 = get(o_46900, NM(11), SITE(68145)); add(t102215, get(self, NM(11), SITE(68146))); })) / 2.0)); }); (t102217 / (num(v_46874) - num(get(o_46900, NM(141), SITE(68147))))); }) < 2.6))) {
(void)({ const double t102219 = Jmax(num(({ const Value t102218 = get(o_46900, NM(2096), SITE(68148)); truthy(t102218) ? t102218 : Value(0.0); })), 0.8); set(o_46900, NM(2096), Value(t102219), SITE(68149)); t102219; });
}
}
}
}
return Value(0.42);
}
// lim 21627
Value w7056(const Call& c) { (void)c;     Value x_47111 = c[0]; Value t102982 = c[1]; if (t102982.undef()) t102982 = Value(0.0); Value a2_47112 = t102982; Value t102983 = c[2]; if (t102983.undef()) t102983 = Value(1.0); Value b_47113 = t102983; 
return (less(x_47111, a2_47112, 0) ? a2_47112 : (less(x_47111, b_47113, 1) ? b_47113 : x_47111));
}
// sitguitar 21740
Value w7108(const Call& c) { Globals& G = *now_; (void)c;     Value t_47194 = c[0]; 
return made(SHAPE(1243), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t103108[] = {Value((num(t_47194) * 9.0))}; call(G.sin2_668, undefined, t103108, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t103109[] = {Value((num(t_47194) * 2.0))}; call(G.sin2_668, undefined, t103109, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t103110[] = {Value(0.0), ({ const Value t103111[] = {Value((num(t_47194) * 9.0))}; call(G.sin2_668, undefined, t103111, uint32_t(1)); })}; call(G.max2_671, undefined, t103110, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t103112[] = {Value((num(t_47194) * 4.5))}; call(G.sin2_668, undefined, t103112, uint32_t(1)); })))))});
}
// balance 21825
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value t_47256 = c[0]; 
return made(SHAPE(802), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t103218[] = {Value((num(t_47256) * 3.0))}; call(G.sin2_668, undefined, t103218, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t103219[] = {Value((num(t_47256) * 3.0))}; call(G.sin2_668, undefined, t103219, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t103220[] = {Value((num(t_47256) * 3.0))}; call(G.sin2_668, undefined, t103220, uint32_t(1)); })))), Value(0.88)});
}
// sitAt 22815
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47351 = c[0]; 
return ({ const Value t103383 = q2_47351; Value t103382 = get(t103383, NM(6), SITE(69194)); if (t103382.none()) { t103382 = ({ Value t103392 = ({ const Value t103384[] = {Value(({ Value t103385 = element(get(q2_47351, NM(518), SITE(69196)), 1.0); (num(t103385) - num(element(get(q2_47351, NM(733), SITE(69197)), 1.0))); })), Value(({ Value t103386 = element(get(q2_47351, NM(733), SITE(69198)), 0.0); (num(t103386) - num(element(get(q2_47351, NM(518), SITE(69199)), 0.0))); }))}; call(G.atan2_694, undefined, t103384, uint32_t(2)); }); add(t103392, Value(std::asin(num(({ const Value t103387[] = {Value(({ double t103391 = (num(element(get(q2_47351, NM(733), SITE(69200)), 1.0)) - 0.17); (t103391 / num(({ const Value t103388[] = {Value(({ Value t103389 = element(get(q2_47351, NM(733), SITE(69201)), 0.0); (num(t103389) - num(element(get(q2_47351, NM(518), SITE(69202)), 0.0))); })), Value(({ Value t103390 = element(get(q2_47351, NM(518), SITE(69203)), 1.0); (num(t103390) - num(element(get(q2_47351, NM(733), SITE(69204)), 1.0))); }))}; call(G.hypot3_695, undefined, t103388, uint32_t(2)); }))); }))}; call(G.clamp_25, undefined, t103387, uint32_t(1)); }))))); }); set(t103383, NM(6), t103382, SITE(69195)); } t103382; });
}
// M 22835
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47381 = c[0]; 
return (G.DOM3_698 ? ({ const Value t103424[] = {s2_47381}; construct(global(NM(342), SITE(69216)), t103424, uint32_t(1)); }) : s2_47381);
}
// function 24547
Value w7216(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47436 = c.fn->held_()[0]; const Value k_47437 = c.fn->held_()[1];  Value p_47438 = c[0]; Value i_47439 = c[1]; 
return listed({({ const Value t103497[] = {element(p_47438, 0.0), element(element(b_47436, i_47439), 0.0), k_47437}; call(G.mix_26, undefined, t103497, uint32_t(3)); }), ({ const Value t103498[] = {element(p_47438, 1.0), element(element(b_47436, i_47439), 1.0), k_47437}; call(G.mix_26, undefined, t103498, uint32_t(3)); })});
}
// at11 26090
Value f7308(Value l_47824, Value q3_47814, double mid6_47807, Value T4_47813, double far6_47815) { Globals& G = *now_; 
return f685(q3_47814, element(G.YARD_816, l_47824), Value(mid6_47807), T4_47813, Value(far6_47815), MISSING, undefined, undefined, undefined);
}
// function 27136
Value w7389(const Call& c) { (void)c;   const Value g_48067 = c.fn->held_()[0]; const Value lane3_48054 = c.fn->held_()[1];  Value q2_48068 = c[0]; 
return Value(((((!equal(q2_48068, g_48067) && equal(get(q2_48068, NM(493), SITE(70542)), lane3_48054)) && less(get(q2_48068, NM(93), SITE(70543)), Value(0.0), 3)) && ({ Value t105214 = get(q2_48068, NM(81), SITE(70544)); less(t105214, get(g_48067, NM(81), SITE(70545)), 1); })) && ({ Value t105215 = get(q2_48068, NM(81), SITE(70546)); less(t105215, get(g_48067, NM(882), SITE(70547)), 0); })));
}
// function 27154
Value w7401(const Call& c) { (void)c;     Value q2_48098 = c[0]; 
return Value(equal(Value(kindOf(element(q2_48098, 0.0))), TX(86)));
}
// function 32810
static Sleeper g7575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48657 = c[0]; 
Value a2_48658 = ({ const Value t108378 = S37_48657; ({ const Value t108379[] = {TX(665)}; invoke(t108378, NM(888), SITE(73036), t108379, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108380 = a2_48658; ({ const Value t108381[] = {get(S37_48657, NM(0), SITE(73037)), get(S37_48657, NM(74), SITE(73038))}; invoke(t108380, NM(886), SITE(73039), t108381, uint32_t(2)); }); })});
(void)({ const Value t108382 = S37_48657; ({ const Value t108383[] = {TX(932), Value((-22.0)), a2_48658}; invoke(t108382, NM(870), SITE(73040), t108383, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108384 = a2_48658; ({ const Value t108385[] = {TX(907), Value(1.4)}; invoke(t108384, NM(890), SITE(73041), t108385, uint32_t(2)); }); })});
{ double i_48659 = 0.0;
for (; (i_48659 < 4.0); (i_48659 = (i_48659 + 1.0))) {
{
(void)(co_await Each{({ const Value t108387 = a2_48658; ({ const Value t108388[] = {({ Value t108391 = get(S37_48657, NM(0), SITE(73042)); add(t108391, ({ const Value t108389 = S37_48657; ({ const Value t108390[] = {Value((-1.2)), Value(1.2)}; invoke(t108389, NM(86), SITE(73043), t108390, uint32_t(2)); }); })); }), get(S37_48657, NM(74), SITE(73044)), made(SHAPE(169), {Value(0.6)})}; invoke(t108387, NM(886), SITE(73045), t108388, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108392 = a2_48658; ({ const Value t108393[] = {TX(769), ({ const Value t108394 = S37_48657; ({ const Value t108395[] = {Value(1.0), Value(2.4)}; invoke(t108394, NM(86), SITE(73046), t108395, uint32_t(2)); }); })}; invoke(t108392, NM(890), SITE(73047), t108393, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108396 = S37_48657; ({ const Value t108397[] = {Value(0.4)}; invoke(t108396, NM(571), SITE(73048), t108397, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108398 = a2_48658; ({ const Value t108399[] = {TX(1199), Value(3.0)}; invoke(t108398, NM(890), SITE(73049), t108399, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t108400 = a2_48658; ({ const Value t108401[] = {(truthy(({ const Value t108402 = S37_48657; ({ const Value t108403[] = {Value(0.6)}; invoke(t108402, NM(571), SITE(73050), t108403, uint32_t(1)); }); })) ? TX(797) : TX(773)), Value(2.0)}; invoke(t108400, NM(890), SITE(73051), t108401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108404 = a2_48658; invoke(t108404, NM(892), SITE(73052), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 33890
Value w7622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48833 = c[0]; 
return Value(less(({ const Value t108989 = self; invoke(t108989, NM(97), SITE(73539), nullptr, uint32_t(0)); }), q2_48833, 0));
}
// end 34291
Value w7679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_49001 = c[0]; 
if (equal(S37_49001, get(self, NM(1661), SITE(74114)))) {
(void)({ const Value t109628 = null; set(self, NM(1661), t109628, SITE(74115)); t109628; });
}
for (Walk t109629(({ const Value t109630 = get(self, NM(1508), SITE(74116)); truthy(t109630) ? t109630 : Value(array()); })); t109629.next();) { Value t_49003 = t109629.now();
if (equal(get(t_49003, NM(1752), SITE(74117)), S37_49001)) {
(void)({ const Value t109631 = null; set(t_49003, NM(1752), t109631, SITE(74118)); t109631; });
}
}
Value i_49002 = ({ const Value t109632 = get(self, NM(2646), SITE(74119)); ({ const Value t109633[] = {S37_49001}; invoke(t109632, NM(328), SITE(74120), t109633, uint32_t(1)); }); });
if (less(i_49002, Value(0.0), 3)) {
(void)({ const Value t109634 = get(self, NM(2646), SITE(74121)); ({ const Value t109635[] = {i_49002, Value(1.0)}; invoke(t109634, NM(284), SITE(74122), t109635, uint32_t(2)); }); });
}
for (Walk t109636(get(S37_49001, NM(1363), SITE(74123))); t109636.next();) { Value g_49004 = t109636.now();
if (truthy(get(g_49004, NM(474), SITE(74124)))) {
{
(void)({ const bool t109637 = false; set(g_49004, NM(474), Value(t109637), SITE(74125)); t109637; });
(void)({ const Value t109640 = ({ const Value t109638[] = {({ const Value t109639 = get(g_49004, NM(82), SITE(74126)); !t109639.none() ? t109639 : Value(0.0); }), get(g_49004, NM(93), SITE(74127))}; call(G.min8_973, undefined, t109638, uint32_t(2)); }); set(g_49004, NM(82), t109640, SITE(74128)); t109640; });
}
}
}
for (Walk t109641(({ Arr* t109642 = array(1); spread(t109642, get(self, NM(2644), SITE(74129))); Value{t109642}; })); t109641.next();) { Value q2_49005 = t109641.now();
if (equal(get(q2_49005, NM(2108), SITE(74130)), S37_49001)) {
(void)({ const Value t109643 = get(self, NM(2644), SITE(74131)); ({ const Value t109644[] = {q2_49005}; invoke(t109643, NM(471), SITE(74132), t109644, uint32_t(1)); }); });
}
}
(void)({ Value t109646; t109646 = ({ const Value t109647 = self; const Value t109648 = get(t109647, NM(1802), SITE(74133)); if (t109648.none()) goto L109645; ({ const Value t109649[] = {made(SHAPE(1333), {get(self, NM(93), SITE(74134)), get(get(S37_49001, NM(857), SITE(74135)), NM(1), SITE(74136)), get(S37_49001, NM(93), SITE(74137))})}; call(t109648, t109647, t109649, uint32_t(1)); }); }); L109645: t109646; });
return undefined;
}
// function 34311
Value w7682(const Call& c) { (void)c;     Value a2_49008 = c[0]; 
return Value((((!truthy(get(a2_49008, NM(904), SITE(74148))) && !truthy(get(a2_49008, NM(919), SITE(74149)))) && !truthy(get(a2_49008, NM(404), SITE(74150)))) && !truthy(get(a2_49008, NM(896), SITE(74151)))));
}
// function 34548
Value w7735(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_49199 = c[0]; Value q2_49200 = c[1]; 
return Value(({ Value t110129 = ({ const Value t110125[] = {Value(({ Value t110126 = element(p_49199, 0.0); (num(t110126) - num(z0_49167->v)); }))}; call(G.abs7_975, undefined, t110125, uint32_t(1)); }); (num(t110129) - num(({ const Value t110127[] = {Value(({ Value t110128 = element(q2_49200, 0.0); (num(t110128) - num(z0_49167->v)); }))}; call(G.abs7_975, undefined, t110127, uint32_t(1)); }))); }));
}
// step 36331
Value w7872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t111767 = c[0]; needObject(t111767); Value s2_50011 = get(t111767, NM(81), SITE(75673)); Value v_50012 = get(t111767, NM(141), SITE(75674)); Value time_50013 = get(t111767, NM(94), SITE(75675)); Value t111768 = get(t111767, NM(11), SITE(75676)); if (t111768.undef()) t111768 = Value(4.6); Value len_50014 = t111768; Value t111769 = get(t111767, NM(179), SITE(75677)); if (t111769.undef()) t111769 = Value(0.0); Value dark4_50015 = t111769; Value here3_50016 = get(t111767, NM(91), SITE(75678)); Value doy_50017 = get(t111767, NM(301), SITE(75679)); Value t111770 = get(t111767, NM(1363), SITE(75680)); if (t111770.undef()) t111770 = Value(array()); Value cars6_50018 = t111770; Value t111771 = get(t111767, NM(1297), SITE(75681)); if (t111771.undef()) t111771 = Value((-99.0)); Value alarm_50019 = t111771; Value t111772 = get(t111767, NM(454), SITE(75682)); if (t111772.undef()) t111772 = Value(false); Value over18_50020 = t111772; 
(void)({ const Value t111773 = over18_50020; set(self, NM(454), t111773, SITE(75683)); t111773; });
Value dt_50021 = (looseEqual(get(self, NM(93), SITE(75685)), null) ? Value(0.0) : ({ const Value t111774[] = {Value((num(time_50013) - num(get(self, NM(93), SITE(75684))))), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t111774, uint32_t(3)); })); bool jump_50022 = (looseEqual(get(self, NM(93), SITE(75686)), null) || (std::fabs((num(s2_50011) - num(get(self, NM(81), SITE(75687))))) > 400.0));
(void)({ const Value t111775 = time_50013; set(self, NM(93), t111775, SITE(75688)); t111775; });
(void)({ const Value t111776 = s2_50011; set(self, NM(81), t111776, SITE(75689)); t111776; });
(void)({ const Value t111777 = v_50012; set(self, NM(141), t111777, SITE(75690)); t111777; });
(void)({ const Value t111778 = dark4_50015; set(self, NM(179), t111778, SITE(75691)); t111778; });
(void)({ const Value t111779 = here3_50016; set(self, NM(91), t111779, SITE(75692)); t111779; });
(void)({ const Value t111780 = doy_50017; set(self, NM(301), t111780, SITE(75693)); t111780; });
if (!truthy(get(get(get(self, NM(32), SITE(75694)), NM(62), SITE(75695)), NM(2547), SITE(75696)))) {
return undefined;
}
Value R3_50023 = get(self, NM(174), SITE(75697)); double a2_50024 = std::floor(({ double t111781 = (num(s2_50011) - 900.0); (t111781 / G.CELL5_1022); })); double b_50025 = std::floor(({ Value t111782 = add(s2_50011, R3_50023); (num(t111782) / G.CELL5_1022); }));
{ double n3_50026 = a2_50024;
for (; (n3_50026 <= b_50025); (n3_50026 = (n3_50026 + 1.0))) {
{
Value p_50027 = ({ const Value t111784 = self; ({ const Value t111785[] = {Value(n3_50026)}; invoke(t111784, NM(794), SITE(75698), t111785, uint32_t(1)); }); });
if (truthy(({ const Value t111791 = ({ const bool t111788 = !truthy(p_50027); t111788 ? Value(t111788) : ({ const Value t111786 = get(self, NM(757), SITE(75699)); ({ const Value t111787[] = {Value(n3_50026)}; invoke(t111786, NM(10), SITE(75700), t111787, uint32_t(1)); }); }); }); truthy(t111791) ? t111791 : ({ const Value t111789 = get(self, NM(825), SITE(75701)); ({ const Value t111790[] = {Value(n3_50026)}; invoke(t111789, NM(10), SITE(75702), t111790, uint32_t(1)); }); }); }))) {
continue;
}
double d_50028 = (num(get(p_50027, NM(81), SITE(75703))) - num(s2_50011));
if ((less(Value(d_50028), R3_50023, 1) || ((d_50028 < (-60.0)) && !jump_50022))) {
continue;
}
if ((d_50028 < Jmin(400.0, (num(R3_50023) * 0.6)))) {
{
(void)({ const Value t111792 = get(self, NM(825), SITE(75704)); ({ const Value t111793[] = {Value(n3_50026), Value(1.0)}; invoke(t111792, NM(150), SITE(75705), t111793, uint32_t(2)); }); });
continue;
}
}
Value g_50029 = ({ const Value t111794 = self; ({ const Value t111795[] = {p_50027}; invoke(t111794, NM(1193), SITE(75706), t111795, uint32_t(1)); }); });
if (truthy(g_50029)) {
(void)({ const Value t111796 = get(self, NM(757), SITE(75707)); ({ const Value t111797[] = {Value(n3_50026), g_50029}; invoke(t111796, NM(150), SITE(75708), t111797, uint32_t(2)); }); });
} else {
(void)({ const Value t111798 = get(self, NM(825), SITE(75709)); ({ const Value t111799[] = {Value(n3_50026), Value(1.0)}; invoke(t111798, NM(150), SITE(75710), t111799, uint32_t(2)); }); });
}
}
} }
for (Walk t111800(({ const Value t111801 = get(self, NM(825), SITE(75711)); invoke(t111801, NM(415), SITE(75712), nullptr, uint32_t(0)); })); t111800.next();) { Value n3_50030 = t111800.now();
if (({ double t111803 = std::fabs((({ Value t111802 = add(n3_50030, Value(0.5)); (num(t111802) * G.CELL5_1022); }) - num(s2_50011))); (t111803 > (G.CELL5_1022 * 1.5)); })) {
(void)({ const Value t111804 = get(self, NM(825), SITE(75713)); ({ const Value t111805[] = {n3_50030}; invoke(t111804, NM(471), SITE(75714), t111805, uint32_t(1)); }); });
}
}
for (Walk t111806(get(self, NM(757), SITE(75715))); t111806.next();) { const Value t111807 = listOf(t111806.now()); Value n3_50031 = element(t111807, 0.0); Value g_50032 = element(t111807, 1.0);
{
if (({ double t111808 = std::fabs((num(get(g_50032, NM(81), SITE(75716))) - num(s2_50011))); less(Value(t111808), add(R3_50023, Value(900.0)), 1); })) {
{
(void)({ const Value t111809 = get(self, NM(757), SITE(75717)); ({ const Value t111810[] = {n3_50031}; invoke(t111809, NM(471), SITE(75718), t111810, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t111811 = self; ({ const Value t111812[] = {g_50032, dt_50021, s2_50011, v_50012, len_50014, cars6_50018, Value(((num(time_50013) - num(alarm_50019)) < 4.0))}; invoke(t111811, NM(1419), SITE(75719), t111812, uint32_t(7)); }); });
}
}
return undefined;
}
// function 40660
Value w7952(const Call& c) { (void)c;   const Value q2_50382 = c.fn->held_()[0];  Value b_50389 = c[0]; Value i_50390 = c[1]; 
return Value(({ const double t112570 = Jpow(({ double t112569 = ({ Value t112567 = get(b_50389, NM(0), SITE(76199)); (num(t112567) - num(get(element(q2_50382, i_50390), NM(0), SITE(76200)))); }); Jhypot(t112569, ({ Value t112568 = get(b_50389, NM(33), SITE(76201)); (num(t112568) - num(get(element(q2_50382, i_50390), NM(33), SITE(76202)))); })); }), 0.7); truthy(t112570) ? t112570 : 0.000001; }));
}
// function 43274
Value w8049(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50740 = c.fn->held_()[0];  Value X_50766 = c[0]; 
return Value((({ Value t113307 = ({ const Value t113304[] = {({ const Value t113305 = w_50740; ({ const Value t113306[] = {X_50766}; invoke(t113305, NM(87), SITE(76750), t113306, uint32_t(1)); }); })}; call(G.base_39, undefined, t113304, uint32_t(1)); }); (num(t113307) - G.OURS_33); }) - 2.4));
}
// far6 43324
double f8063(Value X_50835, Value w_50791) { Globals& G = *now_; 
return ({ Value t113454 = ({ const Value t113451[] = {({ const Value t113452 = w_50791; ({ const Value t113453[] = {X_50835}; invoke(t113452, NM(87), SITE(76836), t113453, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t113451, uint32_t(1)); }); (num(t113454) - G.OURS_33); });
}
Value w8063(const Call& c) { (void)c; const Value w_50791 = c.fn->held_()[0]; return Value(f8063(c[0], w_50791)); }
// function 43581
Value w8110(const Call& c) { (void)c;     Value m3_51100 = c[0]; 
return element(element(get(m3_51100, NM(571), SITE(76951)), 0.0), 0.0);
}
// sc 44570
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51398 = c[0]; Value seed2_51399 = c[1]; Value ph_51400 = c[2]; 
Value r_51401 = ({ const Value t114335[] = {seed2_51399, Value(14.0)}; call(G.dice4_1202, undefined, t114335, uint32_t(2)); }); Value l_51402 = Value(array()); double n3_51403 = std::ceil((num(W6_51398) * 1.8)); Value slope2_51404 = ({ const Value t114336[] = {Value((-0.05)), Value(0.05)}; call(r_51401, undefined, t114336, uint32_t(2)); }); Value gap3_51405 = ({ const Value t114337[] = {Value(0.2), Value(0.9)}; call(r_51401, undefined, t114337, uint32_t(2)); });
{ double i_51406 = 0.0;
for (; (i_51406 < n3_51403); (i_51406 = (i_51406 + 1.0))) {
{
double u_51407 = (num(({ double t114340 = i_51406; add(Value(t114340), ({ const Value t114339[] = {Value(0.05), Value(0.95)}; call(r_51401, undefined, t114339, uint32_t(2)); })); })) / n3_51403); double e_51408 = Jpow(std::sin((M_PI * u_51407)), 0.7);
if (((std::fabs((u_51407 - num(gap3_51405))) < 0.05) && less(call(r_51401, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_51409 = ({ double t114342 = (0.3 + ((num(slope2_51404) * (u_51407 - 0.5)) * num(W6_51398))); add(Value(t114342), ({ const Value t114341[] = {Value((-0.07)), Value(0.1)}; call(r_51401, undefined, t114341, uint32_t(2)); })); });
(void)({ const Value t114343 = l_51402; ({ const Value t114344[] = {listed({Value((num(W6_51398) * (0.09 + (0.82 * u_51407)))), y_51409, Value((num(({ const Value t114345[] = {Value(0.3), Value(0.9)}; call(r_51401, undefined, t114345, uint32_t(2)); })) * (0.3 + (0.7 * e_51408)))), ({ const Value t114346[] = {Value(0.0), Value(0.1)}; call(r_51401, undefined, t114346, uint32_t(2)); })})}; invoke(t114343, NM(5), SITE(77027), t114344, uint32_t(1)); }); });
if (less(call(r_51401, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t114347 = l_51402; ({ const Value t114348[] = {listed({Value((num(W6_51398) * (0.12 + (0.76 * u_51407)))), add(y_51409, ({ const Value t114349[] = {Value(0.04), Value(0.2)}; call(r_51401, undefined, t114349, uint32_t(2)); })), Value((num(({ const Value t114350[] = {Value(0.2), Value(0.5)}; call(r_51401, undefined, t114350, uint32_t(2)); })) * e_51408)), ({ const Value t114351[] = {Value(0.02), Value(0.12)}; call(r_51401, undefined, t114351, uint32_t(2)); })})}; invoke(t114347, NM(5), SITE(77028), t114348, uint32_t(1)); }); });
}
}
} }
return ({ const Value t114352[] = {W6_51398, l_51402, seed2_51399, ph_51400, made(SHAPE(1396), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5429, undefined, t114352, uint32_t(5)); });
}
// rad 44796
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51739 = c[0]; Value ph_51740 = c[1]; Value r_51741 = c[2]; 
Value a2_51742 = ({ const Value t114721[] = {Value((-0.3)), Value(0.3)}; call(r_51741, undefined, t114721, uint32_t(2)); }); double ca_51743 = std::cos(num(a2_51742)); double sa_51744 = std::sin(num(a2_51742)); Value k_51745 = ({ const Value t114722[] = {Value(1.6), Value(2.4)}; call(r_51741, undefined, t114722, uint32_t(2)); }); Value s0_51746 = ({ const Value t114723[] = {s2_51739, Value(7.0)}; call(G.hash_29, undefined, t114723, uint32_t(2)); }); Value s1_51747 = ({ const Value t114724[] = {s2_51739, Value(8.0)}; call(G.hash_29, undefined, t114724, uint32_t(2)); }); double feather2_51748 = ({ Value t114726 = ({ const Value t114725[] = {Value(0.6), Value(1.3)}; call(r_51741, undefined, t114725, uint32_t(2)); }); (num(t114726) * (less(call(r_51741, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8182, "", 3, {s0_51746, s1_51747, Value(sa_51744), Value(ca_51743), k_51745, s2_51739, ph_51740, Value(feather2_51748)}, 2));
}
// function 45366
Value w8202(const Call& c) { (void)c;     Value a2_51822 = c[0]; Value q2_51823 = c[1]; 
return Value(double(i32(num(({ double t114844 = (num(a2_51822) * 31.0); add(Value(t114844), ({ const Value t114842 = q2_51823; ({ const Value t114843[] = {Value(0.0)}; invoke(t114842, NM(122), SITE(77112), t114843, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// chair 46703
Value w8276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52221 = c[0]; Value e_52222 = c[1]; Value c2_52223 = c[2]; Value P14_52224 = c[3]; Value t_52225 = c[4]; 
(void)({ const Value t116311 = c2_52223; ({ const Value t116312[] = {Value((num(t_52225) * num(get(e_52222, NM(505), SITE(78572)))))}; invoke(t116311, NM(526), SITE(78573), t116312, uint32_t(1)); }); });
(void)({ const Value t116313 = self; ({ const Value t116314[] = {c2_52223, ({ const Value t116315[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_52224, undefined, t116315, uint32_t(1)); }), Value((-0.45))}; invoke(t116313, NM(512), SITE(78574), t116314, uint32_t(3)); }); });
return undefined;
}
// h 46929
Value w8290(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52302 = c.fn->held_()[0]; const Value i_52299 = c.fn->held_()[1];  Value n3_52308 = c[0]; 
return ({ const Value t116648[] = {S37_52302, add(Value(1310.0), n3_52308), i_52299}; call(G.hash_29, undefined, t116648, uint32_t(3)); });
}
// function 47323
Value w8322(const Call& c) { (void)c;   const Value K_52449 = c.fn->held_()[0];  Value i_52457 = c[0]; 
return Value((equal(get(i_52457, NM(9), SITE(79266)), TX(17)) && (std::fabs(({ Value t117261 = get(i_52457, NM(81), SITE(79267)); (num(t117261) - num(get(K_52449, NM(815), SITE(79268)))); })) < 95.0)));
}
// function 48489
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value r_53513 = c[0]; 
return ({ Arr* t119119 = array(2); spread(t119119, ({ const Value t119120[] = {({ const Value t119121[] = {element(r_53513, 1.0)}; call(G.hex2_1311, undefined, t119121, uint32_t(1)); })}; call(G.lab_1323, undefined, t119120, uint32_t(1)); })); spread(t119119, ({ const Value t119122[] = {({ const Value t119123[] = {element(r_53513, 2.0)}; call(G.hex2_1311, undefined, t119123, uint32_t(1)); })}; call(G.lab_1323, undefined, t119122, uint32_t(1)); })); Value{t119119}; });
}
// one 49421
Value w8467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_53694 = c[0]; Value X_53695 = c[1]; Value z_53696 = c[2]; Value base9_53697 = c[3]; Value k_53698 = c[4]; 
Value sd_53699 = get(get(self, NM(32), SITE(81097)), NM(72), SITE(81098)); Value R3_53700 = element(get(self, NM(344), SITE(81099)), kind3_53694);
if (truthy(get(R3_53700, NM(1724), SITE(81100)))) {
return ({ const Value t119548 = R3_53700; ({ const Value t119549[] = {X_53695, z_53696, base9_53697, k_53698, sd_53699, get(self, NM(32), SITE(81101)), self}; invoke(t119548, NM(1724), SITE(81102), t119549, uint32_t(7)); }); });
}
const Value t119550 = listOf(get(R3_53700, NM(62), SITE(81103))); Value a2_53701 = element(t119550, 0.0); Value M6_53702 = element(t119550, 1.0); double off3_53703 = Jmax(0.0, (num(z_53696) - 36.0)); double n3_53704 = ({ double t119555 = ({ double t119553 = (num(({ const Value t119551[] = {sd_53699, k_53698, Value((num(X_53695) / ((num(z_53696) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t119551, uint32_t(3)); })) * 0.62); (t119553 + (num(({ const Value t119552[] = {sd_53699, add(k_53698, Value(40.0)), Value((num(X_53695) / ((num(z_53696) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t119552, uint32_t(3)); })) * 0.25)); }); (t119555 + (num(({ const Value t119554[] = {sd_53699, add(k_53698, Value(80.0)), Value((num(X_53695) / ((num(z_53696) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t119554, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_53700, NM(390), SITE(81104)))) {
{
Value side7_53706 = ({ const Value t119556[] = {sd_53699, Value(610.0), Value((num(X_53695) / 2300.0))}; call(G.noise_30, undefined, t119556, uint32_t(3)); }); Value near11_53707 = add(add(base9_53697, Value((Jmin(off3_53703, 700.0) * (less(side7_53706, Value(0.0), 1) ? (0.22 * num(side7_53706)) : (0.75 * num(side7_53706)))))), Value(((off3_53703 * 0.05) * n3_53704))); double r_53708 = (1.0 - std::fabs(num(({ const Value t119557[] = {sd_53699, k_53698, Value((num(X_53695) / ((num(z_53696) * 0.33) + 2300.0)))}; call(G.noise_30, undefined, t119557, uint32_t(3)); })))); double r22_53709 = (1.0 - std::fabs(num(({ const Value t119558[] = {sd_53699, add(k_53698, Value(40.0)), Value((num(X_53695) / ((num(z_53696) * 0.12) + 640.0)))}; call(G.noise_30, undefined, t119558, uint32_t(3)); })))); double r32_53710 = (1.0 - std::fabs(num(({ const Value t119559[] = {sd_53699, add(k_53698, Value(60.0)), Value((num(X_53695) / ((num(z_53696) * 0.036) + 150.0)))}; call(G.noise_30, undefined, t119559, uint32_t(3)); })))); double peaks_53711 = ((((1380.0 + ((1250.0 * r_53708) * r_53708)) + ((520.0 * r22_53709) * r22_53709)) + ((170.0 * r32_53710) * r32_53710)) + (120.0 * n3_53704));
return ({ const Value t119560[] = {near11_53707, Value((Jmax(peaks_53711, 700.0) + (less(z_53696, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t119561[] = {Value(std::log(num(z_53696))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_28, undefined, t119561, uint32_t(3)); })}; call(G.mix_26, undefined, t119560, uint32_t(3)); });
}
}
double rise_53705 = (num(M6_53702) * (1.0 - std::exp((((-num(a2_53701)) * Jmax(4.0, off3_53703)) / num(M6_53702)))));
if (truthy(get(R3_53700, NM(453), SITE(81105)))) {
{
double q2_53712 = (1.0 - std::fabs(num(({ const Value t119562[] = {sd_53699, k_53698, Value((num(X_53695) / ((num(z_53696) * 0.5) + 600.0)))}; call(G.noise_30, undefined, t119562, uint32_t(3)); }))));
return Value(({ double t119574 = ({ Value t119565 = add(base9_53697, Value(({ double t119564 = (rise_53705 * ((1.5 * num(({ const Value t119563[] = {Value(q2_53712), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t119563, uint32_t(3)); }))) + (0.12 * n3_53704))); (t119564 * (less(z_53696, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t119565) - ((off3_53703 * 0.0016) * (less(z_53696, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t119574 + ((less(z_53696, Value(1500.0), 1) && less(z_53696, Value(20000.0), 0)) ? ({ double t119573 = ({ double t119567 = (90.0 + (190.0 * num(({ const Value t119566[] = {k_53698, Value(3.0)}; call(G.hash_29, undefined, t119566, uint32_t(2)); })))); (t119567 * (less(z_53696, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t119573 * ({ double t119572 = (0.72 * num(({ const Value t119568[] = {({ const Value t119569[] = {sd_53699, add(k_53698, Value(300.0)), Value((num(X_53695) / ((num(z_53696) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119569, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_28, undefined, t119568, uint32_t(3)); }))); (t119572 + (0.28 * num(({ const Value t119570[] = {({ const Value t119571[] = {sd_53699, add(k_53698, Value(300.0)), Value((num(X_53695) / ((num(z_53696) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119571, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t119570, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t119575 = add(base9_53697, Value((rise_53705 * ((n3_53704 * 0.85) + 0.28)))); (num(t119575) - (num(z_53696) * 0.0006)); }));
}
// cactus 49658
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53872 = c[0]; 
double a2_53873 = (0.3 + (0.2 * num(({ const Value t119896[] = {s2_53872, Value(1.0)}; call(G.hash_29, undefined, t119896, uint32_t(2)); })))); double b_53874 = (0.4 + (0.2 * num(({ const Value t119897[] = {s2_53872, Value(2.0)}; call(G.hash_29, undefined, t119897, uint32_t(2)); })))); double w_53875 = 0.045;
return listed({listed({Value((-w_53875)), Value(0.0)}), listed({Value((-w_53875)), Value(a2_53873)}), listed({Value((-0.2)), Value(a2_53873)}), listed({Value((-0.2)), Value((a2_53873 + 0.3))}), listed({Value((-0.13)), Value((a2_53873 + 0.3))}), listed({Value((-0.13)), Value((a2_53873 + 0.08))}), listed({Value((-w_53875)), Value((a2_53873 + 0.08))}), listed({Value((-w_53875)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_53875), Value(0.97)}), listed({Value(w_53875), Value((b_53874 + 0.08))}), listed({Value(0.14), Value((b_53874 + 0.08))}), listed({Value(0.14), Value((b_53874 + 0.24))}), listed({Value(0.21), Value((b_53874 + 0.24))}), listed({Value(0.21), Value(b_53874)}), listed({Value(w_53875), Value(b_53874)}), listed({Value(w_53875), Value(0.0)})});
}
// cliffabbey 54582
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value K_54528 = c[0]; Value i_54529 = c[1]; Value T4_54530 = c[2]; 
Value g_54531 = ({ const Value t121606 = K_54528; ({ const Value t121607[] = {Value(0.55), get(T4_54530, NM(191), SITE(82311))}; invoke(t121606, NM(349), SITE(82312), t121607, uint32_t(2)); }); }); Value P14_54532 = f89(K_54528, T4_54530, made(SHAPE(1150), {g_54531, Value((less(({ const Value t121608 = T4_54530; ({ const Value t121609[] = {Value(1.0)}; invoke(t121608, NM(97), SITE(82313), t121609, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_54533 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_54536 = 0.0;
for (; (e_54536 <= 30.0); (e_54536 = (e_54536 + 1.0))) {
{
double u_54537 = (e_54536 / 30.0);
(void)({ const Value t121611 = l_54533; ({ const Value t121612[] = {listed({Value((((-140.0) + (280.0 * u_54537)) + (5.0 * (num(({ const Value t121613[] = {get(i_54529, NM(72), SITE(82314)), Value(e_54536), Value(5.0)}; call(G.hash_29, undefined, t121613, uint32_t(3)); })) - 0.5)))), Value(({ double t121616 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_54537))))) + (30.0 * num(({ const Value t121614[] = {get(i_54529, NM(72), SITE(82315)), Value(4.0), Value((u_54537 * 6.0))}; call(G.noise_30, undefined, t121614, uint32_t(3)); })))); (t121616 + (13.0 * (num(({ const Value t121615[] = {get(i_54529, NM(72), SITE(82316)), Value(e_54536)}; call(G.hash_29, undefined, t121615, uint32_t(2)); })) - 0.5))); }))})}; invoke(t121611, NM(5), SITE(82317), t121612, uint32_t(1)); }); });
}
} }
(void)({ const Value t121617 = l_54533; ({ const Value t121618[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t121617, NM(5), SITE(82318), t121618, uint32_t(1)); }); });
(void)({ const Value t121619 = P14_54532; ({ const Value t121620[] = {l_54533, ({ const Value t121621 = K_54528; ({ const Value t121622[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t121621, NM(245), SITE(82319), t121622, uint32_t(2)); }); })}; invoke(t121619, NM(203), SITE(82320), t121620, uint32_t(2)); }); });
if (less(get(K_54528, NM(300), SITE(82321)), Value(0.3), 1)) {
(void)({ const Value t121623[] = {K_54528, P14_54532, ({ const Value t121624 = l_54533; ({ const Value t121625[] = {Value(2.0), Value((-2.0))}; invoke(t121624, NM(187), SITE(82322), t121625, uint32_t(2)); }); }), Value(function(w8579, "", 1, {i_54529, K_54528}, 2))}; call(G.cap_422, undefined, t121623, uint32_t(4)); });
}
Value v_54534 = Value(array());
{ double e_54539 = 0.0;
for (; (e_54539 < 16.0); (e_54539 = (e_54539 + 1.0))) {
{
double a2_54540 = ({ double t121628 = ((-110.0) + (e_54539 * 15.0)); (t121628 + (8.0 * num(({ const Value t121627[] = {get(i_54529, NM(72), SITE(82323)), Value(e_54539), Value(6.0)}; call(G.hash_29, undefined, t121627, uint32_t(3)); })))); }); double j_54541 = (Jround((((a2_54540 + 140.0) / 280.0) * 30.0)) + 1.0); double b_54542 = ({ double t121630 = (num(element(element(l_54533, j_54541), 1.0)) - 8.0); Jmin(t121630, (66.0 + (80.0 * num(({ const Value t121629[] = {get(i_54529, NM(72), SITE(82324)), Value(e_54539), Value(2.0)}; call(G.hash_29, undefined, t121629, uint32_t(3)); }))))); }); double d_54543 = (14.0 + (18.0 * num(({ const Value t121631[] = {get(i_54529, NM(72), SITE(82325)), Value(e_54539), Value(7.0)}; call(G.hash_29, undefined, t121631, uint32_t(3)); }))));
if ((((a2_54540 < (-58.0)) || (a2_54540 > 60.0)) || ((b_54542 - d_54543) > 78.0))) {
(void)({ const Value t121632 = v_54534; ({ const Value t121633[] = {listed({listed({Value(a2_54540), Value(b_54542)}), listed({Value((a2_54540 + 1.5)), Value((b_54542 - (d_54543 * 0.5)))}), listed({Value(((a2_54540 + (6.0 * num(({ const Value t121634[] = {get(i_54529, NM(72), SITE(82326)), Value(e_54539), Value(8.0)}; call(G.hash_29, undefined, t121634, uint32_t(3)); })))) - 1.0)), Value((b_54542 - d_54543))})})}; invoke(t121632, NM(5), SITE(82327), t121633, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121635 = P14_54532; ({ const Value t121636[] = {v_54534, ({ const Value t121637 = K_54528; ({ const Value t121638[] = {G.BLACK2_263, Value(0.28)}; invoke(t121637, NM(188), SITE(82328), t121638, uint32_t(2)); }); }), Value(0.8)}; invoke(t121635, NM(205), SITE(82329), t121636, uint32_t(3)); }); });
Value w_54535 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t121639 = P14_54532; ({ const Value t121640[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_54535}; invoke(t121639, NM(204), SITE(82330), t121640, uint32_t(5)); }); });
(void)({ const Value t121641 = P14_54532; ({ const Value t121642[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_54529, NM(72), SITE(82331))}; invoke(t121641, NM(214), SITE(82332), t121642, uint32_t(9)); }); });
(void)({ const Value t121643 = P14_54532; ({ const Value t121644[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t121645 = P14_54532; ({ const Value t121646[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t121645, NM(209), SITE(82333), t121646, uint32_t(1)); }); })}; invoke(t121643, NM(203), SITE(82334), t121644, uint32_t(2)); }); });
(void)({ const Value t121647[] = {P14_54532, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_54529, NM(72), SITE(82335)), Value(1.0), w_54535}; call(G.bell3_1455, undefined, t121647, uint32_t(8)); });
(void)({ const Value t121648 = P14_54532; ({ const Value t121649[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t121648, NM(203), SITE(82336), t121649, uint32_t(2)); }); });
(void)({ const Value t121650 = P14_54532; ({ const Value t121651[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t121650, NM(205), SITE(82337), t121651, uint32_t(3)); }); });
(void)({ const Value t121652 = P14_54532; ({ const Value t121653[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t121652, NM(212), SITE(82338), t121653, uint32_t(3)); }); });
{ double e_54544 = 0.0;
for (; (e_54544 < 14.0); (e_54544 = (e_54544 + 1.0))) {
(void)({ const Value t121655 = P14_54532; ({ const Value t121656[] = {Value(((-136.0) + (e_54544 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t121657 = T4_54530; ({ const Value t121658[] = {Value(8.0), Value(e_54544)}; invoke(t121657, NM(97), SITE(82339), t121658, uint32_t(2)); }); }))))), TX(90), Value(e_54544)}; invoke(t121655, NM(221), SITE(82340), t121656, uint32_t(5)); }); });
} }
return undefined;
}
// runOf 54766
Value w8611(const Call& c) { (void)c;     Value i_54686 = c[0]; 
double d_54687 = (truthy(double(i32(num(get(i_54686, NM(72), SITE(82542)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_54688 = get(i_54686, NM(72), SITE(82543));
return made(SHAPE(1442), {Value(function(w8612, "X", 1, {i_54686, Value(d_54687), sd_54688}, 2)), Value(function(w8613, "w", 1, {sd_54688}, 2))});
}
// function 55065
Value w8646(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_54819 = c.fn->held_()[0]; const Value soft9_54822 = c.fn->held_()[1]; const Value low9_54820 = c.fn->held_()[2]; const Value more7_54821 = c.fn->held_()[3];  Value X_54823 = c[0]; Value z_54824 = c[1]; Value base9_54825 = c[2]; Value k_54826 = c[3]; Value sd_54827 = c[4]; Value w_54828 = c[5]; 
Value B8_54829 = ({ const Value t122385[] = {w_54828, X_54823}; call(G.far2_345, undefined, t122385, uint32_t(2)); }); double R3_54830 = (0.5 + (0.5 * num(({ const Value t122386[] = {sd_54827, add(Value(1430.0), k_54826), Value((num(X_54823) / ((num(z_54824) * 0.9) + 400.0)))}; call(G.noise_30, undefined, t122386, uint32_t(3)); })))); Value q2_54831 = ({ const Value t122387[] = {sd_54827, add(Value(1440.0), k_54826), Value((num(X_54823) / ((num(z_54824) * 0.16) + 80.0)))}; call(G.noise_30, undefined, t122387, uint32_t(3)); });
if (less(z_54824, Value(62.0), 0)) {
return Value(({ Value t122389 = add(V3_54819, Value(1.6)); Jmax(num(t122389), ({ double t122388 = (num(base9_54825) - 1.4); (t122388 + (0.3 * num(q2_54831))); })); }));
}
if (less(z_54824, Value(78.0), 0)) {
return Value((less(B8_54829, Value(90.0), 0) ? ({ Value t122390 = add(V3_54819, Value(1.4)); Jmax(num(t122390), (num(base9_54825) - 2.0)); }) : ({ Value t122391 = add(V3_54819, Value(0.9)); Jmax(num(t122391), (num(base9_54825) - 3.4)); })));
}
double d_54832 = Jmax(0.0, ((num(z_54824) - Jmax(70.0, num(B8_54829))) - 20.0)); Value up6_54833 = ({ Value t122396 = ({ Value t122395 = ({ const Value t122392[] = {Value((num(base9_54825) - 1.5)), add(V3_54819, Value(3.0)), ({ const Value t122393[] = {B8_54829, Value(80.0), Value(200.0)}; call(G.ease_28, undefined, t122393, uint32_t(3)); })}; call(G.mix_26, undefined, t122392, uint32_t(3)); }); add(t122395, Value(({ double t122394 = (1.0 - std::exp(((-d_54832) / num(soft9_54822)))); (t122394 * num(add(low9_54820, Value((num(more7_54821) * R3_54830))))); }))); }); add(t122396, Value(((2.0 + (num(z_54824) * 0.003)) * num(q2_54831)))); });
return ({ const Value t122397[] = {Value((num(V3_54819) - 3.0)), up6_54833, ({ const Value t122398[] = {Value((num(z_54824) - num(B8_54829))), Value(((-12.0) - (num(z_54824) * 0.05))), Value((8.0 + (num(z_54824) * 0.05)))}; call(G.ease_28, undefined, t122398, uint32_t(3)); })}; call(G.mix_26, undefined, t122397, uint32_t(3)); });
}
// warm5 55671
Value w8714(const Call& c) { (void)c;     Value K_55069 = c[0]; 
return Value(less(get(get(K_55069, NM(91), SITE(83083)), NM(70), SITE(83084)), Value(11.0), 1));
}
// crystals 56002
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value K_55276 = c[0]; Value q2_55277 = c[1]; Value T4_55278 = c[2]; 
Value P14_55279 = f89(K_55276, T4_55278, undefined);
(void)({ const Value t123234[] = {P14_55279, Value((-1.4)), Value(2.8)}; call(G.table4_1538, undefined, t123234, uint32_t(3)); });
{ double e_55280 = 0.0;
for (; (e_55280 < 7.0); (e_55280 = (e_55280 + 1.0))) {
{
double a2_55281 = ((-1.2) + (e_55280 * 0.38)); double h4_55282 = (0.16 + (0.22 * num(({ const Value t123236[] = {get(q2_55277, NM(78), SITE(83334)), Value(e_55280)}; call(G.hash_29, undefined, t123236, uint32_t(2)); }))));
(void)({ const Value t123237 = P14_55279; ({ const Value t123238[] = {listed({listed({Value((a2_55281 - 0.09)), Value(0.8)}), listed({Value((a2_55281 - 0.06)), Value((0.8 + (h4_55282 * 0.7)))}), listed({Value(a2_55281), Value((0.8 + h4_55282))}), listed({Value((a2_55281 + 0.08)), Value((0.8 + (h4_55282 * 0.66)))}), listed({Value((a2_55281 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_55280, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t123237, NM(203), SITE(83335), t123238, uint32_t(2)); }); });
}
} }
(void)({ const Value t123239[] = {P14_55279, TX(6615), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1542, undefined, t123239, uint32_t(7)); });
if (truthy(({ const Value t123240[] = {K_55276}; call(G.out3_1533, undefined, t123240, uint32_t(1)); }))) {
{
(void)({ const Value t123241[] = {K_55276, q2_55277, Value((-2.3)), made(SHAPE(1447), {Value(1.0), Value(2.0), TX(6060)})}; call(G.one3_1536, undefined, t123241, uint32_t(4)); });
(void)({ const Value t123242[] = {K_55276, q2_55277, Value(2.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t123242, uint32_t(5)); });
}
}
return undefined;
}
// mat5 58331
Value f8958(Value q2_56352, Value K_56340, Value T4_56343) { 
return ({ const Value t126287 = K_56340; ({ const Value t126288[] = {({ const Value t126289 = T4_56343; ({ const Value t126290[] = {q2_56352}; invoke(t126289, NM(601), SITE(85271), t126290, uint32_t(1)); }); })}; invoke(t126287, NM(188), SITE(85272), t126288, uint32_t(1)); }); });
}
// function 58907
Value w9011(const Call& c) { (void)c;     Value a2_56588 = c[0]; Value b_56589 = c[1]; 
return Value(({ Value t126577 = element(a2_56588, 0.0); (num(t126577) - num(element(b_56589, 0.0))); }));
}
// function 58912
Value w9013(const Call& c) { (void)c;   const Value busy3_56585 = c.fn->held_()[0];  Value q2_56596 = c[0]; Value i_56597 = c[1]; Value a2_56598 = c[2]; 
return Value((!truthy(({ const Value t126586 = busy3_56585; ({ const Value t126587[] = {Value(function(w9014, "", 1, {q2_56596}, 2))}; invoke(t126586, NM(8), SITE(85374), t126587, uint32_t(1)); }); })) && (!truthy(i_56597) || (({ Value t126588 = get(q2_56596, NM(81), SITE(85375)); (num(t126588) - num(get(element(a2_56598, (num(i_56597) - 1.0)), NM(81), SITE(85376)))); }) > 200.0))));
}
// function 60269
Value w9105(const Call& c) { (void)c;   const Value R3_56881 = c.fn->held_()[0];  Value p_56887 = c[0]; 
return ({ Arr* t127030 = array(1); spread(t127030, p_56887); const Value t127030r = call(R3_56881, undefined, t127030->a, uint32_t(t127030->n)); keep(t127030); t127030r; });
}
// runwayjets 61220
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value K_57449 = c[0]; Value i_57450 = c[1]; Value T4_57451 = c[2]; 
Value P14_57452 = ({ const Value t128682[] = {K_57449, T4_57451, made(SHAPE(1145), {({ const Value t128683 = K_57449; ({ const Value t128684[] = {Value(1.1), get(T4_57451, NM(191), SITE(86676))}; invoke(t128683, NM(349), SITE(86677), t128684, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128682, uint32_t(3)); });
(void)({ const Value t128685 = P14_57452; ({ const Value t128686[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t128685, NM(204), SITE(86678), t128686, uint32_t(6)); }); });
{ double e_57454 = (-12.0);
for (; (e_57454 < 13.0); (e_57454 = (e_57454 + 1.0))) {
(void)({ const Value t128688 = P14_57452; ({ const Value t128689[] = {Value((e_57454 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_57454) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t128688, NM(217), SITE(86679), t128689, uint32_t(6)); }); });
} }
(void)({ const Value t128690 = P14_57452; ({ const Value t128691[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t128690, NM(204), SITE(86680), t128691, uint32_t(5)); }); });
(void)({ const Value t128692 = P14_57452; ({ const Value t128693[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_57450, NM(72), SITE(86681))}; invoke(t128692, NM(214), SITE(86682), t128693, uint32_t(9)); }); });
{ double e_57455 = 0.0;
for (; (e_57455 < 3.0); (e_57455 = (e_57455 + 1.0))) {
(void)({ const Value t128695[] = {P14_57452, Value((20.0 + (e_57455 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_1732, undefined, t128695, uint32_t(4)); });
} }
if (!truthy(({ const Value t128696[] = {K_57449}; call(G.day6_1718, undefined, t128696, uint32_t(1)); }))) {
return undefined;
}
double t_57453 = Jmod(num(get(K_57449, NM(94), SITE(86683))), 34.0);
{ double e_57456 = 0.0;
for (; (e_57456 < 2.0); (e_57456 = (e_57456 + 1.0))) {
{
double u_57457 = (t_57453 - (e_57456 * 2.4));
if (((u_57457 < 0.0) || (u_57457 > 15.0))) {
continue;
}
double x_57458 = ((-230.0) + ((5.4 * u_57457) * u_57457)); double up6_57459 = Jmax(0.0, (x_57458 + 20.0)); double a2_57460 = (0.32 * num(({ const Value t128698[] = {Value(up6_57459), Value(0.0), Value(160.0)}; call(G.ease_28, undefined, t128698, uint32_t(3)); }))); double y_57461 = ((-0.4) + ((up6_57459 * up6_57459) * 0.00062)); double al_57462 = ({ Value t128701 = ({ const Value t128699[] = {Value(u_57457), Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t128699, uint32_t(3)); }); (num(t128701) * (1.0 - num(({ const Value t128700[] = {Value(up6_57459), Value(520.0), Value(700.0)}; call(G.ease_28, undefined, t128700, uint32_t(3)); })))); });
if ((al_57462 < 0.02)) {
continue;
}
(void)({ const Value t128702 = get(K_57449, NM(99), SITE(86684)); const Value t128704 = get(t128702, NM(151), SITE(86685)); const double t128705 = (num(t128704) * al_57462); set(t128702, NM(151), Value(t128705), SITE(86686)); t128705; });
{ double q2_57463 = 7.0;
for (; (q2_57463 > 0.0); (q2_57463 = (q2_57463 - 1.0))) {
(void)({ Value t128714 = get(K_57449, NM(99), SITE(86687)); Value t128715 = ({ const Value t128707 = P14_57452; ({ const Value t128708[] = {Value(((x_57458 - 8.0) - (q2_57463 * 5.0)))}; invoke(t128707, NM(76), SITE(86688), t128708, uint32_t(1)); }); }); Value t128716 = ({ const Value t128709 = P14_57452; ({ const Value t128710[] = {Value(((y_57461 + 1.4) - ((a2_57460 * q2_57463) * 4.0)))}; invoke(t128709, NM(198), SITE(86689), t128710, uint32_t(1)); }); }); double t128717 = ({ double t128711 = (0.7 + (q2_57463 * 0.28)); (t128711 * num(get(P14_57452, NM(191), SITE(86690)))); }); Value t128718 = ({ const Value t128712 = K_57449; ({ const Value t128713[] = {get(get(K_57449, NM(190), SITE(86691)), NM(238), SITE(86692)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t128712, NM(189), SITE(86693), t128713, uint32_t(3)); }); }); double t128719 = (0.22 * (1.0 - (q2_57463 / 8.0))); f52(t128714, t128715, t128716, t128717, t128718, Value(t128719), Value(q2_57463)); });
} }
(void)({ const Value t128720[] = {P14_57452, Value(x_57458), Value(y_57461), Value(1.0), Value(a2_57460)}; call(G.fighter_1732, undefined, t128720, uint32_t(5)); });
(void)({ const Value t128721 = P14_57452; ({ const Value t128722[] = {Value((x_57458 - 9.0)), Value((y_57461 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t128721, NM(219), SITE(86694), t128722, uint32_t(5)); }); });
(void)({ const Value t128723 = P14_57452; ({ const Value t128724[] = {Value((x_57458 - (8.8 * std::cos(a2_57460)))), Value(((y_57461 + 1.5) - (8.8 * std::sin(a2_57460)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t128723, NM(207), SITE(86695), t128724, uint32_t(5)); }); });
(void)({ const Value t128725 = get(K_57449, NM(99), SITE(86696)); const Value t128727 = get(t128725, NM(151), SITE(86697)); const double t128728 = (num(t128727) / al_57462); set(t128725, NM(151), Value(t128728), SITE(86698)); t128728; });
}
} }
return undefined;
}
// snowshoes 62368
Value w9320(const Call& c) { Globals& G = *now_; (void)c;     Value K_58192 = c[0]; Value q2_58193 = c[1]; Value T4_58194 = c[2]; 
(void)({ const Value t130581[] = {K_58192, q2_58193, Value(2.0), Value(6.0), made(SHAPE(1541), {TX(602), Value(3.0)})}; call(G.walkers_1757, undefined, t130581, uint32_t(5)); });
return undefined;
}
// hardhats 62579
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value K_58327 = c[0]; Value q2_58328 = c[1]; Value T4_58329 = c[2]; 
(void)({ const Value t130878[] = {K_58327, q2_58328, Value((-4.4)), TX(1267), Value(5.6), TX(1954)}; call(G.lying_1748, undefined, t130878, uint32_t(6)); });
{ double e_58330 = 0.0;
for (; (e_58330 < 4.0); (e_58330 = (e_58330 + 1.0))) {
(void)({ const Value t130880[] = {K_58327, q2_58328, Value((0.4 + (e_58330 * 1.1))), made(SHAPE(1548), {Value((truthy(double(i32(e_58330) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t130881 = listed({TX(7099), TX(7006), TX(7096), TX(7099)}); element(t130881, e_58330); }), ({ Value t130882 = listed({TX(7096), TX(7097)}); element(t130882, double(i32(e_58330) & i32(1.0))); }), ((e_58330 == 1.0) ? TX(606) : ({ 0.0; undefined; })), ((e_58330 == 3.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58330)}; call(G.one4_1743, undefined, t130880, uint32_t(5)); });
} }
return undefined;
}
// termites 64825
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value K_59480 = c[0]; Value q2_59481 = c[1]; Value T4_59482 = c[2]; 
Value P14_59483 = ({ const Value t133300[] = {K_59480, q2_59481, T4_59482}; call(G.straight2_1836, undefined, t133300, uint32_t(3)); }); Value n3_59484 = ({ const Value t133301[] = {T4_59482, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133301, uint32_t(4)); });
{ double j_59485 = 0.0;
for (; less(Value(j_59485), n3_59484, 0); (j_59485 = (j_59485 + 1.0))) {
{
double x_59486 = (j_59485 * 3.4); double h4_59487 = (1.3 + (1.7 * num(({ const Value t133303 = T4_59482; ({ const Value t133304[] = {Value((3.0 + j_59485))}; invoke(t133303, NM(97), SITE(89392), t133304, uint32_t(1)); }); })))); Value l_59488 = Value(array()); Value r_59489 = Value(array());
{ double e_59490 = 0.0;
for (; (e_59490 <= 6.0); (e_59490 = (e_59490 + 1.0))) {
{
double u_59491 = (e_59490 / 6.0); double w_59492 = (((Jpow((1.0 - u_59491), 0.7) * h4_59487) * 0.36) + 0.05);
(void)({ const Value t133306 = l_59488; ({ const Value t133307[] = {listed({Value(((x_59486 - (w_59492 * (0.85 + (0.3 * num(({ const Value t133308 = T4_59482; ({ const Value t133309[] = {Value(({ double t133310 = (10.0 + (j_59485 * 9.0)); (t133310 + e_59490); }))}; invoke(t133308, NM(97), SITE(89393), t133309, uint32_t(1)); }); })))))) + (u_59491 * 0.14))), Value((u_59491 * h4_59487))})}; invoke(t133306, NM(5), SITE(89394), t133307, uint32_t(1)); }); });
(void)({ const Value t133311 = r_59489; ({ const Value t133312[] = {listed({Value(((x_59486 + (w_59492 * (0.85 + (0.3 * num(({ const Value t133313 = T4_59482; ({ const Value t133314[] = {Value(({ double t133315 = (40.0 + (j_59485 * 9.0)); (t133315 + e_59490); }))}; invoke(t133313, NM(97), SITE(89395), t133314, uint32_t(1)); }); })))))) + (u_59491 * 0.14))), Value((u_59491 * h4_59487))})}; invoke(t133311, NM(942), SITE(89396), t133312, uint32_t(1)); }); });
}
} }
(void)({ const Value t133316 = T4_59482; ({ const Value t133317[] = {({ const Value t133318 = P14_59483; ({ const Value t133319[] = {Value(x_59486)}; invoke(t133318, NM(76), SITE(89397), t133319, uint32_t(1)); }); }), ({ const Value t133320 = P14_59483; ({ const Value t133321[] = {Value(0.0)}; invoke(t133320, NM(198), SITE(89398), t133321, uint32_t(1)); }); }), Value(0.9)}; invoke(t133316, NM(281), SITE(89399), t133317, uint32_t(3)); }); });
(void)({ const Value t133322 = P14_59483; ({ const Value t133323[] = {({ Arr* t133324 = array(2); spread(t133324, l_59488); spread(t133324, r_59489); Value{t133324}; }), ({ const Value t133325 = T4_59482; ({ const Value t133326[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t133325, NM(134), SITE(89400), t133326, uint32_t(1)); }); })}; invoke(t133322, NM(203), SITE(89401), t133323, uint32_t(2)); }); });
(void)({ const Value t133327 = P14_59483; ({ const Value t133328[] = {({ Arr* t133329 = array(3); t133329->push(listed({Value((x_59486 + 0.1)), Value((h4_59487 * 0.98))})); spread(t133329, ({ const Value t133330 = r_59489; ({ const Value t133331[] = {Value(0.0), Value(7.0)}; invoke(t133330, NM(187), SITE(89402), t133331, uint32_t(2)); }); })); t133329->push(listed({Value((x_59486 + 0.1)), Value(0.0)})); Value{t133329}; }), ({ const Value t133332 = K_59480; ({ const Value t133333[] = {G.BLACK8_1826, Value(0.15)}; invoke(t133332, NM(188), SITE(89403), t133333, uint32_t(2)); }); }), Value(false)}; invoke(t133327, NM(203), SITE(89404), t133328, uint32_t(3)); }); });
}
} }
return undefined;
}
// rhinos 64862
Value w9586(const Call& c) { Globals& G = *now_; (void)c;     Value K_59518 = c[0]; Value q2_59519 = c[1]; Value T4_59520 = c[2]; 
(void)({ Value t133360 = ({ const Value t133359[] = {T4_59520, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133359, uint32_t(4)); }); f2459(K_59518, q2_59519, T4_59520, TX(7189), t133360, 11.0, made(SHAPE(1573), {Value(1.4), Value(0.3)})); });
return undefined;
}
// devil 65248
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_59818 = c[0]; Value q2_59819 = c[1]; Value T4_59820 = c[2]; 
const Value t134303 = K_59818; needObject(t134303); Value c2_59821 = get(t134303, NM(99), SITE(90000)); double u_59822 = Jmod(num(({ double t134306 = (num(get(K_59818, NM(94), SITE(90001))) * 0.012); add(Value(t134306), ({ const Value t134304 = T4_59820; ({ const Value t134305[] = {Value(1.0)}; invoke(t134304, NM(97), SITE(90002), t134305, uint32_t(1)); }); })); })), 1.0); Value X_59823 = add(get(q2_59819, NM(81), SITE(90003)), Value(((u_59822 - 0.5) * 420.0))); double a2_59824 = (std::sin((u_59822 * M_PI)) * 0.5); Value x_59825 = ({ const Value t134307 = K_59818; ({ const Value t134308[] = {X_59823, get(q2_59819, NM(74), SITE(90004))}; invoke(t134307, NM(260), SITE(90005), t134308, uint32_t(2)); }); }); Value y_59826 = ({ const Value t134309 = K_59818; ({ const Value t134310[] = {({ const Value t134311 = get(K_59818, NM(62), SITE(90006)); ({ const Value t134312[] = {X_59823, get(q2_59819, NM(74), SITE(90007))}; invoke(t134311, NM(6), SITE(90008), t134312, uint32_t(2)); }); }), get(q2_59819, NM(74), SITE(90009))}; invoke(t134309, NM(261), SITE(90010), t134310, uint32_t(2)); }); }); double H5_59827 = (60.0 + (50.0 * num(({ const Value t134313 = T4_59820; ({ const Value t134314[] = {Value(2.0)}; invoke(t134313, NM(97), SITE(90011), t134314, uint32_t(1)); }); }))));
{ double j_59828 = 0.0;
for (; (j_59828 < 22.0); (j_59828 = (j_59828 + 1.0))) {
{
double h4_59829 = (j_59828 / 22.0); double w_59830 = ((1.6 + ((h4_59829 * h4_59829) * 9.0)) * num(get(T4_59820, NM(191), SITE(90012)))); double s2_59831 = ((std::sin(({ double t134316 = (num(get(K_59818, NM(94), SITE(90013))) * 5.0); (t134316 - (j_59828 * 0.9)); })) * w_59830) * 0.5);
(void)({ const Value t134325 = ({ const Value t134317 = K_59818; ({ const Value t134318[] = {({ const Value t134319 = K_59818; ({ const Value t134320[] = {({ const Value t134321 = K_59818; ({ const Value t134322[] = {get(q2_59819, NM(74), SITE(90014))}; invoke(t134321, NM(248), SITE(90015), t134322, uint32_t(1)); }); }), ({ const Value t134323 = K_59818; ({ const Value t134324[] = {get(get(K_59818, NM(190), SITE(90016)), NM(238), SITE(90017)), G.WARM9_1825, Value(0.2)}; invoke(t134323, NM(189), SITE(90018), t134324, uint32_t(3)); }); }), Value(0.5)}; invoke(t134319, NM(189), SITE(90019), t134320, uint32_t(3)); }); }), Value(((a2_59824 * 0.28) * (1.0 - (h4_59829 * 0.8))))}; invoke(t134317, NM(188), SITE(90020), t134318, uint32_t(2)); }); }); set(c2_59821, NM(49), t134325, SITE(90021)); t134325; });
(void)({ const Value t134326 = c2_59821; invoke(t134326, NM(132), SITE(90022), nullptr, uint32_t(0)); });
(void)({ const Value t134327 = c2_59821; ({ const Value t134328[] = {({ Value t134329 = add(x_59825, Value(s2_59831)); add(t134329, Value(((((h4_59829 * h4_59829) * 14.0) * num(get(T4_59820, NM(191), SITE(90023)))) * 0.8))); }), Value((num(y_59826) - ((h4_59829 * H5_59827) * num(get(T4_59820, NM(191), SITE(90024)))))), Value(w_59830), Value(((H5_59827 * num(get(T4_59820, NM(191), SITE(90025)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134327, NM(133), SITE(90026), t134328, uint32_t(7)); }); });
(void)({ const Value t134330 = c2_59821; invoke(t134330, NM(134), SITE(90027), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lampOn2 65328
Value w9647(const Call& c) { (void)c;      
return Value(1.0);
}
// inside4 65329
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value K_59841 = c[0]; Value s2_59842 = c[1]; 
return ({ const Value t134368 = get(K_59841, NM(190), SITE(90048)); ({ const Value t134369[] = {({ const Value t134370[] = {s2_59842, Value(773.0)}; call(G.hash_29, undefined, t134370, uint32_t(2)); }), ({ const Value t134371[] = {s2_59842, Value(774.0)}; call(G.hash_29, undefined, t134371, uint32_t(2)); })}; invoke(t134368, NM(231), SITE(90049), t134369, uint32_t(2)); }); });
}
// pinnacles 65957
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value K_60259 = c[0]; Value i_60260 = c[1]; Value T4_60261 = c[2]; 
if (!truthy(({ const Value t135708[] = {K_60259, i_60260, Value((-200.0)), Value(200.0)}; call(G.wide2_1857, undefined, t135708, uint32_t(4)); }))) {
return undefined;
}
Value P14_60262 = ({ const Value t135709[] = {K_60259, i_60260, T4_60261}; call(G.at5_1856, undefined, t135709, uint32_t(3)); }); Value rock2_60263 = ({ const Value t135710 = T4_60261; ({ const Value t135711[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t135710, NM(197), SITE(91009), t135711, uint32_t(1)); }); }); Value veg_60264 = ({ const Value t135712 = T4_60261; ({ const Value t135713[] = {listed({Value(98.0), Value(126.0), Value(72.0)})}; invoke(t135712, NM(197), SITE(91010), t135713, uint32_t(1)); }); });
{ double e_60265 = 0.0;
for (; (e_60265 < 5.0); (e_60265 = (e_60265 + 1.0))) {
{
double x_60266 = ({ double t135717 = ((e_60265 - 2.0) * 62.0); (t135717 + (20.0 * num(({ const Value t135715 = T4_60261; ({ const Value t135716[] = {Value(e_60265)}; invoke(t135715, NM(97), SITE(91011), t135716, uint32_t(1)); }); })))); }); double h4_60267 = (80.0 + (110.0 * num(({ const Value t135718 = T4_60261; ({ const Value t135719[] = {Value((e_60265 + 5.0))}; invoke(t135718, NM(97), SITE(91012), t135719, uint32_t(1)); }); })))); double w_60268 = (22.0 + (14.0 * num(({ const Value t135720 = T4_60261; ({ const Value t135721[] = {Value((e_60265 + 10.0))}; invoke(t135720, NM(97), SITE(91013), t135721, uint32_t(1)); }); }))));
(void)({ const Value t135722 = P14_60262; ({ const Value t135723[] = {listed({listed({Value((x_60266 - (w_60268 * 1.9))), Value((-8.0))}), listed({Value((x_60266 - w_60268)), Value((h4_60267 * 0.34))}), listed({Value((x_60266 - (w_60268 * 0.8))), Value((h4_60267 * 0.7))}), listed({Value((x_60266 - (w_60268 * 0.46))), Value((h4_60267 * 0.93))}), listed({Value((x_60266 + (w_60268 * 0.1))), Value(h4_60267)}), listed({Value((x_60266 + (w_60268 * 0.56))), Value((h4_60267 * 0.9))}), listed({Value((x_60266 + (w_60268 * 0.8))), Value((h4_60267 * 0.62))}), listed({Value((x_60266 + (w_60268 * 1.1))), Value((h4_60267 * 0.3))}), listed({Value((x_60266 + (w_60268 * 2.0))), Value((-8.0))})}), rock2_60263}; invoke(t135722, NM(203), SITE(91014), t135723, uint32_t(2)); }); });
(void)({ const Value t135724 = P14_60262; ({ const Value t135725[] = {listed({listed({Value((x_60266 + (w_60268 * 0.1))), Value(h4_60267)}), listed({Value((x_60266 + (w_60268 * 0.56))), Value((h4_60267 * 0.9))}), listed({Value((x_60266 + (w_60268 * 0.8))), Value((h4_60267 * 0.62))}), listed({Value((x_60266 + (w_60268 * 1.1))), Value((h4_60267 * 0.3))}), listed({Value((x_60266 + (w_60268 * 0.5))), Value((h4_60267 * 0.3))}), listed({Value((x_60266 + (w_60268 * 0.3))), Value((h4_60267 * 0.66))})}), ({ const Value t135726[] = {K_60259}; call(G.SKIRT_1853, undefined, t135726, uint32_t(1)); }), Value(false)}; invoke(t135724, NM(203), SITE(91015), t135725, uint32_t(3)); }); });
(void)({ const Value t135727 = P14_60262; ({ const Value t135728[] = {({ const Value t135729 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t135730[] = {Value(function(w9718, "", 1, {Value(x_60266), Value(w_60268), Value(h4_60267)}, 2))}; invoke(t135729, NM(41), SITE(91016), t135730, uint32_t(1)); }); }), ({ const Value t135731[] = {K_60259}; call(G.SKIRT_1853, undefined, t135731, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_60262, NM(191), SITE(91017))))))}; invoke(t135727, NM(205), SITE(91018), t135728, uint32_t(3)); }); });
(void)({ const Value t135732 = P14_60262; ({ const Value t135733[] = {listed({listed({Value((x_60266 - (w_60268 * 1.9))), Value((-8.0))}), listed({Value((x_60266 - (w_60268 * 1.1))), Value((h4_60267 * 0.3))}), listed({Value((x_60266 - (w_60268 * 0.3))), Value((h4_60267 * 0.2))}), listed({Value((x_60266 + (w_60268 * 0.4))), Value((h4_60267 * 0.32))}), listed({Value((x_60266 + (w_60268 * 1.1))), Value((h4_60267 * 0.26))}), listed({Value((x_60266 + (w_60268 * 2.0))), Value((-8.0))})}), veg_60264, Value(false)}; invoke(t135732, NM(203), SITE(91019), t135733, uint32_t(3)); }); });
(void)({ const Value t135734 = P14_60262; ({ const Value t135735[] = {listed({listed({Value((x_60266 - (w_60268 * 0.5))), Value((h4_60267 * 0.9))}), listed({Value((x_60266 - (w_60268 * 0.1))), Value((h4_60267 * 1.03))}), listed({Value((x_60266 + (w_60268 * 0.4))), Value((h4_60267 * 0.98))}), listed({Value((x_60266 + (w_60268 * 0.5))), Value((h4_60267 * 0.9))})}), veg_60264, Value(false)}; invoke(t135734, NM(203), SITE(91020), t135735, uint32_t(3)); }); });
}
} }
return undefined;
}
// streetAll 66609
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value land_60501 = c[0]; Value t136353 = c[1]; if (t136353.undef()) t136353 = TX(26); Value own8_60502 = t136353; 
(void)(own8_60502 = ({ const Value t136354 = own8_60502; ({ const Value t136355[] = {TX(183)}; invoke(t136354, NM(45), SITE(91426), t136355, uint32_t(1)); }); }));
for (Walk t136356(({ const Value t136358 = global(NM(2), SITE(91427)); ({ const Value t136359[] = {get(land_60501, NM(1326), SITE(91428))}; invoke(t136358, NM(3), SITE(91429), t136359, uint32_t(1)); }); })); t136356.next();) { const Value t136357 = listOf(t136356.now()); Value k_60503 = element(t136357, 0.0); Value f3_60504 = element(t136357, 1.0);
{
Value b_60505 = ({ Value t136361; t136361 = ({ const Value t136362 = get(land_60501, NM(944), SITE(91430)); if (t136362.none()) goto L136360; element(t136362, k_60503); }); L136360: t136361; }); Value w_60506 = ({ const Value t136367 = ({ Value t136364; t136364 = ({ const Value t136366 = ({ const Value t136365 = b_60505; if (t136365.none()) goto L136363; get(t136365, NM(148), SITE(91431)); }); if (t136366.none()) goto L136363; element(t136366, 0.0); }); L136363: t136364; }); truthy(t136367) ? t136367 : Value(0.0); }); Value heap5_60507 = ({ const Value t136373 = ({ const Value t136370 = ({ const Value t136369 = ({ const Value t136368 = b_60505; !truthy(t136368) ? t136368 : Value(less(w_60506, Value(7.0), 1)); }); !truthy(t136369) ? t136369 : Value(less(w_60506, Value(130.0), 0)); }); !truthy(t136370) ? t136370 : Value(!equal(get(b_60505, NM(6), SITE(91432)), Value((-1.0)))); }); !truthy(t136373) ? t136373 : Value(!truthy(({ const Value t136371 = own8_60502; ({ const Value t136372[] = {k_60503}; invoke(t136371, NM(241), SITE(91433), t136372, uint32_t(1)); }); }))); });
(void)({ Value t136384 = get(land_60501, NM(1326), SITE(91436)); ({ const Value t136383 = ({ const Value t136374[] = {f3_60504, ({ const Value t136379 = ({ Value t136376; t136376 = ({ const Value t136377 = b_60505; if (t136377.none()) goto L136375; get(t136377, NM(161), SITE(91434)); }); L136375: t136376; }); truthy(t136379) ? t136379 : Value(((num(({ const Value t136378 = w_60506; truthy(t136378) ? t136378 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t136381; t136381 = ({ const Value t136382 = b_60505; if (t136382.none()) goto L136380; get(t136382, NM(395), SITE(91435)); }); L136380: t136381; }))), Value(function(w9772, "", 0, {heap5_60507, land_60501, k_60503}, 2))}; call(G.onStreet_1881, undefined, t136374, uint32_t(4)); }); put(t136384, k_60503, t136383); t136383; }); });
}
}
return undefined;
}
// r 67192
Value w9840(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60705 = c.fn->held_()[0]; Box* e_60716 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_60717 = c[0]; 
return ({ const Value t137086[] = {get(i_60705, NM(72), SITE(91840)), n3_60717, e_60716->v}; call(G.hash_29, undefined, t137086, uint32_t(3)); });
}
// jungle 67540
Value w9890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137528[] = {Value(8.0), ({ const Value t137529[] = {G.jungle_1936}; call(G.mid3_1941, undefined, t137529, uint32_t(1)); })}; call(G.set6_1924, undefined, t137528, uint32_t(2)); });
}
// pearlfarm 70580
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value K_62178 = c[0]; Value i_62179 = c[1]; Value T4_62180 = c[2]; 
const Value t141004 = K_62178; needObject(t141004); Value c2_62181 = get(t141004, NM(99), SITE(94373)); const Value t141005 = T4_62180; needObject(t141005); Value r_62182 = get(t141005, NM(97), SITE(94374));
{ double j_62184 = 0.0;
for (; (j_62184 < 5.0); (j_62184 = (j_62184 + 1.0))) {
{
Value z_62185 = ({ Value t141007 = get(i_62179, NM(74), SITE(94375)); add(t141007, Value((j_62184 * 22.0))); }); double m3_62186 = ({ Value t141008 = get(K_62178, NM(154), SITE(94376)); (num(t141008) / num(add(z_62185, get(K_62178, NM(249), SITE(94377))))); }); Value y_62187 = ({ const Value t141009 = K_62178; ({ const Value t141010[] = {Value(0.0), z_62185}; invoke(t141009, NM(261), SITE(94378), t141010, uint32_t(2)); }); }); Value dark4_62188 = Value(array());
{ double e_62189 = (-26.0);
for (; (e_62189 <= 26.0); (e_62189 = (e_62189 + 1.0))) {
{
Value x_62190 = ({ const Value t141012 = K_62178; ({ const Value t141013[] = {({ Value t141015 = ({ Value t141014 = get(i_62179, NM(81), SITE(94379)); add(t141014, Value((e_62189 * 2.9))); }); add(t141015, Value((double(i32(j_62184) & i32(1.0)) * 1.4))); }), z_62185}; invoke(t141012, NM(260), SITE(94380), t141013, uint32_t(2)); }); });
if ((less(x_62190, Value((num(get(get(K_62178, NM(204), SITE(94381)), NM(0), SITE(94382))) - 4.0)), 1) && less(x_62190, add(get(K_62178, NM(264), SITE(94383)), Value(4.0)), 0))) {
(void)({ const Value t141016 = dark4_62188; ({ const Value t141017[] = {listed({x_62190, add(y_62187, Value((0.5 * std::sin(({ double t141019 = ({ double t141018 = (num(get(K_62178, NM(94), SITE(94384))) * 1.1); (t141018 + (e_62189 * 0.7)); }); (t141019 + j_62184); })))))})}; invoke(t141016, NM(5), SITE(94385), t141017, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141020 = c2_62181; invoke(t141020, NM(132), SITE(94386), nullptr, uint32_t(0)); });
for (Walk t141021(dark4_62188); t141021.next();) { const Value t141022 = listOf(t141021.now()); Value x_62191 = element(t141022, 0.0); Value yy_62192 = element(t141022, 1.0);
{
(void)({ const Value t141023 = c2_62181; ({ const Value t141024[] = {add(add(x_62191, Value((0.42 * m3_62186))), Value(0.5)), yy_62192}; invoke(t141023, NM(139), SITE(94387), t141024, uint32_t(2)); }); });
(void)({ const Value t141025 = c2_62181; ({ const Value t141026[] = {x_62191, yy_62192, Value(((0.42 * m3_62186) + 0.5)), Value(0.0), Value(G.TAU37_1981)}; invoke(t141025, NM(146), SITE(94388), t141026, uint32_t(5)); }); });
}
}
(void)({ const Value t141029 = ({ const Value t141027 = T4_62180; ({ const Value t141028[] = {(truthy(double(i32(j_62184) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t141027, NM(197), SITE(94389), t141028, uint32_t(1)); }); }); set(c2_62181, NM(49), t141029, SITE(94390)); t141029; });
(void)({ const Value t141030 = c2_62181; invoke(t141030, NM(134), SITE(94391), nullptr, uint32_t(0)); });
}
} }
Value P14_62183 = ({ const Value t141031[] = {K_62178, ({ const Value t141032 = K_62178; ({ const Value t141033[] = {({ Value t141035 = get(i_62179, NM(81), SITE(94392)); add(t141035, Value(((num(({ const Value t141034[] = {Value(1.0)}; call(r_62182, undefined, t141034, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_62179, NM(74), SITE(94393))) - 8.0))}; invoke(t141032, NM(260), SITE(94394), t141033, uint32_t(2)); }); }), ({ const Value t141036 = K_62178; ({ const Value t141037[] = {Value(0.0), Value((num(get(i_62179, NM(74), SITE(94395))) - 8.0))}; invoke(t141036, NM(261), SITE(94396), t141037, uint32_t(2)); }); }), Value(({ Value t141039 = get(K_62178, NM(154), SITE(94397)); (num(t141039) / num(({ double t141038 = (num(get(i_62179, NM(74), SITE(94398))) - 8.0); add(Value(t141038), get(K_62178, NM(249), SITE(94399))); }))); })), get(T4_62180, NM(195), SITE(94400))}; call(G.pen4_1916, undefined, t141031, uint32_t(5)); });
(void)({ const double t141040 = 0.9; set(c2_62181, NM(135), Value(t141040), SITE(94401)); t141040; });
(void)({ const Value t141041[] = {K_62178, ({ const Value t141042 = P14_62183; ({ const Value t141043[] = {Value(0.0)}; invoke(t141042, NM(76), SITE(94402), t141043, uint32_t(1)); }); }), ({ const Value t141044 = P14_62183; ({ const Value t141045[] = {Value(0.0)}; invoke(t141044, NM(198), SITE(94403), t141045, uint32_t(1)); }); }), Value((9.0 * num(get(P14_62183, NM(191), SITE(94404))))), Value((1.6 * num(get(P14_62183, NM(191), SITE(94405)))))}; call(G.mirrorOf_1963, undefined, t141041, uint32_t(5)); });
(void)({ const Value t141046 = P14_62183; ({ const Value t141047[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t141048 = T4_62180; ({ const Value t141049[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t141048, NM(197), SITE(94406), t141049, uint32_t(1)); }); })}; invoke(t141046, NM(204), SITE(94407), t141047, uint32_t(5)); }); });
(void)({ const Value t141050 = P14_62183; ({ const Value t141051[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t141052 = T4_62180; ({ const Value t141053[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t141052, NM(197), SITE(94408), t141053, uint32_t(1)); }); })}; invoke(t141050, NM(204), SITE(94409), t141051, uint32_t(5)); }); });
(void)({ const Value t141054 = P14_62183; ({ const Value t141055[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t141056 = T4_62180; ({ const Value t141057[] = {({ Value t141059 = G.TIN2_1954; element(t141059, double(i32((num(({ const Value t141058[] = {Value(2.0)}; call(r_62182, undefined, t141058, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t141056, NM(197), SITE(94410), t141057, uint32_t(1)); }); })}; invoke(t141054, NM(203), SITE(94411), t141055, uint32_t(2)); }); });
(void)({ const Value t141060 = P14_62183; ({ const Value t141061[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t141062[] = {K_62178, Value(0.3), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141062, uint32_t(3)); })}; invoke(t141060, NM(204), SITE(94412), t141061, uint32_t(5)); }); });
if ((less(get(P14_62183, NM(191), SITE(94413)), Value(1.6), 1) && less(get(get(K_62178, NM(190), SITE(94414)), NM(179), SITE(94415)), Value(0.6), 0))) {
(void)({ const Value t141063 = K_62178; ({ const Value t141064[] = {add(({ Value t141066 = get(i_62179, NM(81), SITE(94416)); add(t141066, Value(((num(({ const Value t141065[] = {Value(1.0)}; call(r_62182, undefined, t141065, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_62179, NM(74), SITE(94417))) - 8.2)), ({ Obj* t141067 = object(3); copyInto(t141067, ({ const Value t141068 = K_62178; ({ const Value t141069[] = {get(i_62179, NM(72), SITE(94418))}; invoke(t141068, NM(323), SITE(94419), t141069, uint32_t(1)); }); })); t141067->put(NM(84), TX(608)); t141067->put(NM(85), Value(1.0)); Value{t141067}; })}; invoke(t141063, NM(96), SITE(94420), t141064, uint32_t(3)); }); });
}
if (less(get(get(K_62178, NM(190), SITE(94421)), NM(179), SITE(94422)), Value(0.01), 1)) {
(void)({ const Value t141070[] = {K_62178, P14_62183, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_1953, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t141070, uint32_t(6)); });
}
return undefined;
}
// function 71069
Value w10087(const Call& c) { (void)c;   const Value K_62529 = c.fn->held_()[0]; const Value i_62530 = c.fn->held_()[1];  Value X_62548 = c[0]; 
return ({ const Value t142211 = get(K_62529, NM(62), SITE(95076)); ({ const Value t142212[] = {X_62548, get(i_62530, NM(74), SITE(95077))}; invoke(t142211, NM(6), SITE(95078), t142212, uint32_t(2)); }); });
}
// function 71222
Value w10099(const Call& c) { (void)c;     const Value t142573 = listOf(c[0]); Value a2_62667 = element(t142573, 0.0); Value b_62668 = element(t142573, 1.0); 
return listed({a2_62667, add(b_62668, Value(1.1))});
}
// oxcart 71395
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K_62783 = c[0]; Value q2_62784 = c[1]; Value T4_62785 = c[2]; 
double dir_62786 = (less(({ const Value t142879 = T4_62785; ({ const Value t142880[] = {Value(1.0)}; invoke(t142879, NM(97), SITE(95484), t142880, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62787 = (Jmod((Jmod(({ double t142883 = (num(get(K_62783, NM(94), SITE(95485))) * 1.0); (t142883 + (num(({ const Value t142881 = T4_62785; ({ const Value t142882[] = {Value(2.0)}; invoke(t142881, NM(97), SITE(95486), t142882, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_62788 = add(get(q2_62784, NM(81), SITE(95487)), Value((dir_62786 * u_62787))); const Value t142885 = listOf(({ const Value t142884[] = {K_62783, X_62788, get(q2_62784, NM(74), SITE(95488))}; call(G.foot4_1958, undefined, t142884, uint32_t(3)); })); Value x_62789 = element(t142885, 0.0); Value y_62790 = element(t142885, 1.0); Value m3_62791 = element(t142885, 2.0); Value P14_62792 = ({ const Value t142886[] = {K_62783, x_62789, y_62790, m3_62791, get(T4_62785, NM(196), SITE(95489)), Value(dir_62786)}; call(G.pen4_1916, undefined, t142886, uint32_t(6)); }); Value f3_62793 = get(T4_62785, NM(134), SITE(95490)); Value a2_62794 = get(get(K_62783, NM(99), SITE(95491)), NM(151), SITE(95492)); bool hay_62795 = less(({ const Value t142887 = T4_62785; ({ const Value t142888[] = {Value(3.0)}; invoke(t142887, NM(97), SITE(95493), t142888, uint32_t(1)); }); }), Value(0.55), 0); const Value t142889 = K_62783; needObject(t142889); Value c2_62796 = get(t142889, NM(99), SITE(95494));
(void)({ const double t142891 = (num(a2_62794) * num(({ const Value t142890[] = {Value(std::fabs(u_62787)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142890, uint32_t(3)); }))); set(c2_62796, NM(151), Value(t142891), SITE(95495)); t142891; });
for (Walk t142892(listed({Value(1.0), Value(0.0)})); t142892.next();) { Value e_62798 = t142892.now();
(void)({ const Value t142893 = K_62783; ({ const Value t142894[] = {TX(7333), add(X_62788, Value((dir_62786 * (2.7 + (num(e_62798) * 0.25))))), ({ Value t142895 = get(q2_62784, NM(74), SITE(95496)); add(t142895, Value((num(e_62798) * 0.9))); }), made(SHAPE(1632), {Value(dir_62786), add(Value((u_62787 * 1.5)), e_62798), (truthy(e_62798) ? TX(6680) : TX(7334)), add(Value((num(get(K_62783, NM(94), SITE(95497))) * 1.2)), e_62798), TX(7335)})}; invoke(t142893, NM(914), SITE(95498), t142894, uint32_t(4)); }); });
}
(void)({ const Value t142896 = P14_62792; ({ const Value t142897[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t142898[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62793, undefined, t142898, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_62791))))}; invoke(t142896, NM(205), SITE(95499), t142897, uint32_t(3)); }); });
(void)({ const Value t142899 = P14_62792; ({ const Value t142900[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t142901[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62793, undefined, t142901, uint32_t(1)); })}; invoke(t142899, NM(204), SITE(95500), t142900, uint32_t(5)); }); });
if (hay_62795) {
(void)({ const Value t142902 = P14_62792; ({ const Value t142903[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t142904[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_62793, undefined, t142904, uint32_t(1)); })}; invoke(t142902, NM(456), SITE(95501), t142903, uint32_t(2)); }); });
} else {
{
(void)({ const Value t142905 = P14_62792; ({ const Value t142906[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t142907[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_62793, undefined, t142907, uint32_t(1)); }), Value(1.2)}; invoke(t142905, NM(205), SITE(95502), t142906, uint32_t(3)); }); });
{ double e_62799 = 0.0;
for (; (e_62799 < 2.0); (e_62799 = (e_62799 + 1.0))) {
{
(void)({ const Value t142909 = P14_62792; ({ const Value t142910[] = {listed({listed({Value(((-1.6) + (e_62799 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_62799 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_62799 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_62799 * 0.8))), Value(1.0)})}), ({ const Value t142911[] = {({ Value t142912 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t142912, e_62799); })}; call(f3_62793, undefined, t142911, uint32_t(1)); })}; invoke(t142909, NM(203), SITE(95503), t142910, uint32_t(2)); }); });
(void)({ const Value t142913 = P14_62792; ({ const Value t142914[] = {Value(((-1.37) + (e_62799 * 0.8))), Value(1.9), Value(0.13), ({ const Value t142915[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62793, undefined, t142915, uint32_t(1)); })}; invoke(t142913, NM(207), SITE(95504), t142914, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t142916 = P14_62792; ({ const Value t142917[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t142918[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_62793, undefined, t142918, uint32_t(1)); })}; invoke(t142916, NM(203), SITE(95505), t142917, uint32_t(2)); }); });
(void)({ const Value t142919 = P14_62792; ({ const Value t142920[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t142921[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_62793, undefined, t142921, uint32_t(1)); })}; invoke(t142919, NM(207), SITE(95506), t142920, uint32_t(4)); }); });
(void)({ const Value t142922[] = {K_62783, ({ const Value t142923 = P14_62792; ({ const Value t142924[] = {Value(1.1)}; invoke(t142923, NM(76), SITE(95507), t142924, uint32_t(1)); }); }), y_62790, m3_62791, Value(1.94), Value(0.25)}; call(G.cone4_1957, undefined, t142922, uint32_t(6)); });
double R3_62797 = 0.74;
(void)({ const Value t142925 = P14_62792; ({ const Value t142926[] = {Value((-0.5)), Value(R3_62797), Value(R3_62797), null, Value(true)}; invoke(t142925, NM(207), SITE(95508), t142926, uint32_t(5)); }); });
(void)({ const Value t142927 = P14_62792; ({ const Value t142928[] = {Value((-0.5)), Value(R3_62797), Value((R3_62797 - 0.1)), null, Value(true)}; invoke(t142927, NM(207), SITE(95509), t142928, uint32_t(5)); }); });
(void)({ const Value t142929 = P14_62792; ({ const Value t142930[] = {Value((-0.5)), Value(R3_62797), Value(0.13), ({ const Value t142931[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_62793, undefined, t142931, uint32_t(1)); })}; invoke(t142929, NM(207), SITE(95510), t142930, uint32_t(4)); }); });
(void)({ const Value t142932 = P14_62792; ({ const Value t142933[] = {({ const Value t142934 = global(NM(126), SITE(95511)); ({ const Value t142935[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10111, "", 2, {Value(u_62787), Value(R3_62797)}, 2))}; invoke(t142934, NM(127), SITE(95512), t142935, uint32_t(2)); }); }), ({ const Value t142936[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_62793, undefined, t142936, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_62791))))}; invoke(t142932, NM(205), SITE(95513), t142933, uint32_t(3)); }); });
(void)({ const Value t142937 = a2_62794; set(c2_62796, NM(151), t142937, SITE(95514)); t142937; });
return undefined;
}
// PT2 71644
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value K_62941 = c[0]; Value i_62942 = c[1]; Value T4_62943 = c[2]; Value t143328 = c[3]; if (t143328.undef()) t143328 = Value(1.0); Value dir_62944 = t143328; 
(void)({ const double t143329 = 0.9; set(get(K_62941, NM(99), SITE(95796)), NM(135), Value(t143329), SITE(95797)); t143329; });
return ({ const Value t143330[] = {K_62941, get(T4_62943, NM(76), SITE(95798)), add(({ const Value t143331 = K_62941; ({ const Value t143332[] = {({ const Value t143333 = get(K_62941, NM(90), SITE(95799)); ({ const Value t143334[] = {get(i_62942, NM(81), SITE(95800))}; invoke(t143333, NM(338), SITE(95801), t143334, uint32_t(1)); }); }), get(i_62942, NM(74), SITE(95802))}; invoke(t143331, NM(261), SITE(95803), t143332, uint32_t(2)); }); }), Value(2.0)), get(T4_62943, NM(191), SITE(95804)), get(T4_62943, NM(195), SITE(95805)), dir_62944}; call(G.pen4_1916, undefined, t143330, uint32_t(6)); });
}
// species 73862
Value w10302(const Call& c) { (void)c;     Value r_63908 = c[0]; 
return (less(r_63908, Value(0.44), 0) ? listed({TX(1835), Value(7.0), Value(12.0)}) : (less(r_63908, Value(0.7), 0) ? listed({TX(1836), Value(6.0), Value(10.0)}) : (less(r_63908, Value(0.88), 0) ? listed({TX(7235), Value(9.0), Value(15.0)}) : listed({TX(7244), Value(6.0), Value(10.0)}))));
}
// function 74490
Value w10340(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63990 = c.fn->held_()[0]; const Value S37_63989 = c.fn->held_()[1]; const Value mat5_63991 = c.fn->held_()[2];   
(void)({ const Value t146043 = P14_63990; ({ const Value t146044[] = {({ const Value t146045 = global(NM(126), SITE(97341)); ({ const Value t146046[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10341, "", 2, {S37_63989}, 2))}; invoke(t146045, NM(127), SITE(97342), t146046, uint32_t(2)); }); }), ({ const Value t146047[] = {listed({Value(158.0), Value(160.0), Value(84.0)})}; call(mat5_63991, undefined, t146047, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_63989, NM(191), SITE(97343))))))}; invoke(t146043, NM(205), SITE(97344), t146044, uint32_t(3)); }); });
(void)({ const Value t146048 = P14_63990; ({ const Value t146049[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t146050[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_63991, undefined, t146050, uint32_t(1)); })}; invoke(t146048, NM(204), SITE(97345), t146049, uint32_t(5)); }); });
(void)({ const Value t146051 = S37_63989; ({ const Value t146052[] = {Value((-1.3)), made(SHAPE(1618), {Value(0.1), TX(608), Value(1.0)})}; invoke(t146051, NM(96), SITE(97346), t146052, uint32_t(2)); }); });
(void)({ const Value t146053[] = {S37_63989, Value(2.6), Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.sit_2091, undefined, t146053, uint32_t(4)); });
return undefined;
}
// function 75684
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value K0_64299 = c[0]; 
Value K_64300 = ({ const Value t146697[] = {K0_64299}; call(G.onPavement_1882, undefined, t146697, uint32_t(1)); }); Value t_64301 = ({ const Value t146698 = get(K_64300, NM(173), SITE(97681)); ({ const Value t146699[] = {Value(function(w10435, "", 1, {K_64300}, 2))}; invoke(t146698, NM(326), SITE(97682), t146699, uint32_t(1)); }); }); Value look7_64302 = ({ const Value t146704 = t_64301; !truthy(t146704) ? t146704 : get(({ Value t146703 = get(K_64300, NM(344), SITE(97683)); element(t146703, get(({ const Value t146700 = get(K_64300, NM(90), SITE(97684)); ({ const Value t146701[] = {Value((num(({ Value t146702 = get(t_64301, NM(81), SITE(97685)); add(t146702, get(t_64301, NM(82), SITE(97686))); })) / 2.0))}; invoke(t146700, NM(64), SITE(97687), t146701, uint32_t(1)); }); }), NM(67), SITE(97688))); }), NM(351), SITE(97689)); });
if ((equal(look7_64302, TX(1838)) || equal(look7_64302, TX(7372)))) {
(void)({ const Value t146705[] = {K_64300, look7_64302}; call(G.fronts10_2108, undefined, t146705, uint32_t(2)); });
} else {
(void)({ const Value t146706 = G.more4_2014; ({ const Value t146707[] = {K_64300}; invoke(t146706, NM(1332), SITE(97690), t146707, uint32_t(1)); }); });
}
return undefined;
}
// mangrove 75833
Value w10456(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64414 = c[0]; 
Value m3_64415 = Value(array());
{ double i_64417 = 0.0;
for (; (i_64417 < 7.0); (i_64417 = (i_64417 + 1.0))) {
{
double u_64418 = (((i_64417 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146888 = m3_64415; ({ const Value t146889[] = {({ const Value t146890[] = {Value(({ double t146891 = (num(s2_64414) * 7.0); (t146891 + i_64417); })), Value((u_64418 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_64418 * u_64418)))) + (0.06 * num(({ const Value t146892[] = {s2_64414, Value(i_64417)}; call(G.hash_29, undefined, t146892, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_1930, undefined, t146890, uint32_t(7)); })}; invoke(t146888, NM(5), SITE(97825), t146889, uint32_t(1)); }); });
}
} }
(void)({ const Value t146893 = m3_64415; ({ const Value t146894[] = {({ const Value t146895[] = {Value((num(s2_64414) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_1930, undefined, t146895, uint32_t(7)); })}; invoke(t146893, NM(5), SITE(97826), t146894, uint32_t(1)); }); });
{ double i_64419 = 0.0;
for (; (i_64419 < 9.0); (i_64419 = (i_64419 + 1.0))) {
{
double x_64420 = ((((i_64419 / 8.0) * 2.0) - 1.0) * 0.6); double k_64421 = (0.06 * (num(({ const Value t146897[] = {s2_64414, Value(i_64419), Value(2.0)}; call(G.hash_29, undefined, t146897, uint32_t(3)); })) - 0.5));
(void)({ const Value t146898 = m3_64415; ({ const Value t146899[] = {listed({listed({Value((x_64420 * 0.7)), Value(0.5)}), listed({Value(((x_64420 * 0.95) + k_64421)), Value(0.24)}), listed({Value(((x_64420 * 1.05) + k_64421)), Value(0.0)}), listed({Value((((x_64420 * 1.05) + k_64421) + 0.022)), Value(0.0)}), listed({Value((((x_64420 * 0.95) + k_64421) + 0.024)), Value(0.25)}), listed({Value(((x_64420 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t146898, NM(5), SITE(97827), t146899, uint32_t(1)); }); });
}
} }
Value g_64416 = ({ const Value t146900[] = {m3_64415}; call(G.many3_1926, undefined, t146900, uint32_t(1)); });
(void)({ const double t146901 = 12.0; set(g_64416, NM(1392), Value(t146901), SITE(97828)); t146901; });
(void)({ const Value t146902 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_64416, NM(305), t146902, SITE(97829)); t146902; });
return g_64416;
}
// function 76373
Value w10490(const Call& c) { (void)c;     Value y_64558 = c[0]; 
return listed({listed({Value((-138.0)), y_64558}), listed({Value((88.0 - ((num(y_64558) - 18.0) * 0.6))), y_64558})});
}
// roosters 77708
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65550 = c[0]; Value q2_65551 = c[1]; Value T4_65552 = c[2]; 
Value f3_65553 = get(T4_65552, NM(134), SITE(99980));
{ double j_65554 = 0.0;
for (; (j_65554 < 5.0); (j_65554 = (j_65554 + 1.0))) {
{
Value X_65555 = ({ Value t150398 = ({ Value t150396 = get(q2_65551, NM(81), SITE(99981)); add(t150396, Value(((num(({ const Value t150394 = T4_65552; ({ const Value t150395[] = {Value(j_65554)}; invoke(t150394, NM(97), SITE(99982), t150395, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t150398, Value((0.4 * std::sin(({ double t150397 = (num(get(K_65550, NM(94), SITE(99983))) * 0.7); (t150397 + (j_65554 * 2.0)); }))))); }); const Value t150400 = listOf(({ const Value t150399[] = {K_65550, X_65555, get(q2_65551, NM(74), SITE(99984))}; call(G.foot4_1958, undefined, t150399, uint32_t(3)); })); Value x_65556 = element(t150400, 0.0); Value y_65557 = element(t150400, 1.0); Value m3_65558 = element(t150400, 2.0); Value P14_65559 = ({ const Value t150401[] = {K_65550, x_65556, y_65557, m3_65558, get(T4_65552, NM(196), SITE(99985)), Value((less(({ const Value t150402 = T4_65552; ({ const Value t150403[] = {Value((10.0 + j_65554))}; invoke(t150402, NM(97), SITE(99986), t150403, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t150401, uint32_t(6)); }); double k_65560 = (truthy(j_65554) ? 0.8 : 1.15); double peck_65561 = (truthy(({ const double t150405 = j_65554; !truthy(t150405) ? Value(t150405) : Value((std::sin(({ double t150404 = (num(get(K_65550, NM(94), SITE(99987))) * 2.2); (t150404 + j_65554); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t150406 = P14_65559; ({ const Value t150407[] = {listed({f10616(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_65560), f10616(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_65560)}), ({ const Value t150408[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_65553, undefined, t150408, uint32_t(1)); }), Value(1.0)}; invoke(t150406, NM(205), SITE(99988), t150407, uint32_t(3)); }); });
(void)({ const Value t150409 = P14_65559; ({ const Value t150410[] = {f10616(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_65561))}), listed({Value(0.26), Value((0.54 - peck_65561))}), listed({Value(0.36), Value((0.48 - peck_65561))}), listed({Value(0.28), Value((0.6 - peck_65561))}), listed({Value(0.14), Value((0.62 - peck_65561)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_65560), ({ const Value t150411[] = {(truthy(j_65554) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_65553, undefined, t150411, uint32_t(1)); }), Value(less(m3_65558, Value(5.0), 1))}; invoke(t150409, NM(456), SITE(99989), t150410, uint32_t(3)); }); });
if (!truthy(j_65554)) {
(void)({ const Value t150412 = P14_65559; ({ const Value t150413[] = {f10616(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_65560), ({ const Value t150414[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_65553, undefined, t150414, uint32_t(1)); })}; invoke(t150412, NM(456), SITE(99990), t150413, uint32_t(2)); }); });
}
(void)({ const Value t150415 = P14_65559; ({ const Value t150416[] = {listed({f10616(listed({listed({Value(0.2), Value((0.62 - peck_65561))}), listed({Value(0.28), Value((0.66 - peck_65561))})}), k_65560)}), ({ const Value t150417[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_65553, undefined, t150417, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_65558))))}; invoke(t150415, NM(205), SITE(99991), t150416, uint32_t(3)); }); });
}
} }
return undefined;
}
// shop 77969
Value w10627(const Call& c) { Globals& G = *now_; (void)c;     Value K_65597 = c[0]; Value i_65598 = c[1]; Value B8_65599 = c[2]; Value T4_65600 = c[3]; 
Value P14_65601 = ({ const Value t150534[] = {K_65597, ({ const Value t150535 = B8_65599; ({ const Value t150536[] = {Value(0.0)}; invoke(t150535, NM(76), SITE(100082), t150536, uint32_t(1)); }); }), ({ const Value t150537 = B8_65599; ({ const Value t150538[] = {Value(0.0)}; invoke(t150537, NM(198), SITE(100083), t150538, uint32_t(1)); }); }), get(B8_65599, NM(191), SITE(100084)), get(T4_65600, NM(196), SITE(100085))}; call(G.pen4_1916, undefined, t150534, uint32_t(5)); }); const Value t150539 = K_65597; needObject(t150539); Value c2_65602 = get(t150539, NM(99), SITE(100086)); Value L2_65603 = get(t150539, NM(190), SITE(100087)); Value mat5_65604 = Value(function(w10628, "mat5", 1, {K_65597, T4_65600}, 2)); Value acc_65605 = f10628(get(T4_65600, NM(833), SITE(100088)), K_65597, T4_65600); Value r_65606 = Value(function(w10629, "r", 1, {i_65598}, 2));
(void)({ const double t150540 = 1.0; set(c2_65602, NM(135), Value(t150540), SITE(100089)); t150540; });
(void)({ const Value t150541 = P14_65601; ({ const Value t150542[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f10628(listed({Value(240.0), Value(234.0), Value(218.0)}), K_65597, T4_65600)}; invoke(t150541, NM(204), SITE(100090), t150542, uint32_t(5)); }); });
(void)({ const Value t150543 = P14_65601; ({ const Value t150544[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f10628(listed({Value(240.0), Value(234.0), Value(218.0)}), K_65597, T4_65600)}; invoke(t150543, NM(203), SITE(100091), t150544, uint32_t(2)); }); });
(void)({ const Value t150545 = P14_65601; ({ const Value t150546[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_65605, Value(1.5)}; invoke(t150545, NM(205), SITE(100092), t150546, uint32_t(3)); }); });
(void)({ const Value t150547 = P14_65601; ({ const Value t150548[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_65605}; invoke(t150547, NM(204), SITE(100093), t150548, uint32_t(5)); }); });
(void)({ const Value t150549 = T4_65600; ({ const Value t150550[] = {B8_65599}; invoke(t150549, NM(392), SITE(100094), t150550, uint32_t(1)); }); });
(void)({ const Value t150551 = P14_65601; ({ const Value t150552[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f10628(listed({Value(210.0), Value(226.0), Value(232.0)}), K_65597, T4_65600)}; invoke(t150551, NM(204), SITE(100095), t150552, uint32_t(5)); }); });
(void)({ const Value t150553 = P14_65601; ({ const Value t150554[] = {TX(6218), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t150555 = K_65597; ({ const Value t150556[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t150555, NM(188), SITE(100096), t150556, uint32_t(1)); }); })}; invoke(t150553, NM(60), SITE(100097), t150554, uint32_t(5)); }); });
(void)({ const Value t150557 = P14_65601; ({ const Value t150558[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f10628(listed({Value(200.0), Value(62.0), Value(54.0)}), K_65597, T4_65600)}; invoke(t150557, NM(204), SITE(100098), t150558, uint32_t(5)); }); });
(void)({ const Value t150559 = P14_65601; ({ const Value t150560[] = {TX(7521), Value(10.0), Value(1.3), Value(0.32), ({ const Value t150561 = K_65597; ({ const Value t150562[] = {G.WHITE15_2142, Value(0.95)}; invoke(t150561, NM(188), SITE(100099), t150562, uint32_t(2)); }); })}; invoke(t150559, NM(60), SITE(100100), t150560, uint32_t(5)); }); });
(void)({ const Value t150563 = P14_65601; ({ const Value t150564[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f10628(listed({Value(150.0), Value(116.0), Value(78.0)}), K_65597, T4_65600)}; invoke(t150563, NM(204), SITE(100101), t150564, uint32_t(5)); }); });
{ double e_65609 = 0.0;
for (; (e_65609 < 8.0); (e_65609 = (e_65609 + 1.0))) {
(void)({ const Value t150566 = P14_65601; ({ const Value t150567[] = {Value((3.36 + (e_65609 * 0.32))), Value(0.5), Value(0.15), f10628((truthy(double(i32(e_65609) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_65597, T4_65600), Value(false)}; invoke(t150566, NM(207), SITE(100102), t150567, uint32_t(5)); }); });
} }
(void)({ const Value t150568 = P14_65601; ({ const Value t150569[] = {({ Value t150570 = listed({TX(7572), TX(7573), TX(7574)}); element(t150570, Jmod(num(get(i_65598, NM(72), SITE(100103))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t150571 = K_65597; ({ const Value t150572[] = {G.BLACK13_2144, Value(0.0)}; invoke(t150571, NM(188), SITE(100104), t150572, uint32_t(2)); }); })}; invoke(t150568, NM(60), SITE(100105), t150569, uint32_t(5)); }); });
(void)({ const Value t150573[] = {K_65597, P14_65601, ({ Value t150574 = listed({TX(7575), TX(7573), TX(7574)}); element(t150574, Jmod(num(get(i_65598, NM(72), SITE(100106))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t150576 = G.NEON3_1911; element(t150576, ({ Value t150575 = G.TUBES_2148; element(t150575, Jmod(num(get(i_65598, NM(72), SITE(100107))), 3.0)); })); })}; call(G.neonText2_1919, undefined, t150573, uint32_t(7)); });
(void)({ Value t150577 = get(i_65598, NM(72), SITE(100108)); f2761(K_65597, P14_65601, Value((-12.0)), Value(8.6), t150577, f10628(listed({Value(92.0), Value(124.0), Value(64.0)}), K_65597, T4_65600), undefined); });
(void)({ Value t150578 = add(get(i_65598, NM(72), SITE(100109)), Value(1.0)); f2761(K_65597, P14_65601, Value(13.0), Value(7.0), t150578, f10628(listed({Value(92.0), Value(124.0), Value(64.0)}), K_65597, T4_65600), undefined); });
(void)({ const Value t150579 = G.littles9_2192; ({ const Value t150580[] = {K_65597, made(SHAPE(1636), {get(i_65598, NM(72), SITE(100110)), add(get(i_65598, NM(81), SITE(100111)), Value(11.4)), Value(45.0)}), made(SHAPE(1637), {({ const Value t150581 = P14_65601; ({ const Value t150582[] = {Value(11.6)}; invoke(t150581, NM(76), SITE(100112), t150582, uint32_t(1)); }); }), ({ const Value t150583 = P14_65601; ({ const Value t150584[] = {Value(0.0)}; invoke(t150583, NM(198), SITE(100113), t150584, uint32_t(1)); }); }), get(B8_65599, NM(191), SITE(100114)), get(T4_65600, NM(196), SITE(100115)), mat5_65604, Value(function(w10630, "shade", 0, {}, 0)), r_65606})}; invoke(t150579, NM(2824), SITE(100116), t150580, uint32_t(3)); }); });
return undefined;
}
// dominopark 78951
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value K_65925 = c[0]; Value i_65926 = c[1]; Value T4_65927 = c[2]; 
Value P14_65928 = ({ const Value t151324[] = {K_65925, i_65926, T4_65927}; call(G.PT3_2218, undefined, t151324, uint32_t(3)); }); Value mat5_65929 = ({ const Value t151325[] = {K_65925}; call(G.near6_1913, undefined, t151325, uint32_t(1)); }); Value post2_65930 = ({ const Value t151326[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_65929, undefined, t151326, uint32_t(1)); }); Value tile_65931 = ({ const Value t151327[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65929, undefined, t151327, uint32_t(1)); });
(void)({ const Value t151328 = P14_65928; ({ const Value t151329[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t151330[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_65929, undefined, t151330, uint32_t(1)); })}; invoke(t151328, NM(204), SITE(100523), t151329, uint32_t(5)); }); });
(void)({ const Value t151331 = P14_65928; ({ const Value t151332[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t151333[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_65929, undefined, t151333, uint32_t(1)); })}; invoke(t151331, NM(204), SITE(100524), t151332, uint32_t(5)); }); });
(void)({ const Value t151334 = P14_65928; ({ const Value t151335[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t151336[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65929, undefined, t151336, uint32_t(1)); }), Value(false)}; invoke(t151334, NM(207), SITE(100525), t151335, uint32_t(5)); }); });
(void)({ const Value t151337 = P14_65928; ({ const Value t151338[] = {({ const Value t151339 = global(NM(126), SITE(100526)); ({ const Value t151340[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w10684, "", 2, {}, 2))}; invoke(t151339, NM(127), SITE(100527), t151340, uint32_t(2)); }); }), ({ const Value t151341[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_65929, undefined, t151341, uint32_t(1)); }), Value(1.4)}; invoke(t151337, NM(205), SITE(100528), t151338, uint32_t(3)); }); });
(void)({ const Value t151342 = P14_65928; ({ const Value t151343[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t151344[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_65929, undefined, t151344, uint32_t(1)); })}; invoke(t151342, NM(456), SITE(100529), t151343, uint32_t(2)); }); });
(void)({ const Value t151345 = P14_65928; ({ const Value t151346[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t151347[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_65929, undefined, t151347, uint32_t(1)); }), Value(2.4)}; invoke(t151345, NM(205), SITE(100530), t151346, uint32_t(3)); }); });
{ double e_65937 = 0.0;
for (; (e_65937 < 6.0); (e_65937 = (e_65937 + 1.0))) {
(void)({ const Value t151349 = P14_65928; ({ const Value t151350[] = {listed({listed({Value((2.0 + (e_65937 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_65937 * 2.4))), Value((2.2 + double(i32(e_65937) & i32(1.0)))), Value((4.4 + (e_65937 * 2.4))), Value(0.5)})}), ({ const Value t151351[] = {({ Value t151352 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(112.0), Value(168.0), Value(116.0)})}); element(t151352, double(i32(e_65937) & i32(1.0))); })}; call(mat5_65929, undefined, t151351, uint32_t(1)); }), Value(false)}; invoke(t151349, NM(456), SITE(100531), t151350, uint32_t(3)); }); });
} }
for (Walk t151353(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t151353.next();) { Value a2_65938 = t151353.now();
(void)({ const Value t151354 = P14_65928; ({ const Value t151355[] = {listed({listed({listed({a2_65938, Value(0.3)}), listed({a2_65938, Value(4.0)})})}), post2_65930, Value(Jmax(1.6, (0.34 * num(get(P14_65928, NM(191), SITE(100532))))))}; invoke(t151354, NM(205), SITE(100533), t151355, uint32_t(3)); }); });
}
(void)({ const Value t151356 = P14_65928; ({ const Value t151357[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_65931}; invoke(t151356, NM(203), SITE(100534), t151357, uint32_t(2)); }); });
if (less(get(P14_65928, NM(191), SITE(100535)), Value(3.0), 1)) {
(void)({ const Value t151358 = P14_65928; ({ const Value t151359[] = {({ const Value t151360 = global(NM(126), SITE(100536)); ({ const Value t151361[] = {made(SHAPE(9), {Value(27.0)}), Value(function(w10685, "", 2, {}, 2))}; invoke(t151360, NM(127), SITE(100537), t151361, uint32_t(2)); }); }), ({ const Value t151362[] = {K_65925, Value(0.14)}; call(G.dark2_2219, undefined, t151362, uint32_t(2)); }), Value(0.8)}; invoke(t151358, NM(205), SITE(100538), t151359, uint32_t(3)); }); });
}
double H5_65932 = 58.4; bool on13_65933 = ((less(get(get(K_65925, NM(92), SITE(100539)), NM(93), SITE(100540)), Value(8.0), 1) && less(get(get(K_65925, NM(92), SITE(100541)), NM(93), SITE(100542)), Value(21.0), 0)) && less(get(get(K_65925, NM(91), SITE(100543)), NM(69), SITE(100544)), Value(0.4), 0));
{ double e_65941 = 0.0;
for (; (e_65941 < 5.0); (e_65941 = (e_65941 + 1.0))) {
{
double a2_65942 = ((-16.0) + (e_65941 * 8.0));
(void)({ const Value t151364 = P14_65928; ({ const Value t151365[] = {Value((a2_65942 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t151366[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_65929, undefined, t151366, uint32_t(1)); })}; invoke(t151364, NM(204), SITE(100545), t151365, uint32_t(5)); }); });
(void)({ const Value t151367 = P14_65928; ({ const Value t151368[] = {listed({listed({listed({Value(a2_65942), Value(0.2)}), listed({Value(a2_65942), Value(0.9)})})}), post2_65930, Value(2.0)}; invoke(t151367, NM(205), SITE(100546), t151368, uint32_t(3)); }); });
if (on13_65933) {
{
(void)({ const Value t151369[] = {K_65925, P14_65928, Value((num(add(get(i_65926, NM(81), SITE(100547)), Value(a2_65942))) - 1.15)), Value(H5_65932), ({ Obj* t151370 = object(6); copyInto(t151370, ({ const Value t151371 = K_65925; ({ const Value t151372[] = {({ Value t151373 = get(i_65926, NM(72), SITE(100548)); add(t151373, Value((e_65941 * 4.0))); })}; invoke(t151371, NM(323), SITE(100549), t151372, uint32_t(1)); }); })); t151370->put(NM(84), TX(847)); t151370->put(NM(512), TX(909)); t151370->put(NM(85), Value(1.0)); t151370->put(NM(115), Value(double(i32(e_65941) & i32(1.0)))); t151370->put(NM(116), TX(7580)); Value{t151370}; })}; call(G.folkAt_2224, undefined, t151369, uint32_t(5)); });
(void)({ const Value t151374[] = {K_65925, P14_65928, add(add(get(i_65926, NM(81), SITE(100550)), Value(a2_65942)), Value(1.15)), Value(H5_65932), ({ Obj* t151375 = object(6); copyInto(t151375, ({ const Value t151376 = K_65925; ({ const Value t151377[] = {add(({ Value t151378 = get(i_65926, NM(72), SITE(100551)); add(t151378, Value((e_65941 * 4.0))); }), Value(1.0))}; invoke(t151376, NM(323), SITE(100552), t151377, uint32_t(1)); }); })); t151375->put(NM(84), TX(847)); t151375->put(NM(512), TX(909)); t151375->put(NM(85), Value((-1.0))); t151375->put(NM(115), Value(1.0)); t151375->put(NM(116), TX(7044)); Value{t151375}; })}; call(G.folkAt_2224, undefined, t151374, uint32_t(5)); });
if (truthy(Jmod(e_65941, 2.0))) {
(void)({ const Value t151379[] = {K_65925, P14_65928, add(add(get(i_65926, NM(81), SITE(100553)), Value(a2_65942)), Value(2.6)), Value((H5_65932 + 0.4)), ({ Obj* t151380 = object(2); copyInto(t151380, ({ const Value t151381 = K_65925; ({ const Value t151382[] = {add(({ Value t151383 = get(i_65926, NM(72), SITE(100554)); add(t151383, Value((e_65941 * 4.0))); }), Value(2.0))}; invoke(t151381, NM(323), SITE(100555), t151382, uint32_t(1)); }); })); t151380->put(NM(85), Value((-1.0))); Value{t151380}; })}; call(G.folkAt_2224, undefined, t151379, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t151384 = P14_65928; ({ const Value t151385[] = {TX(7581), Value(0.0), Value(4.5), Value(0.8), ({ const Value t151386 = K_65925; ({ const Value t151387[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t151386, NM(188), SITE(100556), t151387, uint32_t(2)); }); })}; invoke(t151384, NM(60), SITE(100557), t151385, uint32_t(5)); }); });
(void)({ const Value t151388[] = {K_65925, P14_65928, ({ const Value t151389 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t151390[] = {Value(function(w10686, "", 1, {}, 2))}; invoke(t151389, NM(41), SITE(100558), t151390, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151388, uint32_t(6)); });
return undefined;
}
// function 79705
Value w10751(const Call& c) { (void)c;     Value __66449 = c[0]; Value e_66450 = c[1]; 
return listed({Value(((-46.0) + (num(e_66450) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_66450) * 2.0)))))});
}
// function 80350
Value w10821(const Call& c) { (void)c;   const Value X_66879 = c.fn->held_()[0]; const Value e_66880 = c.fn->held_()[1];  Value q2_66881 = c[0]; 
return Value(((equal(get(q2_66881, NM(9), SITE(102147)), TX(97)) && less(X_66879, add(get(q2_66881, NM(81), SITE(102148)), e_66880), 1)) && less(X_66879, Value((num(get(q2_66881, NM(82), SITE(102149))) - num(e_66880))), 0)));
}
// row3 81556
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value x_67104 = c[0]; Value n3_67105 = c[1]; Value t154779 = c[2]; if (t154779.undef()) t154779 = Value(G.ROOM9_2313); Value d_67106 = t154779; 
return ({ const Value t154780 = global(NM(126), SITE(102427)); ({ const Value t154781[] = {made(SHAPE(9), {add(n3_67105, Value(1.0))}), Value(function(w10917, "", 2, {x_67104, d_67106}, 2))}; invoke(t154780, NM(127), SITE(102428), t154781, uint32_t(2)); }); });
}
// r 82164
Value f10977(double i_67362, Value sd_67360) { Globals& G = *now_; 
return ({ const Value t155202[] = {sd_67360, Value(61.0), Value(i_67362)}; call(G.hash_29, undefined, t155202, uint32_t(3)); });
}
// frisbee 82966
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67897 = c[0]; 
if ((!truthy(get(E2_67897, NM(223), SITE(103264))) || less(get(E2_67897, NM(891), SITE(103265)), Value(0.3), 0))) {
return undefined;
}
double T4_67898 = 3.4; Value b_67899 = ({ const Value t156389[] = {({ Value t156392 = get(E2_67897, NM(93), SITE(103266)); add(t156392, Value((4.0 * num(({ const Value t156390 = E2_67897; ({ const Value t156391[] = {Value(5.0)}; invoke(t156390, NM(97), SITE(103267), t156391, uint32_t(1)); }); }))))); }), Value(T4_67898)}; call(G.flight2_2399, undefined, t156389, uint32_t(2)); }); double l_67900 = double(i32(num(get(b_67899, NM(86), SITE(103268)))) & i32(1.0)); Value u_67901 = (truthy(l_67900) ? Value((1.0 - num(get(b_67899, NM(818), SITE(103269))))) : get(b_67899, NM(818), SITE(103270)));
(void)({ const Value t156393 = E2_67897; ({ const Value t156394[] = {Value(1.0), Value((-4.0)), made(SHAPE(1693), {(truthy(l_67900) ? TX(771) : TX(916)), Value(1.0), Value(0.0)})}; invoke(t156393, NM(877), SITE(103271), t156394, uint32_t(3)); }); });
(void)({ const Value t156395 = E2_67897; ({ const Value t156396[] = {Value(2.0), Value(4.0), made(SHAPE(1693), {(truthy(l_67900) ? TX(916) : TX(771)), Value((-1.0)), Value(0.0)})}; invoke(t156395, NM(877), SITE(103272), t156396, uint32_t(3)); }); });
Value x_67902 = ({ const Value t156397 = get(E2_67897, NM(601), SITE(103273)); ({ const Value t156398[] = {({ const Value t156399[] = {Value((-3.6)), Value(3.6), u_67901}; call(G.mix_26, undefined, t156399, uint32_t(3)); })}; invoke(t156397, NM(76), SITE(103274), t156398, uint32_t(1)); }); }); Value y_67903 = ({ const Value t156400 = get(E2_67897, NM(601), SITE(103275)); ({ const Value t156401[] = {Value((1.3 + (num(get(b_67899, NM(155), SITE(103276))) * 0.34)))}; invoke(t156400, NM(198), SITE(103277), t156401, uint32_t(1)); }); }); Value c2_67904 = get(get(E2_67897, NM(956), SITE(103278)), NM(99), SITE(103279));
(void)({ const Value t156402 = c2_67904; invoke(t156402, NM(132), SITE(103280), nullptr, uint32_t(0)); });
(void)({ const Value t156403 = c2_67904; ({ const Value t156404[] = {x_67902, y_67903, Value((0.2 * num(get(E2_67897, NM(191), SITE(103281))))), Value((0.06 * num(get(E2_67897, NM(191), SITE(103282))))), Value(0.12), Value(0.0), Value(G.TAU43_2375)}; invoke(t156403, NM(133), SITE(103283), t156404, uint32_t(7)); }); });
(void)({ const Value t156407 = ({ const Value t156405 = E2_67897; ({ const Value t156406[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t156405, NM(199), SITE(103284), t156406, uint32_t(1)); }); }); set(c2_67904, NM(49), t156407, SITE(103285)); t156407; });
(void)({ const Value t156408 = c2_67904; invoke(t156408, NM(134), SITE(103286), nullptr, uint32_t(0)); });
return undefined;
}
// flat6 88067
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value X_69309 = c[0]; Value z_69310 = c[1]; Value base9_69311 = c[2]; Value k_69312 = c[3]; Value sd_69313 = c[4]; 
Value n3_69314 = ({ const Value t159956[] = {sd_69313, k_69312, X_69309, Value(((num(z_69310) * 0.42) + 230.0)), Value(((num(z_69310) * 0.15) + 70.0)), Value(((num(z_69310) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159956, uint32_t(6)); });
return Value(({ double t159963 = ({ double t159959 = ({ double t159958 = (num(base9_69311) - 0.3); (t159958 - (2.5 * num(({ const Value t159957[] = {z_69310, Value(70.0), Value(200.0)}; call(G.ease_28, undefined, t159957, uint32_t(3)); })))); }); (t159959 + ((Jmin(num(z_69310), 1600.0) * 0.006) * num(n3_69314))); }); (t159963 + (less(z_69310, Value(3000.0), 1) ? ({ double t159962 = (num(z_69310) * 0.05); (t159962 * num(({ const Value t159960[] = {({ const Value t159961[] = {n3_69314, Value((-0.3)), Value(0.7)}; call(G.ease_28, undefined, t159961, uint32_t(3)); })}; call(G.S11_2604, undefined, t159960, uint32_t(1)); }))); }) : 0.0)); }));
}
// function 88350
Value w11416(const Call& c) { Globals& G = *now_; (void)c;   const Value g_69383 = c.fn->held_()[0]; const Value w_69384 = c.fn->held_()[1];  Value d_69385 = c[0]; 
return ({ const Value t160031[] = {g_69383, w_69384, Value(({ Value t160034 = ({ const Value t160032[] = {d_69385, Value(312.0), Value(350.0)}; call(G.ease_28, undefined, t160032, uint32_t(3)); }); Jmax(num(t160034), (1.0 - num(({ const Value t160033[] = {d_69385, Value(78.0), Value(116.0)}; call(G.ease_28, undefined, t160033, uint32_t(3)); })))); }))}; call(G.rgb4_2634, undefined, t160031, uint32_t(3)); });
}
// crown2 88578
Value w11446(const Call& c) { (void)c;     Value n3_69611 = c[0]; Value wide4_69612 = c[1]; Value low9_69613 = c[2]; Value high4_69614 = c[3]; Value rx_69615 = c[4]; Value ry_69616 = c[5]; Value t160469 = c[6]; if (t160469.undef()) t160469 = Value(0.0); Value lay2_69617 = t160469; 
return Value(function(w11447, "", 1, {low9_69613, n3_69611, wide4_69612, lay2_69617, high4_69614, rx_69615, ry_69616}, 2));
}
// function 91654
Value w11581(const Call& c) { (void)c;   const double dir_70404 = num(c.fn->held_()[0]);  Value __70409 = c[0]; Value e_70410 = c[1]; 
return f11579(Value((num(e_70410) / 12.0)), dir_70404);
}
// limitOf 92568
Value w11662(const Call& c) { (void)c;     Value K_71009 = c[0]; Value X_71010 = c[1]; 
Value w_71011 = get(K_71009, NM(90), SITE(107296)); Value t_71012 = ({ const Value t163702 = w_71011; ({ const Value t163703[] = {X_71010}; invoke(t163702, NM(64), SITE(107297), t163703, uint32_t(1)); }); }); Value R3_71013 = get(t_71012, NM(65), SITE(107298));
return ({ const Value t163707 = get(R3_71013, NM(443), SITE(107299)); truthy(t163707) ? t163707 : (truthy(get(R3_71013, NM(66), SITE(107310))) ? get(get(get(w_71011, NM(62), SITE(107300)), NM(443), SITE(107301)), NM(66), SITE(107302)) : (equal(({ Value t163705; t163705 = ({ const Value t163706 = get(R3_71013, NM(385), SITE(107309)); if (t163706.none()) goto L163704; element(t163706, 0.0); }); L163704: t163705; }), TX(161)) ? get(get(get(w_71011, NM(62), SITE(107303)), NM(443), SITE(107304)), NM(444), SITE(107305)) : get(get(get(w_71011, NM(62), SITE(107306)), NM(443), SITE(107307)), NM(446), SITE(107308)))); });
}
// shop 93708
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value K_71779 = c[0]; Value i_71780 = c[1]; Value B8_71781 = c[2]; Value T4_71782 = c[3]; 
Value P14_71783 = ({ const Value t165978[] = {K_71779, ({ const Value t165979 = B8_71781; ({ const Value t165980[] = {Value(0.0)}; invoke(t165979, NM(76), SITE(108595), t165980, uint32_t(1)); }); }), ({ const Value t165981 = B8_71781; ({ const Value t165982[] = {Value(0.0)}; invoke(t165981, NM(198), SITE(108596), t165982, uint32_t(1)); }); }), get(B8_71781, NM(191), SITE(108597)), get(T4_71782, NM(196), SITE(108598))}; call(G.pen5_2630, undefined, t165978, uint32_t(5)); }); Value acc_71786 = get(T4_71782, NM(833), SITE(108599)); const Value t165983 = K_71779; needObject(t165983); Value c2_71787 = get(t165983, NM(99), SITE(108600)); Value L2_71788 = get(t165983, NM(190), SITE(108601));
(void)({ const double t165984 = 1.0; set(c2_71787, NM(135), Value(t165984), SITE(108602)); t165984; });
(void)({ const Value t165985 = P14_71783; ({ const Value t165986[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f11784(listed({Value(228.0), Value(228.0), Value(222.0)}), K_71779, T4_71782)}; invoke(t165985, NM(204), SITE(108603), t165986, uint32_t(5)); }); });
(void)({ const Value t165987 = P14_71783; ({ const Value t165988[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f11784(acc_71786, K_71779, T4_71782)}; invoke(t165987, NM(204), SITE(108604), t165988, uint32_t(5)); }); });
(void)({ const Value t165989 = P14_71783; ({ const Value t165990[] = {({ Value t165991 = listed({TX(7943), TX(7944), TX(7945)}); element(t165991, Jmod(num(get(i_71780, NM(72), SITE(108605))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t165992 = K_71779; ({ const Value t165993[] = {G.WHITE23_2619, Value(0.96)}; invoke(t165992, NM(188), SITE(108606), t165993, uint32_t(2)); }); })}; invoke(t165989, NM(60), SITE(108607), t165990, uint32_t(5)); }); });
(void)({ const Value t165994 = P14_71783; ({ const Value t165995[] = {({ const Value t165997 = ({ const Value t165996 = get(i_71780, NM(18), SITE(108608)); truthy(t165996) ? t165996 : TX(26); }); invoke(t165997, NM(1525), SITE(108609), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t165998 = K_71779; ({ const Value t165999[] = {G.WHITE23_2619, Value(0.92)}; invoke(t165998, NM(188), SITE(108610), t165999, uint32_t(2)); }); })}; invoke(t165994, NM(60), SITE(108611), t165995, uint32_t(5)); }); });
(void)({ const Value t166000 = T4_71782; ({ const Value t166001[] = {B8_71781}; invoke(t166000, NM(392), SITE(108612), t166001, uint32_t(1)); }); });
(void)({ const Value t166002 = P14_71783; ({ const Value t166003[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f11784(listed({Value(214.0), Value(216.0), Value(212.0)}), K_71779, T4_71782)}; invoke(t166002, NM(204), SITE(108613), t166003, uint32_t(5)); }); });
(void)({ const Value t166004 = P14_71783; ({ const Value t166005[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f11784(listed({Value(92.0), Value(98.0), Value(104.0)}), K_71779, T4_71782)}; invoke(t166004, NM(204), SITE(108614), t166005, uint32_t(5)); }); });
(void)({ const Value t166006 = P14_71783; ({ const Value t166007[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f11784(listed({Value(42.0), Value(110.0), Value(178.0)}), K_71779, T4_71782)}; invoke(t166006, NM(204), SITE(108615), t166007, uint32_t(5)); }); });
(void)({ const Value t166008 = P14_71783; ({ const Value t166009[] = {TX(7946), Value(9.1), Value(3.3), Value(0.42), ({ const Value t166010 = K_71779; ({ const Value t166011[] = {G.WHITE23_2619, Value(0.95)}; invoke(t166010, NM(188), SITE(108616), t166011, uint32_t(2)); }); })}; invoke(t166008, NM(60), SITE(108617), t166009, uint32_t(5)); }); });
for (Walk t166012(listed({Value(7.0), Value(11.0)})); t166012.next();) { Value a2_71791 = t166012.now();
(void)({ const Value t166013 = P14_71783; ({ const Value t166014[] = {Value((num(a2_71791) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f11784(({ Value t166015 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t166015, (truthy(double(i32(num(a2_71791)) & i32(1.0))) ? 0.0 : 1.0)); }), K_71779, T4_71782)}; invoke(t166013, NM(204), SITE(108618), t166014, uint32_t(5)); }); });
}
(void)({ const Value t166016 = P14_71783; ({ const Value t166017[] = {({ const Value t166018 = global(NM(126), SITE(108619)); ({ const Value t166019[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11785, "", 2, {K_71779}, 2))}; invoke(t166018, NM(127), SITE(108620), t166019, uint32_t(2)); }); }), f11784(listed({Value(230.0), Value(236.0), Value(240.0)}), K_71779, T4_71782), Value(0.8)}; invoke(t166016, NM(205), SITE(108621), t166017, uint32_t(3)); }); });
(void)f3298(K_71779, P14_71783, Value((-8.0)), get(i_71780, NM(72), SITE(108622)), MISSING);
(void)f3298(K_71779, P14_71783, Value((-9.15)), add(get(i_71780, NM(72), SITE(108623)), Value(1.0)), MISSING);
{ double e_71794 = 0.0;
for (; (e_71794 < 3.0); (e_71794 = (e_71794 + 1.0))) {
{
(void)({ const Value t166021 = P14_71783; ({ const Value t166022[] = {Value(12.8), Value((e_71794 * 0.3)), Value(0.9), Value(0.28), f11784(listed({Value(44.0), Value(46.0), Value(48.0)}), K_71779, T4_71782)}; invoke(t166021, NM(204), SITE(108624), t166022, uint32_t(5)); }); });
}
} }
(void)({ const Value t166023 = P14_71783; ({ const Value t166024[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f11784(listed({Value(44.0), Value(104.0), Value(180.0)}), K_71779, T4_71782)}; invoke(t166023, NM(204), SITE(108625), t166024, uint32_t(5)); }); });
(void)({ const Value t166025 = P14_71783; ({ const Value t166026[] = {TX(7947), Value(14.55), Value(0.7), Value(0.28), ({ const Value t166027 = K_71779; ({ const Value t166028[] = {G.WHITE23_2619, Value(0.95)}; invoke(t166027, NM(188), SITE(108626), t166028, uint32_t(2)); }); })}; invoke(t166025, NM(60), SITE(108627), t166026, uint32_t(5)); }); });
{ double e_71795 = 0.0;
for (; (e_71795 < 3.0); (e_71795 = (e_71795 + 1.0))) {
{
double a2_71796 = ((-11.0) - (e_71795 * 1.1));
(void)({ const Value t166030 = P14_71783; ({ const Value t166031[] = {listed({listed({listed({Value(a2_71796), Value(0.0)}), listed({Value(a2_71796), Value(2.7)})})}), f11784(listed({Value(190.0), Value(194.0), Value(196.0)}), K_71779, T4_71782), Value(1.2)}; invoke(t166030, NM(205), SITE(108628), t166031, uint32_t(3)); }); });
double sw_71797 = (0.06 * std::sin(({ double t166032 = (num(get(K_71779, NM(94), SITE(108629))) * 2.0); (t166032 + e_71795); })));
(void)({ const Value t166033 = P14_71783; ({ const Value t166034[] = {listed({listed({Value(a2_71796), Value(2.65)}), listed({Value(((a2_71796 + 0.56) + sw_71797)), Value(2.62)}), listed({Value(((a2_71796 + 0.56) + (sw_71797 * 1.6))), Value(0.7)}), listed({Value(a2_71796), Value(0.74)})}), f11784((truthy(double(i32(e_71795) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_71786), K_71779, T4_71782)}; invoke(t166033, NM(203), SITE(108630), t166034, uint32_t(2)); }); });
(void)({ const Value t166035 = P14_71783; ({ const Value t166036[] = {TX(7948), Value((a2_71796 + 0.28)), Value(1.9), Value(0.34), f11784((truthy(double(i32(e_71795) & i32(1.0))) ? acc_71786 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_71779, T4_71782)}; invoke(t166035, NM(60), SITE(108631), t166036, uint32_t(5)); }); });
(void)({ const Value t166037 = P14_71783; ({ const Value t166038[] = {TX(7949), Value((a2_71796 + 0.28)), Value(1.4), Value(0.34), f11784((truthy(double(i32(e_71795) & i32(1.0))) ? acc_71786 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_71779, T4_71782)}; invoke(t166037, NM(60), SITE(108632), t166038, uint32_t(5)); }); });
}
} }
if (less(({ const Value t166039[] = {K_71779}; call(G.eve3_2639, undefined, t166039, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t166040[] = {K_71779, P14_71783, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_71786, Value(1.2)}; call(G.tube4_1918, undefined, t166040, uint32_t(5)); });
}
return undefined;
}
// z 93963
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value X_71846 = c[0]; 
return Value((equal(get(get(X_71846, NM(65), SITE(108701)), NM(351), SITE(108702)), TX(2064)) ? 60.0 : G.FZ_2692));
}
// species 94358
Value w11836(const Call& c) { (void)c;     Value r_71978 = c[0]; 
return (less(r_71978, Value(0.3), 0) ? listed({TX(2150), Value(4.0), Value(8.0)}) : (less(r_71978, Value(0.56), 0) ? listed({TX(2111), Value(6.0), Value(12.0)}) : (less(r_71978, Value(0.78), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : (less(r_71978, Value(0.9), 0) ? listed({TX(7786), Value(6.0), Value(11.0)}) : listed({TX(2187), Value(10.0), Value(16.0)})))));
}
// function 94589
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value e_71986 = c[0]; 
return ({ const Value t166286 = ({ const Value t166284[] = {e_71986}; call(G.night8_2824, undefined, t166284, uint32_t(1)); }); !truthy(t166286) ? t166286 : Value(!truthy(({ const Value t166285[] = {e_71986}; call(G.white_2827, undefined, t166285, uint32_t(1)); }))); });
}
// with 95021
Value w11865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_72054 = c[0]; Value w_72055 = c[1]; Value h4_72056 = c[2]; Value st4_72057 = c[3]; Value f3_72058 = c[4]; 
return ({ Value t166483 = made(SHAPE(1781), {Value(0.0), Value(0.0), w_72055, h4_72056}); Value t166484 = get(self, NM(32), SITE(108888)); f1872(c2_72054, t166483, t166484, ({ Obj* t166481 = object(9); t166481->put(NM(6), Value(0.5)); t166481->put(NM(141), Value(0.0)); t166481->put(NM(555), Value(0.0)); t166481->put(NM(26), Value(0.0)); t166481->put(NM(94), get(self, NM(94), SITE(108889))); t166481->put(NM(93), ({ const Value t166482 = get(self, NM(68), SITE(108890)); !t166482.none() ? t166482 : Value(13.0); })); t166481->put(NM(423), Value(0.8)); copyInto(t166481, st4_72057); t166481->put(NM(1311), f3_72058); Value{t166481}; })); });
}
// function 95618
Value w11916(const Call& c) { (void)c;   const Value g_72272 = c.fn->held_()[0];  Value i_72281 = c[0]; 
return Value(({ Value t166883 = get(i_72281, NM(81), SITE(109231)); !equal(t166883, get(g_72272, NM(81), SITE(109232))); }));
}
// function 96456
Value w12001(const Call& c) { (void)c;   const Value s2_72744 = c.fn->held_()[0];  Value i_72746 = c[0]; 
return Value((less(s2_72744, Value((num(get(i_72746, NM(81), SITE(109753))) - 2.0)), 1) && less(s2_72744, add(get(i_72746, NM(82), SITE(109754)), Value(2.0)), 0)));
}
// q2 96741
Value w12052(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_73011 = c.fn->held_()[0];  Value p_73017 = c[0]; Value k_73018 = c[1]; 
return ({ const Value t167969 = get(self, NM(59), SITE(110050)); ({ const Value t167970[] = {element(p_73017, 0.0), element(p_73017, 1.0), element(p_73017, 2.0), Value(0.0), Value(0.0), Value((num(element(col_73011, 0.0)) / 255.0)), Value((num(element(col_73011, 1.0)) / 255.0)), Value((num(element(col_73011, 2.0)) / 255.0)), k_73018}; invoke(t167969, NM(5), SITE(110051), t167970, uint32_t(9)); }); });
}
// function 96762
Value w12072(const Call& c) { (void)c;     Value f3_73055 = c[0]; 
return add(get(f3_73055, NM(1630), SITE(110089)), Value(0.8));
}
// function 96775
Value w12079(const Call& c) { (void)c;     const Value t168073 = listOf(c[0]); Value o_73069 = element(t168073, 0.0); Value u_73070 = element(t168073, 1.0); Value i_73071 = c[1]; 
return ({ const Value t168074 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_73071); ({ const Value t168075[] = {Value(function(w12080, "", 2, {o_73069, u_73070}, 2))}; invoke(t168074, NM(41), SITE(110094), t168075, uint32_t(1)); }); });
}
// at11 97128
Value f12162(Value p_73575, Value o2_73576, Value y_73577, Value pt_73565) { 
return ({ const Value t168811[] = {p_73575, o2_73576, Value((num(y_73577) - num(get(p_73575, NM(176), SITE(110460)))))}; call(pt_73565, undefined, t168811, uint32_t(3)); });
}
Value w12162(const Call& c) { (void)c; const Value pt_73565 = c.fn->held_()[0]; return Value(f12162(c[0], c[1], c[2], pt_73565)); }
// data 98176
Value w12310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169782[] = {get(self, NM(169), SITE(111310)), Value(0.0), Value((num(get(self, NM(86), SITE(111311))) * 32.0))}; construct(global(NM(1144), SITE(111312)), t169782, uint32_t(3)); });
}
// travel 99342
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74378 = c[0]; Value u_74379 = c[1]; 
if (less(u_74379, get(c2_74378, NM(798), SITE(111424)), 0)) {
{
double s2_74380 = std::sin((((num(u_74379) / num(get(c2_74378, NM(798), SITE(111425)))) * M_PI) / 2.0));
(void)({ const double t169949 = (num(get(c2_74378, NM(232), SITE(111426))) * s2_74380); set(c2_74378, NM(193), Value(t169949), SITE(111427)); t169949; });
(void)({ const double t169950 = (num(get(c2_74378, NM(1738), SITE(111428))) * s2_74380); set(c2_74378, NM(154), Value(t169950), SITE(111429)); t169950; });
(void)({ const double t169951 = (num(get(c2_74378, NM(2515), SITE(111430))) * s2_74380); set(c2_74378, NM(192), Value(t169951), SITE(111431)); t169951; });
}
} else {
{
double w_74381 = (num(u_74379) - num(get(c2_74378, NM(798), SITE(111432)))); double tb_74382 = std::sqrt(({ double t169952 = (2.0 * num(get(c2_74378, NM(508), SITE(111433)))); (t169952 / (0.55 * G.G9_3047)); })); double q2_74383 = Jmin(w_74381, tb_74382);
(void)({ const double t169953 = (num(get(c2_74378, NM(1738), SITE(111434))) * 0.93); set(c2_74378, NM(154), Value(t169953), SITE(111435)); t169953; });
(void)({ const Value t169955 = ({ const Value t169954[] = {get(c2_74378, NM(2515), SITE(111436)), get(c2_74378, NM(882), SITE(111437)), Value((1.0 - std::exp(((-w_74381) * 5.0))))}; call(G.mix6_3049, undefined, t169954, uint32_t(3)); }); set(c2_74378, NM(192), t169955, SITE(111438)); t169955; });
(void)({ const double t169957 = ({ Value t169956 = get(c2_74378, NM(232), SITE(111439)); (num(t169956) - ((0.55 * G.G9_3047) * ((tb_74382 * q2_74383) - ((q2_74383 * q2_74383) / 2.0)))); }); set(c2_74378, NM(193), Value(t169957), SITE(111440)); t169957; });
}
}
return c2_74378;
}
// canopy2 99932
Value w12380(const Call& c) { (void)c;      
Value c2_74481 = ({ const Value t170271 = global(NM(30), SITE(111572)); ({ const Value t170272[] = {TX(303)}; invoke(t170271, NM(591), SITE(111573), t170272, uint32_t(1)); }); });
(void)({ const double t170274 = ({ const double t170273 = 256.0; set(c2_74481, NM(338), Value(t170273), SITE(111574)); t170273; }); set(c2_74481, NM(51), Value(t170274), SITE(111575)); t170274; });
Value x_74482 = ({ const Value t170275 = c2_74481; ({ const Value t170276[] = {TX(304)}; invoke(t170275, NM(592), SITE(111576), t170276, uint32_t(1)); }); }); double n3_74483 = 12.0;
{ double i_74485 = 0.0;
for (; (i_74485 < n3_74483); (i_74485 = (i_74485 + 1.0))) {
{
double a2_74486 = (((i_74485 / n3_74483) * M_PI) * 2.0); double b_74487 = ((((i_74485 + 1.0) / n3_74483) * M_PI) * 2.0);
(void)({ const Value t170278 = x_74482; invoke(t170278, NM(132), SITE(111577), nullptr, uint32_t(0)); });
(void)({ const Value t170279 = x_74482; ({ const Value t170280[] = {Value((128.0 + (std::cos(a2_74486) * 14.0))), Value((128.0 + (std::sin(a2_74486) * 14.0)))}; invoke(t170279, NM(139), SITE(111578), t170280, uint32_t(2)); }); });
(void)({ const Value t170281 = x_74482; ({ const Value t170282[] = {Value((128.0 + (std::cos(a2_74486) * 118.0))), Value((128.0 + (std::sin(a2_74486) * 118.0)))}; invoke(t170281, NM(138), SITE(111579), t170282, uint32_t(2)); }); });
double e_74488 = ((a2_74486 + b_74487) / 2.0);
(void)({ const Value t170283 = x_74482; ({ const Value t170284[] = {Value((128.0 + (std::cos(e_74488) * 110.0))), Value((128.0 + (std::sin(e_74488) * 110.0))), Value((128.0 + (std::cos(b_74487) * 118.0))), Value((128.0 + (std::sin(b_74487) * 118.0)))}; invoke(t170283, NM(322), SITE(111580), t170284, uint32_t(4)); }); });
(void)({ const Value t170285 = x_74482; ({ const Value t170286[] = {Value((128.0 + (std::cos(b_74487) * 14.0))), Value((128.0 + (std::sin(b_74487) * 14.0)))}; invoke(t170285, NM(138), SITE(111581), t170286, uint32_t(2)); }); });
(void)({ const Value t170287 = x_74482; invoke(t170287, NM(137), SITE(111582), nullptr, uint32_t(0)); });
(void)({ const Value t170288 = (truthy(double(i32(i_74485) & i32(1.0))) ? TX(7997) : TX(7998)); set(x_74482, NM(49), t170288, SITE(111583)); t170288; });
(void)({ const Value t170289 = x_74482; invoke(t170289, NM(134), SITE(111584), nullptr, uint32_t(0)); });
(void)({ const Value t170290 = TX(7999); set(x_74482, NM(131), t170290, SITE(111585)); t170290; });
(void)({ const double t170291 = 2.0; set(x_74482, NM(135), Value(t170291), SITE(111586)); t170291; });
(void)({ const Value t170292 = x_74482; invoke(t170292, NM(136), SITE(111587), nullptr, uint32_t(0)); });
}
} }
Value g_74484 = ({ const Value t170293 = x_74482; ({ const Value t170294[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t170293, NM(236), SITE(111588), t170294, uint32_t(6)); }); });
(void)({ const Value t170295 = g_74484; ({ const Value t170296[] = {Value(0.0), TX(1427)}; invoke(t170295, NM(226), SITE(111589), t170296, uint32_t(2)); }); });
(void)({ const Value t170297 = g_74484; ({ const Value t170298[] = {Value(1.0), TX(8000)}; invoke(t170297, NM(226), SITE(111590), t170298, uint32_t(2)); }); });
(void)({ const Value t170299 = TX(8001); set(x_74482, NM(273), t170299, SITE(111591)); t170299; });
(void)({ const Value t170300 = g_74484; set(x_74482, NM(49), t170300, SITE(111592)); t170300; });
(void)({ const Value t170301 = x_74482; ({ const Value t170302[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t170301, NM(235), SITE(111593), t170302, uint32_t(4)); }); });
(void)({ const Value t170303 = TX(98); set(x_74482, NM(273), t170303, SITE(111594)); t170303; });
(void)({ const Value t170304 = TX(8002); set(x_74482, NM(49), t170304, SITE(111595)); t170304; });
(void)({ const Value t170305 = x_74482; ({ const Value t170306[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t170305, NM(235), SITE(111596), t170306, uint32_t(4)); }); });
return c2_74481;
}
// function 100266
Value w12434(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value D9_74665 = c.fn->held_()[0]; const Value side7_74722 = c.fn->held_()[1]; const Value M6_74678 = c.fn->held_()[2]; const Value w_74667 = c.fn->held_()[3]; const Value lines2_74689 = c.fn->held_()[4]; const Value at11_74688 = c.fn->held_()[5]; const Value seen2_74690 = c.fn->held_()[6]; const Value oy_74672 = c.fn->held_()[7];  Value p_74724 = c[0]; 
Value l_74725 = Value(array());
for (Walk t170920(D9_74665); t170920.next();) { Value d0_74726 = t170920.now();
{
Value d_74727 = d0_74726;
Value e_74728 = (less(side7_74722, Value(0.0), 0) ? get(p_74724, NM(1628), SITE(112147)) : get(p_74724, NM(1655), SITE(112148))); Value z_74729 = ({ const Value t170921 = self; ({ const Value t170922[] = {p_74724, Value((num(side7_74722) * num(add(e_74728, d_74727))))}; invoke(t170921, NM(2887), SITE(112149), t170922, uint32_t(2)); }); });
Value h4_74730 = ({ const Value t170923 = self; ({ const Value t170924[] = {p_74724, side7_74722, add(e_74728, d_74727), z_74729}; invoke(t170923, NM(726), SITE(112150), t170924, uint32_t(4)); }); }); Value wet6_74731 = null;
if (less(d_74727, Value(0.6), 0)) {
(void)(h4_74730 = Value((num(get(p_74724, NM(176), SITE(112151))) - 0.02)));
}
if (({ Value t170925 = h4_74730; less(t170925, Value((num(get(p_74724, NM(176), SITE(112152))) - 890.0)), 0); })) {
(void)(h4_74730 = Value((num(get(p_74724, NM(176), SITE(112153))) - 890.0)));
}
if (less(side7_74722, Value(0.0), 0)) {
{
(void)(wet6_74731 = ({ const Value t170926 = self; ({ const Value t170927[] = {get(p_74724, NM(81), SITE(112154)), z_74729, h4_74730}; invoke(t170926, NM(1439), SITE(112155), t170927, uint32_t(3)); }); }));
if (!equal(wet6_74731, null)) {
(void)(h4_74730 = wet6_74731);
}
}
}
if (truthy(({ const Value t170928 = get(p_74724, NM(2656), SITE(112156)); !truthy(t170928) ? t170928 : M6_74678; }))) {
{
(void)(h4_74730 = ({ const Value t170929 = get(self, NM(291), SITE(112157)); ({ const Value t170930[] = {M6_74678, p_74724, z_74729, d_74727, h4_74730}; invoke(t170929, NM(1310), SITE(112158), t170930, uint32_t(5)); }); }));
(void)(wet6_74731 = null);
}
} else {
if (truthy(get(p_74724, NM(2656), SITE(112159)))) {
{
(void)(h4_74730 = ({ const Value t170931[] = {({ Value t170935 = ({ Value t170932 = add(get(p_74724, NM(176), SITE(112160)), Value(9.5)); add(t170932, Value(Jmin(40.0, (num(d_74727) * 0.6)))); }); add(t170935, Value((3.0 * num(({ const Value t170933[] = {get(w_74667, NM(72), SITE(112161)), Value(70.0), Value(({ double t170934 = (num(get(p_74724, NM(81), SITE(112162))) / 30.0); (t170934 + (num(d_74727) / 9.0)); }))}; call(G.noise_30, undefined, t170933, uint32_t(3)); }))))); }), Value(({ Value t170936 = h4_74730; Jmax(num(t170936), num(add(get(p_74724, NM(176), SITE(112163)), Value(6.0)))); })), ({ const Value t170937[] = {d_74727, Value(14.0), Value(240.0)}; call(G.ease_28, undefined, t170937, uint32_t(3)); })}; call(G.mix_26, undefined, t170931, uint32_t(3)); }));
(void)(wet6_74731 = null);
}
} else {
if (truthy(({ const Value t170938 = M6_74678; !truthy(t170938) ? t170938 : Value(less(d_74727, Value(0.4), 1)); }))) {
{
for (Walk t170939(get(M6_74678, NM(2900), SITE(112164))); t170939.next();) { Value q2_74733 = t170939.now();
if (({ double t170943 = ({ double t170942 = ({ Value t170940 = get(p_74724, NM(81), SITE(112165)); (num(t170940) - num(get(q2_74733, NM(1027), SITE(112166)))); }); Jhypot(t170942, ({ Value t170941 = (less(side7_74722, Value(0.0), 0) ? z_74729 : Value((63.7 - num(z_74729)))); (num(t170941) - num(get(q2_74733, NM(1584), SITE(112167)))); })); }); (t170943 < (num(get(q2_74733, NM(65), SITE(112168))) - 5.0)); })) {
(void)(h4_74730 = Value((({ Value t170944 = h4_74730; Jmin(num(t170944), num(get(p_74724, NM(176), SITE(112169)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_74732 = ((((equal(wet6_74731, null) && !truthy(get(w_74667, NM(63), SITE(112177)))) && less(z_74729, Value(78.0), 1)) && !(less(side7_74722, Value(0.0), 0) && !equal(({ const Value t170951 = self; ({ const Value t170952[] = {get(p_74724, NM(81), SITE(112178)), z_74729, h4_74730}; invoke(t170951, NM(1439), SITE(112179), t170952, uint32_t(3)); }); }), null))) ? ({ Value t170950 = ({ const Value t170945 = self; ({ const Value t170946[] = {get(p_74724, NM(81), SITE(112170)), z_74729, h4_74730, side7_74722}; invoke(t170945, NM(866), SITE(112171), t170946, uint32_t(4)); }); }); (num(t170950) * (less(side7_74722, Value(0.0), 0) ? ({ double t170949 = f12433(get(p_74724, NM(81), SITE(112172)), z_74729, seen2_74690); (t170949 * num((truthy(lengthOf(lines2_74689, SITE(112176))) ? ({ const Value t170947 = get(self, NM(1037), SITE(112173)); ({ const Value t170948[] = {lines2_74689, get(p_74724, NM(81), SITE(112174)), z_74729}; invoke(t170947, NM(240), SITE(112175), t170948, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_74732 > 0.0)) {
(void)(h4_74730 = ({ Value t170954 = h4_74730; add(t170954, Value((wo2_74732 * (6.5 + (7.0 * num(({ const Value t170953[] = {get(w_74667, NM(72), SITE(112180)), Value(78.0), Value(Jround(num(get(p_74724, NM(81), SITE(112181))))), Value(double(i32(num(z_74729)) | i32(0.0)))}; call(G.hash_29, undefined, t170953, uint32_t(4)); }))))))); }));
}
(void)({ const Value t170955 = l_74725; ({ const Value t170956[] = {made(SHAPE(1826), {({ double t170957 = (num(side7_74722) * num(add(e_74728, d_74727))); f12429(p_74724, Value(t170957), h4_74730, oy_74672); }), h4_74730, wet6_74731, z_74729, d_74727, get(p_74724, NM(81), SITE(112182)), Value(wo2_74732)})}; invoke(t170955, NM(5), SITE(112183), t170956, uint32_t(1)); }); });
}
}
(void)({ Value t170959 = (less(side7_74722, Value(0.0), 0) ? TX(6202) : TX(8004)); ({ const Value t170958 = get(element(l_74725, 0.0), NM(155), SITE(112184)); put(p_74724, t170959, t170958); t170958; }); });
return l_74725;
}
// fence 100587
Value w12489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74990 = c[0]; Value at11_74991 = c[1]; Value out7_74992 = c[2]; 
Value a2_74993 = get(out7_74992, NM(81), SITE(112568)); Value b_74994 = add(a2_74993, get(out7_74992, NM(11), SITE(112569))); Value E2_74995 = get(self, NM(77), SITE(112570)); Value WALL6_74996 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_74998 = construct(global(NM(369), SITE(112571)), nullptr, uint32_t(0)); Value C3_74999 = Value(function(w12492, "C3", 1, {cols_74998, out7_74992, self}, 2));
for (Walk t171404(listed({Value((-1.0)), Value(1.0)})); t171404.next();) { Value side7_75011 = t171404.now();
{
for (Walk t171405(({ const Value t171406 = E2_74995; ({ const Value t171407[] = {a2_74993, b_74994, side7_75011}; invoke(t171406, NM(1423), SITE(112572), t171407, uint32_t(3)); }); })); t171405.next();) { Value g_75012 = t171405.now();
{
double x02_75013 = Jmax(num(get(g_75012, NM(100), SITE(112573))), num(a2_74993)); double x12_75014 = Jmin(num(get(g_75012, NM(169), SITE(112574))), num(b_74994));
if (((x12_75014 - x02_75013) < 0.5)) {
continue;
}
Value o_75015 = Value(function(w12494, "o", 1, {side7_75011, self}, 2)); Value l_75017 = f12493(x02_75013, x12_75014, 10.0);
if (equal(get(g_75012, NM(9), SITE(112575)), Value(2.0))) {
{
{ double X_75024 = (std::ceil(((x02_75013 + 0.9) / 5.0)) * 5.0);
for (; (X_75024 < x12_75014); (void)(X_75024 = (X_75024 + 5.0))) {
if (({ double t171409 = (X_75024 + 1.7); less(Value(t171409), get(g_75012, NM(169), SITE(112576)), 0); })) {
{
Value p_75025 = ({ const Value t171410[] = {Value(X_75024)}; call(C3_74999, undefined, t171410, uint32_t(1)); });
(void)({ const Value t171411 = self; ({ const Value t171412[] = {L2_74990, p_75025, at11_74991, ({ const Value t171413[] = {p_75025}; call(o_75015, undefined, t171413, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t171414 = self; ({ const Value t171415[] = {WALL6_74996, Value(0.6)}; invoke(t171414, NM(245), SITE(112577), t171415, uint32_t(2)); }); })}; invoke(t171411, NM(849), SITE(112578), t171412, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_75026 = 0.0;
for (; ({ double t171417 = (i_75026 + 1.0); less(Value(t171417), lengthOf(l_75017, SITE(112579)), 0); }); (i_75026 = (i_75026 + 1.0))) {
{
Value A3_75027 = element(l_75017, i_75026); Value B8_75028 = element(l_75017, (i_75026 + 1.0));
if (equal(get(g_75012, NM(9), SITE(112580)), Value(1.0))) {
{
(void)f12496((-0.1), 0.78, f12490(WALL6_74996, 0.92), MISSING, MISSING, L2_74990, A3_75027, B8_75028, C3_74999, g_75012, at11_74991, o_75015, side7_75011);
(void)f12496(0.78, 0.78, ({ const Value t171418 = self; ({ const Value t171419[] = {f12490(WALL6_74996, 1.06), Value(0.9)}; invoke(t171418, NM(245), SITE(112581), t171419, uint32_t(2)); }); }), 0.0, 0.42, L2_74990, A3_75027, B8_75028, C3_74999, g_75012, at11_74991, o_75015, side7_75011);
(void)f12496(0.78, (-0.6), f12490(WALL6_74996, 0.7), 0.42, MISSING, L2_74990, A3_75027, B8_75028, C3_74999, g_75012, at11_74991, o_75015, side7_75011);
}
} else {
{
(void)f12496(0.44, 0.74, G.STEEL5_3114, MISSING, MISSING, L2_74990, A3_75027, B8_75028, C3_74999, g_75012, at11_74991, o_75015, side7_75011);
(void)f12496(0.74, 0.77, G.WHITE27_3116, MISSING, MISSING, L2_74990, A3_75027, B8_75028, C3_74999, g_75012, at11_74991, o_75015, side7_75011);
}
}
}
} }
if (!truthy(get(g_75012, NM(9), SITE(112582)))) {
{ double X_75035 = (std::ceil((x02_75013 / 5.0)) * 5.0);
for (; (X_75035 < x12_75014); (void)(X_75035 = (X_75035 + 5.0))) {
{
Value p_75036 = ({ const Value t171421[] = {Value(X_75035)}; call(C3_74999, undefined, t171421, uint32_t(1)); }); Value u_75037 = ({ const Value t171422 = g_75012; ({ const Value t171423[] = {Value(X_75035)}; invoke(t171422, NM(603), SITE(112583), t171423, uint32_t(1)); }); });
if (less(u_75037, Value(0.15), 1)) {
(void)({ const Value t171424 = self; ({ const Value t171425[] = {L2_74990, p_75036, at11_74991, ({ Value t171427 = ({ const Value t171426[] = {p_75036}; call(o_75015, undefined, t171426, uint32_t(1)); }); add(t171427, Value((num(side7_75011) * 0.06))); }), Value(0.1), Value((0.5 * num(u_75037))), Value(0.1), G.POLE3_3115}; invoke(t171424, NM(849), SITE(112584), t171425, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t171428 = E2_74995; ({ const Value t171429[] = {add(a2_74993, Value(1.0))}; invoke(t171428, NM(1358), SITE(112585), t171429, uint32_t(1)); }); }))) {
{
Value ch2_75038 = ({ const Value t171430 = get(self, NM(32), SITE(112586)); ({ const Value t171431[] = {add(a2_74993, Value(1.0))}; invoke(t171430, NM(64), SITE(112587), t171431, uint32_t(1)); }); }); Value m3_75039 = (less(side7_75011, Value(0.0), 1) ? ({ Value t171432 = get(ch2_75038, NM(324), SITE(112588)); add(t171432, get(ch2_75038, NM(82), SITE(112589))); }) : Value(0.0)); Value l_75040 = (less(side7_75011, Value(0.0), 0) ? ({ const Value t171433 = get(self, NM(92), SITE(112590)); ({ const Value t171434[] = {a2_74993, b_74994}; invoke(t171433, NM(2948), SITE(112591), t171434, uint32_t(2)); }); }) : ({ const Value t171435 = get(self, NM(92), SITE(112592)); ({ const Value t171436[] = {Value((num(m3_75039) - num(b_74994))), Value((num(m3_75039) - num(a2_74993)))}; invoke(t171435, NM(2948), SITE(112593), t171436, uint32_t(2)); }); }));
for (Walk t171437(l_75040); t171437.next();) { Value q2_75041 = t171437.now();
{
Value X_75042 = (less(side7_75011, Value(0.0), 0) ? get(q2_75041, NM(81), SITE(112594)) : Value((num(m3_75039) - num(get(q2_75041, NM(81), SITE(112595))))));
if (truthy(({ const Value t171446 = ({ const Value t171443 = ({ const Value t171442 = ({ const Value t171441 = ({ const Value t171438 = get(q2_75041, NM(1352), SITE(112596)); truthy(t171438) ? t171438 : Value(less(get(q2_75041, NM(74), SITE(112597)), Value(46.0), 0)); }); truthy(t171441) ? t171441 : Value(!truthy(({ const Value t171439 = E2_74995; ({ const Value t171440[] = {get(q2_75041, NM(18), SITE(112598))}; invoke(t171439, NM(1357), SITE(112599), t171440, uint32_t(1)); }); }))); }); truthy(t171442) ? t171442 : Value(less(X_75042, a2_74993, 0)); }); truthy(t171443) ? t171443 : Value(less(X_75042, b_74994, 3)); }); truthy(t171446) ? t171446 : Value(!truthy(({ const Value t171444 = E2_74995; ({ const Value t171445[] = {X_75042, get(q2_75041, NM(74), SITE(112600)), side7_75011}; invoke(t171444, NM(1405), SITE(112601), t171445, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_75043 = ({ const Value t171447 = self; ({ const Value t171448[] = {X_75042, out7_74992}; invoke(t171447, NM(199), SITE(112602), t171448, uint32_t(2)); }); }); Value e_75044 = (less(side7_75011, Value(0.0), 0) ? get(p_75043, NM(1628), SITE(112603)) : get(p_75043, NM(1630), SITE(112604))); double o1_75045 = (less(side7_75011, Value(0.0), 0) ? ((num(get(q2_75041, NM(74), SITE(112605))) - 30.0) + 2.0) : ((num(({ Value t171449 = get(p_75043, NM(1655), SITE(112606)); add(t171449, get(q2_75041, NM(74), SITE(112607))); })) - 35.6) + 2.0)); Value col_75046 = ({ const Value t171450 = self; ({ const Value t171451[] = {({ const Value t171452[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t171453 = self; ({ const Value t171454[] = {X_75042, Value(56.0), Value(0.0), side7_75011}; invoke(t171453, NM(1631), SITE(112608), t171454, uint32_t(4)); }); }), NM(99), SITE(112609)), Value(0.4)}; call(G.mixc6_3112, undefined, t171452, uint32_t(3)); }), Value(0.6)}; invoke(t171450, NM(245), SITE(112610), t171451, uint32_t(2)); }); }); Value P14_75047 = Value(function(w12497, "P14", 2, {e_75044, X_75042, out7_74992, at11_74991, side7_75011, self}, 2));
{ double o_75052 = (num(e_75044) - 0.05);
for (; (o_75052 < o1_75045); (void)(o_75052 = (o_75052 + 2.5))) {
{
double u_75053 = Jmin(o1_75045, (o_75052 + 2.5));
for (Walk t171456(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t171456.next();) { const Value t171457 = listOf(t171456.now()); Value d0_75054 = element(t171457, 0.0); Value d1_75055 = element(t171457, 1.0);
{
Value s0_75056 = (less(side7_75011, Value(0.0), 0) ? d1_75055 : d0_75054); Value s1_75057 = (less(side7_75011, Value(0.0), 0) ? d0_75054 : d1_75055);
(void)({ const Value t171458 = L2_74990; ({ const Value t171459[] = {({ const Value t171460[] = {Value(o_75052), s0_75056}; call(P14_75047, undefined, t171460, uint32_t(2)); }), ({ const Value t171461[] = {Value(o_75052), s1_75057}; call(P14_75047, undefined, t171461, uint32_t(2)); }), ({ const Value t171462[] = {Value(u_75053), s1_75057}; call(P14_75047, undefined, t171462, uint32_t(2)); }), ({ const Value t171463[] = {Value(u_75053), s0_75056}; call(P14_75047, undefined, t171463, uint32_t(2)); }), col_75046, Value(0.0), listed({add(X_75042, d0_75054), Value(o_75052)}), listed({add(X_75042, d1_75055), Value(o_75052)}), listed({add(X_75042, d1_75055), Value(u_75053)}), listed({add(X_75042, d0_75054), Value(u_75053)})}; invoke(t171458, NM(1588), SITE(112611), t171459, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t171464(({ const Value t171465 = E2_74995; ({ const Value t171466[] = {a2_74993, b_74994, side7_75011}; invoke(t171465, NM(1402), SITE(112612), t171466, uint32_t(3)); }); })); t171464.next();) { Value q2_75058 = t171464.now();
if (!truthy(get(q2_75058, NM(66), SITE(112613)))) {
{
Value l_75059 = ({ double t171467 = Jmax(num(a2_74993), num(get(q2_75058, NM(100), SITE(112614)))); f12493(t171467, Jmin(num(b_74994), num(get(q2_75058, NM(169), SITE(112615)))), 5.0); }); Value tar5_75062 = (equal(get(get(get(self, NM(32), SITE(112616)), NM(62), SITE(112617)), NM(1), SITE(112618)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_75063 = ({ const Value t171468 = self; ({ const Value t171469[] = {(truthy(get(q2_75058, NM(1355), SITE(112622))) ? tar5_75062 : ({ const Value t171470[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t171471 = self; ({ const Value t171472[] = {get(q2_75058, NM(81), SITE(112619)), Value(46.0), Value(0.0), side7_75011}; invoke(t171471, NM(1631), SITE(112620), t171472, uint32_t(4)); }); }), NM(99), SITE(112621)), Value(0.3)}; call(G.mixc6_3112, undefined, t171470, uint32_t(3)); })), Value(0.6)}; invoke(t171468, NM(245), SITE(112623), t171469, uint32_t(2)); }); });
{ double i_75066 = 0.0;
for (; ({ double t171474 = (i_75066 + 1.0); less(Value(t171474), lengthOf(l_75059, SITE(112624)), 0); }); (i_75066 = (i_75066 + 1.0))) {
{
Value A3_75067 = element(l_75059, i_75066); Value B8_75068 = element(l_75059, (i_75066 + 1.0)); bool j_75071 = less(side7_75011, Value(0.0), 0);
(void)({ const Value t171475 = L2_74990; ({ const Value t171476[] = {(j_75071 ? f12500(A3_75067, 1.0, C3_74999, at11_74991, side7_75011, q2_75058) : f12500(A3_75067, 0.0, C3_74999, at11_74991, side7_75011, q2_75058)), (j_75071 ? f12500(A3_75067, 0.0, C3_74999, at11_74991, side7_75011, q2_75058) : f12500(A3_75067, 1.0, C3_74999, at11_74991, side7_75011, q2_75058)), (j_75071 ? f12500(B8_75068, 0.0, C3_74999, at11_74991, side7_75011, q2_75058) : f12500(B8_75068, 1.0, C3_74999, at11_74991, side7_75011, q2_75058)), (j_75071 ? f12500(B8_75068, 1.0, C3_74999, at11_74991, side7_75011, q2_75058) : f12500(B8_75068, 0.0, C3_74999, at11_74991, side7_75011, q2_75058)), col_75063, Value((truthy(get(q2_75058, NM(1355), SITE(112625))) ? 3.0 : 0.0)), f12501(A3_75067, side7_75011), f12501(A3_75067, side7_75011), f12501(B8_75068, side7_75011), f12501(B8_75068, side7_75011)}; invoke(t171475, NM(1588), SITE(112626), t171476, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// W6 100653
Value f12501(Value X_75075, Value side7_75011) { 
return listed({Value(Jmod(num(X_75075), 4000.0)), Value((num(side7_75011) * 3.0))});
}
// function 100834
Value w12533(const Call& c) { (void)c;   const Value i_75239 = c.fn->held_()[0]; const bool shop2_75275 = truthy(c.fn->held_()[1]);  Value K_75284 = c[0]; 
(void)f748(K_75284, get(i_75239, NM(78), SITE(113379)), shop2_75275);
return undefined;
}
// function 100860
Value w12537(const Call& c) { (void)c;   const Value i_75239 = c.fn->held_()[0];   
return Value(({ Value t172127 = get(i_75239, NM(77), SITE(113390)); (num(t172127) * (num(get(i_75239, NM(74), SITE(113391))) - 30.0)); }));
}
// face 104484
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76386 = c[0]; 
(void)({ const Value t175324 = P14_76386; ({ const Value t175325[] = {({ const Value t175326[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175326, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175324, NM(154), SITE(115223), t175325, uint32_t(3)); }); });
(void)({ const Value t175327 = P14_76386; ({ const Value t175328[] = {({ const Value t175329[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175329, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175327, NM(154), SITE(115224), t175328, uint32_t(3)); }); });
return undefined;
}
// nose 105880
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76629 = c[0]; 
(void)({ const Value t176644 = P14_76629; ({ const Value t176645[] = {({ const Value t176646[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176646, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t176644, NM(156), SITE(115612), t176645, uint32_t(4)); }); });
(void)({ const Value t176647 = P14_76629; ({ const Value t176648[] = {({ const Value t176649[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t176649, uint32_t(4)); }), TX(2304)}; invoke(t176647, NM(169), SITE(115613), t176648, uint32_t(2)); }); });
return undefined;
}
// nose 106054
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76674 = c[0]; 
(void)({ Value t176860 = ({ const Value t176859[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3161, undefined, t176859, uint32_t(4)); }); f4036(P14_76674, t176860, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t176861 = P14_76674; ({ const Value t176862[] = {TX(1711), ({ const Value t176863[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3161, undefined, t176863, uint32_t(4)); })}; invoke(t176861, NM(217), SITE(115675), t176862, uint32_t(2)); }); });
Value d_76675 = ({ const Value t176864[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_3164, undefined, t176864, uint32_t(7)); });
(void)({ const Value t176865[] = {P14_76674, d_76675, Value(58.0), Value(67.0)}; call(G.hole2_3187, undefined, t176865, uint32_t(4)); });
(void)({ const Value t176866[] = {P14_76674, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3186, undefined, t176866, uint32_t(6)); });
(void)({ const Value t176867[] = {P14_76674, ({ const Value t176868[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t176868, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3187, undefined, t176867, uint32_t(4)); });
(void)({ const Value t176869 = P14_76674; ({ const Value t176870[] = {({ const Value t176871[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3162, undefined, t176871, uint32_t(5)); }), TX(2304)}; invoke(t176869, NM(169), SITE(115676), t176870, uint32_t(2)); }); });
(void)({ const Value t176872 = P14_76674; ({ const Value t176873[] = {TX(8224), Value(3.4), TX(2318), Value(1.0)}; invoke(t176872, NM(1709), SITE(115677), t176873, uint32_t(4)); }); });
(void)({ const Value t176874 = P14_76674; ({ const Value t176875[] = {({ const Value t176876[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t176876, uint32_t(5)); }), TX(2304)}; invoke(t176874, NM(154), SITE(115678), t176875, uint32_t(2)); }); });
(void)({ const Value t176877 = P14_76674; ({ const Value t176878[] = {({ const Value t176879[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t176879, uint32_t(5)); }), TX(2304)}; invoke(t176877, NM(154), SITE(115679), t176878, uint32_t(2)); }); });
return undefined;
}
// lid 106206
Value w12939(const Call& c) { (void)c;     Value P14_76694 = c[0]; 
(void)({ const Value t177037 = P14_76694; ({ const Value t177038[] = {TX(8234), TX(2349), Value(0.92)}; invoke(t177037, NM(154), SITE(115732), t177038, uint32_t(3)); }); });
(void)({ const Value t177039 = P14_76694; ({ const Value t177040[] = {TX(8235), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t177039, NM(154), SITE(115733), t177040, uint32_t(3)); }); });
return undefined;
}
// back 106214
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76696 = c[0]; 
(void)({ const Value t177045[] = {P14_76696, ({ const Value t177046[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t177046, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one5_3205, undefined, t177045, uint32_t(5)); });
(void)({ const Value t177047[] = {P14_76696, ({ const Value t177048[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_3164, undefined, t177048, uint32_t(5)); }), Value(function(w12942, "", 0, {P14_76696}, 2))}; call(G.inside7_3169, undefined, t177047, uint32_t(3)); });
(void)({ const Value t177049[] = {P14_76696, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3225, undefined, t177049, uint32_t(6)); });
(void)({ const Value t177050 = P14_76696; ({ const Value t177051[] = {({ const Value t177052[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3162, undefined, t177052, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t177050, NM(156), SITE(115736), t177051, uint32_t(4)); }); });
(void)({ const Value t177053[] = {P14_76696, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8238), Value(true), Value(3.0)}; call(G.lam_5900, undefined, t177053, uint32_t(5)); });
(void)({ const Value t177054[] = {P14_76696, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5903, undefined, t177054, uint32_t(6)); });
(void)({ const Value t177055 = P14_76696; ({ const Value t177056[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t177055, NM(542), SITE(115737), t177056, uint32_t(4)); }); });
(void)({ const Value t177057 = P14_76696; ({ const Value t177058[] = {TX(1405), ({ const Value t177059[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3162, undefined, t177059, uint32_t(5)); })}; invoke(t177057, NM(217), SITE(115738), t177058, uint32_t(2)); }); });
for (Walk t177060(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t177060.next();) { Value x_76697 = t177060.now();
(void)({ const Value t177061 = P14_76696; ({ const Value t177062[] = {({ const Value t177063[] = {Value((num(x_76697) - 4.0)), Value(349.0), add(x_76697, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3162, undefined, t177063, uint32_t(5)); }), TX(22)}; invoke(t177061, NM(154), SITE(115739), t177062, uint32_t(2)); }); });
}
(void)({ const Value t177064[] = {P14_76696, Value(108.0), Value(340.0)}; call(G.tops_3241, undefined, t177064, uint32_t(3)); });
(void)({ const Value t177065[] = {P14_76696, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2336)}; call(G.rungs_3206, undefined, t177065, uint32_t(7)); });
(void)({ const Value t177066[] = {P14_76696, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3177, undefined, t177066, uint32_t(4)); });
(void)({ const Value t177067 = P14_76696; ({ const Value t177068[] = {({ const Value t177069[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177069, uint32_t(5)); }), TX(8035)}; invoke(t177067, NM(169), SITE(115740), t177068, uint32_t(2)); }); });
(void)({ const Value t177070 = P14_76696; ({ const Value t177071[] = {({ const Value t177072[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3162, undefined, t177072, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t177070, NM(154), SITE(115741), t177071, uint32_t(3)); }); });
return undefined;
}
// back 106741
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76808 = c[0]; 
Value d_76809 = ({ const Value t177808[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t177808, uint32_t(5)); });
(void)({ const Value t177809 = P14_76808; ({ const Value t177810[] = {d_76809, Value(0.7), TX(2299), Value(0.8)}; invoke(t177809, NM(156), SITE(116000), t177810, uint32_t(4)); }); });
(void)({ const Value t177811 = P14_76808; ({ const Value t177812[] = {d_76809, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177811, NM(192), SITE(116001), t177812, uint32_t(4)); }); });
(void)({ const Value t177813 = P14_76808; ({ const Value t177814[] = {({ const Value t177815[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3162, undefined, t177815, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177813, NM(154), SITE(116002), t177814, uint32_t(3)); }); });
(void)({ const Value t177816[] = {P14_76808, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8297), Value(true), Value(1.6), TX(1407)}; call(G.lam_5900, undefined, t177816, uint32_t(6)); });
(void)({ const Value t177817 = P14_76808; ({ const Value t177818[] = {({ const Value t177819[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177819, uint32_t(5)); }), TX(1407)}; invoke(t177817, NM(154), SITE(116003), t177818, uint32_t(2)); }); });
(void)({ const Value t177820 = P14_76808; ({ const Value t177821[] = {({ const Value t177822[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177822, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.6), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177820, NM(192), SITE(116004), t177821, uint32_t(4)); }); });
(void)({ const Value t177823 = P14_76808; ({ const Value t177824[] = {({ const Value t177825[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177825, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177823, NM(156), SITE(116005), t177824, uint32_t(4)); }); });
(void)({ const Value t177826 = P14_76808; ({ const Value t177827[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t177826, NM(542), SITE(116006), t177827, uint32_t(4)); }); });
for (Walk t177828(listed({Value(16.0), Value(28.0), Value(40.0)})); t177828.next();) { Value x_76810 = t177828.now();
(void)({ const Value t177829 = P14_76808; ({ const Value t177830[] = {({ const Value t177831[] = {x_76810, Value(95.0), Value(2.4)}; call(G.ov_3163, undefined, t177831, uint32_t(3)); }), (equal(x_76810, Value(28.0)) ? TX(1410) : TX(22))}; invoke(t177829, NM(169), SITE(116007), t177830, uint32_t(2)); }); });
}
(void)({ const Value t177832[] = {P14_76808, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177832, uint32_t(4)); });
return undefined;
}
// back 106816
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76820 = c[0]; 
(void)({ const Value t177919 = P14_76820; ({ const Value t177920[] = {({ const Value t177921[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177921, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t177919, NM(154), SITE(116041), t177920, uint32_t(2)); }); });
(void)({ const Value t177922 = P14_76820; ({ const Value t177923[] = {({ const Value t177924[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177924, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177922, NM(192), SITE(116042), t177923, uint32_t(4)); }); });
(void)({ const Value t177925 = P14_76820; ({ const Value t177926[] = {({ const Value t177927[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3162, undefined, t177927, uint32_t(4)); }), TX(2317)}; invoke(t177925, NM(154), SITE(116043), t177926, uint32_t(2)); }); });
(void)({ const Value t177928 = P14_76820; ({ const Value t177929[] = {({ const Value t177930[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3162, undefined, t177930, uint32_t(5)); }), TX(1407)}; invoke(t177928, NM(169), SITE(116044), t177929, uint32_t(2)); }); });
(void)({ const Value t177931 = P14_76820; ({ const Value t177932[] = {({ const Value t177933[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3162, undefined, t177933, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177931, NM(169), SITE(116045), t177932, uint32_t(3)); }); });
(void)({ const Value t177934[] = {P14_76820, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8306), Value(true), Value(1.8), TX(1407)}; call(G.lam_5900, undefined, t177934, uint32_t(6)); });
Value st4_76821 = ({ const Value t177935[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177935, uint32_t(5)); });
(void)({ const Value t177936 = P14_76820; ({ const Value t177937[] = {st4_76821, TX(2336)}; invoke(t177936, NM(154), SITE(116046), t177937, uint32_t(2)); }); });
(void)({ const Value t177938 = P14_76820; ({ const Value t177939[] = {st4_76821, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177938, NM(192), SITE(116047), t177939, uint32_t(4)); }); });
{ double x_76822 = 6.0;
for (; (x_76822 < 50.0); (void)(x_76822 = (x_76822 + 8.0))) {
(void)({ const Value t177941 = P14_76820; ({ const Value t177942[] = {glue({TX(2295), Value(x_76822), TX(8307), Value(x_76822), TX(8308)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t177941, NM(1709), SITE(116048), t177942, uint32_t(4)); }); });
} }
(void)({ const Value t177943 = P14_76820; ({ const Value t177944[] = {TX(8309), Value(2.6), TX(2336), Value(1.0)}; invoke(t177943, NM(1709), SITE(116049), t177944, uint32_t(4)); }); });
(void)({ const Value t177945 = P14_76820; ({ const Value t177946[] = {({ const Value t177947[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3162, undefined, t177947, uint32_t(5)); }), TX(2336)}; invoke(t177945, NM(154), SITE(116050), t177946, uint32_t(2)); }); });
(void)({ const Value t177948 = P14_76820; ({ const Value t177949[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t177948, NM(542), SITE(116051), t177949, uint32_t(4)); }); });
(void)({ const Value t177950 = P14_76820; ({ const Value t177951[] = {TX(8310), Value(2.6), TX(1407), Value(1.0)}; invoke(t177950, NM(1709), SITE(116052), t177951, uint32_t(4)); }); });
(void)({ const Value t177952 = P14_76820; ({ const Value t177953[] = {TX(8311), Value(0.7), TX(1408), Value(0.5)}; invoke(t177952, NM(1709), SITE(116053), t177953, uint32_t(4)); }); });
(void)({ const Value t177954[] = {P14_76820, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177954, uint32_t(4)); });
return undefined;
}
// lid 107596
Value w13042(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76966 = c[0]; 
(void)({ const Value t178737 = P14_76966; ({ const Value t178738[] = {({ const Value t178739[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3162, undefined, t178739, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178737, NM(154), SITE(116285), t178738, uint32_t(3)); }); });
return undefined;
}
// draw 109631
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77469 = c[0]; 
(void)({ const Value t182759 = P14_77469; ({ const Value t182760[] = {({ const Value t182761[] = {TX(9153)}; call(G.s_3291, undefined, t182761, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t182759, NM(154), SITE(117679), t182760, uint32_t(2)); }); });
(void)({ const Value t182762 = P14_77469; ({ const Value t182763[] = {({ const Value t182764[] = {TX(9153)}; call(G.s_3291, undefined, t182764, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t182762, NM(192), SITE(117680), t182763, uint32_t(4)); }); });
(void)({ const Value t182765 = P14_77469; ({ const Value t182766[] = {({ const Value t182767[] = {TX(9154)}; call(G.s_3291, undefined, t182767, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t182765, NM(156), SITE(117681), t182766, uint32_t(4)); }); });
(void)({ const Value t182768 = P14_77469; ({ const Value t182769[] = {TX(9155), Value(0.4), TX(1408), Value(0.7)}; invoke(t182768, NM(1709), SITE(117682), t182769, uint32_t(4)); }); });
(void)({ const Value t182770 = P14_77469; ({ const Value t182771[] = {TX(9156), Value(0.4), TX(1408), Value(0.7)}; invoke(t182770, NM(156), SITE(117683), t182771, uint32_t(4)); }); });
(void)({ const Value t182772 = P14_77469; ({ const Value t182773[] = {({ const Value t182774[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3294, undefined, t182774, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182772, NM(154), SITE(117684), t182773, uint32_t(2)); }); });
(void)({ const Value t182775 = P14_77469; ({ const Value t182776[] = {({ const Value t182777[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3294, undefined, t182777, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t182775, NM(156), SITE(117685), t182776, uint32_t(4)); }); });
(void)({ const Value t182778 = P14_77469; ({ const Value t182779[] = {({ const Value t182780[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3294, undefined, t182780, uint32_t(3)); }), TX(1408)}; invoke(t182778, NM(154), SITE(117686), t182779, uint32_t(2)); }); });
(void)({ const Value t182781 = P14_77469; ({ const Value t182782[] = {({ const Value t182783[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3294, undefined, t182783, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t182781, NM(192), SITE(117687), t182782, uint32_t(4)); }); });
{ double q2_77471 = 0.0;
for (; (q2_77471 < 6.0); (q2_77471 = (q2_77471 + 1.0))) {
{
double a2_77472 = ((((q2_77471 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t182785 = P14_77469; ({ const Value t182786[] = {({ const Value t182787[] = {Value((std::cos(a2_77472) * 4.5)), Value((std::sin(a2_77472) * 4.5)), Value(0.36)}; call(G.ring3_3294, undefined, t182787, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t182785, NM(154), SITE(117688), t182786, uint32_t(3)); }); });
}
} }
Value R3_77470 = ({ const Value t182788[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3294, undefined, t182788, uint32_t(3)); });
(void)({ const Value t182789 = P14_77469; ({ const Value t182790[] = {R3_77470, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t182789, NM(156), SITE(117689), t182790, uint32_t(4)); }); });
(void)({ const Value t182791 = P14_77469; ({ const Value t182792[] = {({ const Value t182793[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3294, undefined, t182793, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t182791, NM(156), SITE(117690), t182792, uint32_t(4)); }); });
(void)({ const Value t182794 = P14_77469; ({ const Value t182795[] = {({ const Value t182796[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3294, undefined, t182796, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t182794, NM(156), SITE(117691), t182795, uint32_t(4)); }); });
return undefined;
}
// D9 109982
double f13149(Value m3_77614, Value n3_77615) { 
return ({ const double t183467 = ({ double t183466 = ({ Value t183464 = element(m3_77614, 0.0); (num(t183464) - num(element(n3_77615, 0.0))); }); Jhypot(t183466, ({ Value t183465 = element(m3_77614, 1.0); (num(t183465) - num(element(n3_77615, 1.0))); })); }); truthy(t183467) ? t183467 : 0.000001; });
}
// F6 115802
Value f13406(double d_79050) { Globals& G = *now_; 
return ({ const Value t194157[] = {glue({TX(2313), Value((67.4 - d_79050)), TX(11341), Value((67.4 - d_79050)), TX(11342), Value((67.2 - d_79050)), TX(11343), Value((65.4 - d_79050)), TX(11344), Value((65.2 - d_79050)), TX(11345), Value((65.4 - d_79050)), TX(2312), Value((86.0 + d_79050)), TX(25), Value((65.6 - d_79050)), TX(183), Value((88.6 + d_79050)), TX(11346), Value((89.0 + d_79050)), TX(8079), Value((89.2 + d_79050)), TX(11347), Value((89.0 + d_79050)), TX(25), Value((82.6 + d_79050)), TX(183), Value((87.4 + d_79050)), TX(25), Value((83.6 + d_79050)), TX(11348), Value((83.7 + d_79050)), TX(10393), Value((84.3 + d_79050)), TX(8200), Value((84.4 + d_79050)), TX(2344), Value((84.4 + d_79050))})}; call(G.sym_3368, undefined, t194157, uint32_t(1)); });
}
// dash 116134
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79131 = c[0]; 
(void)({ const Value t194697 = P14_79131; ({ const Value t194698[] = {TX(11491), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t194697, NM(154), SITE(122032), t194698, uint32_t(2)); }); });
(void)({ const Value t194699 = P14_79131; ({ const Value t194700[] = {TX(11492), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t194699, NM(192), SITE(122033), t194700, uint32_t(4)); }); });
(void)({ const Value t194701 = P14_79131; ({ const Value t194702[] = {TX(11493), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t194701, NM(192), SITE(122034), t194702, uint32_t(4)); }); });
Value H5_79132 = TX(11494);
(void)({ const Value t194703 = P14_79131; ({ const Value t194704[] = {H5_79132, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t194703, NM(154), SITE(122035), t194704, uint32_t(2)); }); });
(void)({ const Value t194705 = P14_79131; ({ const Value t194706[] = {TX(11495), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t194705, NM(192), SITE(122036), t194706, uint32_t(4)); }); });
(void)({ const Value t194707 = P14_79131; ({ const Value t194708[] = {TX(11496), Value(0.35), TX(1408), Value(0.9)}; invoke(t194707, NM(156), SITE(122037), t194708, uint32_t(4)); }); });
(void)({ const Value t194709 = P14_79131; ({ const Value t194710[] = {TX(11497), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t194709, NM(154), SITE(122038), t194710, uint32_t(2)); }); });
for (Walk t194711(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t194711.next();) { const Value t194712 = listOf(t194711.now()); Value x_79135 = element(t194712, 0.0); Value w_79136 = element(t194712, 1.0);
{
(void)({ const Value t194713 = P14_79131; ({ const Value t194714[] = {({ const Value t194715[] = {x_79135, Value((-28.0)), add(w_79136, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3436, undefined, t194715, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t194713, NM(154), SITE(122039), t194714, uint32_t(2)); }); });
(void)({ const Value t194716 = P14_79131; ({ const Value t194717[] = {({ const Value t194718[] = {x_79135, Value((-28.0)), w_79136, Value(13.4), Value(2.6)}; call(G.oct_3436, undefined, t194718, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t194716, NM(154), SITE(122040), t194717, uint32_t(2)); }); });
(void)({ const Value t194719 = P14_79131; ({ const Value t194720[] = {({ const Value t194721[] = {x_79135, Value((-28.0)), w_79136, Value(13.4), Value(2.6)}; call(G.oct_3436, undefined, t194721, uint32_t(5)); }), Value(0.25), TX(1408), Value(1.0)}; invoke(t194719, NM(156), SITE(122041), t194720, uint32_t(4)); }); });
}
}
(void)({ const Value t194722 = P14_79131; ({ const Value t194723[] = {({ const Value t194724[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194724, uint32_t(5)); }), TX(1408)}; invoke(t194722, NM(154), SITE(122042), t194723, uint32_t(2)); }); });
(void)({ const Value t194725 = P14_79131; ({ const Value t194726[] = {({ const Value t194727[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194727, uint32_t(5)); }), TX(1408)}; invoke(t194725, NM(154), SITE(122043), t194726, uint32_t(2)); }); });
for (Walk t194728(listed({Value((-26.0)), Value((-30.6))})); t194728.next();) { Value y_79137 = t194728.now();
{
(void)({ const Value t194729 = P14_79131; ({ const Value t194730[] = {({ const Value t194731[] = {Value((-27.0)), y_79137, Value(6.0), Value(3.2), Value(0.4)}; call(G.box6_3371, undefined, t194731, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t194729, NM(156), SITE(122044), t194730, uint32_t(4)); }); });
(void)({ const Value t194732 = P14_79131; ({ const Value t194733[] = {({ const Value t194734[] = {Value((-27.0)), y_79137, Value(5.0), Value(2.4), Value(0.3)}; call(G.box6_3371, undefined, t194734, uint32_t(5)); }), Value((num(y_79137) - 1.2)), add(y_79137, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t194732, NM(192), SITE(122045), t194733, uint32_t(4)); }); });
}
}
(void)({ const Value t194735 = P14_79131; ({ const Value t194736[] = {TX(11498), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t194735, NM(154), SITE(122046), t194736, uint32_t(2)); }); });
(void)({ const Value t194737 = P14_79131; ({ const Value t194738[] = {TX(11499), Value(0.25), TX(2318), Value(0.6)}; invoke(t194737, NM(156), SITE(122047), t194738, uint32_t(4)); }); });
Value O2_79133 = TX(11500);
(void)({ const Value t194739 = P14_79131; ({ const Value t194740[] = {O2_79133, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t194739, NM(154), SITE(122048), t194740, uint32_t(2)); }); });
(void)({ const Value t194741 = P14_79131; ({ const Value t194742[] = {O2_79133, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t194741, NM(156), SITE(122049), t194742, uint32_t(4)); }); });
for (Walk t194743(listed({listed({Value(27.4), Value((-23.9)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-23.9)), listed({Value(66.0), Value(40.0), Value(18.0)})}), listed({Value(27.4), Value((-26.6)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-26.6)), listed({Value(24.0), Value(60.0), Value(34.0)})})})); t194743.next();) { const Value t194744 = listOf(t194743.now()); Value x_79138 = element(t194744, 0.0); Value y_79139 = element(t194744, 1.0); Value c2_79140 = element(t194744, 2.0);
(void)({ const Value t194745 = P14_79131; ({ const Value t194746[] = {({ const Value t194747[] = {x_79138, y_79139, Value(1.7), Value(1.9), Value(0.45)}; call(G.oct_3436, undefined, t194747, uint32_t(5)); }), c2_79140, Value(0.85)}; invoke(t194745, NM(154), SITE(122050), t194746, uint32_t(3)); }); });
}
(void)({ const Value t194748 = P14_79131; ({ const Value t194749[] = {({ const Value t194750[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3370, undefined, t194750, uint32_t(3)); }), TX(1408)}; invoke(t194748, NM(154), SITE(122051), t194749, uint32_t(2)); }); });
{ double i_79141 = 0.0;
for (; (i_79141 < 7.0); (i_79141 = (i_79141 + 1.0))) {
{
double x_79142 = (27.2 + (i_79141 * 2.7)); bool g_79143 = (i_79141 < 3.0);
(void)({ const Value t194752 = P14_79131; ({ const Value t194753[] = {({ const Value t194754[] = {Value(x_79142), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3371, undefined, t194754, uint32_t(5)); }), (g_79143 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t194752, NM(154), SITE(122052), t194753, uint32_t(2)); }); });
if (g_79143) {
{
(void)({ const Value t194755 = P14_79131; ({ const Value t194756[] = {({ const Value t194757[] = {Value(x_79142), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box6_3371, undefined, t194757, uint32_t(5)); }), (truthy(i_79141) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t194755, NM(154), SITE(122053), t194756, uint32_t(2)); }); });
(void)({ const Value t194758 = P14_79131; ({ const Value t194759[] = {({ const Value t194760[] = {Value(x_79142), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box6_3371, undefined, t194760, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t194758, NM(192), SITE(122054), t194759, uint32_t(4)); }); });
}
} else {
(void)({ const Value t194761 = P14_79131; ({ const Value t194762[] = {({ const Value t194763[] = {Value(x_79142), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box6_3371, undefined, t194763, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t194761, NM(156), SITE(122055), t194762, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t194764 = P14_79131; ({ const Value t194765[] = {TX(11501), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t194764, NM(154), SITE(122056), t194765, uint32_t(2)); }); });
for (Walk t194766(listed({Value(29.0), Value(41.4)})); t194766.next();) { Value x_79144 = t194766.now();
(void)({ const Value t194767[] = {P14_79131, x_79144, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3397, undefined, t194767, uint32_t(6)); });
}
(void)({ const Value t194768 = P14_79131; ({ const Value t194769[] = {({ const Value t194770[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3371, undefined, t194770, uint32_t(5)); }), TX(1408)}; invoke(t194768, NM(154), SITE(122057), t194769, uint32_t(2)); }); });
(void)({ const Value t194771 = P14_79131; ({ const Value t194772[] = {({ const Value t194773[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box6_3371, undefined, t194773, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t194771, NM(156), SITE(122058), t194772, uint32_t(4)); }); });
(void)({ const Value t194774 = P14_79131; ({ const Value t194775[] = {TX(11502), TX(1408), Value(0.18)}; invoke(t194774, NM(154), SITE(122059), t194775, uint32_t(3)); }); });
for (Walk t194776(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t194776.next();) { const Value t194777 = listOf(t194776.now()); Value x_79145 = element(t194777, 0.0); Value y_79146 = element(t194777, 1.0); Value r_79147 = element(t194777, 2.0);
{
(void)({ const Value t194778 = P14_79131; ({ const Value t194779[] = {({ const Value t194780[] = {x_79145, y_79146, add(r_79147, Value(0.7))}; call(G.ell_3370, undefined, t194780, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t194778, NM(154), SITE(122060), t194779, uint32_t(2)); }); });
(void)({ const Value t194781 = P14_79131; ({ const Value t194782[] = {({ const Value t194783[] = {x_79145, y_79146, r_79147}; call(G.ell_3370, undefined, t194783, uint32_t(3)); }), TX(1408)}; invoke(t194781, NM(154), SITE(122061), t194782, uint32_t(2)); }); });
{ double k_79148 = (-2.0);
for (; (k_79148 < 3.0); (k_79148 = (k_79148 + 1.0))) {
(void)({ const Value t194785 = P14_79131; ({ const Value t194786[] = {glue({TX(2295), Value((num(x_79145) - std::sqrt(({ double t194788 = (num(r_79147) * num(r_79147)); (t194788 - (({ double t194787 = k_79148; (t194787 * k_79148); }) * 1.8)); })))), TX(25), add(y_79146, Value((k_79148 * 1.34))), TX(2296), add(x_79145, Value(std::sqrt(({ double t194790 = (num(r_79147) * num(r_79147)); (t194790 - (({ double t194789 = k_79148; (t194789 * k_79148); }) * 1.8)); })))), TX(25), add(y_79146, Value((k_79148 * 1.34)))}), Value(0.4), TX(2318), Value(0.7)}; invoke(t194785, NM(156), SITE(122062), t194786, uint32_t(4)); }); });
} }
(void)({ const Value t194791 = P14_79131; ({ const Value t194792[] = {({ const Value t194793[] = {x_79145, y_79146, Value(1.0)}; call(G.ell_3370, undefined, t194793, uint32_t(3)); }), TX(2318)}; invoke(t194791, NM(154), SITE(122063), t194792, uint32_t(2)); }); });
}
}
Value G14_79134 = TX(11503);
(void)({ const Value t194794 = P14_79131; ({ const Value t194795[] = {G14_79134, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t194794, NM(192), SITE(122064), t194795, uint32_t(4)); }); });
(void)({ const Value t194796 = P14_79131; ({ const Value t194797[] = {G14_79134, Value(0.4), TX(1408), Value(0.8)}; invoke(t194796, NM(156), SITE(122065), t194797, uint32_t(4)); }); });
(void)({ const Value t194798 = P14_79131; ({ const Value t194799[] = {({ const Value t194800[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box6_3371, undefined, t194800, uint32_t(5)); }), TX(1408)}; invoke(t194798, NM(154), SITE(122066), t194799, uint32_t(2)); }); });
(void)({ const Value t194801[] = {P14_79131, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3376, undefined, t194801, uint32_t(5)); });
return undefined;
}
// rear 116216
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79160 = c[0]; 
Value D9_79161 = ({ const Value t194851[] = {G.B38_3442}; call(G.sym_3368, undefined, t194851, uint32_t(1)); });
(void)({ const Value t194852 = P14_79160; ({ const Value t194853[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t194852, NM(513), SITE(122086), t194853, uint32_t(3)); }); });
(void)({ const Value t194854[] = {P14_79160, Value(106.0), Value(14.0), Value(40.0)}; call(G.under5_3374, undefined, t194854, uint32_t(4)); });
for (Walk t194855(listed({Value((-11.0)), Value(11.0)})); t194855.next();) { Value x_79168 = t194855.now();
{
(void)({ const Value t194856 = P14_79160; ({ const Value t194857[] = {({ const Value t194858[] = {x_79168, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box6_3371, undefined, t194858, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t194856, NM(192), SITE(122087), t194857, uint32_t(4)); }); });
}
}
(void)({ const Value t194859 = P14_79160; ({ const Value t194860[] = {D9_79161}; invoke(t194859, NM(154), SITE(122088), t194860, uint32_t(1)); }); });
(void)({ const Value t194861[] = {P14_79160, D9_79161, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3372, undefined, t194861, uint32_t(5)); });
(void)({ const Value t194862[] = {P14_79160, D9_79161, Value(62.0), Value(74.0), Value(84.0), TX(1339), Value(0.34)}; call(G.band4_3373, undefined, t194862, uint32_t(7)); });
(void)({ const Value t194863 = P14_79160; ({ const Value t194864[] = {TX(11504), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t194863, NM(1710), SITE(122089), t194864, uint32_t(4)); }); });
(void)({ const Value t194865 = P14_79160; ({ const Value t194866[] = {TX(11505), Value(0.5), TX(1400), Value(0.5)}; invoke(t194865, NM(1709), SITE(122090), t194866, uint32_t(4)); }); });
(void)({ const Value t194867 = P14_79160; ({ const Value t194868[] = {TX(11506), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t194867, NM(169), SITE(122091), t194868, uint32_t(2)); }); });
(void)({ const Value t194869 = P14_79160; ({ const Value t194870[] = {TX(11507), Value(0.7), TX(1407), Value(0.95)}; invoke(t194869, NM(1709), SITE(122092), t194870, uint32_t(4)); }); });
Value K_79162 = TX(11508);
(void)({ const Value t194871 = P14_79160; ({ const Value t194872[] = {({ const Value t194873[] = {K_79162}; call(G.sym_3368, undefined, t194873, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t194871, NM(192), SITE(122093), t194872, uint32_t(4)); }); });
(void)({ const Value t194874 = P14_79160; ({ const Value t194875[] = {({ const Value t194876[] = {K_79162}; call(G.sym_3368, undefined, t194876, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t194874, NM(156), SITE(122094), t194875, uint32_t(4)); }); });
Value W6_79163 = ({ const Value t194877[] = {TX(11509)}; call(G.sym_3368, undefined, t194877, uint32_t(1)); }); Value V3_79164 = ({ const Value t194878[] = {TX(11510)}; call(G.sym_3368, undefined, t194878, uint32_t(1)); });
(void)({ const Value t194879[] = {P14_79160, W6_79163, V3_79164, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3375, undefined, t194879, uint32_t(6)); });
(void)({ const Value t194880 = P14_79160; ({ const Value t194881[] = {W6_79163, Value(0.9), TX(1407), Value(0.95)}; invoke(t194880, NM(156), SITE(122095), t194881, uint32_t(4)); }); });
(void)({ const Value t194882 = P14_79160; ({ const Value t194883[] = {W6_79163, Value(0.25), TX(2299), Value(0.5)}; invoke(t194882, NM(156), SITE(122096), t194883, uint32_t(4)); }); });
for (Walk t194884(listed({Value((-10.0)), Value(10.0)})); t194884.next();) { Value x_79169 = t194884.now();
(void)({ const Value t194885 = P14_79160; ({ const Value t194886[] = {({ const Value t194887[] = {x_79169, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box6_3371, undefined, t194887, uint32_t(5)); }), TX(1407), Value((less(x_79169, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t194885, NM(154), SITE(122097), t194886, uint32_t(3)); }); });
}
Value R3_79165 = TX(11511);
(void)({ const Value t194888 = P14_79160; ({ const Value t194889[] = {R3_79165, TX(1408)}; invoke(t194888, NM(154), SITE(122098), t194889, uint32_t(2)); }); });
(void)({ const Value t194890 = P14_79160; ({ const Value t194891[] = {R3_79165, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1430), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t194890, NM(192), SITE(122099), t194891, uint32_t(4)); }); });
(void)({ const Value t194892 = P14_79160; ({ const Value t194893[] = {R3_79165, Value(0.4), TX(2299), Value(0.7)}; invoke(t194892, NM(156), SITE(122100), t194893, uint32_t(4)); }); });
(void)({ const Value t194894 = P14_79160; ({ const Value t194895[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t194894, NM(542), SITE(122101), t194895, uint32_t(4)); }); });
(void)({ const Value t194896 = P14_79160; ({ const Value t194897[] = {({ const Value t194898[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box6_3371, undefined, t194898, uint32_t(5)); }), TX(1407)}; invoke(t194896, NM(154), SITE(122102), t194897, uint32_t(2)); }); });
(void)({ const Value t194899 = P14_79160; ({ const Value t194900[] = {TX(2329), ({ const Value t194901[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box6_3371, undefined, t194901, uint32_t(5)); })}; invoke(t194899, NM(217), SITE(122103), t194900, uint32_t(2)); }); });
Value L2_79166 = TX(11512);
(void)({ const Value t194902 = P14_79160; ({ const Value t194903[] = {L2_79166, TX(1407)}; invoke(t194902, NM(169), SITE(122104), t194903, uint32_t(2)); }); });
(void)({ const Value t194904 = P14_79160; ({ const Value t194905[] = {L2_79166, Value(0.4), TX(2299), Value(0.75)}; invoke(t194904, NM(1709), SITE(122105), t194905, uint32_t(4)); }); });
(void)({ const Value t194906 = P14_79160; ({ const Value t194907[] = {TX(23), TX(11513), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t194906, NM(217), SITE(122106), t194907, uint32_t(3)); }); });
(void)({ const Value t194908 = P14_79160; ({ const Value t194909[] = {TX(1711), TX(11514), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t194908, NM(217), SITE(122107), t194909, uint32_t(3)); }); });
(void)({ const Value t194910 = P14_79160; ({ const Value t194911[] = {({ const Value t194912[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3370, undefined, t194912, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t194910, NM(169), SITE(122108), t194911, uint32_t(2)); }); });
(void)({ const Value t194913 = P14_79160; ({ const Value t194914[] = {({ const Value t194915[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3370, undefined, t194915, uint32_t(3)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t194913, NM(1709), SITE(122109), t194914, uint32_t(4)); }); });
(void)({ const Value t194916 = P14_79160; ({ const Value t194917[] = {({ const Value t194918[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3370, undefined, t194918, uint32_t(4)); }), TX(1551), Value(0.4)}; invoke(t194916, NM(169), SITE(122110), t194917, uint32_t(3)); }); });
{ double x_79170 = 44.0;
for (; (x_79170 < 63.0); (void)(x_79170 = (x_79170 + 1.5))) {
(void)({ const Value t194920 = P14_79160; ({ const Value t194921[] = {glue({TX(2295), Value(x_79170), TX(11515), Value(x_79170), TX(11277)}), Value(0.18), TX(1408), Value(0.3)}; invoke(t194920, NM(1709), SITE(122111), t194921, uint32_t(4)); }); });
} }
Value U2_79167 = TX(11516);
(void)({ const Value t194922 = P14_79160; ({ const Value t194923[] = {U2_79167, TX(1407)}; invoke(t194922, NM(169), SITE(122112), t194923, uint32_t(2)); }); });
(void)({ const Value t194924 = P14_79160; ({ const Value t194925[] = {U2_79167, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.3), TX(2318), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t194924, NM(1710), SITE(122113), t194925, uint32_t(4)); }); });
(void)({ const Value t194926 = P14_79160; ({ const Value t194927[] = {U2_79167, Value(0.4), TX(2299), Value(0.7)}; invoke(t194926, NM(1709), SITE(122114), t194927, uint32_t(4)); }); });
(void)({ const Value t194928[] = {P14_79160, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3444, undefined, t194928, uint32_t(4)); });
(void)({ const Value t194929 = P14_79160; ({ const Value t194930[] = {TX(11517), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t194929, NM(1710), SITE(122115), t194930, uint32_t(4)); }); });
for (Walk t194931(listed({Value((-11.0)), Value(11.0)})); t194931.next();) { Value x_79171 = t194931.now();
(void)({ const Value t194932 = P14_79160; ({ const Value t194933[] = {x_79171, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t194932, NM(709), SITE(122116), t194933, uint32_t(5)); }); });
}
return undefined;
}
// front 116494
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79234 = c[0]; 
Value D9_79235 = ({ const Value t195362[] = {G.F39_3438}; call(G.sym_3368, undefined, t195362, uint32_t(1)); });
(void)({ const Value t195363 = P14_79234; ({ const Value t195364[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t195363, NM(513), SITE(122292), t195364, uint32_t(3)); }); });
(void)({ const Value t195365 = P14_79234; ({ const Value t195366[] = {TX(11604), TX(1400)}; invoke(t195365, NM(169), SITE(122293), t195366, uint32_t(2)); }); });
(void)({ const Value t195367 = P14_79234; ({ const Value t195368[] = {TX(11602), TX(1400)}; invoke(t195367, NM(154), SITE(122294), t195368, uint32_t(2)); }); });
(void)({ const Value t195369[] = {P14_79234, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t195369, uint32_t(4)); });
(void)({ const Value t195370 = P14_79234; ({ const Value t195371[] = {D9_79235}; invoke(t195370, NM(154), SITE(122295), t195371, uint32_t(1)); }); });
(void)({ const Value t195372[] = {P14_79234, D9_79235, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3372, undefined, t195372, uint32_t(5)); });
Value W6_79236 = TX(11605);
(void)({ const Value t195373[] = {P14_79234, W6_79236, TX(11606), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t195373, uint32_t(6)); });
(void)({ const Value t195374 = P14_79234; ({ const Value t195375[] = {({ const Value t195376[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box6_3371, undefined, t195376, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195374, NM(154), SITE(122296), t195375, uint32_t(3)); }); });
(void)({ const Value t195377 = P14_79234; ({ const Value t195378[] = {TX(11607), Value(0.9), TX(1408), Value(1.0)}; invoke(t195377, NM(156), SITE(122297), t195378, uint32_t(4)); }); });
(void)({ const Value t195379 = P14_79234; ({ const Value t195380[] = {({ const Value t195381[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t195381, uint32_t(3)); }), TX(1408)}; invoke(t195379, NM(154), SITE(122298), t195380, uint32_t(2)); }); });
(void)({ const Value t195382 = P14_79234; ({ const Value t195383[] = {({ const Value t195384[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3370, undefined, t195384, uint32_t(3)); }), TX(1408)}; invoke(t195382, NM(154), SITE(122299), t195383, uint32_t(2)); }); });
Value N8_79237 = TX(11608);
(void)({ const Value t195385 = P14_79234; ({ const Value t195386[] = {N8_79237, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t195385, NM(192), SITE(122300), t195386, uint32_t(4)); }); });
(void)({ const Value t195387 = P14_79234; ({ const Value t195388[] = {TX(11609), Value(0.5), TX(2299), Value(0.8)}; invoke(t195387, NM(1709), SITE(122301), t195388, uint32_t(4)); }); });
(void)({ const Value t195389 = P14_79234; ({ const Value t195390[] = {TX(11610), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t195389, NM(1710), SITE(122302), t195390, uint32_t(4)); }); });
(void)({ const Value t195391 = P14_79234; ({ const Value t195392[] = {TX(11611), Value(0.45), TX(1339), Value(0.6)}; invoke(t195391, NM(1709), SITE(122303), t195392, uint32_t(4)); }); });
Value V3_79238 = TX(11612);
(void)({ const Value t195393 = P14_79234; ({ const Value t195394[] = {V3_79238, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t195393, NM(169), SITE(122304), t195394, uint32_t(2)); }); });
{ double x_79243 = 5.0;
for (; (x_79243 < 30.0); (void)(x_79243 = (x_79243 + 1.5))) {
(void)({ const Value t195396 = P14_79234; ({ const Value t195397[] = {glue({TX(2295), Value(x_79243), TX(11613), Value((x_79243 + 0.4)), TX(11614)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t195396, NM(1709), SITE(122305), t195397, uint32_t(4)); }); });
} }
(void)({ const Value t195398 = P14_79234; ({ const Value t195399[] = {V3_79238, Value(0.45), TX(2299), Value(0.8)}; invoke(t195398, NM(1709), SITE(122306), t195399, uint32_t(4)); }); });
(void)({ const Value t195400 = P14_79234; ({ const Value t195401[] = {TX(11615), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t195400, NM(1710), SITE(122307), t195401, uint32_t(4)); }); });
(void)({ const Value t195402 = P14_79234; ({ const Value t195403[] = {TX(11616), Value(0.5), TX(1400), Value(0.4)}; invoke(t195402, NM(156), SITE(122308), t195403, uint32_t(4)); }); });
(void)({ const Value t195404 = P14_79234; ({ const Value t195405[] = {TX(11617), TX(1408), Value(0.85)}; invoke(t195404, NM(154), SITE(122309), t195405, uint32_t(3)); }); });
(void)({ const Value t195406 = P14_79234; ({ const Value t195407[] = {TX(11617), Value(0.4), TX(2299), Value(0.6)}; invoke(t195406, NM(156), SITE(122310), t195407, uint32_t(4)); }); });
(void)({ const Value t195408 = P14_79234; ({ const Value t195409[] = {TX(11618), Value(0.55), TX(2299), Value(0.85)}; invoke(t195408, NM(156), SITE(122311), t195409, uint32_t(4)); }); });
Value G14_79239 = TX(11619);
(void)({ const Value t195410 = P14_79234; ({ const Value t195411[] = {TX(11620), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t195410, NM(192), SITE(122312), t195411, uint32_t(4)); }); });
(void)({ const Value t195412 = P14_79234; ({ const Value t195413[] = {G14_79239, TX(1408)}; invoke(t195412, NM(154), SITE(122313), t195413, uint32_t(2)); }); });
(void)({ const Value t195414[] = {P14_79234, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_3439, undefined, t195414, uint32_t(6)); });
(void)({ const Value t195415 = P14_79234; ({ const Value t195416[] = {G14_79239, Value(0.5), TX(2299), Value(0.8)}; invoke(t195415, NM(156), SITE(122314), t195416, uint32_t(4)); }); });
(void)({ const Value t195417 = P14_79234; ({ const Value t195418[] = {TX(11621), Value(0.45), TX(2299), Value(0.7)}; invoke(t195417, NM(1709), SITE(122315), t195418, uint32_t(4)); }); });
Value L2_79240 = TX(11622);
(void)({ const Value t195419 = P14_79234; ({ const Value t195420[] = {L2_79240, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t195419, NM(169), SITE(122316), t195420, uint32_t(2)); }); });
(void)({ const Value t195421 = P14_79234; ({ const Value t195422[] = {TX(11623), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195421, NM(169), SITE(122317), t195422, uint32_t(2)); }); });
(void)({ const Value t195423 = P14_79234; ({ const Value t195424[] = {TX(11624), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t195423, NM(169), SITE(122318), t195424, uint32_t(2)); }); });
(void)({ const Value t195425 = P14_79234; ({ const Value t195426[] = {TX(166), ({ const Value t195427[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3370, undefined, t195427, uint32_t(3)); })}; invoke(t195425, NM(217), SITE(122319), t195426, uint32_t(2)); }); });
(void)({ const Value t195428 = P14_79234; ({ const Value t195429[] = {TX(8011), ({ const Value t195430[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box6_3371, undefined, t195430, uint32_t(5)); })}; invoke(t195428, NM(217), SITE(122320), t195429, uint32_t(2)); }); });
{ double x_79244 = 42.0;
for (; (x_79244 < 57.0); (void)(x_79244 = (x_79244 + 1.4))) {
(void)({ const Value t195432 = P14_79234; ({ const Value t195433[] = {glue({TX(2295), Value(x_79244), TX(11625), Value(x_79244), TX(11462)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t195432, NM(1709), SITE(122321), t195433, uint32_t(4)); }); });
} }
(void)({ const Value t195434 = P14_79234; ({ const Value t195435[] = {TX(1711), TX(11626), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t195434, NM(217), SITE(122322), t195435, uint32_t(3)); }); });
(void)({ const Value t195436 = P14_79234; ({ const Value t195437[] = {TX(11627), Value(0.5), TX(1408), Value(0.85)}; invoke(t195436, NM(1709), SITE(122323), t195437, uint32_t(4)); }); });
(void)({ const Value t195438 = P14_79234; ({ const Value t195439[] = {L2_79240, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195438, NM(1710), SITE(122324), t195439, uint32_t(4)); }); });
(void)({ const Value t195440 = P14_79234; ({ const Value t195441[] = {L2_79240, Value(0.5), TX(2299), Value(0.85)}; invoke(t195440, NM(1709), SITE(122325), t195441, uint32_t(4)); }); });
(void)({ const Value t195442 = P14_79234; ({ const Value t195443[] = {TX(11628), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195442, NM(192), SITE(122326), t195443, uint32_t(4)); }); });
(void)({ const Value t195444 = P14_79234; ({ const Value t195445[] = {TX(11629), Value(0.45), TX(2299), Value(0.7)}; invoke(t195444, NM(1709), SITE(122327), t195445, uint32_t(4)); }); });
(void)({ const Value t195446 = P14_79234; ({ const Value t195447[] = {TX(11630), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.08)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t195446, NM(1710), SITE(122328), t195447, uint32_t(4)); }); });
(void)({ const Value t195448 = P14_79234; ({ const Value t195449[] = {TX(11631), Value(0.4), TX(2299), Value(0.5)}; invoke(t195448, NM(1709), SITE(122329), t195449, uint32_t(4)); }); });
Value O2_79241 = TX(11632);
(void)({ const Value t195450 = P14_79234; ({ const Value t195451[] = {O2_79241, TX(1408)}; invoke(t195450, NM(169), SITE(122330), t195451, uint32_t(2)); }); });
(void)({ const Value t195452[] = {P14_79234, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_3439, undefined, t195452, uint32_t(6)); });
(void)({ const Value t195453 = P14_79234; ({ const Value t195454[] = {O2_79241, Value(0.45), TX(2299), Value(0.8)}; invoke(t195453, NM(1709), SITE(122331), t195454, uint32_t(4)); }); });
(void)({ const Value t195455 = P14_79234; ({ const Value t195456[] = {({ const Value t195457[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195457, uint32_t(3)); }), TX(1400)}; invoke(t195455, NM(169), SITE(122332), t195456, uint32_t(2)); }); });
(void)({ const Value t195458 = P14_79234; ({ const Value t195459[] = {({ const Value t195460[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195460, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t195458, NM(1709), SITE(122333), t195459, uint32_t(4)); }); });
(void)({ const Value t195461 = P14_79234; ({ const Value t195462[] = {({ const Value t195463[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3370, undefined, t195463, uint32_t(3)); }), TX(1408)}; invoke(t195461, NM(169), SITE(122334), t195462, uint32_t(2)); }); });
(void)({ const Value t195464 = P14_79234; ({ const Value t195465[] = {({ const Value t195466[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3370, undefined, t195466, uint32_t(3)); }), TX(1407)}; invoke(t195464, NM(169), SITE(122335), t195465, uint32_t(2)); }); });
(void)({ const Value t195467 = P14_79234; ({ const Value t195468[] = {({ const Value t195469[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195469, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t195467, NM(169), SITE(122336), t195468, uint32_t(2)); }); });
(void)({ const Value t195470 = P14_79234; ({ const Value t195471[] = {({ const Value t195472[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195472, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t195470, NM(1710), SITE(122337), t195471, uint32_t(4)); }); });
(void)({ const Value t195473 = P14_79234; ({ const Value t195474[] = {TX(11633), Value(0.25), TX(2318), Value(0.6)}; invoke(t195473, NM(1709), SITE(122338), t195474, uint32_t(4)); }); });
(void)({ const Value t195475 = P14_79234; ({ const Value t195476[] = {({ const Value t195477[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3370, undefined, t195477, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t195475, NM(1709), SITE(122339), t195476, uint32_t(4)); }); });
Value M6_79242 = TX(11634);
(void)({ const Value t195478 = P14_79234; ({ const Value t195479[] = {M6_79242, TX(1408)}; invoke(t195478, NM(154), SITE(122340), t195479, uint32_t(2)); }); });
(void)({ const Value t195480 = P14_79234; ({ const Value t195481[] = {({ const Value t195482[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box6_3371, undefined, t195482, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t195480, NM(192), SITE(122341), t195481, uint32_t(4)); }); });
{ double y_79245 = 31.0;
for (; (y_79245 < 45.0); (void)(y_79245 = (y_79245 + 1.2))) {
(void)({ const Value t195484 = P14_79234; ({ const Value t195485[] = {glue({TX(11635), Value(y_79245), TX(11636), Value(y_79245)}), Value(0.4), TX(1408), Value(0.7)}; invoke(t195484, NM(156), SITE(122342), t195485, uint32_t(4)); }); });
} }
(void)({ const Value t195486[] = {P14_79234, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_3439, undefined, t195486, uint32_t(8)); });
(void)({ const Value t195487 = P14_79234; ({ const Value t195488[] = {M6_79242, Value(0.5), TX(2299), Value(0.8)}; invoke(t195487, NM(156), SITE(122343), t195488, uint32_t(4)); }); });
(void)({ const Value t195489 = P14_79234; ({ const Value t195490[] = {TX(11637), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195489, NM(1710), SITE(122344), t195490, uint32_t(4)); }); });
(void)({ const Value t195491 = P14_79234; ({ const Value t195492[] = {TX(11638), Value(0.35), TX(2299), Value(0.5)}; invoke(t195491, NM(1709), SITE(122345), t195492, uint32_t(4)); }); });
(void)({ const Value t195493 = P14_79234; ({ const Value t195494[] = {TX(11639), Value(0.55), TX(2299), Value(0.75)}; invoke(t195493, NM(156), SITE(122346), t195494, uint32_t(4)); }); });
(void)({ const Value t195495 = P14_79234; ({ const Value t195496[] = {TX(11640), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195495, NM(192), SITE(122347), t195496, uint32_t(4)); }); });
(void)({ const Value t195497 = P14_79234; ({ const Value t195498[] = {TX(11641), TX(1408)}; invoke(t195497, NM(169), SITE(122348), t195498, uint32_t(2)); }); });
(void)({ const Value t195499 = P14_79234; ({ const Value t195500[] = {TX(11642), Value(0.5), TX(1400), Value(0.9)}; invoke(t195499, NM(1709), SITE(122349), t195500, uint32_t(4)); }); });
for (Walk t195501(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t195501.next();) { Value y_79246 = t195501.now();
(void)({ const Value t195502 = P14_79234; ({ const Value t195503[] = {glue({TX(11643), y_79246, TX(11644), add(y_79246, Value(0.3)), TX(11644), add(y_79246, Value(2.2)), TX(11645), add(y_79246, Value(1.8)), TX(2297)}), TX(1408), Value(0.85)}; invoke(t195502, NM(169), SITE(122350), t195503, uint32_t(3)); }); });
}
(void)({ const Value t195504 = P14_79234; ({ const Value t195505[] = {({ const Value t195506[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t195506, uint32_t(5)); }), TX(1408)}; invoke(t195504, NM(154), SITE(122351), t195505, uint32_t(2)); }); });
(void)({ const Value t195507 = P14_79234; ({ const Value t195508[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t195507, NM(542), SITE(122352), t195508, uint32_t(4)); }); });
(void)({ const Value t195509 = P14_79234; ({ const Value t195510[] = {({ const Value t195511[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3370, undefined, t195511, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t195509, NM(169), SITE(122353), t195510, uint32_t(2)); }); });
return undefined;
}
// draw 119433
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80061 = c[0]; Value L2_80062 = c[1]; Value X_80063 = c[2]; 
const Value t200888 = listOf(({ const Value t200887[] = {P14_80061, L2_80062, X_80063, made(SHAPE(1901), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3494, undefined, t200887, uint32_t(4)); })); Value x_80064 = element(t200888, 0.0); Value y_80065 = element(t200888, 1.0);
(void)({ const Value t200889[] = {P14_80061, ({ const Value t200890[] = {Value((num(x_80064) * 0.6)), Value(0.0), Value((num(x_80064) * 0.36)), Value((num(y_80065) - 3.0))}; call(G.two5_3491, undefined, t200890, uint32_t(4)); }), Value(0.24)}; call(G.fold_3485, undefined, t200889, uint32_t(3)); });
return undefined;
}
// function 120750
Value w13699(const Call& c) { (void)c;   Box* L2_80710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_80711 = c.fn->held_()[1]; const Value m3_80712 = c.fn->held_()[2];  Value e_80715 = c[0]; Value i_80716 = c[1]; 
Value q2_80717 = ({ const Value t202594 = L2_80710->v; ({ const Value t202595[] = {e_80715}; invoke(t202594, NM(229), SITE(125372), t202595, uint32_t(1)); }); });
{ double k_80718 = 0.0;
for (; (k_80718 < 3.0); (k_80718 = (k_80718 + 1.0))) {
(void)({ double t202600 = ({ double t202598 = (num(i_80716) * 4.0); (t202598 + k_80718); }); ({ const double t202599 = (({ Value t202597 = element(q2_80717, k_80718); (num(t202597) - num(element(z_80711, k_80718))); }) / 255.0); put(m3_80712, Value(t202600), Value(t202599)); t202599; }); });
} }
return undefined;
}
// function 121770
Value w13767(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81241 = c.fn->held_()[0]; const Value H5_81218 = c.fn->held_()[1];   
return ({ const Value t204126[] = {({ Obj* t204127 = object(2); copyInto(t204127, o_81241); t204127->put(NM(85), Value(1.0)); Value{t204127}; }), H5_81218}; call(G.stands2_3579, undefined, t204126, uint32_t(2)); });
}
// side7 123945
Value f14020(double k_82663, Value o_82664, Value base9_82654, Value uf_82644, Value ut_82646, Value wf_82648, Value wt_82649, Value bow4_82651, Value vf_82645, double H5_82652) { if (missing(o_82664)) o_82664 = Value(0.0); 
return ({ const Value t207437 = listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.35)}); ({ const Value t207438[] = {Value(function(w14021, "", 1, {Value(k_82663), o_82664, base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, Value(H5_82652)}, 2))}; invoke(t207437, NM(41), SITE(129590), t207438, uint32_t(1)); }); });
}
// crank 124020
Value w14036(const Call& c) { (void)c;     Value D9_82739 = c[0]; Value b_82740 = c[1]; Value h4_82741 = c[2]; Value x_82742 = c[3]; Value y_82743 = c[4]; Value t207568 = c[5]; if (t207568.undef()) t207568 = TX(2336); Value col_82744 = t207568; 
(void)({ const Value t207569 = D9_82739; ({ const Value t207570[] = {({ const Value t207571 = D9_82739; ({ const Value t207572[] = {b_82740, h4_82741, Value(2.4)}; invoke(t207571, NM(40), SITE(129680), t207572, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207569, NM(154), SITE(129681), t207570, uint32_t(4)); }); });
(void)({ const Value t207573 = D9_82739; ({ const Value t207574[] = {({ const Value t207575 = D9_82739; ({ const Value t207576[] = {b_82740, h4_82741, Value(2.4)}; invoke(t207575, NM(40), SITE(129682), t207576, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t207573, NM(306), SITE(129683), t207574, uint32_t(5)); }); });
(void)({ const Value t207577 = D9_82739; ({ const Value t207578[] = {listed({listed({b_82740, h4_82741}), listed({add(b_82740, x_82742), add(h4_82741, y_82743)})}), Value(1.7), col_82744, Value(1.0), Value(3.0)}; invoke(t207577, NM(156), SITE(129684), t207578, uint32_t(5)); }); });
(void)({ const Value t207579 = D9_82739; ({ const Value t207580[] = {listed({listed({Value((num(b_82740) - 0.3)), h4_82741}), listed({Value((num(add(b_82740, x_82742)) - 0.3)), add(h4_82741, y_82743)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t207579, NM(156), SITE(129685), t207580, uint32_t(5)); }); });
(void)({ const Value t207581 = D9_82739; ({ const Value t207582[] = {({ const Value t207583 = D9_82739; ({ const Value t207584[] = {add(b_82740, x_82742), add(h4_82741, y_82743), Value(2.0)}; invoke(t207583, NM(40), SITE(129686), t207584, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207581, NM(154), SITE(129687), t207582, uint32_t(4)); }); });
(void)({ const Value t207585 = D9_82739; ({ const Value t207586[] = {({ const Value t207587 = D9_82739; ({ const Value t207588[] = {add(b_82740, x_82742), add(h4_82741, y_82743), Value(2.0)}; invoke(t207587, NM(40), SITE(129688), t207588, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t207585, NM(306), SITE(129689), t207586, uint32_t(5)); }); });
return undefined;
}
// function 124703
Value w14076(const Call& c) { (void)c;   const double m3_82854 = num(c.fn->held_()[0]);  const Value t208416 = listOf(c[0]); Value u_82857 = element(t208416, 0.0); Value v_82858 = element(t208416, 1.0); Value c2_82859 = element(t208416, 2.0); 
return listed({add(u_82857, Value(m3_82854)), v_82858, c2_82859});
}
// door 125098
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82947 = c[0]; 
(void)({ const Value t208900 = D9_82947; ({ const Value t208901[] = {TX(12942), Value(0.9), TX(1407), Value(0.95)}; invoke(t208900, NM(156), SITE(130309), t208901, uint32_t(4)); }); });
(void)({ const Value t208902 = D9_82947; ({ const Value t208903[] = {TX(12943), Value(0.3), TX(1408), Value(0.7)}; invoke(t208902, NM(156), SITE(130310), t208903, uint32_t(4)); }); });
(void)({ const Value t208904 = D9_82947; ({ const Value t208905[] = {TX(12944), Value(0.8), TX(1407), Value(0.9)}; invoke(t208904, NM(156), SITE(130311), t208905, uint32_t(4)); }); });
(void)({ const Value t208906 = D9_82947; ({ const Value t208907[] = {TX(12945), Value(0.3), TX(1408), Value(0.7)}; invoke(t208906, NM(156), SITE(130312), t208907, uint32_t(4)); }); });
(void)({ const Value t208908 = D9_82947; ({ const Value t208909[] = {({ const Value t208910 = D9_82947; ({ const Value t208911[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t208910, NM(40), SITE(130313), t208911, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208908, NM(154), SITE(130314), t208909, uint32_t(4)); }); });
(void)({ const Value t208912 = D9_82947; ({ const Value t208913[] = {TX(12946), Value(1.4), TX(1407), Value(1.0), Value(3.0)}; invoke(t208912, NM(156), SITE(130315), t208913, uint32_t(5)); }); });
(void)({ const Value t208914 = D9_82947; ({ const Value t208915[] = {TX(12947), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208914, NM(156), SITE(130316), t208915, uint32_t(5)); }); });
(void)({ const Value t208916[] = {D9_82947, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1407)}; call(G.crank4_3663, undefined, t208916, uint32_t(6)); });
(void)({ const Value t208917 = D9_82947; ({ const Value t208918[] = {TX(12948), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t208917, NM(154), SITE(130317), t208918, uint32_t(4)); }); });
(void)({ const Value t208919 = D9_82947; ({ const Value t208920[] = {TX(12949), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t208919, NM(156), SITE(130318), t208920, uint32_t(5)); }); });
return undefined;
}
// wall3 125451
Value w14122(const Call& c) { (void)c;     Value D9_83006 = c[0]; Value q2_83007 = c[1]; Value P14_83008 = c[2]; Value far6_83009 = c[3]; 
Value m3_83010 = (truthy(far6_83009) ? ({ const Value t209324 = get(q2_83007, NM(3147), SITE(130506)); !t209324.none() ? t209324 : get(q2_83007, NM(1068), SITE(130507)); }) : get(q2_83007, NM(1068), SITE(130508))); Value sail_83011 = (truthy(far6_83009) ? ({ const Value t209325 = get(q2_83007, NM(3148), SITE(130509)); !t209325.none() ? t209325 : get(q2_83007, NM(3149), SITE(130510)); }) : get(q2_83007, NM(3149), SITE(130511))); Value post2_83012 = (truthy(far6_83009) ? ({ const Value t209326 = get(q2_83007, NM(3150), SITE(130512)); !t209326.none() ? t209326 : get(q2_83007, NM(849), SITE(130513)); }) : get(q2_83007, NM(849), SITE(130514)));
if (truthy(get(q2_83007, NM(240), SITE(130515)))) {
return ({ const Value t209327 = q2_83007; ({ const Value t209328[] = {D9_83006, P14_83008, far6_83009}; invoke(t209327, NM(826), SITE(130516), t209328, uint32_t(3)); }); });
}
(void)({ Value t209330; t209330 = ({ const Value t209331 = q2_83007; const Value t209332 = get(t209331, NM(1278), SITE(130517)); if (t209332.none()) goto L209329; ({ const Value t209333[] = {D9_83006, P14_83008, far6_83009}; call(t209332, t209331, t209333, uint32_t(3)); }); }); L209329: t209330; });
if (truthy(m3_83010)) {
(void)({ const Value t209334 = D9_83006; ({ const Value t209335[] = {m3_83010}; invoke(t209334, NM(1068), SITE(130518), t209335, uint32_t(1)); }); });
}
(void)({ const Value t209336 = D9_83006; ({ const Value t209337[] = {get(q2_83007, NM(199), SITE(130519))}; invoke(t209336, NM(336), SITE(130520), t209337, uint32_t(1)); }); });
Value c2_83013 = get(P14_83008, NM(99), SITE(130521));
(void)({ const Value t209338 = c2_83013; invoke(t209338, NM(54), SITE(130522), nullptr, uint32_t(0)); });
(void)({ const Value t209339 = c2_83013; ({ const Value t209340[] = {({ const Value t209341[] = {get(D9_83006, NM(1724), SITE(130523))}; construct(global(NM(342), SITE(130524)), t209341, uint32_t(1)); })}; invoke(t209339, NM(254), SITE(130525), t209340, uint32_t(1)); }); });
if (truthy(get(q2_83007, NM(516), SITE(130526)))) {
(void)({ const Value t209342 = D9_83006; ({ Arr* t209343 = array(1); spread(t209343, get(q2_83007, NM(516), SITE(130527))); const Value t209343r = invoke(t209342, NM(516), SITE(130528), t209343->a, uint32_t(t209343->n)); keep(t209343); t209343r; }); });
}
(void)({ Value t209345; t209345 = ({ const Value t209346 = q2_83007; const Value t209347 = get(t209346, NM(826), SITE(130529)); if (t209347.none()) goto L209344; ({ const Value t209348[] = {D9_83006, P14_83008, far6_83009}; call(t209347, t209346, t209348, uint32_t(3)); }); }); L209344: t209345; });
(void)({ const Value t209349 = P14_83008; ({ const Value t209350[] = {get(D9_83006, NM(1724), SITE(130530)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1408), Value(1.0)}), listed({Value(0.45), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t209349, NM(192), SITE(130531), t209350, uint32_t(4)); }); });
(void)({ const Value t209351 = c2_83013; invoke(t209351, NM(61), SITE(130532), nullptr, uint32_t(0)); });
(void)({ const Value t209352 = D9_83006; ({ const Value t209353[] = {get(q2_83007, NM(3151), SITE(130533))}; invoke(t209352, NM(3151), SITE(130534), t209353, uint32_t(1)); }); });
(void)({ const Value t209354 = D9_83006; ({ const Value t209355[] = {get(q2_83007, NM(267), SITE(130535))}; invoke(t209354, NM(267), SITE(130536), t209355, uint32_t(1)); }); });
if (truthy(get(D9_83006, NM(240), SITE(130537)))) {
return ({ Value t209357; t209357 = ({ const Value t209358 = q2_83007; const Value t209359 = get(t209358, NM(1290), SITE(130538)); if (t209359.none()) goto L209356; ({ const Value t209360[] = {D9_83006, P14_83008, far6_83009}; call(t209359, t209358, t209360, uint32_t(3)); }); }); L209356: t209357; });
}
if (truthy(post2_83012)) {
(void)({ const Value t209361 = D9_83006; ({ Arr* t209362 = array(1); spread(t209362, post2_83012); const Value t209362r = invoke(t209361, NM(849), SITE(130539), t209362->a, uint32_t(t209362->n)); keep(t209362); t209362r; }); });
}
(void)({ const Value t209363 = D9_83006; invoke(t209363, NM(3145), SITE(130540), nullptr, uint32_t(0)); });
if (truthy(sail_83011)) {
(void)({ const Value t209364 = D9_83006; ({ Arr* t209365 = array(1); spread(t209365, sail_83011); const Value t209365r = invoke(t209364, NM(3149), SITE(130541), t209365->a, uint32_t(t209365->n)); keep(t209365); t209365r; }); });
}
(void)({ Value t209367; t209367 = ({ const Value t209368 = q2_83007; const Value t209369 = get(t209368, NM(1290), SITE(130542)); if (t209369.none()) goto L209366; ({ const Value t209370[] = {D9_83006, P14_83008, far6_83009}; call(t209369, t209368, t209370, uint32_t(3)); }); }); L209366: t209367; });
return undefined;
}
// TAU 126086
Value w14201(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU58_3706);
}
// bottles 126089
Value w14204(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_3745;
}
// plate 126127
Value w14242(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_3759;
}
// engineSize 126457
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83418 = c[0]; 
Value i_83419 = ({ const Value t210225[] = {place6_83418}; call(G.engineOf_159, undefined, t210225, uint32_t(1)); }); const Value t210227 = listOf(({ const Value t210226 = element(G.ENGINES_3730, i_83419); truthy(t210226) ? t210226 : listed({Value(4.0), TX(2392)}); })); Value n3_83420 = element(t210227, 0.0); Value k_83421 = element(t210227, 1.0); Value across2_83422 = element(t210227, 2.0); Value bank6_83423 = ((equal(k_83421, TX(2393)) || equal(k_83421, TX(2394))) ? Value((num(n3_83420) / 2.0)) : n3_83420);
return (truthy(({ const Value t210228 = across2_83422; !truthy(t210228) ? t210228 : Value(equal(k_83421, TX(2392))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_83421, TX(2412)) ? listed({Value((0.26 + (0.13 * num(n3_83420)))), Value(0.46)}) : (equal(k_83421, TX(2394)) ? listed({Value((0.3 + (0.12 * num(bank6_83423)))), Value(0.4)}) : (equal(k_83421, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_83421, TX(2393)) ? listed({Value((truthy(across2_83422) ? 0.5 : (0.26 + (0.115 * num(bank6_83423))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_83423)))), Value(0.6)}))))));
}
// function 126855
Value w14332(const Call& c) { (void)c;   const Value p_83548 = c.fn->held_()[0]; const Value l_83551 = c.fn->held_()[1];  Value q2_83552 = c[0]; Value n3_83553 = c[1]; 
return ({ const Value t210731 = p_83548; ({ const Value t210732[] = {q2_83552, Value(0.21), Value(({ double t210733 = (less(lengthOf(l_83551, SITE(131510)), Value(1.0), 1) ? 0.135 : 0.09); (t210733 - (num(n3_83553) * 0.085)); })), Value(((less(lengthOf(l_83551, SITE(131511)), Value(1.0), 1) || less(lengthOf(q2_83552, SITE(131512)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3713)}; invoke(t210731, NM(93), SITE(131513), t210732, uint32_t(5)); }); });
}
// function 126857
Value w14334(const Call& c) { (void)c;   const Value p_83554 = c.fn->held_()[0];  const Value t210736 = listOf(c[0]); Value a2_83556 = element(t210736, 0.0); Value w_83557 = element(t210736, 1.0); Value h4_83558 = element(t210736, 2.0); Value c2_83559 = element(t210736, 3.0); Value t_83560 = element(t210736, 4.0); 
(void)({ const Value t210737 = p_83554; ({ const Value t210738[] = {a2_83556, Value(0.0), w_83557, h4_83558, ({ const Value t210739 = p_83554; ({ const Value t210740[] = {a2_83556, Value(0.0), add(a2_83556, w_83557), Value(0.0), listed({Value(0.0), TX(4855)}), listed({Value(0.3), c2_83559}), listed({Value(1.0), TX(4226)})}; invoke(t210739, NM(192), SITE(131515), t210740, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t210737, NM(97), SITE(131516), t210738, uint32_t(7)); }); });
if (truthy(t_83560)) {
{
(void)({ const Value t210741 = p_83554; ({ const Value t210742[] = {add(a2_83556, Value(0.008)), Value((num(h4_83558) * 0.3)), Value((num(w_83557) - 0.016)), Value((num(h4_83558) * 0.36)), TX(3568), Value(0.0)}; invoke(t210741, NM(97), SITE(131517), t210742, uint32_t(6)); }); });
(void)({ const Value t210743 = p_83554; ({ const Value t210744[] = {t_83560, add(a2_83556, Value((num(w_83557) / 2.0))), Value((num(h4_83558) * 0.38)), Value((num(h4_83558) * 0.22)), TX(3713)}; invoke(t210743, NM(93), SITE(131518), t210744, uint32_t(5)); }); });
}
}
return undefined;
}
// mouse 126934
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value p_83599 = c[0]; Value t210861 = c[1]; if (t210861.undef()) t210861 = Value(object()); Value s2_83600 = t210861; 
double h4_83601 = ({ double t210863 = (std::sin((num(({ const Value t210862 = get(s2_83600, NM(93), SITE(131589)); truthy(t210862) ? t210862 : Value(0.0); })) * 30.0)) * 0.003); (t210863 * (truthy(get(s2_83600, NM(304), SITE(131590))) ? 1.0 : 0.0)); });
(void)({ const Value t210864 = p_83599; ({ const Value t210865[] = {TX(13153), Value(0.0), TX(13154), Value(0.006)}; invoke(t210864, NM(755), SITE(131591), t210865, uint32_t(4)); }); });
(void)({ const Value t210866 = p_83599; ({ const Value t210867[] = {glue({TX(13155), Value((0.036 + h4_83601)), TX(13156)}), TX(13157)}; invoke(t210866, NM(755), SITE(131592), t210867, uint32_t(2)); }); });
(void)({ const Value t210868 = p_83599; ({ const Value t210869[] = {Value(0.012), Value(0.036), Value(0.011), TX(13158)}; invoke(t210868, NM(80), SITE(131593), t210869, uint32_t(4)); }); });
(void)({ const Value t210870 = p_83599; ({ const Value t210871[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK21_3720, Value(0.0)}; invoke(t210870, NM(80), SITE(131594), t210871, uint32_t(5)); }); });
if (truthy(get(s2_83600, NM(2789), SITE(131595)))) {
(void)({ const Value t210872 = p_83599; ({ const Value t210873[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(13159), Value(1.0), Value(0.004)}; invoke(t210872, NM(97), SITE(131596), t210873, uint32_t(7)); }); });
}
return undefined;
}
// waveBoth 127752
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value o_83930 = c[0]; Value u_83931 = c[1]; 
(void)({ const Value t211499[] = {o_83930, Value(G.STAND2_3835), Value((-3.0)), Value((-10.0)), TX(940), TX(940)}; call(G.pose2_3851, undefined, t211499, uint32_t(6)); });
double s2_83932 = std::sin(((num(u_83931) * G.TAU60_3810) * 1.1));
(void)({ const Value t211500 = o_83930; const Value t211501 = Value(11.0); const Value t211502 = element(t211500, t211501); const Value t211503 = add(t211502, Value((0.14 * s2_83932))); put(t211500, t211501, t211503); t211503; });
(void)({ const Value t211504 = o_83930; const Value t211505 = Value(9.0); const Value t211506 = element(t211504, t211505); const Value t211507 = add(t211506, Value((0.14 * s2_83932))); put(t211504, t211505, t211507); t211507; });
(void)({ const double t211508 = 1.0; put(o_83930, Value(13.0), Value(t211508)); t211508; });
return undefined;
}
// has5 128396
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value w_84088 = c[0]; 
return ({ const Value t211924[] = {Value(function(w14486, "", 1, {w_84088}, 2))}; call(G.call2_3874, undefined, t211924, uint32_t(1)); });
}
// function 128726
Value w14515(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_84221 = c.fn->held_()[0];  Value q2_84225 = c[0]; 
return Value(less(({ const Value t212431[] = {element(q2_84225, 0.0), coat3_84221}; call(G.apart3_3858, undefined, t212431, uint32_t(2)); }), Value(125.0), 1));
}
// marshal 128732
Value w14516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84226 = c[0]; 
Value a2_84227 = ({ const Value t212432[] = {TX(2514), x_84226, Value(1.0)}; construct(G.Actor2_3859, t212432, uint32_t(3)); });
(void)({ const Value t212433 = get(self, NM(101), SITE(132689)); ({ const Value t212434[] = {a2_84227}; invoke(t212433, NM(5), SITE(132690), t212434, uint32_t(1)); }); });
return a2_84227;
}
// function 128877
Value w14534(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84331 = c.fn->held_()[0];  Value q2_84334 = c[0]; 
(void)({ Value t212828 = get(self, NM(766), SITE(132876)); ({ const double t212827 = 0.0; put(t212828, add(i_84331, Value(9.0)), Value(t212827)); t212827; }); });
(void)({ const Value t212829 = TX(1389); set(q2_84334, NM(10), t212829, SITE(132877)); t212829; });
return undefined;
}
// function 129843
Value w14580(const Call& c) { (void)c;   const Value n3_84790 = c.fn->held_()[0]; const Value x_84774 = c.fn->held_()[1]; const Value ox_84775 = c.fn->held_()[2]; const Value k_84777 = c.fn->held_()[3]; const Value y_84776 = c.fn->held_()[4];  Value p_84804 = c[0]; Value i_84805 = c[1]; 
return ({ const Value t214352 = ({ const Value t214349 = i_84805; !truthy(t214349) ? t214349 : Value(less(i_84805, Value((num(n3_84790) - 1.0)), 0)); }); !truthy(t214352) ? t214352 : ({ const Value t214350 = x_84774; ({ const Value t214351[] = {add(ox_84775, Value((num(element(p_84804, 0.0)) * num(k_84777)))), Value((num(y_84776) - ((num(element(p_84804, 1.0)) - 0.012) * num(k_84777))))}; invoke(t214350, NM(138), SITE(134294), t214351, uint32_t(2)); }); }); });
}
// at11 131829
Value w14759(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217137 = get(self, NM(204), SITE(136995)); ({ const Value t217138[] = {TX(13345)}; invoke(t217137, NM(2231), SITE(136996), t217138, uint32_t(1)); }); });
}
// alarm 132621
Value w14833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85998 = get(self, NM(907), SITE(137840));
if (truthy(({ const Value t217990 = get(n3_85998, NM(1915), SITE(137841)); !truthy(t217990) ? t217990 : Value(({ double t217989 = ({ Value t217988 = get(self, NM(93), SITE(137842)); (num(t217988) - num(get(n3_85998, NM(823), SITE(137843)))); }); (t217989 < (G.CALM4_3971 + 1.0)); })); }))) {
{
(void)({ const bool t217991 = false; set(n3_85998, NM(1915), Value(t217991), SITE(137844)); t217991; });
(void)({ const Value t217992 = get(self, NM(93), SITE(137845)); set(n3_85998, NM(3363), t217992, SITE(137846)); t217992; });
(void)({ const Value t217993 = Value(array()); set(self, NM(418), t217993, SITE(137847)); t217993; });
}
}
if (truthy(get(n3_85998, NM(1915), SITE(137848)))) {
{
(void)({ const Value t217994 = self; ({ const Value t217995[] = {Value(3.0), listed({TX(967), TX(13472)}), made(SHAPE(2065), {Value(0.5), Value(true)})}; invoke(t217994, NM(2579), SITE(137849), t217995, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_85998, NM(3363), SITE(137850)))) {
(void)({ const double t217997 = ({ Value t217996 = get(n3_85998, NM(3363), SITE(137851)); Jmax(num(t217996), num(add(get(self, NM(93), SITE(137852)), Value(2.4)))); }); set(n3_85998, NM(3363), Value(t217997), SITE(137853)); t217997; });
}
(void)({ const Value t217998 = self; ({ const Value t217999[] = {Value(3.0), Value(0.4)}; invoke(t217998, NM(1971), SITE(137854), t217999, uint32_t(2)); }); });
(void)({ const double t218000 = Jmax(num(get(self, NM(1999), SITE(137855))), 0.9); set(self, NM(1999), Value(t218000), SITE(137856)); t218000; });
(void)({ const double t218002 = Jmax(num(({ const Value t218001 = get(self, NM(1416), SITE(137857)); truthy(t218001) ? t218001 : Value(0.0); })), 9.0); set(self, NM(1416), Value(t218002), SITE(137858)); t218002; });
(void)({ const Value t218003 = self; ({ const Value t218004[] = {Value(3.0), listed({TX(967), TX(13472), TX(967)}), made(SHAPE(2065), {Value(0.8), Value(true)})}; invoke(t218003, NM(2579), SITE(137859), t218004, uint32_t(3)); }); });
(void)({ const Value t218005 = self; invoke(t218005, NM(3353), SITE(137860), nullptr, uint32_t(0)); });
return undefined;
}
// worry 132643
Value w14835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85999 = get(self, NM(907), SITE(137867));
if (truthy(({ const Value t218014 = ({ const Value t218013 = ({ const bool t218011 = (looseEqual(get(n3_85999, NM(3364), SITE(137868)), null) || !truthy(get(n3_85999, NM(1211), SITE(137869)))); t218011 ? Value(t218011) : get(n3_85999, NM(1915), SITE(137870)); }); truthy(t218013) ? t218013 : Value(({ Value t218012 = get(self, NM(93), SITE(137871)); less(t218012, get(n3_85999, NM(3364), SITE(137872)), 0); })); }); truthy(t218014) ? t218014 : Value(less(get(n3_85999, NM(3365), SITE(137873)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t218015 = n3_85999; const Value t218017 = get(t218015, NM(3365), SITE(137874)); const double t218018 = (num(t218017) + 1.0); set(t218015, NM(3365), Value(t218018), SITE(137875)); t218018; });
(void)({ const Value t218021 = ({ Value t218020 = add(get(self, NM(93), SITE(137876)), Value(5.0)); add(t218020, Value((5.0 * num(({ const Value t218019 = self; invoke(t218019, NM(1274), SITE(137877), nullptr, uint32_t(0)); }))))); }); set(n3_85999, NM(3364), t218021, SITE(137878)); t218021; });
if (({ Value t218023 = ({ const Value t218022 = self; invoke(t218022, NM(1274), SITE(137879), nullptr, uint32_t(0)); }); less(t218023, Value((0.35 + (0.5 * num(get(self, NM(3330), SITE(137880)))))), 0); })) {
(void)({ const Value t218024 = self; ({ const Value t218025[] = {Value(3.0), listed({TX(13476), TX(13477), TX(13472)}), made(SHAPE(2064), {Value(0.25)})}; invoke(t218024, NM(857), SITE(137881), t218025, uint32_t(3)); }); });
}
return undefined;
}
// hush 133007
Value w14884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t218693(({ Arr* t218694 = array(1); spread(t218694, get(self, NM(1323), SITE(138532))); Value{t218694}; })); t218693.next();) { Value v_86161 = t218693.now();
(void)({ const Value t218695 = self; ({ const Value t218696[] = {v_86161, Value(0.15)}; invoke(t218695, NM(881), SITE(138533), t218696, uint32_t(2)); }); });
}
(void)({ const Value t218697 = Value(array()); set(self, NM(418), t218697, SITE(138534)); t218697; });
if (truthy(get(self, NM(540), SITE(138535)))) {
{
(void)({ const Value t218698 = self; ({ const Value t218699[] = {get(self, NM(540), SITE(138536)), Value(0.0), Value(0.15), Value(true)}; invoke(t218698, NM(952), SITE(138537), t218699, uint32_t(4)); }); });
(void)({ const Value t218700 = null; set(self, NM(540), t218700, SITE(138538)); t218700; });
}
}
for (Keys t218701(get(self, NM(465), SITE(138539))); t218701.next();) { Value k_86162 = t218701.now();
if (truthy(get(element(get(self, NM(465), SITE(138540)), k_86162), NM(169), SITE(138541)))) {
{
(void)({ const Value t218702 = self; ({ const Value t218703[] = {get(element(get(self, NM(465), SITE(138542)), k_86162), NM(169), SITE(138543)), Value(0.0), Value(0.15), Value(true)}; invoke(t218702, NM(952), SITE(138544), t218703, uint32_t(4)); }); });
(void)({ const Value t218704 = null; set(element(get(self, NM(465), SITE(138545)), k_86162), NM(169), t218704, SITE(138546)); t218704; });
}
}
}
return undefined;
}
// ctxOk 133068
Value w14895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t218795; t218795 = ({ const Value t218796 = get(self, NM(155), SITE(138627)); if (t218796.none()) goto L218794; get(t218796, NM(3377), SITE(138628)); }); L218794: t218795; })) && !equal(get(get(get(self, NM(155), SITE(138629)), NM(3377), SITE(138630)), NM(494), SITE(138631)), TX(4274))));
}
// function 133200
Value w14910(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_86237 = c.fn->held_()[0]; const Value m3_86236 = c.fn->held_()[1];  Value buf2_86239 = c[0]; 
(void)({ const bool t218972 = false; set(b_86237, NM(822), Value(t218972), SITE(138818)); t218972; });
if (truthy(({ const Value t218977 = ({ const Value t218975 = ({ const bool t218973 = !truthy(buf2_86239); t218973 ? Value(t218973) : get(b_86237, NM(1993), SITE(138819)); }); truthy(t218975) ? t218975 : Value(!truthy(({ const Value t218974 = self; invoke(t218974, NM(3382), SITE(138820), nullptr, uint32_t(0)); }))); }); truthy(t218977) ? t218977 : Value(({ Value t218976 = get(self, NM(3377), SITE(138821)); !equal(t218976, get(get(self, NM(155), SITE(138822)), NM(3377), SITE(138823))); })); }))) {
{
(void)({ const bool t218978 = true; set(b_86237, NM(1993), Value(t218978), SITE(138824)); t218978; });
return undefined;
}
}
Value c2_86240 = get(self, NM(3377), SITE(138825)); Value s2_86241 = ({ const Value t218979 = c2_86240; invoke(t218979, NM(3401), SITE(138826), nullptr, uint32_t(0)); }); Value g_86242 = ({ const Value t218980 = c2_86240; invoke(t218980, NM(3396), SITE(138827), nullptr, uint32_t(0)); });
(void)({ const Value t218981 = buf2_86239; set(s2_86241, NM(1626), t218981, SITE(138828)); t218981; });
(void)({ const bool t218982 = true; set(s2_86241, NM(905), Value(t218982), SITE(138829)); t218982; });
(void)({ const Value t218983 = element(get(m3_86236, NM(905), SITE(138830)), 0.0); set(s2_86241, NM(3410), t218983, SITE(138831)); t218983; });
(void)({ const Value t218984 = element(get(m3_86236, NM(905), SITE(138832)), 1.0); set(s2_86241, NM(3411), t218984, SITE(138833)); t218984; });
(void)({ const double t218985 = 0.0; set(get(g_86242, NM(590), SITE(138834)), NM(470), Value(t218985), SITE(138835)); t218985; });
(void)({ const Value t218986 = s2_86241; ({ const Value t218987[] = {g_86242}; invoke(t218986, NM(3388), SITE(138836), t218987, uint32_t(1)); }); });
(void)({ const Value t218988 = g_86242; ({ const Value t218989[] = {(equal(get(buf2_86239, NM(3407), SITE(138839)), Value(1.0)) ? get(self, NM(263), SITE(138837)) : get(self, NM(508), SITE(138838)))}; invoke(t218988, NM(3388), SITE(138840), t218989, uint32_t(1)); }); });
(void)({ const Value t218990 = Value(function(w14911, "", 0, {g_86242, s2_86241}, 2)); set(s2_86241, NM(3408), t218990, SITE(138841)); t218990; });
(void)({ const Value t218991 = s2_86241; ({ const Value t218992[] = {Value(0.0), ({ Value t218996 = element(get(m3_86236, NM(905), SITE(138842)), 0.0); add(t218996, Value(({ Value t218995 = ({ const Value t218993 = self; invoke(t218993, NM(1274), SITE(138843), nullptr, uint32_t(0)); }); (num(t218995) * ({ Value t218994 = element(get(m3_86236, NM(905), SITE(138844)), 1.0); (num(t218994) - num(element(get(m3_86236, NM(905), SITE(138845)), 0.0))); })); }))); })}; invoke(t218991, NM(900), SITE(138846), t218992, uint32_t(2)); }); });
(void)({ const Value t218997 = s2_86241; set(b_86237, NM(814), t218997, SITE(138847)); t218997; });
(void)({ const Value t218998 = g_86242; set(b_86237, NM(590), t218998, SITE(138848)); t218998; });
return undefined;
}
// function 133354
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value e_86324 = c[0]; 
return Value(({ double t219481 = ({ double t219479 = ({ double t219477 = ({ Value t219474 = ({ const Value t219472[] = {e_86324, TX(13509), TX(13510)}; call(G.at9_3983, undefined, t219472, uint32_t(3)); }); (num(t219474) * num(({ Value t219473 = get(e_86324, NM(292), SITE(139142)); add(t219473, Value((0.7 * num(get(e_86324, NM(3417), SITE(139143)))))); }))); }); (t219477 * num(({ const Value t219475 = e_86324; ({ const Value t219476[] = {Value(80.0), Value(235.0)}; invoke(t219475, NM(368), SITE(139144), t219476, uint32_t(2)); }); }))); }); (t219479 * num(({ const Value t219478[] = {get(e_86324, NM(70), SITE(139145)), Value(10.0), Value(16.0)}; call(G.up3_3981, undefined, t219478, uint32_t(3)); }))); }); (t219481 * (truthy(({ const bool t219480 = equal(get(e_86324, NM(348), SITE(139146)), TX(13509)); t219480 ? Value(t219480) : get(e_86324, NM(1290), SITE(139147)); })) ? 1.0 : 0.0)); }));
}
// function 133465
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value e_86426 = c[0]; 
return Value((({ double t220226 = ({ double t220224 = ({ double t220221 = ({ Value t220219 = ({ const Value t220215 = e_86426; ({ const Value t220216[] = {TX(191)}; invoke(t220215, NM(6), SITE(139485), t220216, uint32_t(1)); }); }); (num(t220219) * (truthy(({ const Value t220217 = e_86426; ({ const Value t220218[] = {TX(137)}; invoke(t220217, NM(6), SITE(139486), t220218, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t220221 * num(({ const Value t220220[] = {e_86426, Value(10.5), Value(21.8)}; call(G.hours_3984, undefined, t220220, uint32_t(3)); }))); }); (t220224 * num(({ const Value t220222 = e_86426; ({ const Value t220223[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t220222, NM(368), SITE(139487), t220223, uint32_t(3)); }); }))); }); (t220226 * num(({ const Value t220225[] = {get(e_86426, NM(70), SITE(139488)), Value(15.0), Value(20.0)}; call(G.up3_3981, undefined, t220225, uint32_t(3)); }))); }) * 0.6));
}
// function 133491
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value e_86451 = c[0]; 
return Value((({ double t220424 = (truthy(({ const Value t220415 = ({ const Value t220411 = e_86451; ({ const Value t220412[] = {Value(2500.0)}; invoke(t220411, NM(173), SITE(139571), t220412, uint32_t(1)); }); }); truthy(t220415) ? t220415 : ({ const Value t220413 = e_86451; ({ const Value t220414[] = {TX(97)}; invoke(t220413, NM(6), SITE(139572), t220414, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t220424 * num(((equal(get(e_86451, NM(62), SITE(139581)), TX(12)) || equal(get(e_86451, NM(62), SITE(139582)), TX(19))) ? (equal(get(e_86451, NM(301), SITE(139576)), Value(365.0)) ? ({ const Value t220416[] = {get(e_86451, NM(68), SITE(139573)), Value(23.7), Value(23.95)}; call(G.up3_3981, undefined, t220416, uint32_t(3)); }) : Value((equal(get(e_86451, NM(301), SITE(139575)), Value(1.0)) ? (1.0 - num(({ const Value t220417[] = {get(e_86451, NM(68), SITE(139574)), Value(0.8), Value(1.3)}; call(G.up3_3981, undefined, t220417, uint32_t(3)); }))) : 0.0))) : (equal(get(e_86451, NM(62), SITE(139580)), TX(634)) ? Value(({ double t220422 = ({ double t220420 = (equal(get(e_86451, NM(1789), SITE(139577)), Value(6.0)) ? 1.0 : 0.0); (t220420 * num(({ const Value t220418 = e_86451; ({ const Value t220419[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t220418, NM(368), SITE(139578), t220419, uint32_t(3)); }); }))); }); (t220422 * num(({ const Value t220421[] = {e_86451, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_3984, undefined, t220421, uint32_t(4)); }))); })) : (equal(get(e_86451, NM(301), SITE(139579)), Value(185.0)) ? ({ const Value t220423[] = {e_86451, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_3984, undefined, t220423, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 133649
Value w15188(const Call& c) { (void)c;     Value e_86557 = c[0]; 
return Value(({ double t220939 = ({ Value t220936 = ({ Value t220933 = ({ const Value t220929 = e_86557; ({ const Value t220930[] = {TX(1617)}; invoke(t220929, NM(6), SITE(139837), t220930, uint32_t(1)); }); }); add(t220933, Value((0.3 * num(({ const Value t220931 = e_86557; ({ const Value t220932[] = {TX(1684)}; invoke(t220931, NM(6), SITE(139838), t220932, uint32_t(1)); }); }))))); }); (num(t220936) * num(({ const Value t220934 = e_86557; ({ const Value t220935[] = {Value(0.0), Value(5.0)}; invoke(t220934, NM(350), SITE(139839), t220935, uint32_t(2)); }); }))); }); (t220939 * num(add(Value(0.25), ({ const Value t220937 = e_86557; ({ const Value t220938[] = {Value(60.0), Value(220.0)}; invoke(t220937, NM(368), SITE(139840), t220938, uint32_t(2)); }); })))); }));
}
// function 133668
Value w15205(const Call& c) { (void)c;     Value e_86574 = c[0]; 
return Value((({ Value t221050 = ({ const Value t221046 = e_86574; ({ const Value t221047[] = {TX(7230), TX(1654)}; invoke(t221046, NM(6), SITE(139899), t221047, uint32_t(2)); }); }); (num(t221050) * num(({ const Value t221048 = e_86574; ({ const Value t221049[] = {Value((-1.0)), Value(4.0)}; invoke(t221048, NM(350), SITE(139900), t221049, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133735
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value e_86642 = c[0]; 
return Value(({ double t221521 = ({ Value t221518 = ({ Value t221516 = get(e_86642, NM(292), SITE(140162)); add(t221516, Value((0.6 * num(get(e_86642, NM(3417), SITE(140163)))))); }); (num(t221518) * num(({ const Value t221517[] = {get(e_86642, NM(70), SITE(140164)), Value(11.0), Value(17.0)}; call(G.up4_4003, undefined, t221517, uint32_t(3)); }))); }); (t221521 * num(({ const Value t221519 = e_86642; ({ const Value t221520[] = {TX(77), TX(1760), TX(1654), TX(168), TX(97), TX(7230)}; invoke(t221519, NM(6), SITE(140165), t221520, uint32_t(6)); }); }))); }));
}
// noise 134579
Value w15393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223133 = c[0]; if (t223133.undef()) t223133 = Value(object()); const Value t223134 = t223133; needObject(t223134); Value what_87054 = get(t223134, NM(140), SITE(141646)); Value t223135 = get(t223134, NM(1300), SITE(141647)); if (t223135.undef()) t223135 = Value(40.0); Value dist_87055 = t223135; Value t223136 = get(t223134, NM(707), SITE(141648)); if (t223136.undef()) t223136 = Value(0.0); Value pan3_87056 = t223136; Value t223137 = get(t223134, NM(395), SITE(141649)); if (t223137.undef()) t223137 = Value(1.0); Value level2_87057 = t223137; 
if (truthy(({ const Value t223141 = ({ const bool t223140 = (!truthy(get(self, NM(1765), SITE(141650))) || !truthy(what_87054)); t223140 ? Value(t223140) : ({ const Value t223138 = G.NOT_MINE_4028; ({ const Value t223139[] = {what_87054}; invoke(t223138, NM(10), SITE(141651), t223139, uint32_t(1)); }); }); }); truthy(t223141) ? t223141 : get(self, NM(885), SITE(141652)); }))) {
return Value(false);
}
if (equal(what_87054, TX(6449))) {
{
(void)({ const Value t223144 = ({ const Value t223142[] = {Value(({ const double t223143 = num(level2_87057); truthy(t223143) ? t223143 : 0.0; }))}; call(G.lim5_4015, undefined, t223142, uint32_t(1)); }); set(self, NM(69), t223144, SITE(141653)); t223144; });
(void)({ const Value t223145 = get(self, NM(93), SITE(141654)); set(self, NM(2731), t223145, SITE(141655)); t223145; });
return Value(true);
}
}
if (truthy(({ const bool t223146 = equal(what_87054, TX(1616)); !t223146 ? Value(t223146) : get(self, NM(1662), SITE(141656)); }))) {
{
(void)({ const Value t223147 = get(self, NM(3465), SITE(141657)); ({ const Value t223148[] = {Value((Jmax(80.0, num(dist_87055)) / G.SOUND_4018))}; invoke(t223147, NM(1170), SITE(141658), t223148, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_87054, TX(1616))) {
{
double d_87063 = Jmax(80.0, num(dist_87055)); Value k2_87064 = ((d_87063 < 900.0) ? TX(13605) : ((d_87063 < 2600.0) ? ({ Value t223150 = listed({TX(13606), TX(13607)}); element(t223150, double(i32((num(({ const Value t223149 = self; invoke(t223149, NM(1274), SITE(141659), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t223152 = listed({TX(13607), TX(13608)}); element(t223152, double(i32((num(({ const Value t223151 = self; invoke(t223151, NM(1274), SITE(141660), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_87063 > 16000.0) || ({ Value t223154 = get(self, NM(93), SITE(141661)); less(t223154, ({ const Value t223153 = get(get(self, NM(433), SITE(141662)), NM(1170), SITE(141663)); !t223153.none() ? t223153 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t223156 = get(self, NM(433), SITE(141665)); ({ const Value t223155 = add(get(self, NM(93), SITE(141664)), Value(3.0)); set(t223156, NM(1170), t223155, SITE(141666)); t223155; }); });
(void)({ const Value t223157 = get(self, NM(3465), SITE(141667)); ({ const Value t223158[] = {Value((d_87063 / G.SOUND_4018))}; invoke(t223157, NM(1170), SITE(141668), t223158, uint32_t(1)); }); });
(void)({ const Value t223159 = self; ({ const Value t223160[] = {k2_87064, Value((d_87063 / G.SOUND_4018)), Value((1.0 - (13.0 * std::log10((d_87063 / 300.0))))), made(SHAPE(2125), {Value((num(pan3_87056) * 0.5)), ({ const Value t223161[] = {Value((d_87063 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4015, undefined, t223161, uint32_t(3)); }), Value(2.0)})}; invoke(t223159, NM(3374), SITE(141669), t223160, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_87058 = element(G.SAYS_4025, what_87054);
if ((!truthy(q2_87058) || ({ Value t223163 = get(self, NM(93), SITE(141670)); less(t223163, ({ const Value t223162 = element(get(self, NM(433), SITE(141671)), what_87054); !t223162.none() ? t223162 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_87059 = ({ const Value t223164[] = {Value((1.15 - Jpow((num(get(self, NM(1739), SITE(141672))) / 95.0), 1.4)))}; call(G.lim5_4015, undefined, t223164, uint32_t(1)); });
if (less(by2_87059, Value(0.08), 0)) {
return Value(false);
}
Value all6_87060 = ({ const Value t223165 = element(q2_87058, 0.0); ({ const Value t223166[] = {Value(function(w15394, "", 1, {self}, 2))}; invoke(t223165, NM(447), SITE(141673), t223166, uint32_t(1)); }); }); Value L2_87061 = ({ const Value t223167 = all6_87060; ({ const Value t223168[] = {Value(function(w15395, "", 1, {all6_87060, what_87054, self}, 2))}; invoke(t223167, NM(4), SITE(141674), t223168, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_87061, SITE(141675)))) {
return Value(false);
}
Value k_87062 = element(L2_87061, double(i32(({ Value t223170 = ({ const Value t223169 = self; invoke(t223169, NM(1274), SITE(141676), nullptr, uint32_t(0)); }); (num(t223170) * num(lengthOf(L2_87061, SITE(141677)))); })) | i32(0.0)));
(void)({ const Value t223173 = k_87062; put(({ const Value t223172 = self; Value t223171 = get(t223172, NM(1784), SITE(141678)); if (!truthy(t223171)) { t223171 = Value(object()); set(t223172, NM(1784), t223171, SITE(141679)); } t223171; }), what_87054, t223173); t223173; });
(void)({ Value t223178 = get(self, NM(433), SITE(141682)); ({ const Value t223177 = ({ Value t223176 = get(self, NM(93), SITE(141680)); add(t223176, Value(({ Value t223175 = element(q2_87058, 2.0); (num(t223175) * (0.8 + (0.6 * num(({ const Value t223174 = self; invoke(t223174, NM(1274), SITE(141681), nullptr, uint32_t(0)); }))))); }))); }); put(t223178, what_87054, t223177); t223177; }); });
(void)({ const Value t223179 = self; ({ const Value t223180[] = {k_87062, Value((0.05 + (0.2 * num(({ const Value t223181 = self; invoke(t223181, NM(1274), SITE(141683), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_87058, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_87055)) / 10.0)))) + (20.0 * std::log10(num(by2_87059))))), made(SHAPE(2126), {pan3_87056, dist_87055, Value((equal(what_87054, TX(6452)) ? 1.0 : 0.0)), Value(({ Value t223184 = ({ const Value t223182 = element(q2_87058, 3.0); truthy(t223182) ? t223182 : Value(1.0); }); (num(t223184) * (0.96 + (0.08 * num(({ const Value t223183 = self; invoke(t223183, NM(1274), SITE(141684), nullptr, uint32_t(0)); }))))); }))})}; invoke(t223179, NM(3374), SITE(141685), t223180, uint32_t(4)); }); });
return Value(true);
}
// drop 135779
Value w15512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t224823 = add(({ const Value t224822 = get(self, NM(335), SITE(143306)); truthy(t224822) ? t224822 : Value(0.0); }), Value(1.0)); set(self, NM(335), t224823, SITE(143307)); t224823; });
(void)({ const bool t224825 = ({ const bool t224824 = false; set(self, NM(1765), Value(t224824), SITE(143308)); t224824; }); set(self, NM(2198), Value(t224825), SITE(143309)); t224825; });
(void)({ const double t224826 = 0.0; set(self, NM(896), Value(t224826), SITE(143310)); t224826; });
(void)({ const Value t224827 = Value(object()); set(self, NM(141), t224827, SITE(143311)); t224827; });
(void)({ const Value t224828 = self; invoke(t224828, NM(2241), SITE(143312), nullptr, uint32_t(0)); });
(void)({ const Value t224829 = get(self, NM(155), SITE(143313)); ({ const Value t224830[] = {TX(13622), made(SHAPE(2153), {Value(object()), Value(24000.0), Value(true)})}; invoke(t224829, NM(2174), SITE(143314), t224830, uint32_t(2)); }); });
return undefined;
}
// function 135853
Value w15532(const Call& c) { (void)c;     Value a2_87624 = c[0]; Value b_87625 = c[1]; 
return add(a2_87624, b_87625);
}
// function 136958
Value w15629(const Call& c) { (void)c;   const Value b_88084 = c.fn->held_()[0]; const Value l_88080 = c.fn->held_()[1]; const Value k_88076 = c.fn->held_()[2]; const double y_88081 = num(c.fn->held_()[3]); const double R3_88082 = num(c.fn->held_()[4]); const Value hair_88098 = c.fn->held_()[5];  Value f3_88099 = c[0]; Value pace5_88100 = c[1]; Value r_88101 = c[2]; 
double q2_88102 = ((num(({ const Value t226419[] = {Value(10.0)}; call(r_88101, undefined, t226419, uint32_t(1)); })) * 2.0) - 1.0); double L2_88103 = ({ double t226421 = Jmax(0.012, (((9.0 * num(b_88084)) * num(pace5_88100)) * 0.021)); (t226421 * (0.6 + (0.8 * num(({ const Value t226420[] = {Value(11.0)}; call(r_88101, undefined, t226420, uint32_t(1)); }))))); }); double X02_88104 = (0.1 + (num(f3_88099) * 1.15)); double a2_88105 = (num(l_88080) - (X02_88104 * num(k_88076))); double y02_88106 = ({ double t226426 = ({ double t226422 = (y_88081 + ((q2_88102 * R3_88082) * (0.82 + (0.28 * num(f3_88099))))); (t226422 - ((((num(f3_88099) * num(f3_88099)) * 0.1) * num(k_88076)) * (1.0 - q2_88102))); }); (t226426 + ({ double t226425 = (0.012 * num(k_88076)); (t226425 * std::sin(({ double t226424 = (num(f3_88099) * 9.0); (t226424 + (num(({ const Value t226423[] = {Value(12.0)}; call(r_88101, undefined, t226423, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_88107 = (((((q2_88102 * R3_88082) * 0.28) - ((((2.0 * num(f3_88099)) * 0.1) * num(k_88076)) * (1.0 - q2_88102))) / 1.15) * L2_88103); double s2_88108 = ({ double t226428 = (num(b_88084) * std::sin((M_PI * num(f3_88099)))); (t226428 * (0.35 + (0.65 * num(({ const Value t226427[] = {Value(13.0)}; call(r_88101, undefined, t226427, uint32_t(1)); }))))); });
(void)({ const Value t226429 = element(hair_88098, Jmin(2.0, double(i32((s2_88108 * 3.0)) | i32(0.0)))); ({ const Value t226430[] = {Value(a2_88105), Value(y02_88106), Value((L2_88103 * num(k_88076))), Value(dy_88107)}; invoke(t226429, NM(5), SITE(144630), t226430, uint32_t(4)); }); });
return undefined;
}
// desk 136978
Value w15631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88119 = c[0]; Value t_88120 = c[1]; 
const Value t226445 = get(self, NM(141), SITE(144638)); needObject(t226445); Value k_88121 = get(t226445, NM(107), SITE(144639)); Value X_88122 = get(t226445, NM(76), SITE(144640)); Value g_88123 = get(get(self, NM(141), SITE(144641)), NM(33), SITE(144642)); Value A3_88124 = ({ Value t226446 = G.ART_1119; element(t226446, get(self, NM(78), SITE(144643))); }); bool plane2_88125 = equal(get(get(self, NM(2108), SITE(144644)), NM(9), SITE(144645)), TX(7993)); Value l_88126 = ({ Value t226448 = ({ const Value t226447[] = {get(A3_88124, NM(507), SITE(144646))}; call(X_88122, undefined, t226447, uint32_t(1)); }); add(t226448, Value(((plane2_88125 ? 0.7 : 1.62) * num(k_88121)))); }); double B8_88127 = (num(g_88123) - (0.07 * num(k_88121)));
(void)({ Value t226449 = add(l_88126, Value((0.3 * num(k_88121)))); double t226450 = (0.48 * num(k_88121)); double t226451 = Jmax(2.0, (0.07 * num(k_88121))); f1825(x_88119, t226449, Value(B8_88127), Value(t226450), Value(t226451), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t226452 = add(l_88126, Value((0.06 * num(k_88121)))); double t226453 = (B8_88127 - (0.84 * num(k_88121))); double t226454 = (0.5 * num(k_88121)); f15632(t226452, t226453, t226454, (0.84 * num(k_88121)), TX(2371), MISSING, x_88119); });
(void)({ Value t226455 = add(l_88126, Value((0.11 * num(k_88121)))); double t226456 = (B8_88127 - (0.66 * num(k_88121))); double t226457 = (0.4 * num(k_88121)); f15632(t226455, t226456, t226457, (0.52 * num(k_88121)), TX(13686), 0.5, x_88119); });
(void)({ double t226458 = (B8_88127 - (0.9 * num(k_88121))); double t226459 = (0.64 * num(k_88121)); f15632(l_88126, t226458, t226459, (0.07 * num(k_88121)), TX(2522), MISSING, x_88119); });
(void)({ Value t226460 = add(l_88126, Value((0.27 * num(k_88121)))); double t226461 = (B8_88127 - (1.02 * num(k_88121))); double t226462 = (0.05 * num(k_88121)); double t226463 = (0.12 * num(k_88121)); f15632(t226460, t226461, t226462, t226463, G.DARK9_4059, 0.0, x_88119); });
(void)({ Value t226464 = add(l_88126, Value((0.06 * num(k_88121)))); double t226465 = (B8_88127 - (1.4 * num(k_88121))); double t226466 = (0.5 * num(k_88121)); f15632(t226464, t226465, t226466, (0.38 * num(k_88121)), TX(13687), 1.1, x_88119); });
(void)({ const Value t226467 = x_88119; invoke(t226467, NM(54), SITE(144647), nullptr, uint32_t(0)); });
(void)({ const Value t226468 = x_88119; invoke(t226468, NM(132), SITE(144648), nullptr, uint32_t(0)); });
(void)({ const Value t226469 = x_88119; ({ const Value t226470[] = {add(l_88126, Value((0.09 * num(k_88121)))), Value((B8_88127 - (1.37 * num(k_88121)))), Value((0.44 * num(k_88121))), Value((0.32 * num(k_88121)))}; invoke(t226469, NM(227), SITE(144649), t226470, uint32_t(4)); }); });
(void)({ const Value t226471 = x_88119; invoke(t226471, NM(254), SITE(144650), nullptr, uint32_t(0)); });
Value n3_88129 = ({ const Value t226472[] = {Value(({ Value t226475 = ({ const Value t226473 = get(t_88120, NM(28), SITE(144651)); truthy(t226473) ? t226473 : Value(0.0); }); (num(t226475) / num(({ const Value t226474 = get(t_88120, NM(1749), SITE(144652)); truthy(t226474) ? t226474 : Value(6000.0); }))); }))}; call(G.clamp22_4052, undefined, t226472, uint32_t(1)); });
(void)({ const Value t226476 = get(G.C_113, NM(1469), SITE(144653)); set(x_88119, NM(131), t226476, SITE(144654)); t226476; });
(void)({ const double t226477 = Jmax(1.0, (0.025 * num(k_88121))); set(x_88119, NM(135), Value(t226477), SITE(144655)); t226477; });
(void)({ const Value t226478 = x_88119; invoke(t226478, NM(132), SITE(144656), nullptr, uint32_t(0)); });
(void)({ const Value t226479 = x_88119; ({ const Value t226480[] = {add(l_88126, Value((0.1 * num(k_88121)))), Value((B8_88127 - (1.09 * num(k_88121))))}; invoke(t226479, NM(139), SITE(144657), t226480, uint32_t(2)); }); });
(void)({ const Value t226481 = x_88119; ({ const Value t226482[] = {add(l_88126, Value(((0.1 + (0.24 * num(n3_88129))) * num(k_88121)))), Value((B8_88127 - ((1.12 + (0.1 * num(n3_88129))) * num(k_88121)))), add(l_88126, Value(((0.1 + (0.42 * num(n3_88129))) * num(k_88121)))), Value((B8_88127 - ((1.09 + (0.24 * num(n3_88129))) * num(k_88121))))}; invoke(t226481, NM(322), SITE(144658), t226482, uint32_t(4)); }); });
(void)({ const Value t226483 = x_88119; invoke(t226483, NM(136), SITE(144659), nullptr, uint32_t(0)); });
(void)({ const Value t226484 = x_88119; invoke(t226484, NM(61), SITE(144660), nullptr, uint32_t(0)); });
(void)({ const Value t226485 = TX(3641); set(x_88119, NM(49), t226485, SITE(144661)); t226485; });
(void)({ const Value t226486 = x_88119; ({ const Value t226487[] = {add(l_88126, Value((0.5 * num(k_88121)))), Value((B8_88127 - (0.955 * num(k_88121)))), Value((0.1 * num(k_88121))), Value((0.055 * num(k_88121)))}; invoke(t226486, NM(235), SITE(144662), t226487, uint32_t(4)); }); });
(void)({ const Value t226488 = TX(13688); set(x_88119, NM(49), t226488, SITE(144663)); t226488; });
(void)({ const Value t226489 = x_88119; invoke(t226489, NM(132), SITE(144664), nullptr, uint32_t(0)); });
(void)({ const Value t226490 = x_88119; ({ const Value t226491[] = {add(l_88126, Value((0.55 * num(k_88121)))), Value((B8_88127 - (0.955 * num(k_88121)))), Value((0.042 * num(k_88121))), Value(M_PI), Value(G.TAU63_4053)}; invoke(t226490, NM(146), SITE(144665), t226491, uint32_t(5)); }); });
(void)({ const Value t226492 = x_88119; invoke(t226492, NM(134), SITE(144666), nullptr, uint32_t(0)); });
(void)({ const Value t226493 = (less(get(t_88120, NM(2178), SITE(144667)), Value(0.0), 1) ? TX(13167) : TX(13689)); set(x_88119, NM(49), t226493, SITE(144668)); t226493; });
(void)({ const Value t226494 = x_88119; invoke(t226494, NM(132), SITE(144669), nullptr, uint32_t(0)); });
(void)({ const Value t226495 = x_88119; ({ const Value t226496[] = {add(l_88126, Value((0.17 * num(k_88121)))), Value((B8_88127 - (0.75 * num(k_88121)))), Value(Jmax(1.0, (0.025 * num(k_88121)))), Value(0.0), Value(G.TAU63_4053)}; invoke(t226495, NM(146), SITE(144670), t226496, uint32_t(5)); }); });
(void)({ const Value t226497 = x_88119; invoke(t226497, NM(134), SITE(144671), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1621), SITE(144672)), NM(2410), SITE(144673)))) {
(void)({ const Value t226498 = self; ({ const Value t226499[] = {x_88119}; invoke(t226498, NM(1870), SITE(144674), t226499, uint32_t(1)); }); });
}
return undefined;
}
// fresh 137807
Value w15695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227621 = Value(object()); set(self, NM(1904), t227621, SITE(145767)); t227621; });
return undefined;
}
// function 138306
Value w15745(const Call& c) { (void)c;   const Value o_88686 = c.fn->held_()[0];  Value q3_88687 = c[0]; Value i2_88688 = c[1]; 
return Value((std::fabs((num(q3_88687) - num(({ const Value t228288 = element(o_88686, i2_88688); !t228288.none() ? t228288 : Value((-1.0)); })))) > 0.004));
}
// filling 138576
Value f15780(Value X_88865, double Y_88866, Value x_88774, Value fuel2_88810, Value level2_88812) { 
(void)({ const Value t228815 = TX(13770); set(x_88774, NM(49), t228815, SITE(147294)); t228815; });
(void)({ const Value t228816 = x_88774; ({ const Value t228817[] = {fuel2_88810, X_88865, Value(Y_88866)}; invoke(t228816, NM(53), SITE(147295), t228817, uint32_t(3)); }); });
(void)({ const Value t228818[] = {X_88865, Value(Y_88866)}; call(level2_88812, undefined, t228818, uint32_t(2)); });
return undefined;
}
// function 138963
Value w15821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_88982 = c[0]; 
return ({ const Value t229180 = self; ({ const Value t229181[] = {c2_88982}; invoke(t229180, NM(18), SITE(147568), t229181, uint32_t(1)); }); });
}
// on13 139189
Value f15852(double a2_89062, double b_89063, Box* s2_89056, Box* w_89057) { 
(void)(s2_89056->v = Value(Jmax(num(s2_89056->v), a2_89062)));
(void)(w_89057->v = Value(Jmax(num(w_89057->v), b_89063)));
return undefined;
}
// an 139849
Value w15871(const Call& c) { Globals& G = *now_; (void)c;     Value v_89111 = c[0]; 
return (looseEqual(v_89111, null) ? TX(3339) : ({ Value t229578 = (truthy(({ const Value t229574 = regex(TX(13833), ""); ({ const Value t229575[] = {({ const Value t229576[] = {v_89111}; call(G.sec4_4152, undefined, t229576, uint32_t(1)); })}; invoke(t229574, NM(186), SITE(147912), t229575, uint32_t(1)); }); })) ? TX(13831) : TX(13832)); add(t229578, ({ const Value t229577[] = {v_89111}; call(G.sec4_4152, undefined, t229577, uint32_t(1)); })); }));
}
// text 140696
Value w16008(const Call& c) { (void)c;      
return TX(13873);
}
// function 140866
Value w16091(const Call& c) { (void)c;     Value x_89433 = c[0]; 
return get(x_89433, NM(154), SITE(148342));
}
// finance 140951
Value w16107(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89478 = c[0]; Value id_89479 = c[1]; 
(void)({ const Value t230312[] = {s2_89478}; call(G.free2_4308, undefined, t230312, uint32_t(1)); });
Value l_89480 = ({ const Value t230313 = get(s2_89478, NM(1654), SITE(148464)); ({ const Value t230314[] = {Value(function(w16108, "", 1, {id_89479}, 2))}; invoke(t230313, NM(326), SITE(148465), t230314, uint32_t(1)); }); });
(void)({ const Value t230315[] = {l_89480, TX(13915)}; call(G.need2_4307, undefined, t230315, uint32_t(2)); });
(void)({ const Value t230316[] = {Value((((less(get(l_89480, NM(492), SITE(148466)), Value(12000.0), 3) && less(get(s2_89478, NM(18), SITE(148467)), Value(40.0), 3)) && !truthy(get(s2_89478, NM(1851), SITE(148468)))) && !({ Value t230318 = get(get(s2_89478, NM(1815), SITE(148469)), NM(3628), SITE(148470)); less(t230318, ({ const Value t230317[] = {s2_89478}; call(G.stamp2_4243, undefined, t230317, uint32_t(1)); }), 1); }))), TX(13946)}; call(G.need2_4307, undefined, t230316, uint32_t(2)); });
(void)({ const Value t230319[] = {Value(less(lengthOf(get(s2_89478, NM(1363), SITE(148471)), SITE(148472)), Value(4.0), 0)), TX(13923)}; call(G.need2_4307, undefined, t230319, uint32_t(2)); });
Value down5_89481 = ({ const Value t230320[] = {Value((num(get(l_89480, NM(492), SITE(148473))) * 0.35))}; call(G.round52_4151, undefined, t230320, uint32_t(1)); }); double rest5_89482 = (num(get(l_89480, NM(492), SITE(148474))) - num(down5_89481));
(void)({ const Value t230321[] = {s2_89478, down5_89481}; call(G.cash_4310, undefined, t230321, uint32_t(2)); });
(void)({ const Value t230322 = made(SHAPE(2243), {Value(Jround((rest5_89482 * 1.12))), Value(rest5_89482), Value(Jround((rest5_89482 * 0.006))), get(get(l_89480, NM(898), SITE(148475)), NM(1), SITE(148476))}); set(s2_89478, NM(1851), t230322, SITE(148477)); t230322; });
(void)f4391(s2_89478, Value(rest5_89482), TX(2796));
(void)({ const Value t230323 = G.A2_4311; ({ const Value t230324[] = {s2_89478, id_89479}; invoke(t230323, NM(1959), SITE(148478), t230324, uint32_t(2)); }); });
(void)({ const Value t230325[] = {s2_89478, glue({({ const Value t230326[] = {Value(rest5_89482)}; call(G.money_4150, undefined, t230326, uint32_t(1)); }), TX(13947), ({ const Value t230327[] = {get(get(s2_89478, NM(1851), SITE(148479)), NM(1789), SITE(148480))}; call(G.money_4150, undefined, t230327, uint32_t(1)); }), TX(13948)})}; call(G.note_4217, undefined, t230325, uint32_t(2)); });
return undefined;
}
// function 141055
Value w16116(const Call& c) { (void)c;     Value x_89513 = c[0]; 
return get(x_89513, NM(1784), SITE(148586));
}
// function 141330
Value w16144(const Call& c) { (void)c;   const Value c2_89610 = c.fn->held_()[0];  Value x_89613 = c[0]; 
return Value(!equal(x_89613, c2_89610));
}
// level 141598
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89679 = c[0]; Value v_89680 = c[1]; 
(void)({ const Value t231226[] = {s2_89679}; call(G.free2_4308, undefined, t231226, uint32_t(1)); });
(void)({ const Value t231228 = ({ const Value t231227[] = {Value(num(v_89680)), Value(0.0), Value(4.0)}; call(G.clamp28_4146, undefined, t231227, uint32_t(3)); }); set(s2_89679, NM(395), t231228, SITE(149150)); t231228; });
return undefined;
}
// function 142720
Value w16269(const Call& c) { Globals& G = *now_; (void)c;     Value k_89898 = c[0]; 
return ({ const Value t231936[] = {element(({ const Value t231937 = G.ROADDO_4270; ({ const Value t231938[] = {Value(function(w16270, "", 1, {k_89898}, 2))}; invoke(t231937, NM(326), SITE(149939), t231938, uint32_t(1)); }); }), 1.0)}; call(G.low6_4215, undefined, t231936, uint32_t(1)); });
}
// function 142824
Value w16361(const Call& c) { (void)c;      
return Value(0.0);
}
// h2 142826
Value w16363(const Call& c) { (void)c;     Value s2_90051 = c[0]; 
return ({ const Value t232617 = Value(toStr(({ const Value t232616 = s2_90051; !t232616.none() ? t232616 : TX(26); }))); ({ const Value t232618[] = {regex(TX(13333), "g"), Value(function(w16364, "", 1, {}, 2))}; invoke(t232617, NM(1497), SITE(150624), t232618, uint32_t(2)); }); });
}
// tune 143010
Value w16393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_90129 = c[0]; 
Value r_90130 = get(get(get(self, NM(3285), SITE(150977)), NM(616), SITE(150978)), NM(2158), SITE(150979)); Value c2_90131 = get(r_90130, NM(898), SITE(150980)); Value s2_90132 = ({ const Value t232883 = get(c2_90131, NM(150), SITE(150981)); truthy(t232883) ? t232883 : Value(object()); }); Value x_90133 = get(c2_90131, NM(1983), SITE(150982));
return ({ Obj* t232884 = object(7); copyInto(t232884, fresh4_90129); t232884->put(NM(1803), ({ const Value t232885 = get(s2_90132, NM(1803), SITE(150983)); !t232885.none() ? t232885 : Value(1.0); })); t232884->put(NM(1918), ({ const Value t232886 = get(s2_90132, NM(1918), SITE(150984)); !t232886.none() ? t232886 : Value(0.0); })); t232884->put(NM(1998), element(get(x_90133, NM(1998), SITE(150985)), 0.0)); t232884->put(NM(716), get(c2_90131, NM(716), SITE(150986))); t232884->put(NM(263), get(c2_90131, NM(263), SITE(150987))); copyInto(t232884, (truthy(({ const Value t232889 = get(r_90130, NM(385), SITE(150989)); !truthy(t232889) ? t232889 : Value(!truthy(get(r_90130, NM(1855), SITE(150990)))); })) ? made(SHAPE(2202), {({ const Value t232887 = self; ({ const Value t232888[] = {r_90130}; invoke(t232887, NM(414), SITE(150988), t232888, uint32_t(1)); }); })}) : Value(object()))); Value{t232884}; });
}
// function 143399
Value w16432(const Call& c) { (void)c;   Box* s2_90217 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90217->v = Value(Jmod((num(s2_90217->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 145049
Value w16634(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90689 = c.fn->held_()[0]; const Value G14_90688 = c.fn->held_()[1];  Value p2_90695 = c[0]; 
(void)({ const Value t234314 = p2_90695; ({ const Value t234315[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t234314, NM(281), SITE(152292), t234315, uint32_t(3)); }); });
(void)({ const Value t234316[] = {p2_90695, add(up6_90689, get(G14_90688, NM(503), SITE(152293)))}; call(G.boxstand_3725, undefined, t234316, uint32_t(2)); });
return undefined;
}
// RARE 145584
Value w16758(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_4575;
}
// function 145671
Value w16802(const Call& c) { (void)c;   const Value d_90990 = c.fn->held_()[0];  Value q2_90998 = c[0]; 
return Value((num(q2_90998) * (0.2 + (0.8 * num(d_90990)))));
}
// function 146078
Value w16819(const Call& c) { (void)c;   const Value n3_91055 = c.fn->held_()[0]; const double pk_91059 = num(c.fn->held_()[1]); const double u_91057 = num(c.fn->held_()[2]); const Value z_91056 = c.fn->held_()[3];  Value p_91060 = c[0]; 
return ({ const Value t235201 = p_91060; ({ const Value t235202[] = {Value(0.0), Value(0.0), Value(function(w16820, "", 1, {n3_91055, Value(pk_91059)}, 2)), Value(0.0), ((std::cos(u_91057) > 0.0) ? z_91056 : Value((-num(z_91056)))), z_91056}; invoke(t235201, NM(404), SITE(153047), t235202, uint32_t(6)); }); });
}
// function 146095
Value w16823(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91066 = c[0]; 
const Value t235230 = c2_91066; needObject(t235230); Value P14_91067 = get(t235230, NM(601), SITE(153071)); Value V3_91068 = get(t235230, NM(2067), SITE(153072)); Value s2_91069 = get(c2_91066, NM(81), SITE(153073));
if (equal(get(s2_91069, NM(1309), SITE(153074)), TX(3773))) {
{ Box* n3_91070 = box(Value(0.0));
for (bool t235231 = false;; t235231 = true) { if (t235231) { n3_91070 = box(n3_91070->v); (n3_91070->v = Value((num(n3_91070->v) + 1.0)));
 } if (!less(n3_91070->v, Value(5.0), 0)) break;
{
const Value t235233 = listOf(({ Value t235232 = get(c2_91066, NM(93), SITE(153075)); f46(t235232, Value(0.09), n3_91070->v, Value(7.0)); })); Value u_91071 = element(t235233, 0.0); Value r_91072 = element(t235233, 1.0); Value a2_91073 = ({ Value t235238 = ({ const Value t235234[] = {get(P14_91067, NM(37), SITE(153076)), get(P14_91067, NM(264), SITE(153077)), Value(({ double t235236 = (num(({ const Value t235235[] = {Value(1.0)}; call(r_91072, undefined, t235235, uint32_t(1)); })) * 0.8); (t235236 + (num(u_91071) * 0.2)); }))}; call(G.mix23_4510, undefined, t235234, uint32_t(3)); }); add(t235238, Value((0.2 * std::sin(num(({ Value t235237 = get(c2_91066, NM(93), SITE(153078)); add(t235237, n3_91070->v); })))))); }); double y_91074 = (3.4 * (1.0 - num(u_91071)));
(void)({ const Value t235239 = get(c2_91066, NM(571), SITE(153079)); ({ const Value t235240[] = {({ const Value t235241 = c2_91066; ({ const Value t235242[] = {a2_91073}; invoke(t235241, NM(76), SITE(153080), t235242, uint32_t(1)); }); }), Value(({ Value t235243 = get(V3_91068, NM(33), SITE(153081)); (num(t235243) - (y_91074 * num(get(V3_91068, NM(107), SITE(153082))))); })), Value(function(w16824, "", 1, {r_91072, c2_91066, Value(reinterpret_cast<uint64_t>(n3_91070), 0)}, 2))}; invoke(t235239, NM(6), SITE(153083), t235240, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 146945
Value w16916(const Call& c) { (void)c;     const Value t235940 = listOf(c[0]); Value t_91300 = element(t235940, 0.0); Value q2_91301 = element(t235940, 2.0); 
return listed({t_91300, TX(4053), q2_91301});
}
// function 147044
Value w16944(const Call& c) { (void)c;     Value p2_91375 = c[0]; 
(void)({ const Value t236161 = p2_91375; ({ const Value t236162[] = {({ const Value t236163 = global(NM(126), SITE(153720)); ({ const Value t236164[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w16945, "", 2, {}, 2))}; invoke(t236163, NM(127), SITE(153721), t236164, uint32_t(2)); }); }), TX(2431)}; invoke(t236161, NM(571), SITE(153722), t236162, uint32_t(2)); }); });
(void)({ const Value t236165 = p2_91375; ({ const Value t236166[] = {Value(0.0), Value(0.0), Value(0.011), TX(197), Value(0.0)}; invoke(t236165, NM(80), SITE(153723), t236166, uint32_t(5)); }); });
return undefined;
}
// half3 147224
Value w16981(const Call& c) { Globals& G = *now_; (void)c;     Value p_91433 = c[0]; Value t236331 = c[1]; if (t236331.undef()) t236331 = Value(0.5); Value w_91434 = t236331; 
(void)({ const Value t236332 = p_91433; ({ const Value t236333[] = {glue({TX(2295), Value(((-num(w_91434)) / 2.0)), TX(13213), Value(((-num(w_91434)) / 2.0)), TX(183), Value((num(w_91434) * 0.5)), TX(14940), Value((num(w_91434) * 0.52)), TX(1501), Value((num(w_91434) / 2.0)), TX(183), Value((num(w_91434) * 0.5)), TX(183), Value((num(w_91434) / 2.0)), TX(6195)}), TX(4170), G.INK14_4581, Value(0.01)}; invoke(t236332, NM(755), SITE(153828), t236333, uint32_t(4)); }); });
(void)({ const Value t236334 = p_91433; ({ const Value t236335[] = {glue({TX(2295), Value(((-num(w_91434)) / 2.0)), TX(13213), Value(((-num(w_91434)) / 2.0)), TX(183), Value((num(w_91434) * 0.5)), TX(14940), Value((num(w_91434) * 0.52))}), Value(0.0), TX(3785), Value(0.02)}; invoke(t236334, NM(755), SITE(153829), t236335, uint32_t(4)); }); });
for (Walk t236336(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t236336.next();) { const Value t236337 = listOf(t236336.now()); Value a2_91435 = element(t236337, 0.0); Value b_91436 = element(t236337, 1.0); Value r_91437 = element(t236337, 2.0);
(void)({ const Value t236338 = p_91433; ({ const Value t236339[] = {Value(((num(a2_91435) * num(w_91434)) * 2.0)), Value(((num(b_91436) * num(w_91434)) * 2.0)), r_91437, Value((num(r_91437) * 0.8)), TX(14941), Value(0.0)}; invoke(t236338, NM(586), SITE(153830), t236339, uint32_t(6)); }); });
}
return undefined;
}
// clutch 148810
Value w17129(const Call& c) { (void)c;     Value c2_91878 = c[0]; 
return f5191(c2_91878, TX(2551));
}
// mix 148810
Value w17130(const Call& c) { (void)c;     Value c2_91879 = c[0]; 
return f5227(({ Obj* t237349 = object(2); copyInto(t237349, c2_91879); t237349->put(NM(1313), TX(2232)); Value{t237349}; }));
}
// function 149419
Value w17226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92136 = c[0]; 
const Value t237987 = c2_92136; needObject(t237987); Value P14_92137 = get(t237987, NM(601), SITE(154939)); Value G14_92138 = get(t237987, NM(398), SITE(154940)); double a2_92139 = (num(get(G14_92138, NM(509), SITE(154941))) - 0.12); Value b_92140 = add(get(G14_92138, NM(507), SITE(154942)), Value(0.1)); Value k_92141 = ({ const Value t237988[] = {TX(925), Value((num(get(P14_92137, NM(37), SITE(154943))) - 0.5))}; construct(G.Way2_4423, t237988, uint32_t(2)); });
(void)({ const Value t237993 = ({ const Value t237991 = ({ const Value t237989 = k_92141; ({ const Value t237990[] = {Value(a2_92139), Value(1.4)}; invoke(t237989, NM(886), SITE(154944), t237990, uint32_t(2)); }); }); ({ const Value t237992[] = {Value(1.0)}; invoke(t237991, NM(613), SITE(154945), t237992, uint32_t(1)); }); }); ({ const Value t237994[] = {TX(770), Value(1.0)}; invoke(t237993, NM(890), SITE(154946), t237994, uint32_t(2)); }); });
Value t0_92142 = get(k_92141, NM(93), SITE(154947));
(void)({ const Value t237997 = ({ const Value t237995 = k_92141; ({ const Value t237996[] = {b_92140, Value(0.95)}; invoke(t237995, NM(886), SITE(154948), t237996, uint32_t(2)); }); }); ({ const Value t237998[] = {Value((-1.0))}; invoke(t237997, NM(613), SITE(154949), t237998, uint32_t(1)); }); });
Value t1_92143 = get(k_92141, NM(93), SITE(154950));
(void)({ const Value t238003 = ({ const Value t238001 = ({ const Value t237999 = k_92141; ({ const Value t238000[] = {TX(770), Value(2.8)}; invoke(t237999, NM(890), SITE(154951), t238000, uint32_t(2)); }); }); ({ const Value t238002[] = {Value((num(get(P14_92137, NM(37), SITE(154952))) - 0.5)), Value(1.6)}; invoke(t238001, NM(886), SITE(154953), t238002, uint32_t(2)); }); }); ({ const Value t238004[] = {Value(1.0)}; invoke(t238003, NM(82), SITE(154954), t238004, uint32_t(1)); }); });
return made(SHAPE(2343), {get(k_92141, NM(93), SITE(154955)), listed({listed({add(t1_92143, Value(0.5)), TX(925), TX(15102)})}), Value(array()), Value(function(w17227, "at", 1, {k_92141, t0_92142, t1_92143, Value(a2_92139)}, 2))});
}
// function 149444
Value w17231(const Call& c) { (void)c;   const Value x_92152 = c.fn->held_()[0]; const Value t_92156 = c.fn->held_()[1]; const Value t0_92154 = c.fn->held_()[2]; const bool shut3_92158 = truthy(c.fn->held_()[3]);  Value p_92159 = c[0]; 
return ({ const Value t238037 = p_92159; ({ const Value t238038[] = {Value((num(x_92152) - 0.5)), Value(0.0), Value(function(w17232, "", 1, {t_92156, t0_92154, Value(shut3_92158)}, 2))}; invoke(t238037, NM(404), SITE(154981), t238038, uint32_t(3)); }); });
}
// function 149495
Value w17248(const Call& c) { Globals& G = *now_; (void)c;     Value k_92203 = c[0]; 
return Value(equal(element(element(G.STORIES3_4671, k_92203), 0.0), TX(2710)));
}
// function 149495
Value w17249(const Call& c) { Globals& G = *now_; (void)c;     Value r_92204 = c[0]; 
return listed({r_92204, ({ const Value t238128 = global(NM(2), SITE(155051)); ({ const Value t238129[] = {({ const Value t238130 = get(element(G.OWN9_4621, r_92204), NM(3698), SITE(155052)); truthy(t238130) ? t238130 : Value(object()); })}; invoke(t238128, NM(415), SITE(155053), t238129, uint32_t(1)); }); })});
}
// take 149671
static Sleeper g17283(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_92244 = c[0]; Value file2_92245 = c[1]; Value k_92246 = c[2]; 
Value raw_92247 = (co_await Wait{({ const Value t238232 = ({ const Value t238230[] = {({ const Value t238231[] = {file2_92245, get(self, NM(799), SITE(155156))}; construct(global(NM(3011), SITE(155157)), t238231, uint32_t(2)); })}; call(global(NM(1213), SITE(155155)), undefined, t238230, uint32_t(1)); }); ({ const Value t238233[] = {Value(function(w17284, "", 1, {file2_92245}, 2))}; invoke(t238232, NM(1224), SITE(155158), t238233, uint32_t(1)); }); })}); Value rate_92248 = ({ const Value t238234 = get(d_92244, NM(1552), SITE(155159)); truthy(t238234) ? t238234 : Value(24000.0); });
(void)({ Value t238236 = get(self, NM(3700), SITE(155160)); ({ const Value t238235 = made(SHAPE(2412), {raw_92247, rate_92248, Value(0.0)}); put(t238236, k_92246, t238235); t238235; }); });
co_return undefined;
}
Value w17283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drift 150128
Value w17335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92418 = c[0]; 
return Value(({ double t238780 = ({ Value t238778 = ({ Value t238777 = ({ double t238774 = ({ Value t238773 = get(v_92418, NM(127), SITE(155618)); (num(t238773) - num(get(v_92418, NM(820), SITE(155619)))); }); add(Value(t238774), get(get(v_92418, NM(524), SITE(155620)), NM(155), SITE(155621))); }); add(t238777, ({ const Value t238776 = ({ const Value t238775 = get(get(v_92418, NM(3377), SITE(155622)), NM(3709), SITE(155623)); truthy(t238775) ? t238775 : get(get(v_92418, NM(3377), SITE(155624)), NM(3710), SITE(155625)); }); truthy(t238776) ? t238776 : Value(0.0); })); }); (num(t238778) - num(get(get(v_92418, NM(3377), SITE(155626)), NM(3378), SITE(155627)))); }); (t238780 - num(({ const Value t238779 = v_92418; invoke(t238779, NM(2526), SITE(155628), nullptr, uint32_t(0)); }))); }));
}
// hold 150203
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92429 = c[0]; Value on13_92430 = c[1]; Value t238855 = c[2]; if (t238855.undef()) t238855 = Value(0.5); Value at11_92431 = t238855; 
Value h4_92432 = element(get(self, NM(1416), SITE(155732)), k_92429);
if (truthy(({ const Value t238860 = on13_92430; !truthy(t238860) ? t238860 : Value(!truthy(({ const Value t238859 = ({ const Value t238856 = h4_92432; !truthy(t238856) ? t238856 : Value(!truthy(get(h4_92432, NM(896), SITE(155733)))); }); !truthy(t238859) ? t238859 : ({ const Value t238857 = get(self, NM(1323), SITE(155734)); ({ const Value t238858[] = {h4_92432}; invoke(t238857, NM(10), SITE(155735), t238858, uint32_t(1)); }); }); }))); }))) {
{
Value v_92433 = ({ const Value t238861 = self; ({ const Value t238862[] = {k_92429, Value(0.0), at11_92431}; invoke(t238861, NM(857), SITE(155736), t238862, uint32_t(3)); }); });
if (truthy(v_92433)) {
{
(void)({ const double t238863 = 1.0; set(get(v_92433, NM(80), SITE(155737)), NM(1344), Value(t238863), SITE(155738)); t238863; });
(void)({ const Value t238864 = v_92433; put(get(self, NM(1416), SITE(155739)), k_92429, t238864); t238864; });
}
}
}
} else {
if (truthy(({ const bool t238865 = !truthy(on13_92430); !t238865 ? Value(t238865) : h4_92432; }))) {
{
(void)eraseAt(get(self, NM(1416), SITE(155740)), k_92429);
if (truthy(({ const Value t238866 = get(self, NM(1323), SITE(155741)); ({ const Value t238867[] = {h4_92432}; invoke(t238866, NM(10), SITE(155742), t238867, uint32_t(1)); }); }))) {
{
(void)({ const Value t238868 = self; ({ const Value t238869[] = {h4_92432, Value(0.05)}; invoke(t238868, NM(881), SITE(155743), t238869, uint32_t(2)); }); });
if (equal(on13_92430, null)) {
return undefined;
}
(void)({ const Value t238870 = self; ({ const Value t238871[] = {add(k_92429, TX(2987)), Value(0.0), at11_92431}; invoke(t238870, NM(857), SITE(155744), t238871, uint32_t(3)); }); });
(void)({ const Value t238872 = self; ({ const Value t238873[] = {TX(1113), Value((-2.0)), at11_92431, Value(function(w17340, "", 0, {}, 2))}; invoke(t238872, NM(857), SITE(155745), t238873, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 150452
Value w17372(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_92508 = c.fn->held_()[0];   
return ({ Value t239299 = get(r_92508, NM(818), SITE(156165)); add(t239299, get(self, NM(3717), SITE(156166))); });
}
// S37 150544
Value w17395(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92557 = c[0]; Value t239481 = c[1]; if (t239481.undef()) t239481 = Value(0.0); Value dB_92558 = t239481; Value t239482 = c[2]; if (t239482.undef()) t239482 = Value(function(w17396, "due2", 0, {}, 2)); Value due2_92559 = t239482; 
return ({ Value t239484; t239484 = ({ const Value t239485 = get(self, NM(2052), SITE(156360)); const Value t239486 = get(t239485, NM(1982), SITE(156361)); if (t239486.none()) goto L239483; ({ const Value t239487[] = {k_92557, dB_92558, ({ const Value t239488 = self; ({ const Value t239489[] = {get(self, NM(3719), SITE(156362))}; invoke(t239488, NM(2105), SITE(156363), t239489, uint32_t(1)); }); }), due2_92559, null, Value(object())}; call(t239486, t239485, t239487, uint32_t(6)); }); }); L239483: t239484; });
}
// engineOf 150901
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value k_92782 = c[0]; 
return ({ Value t240182; t240182 = ({ const Value t240183 = element(G.KITS_161, k_92782); if (t240183.none()) goto L240181; get(t240183, NM(1780), SITE(157058)); }); L240181: t240182; });
}
// sounds 151642
Value w17584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_93073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93082 = c[0]; Value info_93083 = c[1]; 
Value f3_93084 = ({ const Value t240868[] = {null}; construct(_Film_93073->v, t240868, uint32_t(1)); }); Value l_93085 = ({ const Value t240869[] = {(equal(get(q2_93082, NM(392), SITE(157665)), TX(2708)) ? listed({TX(3905), TX(15237), TX(1113)}) : Value(array()))}; construct(global(NM(428), SITE(157666)), t240869, uint32_t(1)); });
{ try {
(void)({ const Value t240871 = f3_93084; ({ const Value t240872[] = {({ Obj* t240873 = object(2); copyInto(t240873, q2_93082); t240873->put(NM(3180), info_93083); Value{t240873}; })}; invoke(t240871, NM(1003), SITE(157667), t240872, uint32_t(1)); }); });
(void)({ const Value t240874 = f3_93084; ({ const Value t240875[] = {Value(440.0), Value(330.0)}; invoke(t240874, NM(3579), SITE(157668), t240875, uint32_t(2)); }); });
for (Walk t240876(({ const Value t240881 = get(({ const Value t240877 = q2_93082; ({ const Value t240878[] = {({ Obj* t240879 = object(3); copyInto(t240879, ({ const Value t240880 = f3_93084; invoke(t240880, NM(3377), SITE(157669), nullptr, uint32_t(0)); })); t240879->put(NM(392), get(q2_93082, NM(392), SITE(157670))); t240879->put(NM(524), get(f3_93084, NM(524), SITE(157671))); Value{t240879}; })}; invoke(t240877, NM(857), SITE(157672), t240878, uint32_t(1)); }); }), NM(2049), SITE(157673)); truthy(t240881) ? t240881 : Value(array()); })); t240876.next();) { Value c2_93086 = t240876.now();
(void)({ const Value t240882 = l_93085; ({ const Value t240883[] = {element(c2_93086, 1.0)}; invoke(t240882, NM(432), SITE(157674), t240883, uint32_t(1)); }); });
}
}
 catch (Thrown& t240870) { (void)t240870; Value e_93087 = t240870.v;
(void)({ const Value t240884 = global(NM(2151), SITE(157675)); ({ const Value t240885[] = {TX(4336), e_93087}; invoke(t240884, NM(58), SITE(157676), t240885, uint32_t(2)); }); });
} }
return l_93085;
}
// bill 153847
Value w17880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94301 = c[0]; Value n3_94302 = c[1]; 
Value c2_94303 = ({ Value t244104 = listed({listed({TX(15521), TX(15522)}), listed({TX(15616), TX(15617)}), listed({TX(15618), TX(15619)})}); element(t244104, Jmod(num(n3_94302), 3.0)); });
(void)({ const Value t244105 = p_94301; ({ const Value t244106[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t244107 = p_94301; ({ const Value t244108[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_94303, 1.0)}), listed({Value(0.5), element(c2_94303, 0.0)}), listed({Value(1.0), element(c2_94303, 1.0)})}; invoke(t244107, NM(192), SITE(160052), t244108, uint32_t(7)); }); }), TX(15620), Value(0.001), Value(0.0014)}; invoke(t244105, NM(97), SITE(160053), t244106, uint32_t(8)); }); });
(void)({ const Value t244109 = p_94301; ({ const Value t244110[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(15621), Value(0.002), Value(0.0012)}; invoke(t244109, NM(97), SITE(160054), t244110, uint32_t(8)); }); });
(void)({ const Value t244111 = p_94301; ({ const Value t244112[] = {TX(4785), Value(0.0), Value((-0.026)), Value(0.02), TX(15527)}; invoke(t244111, NM(93), SITE(160055), t244112, uint32_t(5)); }); });
(void)({ const Value t244113 = p_94301; ({ const Value t244114[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(15524), TX(15523), Value(0.001)}; invoke(t244113, NM(80), SITE(160056), t244114, uint32_t(6)); }); });
return undefined;
}
// function 154007
Value w17899(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_94354 = c.fn->held_()[0]; const double f3_94358 = num(c.fn->held_()[1]); const double g_94359 = num(c.fn->held_()[2]); const Value y02_94355 = c.fn->held_()[3]; const Value w_94356 = c.fn->held_()[4]; const Value h4_94357 = c.fn->held_()[5];  Value p2_94361 = c[0]; 
(void)({ const Value t244284 = p2_94361; ({ const Value t244285[] = {Value((((num(a2_94354) - f3_94358) - g_94359) + 0.006)), Value((((num(y02_94355) - f3_94358) - g_94359) - 0.008)), add(w_94356, Value((2.0 * (f3_94358 + g_94359)))), add(h4_94357, Value((2.0 * (f3_94358 + g_94359)))), TX(15636), Value(0.0)}; invoke(t244284, NM(97), SITE(160197), t244285, uint32_t(6)); }); });
(void)({ const Value t244286 = p2_94361; ({ const Value t244287[] = {Value(((num(a2_94354) - f3_94358) - g_94359)), Value((num(y02_94355) - f3_94358)), add(w_94356, Value((2.0 * (f3_94358 + g_94359)))), add(add(h4_94357, Value((2.0 * f3_94358))), Value(g_94359)), TX(15454), G.INK20_4882, Value(0.0), Value(0.002)}; invoke(t244286, NM(97), SITE(160198), t244287, uint32_t(8)); }); });
(void)({ const Value t244288 = p2_94361; ({ const Value t244289[] = {Value((num(a2_94354) - g_94359)), Value((num(y02_94355) - g_94359)), add(w_94356, Value((2.0 * g_94359))), add(h4_94357, Value((2.0 * g_94359))), TX(15455), G.INK20_4882, Value(0.0), Value(0.002)}; invoke(t244288, NM(97), SITE(160199), t244289, uint32_t(8)); }); });
(void)({ const Value t244290 = p2_94361; ({ const Value t244291[] = {Value((num(a2_94354) - g_94359)), add(add(y02_94355, h4_94357), Value((g_94359 * 0.6))), add(w_94356, Value((2.0 * g_94359))), Value((g_94359 * 0.4)), TX(15458), Value(0.0)}; invoke(t244290, NM(97), SITE(160200), t244291, uint32_t(6)); }); });
(void)({ const Value t244292 = p2_94361; ({ const Value t244293[] = {add(add(a2_94354, w_94356), Value((g_94359 * 0.25))), add(y02_94355, Value((num(h4_94357) * 0.46))), Value((g_94359 * 0.5)), Value(0.03), TX(15391), G.INK20_4882, Value(0.0), Value(0.0014)}; invoke(t244292, NM(97), SITE(160201), t244293, uint32_t(8)); }); });
(void)({ const Value t244294 = p2_94361; ({ const Value t244295[] = {add(add(a2_94354, w_94356), Value((g_94359 * 0.3))), Value((num(add(y02_94355, Value((num(h4_94357) * 0.46)))) - 0.045)), Value((g_94359 * 0.36)), Value(0.055), TX(1535), G.INK20_4882, Value(0.003), Value(0.0014)}; invoke(t244294, NM(97), SITE(160202), t244295, uint32_t(8)); }); });
(void)({ const Value t244296 = p2_94361; ({ const Value t244297[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(15599), Value(0.0)}; invoke(t244296, NM(97), SITE(160203), t244297, uint32_t(6)); }); });
(void)({ const Value t244298 = self; ({ const Value t244299[] = {p2_94361}; invoke(t244298, NM(1638), SITE(160204), t244299, uint32_t(1)); }); });
(void)({ const Value t244300 = self; ({ const Value t244301[] = {p2_94361}; invoke(t244300, NM(3754), SITE(160205), t244301, uint32_t(1)); }); });
(void)({ const Value t244302 = p2_94361; ({ const Value t244303[] = {element(G.NAIL_4891, 0.0), element(G.NAIL_4891, 1.0), Value(0.005), TX(13040), G.INK20_4882, Value(0.0014)}; invoke(t244302, NM(80), SITE(160206), t244303, uint32_t(6)); }); });
(void)({ const Value t244304 = p2_94361; ({ const Value t244305[] = {Value((((num(a2_94354) - f3_94358) - g_94359) - 0.012)), Value((((num(y02_94355) - f3_94358) - g_94359) - 0.006)), add(add(w_94356, Value((2.0 * (f3_94358 + g_94359)))), Value(0.024)), Value(0.02), TX(15457), G.INK20_4882, Value(0.002), Value(0.0018)}; invoke(t244304, NM(97), SITE(160207), t244305, uint32_t(8)); }); });
(void)({ const Value t244306 = p2_94361; ({ const Value t244307[] = {Value(0.66), Value(0.0), Value(function(w17900, "", 1, {}, 2))}; invoke(t244306, NM(404), SITE(160208), t244307, uint32_t(3)); }); });
return undefined;
}
// function 154087
Value w17912(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_94397 = c.fn->held_()[0]; const Value b_94395 = c.fn->held_()[1];  Value p_94419 = c[0]; 
for (Walk t244424(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t244424.next();) { const Value t244425 = listOf(t244424.now()); Value a2_94420 = element(t244425, 0.0); Value W0_94421 = element(t244425, 1.0); Value H0_94422 = element(t244425, 2.0); Value r_94423 = element(t244425, 3.0);
{
Value m3_94424 = add(a2_94420, Value((num(W0_94421) / 2.0)));
(void)({ const Value t244426 = p_94419; ({ const Value t244427[] = {listed({listed({Value((num(a2_94420) - 0.3)), Value((num(H0_94422) - 0.08))}), listed({m3_94424, add(add(H0_94422, r_94423), Value(0.08))}), listed({add(add(a2_94420, W0_94421), Value(0.3)), Value((num(H0_94422) - 0.08))}), listed({add(add(a2_94420, W0_94421), Value(0.1)), Value((num(H0_94422) - 0.05))}), listed({m3_94424, Value((num(add(H0_94422, r_94423)) - 0.5))}), listed({Value((num(a2_94420) - 0.1)), Value((num(H0_94422) - 0.05))})}), W6_94397, Value(0.0)}; invoke(t244426, NM(571), SITE(160258), t244427, uint32_t(3)); }); });
(void)({ const Value t244428 = p_94419; ({ const Value t244429[] = {Value((num(add(a2_94420, Value((num(W0_94421) * 0.68)))) - 0.04)), Value((num(add(H0_94422, Value((num(r_94423) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W6_94397, Value(0.0), Value(0.05)}; invoke(t244428, NM(97), SITE(160259), t244429, uint32_t(7)); }); });
}
}
(void)({ const Value t244430 = get(p_94419, NM(0), SITE(160260)); invoke(t244430, NM(132), SITE(160261), nullptr, uint32_t(0)); });
(void)({ const Value t244431 = get(p_94419, NM(0), SITE(160262)); ({ const Value t244432[] = {element(b_94395, 0.0), Value((-4.0))}; invoke(t244431, NM(139), SITE(160263), t244432, uint32_t(2)); }); });
{ Value a2_94425 = element(b_94395, 0.0);
for (; ({ Value t244434 = a2_94425; less(t244434, element(b_94395, 1.0), 2); }); (void)(a2_94425 = add(a2_94425, Value(0.15)))) {
(void)({ const Value t244435 = get(p_94419, NM(0), SITE(160264)); ({ const Value t244436[] = {a2_94425, Value(({ double t244437 = (0.2 + (0.05 * std::sin((num(a2_94425) * 1.7)))); (t244437 + (0.03 * std::sin((num(a2_94425) * 4.1)))); }))}; invoke(t244435, NM(138), SITE(160265), t244436, uint32_t(2)); }); });
} }
(void)({ const Value t244438 = get(p_94419, NM(0), SITE(160266)); ({ const Value t244439[] = {element(b_94395, 1.0), Value((-4.0))}; invoke(t244438, NM(138), SITE(160267), t244439, uint32_t(2)); }); });
(void)({ const Value t244440 = get(p_94419, NM(0), SITE(160268)); invoke(t244440, NM(137), SITE(160269), nullptr, uint32_t(0)); });
(void)({ Value t244444 = get(p_94419, NM(0), SITE(160271)); ({ const Value t244443 = ({ const Value t244441 = p_94419; ({ const Value t244442[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(15646)}), listed({Value(1.0), TX(15647)})}; invoke(t244441, NM(192), SITE(160270), t244442, uint32_t(6)); }); }); set(t244444, NM(49), t244443, SITE(160272)); t244443; }); });
(void)({ const Value t244445 = get(p_94419, NM(0), SITE(160273)); invoke(t244445, NM(134), SITE(160274), nullptr, uint32_t(0)); });
{ double i_94426 = 0.0;
for (; (i_94426 < 26.0); (i_94426 = (i_94426 + 1.0))) {
(void)({ const Value t244447 = p_94419; ({ const Value t244448[] = {({ const Value t244449[] = {element(b_94395, 0.0), element(b_94395, 1.0), ({ const Value t244450[] = {Value(41.0), Value(i_94426)}; call(G.hash_29, undefined, t244450, uint32_t(2)); })}; call(G.mix37_4884, undefined, t244449, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t244451[] = {Value(42.0), Value(i_94426)}; call(G.hash_29, undefined, t244451, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t244452[] = {Value(43.0), Value(i_94426)}; call(G.hash_29, undefined, t244452, uint32_t(2)); }))))), Value(0.025), TX(15648), Value(0.0)}; invoke(t244447, NM(586), SITE(160275), t244448, uint32_t(6)); }); });
} }
{ Value a2_94427 = element(b_94395, 0.0);
for (; ({ Value t244454 = a2_94427; less(t244454, element(b_94395, 1.0), 0); }); (void)(a2_94427 = add(a2_94427, Value(0.16)))) {
if (((std::fabs(num(add(a2_94427, Value(1.55)))) > 0.16) && (std::fabs((num(a2_94427) - 1.55)) > 0.12))) {
(void)({ const Value t244455 = p_94419; ({ const Value t244456[] = {a2_94427, Value(({ double t244458 = (1.14 + (0.06 * std::sin((num(a2_94427) * 3.0)))); (t244458 + (0.03 * num(({ const Value t244457[] = {Value(44.0), Value(Jround((num(a2_94427) * 9.0)))}; call(G.hash_29, undefined, t244457, uint32_t(2)); })))); })), Value(0.11), W6_94397, Value(0.0)}; invoke(t244455, NM(80), SITE(160276), t244456, uint32_t(5)); }); });
}
} }
{ double a2_94428 = std::ceil(num(element(b_94395, 0.0)));
for (; ({ double t244460 = a2_94428; less(Value(t244460), element(b_94395, 1.0), 0); }); (void)(a2_94428 = (a2_94428 + 1.5))) {
(void)({ const Value t244461 = p_94419; ({ const Value t244462[] = {Value((a2_94428 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W6_94397, Value(0.0), Value(0.04)}; invoke(t244461, NM(97), SITE(160277), t244462, uint32_t(7)); }); });
} }
for (Walk t244463(listed({Value(0.42), Value(0.92)})); t244463.next();) { Value y_94429 = t244463.now();
(void)({ const Value t244464 = p_94419; ({ const Value t244465[] = {listed({listed({element(b_94395, 0.0), y_94429}), listed({element(b_94395, 1.0), y_94429})}), W6_94397, Value(0.045)}; invoke(t244464, NM(156), SITE(160278), t244465, uint32_t(3)); }); });
}
(void)({ const Value t244466 = p_94419; ({ const Value t244467[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W6_94397, Value(0.0), Value(0.07)}; invoke(t244466, NM(97), SITE(160279), t244467, uint32_t(7)); }); });
(void)({ const Value t244468 = p_94419; ({ const Value t244469[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W6_94397, Value(0.0), Value(0.05)}; invoke(t244468, NM(97), SITE(160280), t244469, uint32_t(7)); }); });
(void)({ const Value t244470 = p_94419; ({ const Value t244471[] = {TX(15649), W6_94397, Value(0.0)}; invoke(t244470, NM(755), SITE(160281), t244471, uint32_t(3)); }); });
return undefined;
}
// function 155503
Value w18132(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95146 = c[0]; 
(void)({ const Value t246295 = p2_95146; ({ const Value t246296[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t246295, NM(281), SITE(161056), t246296, uint32_t(4)); }); });
(void)({ const Value t246297 = p2_95146; ({ const Value t246298[] = {Value(0.0), Value(0.0), Value(0.058), TX(3786), G.INK21_4904, Value(0.004)}; invoke(t246297, NM(80), SITE(161057), t246298, uint32_t(6)); }); });
(void)({ const Value t246299 = p2_95146; ({ const Value t246300[] = {Value(0.0), Value(0.0), Value(0.047), TX(15885), G.INK21_4904, Value(0.002)}; invoke(t246299, NM(80), SITE(161058), t246300, uint32_t(6)); }); });
(void)({ const Value t246301 = p2_95146; ({ const Value t246302[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3786), Value(0.013)}; invoke(t246301, NM(146), SITE(161059), t246302, uint32_t(7)); }); });
(void)({ const Value t246303 = p2_95146; ({ const Value t246304[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(15886), Value(0.004)}; invoke(t246303, NM(146), SITE(161060), t246304, uint32_t(7)); }); });
return undefined;
}
// do 155817
Value w18195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95271 = c[0]; 
Value next3_95272 = undefined;
{ try {
(void)(next3_95272 = ({ Arr* t246691 = array(2); t246691->push(get(self, NM(81), SITE(161406))); spread(t246691, a2_95271); const Value t246691r = call(G.act2_6012, undefined, t246691->a, uint32_t(t246691->n)); keep(t246691); t246691r; }));
}
 catch (Thrown& t246690) { (void)t246690; Value e_95277 = t246690.v;
(void)({ const Value t246692 = get(e_95277, NM(2314), SITE(161407)); set(self, NM(1476), t246692, SITE(161408)); t246692; });
return ({ const Value t246693 = self; ({ const Value t246694[] = {Value(true)}; invoke(t246693, NM(271), SITE(161409), t246694, uint32_t(1)); }); });
} }
Value was_95273 = get(self, NM(81), SITE(161410));
(void)({ const Value t246695 = next3_95272; set(self, NM(81), t246695, SITE(161411)); t246695; });
(void)({ const Value t246696 = self; invoke(t246696, NM(54), SITE(161412), nullptr, uint32_t(0)); });
(void)({ const Value t246697 = self; ({ const Value t246698[] = {was_95273}; invoke(t246697, NM(1980), SITE(161413), t246698, uint32_t(1)); }); });
Value show3_95274 = ({ const Value t246699 = get(self, NM(331), SITE(161414)); ({ const Value t246700[] = {a2_95271, was_95273, next3_95272}; invoke(t246699, NM(1804), SITE(161415), t246700, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t246701 = self; ({ const Value t246702[] = {element(a2_95271, 0.0), was_95273, next3_95272, show3_95274}; invoke(t246701, NM(1094), SITE(161416), t246702, uint32_t(4)); }); }), SITE(161417)))) {
(void)(show3_95274 = null);
}
(void)({ const Value t246703 = null; set(self, NM(1476), t246703, SITE(161418)); t246703; });
(void)({ const Value t246704 = null; set(self, NM(265), t246704, SITE(161419)); t246704; });
(void)({ const Value t246705 = null; set(self, NM(3765), t246705, SITE(161420)); t246705; });
Value n3_95275 = element(a2_95271, 0.0); double id_95276 = num(element(a2_95271, 1.0));
if (truthy(({ const Value t246706 = listed({TX(4303), TX(4304)}); ({ const Value t246707[] = {n3_95275}; invoke(t246706, NM(241), SITE(161421), t246707, uint32_t(1)); }); }))) {
return ({ const Value t246708 = self; ({ const Value t246709[] = {TX(2716)}; invoke(t246708, NM(3761), SITE(161422), t246709, uint32_t(1)); }); });
}
if (truthy(({ const bool t246711 = equal(n3_95275, TX(3084)); !t246711 ? Value(t246711) : ({ const Value t246710 = self; invoke(t246710, NM(1763), SITE(161423), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t246712 = self; invoke(t246712, NM(2158), SITE(161424), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t246716 = (equal(n3_95275, TX(2716)) && !truthy(get(next3_95272, NM(454), SITE(161425)))); !t246716 ? Value(t246716) : ({ Value t246714; t246714 = ({ const Value t246715 = get(next3_95272, NM(1914), SITE(161426)); if (t246715.none()) goto L246713; lengthOf(t246715, SITE(161427)); }); L246713: t246714; }); }))) {
(void)({ const Value t246717 = made(SHAPE(2535), {glue({TX(3366), get(next3_95272, NM(368), SITE(161428)), TX(183), get(next3_95272, NM(1789), SITE(161429)), TX(183), get(next3_95272, NM(72), SITE(161430))}), get(next3_95272, NM(1914), SITE(161431)), get(next3_95272, NM(1789), SITE(161432))}); set(self, NM(3765), t246717, SITE(161433)); t246717; });
}
if (truthy(({ const Value t246718 = listed({TX(4305), TX(2716), TX(14188), TX(3799), TX(2241), TX(3775), TX(3040), TX(2606), TX(2811), TX(14447)}); ({ const Value t246719[] = {n3_95275}; invoke(t246718, NM(241), SITE(161434), t246719, uint32_t(1)); }); }))) {
return ({ const Value t246720 = self; ({ const Value t246721[] = {TX(2716)}; invoke(t246720, NM(3761), SITE(161435), t246721, uint32_t(1)); }); });
}
if ((equal(n3_95275, TX(4301)) && !truthy(({ const Value t246722 = get(next3_95272, NM(1654), SITE(161436)); ({ const Value t246723[] = {Value(function(w18196, "", 1, {Value(id_95276)}, 2))}; invoke(t246722, NM(8), SITE(161437), t246723, uint32_t(1)); }); })))) {
{
(void)({ const Value t246724 = self; ({ const Value t246725[] = {TX(3347)}; invoke(t246724, NM(3761), SITE(161438), t246725, uint32_t(1)); }); });
(void)({ const Value t246728 = get(({ const Value t246726 = get(next3_95272, NM(1901), SITE(161439)); ({ const Value t246727[] = {Value((-1.0))}; invoke(t246726, NM(6), SITE(161440), t246727, uint32_t(1)); }); }), NM(93), SITE(161441)); set(self, NM(1476), t246728, SITE(161442)); t246728; });
return ({ const Value t246729 = self; ({ const Value t246730[] = {Value(true)}; invoke(t246729, NM(271), SITE(161443), t246730, uint32_t(1)); }); });
}
}
if (equal(n3_95275, TX(4301))) {
{
double x_95279 = ({ Value t246735 = get(({ const Value t246731 = get(was_95273, NM(1654), SITE(161444)); ({ const Value t246732[] = {Value(function(w18197, "", 1, {Value(id_95276)}, 2))}; invoke(t246731, NM(326), SITE(161445), t246732, uint32_t(1)); }); }), NM(492), SITE(161446)); (num(t246735) - num(get(({ const Value t246733 = get(next3_95272, NM(1654), SITE(161447)); ({ const Value t246734[] = {Value(function(w18198, "", 1, {Value(id_95276)}, 2))}; invoke(t246733, NM(326), SITE(161448), t246734, uint32_t(1)); }); }), NM(492), SITE(161449)))); });
(void)({ const Value t246737 = ((x_95279 > 0.0) ? glue({({ const Value t246736[] = {Value(x_95279)}; call(G.___4950, undefined, t246736, uint32_t(1)); }), TX(15942)}) : TX(15943)); set(self, NM(1476), t246737, SITE(161450)); t246737; });
}
}
if ((equal(n3_95275, TX(14200)) && ({ Value t246738 = lengthOf(get(next3_95272, NM(1825), SITE(161451)), SITE(161452)); less(t246738, lengthOf(get(was_95273, NM(1825), SITE(161453)), SITE(161454)), 0); }))) {
{
(void)({ const Value t246739 = self; ({ const Value t246740[] = {TX(2716)}; invoke(t246739, NM(3761), SITE(161455), t246740, uint32_t(1)); }); });
(void)({ const Value t246743 = get(({ const Value t246741 = get(next3_95272, NM(1901), SITE(161456)); ({ const Value t246742[] = {Value((-1.0))}; invoke(t246741, NM(6), SITE(161457), t246742, uint32_t(1)); }); }), NM(93), SITE(161458)); set(self, NM(1476), t246743, SITE(161459)); t246743; });
return ({ const Value t246744 = self; ({ const Value t246745[] = {Value(true)}; invoke(t246744, NM(271), SITE(161460), t246745, uint32_t(1)); }); });
}
}
if ((((equal(n3_95275, TX(2679)) || equal(n3_95275, TX(2646))) || equal(n3_95275, TX(141))) || equal(n3_95275, TX(18)))) {
(void)({ const Value t246746 = listed({TX(1091), Value(toStr(Value(id_95276)))}); set(self, NM(6), t246746, SITE(161461)); t246746; });
}
if (equal(n3_95275, TX(1091))) {
(void)({ const Value t246747 = listed({TX(1091), glue({Value(id_95276), TX(102), element(a2_95271, 2.0)})}); set(self, NM(6), t246747, SITE(161462)); t246747; });
}
if (truthy(({ const bool t246748 = equal(n3_95275, TX(847)); !t246748 ? Value(t246748) : get(next3_95272, NM(735), SITE(161463)); }))) {
{
(void)({ const Value t246749 = listed({TX(2716)}); set(self, NM(6), t246749, SITE(161464)); t246749; });
}
}
if (truthy(({ const Value t246760 = ({ const Value t246758 = ({ const Value t246750 = listed({TX(1278), TX(2249), TX(2556), TX(608), TX(2689), TX(747), TX(2661), TX(1091), TX(2679), TX(141), TX(18), TX(2646), TX(2781), TX(40), TX(2730)}); ({ const Value t246751[] = {n3_95275}; invoke(t246750, NM(241), SITE(161465), t246751, uint32_t(1)); }); }); truthy(t246758) ? t246758 : ({ const bool t246757 = (equal(n3_95275, TX(847)) && !truthy(get(next3_95272, NM(735), SITE(161466)))); !t246757 ? Value(t246757) : ({ const Value t246752 = regex(TX(15944), ""); ({ const Value t246753[] = {({ Value t246755; t246755 = ({ const Value t246756 = get(was_95273, NM(735), SITE(161467)); if (t246756.none()) goto L246754; get(t246756, NM(107), SITE(161468)); }); L246754: t246755; })}; invoke(t246752, NM(186), SITE(161469), t246753, uint32_t(1)); }); }); }); }); !truthy(t246760) ? t246760 : Value(({ Value t246759 = lengthOf(get(next3_95272, NM(1901), SITE(161470)), SITE(161471)); less(t246759, lengthOf(get(was_95273, NM(1901), SITE(161472)), SITE(161473)), 1); })); }))) {
(void)({ const Value t246763 = get(({ const Value t246761 = get(next3_95272, NM(1901), SITE(161474)); ({ const Value t246762[] = {Value((-1.0))}; invoke(t246761, NM(6), SITE(161475), t246762, uint32_t(1)); }); }), NM(93), SITE(161476)); set(self, NM(1476), t246763, SITE(161477)); t246763; });
} else {
if (equal(n3_95275, TX(1278))) {
(void)({ const Value t246764 = TX(15945); set(self, NM(1476), t246764, SITE(161478)); t246764; });
}
}
if ((equal(n3_95275, TX(847)) && equal(({ Value t246766; t246766 = ({ const Value t246767 = get(was_95273, NM(735), SITE(161479)); if (t246767.none()) goto L246765; get(t246767, NM(107), SITE(161480)); }); L246765: t246766; }), TX(2605)))) {
(void)({ const Value t246774 = ({ const Value t246772 = ({ const Value t246770 = ({ const Value t246768 = get(next3_95272, NM(1901), SITE(161481)); ({ const Value t246769[] = {lengthOf(get(was_95273, NM(1901), SITE(161482)), SITE(161483))}; invoke(t246768, NM(187), SITE(161484), t246769, uint32_t(1)); }); }); ({ const Value t246771[] = {Value(function(w18199, "", 1, {}, 2))}; invoke(t246770, NM(41), SITE(161485), t246771, uint32_t(1)); }); }); ({ const Value t246773[] = {TX(183)}; invoke(t246772, NM(42), SITE(161486), t246773, uint32_t(1)); }); }); set(self, NM(1476), t246774, SITE(161487)); t246774; });
}
if (equal(n3_95275, TX(14480))) {
(void)({ const Value t246775 = TX(15946); set(self, NM(1476), t246775, SITE(161488)); t246775; });
}
if (equal(n3_95275, TX(747))) {
(void)({ const Value t246776 = listed({TX(178), Value(toStr(Value(id_95276)))}); set(self, NM(6), t246776, SITE(161489)); t246776; });
}
(void)({ const Value t246777 = self; ({ const Value t246778[] = {Value(!equal(n3_95275, TX(747)))}; invoke(t246777, NM(271), SITE(161490), t246778, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(331), SITE(161491)), NM(204), SITE(161492)), NM(1746), SITE(161493)))) {
(void)({ Value t246780; t246780 = ({ const Value t246781 = show3_95274; if (t246781.none()) goto L246779; call(t246781, undefined, nullptr, uint32_t(0)); }); L246779: t246780; });
}
return undefined;
}
// shelf 156091
Value w18234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_95352 = c[0]; Value moves_95353 = c[1]; Value to_95354 = c[2]; 
Value s2_95355 = get(self, NM(81), SITE(161941)); Value car3_95356 = ({ const Value t247137 = ({ const Value t247135 = get(s2_95355, NM(1363), SITE(161942)); ({ const Value t247136[] = {Value(function(w18235, "", 1, {}, 2))}; invoke(t247135, NM(326), SITE(161943), t247136, uint32_t(1)); }); }); truthy(t247137) ? t247137 : element(get(s2_95355, NM(1363), SITE(161944)), 0.0); }); Value l_95357 = ({ const Value t247143 = ({ const Value t247138 = global(NM(2), SITE(161945)); ({ const Value t247139[] = {({ const Value t247141 = ({ const Value t247140 = moves_95353; truthy(t247140) ? t247140 : Value(array()); }); ({ const Value t247142[] = {Value(function(w18236, "", 2, {}, 2)), Value(object())}; invoke(t247141, NM(473), SITE(161946), t247142, uint32_t(2)); }); })}; invoke(t247138, NM(3), SITE(161947), t247139, uint32_t(1)); }); }); ({ const Value t247144[] = {Value(function(w18237, "", 1, {}, 2))}; invoke(t247143, NM(4), SITE(161948), t247144, uint32_t(1)); }); }); Value b_95358 = get(get(self, NM(3758), SITE(161949)), NM(204), SITE(161950));
if (truthy(to_95354)) {
(void)({ Value t247148 = get(b_95358, NM(2223), SITE(161953)); ({ const Value t247147 = ({ const Value t247145 = global(NM(2315), SITE(161951)); ({ const Value t247146[] = {to_95354}; invoke(t247145, NM(2316), SITE(161952), t247146, uint32_t(1)); }); }); set(t247148, NM(886), t247147, SITE(161954)); t247147; }); });
} else {
(void)eraseName(get(b_95358, NM(2223), SITE(161955)), NM(886));
}
(void)({ const Value t247149 = b_95358; ({ const Value t247150[] = {TX(15433), (truthy(to_95354) ? TX(13341) : TX(15633))}; invoke(t247149, NM(2216), SITE(161956), t247150, uint32_t(2)); }); });
(void)({ const Value t247151 = get(self, NM(3758), SITE(161957)); ({ const Value t247152[] = {made(SHAPE(2546), {key7_95352, get(s2_95355, NM(852), SITE(161958)), Value(({ Value t247155 = get(s2_95355, NM(852), SITE(161959)); (num(t247155) - num(({ const Value t247153 = l_95357; ({ const Value t247154[] = {Value(function(w18238, "", 2, {}, 2)), Value(0.0)}; invoke(t247153, NM(473), SITE(161960), t247154, uint32_t(2)); }); }))); })), l_95357, ({ const Value t247159 = ({ Value t247157; t247157 = ({ const Value t247158 = get(s2_95355, NM(1851), SITE(161961)); if (t247158.none()) goto L247156; get(t247158, NM(37), SITE(161962)); }); L247156: t247157; }); truthy(t247159) ? t247159 : Value(0.0); }), ({ const Value t247161 = car3_95356; !truthy(t247161) ? t247161 : made(SHAPE(2444), {get(car3_95356, NM(78), SITE(161963)), ({ const Value t247160[] = {car3_95356}; call(G.coatOf_4230, undefined, t247160, uint32_t(1)); })}); }), Value(function(w18239, "words", 1, {}, 2)), G.___4950})}; invoke(t247151, NM(421), SITE(161964), t247152, uint32_t(1)); }); });
return TX(15974);
}
// steps 156218
Value w18297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95488 = c[0]; 
Value c2_95489 = ({ const Value t247572 = ({ Value t247569; t247569 = ({ const Value t247570 = get(self, NM(3285), SITE(162359)); const Value t247571 = get(t247570, NM(3747), SITE(162360)); if (t247571.none()) goto L247568; call(t247571, t247570, nullptr, uint32_t(0)); }); L247568: t247569; }); truthy(t247572) ? t247572 : Value(object()); }); Value keys3_95490 = get(c2_95489, NM(415), SITE(162361)); Value k_95491 = (truthy(keys3_95490) ? Value(function(w18298, "", 1, {keys3_95490}, 2)) : Value(function(w18299, "", 0, {}, 2))); bool pro2_95492 = equal(get(r_95488, NM(221), SITE(162362)), TX(3082)); bool shift_95493 = less(get(c2_95489, NM(204), SITE(162363)), Value(0.0), 1); Value l_95494 = listed({listed({TX(13487), glue({TX(16076), ({ const Value t247573[] = {TX(13487)}; call(k_95491, undefined, t247573, uint32_t(1)); }), TX(16077)})}), listed({TX(23), glue({TX(16078), ({ const Value t247574[] = {TX(4499)}; call(k_95491, undefined, t247574, uint32_t(1)); }), TX(16079), ({ const Value t247575[] = {TX(4427)}; call(k_95491, undefined, t247575, uint32_t(1)); }), TX(16080), (equal(get(c2_95489, NM(204), SITE(162364)), Value(2.0)) ? glue({TX(16081), ({ const Value t247576[] = {TX(771)}; call(k_95491, undefined, t247576, uint32_t(1)); }), TX(2624)}) : TX(26))})}), listed({TX(13475), glue({TX(16082), (pro2_95492 ? TX(16083) : TX(16084)), TX(16085)})}), listed({TX(2277), glue({(shift_95493 ? glue({TX(16086), ({ const Value t247577[] = {TX(771)}; call(k_95491, undefined, t247577, uint32_t(1)); }), TX(16087)}) : TX(26)), TX(16088)})})});
return glue({TX(16089), ({ const Value t247580 = ({ const Value t247578 = l_95494; ({ const Value t247579[] = {Value(function(w18300, "", 1, {keys3_95490, c2_95489, Value(shift_95493), self}, 2))}; invoke(t247578, NM(41), SITE(162365), t247579, uint32_t(1)); }); }); ({ const Value t247581[] = {TX(26)}; invoke(t247580, NM(42), SITE(162366), t247581, uint32_t(1)); }); }), TX(4396)});
}
// function 156258
Value w18318(const Call& c) { (void)c;     Value p_95547 = c[0]; Value k_95548 = c[1]; 
return (truthy(p_95547) ? listed({Value(((2.0 * num(k_95548)) + 2.0))}) : Value(array()));
}
// next2 157281
Value w18444(const Call& c) { Globals& G = *now_; (void)c;     Value d_95686 = c[0]; 
if (truthy(get(G.S36_4984, NM(2158), SITE(163229)))) {
return undefined;
}
Value l_95687 = ({ const Value t248471[] = {call(G.garageCars_4964, undefined, nullptr, uint32_t(0)), ({ const Value t248472 = G.store4_3941; ({ const Value t248473[] = {TX(13342), TX(2531)}; invoke(t248472, NM(147), SITE(163230), t248473, uint32_t(2)); }); })}; call(G.row4_3930, undefined, t248471, uint32_t(2)); });
(void)({ Value t248479 = G.S36_4984; ({ const Value t248478 = element(l_95687, ({ Value t248477 = ({ Value t248476 = add(({ const Value t248474 = l_95687; ({ const Value t248475[] = {get(G.S36_4984, NM(78), SITE(163231))}; invoke(t248474, NM(328), SITE(163232), t248475, uint32_t(1)); }); }), d_95686); add(t248476, lengthOf(l_95687, SITE(163233))); }); Jmod(num(t248477), num(lengthOf(l_95687, SITE(163234)))); })); set(t248479, NM(78), t248478, SITE(163235)); t248478; }); });
(void)f5377(undefined);
return undefined;
}
// function 157614
Value w18518(const Call& c) { (void)c;     Value k_95776 = c[0]; 
return element(k_95776, 1.0);
}
// function 157619
Value w18525(const Call& c) { (void)c;   const Value sd_95779 = c.fn->held_()[0];  const Value t248873 = listOf(c[0]); Value k_95783 = element(t248873, 0.0); Value n3_95784 = element(t248873, 1.0); 
return glue({TX(16478), k_95783, TX(4447), (truthy(({ const Value t248874 = sd_95779; ({ const Value t248875[] = {k_95783}; invoke(t248874, NM(241), SITE(163670), t248875, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(13407), ({ const Value t248876 = sd_95779; ({ const Value t248877[] = {k_95783}; invoke(t248876, NM(241), SITE(163671), t248877, uint32_t(1)); }); }), TX(4410), n3_95784, TX(4448)});
}
// function 157740
Value w18584(const Call& c) { Globals& G = *now_; (void)c;     Value i_95855 = c[0]; 
(void)({ Value t249179 = ({ const Value t249176 = G.shEl_5112; ({ const Value t249177[] = {glue({TX(13460), get(get(i_95855, NM(2223), SITE(163922)), NM(81), SITE(163923)), TX(13461)})}; invoke(t249176, NM(2231), SITE(163924), t249177, uint32_t(1)); }); }); ({ const Value t249178 = (equal(get(get(i_95855, NM(2223), SITE(163920)), NM(81), SITE(163921)), TX(17)) ? ({ const Value t249167 = G.U_107; ({ const Value t249168[] = {TX(4694), Value(num(get(i_95855, NM(470), SITE(163910)))), Value(1.0)}; invoke(t249167, NM(81), SITE(163911), t249168, uint32_t(3)); }); }) : (equal(get(get(i_95855, NM(2223), SITE(163918)), NM(81), SITE(163919)), TX(16392)) ? glue({Value(std::floor(num(get(i_95855, NM(470), SITE(163912))))), TX(102), ({ const Value t249169 = Value(toStr(Value(std::floor(((Jmod(num(get(i_95855, NM(470), SITE(163913))), 1.0) * 60.0) + 0.01))))); ({ const Value t249170[] = {Value(2.0), TX(33)}; invoke(t249169, NM(955), SITE(163914), t249170, uint32_t(2)); }); })}) : (equal(get(get(i_95855, NM(2223), SITE(163916)), NM(81), SITE(163917)), TX(16403)) ? ({ const Value t249171 = G.U_107; ({ const Value t249172[] = {TX(4708), Value((108.0 * Jpow(num(({ const Value t249173[] = {i_95855}; call(G.worth2_5149, undefined, t249173, uint32_t(1)); })), 1.4)))}; invoke(t249171, NM(81), SITE(163915), t249172, uint32_t(2)); }); }) : (truthy(({ const Value t249175[] = {i_95855}; call(G.worth2_5149, undefined, t249175, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t249174[] = {i_95855}; call(G.worth2_5149, undefined, t249174, uint32_t(1)); })) * 100.0))), TX(4425)) : TX(2987))))); set(t249179, NM(2172), t249178, SITE(163925)); t249178; }); });
return undefined;
}
// function 157780
Value w18589(const Call& c) { (void)c;   const Value code_95865 = c.fn->held_()[0];  Value c2_95869 = c[0]; 
return Value(!equal(c2_95869, code_95865));
}
// find 158282
Value w18667(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249614 = G.pad_5175; invoke(t249614, NM(326), SITE(164280), nullptr, uint32_t(0)); });
}
// function 158284
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95936 = c[0]; 
(void)({ const Value t249617 = q2_95936; set(G.S36_4984, NM(1808), t249617, SITE(164281)); t249617; });
(void)call(G.pedals_5021, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 158308
Value w18680(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5062, undefined, nullptr, uint32_t(0));
}
// function 159090
Value w18743(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95999 = c.fn->held_()[0];   
return ({ const Value t249865[] = {get(e_95999, NM(594), SITE(164535))}; call(G.take2_5211, undefined, t249865, uint32_t(1)); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)f28, "townfolk.js:34 put5"},
{(const void*)w282, "road.js:131 fuel"},
{(const void*)w317, "road.js:26 function"},
{(const void*)f431, "roadcars.js:105 dot2"},
{(const void*)f459, "massif.js:26 belt2"},
{(const void*)w586, "figure.js:200 jerry"},
{(const void*)w591, "fauna.js:140 function"},
{(const void*)f650, "wildkin.js:38 go4"},
{(const void*)w696, "stationroom.js:70 drawRoom"},
{(const void*)w763, "roadstop.js:189 function"},
{(const void*)w847, "stationlocal.js:61 function"},
{(const void*)g1050, "stationwild.js:23 function"}, {(const void*)w1050, "stationwild.js:23 function"},
{(const void*)g1125, "stationwild.js:56 function"}, {(const void*)w1125, "stationwild.js:56 function"},
{(const void*)g1181, "stationrest.js:49 function"}, {(const void*)w1181, "stationrest.js:49 function"},
{(const void*)f1315, "stationmoon.js:11 O2"},
{(const void*)w1443, "roadherd.js:76 tone"},
{(const void*)w1468, "bodylight.js:30 function"},
{(const void*)f1606, "carart.js:1423 metal_"},
{(const void*)f1690, "roadpaint.js:45 dirt"},
{(const void*)f1709, "roadpaint.js:62 midOf"},
{(const void*)f1855, "light.js:160 finely"},
{(const void*)f1966, "roadview.js:421 lit6"}, {(const void*)w1966, "roadview.js:421 lit6"},
{(const void*)w1971, "roadview.js:428 function"},
{(const void*)f2053, "roadview.js:606 on13"},
{(const void*)w2078, "roadview.js:644 function"},
{(const void*)f2165, "roadview.js:279 wetter"}, {(const void*)w2165, "roadview.js:279 wetter"},
{(const void*)f2258, "nevadaview.js:74 rough"},
{(const void*)w2269, "nevadaview.js:108 function"},
{(const void*)w2315, "nevadaland.js:41 function"},
{(const void*)f2458, "africahouses.js:36 plant"},
{(const void*)f2524, "stalls.js:43 sack"},
{(const void*)w2577, "asiaview.js:119 function"},
{(const void*)w2707, "africaplaces.js:73 function"},
{(const void*)w2744, "floridaview.js:81 function"},
{(const void*)w2875, "moonstamp.js:42 lay"},
{(const void*)f2913, "mooncity.js:52 line8"},
{(const void*)w2973, "mooncity.js:117 function"},
{(const void*)f3101, "moonsky.js:48 at11"},
{(const void*)w3149, "moonlockview.js:121 paint"},
{(const void*)w3349, "japantokyo.js:176 function"},
{(const void*)w3360, "japantokyo.js:201 function"},
{(const void*)w3459, "japanplaces.js:11 function"},
{(const void*)w3472, "japanroad.js:24 function"},
{(const void*)w3613, "form3.js:131 function"},
{(const void*)f3742, "fans.js:13 P14"},
{(const void*)f3780, "meet.js:16 col"},
{(const void*)w4001, "solid.js:111 function"},
{(const void*)f4011, "solid.js:120 up6"},
{(const void*)w4017, "solid.js:123 function"},
{(const void*)f4050, "traffic.js:150 big"},
{(const void*)w4378, "builder.js:136 function"},
{(const void*)w4384, "career.js:71 function"},
{(const void*)f4407, "career.js:268 standings"},
{(const void*)w4452, "career.js:387 function"},
{(const void*)w4498, "career.js:654 function"},
{(const void*)w4541, "career.js:775 function"},
{(const void*)w4668, "shoprudy.js:40 function"},
{(const void*)w4792, "shopollie.js:93 function"},
{(const void*)w4907, "shophome.js:64 function"},
{(const void*)w4977, "shopshed.js:138 function"},
{(const void*)w5105, "shopshed.js:285 at"},
{(const void*)w5181, "shopacts.js:56 function"},
{(const void*)w5258, "shopvoice.js:19 function"},
{(const void*)w5302, "shopdeal.js:100 function"},
{(const void*)f5383, "main.js:71 keepWear"}, {(const void*)w5383, "main.js:71 keepWear"},
{(const void*)f5426, "main.js:397 go2"}, {(const void*)w5426, "main.js:397 go2"},
{(const void*)w5438, "main.js:457 function"},
{(const void*)f5445, "main.js:555 frame4"}, {(const void*)w5445, "main.js:555 frame4"},
{(const void*)w5505, "report.js:47 function"},
{(const void*)w5548, "motion.js:14 streak"},
{(const void*)w5673, "draw.js:191 draw"},
{(const void*)w5676, "draw.js:195 function"},
{(const void*)w5740, "dials2.js:72 live"},
{(const void*)w5824, "dials2.js:307 function"},
{(const void*)w5882, "dials2.js:430 function"},
{(const void*)w5986, "dials.js:235 top"},
{(const void*)w5994, "dials.js:248 live"},
{(const void*)w6018, "dials.js:299 live"},
{(const void*)w6350, "germanydom.js:54 r"},
{(const void*)f6389, "alpsview.js:37 at11"},
{(const void*)w6399, "alpsview.js:44 function"},
{(const void*)w6446, "alpsview.js:125 marmots"},
{(const void*)f6552, "germanysights.js:131 h4"},
{(const void*)w6554, "germanysights.js:133 function"},
{(const void*)w6570, "germanysights.js:175 function"},
{(const void*)w6662, "germanyregions.js:8 town"},
{(const void*)w6679, "germanylittles.js:5 cyc"},
{(const void*)w6680, "germanylittles.js:5 function"},
{(const void*)w6841, "roadhorn.js:66 horn"},
{(const void*)w6865, "roadfast.js:24 function"},
{(const void*)w6900, "roadfast.js:81 drop2"},
{(const void*)w6946, "roadroom.js:13 rate"},
{(const void*)w6951, "roadroom.js:20 others"},
{(const void*)w7040, "traffic.js:77 want"},
{(const void*)w7056, "figure.js:5 lim"},
{(const void*)w7108, "figure.js:58 sitguitar"},
{(const void*)w7166, "figure.js:116 balance"},
{(const void*)w7199, "fauna.js:107 sitAt"},
{(const void*)w7206, "fauna.js:116 M"},
{(const void*)w7216, "wildkin.js:9 function"},
{(const void*)f7308, "roadyard.js:64 at11"},
{(const void*)w7389, "roadstop.js:126 function"},
{(const void*)w7401, "roadstop.js:135 function"},
{(const void*)g7575, "stationplays.js:120 function"}, {(const void*)w7575, "stationplays.js:120 function"},
{(const void*)w7622, "stationlife.js:73 p"},
{(const void*)w7679, "stationlife.js:143 end"},
{(const void*)w7682, "stationlife.js:146 function"},
{(const void*)w7735, "stationlife.js:206 function"},
{(const void*)w7872, "roadherd.js:29 step"},
{(const void*)w7952, "carart.js:1164 function"},
{(const void*)w8049, "roadage.js:78 function"},
{(const void*)f8063, "roadage.js:90 far6"}, {(const void*)w8063, "roadage.js:90 far6"},
{(const void*)w8110, "roadage.js:156 function"},
{(const void*)w8150, "cloudpaint.js:123 sc"},
{(const void*)w8181, "cloudpaint.js:180 rad"},
{(const void*)w8202, "clouds.js:115 function"},
{(const void*)w8276, "wild.js:56 chair"},
{(const void*)w8290, "wild.js:77 h"},
{(const void*)w8322, "wild.js:135 function"},
{(const void*)w8417, "light.js:29 function"},
{(const void*)w8467, "roadview.js:56 one"},
{(const void*)w8488, "roadview.js:104 cactus"},
{(const void*)w8578, "alpssights.js:100 cliffabbey"},
{(const void*)w8611, "alpsvillage.js:30 runOf"},
{(const void*)w8646, "alpsland.js:10 function"},
{(const void*)w8714, "alpslittles.js:4 warm5"},
{(const void*)w8751, "alpslittles.js:60 crystals"},
{(const void*)f8958, "nevadaview.js:341 mat5"},
{(const void*)w9011, "nevadaland.js:121 function"},
{(const void*)w9013, "nevadaland.js:121 function"},
{(const void*)w9105, "nevadasights.js:22 function"},
{(const void*)w9188, "nevadasights.js:125 runwayjets"},
{(const void*)w9320, "nevadalittles.js:117 snowshoes"},
{(const void*)w9347, "nevadalittles.js:145 hardhats"},
{(const void*)w9575, "africalittles.js:42 termites"},
{(const void*)w9586, "africalittles.js:47 rhinos"},
{(const void*)w9642, "africalittles.js:97 devil"},
{(const void*)w9647, "africaview.js:5 lampOn2"},
{(const void*)w9648, "africaview.js:5 inside4"},
{(const void*)w9717, "africaview.js:68 pinnacles"},
{(const void*)w9771, "stalls.js:24 streetAll"},
{(const void*)w9840, "africamarket.js:78 r"},
{(const void*)w9890, "asiaview.js:53 jungle"},
{(const void*)w10041, "asiaplaces.js:155 pearlfarm"},
{(const void*)w10087, "asiaplaces.js:201 function"},
{(const void*)w10099, "asiaplaces.js:214 function"},
{(const void*)w10110, "asiaplaces.js:235 oxcart"},
{(const void*)w10129, "africaplaces.js:7 PT2"},
{(const void*)w10302, "africa.js:125 species"},
{(const void*)w10340, "asiabazaar.js:23 function"},
{(const void*)w10434, "asia.js:143 function"},
{(const void*)w10456, "floridaview.js:25 mangrove"},
{(const void*)w10490, "floridaview.js:145 function"},
{(const void*)w10615, "floridaview.js:290 roosters"},
{(const void*)w10627, "floridaview.js:350 shop"},
{(const void*)w10683, "floridaplaces.js:161 dominopark"},
{(const void*)w10751, "floridaplaces.js:226 function"},
{(const void*)w10821, "floridacity.js:8 function"},
{(const void*)w10916, "moonlock.js:12 row3"},
{(const void*)f10977, "moonstamp.js:50 r"},
{(const void*)w11080, "moontown.js:95 frisbee"},
{(const void*)w11381, "dream.js:15 flat6"},
{(const void*)w11416, "japankit.js:21 function"},
{(const void*)w11446, "japankit.js:93 crown2"},
{(const void*)w11581, "japanplaces.js:39 function"},
{(const void*)w11662, "japanlittles.js:33 limitOf"},
{(const void*)w11782, "japancars.js:35 shop"},
{(const void*)w11796, "japanview.js:37 z"},
{(const void*)w11836, "japan.js:73 species"},
{(const void*)w11844, "japan.js:91 function"},
{(const void*)w11865, "stamps.js:13 with"},
{(const void*)w11916, "rails.js:19 function"},
{(const void*)w12001, "close.js:23 function"},
{(const void*)w12052, "moon.js:60 q2"},
{(const void*)w12072, "moon.js:67 function"},
{(const void*)w12079, "moon.js:70 function"},
{(const void*)f12162, "moon.js:140 at11"}, {(const void*)w12162, "moon.js:140 at11"},
{(const void*)w12310, "form3.js:91 data"},
{(const void*)w12365, "loose.js:28 travel"},
{(const void*)w12380, "meet.js:78 canopy2"},
{(const void*)w12434, "scene.js:76 function"},
{(const void*)w12489, "scene.js:124 fence"},
{(const void*)f12501, "scene.js:137 W6"},
{(const void*)w12533, "scene.js:175 function"},
{(const void*)w12537, "scene.js:176 function"},
{(const void*)w12802, "traffic.js:278 face"},
{(const void*)w12909, "traffic.js:467 nose"},
{(const void*)w12930, "traffic.js:497 nose"},
{(const void*)w12939, "traffic.js:509 lid"},
{(const void*)w12941, "traffic.js:510 back"},
{(const void*)w12970, "traffic.js:574 back"},
{(const void*)w12973, "traffic.js:580 back"},
{(const void*)w13042, "traffic.js:669 lid"},
{(const void*)w13124, "eight.js:651 draw"},
{(const void*)f13149, "young.js:16 D9"},
{(const void*)f13406, "cars3.js:53 F6"},
{(const void*)w13419, "cars3.js:144 dash"},
{(const void*)w13422, "cars3.js:167 rear"},
{(const void*)w13429, "cars3.js:237 front"},
{(const void*)w13549, "hoods.js:48 draw"},
{(const void*)w13699, "moonview.js:48 function"},
{(const void*)w13767, "others.js:44 function"},
{(const void*)f14020, "room.js:48 side7"},
{(const void*)w14036, "young.js:3 crank"},
{(const void*)w14076, "eight.js:75 function"},
{(const void*)w14104, "cars3.js:20 door"},
{(const void*)w14122, "sides.js:7 wall3"},
{(const void*)w14201, "shopthings.js:1 TAU"},
{(const void*)w14204, "shopthings.js:1 bottles"},
{(const void*)w14242, "shopthings.js:1 plate"},
{(const void*)w14296, "shopthings.js:69 engineSize"},
{(const void*)w14332, "shopthings.js:118 function"},
{(const void*)w14334, "shopthings.js:119 function"},
{(const void*)w14346, "shopthings.js:131 mouse"},
{(const void*)w14439, "scene.js:129 waveBoth"},
{(const void*)w14485, "scene.js:250 has5"},
{(const void*)w14515, "scene.js:355 function"},
{(const void*)w14516, "scene.js:356 marshal"},
{(const void*)w14534, "scene.js:404 function"},
{(const void*)w14580, "scene.js:600 function"},
{(const void*)w14759, "garage.js:33 at11"},
{(const void*)w14833, "crowd.js:130 alarm"},
{(const void*)w14835, "crowd.js:132 worry"},
{(const void*)w14884, "crowd.js:251 hush"},
{(const void*)w14895, "crowd.js:268 ctxOk"},
{(const void*)w14910, "crowd.js:290 function"},
{(const void*)w14963, "surroundlife.js:52 function"},
{(const void*)w15065, "surroundlife.js:160 function"},
{(const void*)w15090, "surroundlife.js:186 function"},
{(const void*)w15188, "surround.js:78 function"},
{(const void*)w15205, "surround.js:96 function"},
{(const void*)w15273, "surround.js:163 function"},
{(const void*)w15393, "station.js:72 noise"},
{(const void*)w15512, "announcer.js:24 drop"},
{(const void*)w15532, "announcer.js:46 function"},
{(const void*)w15629, "stage.js:152 function"},
{(const void*)w15631, "stage.js:155 desk"},
{(const void*)w15695, "roadfeel.js:8 fresh"},
{(const void*)w15745, "tour.js:92 function"},
{(const void*)f15780, "tour.js:178 filling"},
{(const void*)w15821, "pad.js:31 function"},
{(const void*)f15852, "rumble.js:17 on13"},
{(const void*)w15871, "career.js:15 an"},
{(const void*)w16008, "career.js:447 text"},
{(const void*)w16091, "career.js:514 function"},
{(const void*)w16107, "career.js:522 finance"},
{(const void*)w16116, "career.js:530 function"},
{(const void*)w16144, "career.js:560 function"},
{(const void*)w16167, "career.js:592 level"},
{(const void*)w16269, "career.js:910 function"},
{(const void*)w16361, "careerrun.js:6 function"},
{(const void*)w16363, "careerrun.js:7 h2"},
{(const void*)w16393, "careerrun.js:68 tune"},
{(const void*)w16432, "shoprudy.js:6 function"},
{(const void*)w16634, "shopollie.js:85 function"},
{(const void*)w16758, "shophome.js:1 RARE"},
{(const void*)w16802, "shopdrive.js:26 function"},
{(const void*)w16819, "shopdrive.js:64 function"},
{(const void*)w16823, "shopdrive.js:66 function"},
{(const void*)w16916, "shophome.js:122 function"},
{(const void*)w16944, "shophome.js:136 function"},
{(const void*)w16981, "shopshed.js:35 half3"},
{(const void*)w17129, "shopacts.js:170 clutch"},
{(const void*)w17130, "shopacts.js:170 mix"},
{(const void*)w17226, "shoplife.js:44 function"},
{(const void*)w17231, "shoplife.js:45 function"},
{(const void*)w17248, "shoplife.js:52 function"},
{(const void*)w17249, "shoplife.js:52 function"},
{(const void*)g17283, "shopvoice.js:45 take"}, {(const void*)w17283, "shopvoice.js:45 take"},
{(const void*)w17335, "shopsound.js:54 drift"},
{(const void*)w17339, "shopsound.js:66 hold"},
{(const void*)w17372, "shop.js:48 function"},
{(const void*)w17395, "shop.js:64 S37"},
{(const void*)w17457, "shopview.js:18 engineOf"},
{(const void*)w17584, "shopfilm.js:28 sounds"},
{(const void*)w17880, "tin.js:104 bill"},
{(const void*)w17899, "lastweek.js:30 function"},
{(const void*)w17912, "lastweek.js:55 function"},
{(const void*)w18132, "weekcard.js:182 function"},
{(const void*)w18195, "careerview.js:83 do"},
{(const void*)w18234, "careerview.js:143 shelf"},
{(const void*)w18297, "careerview.js:206 steps"},
{(const void*)w18318, "careerview.js:235 function"},
{(const void*)w18444, "main.js:243 next2"},
{(const void*)w18518, "main.js:313 function"},
{(const void*)w18525, "main.js:315 function"},
{(const void*)w18584, "main.js:360 function"},
{(const void*)w18589, "main.js:363 function"},
{(const void*)w18667, "main.js:437 find"},
{(const void*)w18669, "main.js:438 function"},
{(const void*)w18680, "main.js:439 function"},
{(const void*)w18743, "makerwork.js:5 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
