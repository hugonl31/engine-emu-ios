#include "game.hpp"
// function 10004
Value w43(const Call& c) { (void)c;   const Value K_7914 = c.fn->held_()[0]; const Value w_7917 = c.fn->held_()[1]; const Value q2_7919 = c.fn->held_()[2];  Value p_7920 = c[0]; 
return listed({get(p_7920, NM(139), SITE(384)), Value(function(w44, "", 0, {K_7914, p_7920, w_7917, q2_7919}, 2))});
}
// trainAt 10223
Value f66(Value i_8046, Value time_8047) { Globals& G = *now_; 
Value k_8048 = ({ Value t657 = G.KINDS2_400; element(t657, get(i_8046, NM(116), SITE(527))); });
if (!truthy(k_8048)) {
return null;
}
Value r_8049 = Value(function(w67, "r", 1, {i_8046}, 2)); double v_8050 = ({ Value t660 = ({ Value t659 = element(get(k_8048, NM(188), SITE(528)), 0.0); add(t659, Value(({ Value t658 = element(get(k_8048, NM(188), SITE(529)), 1.0); (num(t658) * num(f67(Value(1.0), i_8046))); }))); }); (num(t660) * (less(f67(Value(2.0), i_8046), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_8051 = ({ const Value t661 = k_8048; ({ const Value t662[] = {r_8049}; invoke(t661, NM(146), SITE(530), t662, uint32_t(1)); }); }); double dir_8052 = Jsign(v_8050); Value S37_8053 = ({ Value t665 = ({ Value t663 = get(k_8048, NM(189), SITE(531)); add(t663, Value((num(n3_8051) * num(get(k_8048, NM(190), SITE(532)))))); }); add(t665, Value((num(({ const Value t664 = get(k_8048, NM(191), SITE(533)); truthy(t664) ? t664 : Value(0.0); })) * std::fabs(v_8050)))); });
return made(SHAPE(13), {get(i_8046, NM(116), SITE(534)), ({ Value t668 = get(i_8046, NM(78), SITE(535)); add(t668, Value((dir_8052 * ({ double t667 = Jmod(num(add(Value(Jmod(({ double t666 = ((dir_8052 * num(time_8047)) * v_8050); (t666 + (num(f67(Value(3.0), i_8046)) * num(S37_8053))); }), num(S37_8053))), S37_8053)), num(S37_8053)); (t667 - (num(get(k_8048, NM(189), SITE(536))) / 2.0)); })))); }), Value(v_8050), Value(dir_8052), n3_8051, get(k_8048, NM(190), SITE(537)), Value((num(n3_8051) * num(get(k_8048, NM(190), SITE(538))))), get(k_8048, NM(189), SITE(539)), get(i_8046, NM(139), SITE(540))});
}
// crest2 15321
double f263(double u_9641, double H6_9629, Value i_9616) { Globals& G = *now_; 
return ((u_9641 < 1.0) ? (((H6_9629 * Jpow(Jmax(0.0, u_9641), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3638[] = {get(i_9616, NM(137), SITE(2358)), Value(21.0), Value((u_9641 * 5.0))}; call(G.noise_261, undefined, t3638, uint32_t(3)); }))) * Jmin(1.0, (u_9641 * 4.0)))) : (((H6_9629 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_9641 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3639[] = {get(i_9616, NM(137), SITE(2359)), Value(21.0), Value((u_9641 * 5.0))}; call(G.noise_261, undefined, t3639, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_9641 - 1.0) / 1.5))))));
}
// function 20603
Value w351(const Call& c) { (void)c;   Box* a2_10375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_10378 = c[0]; 
return Value((({ Value t5182 = add(a2_10375->v, Value(900.0)); less(t5182, element(t_10378, 0.0), 1); }) && ({ double t5183 = (num(a2_10375->v) - 900.0); less(Value(t5183), element(t_10378, 1.0), 0); })));
}
// function 20973
Value w468(const Call& c) { (void)c;     Value p_10744 = c[0]; Value q2_10745 = c[1]; 
return Value(({ Value t5619 = get(p_10744, NM(78), SITE(3656)); (num(t5619) - num(get(q2_10745, NM(78), SITE(3657)))); }));
}
// function 26147
Value w600(const Call& c) { (void)c;     Value t_11914 = c[0]; 
return ({ const Value t7553 = t_11914; invoke(t7553, NM(611), SITE(4744), nullptr, uint32_t(0)); });
}
// function 26384
Value w627(const Call& c) { (void)c;     Value h4_12077 = c[0]; 
return h4_12077;
}
// still12 27081
Value f665(Value f3_12295, Value ctx_12009, double turn6_12287) { 
(void)({ const Value t8904 = ctx_12009; invoke(t8904, NM(35), SITE(5846), nullptr, uint32_t(0)); });
(void)({ const Value t8905 = ctx_12009; ({ const Value t8906[] = {Value(turn6_12287)}; invoke(t8905, NM(650), SITE(5847), t8906, uint32_t(1)); }); });
(void)call(f3_12295, undefined, nullptr, uint32_t(0));
(void)({ const Value t8907 = ctx_12009; invoke(t8907, NM(40), SITE(5848), nullptr, uint32_t(0)); });
return undefined;
}
// dots3 27211
Value f675(double n3_12326, double R5_12327, double h4_12328, Value c2_12329, double off3_12330, Value ctx_12009, Value tone3_12027, Value base10_12037, Value blur3_12317) { Globals& G = *now_; if (missing(off3_12330)) off3_12330 = 0.0; 
(void)({ const Value t9013 = ctx_12009; invoke(t9013, NM(180), SITE(5925), nullptr, uint32_t(0)); });
{ double k2_12331 = 0.0;
for (; (k2_12331 < n3_12326); (k2_12331 = (k2_12331 + 1.0))) {
{
double t_12332 = (({ double t9015 = (k2_12331 + off3_12330); (t9015 * G.TAU12_942); }) / n3_12326);
(void)({ const Value t9016 = ctx_12009; ({ const Value t9017[] = {Value(((R5_12327 * std::cos(t_12332)) + h4_12328)), Value((R5_12327 * std::sin(t_12332)))}; invoke(t9016, NM(187), SITE(5926), t9017, uint32_t(2)); }); });
(void)({ const Value t9018 = ctx_12009; ({ const Value t9019[] = {Value((R5_12327 * std::cos(t_12332))), Value((R5_12327 * std::sin(t_12332))), Value(h4_12328), Value(0.0), Value(G.TAU12_942)}; invoke(t9018, NM(196), SITE(5927), t9019, uint32_t(5)); }); });
}
} }
(void)({ const Value t9021 = ({ const Value t9020[] = {c2_12329}; call(tone3_12027, undefined, t9020, uint32_t(1)); }); set(ctx_12009, NM(27), t9021, SITE(5928)); t9021; });
(void)({ const double t9022 = (num(base10_12037) * (1.0 - (num(blur3_12317) * 0.8))); set(ctx_12009, NM(30), Value(t9022), SITE(5929)); t9022; });
(void)({ const Value t9023 = ctx_12009; invoke(t9023, NM(182), SITE(5930), nullptr, uint32_t(0)); });
(void)({ const Value t9024 = base10_12037; set(ctx_12009, NM(30), t9024, SITE(5931)); t9024; });
return undefined;
}
// wheel6 27243
Value f677(Value w_12333, Value n3_12334, Value o_12014, Value ctx_12009, Value roll4_12036, Value dir_12018, Value p_12017, Value lv_12022, double W9_12034, double u_12035, Value base10_12037, Value P15_12026, Value rubber2_12049, Value ink2_12028, Value tone3_12027, double fin2_12024, Value a2_12015, bool bare6_12025, bool tiny_12033) { Globals& G = *now_; 
if (truthy(({ const bool t9029 = (less(n3_12334, Value(0.0), 1) && equal(n3_12334, get(o_12014, NM(705), SITE(5933)))); t9029 ? Value(t9029) : ({ Value t9026; t9026 = ({ const Value t9027 = get(o_12014, NM(706), SITE(5934)); if (t9027.none()) goto L9025; ({ const Value t9028[] = {n3_12334}; invoke(t9027, NM(306), SITE(5935), t9028, uint32_t(1)); }); }); L9025: t9026; }); }))) {
return undefined;
}
bool burst_12335 = equal(n3_12334, get(o_12014, NM(573), SITE(5936))); double low9_12336 = (burst_12335 ? (Jmax(0.0, (({ Value t9030 = get(w_12333, NM(158), SITE(5937)); (num(t9030) - num(get(w_12333, NM(227), SITE(5938)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t9031 = ctx_12009; invoke(t9031, NM(35), SITE(5939), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = ctx_12009; ({ const Value t9033[] = {Value((num(get(w_12333, NM(7), SITE(5940))) * 100.0)), Value(((num(get(w_12333, NM(158), SITE(5941))) * 100.0) - low9_12336))}; invoke(t9032, NM(201), SITE(5942), t9033, uint32_t(2)); }); });
double R5_12337 = (num(get(w_12333, NM(158), SITE(5943))) * 100.0); double r_12338 = (num(get(w_12333, NM(227), SITE(5944))) * 100.0);
(void)({ const Value t9034 = ctx_12009; invoke(t9034, NM(180), SITE(5945), nullptr, uint32_t(0)); });
if (burst_12335) {
{
double N8_12349 = 26.0; double q2_12350 = (num((truthy(n3_12334) ? ({ const Value t9035 = get(o_12014, NM(707), SITE(5946)); !t9035.none() ? t9035 : roll4_12036; }) : roll4_12036)) * num(dir_12018)); double floor9_12351 = (low9_12336 - R5_12337);
{ double m3_12355 = 0.0;
for (; (m3_12355 < N8_12349); (m3_12355 = (m3_12355 + 1.0))) {
{
double e_12356 = ((-q2_12350) + (({ double t9037 = m3_12355; (t9037 * G.TAU12_942); }) / N8_12349)); double l2_12357 = (r_12338 + ((R5_12337 - r_12338) * ((Jmod(m3_12355, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f678(m3_12355))))));
(void)({ const Value t9038 = ctx_12009; ({ const Value t9039[] = {Value((std::cos(e_12356) * l2_12357)), Value(Jmax(floor9_12351, (std::sin(e_12356) * l2_12357)))}; invoke(t9038, NM(186), SITE(5947), t9039, uint32_t(2)); }); });
}
} }
(void)({ const Value t9040 = ctx_12009; invoke(t9040, NM(185), SITE(5948), nullptr, uint32_t(0)); });
(void)({ const Value t9041 = ctx_12009; ({ const Value t9042[] = {Value(((-r_12338) * 1.02)), Value(floor9_12351)}; invoke(t9041, NM(187), SITE(5949), t9042, uint32_t(2)); }); });
(void)({ const Value t9043 = ctx_12009; ({ const Value t9044[] = {Value(((-r_12338) * 1.06)), Value((floor9_12351 + 5.5)), Value(((-r_12338) * 0.7)), Value((floor9_12351 + 6.0))}; invoke(t9043, NM(243), SITE(5950), t9044, uint32_t(4)); }); });
(void)({ const Value t9045 = ctx_12009; ({ const Value t9046[] = {Value((r_12338 * 0.7)), Value((floor9_12351 + 6.0))}; invoke(t9045, NM(186), SITE(5951), t9046, uint32_t(2)); }); });
(void)({ const Value t9047 = ctx_12009; ({ const Value t9048[] = {Value((r_12338 * 1.06)), Value((floor9_12351 + 5.5)), Value((r_12338 * 1.02)), Value(floor9_12351)}; invoke(t9047, NM(243), SITE(5952), t9048, uint32_t(4)); }); });
(void)({ const Value t9049 = ctx_12009; invoke(t9049, NM(185), SITE(5953), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t9051 = ({ const Value t9050 = get(element(get(p_12017, NM(645), SITE(5954)), n3_12334), NM(629), SITE(5955)); !truthy(t9050) ? t9050 : Value(equal(get(w_12333, NM(57), SITE(5956)), TX(508))); }); !truthy(t9051) ? t9051 : lv_12022; }))) {
{
(void)({ const Value t9052 = ctx_12009; invoke(t9052, NM(35), SITE(5957), nullptr, uint32_t(0)); });
(void)({ const Value t9053 = ctx_12009; ({ const Value t9054[] = {Value(((-num(roll4_12036)) * num(dir_12018)))}; invoke(t9053, NM(650), SITE(5958), t9054, uint32_t(1)); }); });
(void)({ const Value t9055[] = {ctx_12009, Value(R5_12337)}; call(G.knobs_969, undefined, t9055, uint32_t(2)); });
(void)({ const Value t9056 = ctx_12009; invoke(t9056, NM(40), SITE(5959), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t9057 = ctx_12009; ({ const Value t9058[] = {Value(0.0), Value(0.0), Value(Jmax(r_12338, (R5_12337 - ((W9_12034 / u_12035) / 2.0)))), Value(0.0), Value(G.TAU12_942)}; invoke(t9057, NM(196), SITE(5960), t9058, uint32_t(5)); }); });
}
}
Value see3_12339 = get(element(get(p_12017, NM(645), SITE(5961)), n3_12334), NM(629), SITE(5962));
if (truthy(see3_12339)) {
{
(void)({ const Value t9059 = ctx_12009; ({ const Value t9060[] = {Value((r_12338 - 0.4)), Value(0.0)}; invoke(t9059, NM(187), SITE(5963), t9060, uint32_t(2)); }); });
(void)({ const Value t9061 = ctx_12009; ({ const Value t9062[] = {Value(0.0), Value(0.0), Value((r_12338 - 0.4)), Value(0.0), Value(G.TAU12_942)}; invoke(t9061, NM(196), SITE(5964), t9062, uint32_t(5)); }); });
}
}
(void)({ const Value t9063 = G.TYRE_946; set(ctx_12009, NM(27), t9063, SITE(5965)); t9063; });
(void)({ const Value t9064 = base10_12037; set(ctx_12009, NM(30), t9064, SITE(5966)); t9064; });
(void)({ const Value t9065 = ctx_12009; ({ const Value t9066[] = {(truthy(see3_12339) ? TX(284) : TX(509))}; invoke(t9065, NM(182), SITE(5967), t9066, uint32_t(1)); }); });
(void)({ const Value t9068 = (truthy(P15_12026) ? ({ const Value t9067[] = {Value(R5_12337)}; call(rubber2_12049, undefined, t9067, uint32_t(1)); }) : ink2_12028); set(ctx_12009, NM(179), t9068, SITE(5968)); t9068; });
(void)f628(Value((W9_12034 * 0.85)), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t9069 = ctx_12009; invoke(t9069, NM(184), SITE(5969), nullptr, uint32_t(0)); });
(void)({ const Value t9072 = (truthy(P15_12026) ? ({ const Value t9070[] = {({ const Value t9071[] = {get(P15_12026, NM(227), SITE(5970)), TX(436), Value(0.25)}; call(G.mix4_975, undefined, t9071, uint32_t(3)); })}; call(tone3_12027, undefined, t9070, uint32_t(1)); }) : ink2_12028); set(ctx_12009, NM(179), t9072, SITE(5971)); t9072; });
if (truthy(({ const Value t9075 = ({ const Value t9074 = ({ const Value t9073 = P15_12026; !truthy(t9073) ? t9073 : lv_12022; }); !truthy(t9074) ? t9074 : Value(!burst_12335); }); !truthy(t9075) ? t9075 : Value(((R5_12337 - r_12338) > 2.0)); }))) {
{
Value g_12358 = ({ const Value t9076 = ctx_12009; ({ const Value t9077[] = {Value(0.0), Value(0.0), Value(r_12338), Value(0.0), Value(0.0), Value(R5_12337)}; invoke(t9076, NM(44), SITE(5972), t9077, uint32_t(6)); }); });
for (Walk t9078(listed({listed({Value(0.0), TX(510)}), listed({Value(0.12), TX(482)}), listed({Value(0.42), TX(511)}), listed({Value(0.66), TX(512)}), listed({Value(0.8), TX(513)}), listed({Value(0.9), TX(514)}), listed({Value(1.0), TX(472)})})); t9078.next();) { const Value t9079 = listOf(t9078.now()); Value t_12359 = element(t9079, 0.0); Value h4_12360 = element(t9079, 1.0);
(void)({ const Value t9080 = g_12358; ({ const Value t9081[] = {t_12359, ({ const Value t9082[] = {h4_12360}; call(tone3_12027, undefined, t9082, uint32_t(1)); })}; invoke(t9080, NM(45), SITE(5973), t9081, uint32_t(2)); }); });
}
(void)({ const Value t9083 = ctx_12009; invoke(t9083, NM(180), SITE(5974), nullptr, uint32_t(0)); });
(void)({ const Value t9084 = ctx_12009; ({ const Value t9085[] = {Value(0.0), Value(0.0), Value((R5_12337 - 0.4)), Value(0.0), Value(G.TAU12_942)}; invoke(t9084, NM(196), SITE(5975), t9085, uint32_t(5)); }); });
(void)({ const Value t9086 = ctx_12009; ({ const Value t9087[] = {Value(r_12338), Value(0.0)}; invoke(t9086, NM(187), SITE(5976), t9087, uint32_t(2)); }); });
(void)({ const Value t9088 = ctx_12009; ({ const Value t9089[] = {Value(0.0), Value(0.0), Value(r_12338), Value(0.0), Value(G.TAU12_942)}; invoke(t9088, NM(196), SITE(5977), t9089, uint32_t(5)); }); });
(void)({ const double t9091 = ({ double t9090 = (num(base10_12037) * (equal(lv_12022, Value(2.0)) ? 1.0 : 0.8)); (t9090 * (truthy(see3_12339) ? 0.8 : 1.0)); }); set(ctx_12009, NM(30), Value(t9091), SITE(5978)); t9091; });
(void)({ const Value t9092 = g_12358; set(ctx_12009, NM(27), t9092, SITE(5979)); t9092; });
(void)({ const Value t9093 = ctx_12009; ({ const Value t9094[] = {TX(284)}; invoke(t9093, NM(182), SITE(5980), t9094, uint32_t(1)); }); });
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t9095 = ctx_12009; invoke(t9095, NM(180), SITE(5981), nullptr, uint32_t(0)); });
(void)({ const Value t9096 = ctx_12009; ({ const Value t9097[] = {Value(0.0), Value(0.0), Value((r_12338 + ((R5_12337 - r_12338) * 0.72))), Value(0.0), Value(G.TAU12_942)}; invoke(t9096, NM(196), SITE(5982), t9097, uint32_t(5)); }); });
(void)f628(Value(0.7), Value((0.3 * fin2_12024)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t9099 = ({ const Value t9098[] = {TX(515)}; call(tone3_12027, undefined, t9098, uint32_t(1)); }); set(ctx_12009, NM(179), t9099, SITE(5983)); t9099; });
(void)({ const Value t9100 = ctx_12009; invoke(t9100, NM(184), SITE(5984), nullptr, uint32_t(0)); });
(void)({ const Value t9103 = ({ const Value t9101[] = {({ const Value t9102[] = {get(P15_12026, NM(227), SITE(5985)), TX(436), Value(0.25)}; call(G.mix4_975, undefined, t9102, uint32_t(3)); })}; call(tone3_12027, undefined, t9101, uint32_t(1)); }); set(ctx_12009, NM(179), t9103, SITE(5986)); t9103; });
}
}
}
}
if (truthy(({ const Value t9105 = ({ const bool t9104 = equal(get(w_12333, NM(57), SITE(5987)), TX(263)); !t9104 ? Value(t9104) : P15_12026; }); !truthy(t9105) ? t9105 : Value(!burst_12335); }))) {
{
(void)({ const Value t9106 = ctx_12009; invoke(t9106, NM(180), SITE(5988), nullptr, uint32_t(0)); });
(void)({ const Value t9107 = ctx_12009; ({ const Value t9108[] = {Value(0.0), Value(0.0), Value((((R5_12337 * 0.86) + r_12338) / 2.0)), Value(0.0), Value(G.TAU12_942)}; invoke(t9107, NM(196), SITE(5989), t9108, uint32_t(5)); }); });
(void)({ const double t9109 = ((R5_12337 * 0.86) - r_12338); set(ctx_12009, NM(183), Value(t9109), SITE(5990)); t9109; });
(void)({ const Value t9110 = base10_12037; set(ctx_12009, NM(30), t9110, SITE(5991)); t9110; });
(void)({ const Value t9112 = ({ const Value t9111[] = {TX(516)}; call(tone3_12027, undefined, t9111, uint32_t(1)); }); set(ctx_12009, NM(179), t9112, SITE(5992)); t9112; });
(void)({ const Value t9113 = ctx_12009; invoke(t9113, NM(184), SITE(5993), nullptr, uint32_t(0)); });
(void)({ const Value t9116 = ({ const Value t9114[] = {({ const Value t9115[] = {get(P15_12026, NM(227), SITE(5994)), TX(436), Value(0.25)}; call(G.mix4_975, undefined, t9115, uint32_t(3)); })}; call(tone3_12027, undefined, t9114, uint32_t(1)); }); set(ctx_12009, NM(179), t9116, SITE(5995)); t9116; });
}
} else {
if (truthy(({ const Value t9118 = ({ const bool t9117 = equal(get(w_12333, NM(57), SITE(5996)), TX(263)); !t9117 ? Value(t9117) : lv_12022; }); !truthy(t9118) ? t9118 : Value(!burst_12335); }))) {
{
(void)({ const Value t9119 = ctx_12009; invoke(t9119, NM(180), SITE(5997), nullptr, uint32_t(0)); });
(void)({ const Value t9120 = ctx_12009; ({ const Value t9121[] = {Value(0.0), Value(0.0), Value((((R5_12337 * 0.86) + r_12338) / 2.0)), Value(0.0), Value(G.TAU12_942)}; invoke(t9120, NM(196), SITE(5998), t9121, uint32_t(5)); }); });
(void)({ const double t9122 = ((R5_12337 * 0.86) - r_12338); set(ctx_12009, NM(183), Value(t9122), SITE(5999)); t9122; });
(void)({ const double t9123 = (num(base10_12037) * 0.2); set(ctx_12009, NM(30), Value(t9123), SITE(6000)); t9123; });
(void)({ const Value t9124 = ctx_12009; invoke(t9124, NM(184), SITE(6001), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t9127 = ({ const Value t9126 = ({ const bool t9125 = equal(get(w_12333, NM(57), SITE(6002)), TX(508)); !t9125 ? Value(t9125) : lv_12022; }); !truthy(t9126) ? t9126 : Value(!burst_12335); }); !truthy(t9127) ? t9127 : Value(!truthy(see3_12339)); }))) {
{
(void)({ const Value t9128 = ctx_12009; invoke(t9128, NM(35), SITE(6003), nullptr, uint32_t(0)); });
(void)({ const Value t9129 = ctx_12009; ({ const Value t9130[] = {Value(((-num(roll4_12036)) * num(dir_12018)))}; invoke(t9129, NM(650), SITE(6004), t9130, uint32_t(1)); }); });
(void)({ const Value t9131 = ctx_12009; invoke(t9131, NM(180), SITE(6005), nullptr, uint32_t(0)); });
(void)({ const Value t9132 = ctx_12009; ({ const Value t9133[] = {Value(0.0), Value(0.0), Value((R5_12337 - 1.0)), Value(0.0), Value(G.TAU12_942)}; invoke(t9132, NM(196), SITE(6006), t9133, uint32_t(5)); }); });
(void)({ const Value t9134 = ctx_12009; ({ const Value t9135[] = {listed({Value(2.2), Value(3.4)})}; invoke(t9134, NM(708), SITE(6007), t9135, uint32_t(1)); }); });
(void)({ const double t9136 = 2.6; set(ctx_12009, NM(183), Value(t9136), SITE(6008)); t9136; });
(void)({ const Value t9137 = TX(320); set(ctx_12009, NM(178), t9137, SITE(6009)); t9137; });
(void)({ const double t9138 = (num(base10_12037) * 0.45); set(ctx_12009, NM(30), Value(t9138), SITE(6010)); t9138; });
(void)({ const Value t9139 = ctx_12009; invoke(t9139, NM(184), SITE(6011), nullptr, uint32_t(0)); });
(void)({ const Value t9140 = ctx_12009; invoke(t9140, NM(40), SITE(6012), nullptr, uint32_t(0)); });
}
}
bool lead_12340 = (less(n3_12334, Value(0.0), 1) && equal(n3_12334, Value((num(lengthOf(get(a2_12015, NM(588), SITE(6013)), SITE(6014))) - 1.0)))); Value angle_12341 = ((lead_12340 && ({ Value t9142 = get(o_12014, NM(707), SITE(6019)); !equal(t9142, ({ 0.0; undefined; })); })) ? get(o_12014, NM(707), SITE(6015)) : Value(({ double t9141 = (num(roll4_12036) * num(get(element(get(a2_12015, NM(588), SITE(6016)), 0.0), NM(158), SITE(6017)))); (t9141 / num(get(w_12333, NM(158), SITE(6018)))); })));
(void)({ Value t9144; t9144 = ({ const Value t9145 = G.drawCar_6525; const Value t9146 = get(t9145, NM(709), SITE(6020)); if (t9146.none()) goto L9143; ({ const Value t9147[] = {n3_12334, angle_12341, (lead_12340 ? ({ const Value t9148 = get(o_12014, NM(710), SITE(6021)); !t9148.none() ? t9148 : get(o_12014, NM(711), SITE(6022)); }) : get(o_12014, NM(711), SITE(6023)))}; call(t9146, t9145, t9147, uint32_t(3)); }); }); L9143: t9144; });
(void)({ const Value t9149 = ctx_12009; ({ const Value t9150[] = {Value(((-num(angle_12341)) * num(dir_12018)))}; invoke(t9149, NM(650), SITE(6024), t9150, uint32_t(1)); }); });
if (truthy(({ const Value t9151 = see3_12339; !truthy(t9151) ? t9151 : P15_12026; }))) {
{
(void)({ Value t9154 = element(get(p_12017, NM(645), SITE(6025)), n3_12334); Value t9155 = ({ const Value t9153 = (lead_12340 ? ({ const Value t9152 = get(o_12014, NM(710), SITE(6026)); !t9152.none() ? t9152 : get(o_12014, NM(711), SITE(6027)); }) : get(o_12014, NM(711), SITE(6028))); truthy(t9153) ? t9153 : Value(0.0); }); f664(t9154, r_12338, t9155, (num(angle_12341) * num(dir_12018)), ctx_12009, tone3_12027, u_12035, base10_12037, lv_12022, fin2_12024, P15_12026); });
(void)({ const Value t9156 = ctx_12009; invoke(t9156, NM(40), SITE(6029), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9157 = ctx_12009; ({ const Value t9158[] = {Value(r_12338), Value(r_12338)}; invoke(t9157, NM(176), SITE(6030), t9158, uint32_t(2)); }); });
double l_12342 = (1.0 / (u_12035 * r_12338)); Value metal_12343 = ({ const Value t9159 = P15_12026; !truthy(t9159) ? t9159 : (truthy(get(P15_12026, NM(595), SITE(6033))) ? get(P15_12026, NM(227), SITE(6031)) : get(P15_12026, NM(227), SITE(6032))); });
if (((r_12338 * u_12035) > 1.6)) {
{
(void)({ const Value t9160 = ctx_12009; invoke(t9160, NM(180), SITE(6034), nullptr, uint32_t(0)); });
(void)({ const Value t9161 = ctx_12009; ({ const Value t9162[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t9161, NM(196), SITE(6035), t9162, uint32_t(5)); }); });
(void)({ const double t9163 = ((equal(lv_12022, Value(2.0)) ? 0.9 : 0.8) * l_12342); set(ctx_12009, NM(183), Value(t9163), SITE(6036)); t9163; });
(void)({ const double t9164 = (num(base10_12037) * 0.7); set(ctx_12009, NM(30), Value(t9164), SITE(6037)); t9164; });
(void)({ const Value t9165 = ctx_12009; invoke(t9165, NM(184), SITE(6038), nullptr, uint32_t(0)); });
}
}
Value sp_12344 = element(get(p_12017, NM(645), SITE(6039)), n3_12334); bool fine_12345 = (equal(lv_12022, Value(2.0)) || ((r_12338 * u_12035) > G.NEAR_941));
if (truthy(({ const Value t9167 = ({ const Value t9166 = P15_12026; !truthy(t9166) ? t9166 : element(sp_12344, 2.0); }); !truthy(t9167) ? t9167 : Value(fine_12345); }))) {
(void)f660(sp_12344, metal_12343, roll4_12036, dir_12018, base10_12037, ctx_12009, o_12014, tone3_12027, lv_12022, fin2_12024, P15_12026);
} else {
if (truthy(({ const Value t9169 = ({ const Value t9168 = P15_12026; !truthy(t9168) ? t9168 : Value(fine_12345); }); !truthy(t9169) ? t9169 : get(sp_12344, NM(628), SITE(6040)); }))) {
(void)f657(sp_12344, metal_12343, l_12342, ({ const Value t9171 = (lead_12340 ? ({ const Value t9170 = get(o_12014, NM(710), SITE(6041)); !t9170.none() ? t9170 : get(o_12014, NM(711), SITE(6042)); }) : get(o_12014, NM(711), SITE(6043))); truthy(t9171) ? t9171 : Value(0.0); }), ctx_12009, tone3_12027, base10_12037, o_12014, roll4_12036, dir_12018);
} else {
if (truthy(({ const Value t9172 = P15_12026; !truthy(t9172) ? t9172 : Value(fine_12345); }))) {
{
(void)({ const Value t9173 = ctx_12009; invoke(t9173, NM(180), SITE(6044), nullptr, uint32_t(0)); });
(void)({ const Value t9174 = ctx_12009; ({ const Value t9175[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t9174, NM(196), SITE(6045), t9175, uint32_t(5)); }); });
(void)({ const Value t9178 = ({ const Value t9176[] = {({ const Value t9177[] = {TX(517), metal_12343, Value(0.16)}; call(G.mix4_975, undefined, t9177, uint32_t(3)); })}; call(tone3_12027, undefined, t9176, uint32_t(1)); }); set(ctx_12009, NM(27), t9178, SITE(6046)); t9178; });
(void)({ const Value t9179 = base10_12037; set(ctx_12009, NM(30), t9179, SITE(6047)); t9179; });
(void)({ const Value t9180 = ctx_12009; invoke(t9180, NM(182), SITE(6048), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9182 = ({ const Value t9181 = P15_12026; !truthy(t9181) ? t9181 : element(sp_12344, 2.0); }); !truthy(t9182) ? t9182 : Value(fine_12345); }))) {
} else {
if (truthy(({ const Value t9183 = element(sp_12344, 2.0); !truthy(t9183) ? t9183 : Value(fine_12345); }))) {
{
(void)({ const Value t9184 = ctx_12009; invoke(t9184, NM(180), SITE(6049), nullptr, uint32_t(0)); });
(void)({ const Value t9185 = ctx_12009; ({ const Value t9186[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t9185, NM(196), SITE(6050), t9186, uint32_t(5)); }); });
(void)({ const Value t9187 = base10_12037; set(ctx_12009, NM(30), t9187, SITE(6051)); t9187; });
(void)({ const Value t9188 = (bare6_12025 ? TX(382) : G.RIM_948); set(ctx_12009, NM(27), t9188, SITE(6052)); t9188; });
(void)({ const Value t9189 = ctx_12009; invoke(t9189, NM(182), SITE(6053), nullptr, uint32_t(0)); });
if ((!bare6_12025 && less(element(sp_12344, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t9190 = G.VOID_947; set(ctx_12009, NM(27), t9190, SITE(6054)); t9190; });
(void)({ const Value t9191 = ctx_12009; ({ const Value t9192[] = {element(sp_12344, 0.0)}; invoke(t9191, NM(182), SITE(6055), t9192, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t9196 = ({ const Value t9194 = ({ const Value t9193 = P15_12026; !truthy(t9193) ? t9193 : element(sp_12344, 2.0); }); !truthy(t9194) ? t9194 : Value(fine_12345); }); !truthy(t9196) ? t9196 : Value(!truthy((lead_12340 ? ({ const Value t9195 = get(o_12014, NM(710), SITE(6056)); !t9195.none() ? t9195 : get(o_12014, NM(711), SITE(6057)); }) : get(o_12014, NM(711), SITE(6058))))); }))) {
(void)({ const Value t9197 = TX(466); set(ctx_12009, NM(179), t9197, SITE(6059)); t9197; });
}
(void)({ const double t9198 = ((equal(lv_12022, Value(2.0)) ? 0.8 : 0.75) * l_12342); set(ctx_12009, NM(183), Value(t9198), SITE(6060)); t9198; });
double strong_12346 = (num(base10_12037) * (truthy(lv_12022) ? (truthy(element(sp_12344, 2.0)) ? 0.8 : 0.7) : (tiny_12033 ? 0.4 : 0.55))); Value blur3_12347 = ({ const Value t9200 = (lead_12340 ? ({ const Value t9199 = get(o_12014, NM(710), SITE(6061)); !t9199.none() ? t9199 : get(o_12014, NM(711), SITE(6062)); }) : get(o_12014, NM(711), SITE(6063))); truthy(t9200) ? t9200 : Value(0.0); });
double small11_12348 = (truthy(({ const Value t9204 = ({ const Value t9203 = P15_12026; !truthy(t9203) ? t9203 : Value(!fine_12345); }); !truthy(t9204) ? t9204 : Value(((r_12338 * u_12035) > 1.6)); })) ? (truthy(({ const Value t9201 = regex(TX(519), ""); ({ const Value t9202[] = {get(w_12333, NM(57), SITE(6066))}; invoke(t9201, NM(231), SITE(6067), t9202, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_12333, NM(57), SITE(6065)), TX(518)) ? 2.0 : (truthy(get(sp_12344, NM(628), SITE(6064))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t9206 = ({ const Value t9205 = P15_12026; !truthy(t9205) ? t9205 : Value(fine_12345); }); !truthy(t9206) ? t9206 : get(sp_12344, NM(628), SITE(6068)); }))) {
} else {
if (truthy(blur3_12347)) {
{
(void)({ const Value t9207 = ctx_12009; invoke(t9207, NM(180), SITE(6069), nullptr, uint32_t(0)); });
(void)({ const Value t9208 = ctx_12009; ({ const Value t9209[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU12_942)}; invoke(t9208, NM(196), SITE(6070), t9209, uint32_t(5)); }); });
(void)({ const Value t9210 = ink2_12028; set(ctx_12009, NM(27), t9210, SITE(6071)); t9210; });
(void)({ const double t9211 = ((num(base10_12037) * 0.13) * num(blur3_12347)); set(ctx_12009, NM(30), Value(t9211), SITE(6072)); t9211; });
(void)({ const Value t9212 = ctx_12009; invoke(t9212, NM(182), SITE(6073), nullptr, uint32_t(0)); });
(void)({ const Value t9213 = ctx_12009; invoke(t9213, NM(180), SITE(6074), nullptr, uint32_t(0)); });
for (Walk t9214(listed({Value(0.34), Value(0.66)})); t9214.next();) { Value q2_12361 = t9214.now();
{
(void)({ const Value t9215 = ctx_12009; ({ const Value t9216[] = {q2_12361, Value(0.0)}; invoke(t9215, NM(187), SITE(6075), t9216, uint32_t(2)); }); });
(void)({ const Value t9217 = ctx_12009; ({ const Value t9218[] = {Value(0.0), Value(0.0), q2_12361, Value(0.0), Value(G.TAU12_942)}; invoke(t9217, NM(196), SITE(6076), t9218, uint32_t(5)); }); });
}
}
(void)({ const double t9219 = ((strong_12346 * 0.34) * num(blur3_12347)); set(ctx_12009, NM(30), Value(t9219), SITE(6077)); t9219; });
(void)({ const Value t9220 = ctx_12009; invoke(t9220, NM(184), SITE(6078), nullptr, uint32_t(0)); });
if (less(blur3_12347, Value(0.99), 0)) {
for (Walk t9221(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t9221.next();) { const Value t9222 = listOf(t9221.now()); Value a3_12362 = element(t9222, 0.0); Value q2_12363 = element(t9222, 1.0);
{
(void)({ const Value t9223 = ctx_12009; invoke(t9223, NM(35), SITE(6079), nullptr, uint32_t(0)); });
(void)({ const Value t9224 = ctx_12009; ({ const Value t9225[] = {Value(((num(a3_12362) * num(dir_12018)) * num(blur3_12347)))}; invoke(t9224, NM(650), SITE(6080), t9225, uint32_t(1)); }); });
(void)({ const double t9227 = ({ double t9226 = (strong_12346 * (1.0 - num(blur3_12347))); (t9226 * num((truthy(a3_12362) ? q2_12363 : Value((1.0 - (0.4 * num(blur3_12347))))))); }); set(ctx_12009, NM(30), Value(t9227), SITE(6081)); t9227; });
(void)({ const Value t9228 = ctx_12009; ({ const Value t9229[] = {element(sp_12344, (fine_12345 ? 0.0 : 1.0))}; invoke(t9228, NM(184), SITE(6082), t9229, uint32_t(1)); }); });
(void)({ const Value t9230 = ctx_12009; invoke(t9230, NM(40), SITE(6083), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t9233 = P15_12026; !truthy(t9233) ? t9233 : ({ const Value t9232 = ({ const Value t9231 = element(sp_12344, 4.0); !truthy(t9231) ? t9231 : Value(fine_12345); }); truthy(t9232) ? t9232 : Value(small11_12348); }); }))) {
{
(void)({ const double t9234 = strong_12346; set(ctx_12009, NM(30), Value(t9234), SITE(6084)); t9234; });
(void)({ const Value t9235 = ctx_12009; ({ const Value t9236[] = {element(sp_12344, (fine_12345 ? 0.0 : 1.0))}; invoke(t9235, NM(184), SITE(6085), t9236, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_12348)) {
{
bool L3_12364 = (small11_12348 == 1.0);
for (Walk t9237((L3_12364 ? listed({listed({Value(0.93), TX(520)}), listed({Value(0.62), TX(489)}), listed({Value(0.5), TX(521)}), listed({Value(0.2), TX(522)})}) : ((small11_12348 == 3.0) ? listed({listed({Value(0.98), TX(523)}), listed({Value(0.8), TX(489)}), listed({Value(0.2), TX(523)})}) : listed({listed({Value(0.95), TX(464)}), listed({Value(0.6), TX(520)})})))); t9237.next();) { const Value t9238 = listOf(t9237.now()); Value q2_12365 = element(t9238, 0.0); Value h4_12366 = element(t9238, 1.0);
{
(void)({ const Value t9239 = ctx_12009; invoke(t9239, NM(180), SITE(6086), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = ctx_12009; ({ const Value t9241[] = {Value(0.0), Value(0.0), q2_12365, Value(0.0), Value(G.TAU12_942)}; invoke(t9240, NM(196), SITE(6087), t9241, uint32_t(5)); }); });
(void)({ const Value t9243 = ({ const Value t9242[] = {h4_12366}; call(tone3_12027, undefined, t9242, uint32_t(1)); }); set(ctx_12009, NM(27), t9243, SITE(6088)); t9243; });
(void)({ const Value t9244 = base10_12037; set(ctx_12009, NM(30), t9244, SITE(6089)); t9244; });
(void)({ const Value t9245 = ctx_12009; invoke(t9245, NM(182), SITE(6090), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9249 = ({ const Value t9248 = ({ const Value t9246 = regex(TX(519), ""); ({ const Value t9247[] = {get(w_12333, NM(57), SITE(6091))}; invoke(t9246, NM(231), SITE(6092), t9247, uint32_t(1)); }); }); !truthy(t9248) ? t9248 : P15_12026; }); !truthy(t9249) ? t9249 : Value(fine_12345); }))) {
(void)({ bool t9250 = equal(get(w_12333, NM(57), SITE(6093)), TX(524)); f672(t9250, l_12342, (num(angle_12341) * num(dir_12018)), blur3_12347, ctx_12009, tone3_12027, base10_12037); });
}
if (truthy(({ const Value t9252 = ({ const bool t9251 = equal(get(w_12333, NM(57), SITE(6094)), TX(518)); !t9251 ? Value(t9251) : P15_12026; }); !truthy(t9252) ? t9252 : Value(fine_12345); }))) {
{
Value g_12367 = ({ const Value t9253 = ctx_12009; ({ const Value t9254[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t9253, NM(44), SITE(6095), t9254, uint32_t(6)); }); });
(void)({ const Value t9255 = g_12367; ({ const Value t9256[] = {Value(0.0), ({ const Value t9257[] = {TX(525)}; call(tone3_12027, undefined, t9257, uint32_t(1)); })}; invoke(t9255, NM(45), SITE(6096), t9256, uint32_t(2)); }); });
(void)({ const Value t9258 = g_12367; ({ const Value t9259[] = {Value(0.42), ({ const Value t9260[] = {TX(526)}; call(tone3_12027, undefined, t9260, uint32_t(1)); })}; invoke(t9258, NM(45), SITE(6097), t9259, uint32_t(2)); }); });
(void)({ const Value t9261 = g_12367; ({ const Value t9262[] = {Value(0.8), ({ const Value t9263[] = {TX(527)}; call(tone3_12027, undefined, t9263, uint32_t(1)); })}; invoke(t9261, NM(45), SITE(6098), t9262, uint32_t(2)); }); });
(void)({ const Value t9264 = g_12367; ({ const Value t9265[] = {Value(1.0), ({ const Value t9266[] = {TX(521)}; call(tone3_12027, undefined, t9266, uint32_t(1)); })}; invoke(t9264, NM(45), SITE(6099), t9265, uint32_t(2)); }); });
(void)({ const Value t9267 = base10_12037; set(ctx_12009, NM(30), t9267, SITE(6100)); t9267; });
(void)({ const Value t9268 = g_12367; set(ctx_12009, NM(27), t9268, SITE(6101)); t9268; });
(void)({ const Value t9269 = ctx_12009; invoke(t9269, NM(180), SITE(6102), nullptr, uint32_t(0)); });
(void)({ const Value t9270 = ctx_12009; ({ const Value t9271[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU12_942)}; invoke(t9270, NM(196), SITE(6103), t9271, uint32_t(5)); }); });
(void)({ const Value t9272 = ctx_12009; invoke(t9272, NM(182), SITE(6104), nullptr, uint32_t(0)); });
(void)({ const Value t9273 = TX(496); set(ctx_12009, NM(179), t9273, SITE(6105)); t9273; });
(void)({ const double t9274 = (0.8 * l_12342); set(ctx_12009, NM(183), Value(t9274), SITE(6106)); t9274; });
(void)({ const Value t9275 = ctx_12009; invoke(t9275, NM(184), SITE(6107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9276 = ctx_12009; invoke(t9276, NM(40), SITE(6108), nullptr, uint32_t(0)); });
return undefined;
}
Value w677(const Call& c) { (void)c; const Value o_12014 = c.fn->held_()[0]; const Value ctx_12009 = c.fn->held_()[1]; const Value roll4_12036 = c.fn->held_()[2]; const Value dir_12018 = c.fn->held_()[3]; const Value p_12017 = c.fn->held_()[4]; const Value lv_12022 = c.fn->held_()[5]; const double W9_12034 = num(c.fn->held_()[6]); const double u_12035 = num(c.fn->held_()[7]); const Value base10_12037 = c.fn->held_()[8]; const Value P15_12026 = c.fn->held_()[9]; const Value rubber2_12049 = c.fn->held_()[10]; const Value ink2_12028 = c.fn->held_()[11]; const Value tone3_12027 = c.fn->held_()[12]; const double fin2_12024 = num(c.fn->held_()[13]); const Value a2_12015 = c.fn->held_()[14]; const bool bare6_12025 = truthy(c.fn->held_()[15]); const bool tiny_12033 = truthy(c.fn->held_()[16]); return Value(f677(c[0], c[1], o_12014, ctx_12009, roll4_12036, dir_12018, p_12017, lv_12022, W9_12034, u_12035, base10_12037, P15_12026, rubber2_12049, ink2_12028, tone3_12027, fin2_12024, a2_12015, bare6_12025, tiny_12033)); }
// follow2 30228
Value f742(Value T5_12903, Value o_12904, Value dt_12905) { Globals& G = *now_; 
Value p_12906 = ({ const Value t10540[] = {o_12904}; call(G.partsOf_1125, undefined, t10540, uint32_t(1)); }); double y_12907 = (-(num(({ const Value t10541 = get(T5_12903, NM(4), SITE(7128)); ({ const Value t10542[] = {get(o_12904, NM(78), SITE(7129)), get(o_12904, NM(54), SITE(7130)), get(o_12904, NM(145), SITE(7131))}; invoke(t10541, NM(139), SITE(7132), t10542, uint32_t(3)); }); })) - 30.0));
(void)({ Value t10552 = ({ const Value t10544 = o_12904; Value t10543 = get(t10544, NM(773), SITE(7133)); if (!truthy(t10543)) { t10543 = Value(object()); set(t10544, NM(773), t10543, SITE(7134)); } t10543; }); Value t10553 = get(o_12904, NM(78), SITE(7135)); Value t10554 = get(o_12904, NM(145), SITE(7136)); double t10555 = (0.28 * num((truthy(p_12906) ? get(element(p_12906, 0.0), NM(59), SITE(7137)) : get(o_12904, NM(59), SITE(7138))))); Value t10556 = ({ const Value t10545[] = {o_12904}; call(G.two2_845, undefined, t10545, uint32_t(1)); }); Value t10557 = ({ const Value t10549 = ({ Value t10547; t10547 = ({ const Value t10548 = p_12906; if (t10548.none()) goto L10546; element(t10548, 1.0); }); L10546: t10547; }); truthy(t10549) ? t10549 : null; }); f741(t10552, t10553, Value(y_12907), t10554, t10555, dt_12905, 0.0, Value(0.0), t10556, t10557, (truthy(({ const Value t10551[] = {o_12904}; call(G.two2_845, undefined, t10551, uint32_t(1)); })) ? ({ const Value t10550 = get(o_12904, NM(558), SITE(7139)); truthy(t10550) ? t10550 : Value(0.0); }) : null)); });
return get(o_12904, NM(773), SITE(7140));
}
// go4 33503
Value f786(Value l_13282, double W9_13283, Value col_13284, Value c2_13159) { 
(void)({ const Value t11422 = c2_13159; invoke(t11422, NM(180), SITE(7781), nullptr, uint32_t(0)); });
(void)({ const Value t11423 = l_13282; ({ const Value t11424[] = {Value(function(w787, "", 2, {c2_13159}, 2))}; invoke(t11423, NM(21), SITE(7782), t11424, uint32_t(1)); }); });
(void)({ const Value t11425 = col_13284; set(c2_13159, NM(179), t11425, SITE(7783)); t11425; });
(void)({ const double t11426 = W9_13283; set(c2_13159, NM(183), Value(t11426), SITE(7784)); t11426; });
(void)({ const Value t11427 = c2_13159; invoke(t11427, NM(184), SITE(7785), nullptr, uint32_t(0)); });
return undefined;
}
// ext 33927
Value w823(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ double t11865 = (num(x_13335) - 0.07); f795(Value(t11865), Value((num(y_13336) - 0.4)), 0.14, 0.36, TX(698), undefined, area5_13330); });
(void)({ double t11866 = (num(x_13335) - 0.03); f795(Value(t11866), Value((num(y_13336) - 0.04)), 0.06, 0.06, TX(699), Value(false), area5_13330); });
(void)f796(listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.08))}), listed({add(x_13335, Value(0.22)), add(y_13336, Value(0.04))})}), 0.03, TX(699), line9_13328, c2_13324, w_13325);
return undefined;
}
// ring 36149
Value w948(const Call& c) { (void)c;   const bool fine_13968 = truthy(c.fn->held_()[0]); const Value al_13965 = c.fn->held_()[1]; const double edge5_13969 = num(c.fn->held_()[2]); Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_13959 = c.fn->held_()[4]; const double lw_13966 = num(c.fn->held_()[5]);   
if (!fine_13968) {
return undefined;
}
(void)({ Value t14525 = c2_13955->v; ({ const double t14524 = (num(al_13965) * edge5_13969); set(t14525, NM(30), Value(t14524), SITE(9530)); t14524; }); });
(void)({ Value t14528 = c2_13955->v; ({ const Value t14527 = ({ const Value t14526 = get(o_13959, NM(49), SITE(9531)); truthy(t14526) ? t14526 : TX(892); }); set(t14528, NM(179), t14527, SITE(9532)); t14527; }); });
(void)({ const double t14529 = (lw_13966 * 2.0); set(c2_13955->v, NM(183), Value(t14529), SITE(9533)); t14529; });
(void)({ const Value t14530 = c2_13955->v; invoke(t14530, NM(184), SITE(9534), nullptr, uint32_t(0)); });
(void)({ const Value t14531 = al_13965; set(c2_13955->v, NM(30), t14531, SITE(9535)); t14531; });
return undefined;
}
// function 38109
Value w1017(const Call& c) { (void)c;     Value v_14571 = c[0]; 
return Value((num(v_14571) * 0.8));
}
// rect 38819
Value w1048(const Call& c) { (void)c;   const Value N8_14687 = c.fn->held_()[0]; const double x02_14699 = num(c.fn->held_()[1]); const Value z_14700 = c.fn->held_()[2]; const Value y2_14748 = c.fn->held_()[3];  Value x_14750 = c[0]; Value u_14751 = c[1]; Value w_14752 = c[2]; Value h4_14753 = c[3]; Value f3_14754 = c[4]; Value s2_14755 = c[5]; 
return ({ const Value t16812 = N8_14687; ({ const Value t16813[] = {Value((x02_14699 + (num(x_14750) * num(z_14700)))), add(y2_14748, Value((num(u_14751) * num(z_14700)))), Value((num(w_14752) * num(z_14700))), Value((num(h4_14753) * num(z_14700))), f3_14754, s2_14755}; invoke(t16812, NM(245), SITE(10958), t16813, uint32_t(6)); }); });
}
// function 41914
static Sleeper g1426(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15877 = c.fn->held_()[0]; Box* c2_15881 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_15879 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21962 = S37_15877; ({ const Value t21963[] = {Value(0.4)}; invoke(t21962, NM(1001), SITE(14312), t21963, uint32_t(1)); }); })});
(void)({ const bool t21964 = false; set(c2_15881->v, NM(1093), Value(t21964), SITE(14313)); t21964; });
if (truthy(get(c2_15881->v, NM(458), SITE(14314)))) {
(void)(co_await Each{({ const Value t21965 = c2_15881->v; ({ const Value t21966[] = {D10_15879, get(G.Z_1493, NM(142), SITE(14315)), made(SHAPE(240), {Value(true)})}; invoke(t21965, NM(1062), SITE(14316), t21966, uint32_t(3)); }); })});
}
(void)({ const Value t21967 = D10_15879; set(c2_15881->v, NM(7), t21967, SITE(14317)); t21967; });
(void)({ Value t21969 = c2_15881->v; ({ const Value t21968 = get(G.Z_1493, NM(142), SITE(14318)); set(t21969, NM(139), t21968, SITE(14319)); t21968; }); });
(void)({ const double t21970 = (-1.0); set(c2_15881->v, NM(145), Value(t21970), SITE(14320)); t21970; });
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42331
static Sleeper g1459(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_15983 = c.fn->held_()[0]; const Value S37_15982 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22774 = e_15983; ({ const Value t22775[] = {add(element(get(S37_15982, NM(348), SITE(14886)), 1.0), Value(6.0)), get(S37_15982, NM(139), SITE(14887)), made(SHAPE(229), {Value(1.2)})}; invoke(t22774, NM(1062), SITE(14888), t22775, uint32_t(3)); }); })});
(void)({ const bool t22776 = true; set(e_15983, NM(1070), Value(t22776), SITE(14889)); t22776; });
co_return undefined;
}
Value w1459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42537
Value w1484(const Call& c) { (void)c;   const Value l_16031 = c.fn->held_()[0];   
return ({ const Value t23170 = l_16031; ({ const Value t23171[] = {Value(function(w1485, "", 1, {}, 2))}; invoke(t23170, NM(331), SITE(15176), t23171, uint32_t(1)); }); });
}
// function 43314
Value w1576(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16281 = c.fn->held_()[0]; const Value k_16282 = c.fn->held_()[1];  Value __16286 = c[0]; Value i_16287 = c[1]; 
return ({ const Value t24772 = S37_16281; ({ const Value t24773[] = {k_16282, null, made(SHAPE(246), {Value(Jmax((-60.0), ({ double t24774 = (num(element(get(S37_16281, NM(348), SITE(16195)), 0.0)) - 1.5); (t24774 - (num(i_16287) * 0.8)); }))), ({ Value t24775 = get(G.Z_1493, NM(653), SITE(16196)); add(t24775, Value(((Jmod(num(i_16287), 3.0) - 1.0) * 0.35))); })})}; invoke(t24772, NM(1065), SITE(16197), t24773, uint32_t(3)); }); });
}
// function 43416
static Sleeper g1589(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16340 = c[0]; 
Value o_16341 = ({ const Value t24964 = S37_16340; ({ const Value t24965[] = {({ const Value t24966 = S37_16340; ({ const Value t24967[] = {TX(1042), TX(996), TX(1045)}; invoke(t24966, NM(1063), SITE(16310), t24967, uint32_t(3)); }); }), TX(13)}; invoke(t24964, NM(1064), SITE(16311), t24965, uint32_t(2)); }); }); Value d_16342 = ({ const Value t24968 = S37_16340; ({ const Value t24969[] = {({ const Value t24970 = S37_16340; ({ const Value t24971[] = {TX(1288), TX(1465), TX(1598)}; invoke(t24970, NM(1063), SITE(16312), t24971, uint32_t(3)); }); }), o_16341, made(SHAPE(232), {Value(false)})}; invoke(t24968, NM(1065), SITE(16313), t24969, uint32_t(3)); }); }); Value b_16343 = ({ const Value t24972 = S37_16340; ({ const Value t24973[] = {TX(1277), Value(0.0), Value((num(get(S37_16340, NM(139), SITE(16314))) - 0.04)), made(SHAPE(238), {TX(1294)})}; invoke(t24972, NM(684), SITE(16315), t24973, uint32_t(4)); }); });
(void)({ const bool t24974 = true; set(b_16343, NM(1093), Value(t24974), SITE(16316)); t24974; });
(void)(co_await Each{({ const Value t24975 = o_16341; ({ const Value t24976[] = {Value((num(get(S37_16340, NM(7), SITE(16317))) - 3.0)), get(S37_16340, NM(139), SITE(16318)), G.slow2_1487}; invoke(t24975, NM(1062), SITE(16319), t24976, uint32_t(3)); }); })});
(void)({ const double t24977 = 1.0; set(o_16341, NM(145), Value(t24977), SITE(16320)); t24977; });
{ double i_16344 = 0.0;
for (; ({ double t24981 = i_16344; less(Value(t24981), ({ const Value t24979 = S37_16340; ({ const Value t24980[] = {Value(2.0), Value(3.0)}; invoke(t24979, NM(1063), SITE(16321), t24980, uint32_t(2)); }); }), 0); }); (i_16344 = (i_16344 + 1.0))) {
{
(void)({ const Value t24982 = add(get(o_16341, NM(7), SITE(16322)), Value(0.3)); set(b_16343, NM(7), t24982, SITE(16323)); t24982; });
(void)({ const double t24983 = 1.1; set(b_16343, NM(664), Value(t24983), SITE(16324)); t24983; });
(void)({ const bool t24984 = false; set(b_16343, NM(1093), Value(t24984), SITE(16325)); t24984; });
Value to2_16345 = ({ Value t24987 = get(S37_16340, NM(7), SITE(16326)); add(t24987, ({ const Value t24985 = S37_16340; ({ const Value t24986[] = {Value(1.6), Value(3.2)}; invoke(t24985, NM(146), SITE(16327), t24986, uint32_t(2)); }); })); }); Value high4_16346 = ({ const Value t24988 = S37_16340; ({ const Value t24989[] = {Value(1.6), Value(2.6)}; invoke(t24988, NM(146), SITE(16328), t24989, uint32_t(2)); }); });
(void)({ const bool t24990 = true; set(d_16342, NM(1067), Value(t24990), SITE(16329)); t24990; });
(void)(co_await Each{({ const Value t24991 = o_16341; ({ const Value t24992[] = {TX(1267), Value(0.5)}; invoke(t24991, NM(1066), SITE(16330), t24992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24993 = S37_16340; ({ const Value t24994[] = {({ const Value t24995[] = {S37_16340, b_16343, to2_16345, Value(0.0), high4_16346}; call(G.lob_6622, undefined, t24995, uint32_t(5)); }), ({ const Value t24996 = d_16342; ({ const Value t24997[] = {Value((num(to2_16345) - 1.0)), Value((num(get(S37_16340, NM(139), SITE(16331))) - 0.1)), made(SHAPE(229), {Value(Jmax(1.2, ({ double t24999 = (num(to2_16345) - num(get(d_16342, NM(7), SITE(16332)))); (t24999 / num(({ const Value t24998[] = {Value(1.1), Value(0.0), high4_16346}; call(G.flight_1490, undefined, t24998, uint32_t(3)); }))); })))})}; invoke(t24996, NM(1062), SITE(16333), t24997, uint32_t(3)); }); })}; invoke(t24993, NM(300), SITE(16334), t24994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25000 = d_16342; ({ const Value t25001[] = {Value((num(to2_16345) - 0.3)), Value((num(get(S37_16340, NM(139), SITE(16335))) - 0.1))}; invoke(t25000, NM(1062), SITE(16336), t25001, uint32_t(2)); }); })});
(void)({ const double t25002 = 0.9; set(d_16342, NM(916), Value(t25002), SITE(16337)); t25002; });
(void)(co_await Each{({ const Value t25003 = S37_16340; ({ const Value t25004[] = {Value(0.6)}; invoke(t25003, NM(1001), SITE(16338), t25004, uint32_t(1)); }); })});
(void)({ const double t25005 = 0.0; set(d_16342, NM(916), Value(t25005), SITE(16339)); t25005; });
(void)({ const bool t25006 = true; set(b_16343, NM(1093), Value(t25006), SITE(16340)); t25006; });
(void)(co_await Each{({ const Value t25007 = d_16342; ({ const Value t25008[] = {add(get(o_16341, NM(7), SITE(16341)), Value(0.7)), Value((num(get(S37_16340, NM(139), SITE(16342))) - 0.1)), made(SHAPE(229), {Value(2.4)})}; invoke(t25007, NM(1062), SITE(16343), t25008, uint32_t(3)); }); })});
(void)({ const double t25009 = (-1.0); set(d_16342, NM(145), Value(t25009), SITE(16344)); t25009; });
(void)(co_await Each{({ const Value t25010 = o_16341; ({ const Value t25011[] = {TX(1112), Value(1.6)}; invoke(t25010, NM(1066), SITE(16345), t25011, uint32_t(2)); }); })});
}
} }
(void)({ const bool t25012 = true; set(b_16343, NM(1070), Value(t25012), SITE(16346)); t25012; });
(void)({ const bool t25013 = false; set(d_16342, NM(1067), Value(t25013), SITE(16347)); t25013; });
(void)(co_await Each{({ const Value t25014 = o_16341; ({ const Value t25015[] = {Value((-1.0)), G.slow2_1487}; invoke(t25014, NM(581), SITE(16348), t25015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1589(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1589(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43556
static Sleeper g1598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16379 = c.fn->held_()[0]; const Value i_16380 = c.fn->held_()[1]; const Value l_16378 = c.fn->held_()[2]; const Value S37_16377 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25253 = a2_16379; ({ const Value t25254[] = {Value(({ double t25255 = (num(get(G.WC_1448, NM(1005), SITE(16496))) - 1.1); (t25255 - (num(i_16380) * 0.8)); })), Value(24.2), G.slow2_1487}; invoke(t25253, NM(1062), SITE(16497), t25254, uint32_t(3)); }); })});
(void)({ const double t25256 = 1.0; set(a2_16379, NM(145), Value(t25256), SITE(16498)); t25256; });
while (truthy(({ const Value t25259 = ({ const Value t25257 = l_16378; ({ const Value t25258[] = {Value(0.0), i_16380}; invoke(t25257, NM(232), SITE(16499), t25258, uint32_t(2)); }); }); ({ const Value t25260[] = {Value(function(w1599, "", 1, {}, 2))}; invoke(t25259, NM(56), SITE(16500), t25260, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25261 = a2_16379; ({ const Value t25262[] = {({ const Value t25263 = S37_16377; ({ const Value t25264[] = {TX(69), TX(1273), TX(68), TX(1006)}; invoke(t25263, NM(1063), SITE(16501), t25264, uint32_t(4)); }); }), ({ const Value t25265 = S37_16377; ({ const Value t25266[] = {Value(2.0), Value(4.0)}; invoke(t25265, NM(146), SITE(16502), t25266, uint32_t(2)); }); })}; invoke(t25261, NM(1066), SITE(16503), t25262, uint32_t(2)); }); })});
}
if (truthy(i_16380)) {
(void)(co_await Each{({ const Value t25267 = a2_16379; ({ const Value t25268[] = {Value((num(get(G.WC_1448, NM(1005), SITE(16504))) - 1.1)), Value(24.2), G.slow2_1487}; invoke(t25267, NM(1062), SITE(16505), t25268, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t25269[] = {S37_16377, a2_16379, ({ const Value t25270 = S37_16377; ({ const Value t25271[] = {Value(9.0), Value(16.0)}; invoke(t25270, NM(146), SITE(16506), t25271, uint32_t(2)); }); })}; call(G.toilet_6620, undefined, t25269, uint32_t(3)); })});
(void)({ const bool t25272 = true; set(a2_16379, NM(1004), Value(t25272), SITE(16507)); t25272; });
(void)(co_await Each{({ const Value t25273 = a2_16379; ({ const Value t25274[] = {({ Value t25275 = add(get(G.WC_1448, NM(1005), SITE(16508)), Value(1.4)); add(t25275, Value((num(i_16380) * 0.2))); }), Value(23.7), G.slow2_1487}; invoke(t25273, NM(1062), SITE(16509), t25274, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25276 = a2_16379; ({ const Value t25277[] = {Value(1.0), G.slow2_1487}; invoke(t25276, NM(581), SITE(16510), t25277, uint32_t(2)); }); })});
co_return undefined;
}
Value w1598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45257
Value w1665(const Call& c) { (void)c;     Value p_16614 = c[0]; Value q2_16615 = c[1]; 
return Value(({ Value t26683 = element(q2_16615, 1.0); (num(t26683) - num(element(p_16614, 1.0))); }));
}
// foot 45598
Value f1722(Value a2_16735) { Globals& G = *now_; 
if (truthy(get(a2_16735, NM(1078), SITE(17905)))) {
return ({ const Value t27417 = ({ Value t27416 = G.THING_1519; element(t27416, get(a2_16735, NM(1078), SITE(17906))); }); truthy(t27417) ? t27417 : null; });
}
Value k_16736 = ({ const Value t27418 = get(a2_16735, NM(164), SITE(17907)); truthy(t27418) ? t27418 : Value(1.0); });
if (truthy(get(a2_16735, NM(1087), SITE(17908)))) {
{
Value B13_16737 = ({ Value t27419 = G.BEASTS_1298; element(t27419, get(a2_16735, NM(1087), SITE(17909))); }); double h4_16738 = (truthy(B13_16737) ? (num(({ const Value t27421 = get(B13_16737, NM(326), SITE(17910)); truthy(t27421) ? t27421 : ({ const Value t27420[] = {Value(0.2), Value((num(get(B13_16737, NM(455), SITE(17911))) * 0.62))}; call(G.max7_1514, undefined, t27420, uint32_t(2)); }); })) * num(k_16736)) : 0.3);
return listed({Value(h4_16738), ({ const Value t27422[] = {Value(0.1), Value((h4_16738 * 0.3))}; call(G.max7_1514, undefined, t27422, uint32_t(2)); })});
}
}
return (((equal(get(a2_16735, NM(144), SITE(17912)), TX(1546)) || equal(get(a2_16735, NM(487), SITE(17913)), TX(1546))) || equal(get(a2_16735, NM(144), SITE(17914)), TX(955))) ? listed({Value((0.6 * num(k_16736))), Value(0.2)}) : listed({Value((0.22 * num(k_16736))), Value(0.16)}));
}
// round4 45645
Value f1727(Value x02_16761, Value z0_16762, Value pts3_16763) { Globals& G = *now_; 
{
Value last4_16768 = ({ Value t27448 = pts3_16763; element(t27448, (num(lengthOf(pts3_16763, SITE(17936))) - 1.0)); }); Value t0_16770 = f1728(x02_16761, z0_16762); Value t1_16771 = ({ Value t27449 = element(last4_16768, 0.0); f1728(t27449, element(last4_16768, 1.0)); });
if (((!equal(t0_16770, ({ 0.0; undefined; })) || !equal(t1_16771, ({ 0.0; undefined; }))) && !(equal(t0_16770, t1_16771) && less(({ const Value t27450[] = {Value((num(element(last4_16768, 0.0)) - num(x02_16761))), Value((num(element(last4_16768, 1.0)) - num(z0_16762)))}; call(G.hypot4_1515, undefined, t27450, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_16763 = ({ const Value t27451 = pts3_16763; invoke(t27451, NM(232), SITE(17937), nullptr, uint32_t(0)); }));
if (!equal(t1_16771, ({ 0.0; undefined; }))) {
(void)({ const Value t27452 = pts3_16763; ({ Arr* t27453 = array(3); t27453->push(Value((-1.0))); t27453->push(Value(0.0)); spread(t27453, ({ Value t27454 = element(last4_16768, 0.0); f1730(t1_16771, t27454, element(last4_16768, 1.0)); })); const Value t27453r = invoke(t27452, NM(344), SITE(17938), t27453->a, uint32_t(t27453->n)); keep(t27453); t27453r; }); });
}
if (!equal(t0_16770, ({ 0.0; undefined; }))) {
(void)({ const Value t27455 = pts3_16763; ({ Arr* t27456 = array(1); spread(t27456, ({ const Value t27457 = f1730(t0_16770, x02_16761, z0_16762); invoke(t27457, NM(222), SITE(17939), nullptr, uint32_t(0)); })); const Value t27456r = invoke(t27455, NM(1116), SITE(17940), t27456->a, uint32_t(t27456->n)); keep(t27456); t27456r; }); });
}
}
}
}
{
Value l_16779 = Value(array());
Box* x2_16780 = box(x02_16761); Value z2_16781 = z0_16762;
for (Walk t27458(pts3_16763); t27458.next();) { const Value t27459 = listOf(t27458.now()); Value X_16782 = element(t27459, 0.0); Value Z6_16783 = element(t27459, 1.0); Value o_16784 = tail(t27459, 2);
{
if (((((less(({ const Value t27460[] = {z2_16781, Z6_16783}; call(G.min7_1513, undefined, t27460, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t27461[] = {z2_16781, Z6_16783}; call(G.max7_1514, undefined, t27461, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t27462[] = {Value((num(X_16782) - num(x2_16780->v)))}; call(G.abs6_1512, undefined, t27462, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t27463[] = {x2_16780->v, X_16782}; call(G.min7_1513, undefined, t27463, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t27464[] = {x2_16780->v, X_16782}; call(G.max7_1514, undefined, t27464, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_16785 = ({ const Value t27465 = G.GAPS_1521; ({ const Value t27466[] = {Value(function(w1731, "", 2, {Value(reinterpret_cast<uint64_t>(x2_16780), 0), X_16782}, 2))}; invoke(t27465, NM(470), SITE(17941), t27466, uint32_t(1)); }); });
(void)({ const Value t27467 = l_16779; ({ const Value t27468[] = {listed({g_16785, z2_16781}), listed({g_16785, Z6_16783})}; invoke(t27467, NM(2), SITE(17942), t27468, uint32_t(2)); }); });
}
}
(void)({ const Value t27469 = l_16779; ({ const Value t27470[] = {({ Arr* t27471 = array(3); t27471->push(X_16782); t27471->push(Z6_16783); spread(t27471, o_16784); Value{t27471}; })}; invoke(t27469, NM(2), SITE(17943), t27470, uint32_t(1)); }); });
(void)(x2_16780->v = X_16782);
(void)(z2_16781 = Z6_16783);
}
}
(void)(pts3_16763 = l_16779);
}
Value out10_16764 = Value(array());
Box* x_16766 = box(x02_16761); Box* z_16767 = box(z0_16762);
for (Walk t27472(pts3_16763); t27472.next();) { Value p_16789 = t27472.now();
{
const Value t27473 = listOf(p_16789); Value X_16790 = element(t27473, 0.0); Value Z6_16791 = element(t27473, 1.0); Value lo_16792 = ({ const Value t27474[] = {x_16766->v, X_16790}; call(G.min7_1513, undefined, t27474, uint32_t(2)); }); Value hi_16793 = ({ const Value t27475[] = {x_16766->v, X_16790}; call(G.max7_1514, undefined, t27475, uint32_t(2)); });
if ((((less(z_16767->v, Value(24.75), 1) || less(Z6_16791, Value(24.75), 1)) && less(hi_16793, add(get(G.H_1522, NM(126), SITE(17944)), Value(0.1)), 1)) && less(lo_16792, Value((num(get(G.H_1522, NM(127), SITE(17945))) - 0.1)), 0))) {
{

if (less(({ const Value t27476[] = {f1733(get(G.H_1522, NM(126), SITE(17946)), X_16790, x_16766, z_16767, Z6_16791), f1733(get(G.H_1522, NM(127), SITE(17947)), X_16790, x_16766, z_16767, Z6_16791), ((({ Value t27477 = x_16766->v; less(t27477, get(G.H_1522, NM(126), SITE(17948)), 1); }) && ({ Value t27478 = x_16766->v; less(t27478, get(G.H_1522, NM(127), SITE(17949)), 0); })) ? z_16767->v : Value(0.0)), ((less(X_16790, get(G.H_1522, NM(126), SITE(17950)), 1) && less(X_16790, get(G.H_1522, NM(127), SITE(17951)), 0)) ? Z6_16791 : Value(0.0))}; call(G.max7_1514, undefined, t27476, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_16796 = f1732(x_16766->v); Value q2_16797 = f1732(X_16790);
if ((less(z_16767->v, Value(24.75), 1) && (!equal(p2_16796, q2_16797) || (({ Value t27479 = x_16766->v; less(t27479, get(G.H_1522, NM(126), SITE(17952)), 1); }) && ({ Value t27480 = x_16766->v; less(t27480, get(G.H_1522, NM(127), SITE(17953)), 0); }))))) {
(void)({ const Value t27481 = out10_16764; ({ const Value t27482[] = {listed({p2_16796, get(G.H_1522, NM(139), SITE(17954))})}; invoke(t27481, NM(2), SITE(17955), t27482, uint32_t(1)); }); });
}
if ((less(Z6_16791, Value(24.75), 1) && (!equal(p2_16796, q2_16797) || (less(z_16767->v, Value(24.75), 2) && (({ Value t27483 = x_16766->v; less(t27483, get(G.H_1522, NM(126), SITE(17956)), 1); }) && ({ Value t27484 = x_16766->v; less(t27484, get(G.H_1522, NM(127), SITE(17957)), 0); })))))) {
(void)({ const Value t27485 = out10_16764; ({ const Value t27486[] = {listed({q2_16797, get(G.H_1522, NM(139), SITE(17958))})}; invoke(t27485, NM(2), SITE(17959), t27486, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t27487 = out10_16764; ({ const Value t27488[] = {p_16789}; invoke(t27487, NM(2), SITE(17960), t27488, uint32_t(1)); }); });
(void)(x_16766->v = X_16790);
(void)(z_16767->v = Z6_16791);
}
}
return out10_16764;
}
// pinMark 48908
Value f1784(Value c2_17189, double x_17190, double y_17191, Value col_17192) { 
(void)({ const Value t28563 = col_17192; set(c2_17189, NM(179), t28563, SITE(18994)); t28563; });
(void)({ const double t28564 = 2.0; set(c2_17189, NM(183), Value(t28564), SITE(18995)); t28564; });
(void)({ const Value t28565 = c2_17189; invoke(t28565, NM(180), SITE(18996), nullptr, uint32_t(0)); });
(void)({ const Value t28566 = c2_17189; ({ const Value t28567[] = {Value((x_17190 - 4.0)), Value((y_17191 + 5.5))}; invoke(t28566, NM(187), SITE(18997), t28567, uint32_t(2)); }); });
(void)({ const Value t28568 = c2_17189; ({ const Value t28569[] = {Value((x_17190 - 4.0)), Value((y_17191 - 1.5))}; invoke(t28568, NM(186), SITE(18998), t28569, uint32_t(2)); }); });
(void)({ const Value t28570 = c2_17189; ({ const Value t28571[] = {Value(x_17190), Value((y_17191 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t28570, NM(196), SITE(18999), t28571, uint32_t(5)); }); });
(void)({ const Value t28572 = c2_17189; ({ const Value t28573[] = {Value((x_17190 + 4.0)), Value((y_17191 + 2.5))}; invoke(t28572, NM(186), SITE(19000), t28573, uint32_t(2)); }); });
(void)({ const Value t28574 = c2_17189; invoke(t28574, NM(184), SITE(19001), nullptr, uint32_t(0)); });
(void)({ const Value t28575 = c2_17189; invoke(t28575, NM(180), SITE(19002), nullptr, uint32_t(0)); });
(void)({ const Value t28576 = c2_17189; ({ const Value t28577[] = {Value((x_17190 + 1.0)), Value((y_17191 + 1.5))}; invoke(t28576, NM(187), SITE(19003), t28577, uint32_t(2)); }); });
(void)({ const Value t28578 = c2_17189; ({ const Value t28579[] = {Value((x_17190 + 4.0)), Value((y_17191 + 5.5))}; invoke(t28578, NM(186), SITE(19004), t28579, uint32_t(2)); }); });
(void)({ const Value t28580 = c2_17189; ({ const Value t28581[] = {Value((x_17190 + 7.0)), Value((y_17191 + 1.5))}; invoke(t28580, NM(186), SITE(19005), t28581, uint32_t(2)); }); });
(void)({ const Value t28582 = c2_17189; invoke(t28582, NM(185), SITE(19006), nullptr, uint32_t(0)); });
(void)({ const Value t28583 = col_17192; set(c2_17189, NM(27), t28583, SITE(19007)); t28583; });
(void)({ const Value t28584 = c2_17189; invoke(t28584, NM(182), SITE(19008), nullptr, uint32_t(0)); });
return undefined;
}
// function 53242
Value w1861(const Call& c) { (void)c;     Value a2_18287 = c[0]; Value b_18288 = c[1]; 
return (({ Value t30374 = element(b_18288, 0.0); less(t30374, element(a2_18287, 0.0), 1); }) ? b_18288 : a2_18287);
}
// function 55110
Value w1878(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18376 = c[0]; 
return ({ const Value t30675[] = {p2_18376, Value(0.3)}; call(G.leaf_1839, undefined, t30675, uint32_t(2)); });
}
// surface 56081
Value f1933(Value K_18808, Value R5_18809) { Globals& G = *now_; 
const Value t31466 = K_18808; needObject(t31466); Value c2_18810 = get(t31466, NM(160), SITE(20461)); Value PX_18811 = get(t31466, NM(323), SITE(20462)); Value PY_18812 = get(t31466, NM(324), SITE(20463)); Value world_18813 = get(t31466, NM(150), SITE(20464)); Value css12_18814 = get(t31466, NM(263), SITE(20465)); Value mixc17_18815 = get(t31466, NM(264), SITE(20466)); Value L3_18816 = get(t31466, NM(192), SITE(20467)); Value smear_18817 = get(t31466, NM(398), SITE(20468)); Value WHITE34_18818 = get(t31466, NM(1162), SITE(20469)); Value BLACK22_18819 = get(t31466, NM(1163), SITE(20470)); Value H6_18820 = get(world_18813, NM(42), SITE(20471)); Value X02_18821 = get(R5_18809, NM(148), SITE(20472)); Value X12_18822 = get(R5_18809, NM(149), SITE(20473)); Value calm2_18823 = ({ const Value t31467[] = {Value((1.0 - (num(smear_18817) / 2.4)))}; call(G.clamp11_1877, undefined, t31467, uint32_t(1)); }); double shown3_18824 = (1.0 - (0.75 * num(({ const Value t31468[] = {Value(((num(({ const Value t31469 = get(K_18808, NM(358), SITE(20474)); truthy(t31469) ? t31469 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1877, undefined, t31468, uint32_t(1)); })))); Value wet7_18825 = ({ const Value t31470[] = {({ const Value t31471 = get(get(K_18808, NM(151), SITE(20475)), NM(520), SITE(20476)); truthy(t31471) ? t31471 : Value(0.0); })}; call(G.clamp11_1877, undefined, t31470, uint32_t(1)); }); Value A3_18826 = ({ const Value t31472[] = {world_18813}; call(G.ageOf_1619, undefined, t31472, uint32_t(1)); }); Value near13_18827 = Value(function(w1934, "near13", 1, {world_18813}, 2)); Value far7_18828 = Value(function(w1935, "far7", 1, {world_18813}, 2)); Value all6_18830 = made(SHAPE(364), {Value(array()), Value(array())});
Value parts4_18831 = ({ const Value t31473 = A3_18826; ({ const Value t31474[] = {X02_18821, X12_18822}; invoke(t31473, NM(379), SITE(20477), t31474, uint32_t(2)); }); }); Value solid__18832 = ({ const Value t31475 = parts4_18831; ({ const Value t31476[] = {Value(function(w1937, "", 1, {}, 2))}; invoke(t31475, NM(53), SITE(20478), t31476, uint32_t(1)); }); });
for (Walk t31477(solid__18832); t31477.next();) { const Value t31478 = t31477.now(); needObject(t31478); Value a2_18840 = get(t31478, NM(126), SITE(20479)); Value b_18841 = get(t31478, NM(127), SITE(20480)); Value k_18842 = get(t31478, NM(164), SITE(20481));
if (({ Value t31482 = get(k_18842, NM(214), SITE(20482)); !equal(t31482, ({ Value t31480; t31480 = ({ const Value t31481 = get(G.R0_1885, NM(164), SITE(20483)); if (t31481.none()) goto L31479; get(t31481, NM(214), SITE(20484)); }); L31479: t31480; })); })) {
{
(void)({ const Value t31483 = c2_18810; invoke(t31483, NM(180), SITE(20485), nullptr, uint32_t(0)); });
(void)({ const Value t31484[] = {K_18808, R5_18809, a2_18840, b_18841, Value(function(w1939, "", 1, {near13_18827, world_18813}, 2)), Value(function(w1940, "", 1, {far7_18828, world_18813}, 2))}; call(G.piece_1883, undefined, t31484, uint32_t(6)); });
(void)({ const Value t31486 = ({ const Value t31485[] = {f1936(get(k_18842, NM(318), SITE(20486)), K_18808)}; call(css12_18814, undefined, t31485, uint32_t(1)); }); set(c2_18810, NM(27), t31486, SITE(20487)); t31486; });
(void)({ const Value t31487 = c2_18810; invoke(t31487, NM(182), SITE(20488), nullptr, uint32_t(0)); });
}
}
}
for (Walk t31488(({ const Value t31489 = world_18813; ({ const Value t31490[] = {X02_18821, X12_18822}; invoke(t31489, NM(431), SITE(20489), t31490, uint32_t(2)); }); })); t31488.next();) { Value t_18845 = t31488.now();
if (equal(get(t_18845, NM(67), SITE(20490)), TX(29))) {
(void)({ double t31491 = Jmax(num(X02_18821), num(get(t_18845, NM(126), SITE(20491)))); f1959(K_18808, R5_18809, t_18845, t31491, Jmin(num(X12_18822), num(get(t_18845, NM(127), SITE(20492))))); });
}
}
if ((shown3_18824 > 0.05)) {
{

Value fade_18847 = construct(global(NM(423), SITE(20493)), nullptr, uint32_t(0));
for (Walk t31492(({ const Value t31493 = A3_18826; ({ const Value t31494[] = {X02_18821, X12_18822}; invoke(t31493, NM(1331), SITE(20494), t31494, uint32_t(2)); }); })); t31492.next();) { Value q2_18867 = t31492.now();
if (({ Value t31495 = get(q2_18867, NM(1332), SITE(20495)); equal(t31495, ({ 0.0; undefined; })); })) {
{
(void)f1943(listed({q2_18867}), q2_18867, c2_18810, K_18808, R5_18809, PX_18811, css12_18814, shown3_18824, parts4_18831);
if (truthy(get(q2_18867, NM(516), SITE(20496)))) {
(void)({ const Value t31496 = get(all6_18830, NM(254), SITE(20497)); ({ const Value t31497[] = {listed({listed({get(q2_18867, NM(126), SITE(20498)), ({ const Value t31498 = q2_18867; ({ const Value t31499[] = {get(q2_18867, NM(126), SITE(20499))}; invoke(t31498, NM(1018), SITE(20500), t31499, uint32_t(1)); }); })}), listed({get(q2_18867, NM(127), SITE(20501)), ({ const Value t31500 = q2_18867; ({ const Value t31501[] = {get(q2_18867, NM(127), SITE(20502))}; invoke(t31500, NM(1018), SITE(20503), t31501, uint32_t(1)); }); })})})}; invoke(t31496, NM(2), SITE(20504), t31497, uint32_t(1)); }); });
}
}
} else {
{
Value k_18868 = get(q2_18867, NM(54), SITE(20505));
if (!truthy(({ const Value t31502 = fade_18847; ({ const Value t31503[] = {k_18868}; invoke(t31502, NM(58), SITE(20506), t31503, uint32_t(1)); }); }))) {
(void)({ const Value t31504 = fade_18847; ({ const Value t31505[] = {k_18868, Value(array())}; invoke(t31504, NM(200), SITE(20507), t31505, uint32_t(2)); }); });
}
(void)({ const Value t31508 = ({ const Value t31506 = fade_18847; ({ const Value t31507[] = {k_18868}; invoke(t31506, NM(197), SITE(20508), t31507, uint32_t(1)); }); }); ({ const Value t31509[] = {q2_18867}; invoke(t31508, NM(2), SITE(20509), t31509, uint32_t(1)); }); });
}
}
}
for (Walk t31510(({ const Value t31511 = fade_18847; invoke(t31511, NM(1333), SITE(20510), nullptr, uint32_t(0)); })); t31510.next();) { Value l_18869 = t31510.now();
(void)f1943(l_18869, element(l_18869, 0.0), c2_18810, K_18808, R5_18809, PX_18811, css12_18814, shown3_18824, parts4_18831);
}
for (Walk t31512(solid__18832); t31512.next();) { const Value t31513 = t31512.now(); needObject(t31513); Value a2_18870 = get(t31513, NM(126), SITE(20511)); Value b_18871 = get(t31513, NM(127), SITE(20512)); Value k_18872 = get(t31513, NM(164), SITE(20513));
if ((equal(get(k_18872, NM(67), SITE(20514)), TX(33)) && less(b_18871, a2_18870, 1))) {
(void)f1957(K_18808, R5_18809, a2_18870, b_18871, calm2_18823, near13_18827, far7_18828);
}
}
Value by3_18849 = construct(global(NM(423), SITE(20515)), nullptr, uint32_t(0)); Value lines5_18850 = construct(global(NM(423), SITE(20516)), nullptr, uint32_t(0)); Value open11_18851 = Value(array()); double sm_18852 = (num(smear_18817) * 0.35); Value thin2_18853 = ({ const Value t31514[] = {Value((1.0 - (num(smear_18817) / 7.0))), Value(0.25)}; call(G.clamp11_1877, undefined, t31514, uint32_t(2)); });
{ double j_18873 = std::floor(({ double t31516 = (num(X02_18821) - 80.0); (t31516 / G.CELL7_1594); }));
for (; less(Value(({ double t31517 = j_18873; (t31517 * G.CELL7_1594); })), X12_18822, 0); (j_18873 = (j_18873 + 1.0))) {
for (Walk t31518(({ const Value t31519 = A3_18826; ({ const Value t31520[] = {Value(j_18873)}; invoke(t31519, NM(1151), SITE(20517), t31520, uint32_t(1)); }); })); t31518.next();) { Value m3_18874 = t31518.now();
{
if ((({ Value t31521 = get(m3_18874, NM(127), SITE(20518)); less(t31521, Value((num(X02_18821) - 1.0)), 0); }) || ({ Value t31522 = get(m3_18874, NM(126), SITE(20519)); less(t31522, add(X12_18822, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t31524; t31524 = ({ const Value t31525 = get(m3_18874, NM(402), SITE(20520)); if (t31525.none()) goto L31523; get(t31525, NM(164), SITE(20521)); }); L31523: t31524; }), Value(0.0))) {
{
(void)({ const Value t31526 = open11_18851; ({ const Value t31527[] = {m3_18874}; invoke(t31526, NM(2), SITE(20522), t31527, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_18874, NM(153), SITE(20523)), TX(1835))) {
{
Value a2_18875 = (truthy(get(m3_18874, NM(496), SITE(20526))) ? calm2_18823 : (truthy(get(m3_18874, NM(198), SITE(20525))) ? ({ const Value t31528[] = {Value((1.15 - (num(smear_18817) / ((2.2 * num(get(m3_18874, NM(198), SITE(20524)))) + 0.8))))}; call(G.clamp11_1877, undefined, t31528, uint32_t(1)); }) : thin2_18853));
if (less(a2_18875, Value(0.06), 0)) {
continue;
}
Value k_18876 = f1941(get(m3_18874, NM(126), SITE(20527)), parts4_18831); Value key7_18877 = ({ Value t31532 = add(({ Value t31531 = add(get(k_18876, NM(214), SITE(20528)), TX(333)); add(t31531, ({ const Value t31529 = get(m3_18874, NM(202), SITE(20529)); ({ const Value t31530[] = {Value(function(w1945, "", 1, {}, 2))}; invoke(t31529, NM(16), SITE(20530), t31530, uint32_t(1)); }); })); }), TX(333)); add(t31532, Value(Jround((num(a2_18875) * 6.0)))); });
Value g_18878 = ({ const Value t31533 = by3_18849; ({ const Value t31534[] = {key7_18877}; invoke(t31533, NM(197), SITE(20531), t31534, uint32_t(1)); }); });
if (!truthy(g_18878)) {
(void)({ const Value t31535 = by3_18849; ({ const Value t31536[] = {key7_18877, (g_18878 = (equal(get(k_18876, NM(57), SITE(20537)), TX(29)) ? made(SHAPE(365), {(less(element(get(m3_18874, NM(202), SITE(20532)), 0.0), Value(1.0), 0) ? BLACK22_18819 : WHITE34_18818), Value(({ double t31537 = (num(a2_18875) * std::fabs((1.0 - num(element(get(m3_18874, NM(202), SITE(20533)), 0.0))))); (t31537 * (less(element(get(m3_18874, NM(202), SITE(20534)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(365), {f1936(({ const Value t31538 = get(k_18876, NM(318), SITE(20535)); ({ const Value t31539[] = {Value(function(w1946, "", 2, {m3_18874}, 2))}; invoke(t31538, NM(16), SITE(20536), t31539, uint32_t(1)); }); }), K_18808), a2_18875, Value(array())})))}; invoke(t31535, NM(200), SITE(20538), t31536, uint32_t(2)); }); });
}
(void)({ const Value t31540 = get(g_18878, NM(204), SITE(20539)); ({ const Value t31541[] = {m3_18874}; invoke(t31540, NM(2), SITE(20540), t31541, uint32_t(1)); }); });
if (truthy(({ const bool t31542 = (less(get(m3_18874, NM(227), SITE(20541)), Value(0.5), 1) && !truthy(get(m3_18874, NM(96), SITE(20542)))); t31542 ? Value(t31542) : get(m3_18874, NM(96), SITE(20543)); }))) {
(void)({ const Value t31543 = get(all6_18830, NM(726), SITE(20544)); ({ const Value t31544[] = {m3_18874}; invoke(t31543, NM(2), SITE(20545), t31544, uint32_t(1)); }); });
}
}
} else {
{
Value a2_18882 = (truthy(get(m3_18874, NM(496), SITE(20546))) ? calm2_18823 : ({ const Value t31545[] = {Value((1.1 - (num(smear_18817) / 9.0)))}; call(G.clamp11_1877, undefined, t31545, uint32_t(1)); }));
if (less(a2_18882, Value(0.06), 0)) {
continue;
}
double px3_18883 = (({ Value t31546 = get(m3_18874, NM(4), SITE(20547)); (num(t31546) * num(get(K_18808, NM(202), SITE(20548)))); }) / 32.0); double wide4_18884 = ({ double t31547 = (truthy(get(m3_18874, NM(496), SITE(20549))) ? 0.95 : 0.7); Jmax(t31547, (truthy(get(m3_18874, NM(496), SITE(20550))) ? px3_18883 : (px3_18883 * 0.32))); }); Value key7_18885 = ({ Value t31548 = add(add(add(Value(Jround((num(element(get(m3_18874, NM(202), SITE(20551)), 0.0)) * 12.0))), TX(333)), Value(Jround((wide4_18884 * 4.0)))), TX(333)); add(t31548, Value(Jround((num(a2_18882) * 8.0)))); });
Value g_18886 = ({ const Value t31549 = lines5_18850; ({ const Value t31550[] = {key7_18885}; invoke(t31549, NM(197), SITE(20552), t31550, uint32_t(1)); }); });
if (!truthy(g_18886)) {
(void)({ const Value t31551 = lines5_18850; ({ const Value t31552[] = {key7_18885, (g_18886 = made(SHAPE(366), {element(get(m3_18874, NM(202), SITE(20553)), 0.0), Value(wide4_18884), Value((num(a2_18882) * Jmin(1.0, (truthy(get(m3_18874, NM(496), SITE(20554))) ? 1.0 : (0.45 + (px3_18883 * 0.32)))))), Value(array())}))}; invoke(t31551, NM(200), SITE(20555), t31552, uint32_t(2)); }); });
}
(void)({ const Value t31553 = get(g_18886, NM(204), SITE(20556)); ({ const Value t31554[] = {m3_18874}; invoke(t31553, NM(2), SITE(20557), t31554, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t31555(({ const Value t31556 = by3_18849; invoke(t31556, NM(1333), SITE(20558), nullptr, uint32_t(0)); })); t31555.next();) { Value g_18894 = t31555.now();
{
(void)({ const Value t31557 = c2_18810; invoke(t31557, NM(180), SITE(20559), nullptr, uint32_t(0)); });
for (Walk t31558(get(g_18894, NM(204), SITE(20560))); t31558.next();) { Value m3_18895 = t31558.now();
{
(void)f1947(m3_18895, sm_18852, c2_18810, PX_18811, PY_18812, H6_18820);
(void)({ const Value t31559 = c2_18810; invoke(t31559, NM(185), SITE(20561), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31561 = ({ const Value t31560[] = {get(g_18894, NM(160), SITE(20562)), Value((num(get(g_18894, NM(126), SITE(20563))) * shown3_18824))}; call(css12_18814, undefined, t31560, uint32_t(2)); }); set(c2_18810, NM(27), t31561, SITE(20564)); t31561; });
(void)({ const Value t31562 = c2_18810; invoke(t31562, NM(182), SITE(20565), nullptr, uint32_t(0)); });
if (less(wet7_18825, Value(0.2), 1)) {
{
(void)({ const Value t31563 = c2_18810; invoke(t31563, NM(180), SITE(20566), nullptr, uint32_t(0)); });
bool any2_18896 = false;
for (Walk t31564(get(g_18894, NM(204), SITE(20567))); t31564.next();) { Value m3_18897 = t31564.now();
if (truthy(get(m3_18897, NM(479), SITE(20568)))) {
{
(void)f1947(m3_18897, sm_18852, c2_18810, PX_18811, PY_18812, H6_18820);
(void)({ const Value t31565 = c2_18810; invoke(t31565, NM(185), SITE(20569), nullptr, uint32_t(0)); });
(void)(any2_18896 = true);
}
}
}
if (any2_18896) {
{
(void)({ const Value t31569 = ({ const Value t31566[] = {({ const Value t31567[] = {get(L3_18816, NM(303), SITE(20570)), WHITE34_18818, Value(0.1)}; call(mixc17_18815, undefined, t31567, uint32_t(3)); }), Value((({ double t31568 = (0.2 * num(wet7_18825)); (t31568 * num(get(g_18894, NM(126), SITE(20571)))); }) * shown3_18824))}; call(css12_18814, undefined, t31566, uint32_t(2)); }); set(c2_18810, NM(27), t31569, SITE(20572)); t31569; });
(void)({ const Value t31570 = c2_18810; invoke(t31570, NM(182), SITE(20573), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t31571 = lengthOf(open11_18851, SITE(20574)); !truthy(t31571) ? t31571 : Value(less(calm2_18823, Value(0.05), 1)); }))) {
{
double M7_18898 = (num(calm2_18823) * shown3_18824); Value hash3_18899 = get(K_18808, NM(1334), SITE(20575)); Value day17_18900 = ({ const Value t31572[] = {({ const Value t31573 = get(get(K_18808, NM(192), SITE(20576)), NM(311), SITE(20577)); truthy(t31573) ? t31573 : Value(0.0); })}; call(G.clamp11_1877, undefined, t31572, uint32_t(1)); });
(void)({ const Value t31574 = c2_18810; invoke(t31574, NM(180), SITE(20578), nullptr, uint32_t(0)); });
(void)f1949(open11_18851, sm_18852, c2_18810, PX_18811, PY_18812, H6_18820);
(void)({ const Value t31576 = ({ const Value t31575[] = {BLACK22_18819, Value((0.16 * M7_18898))}; call(css12_18814, undefined, t31575, uint32_t(2)); }); set(c2_18810, NM(179), t31576, SITE(20579)); t31576; });
(void)({ const double t31577 = 3.2; set(c2_18810, NM(183), Value(t31577), SITE(20580)); t31577; });
(void)({ const Value t31578 = c2_18810; invoke(t31578, NM(184), SITE(20581), nullptr, uint32_t(0)); });
(void)({ const Value t31582 = ({ const Value t31579[] = {({ const Value t31580[] = {({ const Value t31581[] = {K_18808, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_1881, undefined, t31581, uint32_t(2)); }), BLACK22_18819, Value((0.25 - (0.1 * num(day17_18900))))}; call(mixc17_18815, undefined, t31580, uint32_t(3)); }), Value(M7_18898)}; call(css12_18814, undefined, t31579, uint32_t(2)); }); set(c2_18810, NM(27), t31582, SITE(20582)); t31582; });
(void)({ const Value t31583 = c2_18810; invoke(t31583, NM(182), SITE(20583), nullptr, uint32_t(0)); });
(void)({ const Value t31584 = c2_18810; invoke(t31584, NM(35), SITE(20584), nullptr, uint32_t(0)); });
(void)({ const Value t31585 = c2_18810; invoke(t31585, NM(317), SITE(20585), nullptr, uint32_t(0)); });
(void)({ const Value t31586 = c2_18810; invoke(t31586, NM(180), SITE(20586), nullptr, uint32_t(0)); });
for (Walk t31587(open11_18851); t31587.next();) { Value m3_18904 = t31587.now();
{
double y_18905 = ({ double t31591 = ({ double t31588 = (num(get(get(m3_18904, NM(402), SITE(20587)), NM(159), SITE(20588))) * 0.8); (t31588 * num(get(K_18808, NM(202), SITE(20589)))); }); (t31591 / num(({ double t31590 = ({ double t31589 = G.OURS_265; (t31589 - num(get(get(m3_18904, NM(402), SITE(20590)), NM(7), SITE(20591)))); }); add(Value(t31590), get(K_18808, NM(314), SITE(20592))); }))); });
(void)({ const Value t31592 = c2_18810; ({ const Value t31593[] = {Value(0.0), Value(y_18905)}; invoke(t31592, NM(201), SITE(20593), t31593, uint32_t(2)); }); });
(void)f1947(m3_18904, sm_18852, c2_18810, PX_18811, PY_18812, H6_18820);
(void)({ const Value t31594 = c2_18810; invoke(t31594, NM(185), SITE(20594), nullptr, uint32_t(0)); });
(void)({ const Value t31595 = c2_18810; ({ const Value t31596[] = {Value(0.0), Value((-y_18905))}; invoke(t31595, NM(201), SITE(20595), t31596, uint32_t(2)); }); });
}
}
Value k_18902 = f1941(get(element(open11_18851, 0.0), NM(126), SITE(20596)), parts4_18831);
(void)({ const Value t31600 = ({ const Value t31597[] = {f1936(({ const Value t31598 = get(k_18902, NM(318), SITE(20597)); ({ const Value t31599[] = {Value(function(w1950, "", 2, {K_18808, world_18813, open11_18851, wet7_18825}, 2))}; invoke(t31598, NM(16), SITE(20598), t31599, uint32_t(1)); }); }), K_18808), Value(M7_18898)}; call(css12_18814, undefined, t31597, uint32_t(2)); }); set(c2_18810, NM(27), t31600, SITE(20599)); t31600; });
(void)({ const Value t31601 = c2_18810; invoke(t31601, NM(182), SITE(20600), nullptr, uint32_t(0)); });
(void)({ const Value t31602 = c2_18810; invoke(t31602, NM(40), SITE(20601), nullptr, uint32_t(0)); });
(void)({ const Value t31603 = c2_18810; invoke(t31603, NM(180), SITE(20602), nullptr, uint32_t(0)); });
for (Walk t31604(open11_18851); t31604.next();) { Value m3_18908 = t31604.now();
if (!truthy(get(get(m3_18908, NM(402), SITE(20603)), NM(208), SITE(20604)))) {
{ Box* i_18909 = box(Value(0.0));
for (bool t31605 = false;; t31605 = true) { if (t31605) { i_18909 = box(i_18909->v); (i_18909->v = Value((num(i_18909->v) + 1.0)));
 } if (!less(i_18909->v, Value(9.0), 0)) break;
{
double a2_18911 = (num(f1951(0.0, hash3_18899, m3_18908, i_18909)) * 6.283); Value X_18912 = ({ Value t31607 = get(get(m3_18908, NM(402), SITE(20605)), NM(78), SITE(20606)); add(t31607, Value(({ double t31606 = (std::cos(a2_18911) * num(get(get(m3_18908, NM(402), SITE(20607)), NM(59), SITE(20608)))); (t31606 * (1.0 + (0.5 * num(f1951(1.0, hash3_18899, m3_18908, i_18909))))); }))); }); double z_18913 = ({ double t31610 = ({ double t31608 = G.OURS_265; (t31608 - num(get(get(m3_18908, NM(402), SITE(20609)), NM(7), SITE(20610)))); }); (t31610 + ({ double t31609 = (std::sin(a2_18911) * num(get(get(m3_18908, NM(402), SITE(20611)), NM(4), SITE(20612)))); (t31609 * (1.0 + (0.5 * num(f1951(1.0, hash3_18899, m3_18908, i_18909))))); })); });
(void)({ const Value t31611 = c2_18810; ({ const Value t31612[] = {({ const Value t31613[] = {X_18912, Value(z_18913)}; call(PX_18811, undefined, t31613, uint32_t(2)); }), ({ const Value t31614[] = {({ const Value t31615[] = {X_18912}; call(H6_18820, undefined, t31615, uint32_t(1)); }), Value(z_18913)}; call(PY_18812, undefined, t31614, uint32_t(2)); }), add(Value(0.7), f1951(2.0, hash3_18899, m3_18908, i_18909)), Value((0.7 + (0.5 * num(f1951(3.0, hash3_18899, m3_18908, i_18909)))))}; invoke(t31611, NM(245), SITE(20613), t31612, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t31617 = ({ const Value t31616[] = {BLACK22_18819, Value((0.45 * M7_18898))}; call(css12_18814, undefined, t31616, uint32_t(2)); }); set(c2_18810, NM(27), t31617, SITE(20614)); t31617; });
(void)({ const Value t31618 = c2_18810; invoke(t31618, NM(182), SITE(20615), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t31620 = less(calm2_18823, Value(0.12), 1); !t31620 ? Value(t31620) : ({ const Value t31619 = lengthOf(get(all6_18830, NM(254), SITE(20616)), SITE(20617)); truthy(t31619) ? t31619 : lengthOf(get(all6_18830, NM(726), SITE(20618)), SITE(20619)); }); }))) {
{
(void)({ const Value t31621 = c2_18810; invoke(t31621, NM(180), SITE(20620), nullptr, uint32_t(0)); });
for (Walk t31622(get(all6_18830, NM(254), SITE(20621))); t31622.next();) { Value p_18915 = t31622.now();
for (Walk t31623(({ const Value t31626 = p_18915; invoke(t31626, NM(52), SITE(20622), nullptr, uint32_t(0)); })); t31623.next();) { const Value t31624 = listOf(t31623.now()); Value i_18916 = element(t31624, 0.0); const Value t31625 = listOf(element(t31624, 1.0)); Value X_18917 = element(t31625, 0.0); Value o_18918 = element(t31625, 1.0);
(void)({ const Value t31627 = c2_18810; const Value t31628 = element(t31627, (truthy(i_18916) ? TX(116) : TX(117))); ({ const Value t31629[] = {({ const Value t31630[] = {X_18917, add(Value(G.OURS_265), o_18918)}; call(PX_18811, undefined, t31630, uint32_t(2)); }), f1938(X_18917, o_18918, PY_18812, H6_18820)}; call(t31628, t31627, t31629, uint32_t(2)); }); });
}
}
for (Walk t31631(get(all6_18830, NM(726), SITE(20623))); t31631.next();) { Value m3_18919 = t31631.now();
{
(void)f1947(m3_18919, sm_18852, c2_18810, PX_18811, PY_18812, H6_18820);
(void)({ const Value t31632 = c2_18810; invoke(t31632, NM(185), SITE(20624), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31634 = ({ const Value t31633[] = {BLACK22_18819, Value(((0.3 * num(calm2_18823)) * shown3_18824))}; call(css12_18814, undefined, t31633, uint32_t(2)); }); set(c2_18810, NM(179), t31634, SITE(20625)); t31634; });
(void)({ const double t31635 = 0.8; set(c2_18810, NM(183), Value(t31635), SITE(20626)); t31635; });
(void)({ const Value t31636 = c2_18810; invoke(t31636, NM(184), SITE(20627), nullptr, uint32_t(0)); });
}
}
for (Walk t31637(({ const Value t31638 = lines5_18850; invoke(t31638, NM(1333), SITE(20628), nullptr, uint32_t(0)); })); t31637.next();) { Value g_18920 = t31637.now();
{
(void)({ const Value t31639 = c2_18810; invoke(t31639, NM(180), SITE(20629), nullptr, uint32_t(0)); });
for (Walk t31640(get(g_18920, NM(204), SITE(20630))); t31640.next();) { Value m3_18921 = t31640.now();
(void)f1947(m3_18921, MISSING, c2_18810, PX_18811, PY_18812, H6_18820);
}
(void)({ const Value t31644 = ({ const Value t31641[] = {(less(get(g_18920, NM(202), SITE(20633)), Value(1.0), 1) ? ({ const Value t31642[] = {get(L3_18816, NM(49), SITE(20631)), WHITE34_18818, Value((0.4 * num(get(L3_18816, NM(293), SITE(20632)))))}; call(mixc17_18815, undefined, t31642, uint32_t(3)); }) : BLACK22_18819), Value((({ double t31643 = (std::fabs((1.0 - num(get(g_18920, NM(202), SITE(20634))))) * 0.85); (t31643 * num(get(g_18920, NM(126), SITE(20635)))); }) * shown3_18824))}; call(css12_18814, undefined, t31641, uint32_t(2)); }); set(c2_18810, NM(179), t31644, SITE(20636)); t31644; });
(void)({ const Value t31645 = get(g_18920, NM(4), SITE(20637)); set(c2_18810, NM(183), t31645, SITE(20638)); t31645; });
(void)({ const Value t31646 = c2_18810; invoke(t31646, NM(184), SITE(20639), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R5_18809, NM(155), SITE(20640))) || less(calm2_18823, Value(2.0), 0))) {
for (Walk t31647(solid__18832); t31647.next();) { const Value t31648 = t31647.now(); needObject(t31648); Value a2_18922 = get(t31648, NM(126), SITE(20641)); Value b_18923 = get(t31648, NM(127), SITE(20642)); Value k_18924 = get(t31648, NM(164), SITE(20643));
{
Value Q6_18925 = ({ const Value t31649 = world_18813; ({ const Value t31650[] = {Value((num(add(a2_18922, b_18923)) / 2.0))}; invoke(t31649, NM(147), SITE(20644), t31650, uint32_t(1)); }); }); double n3_18926 = std::floor(num(add(get(Q6_18925, NM(146), SITE(20645)), Value(0.02)))); double m3_18927 = std::floor(num(add(get(Q6_18925, NM(265), SITE(20646)), Value(0.02)))); bool pale2_18928 = (equal(get(k_18924, NM(57), SITE(20647)), TX(33)) || equal(get(k_18924, NM(57), SITE(20648)), TX(1836)));
if (less(get(k_18924, NM(719), SITE(20649)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t31651 = c2_18810; invoke(t31651, NM(180), SITE(20650), nullptr, uint32_t(0)); });
{ double l_18932 = 0.0;
for (; (l_18932 < (n3_18926 + m3_18927)); (l_18932 = (l_18932 + 1.0))) {
for (Walk t31653(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t31653.next();) { Value e_18933 = t31653.now();
{
Value z_18934 = f1952(l_18932, n3_18926, world_18813);
(void)({ const Value t31654[] = {K_18808, R5_18809, a2_18922, b_18923, Value(function(w1955, "", 1, {z_18934, e_18933}, 2)), Value(function(w1956, "", 1, {z_18934, e_18933}, 2))}; call(G.piece_1883, undefined, t31654, uint32_t(6)); });
}
}
} }
(void)({ const Value t31656 = ({ const Value t31655[] = {(pale2_18928 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_18819), Value((((pale2_18928 ? 0.11 : 0.085) * num(get(k_18924, NM(719), SITE(20651)))) * shown3_18824))}; call(css12_18814, undefined, t31655, uint32_t(2)); }); set(c2_18810, NM(27), t31656, SITE(20652)); t31656; });
(void)({ const Value t31657 = c2_18810; invoke(t31657, NM(182), SITE(20653), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// marks 56314
Value f1969(Value K_19025, Value R5_19026) { Globals& G = *now_; 
Box* mid5_19067 = box();
const Value t31874 = K_19025; needObject(t31874); Value c2_19027 = get(t31874, NM(160), SITE(20785)); Value PX_19028 = get(t31874, NM(323), SITE(20786)); Value PY_19029 = get(t31874, NM(324), SITE(20787)); Value world_19030 = get(t31874, NM(150), SITE(20788)); Value css12_19031 = get(t31874, NM(263), SITE(20789)); Value mixc17_19032 = get(t31874, NM(264), SITE(20790)); Value L3_19033 = get(t31874, NM(192), SITE(20791)); Value WHITE34_19034 = get(t31874, NM(1162), SITE(20792)); Value BLACK22_19035 = get(t31874, NM(1163), SITE(20793)); Value smear_19036 = get(t31874, NM(398), SITE(20794)); Value ground5_19037 = get(t31874, NM(392), SITE(20795)); Value v_19038 = get(t31874, NM(188), SITE(20796)); const Value t31875 = R5_19026; needObject(t31875); Value Q6_19039 = get(t31875, NM(1191), SITE(20797)); Value M7_19040 = get(t31875, NM(1338), SITE(20798)); Value X02_19041 = get(t31875, NM(148), SITE(20799)); Value X12_19042 = get(t31875, NM(149), SITE(20800)); Value dX_19043 = get(t31875, NM(1336), SITE(20801)); Value P15_19044 = get(t31875, NM(794), SITE(20802)); Value H6_19045 = get(world_19030, NM(42), SITE(20803)); Value S37_19046 = f735(world_19030, Value((num(add(X02_19041, X12_19042)) / 2.0))); Value land2_19047 = get(world_19030, NM(79), SITE(20804)); bool uniform_19048 = (({ Value t31876 = element(Q6_19039, 0.0); equal(t31876, element(Q6_19039, M7_19040)); }) && ({ Value t31877 = element(Q6_19039, 0.0); equal(t31877, element(Q6_19039, double(i32(num(M7_19040)) >> (u32(1.0) & 31)))); })); Value white2_19050 = ({ const Value t31878[] = {get(L3_19033, NM(49), SITE(20805)), WHITE34_19034, Value(({ double t31879 = (0.45 + (0.3 * num(get(L3_19033, NM(293), SITE(20806))))); (t31879 - (0.27 * num(get(L3_19033, NM(224), SITE(20807))))); }))}; call(mixc17_19032, undefined, t31878, uint32_t(3)); }); Value at15_19052 = Value(function(w1972, "at15", 1, {Q6_19039, X02_19041, dX_19043, M7_19040}, 2));
Value bare6_19053 = get(R5_19026, NM(60), SITE(20808));
Value A_3_19054 = ({ const Value t31880[] = {world_19030}; call(G.ageOf_1619, undefined, t31880, uint32_t(1)); }); Value parts4_19055 = ({ const Value t31881 = A_3_19054; ({ const Value t31882[] = {X02_19041, X12_19042}; invoke(t31881, NM(379), SITE(20809), t31882, uint32_t(2)); }); });

Value kinds4_19059 = Value(array());
{ double k_19102 = std::floor((num(X02_19041) / G.PATCH_1090));
for (; less(Value(({ double t31884 = k_19102; (t31884 * G.PATCH_1090); })), X12_19042, 0); (k_19102 = (k_19102 + 1.0))) {
{
Value q2_19103 = f735(world_19030, Value(({ double t31885 = k_19102; (t31885 * G.PATCH_1090); })));
if (!truthy(({ const Value t31886 = kinds4_19059; ({ const Value t31887[] = {q2_19103}; invoke(t31886, NM(306), SITE(20810), t31887, uint32_t(1)); }); }))) {
(void)({ const Value t31888 = kinds4_19059; ({ const Value t31889[] = {q2_19103}; invoke(t31888, NM(2), SITE(20811), t31889, uint32_t(1)); }); });
}
}
} }


Value loose3_19063 = Value(function(w1981, "loose3", 1, {S37_19046}, 2)); Value rim0_19064 = Value(function(w1982, "rim0", 1, {}, 2)); Value rim1_19065 = Value(function(w1983, "rim1", 1, {}, 2));
(void)({ Value t31890 = Value(function(w1984, "", 1, {rim0_19064, Q6_19039}, 2)); Value t31891 = get(S37_19046, NM(208), SITE(20812)); double t31892 = (0.6 * num(get(element(Q6_19039, double(i32(num(M7_19040)) >> (u32(1.0) & 31))), NM(208), SITE(20813)))); f1975(t31890, t31891, t31892, 1.0, Value(function(w1985, "", 1, {loose3_19063, S37_19046}, 2)), 2.0, parts4_19055, c2_19027, M7_19040, bare6_19053, Q6_19039, PX_19028, PY_19029, H6_19045, X02_19041, dX_19043, css12_19031, smear_19036, A_3_19054, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
(void)({ Value t31893 = Value(function(w1986, "", 1, {rim1_19065, Q6_19039}, 2)); Value t31894 = get(S37_19046, NM(208), SITE(20814)); double t31895 = (0.95 * num(get(element(Q6_19039, double(i32(num(M7_19040)) >> (u32(1.0) & 31))), NM(208), SITE(20815)))); f1975(t31893, t31894, t31895, 1.6, Value(function(w1987, "", 1, {loose3_19063, S37_19046}, 2)), 0.0, parts4_19055, c2_19027, M7_19040, bare6_19053, Q6_19039, PX_19028, PY_19029, H6_19045, X02_19041, dX_19043, css12_19031, smear_19036, A_3_19054, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
if (truthy(f1978(loose3_19063, uniform_19048, Q6_19039, M7_19040))) {
{
(void)f1977(rim0_19064, get(S37_19046, NM(208), SITE(20816)), 0.6, loose3_19063, 1.0, MISSING, kinds4_19059, parts4_19055, smear_19036, v_19038, c2_19027, at15_19052, X02_19041, dX_19043, M7_19040, bare6_19053, world_19030, PX_19028, PY_19029, H6_19045, css12_19031, A_3_19054, Q6_19039, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050);
(void)f1977(rim1_19065, get(S37_19046, NM(208), SITE(20817)), 0.95, loose3_19063, 1.0, MISSING, kinds4_19059, parts4_19055, smear_19036, v_19038, c2_19027, at15_19052, X02_19041, dX_19043, M7_19040, bare6_19053, world_19030, PX_19028, PY_19029, H6_19045, css12_19031, A_3_19054, Q6_19039, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050);
}
}
if (truthy(({ const bool t31896 = !truthy(f1978(Value(function(w1988, "", 1, {}, 2)), uniform_19048, Q6_19039, M7_19040)); t31896 ? Value(t31896) : f1978(Value(function(w1989, "", 1, {}, 2)), uniform_19048, Q6_19039, M7_19040); }))) {
(void)f2027(K_19025, R5_19026);
}
if (truthy(get(S37_19046, NM(658), SITE(20818)))) {
{ Box* l_19143 = box(Value(1.0));
for (bool t31897 = false;; t31897 = true) { if (t31897) { l_19143 = box(l_19143->v); (l_19143->v = Value((num(l_19143->v) + 1.0)));
 } if (!({ Value t31898 = l_19143->v; less(t31898, Value(f1980(TX(1837), M7_19040, Q6_19039)), 0); })) break;
(void)({ Value t31899 = Value(function(w1990, "", 0, {Value(reinterpret_cast<uint64_t>(l_19143), 0)}, 2)); Value t31900 = Value(function(w1991, "", 1, {Value(reinterpret_cast<uint64_t>(l_19143), 0)}, 2)); f1977(t31899, TX(242), 0.75, t31900, num(add(Value(2.0), l_19143->v)), 1.0, kinds4_19059, parts4_19055, smear_19036, v_19038, c2_19027, at15_19052, X02_19041, dX_19043, M7_19040, bare6_19053, world_19030, PX_19028, PY_19029, H6_19045, css12_19031, A_3_19054, Q6_19039, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
} }
}
{ Box* l_19145 = box(Value(1.0));
for (bool t31901 = false;; t31901 = true) { if (t31901) { l_19145 = box(l_19145->v); (l_19145->v = Value((num(l_19145->v) + 1.0)));
 } if (!({ Value t31902 = l_19145->v; less(t31902, Value(f1980(TX(1837), M7_19040, Q6_19039)), 0); })) break;
(void)({ Value t31903 = Value(function(w1992, "", 0, {Value(reinterpret_cast<uint64_t>(l_19145), 0)}, 2)); Value t31904 = Value(function(w1993, "", 1, {Value(reinterpret_cast<uint64_t>(l_19145), 0)}, 2)); f1977(t31903, TX(263), 0.9, t31904, num(add(Value(2.0), l_19145->v)), MISSING, kinds4_19059, parts4_19055, smear_19036, v_19038, c2_19027, at15_19052, X02_19041, dX_19043, M7_19040, bare6_19053, world_19030, PX_19028, PY_19029, H6_19045, css12_19031, A_3_19054, Q6_19039, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
} }
{ Box* l_19147 = box(Value(1.0));
for (bool t31905 = false;; t31905 = true) { if (t31905) { l_19147 = box(l_19147->v); (l_19147->v = Value((num(l_19147->v) + 1.0)));
 } if (!({ Value t31906 = l_19147->v; less(t31906, Value(f1980(TX(328), M7_19040, Q6_19039)), 0); })) break;
(void)({ Value t31907 = Value(function(w1994, "", 1, {Value(reinterpret_cast<uint64_t>(l_19147), 0)}, 2)); Value t31908 = Value(function(w1995, "", 1, {Value(reinterpret_cast<uint64_t>(l_19147), 0)}, 2)); f1977(t31907, TX(263), 0.8, t31908, num(add(Value(4.0), l_19147->v)), MISSING, kinds4_19059, parts4_19055, smear_19036, v_19038, c2_19027, at15_19052, X02_19041, dX_19043, M7_19040, bare6_19053, world_19030, PX_19028, PY_19029, H6_19045, css12_19031, A_3_19054, Q6_19039, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
} }

mid5_19067->v = Value(function(w2000, "mid5", 1, {}, 2)); Value blind_19068 = get(R5_19026, NM(430), SITE(20819));
if (truthy(f1978(Value(function(w2002, "", 1, {}, 2)), uniform_19048, Q6_19039, M7_19040))) {
{
Value two8_19164 = get(S37_19046, NM(1339), SITE(20820));
{
Value K0_19165 = get(S37_19046, NM(1340), SITE(20821)); Value k_19166 = get(S37_19046, NM(1120), SITE(20822));
if (truthy(({ const Value t31909 = get(S37_19046, NM(72), SITE(20823)); !truthy(t31909) ? t31909 : f1978(Value(function(w2004, "", 1, {}, 2)), uniform_19048, Q6_19039, M7_19040); }))) {
(void)f1996(Value(function(w2005, "", 1, {}, 2)), Q6_19039, c2_19027, PX_19028, X02_19041, dX_19043, mid5_19067, PY_19029, H6_19045, css12_19031, M7_19040, bare6_19053, mixc17_19032, L3_19033);
}
(void)f1977(mid5_19067->v, K0_19165, 0.92, Value(function(w2006, "", 2, {blind_19068}, 2)), MISSING, MISSING, kinds4_19059, parts4_19055, smear_19036, v_19038, c2_19027, at15_19052, X02_19041, dX_19043, M7_19040, bare6_19053, world_19030, PX_19028, PY_19029, H6_19045, css12_19031, A_3_19054, Q6_19039, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050);
for (Walk t31910((truthy(two8_19164) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t31910.next();) { Value e_19173 = t31910.now();
(void)({ Value t31911 = Value(function(w2007, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_19067), 0), Q6_19039, e_19173}, 2)); double t31912 = (truthy(two8_19164) ? 0.95 : 1.5); f1975(t31911, k_19166, 0.9, t31912, Value(function(w2008, "", 2, {blind_19068}, 2)), MISSING, parts4_19055, c2_19027, M7_19040, bare6_19053, Q6_19039, PX_19028, PY_19029, H6_19045, X02_19041, dX_19043, css12_19031, smear_19036, A_3_19054, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
}
for (Walk t31913(listed({Value((-1.0)), Value(1.0)})); t31913.next();) { Value e_19177 = t31913.now();
(void)({ Value t31914 = Value(function(w2009, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_19067), 0), Q6_19039, e_19177}, 2)); Value t31915 = (equal(K0_19165, TX(45)) ? TX(45) : k_19166); f1975(t31914, t31915, 0.85, 1.1, Value(function(w2010, "", 1, {}, 2)), MISSING, parts4_19055, c2_19027, M7_19040, bare6_19053, Q6_19039, PX_19028, PY_19029, H6_19045, X02_19041, dX_19043, css12_19031, smear_19036, A_3_19054, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
}
}
if (!uniform_19048) {
{
(void)({ const Value t31916 = c2_19027; invoke(t31916, NM(180), SITE(20824), nullptr, uint32_t(0)); });
{ double j_19180 = std::floor((num(X02_19041) / 5.0));
for (; less(Value((j_19180 * 5.0)), X12_19042, 0); (j_19180 = (j_19180 + 1.0))) {
{
double X_19181 = (j_19180 * 5.0); Value i_19182 = ({ const Value t31918[] = {Value(Jround(((X_19181 - num(X02_19041)) / num(dX_19043)))), Value(0.0), M7_19040}; call(G.clamp11_1877, undefined, t31918, uint32_t(3)); }); Value q2_19183 = element(Q6_19039, i_19182);
if (truthy(({ const bool t31919 = ((!less(get(q2_19183, NM(4), SITE(20825)), Value(0.02), 1) || less(get(q2_19183, NM(535), SITE(20826)), Value(0.1), 1)) || !f2001(q2_19183)); t31919 ? Value(t31919) : element(bare6_19053, i_19182); }))) {
continue;
}
double z_19184 = f2000(q2_19183);
(void)({ const Value t31920 = c2_19027; ({ const Value t31921[] = {({ const Value t31922[] = {Value(X_19181), Value((z_19184 - 0.3))}; call(PX_19028, undefined, t31922, uint32_t(2)); }), ({ const Value t31923[] = {({ const Value t31924[] = {Value(X_19181)}; call(H6_19045, undefined, t31924, uint32_t(1)); }), Value((z_19184 - 0.3))}; call(PY_19029, undefined, t31923, uint32_t(2)); })}; invoke(t31920, NM(187), SITE(20827), t31921, uint32_t(2)); }); });
(void)({ const Value t31925 = c2_19027; ({ const Value t31926[] = {({ const Value t31927[] = {Value((X_19181 + 2.4)), Value((z_19184 + 0.5))}; call(PX_19028, undefined, t31927, uint32_t(2)); }), ({ const Value t31928[] = {({ const Value t31929[] = {Value(X_19181)}; call(H6_19045, undefined, t31929, uint32_t(1)); }), Value((z_19184 + 0.5))}; call(PY_19029, undefined, t31928, uint32_t(2)); })}; invoke(t31925, NM(186), SITE(20828), t31926, uint32_t(2)); }); });
}
} }
(void)({ const Value t31931 = ({ const Value t31930[] = {f1971(get(S37_19046, NM(1340), SITE(20829)), mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050), Value((0.6 / (1.0 + (num(smear_19036) * 0.8))))}; call(css12_19031, undefined, t31930, uint32_t(2)); }); set(c2_19027, NM(179), t31931, SITE(20830)); t31931; });
(void)({ const double t31932 = 1.2; set(c2_19027, NM(183), Value(t31932), SITE(20831)); t31932; });
(void)({ const Value t31933 = c2_19027; invoke(t31933, NM(184), SITE(20832), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1978(Value(function(w2011, "", 1, {}, 2)), uniform_19048, Q6_19039, M7_19040))) {
{
Value k_19188 = get(S37_19046, NM(1341), SITE(20833));
(void)({ Value t31934 = Value(function(w2014, "", 1, {Q6_19039}, 2)); f1975(t31934, k_19188, 0.75, 1.2, Value(function(w2015, "", 1, {}, 2)), MISSING, parts4_19055, c2_19027, M7_19040, bare6_19053, Q6_19039, PX_19028, PY_19029, H6_19045, X02_19041, dX_19043, css12_19031, smear_19036, A_3_19054, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });
(void)({ Value t31935 = Value(function(w2016, "", 1, {Q6_19039}, 2)); f1975(t31935, k_19188, 0.4, 0.9, Value(function(w2017, "", 1, {}, 2)), MISSING, parts4_19055, c2_19027, M7_19040, bare6_19053, Q6_19039, PX_19028, PY_19029, H6_19045, X02_19041, dX_19043, css12_19031, smear_19036, A_3_19054, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050); });

Value grass3_19190 = Value(function(w2021, "grass3", 1, {}, 2)); Value wall5_19191 = Value(function(w2022, "wall5", 1, {}, 2));
(void)({ Value t31936 = Value(function(w2023, "", 1, {}, 2)); f2018(grass3_19190, t31936, Value(function(w2024, "", 1, {}, 2)), 0.0, 0.0, c2_19027, Q6_19039, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, M7_19040); });
(void)({ const Value t31939 = ({ const Value t31937[] = {(truthy(get(R5_19026, NM(155), SITE(20835))) ? ({ const Value t31938[] = {get(R5_19026, NM(1342), SITE(20834)), BLACK22_19035, Value(0.35)}; call(mixc17_19032, undefined, t31938, uint32_t(3)); }) : ground5_19037)}; call(css12_19031, undefined, t31937, uint32_t(1)); }); set(c2_19027, NM(27), t31939, SITE(20836)); t31939; });
(void)({ const Value t31940 = c2_19027; invoke(t31940, NM(182), SITE(20837), nullptr, uint32_t(0)); });
Value zw_19192 = Value(function(w2025, "zw", 1, {}, 2));
if (truthy(f1978(wall5_19191, uniform_19048, Q6_19039, M7_19040))) {
{
(void)f2018(wall5_19191, zw_19192, zw_19192, 0.0, 0.85, c2_19027, Q6_19039, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, M7_19040);
(void)({ const Value t31945 = ({ const Value t31941[] = {({ const Value t31942[] = {({ const Value t31943 = L3_19033; ({ const Value t31944[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t31943, NM(297), SITE(20838), t31944, uint32_t(1)); }); }), get(L3_19033, NM(79), SITE(20839)), Value(0.22)}; call(mixc17_19032, undefined, t31942, uint32_t(3)); })}; call(css12_19031, undefined, t31941, uint32_t(1)); }); set(c2_19027, NM(27), t31945, SITE(20840)); t31945; });
(void)({ const Value t31946 = c2_19027; invoke(t31946, NM(182), SITE(20841), nullptr, uint32_t(0)); });
(void)f2018(wall5_19191, zw_19192, zw_19192, 0.78, 0.87, c2_19027, Q6_19039, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, M7_19040);
(void)({ const Value t31951 = ({ const Value t31947[] = {({ const Value t31948[] = {({ const Value t31949 = L3_19033; ({ const Value t31950[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t31949, NM(297), SITE(20842), t31950, uint32_t(1)); }); }), get(L3_19033, NM(79), SITE(20843)), Value(0.15)}; call(mixc17_19032, undefined, t31948, uint32_t(3)); })}; call(css12_19031, undefined, t31947, uint32_t(1)); }); set(c2_19027, NM(27), t31951, SITE(20844)); t31951; });
(void)({ const Value t31952 = c2_19027; invoke(t31952, NM(182), SITE(20845), nullptr, uint32_t(0)); });
Value fade_19217 = ({ const Value t31953[] = {Value((1.0 - (num(smear_19036) / 2.4)))}; call(G.clamp11_1877, undefined, t31953, uint32_t(1)); });
if (less(fade_19217, Value(0.05), 1)) {
{
(void)({ const Value t31954 = c2_19027; invoke(t31954, NM(180), SITE(20846), nullptr, uint32_t(0)); });
{ double X_19218 = (std::ceil((num(X02_19041) / 6.0)) * 6.0);
for (; less(Value(X_19218), X12_19042, 0); (void)(X_19218 = (X_19218 + 6.0))) {
{
Value q2_19219 = f1972(Value(X_19218), Q6_19039, X02_19041, dX_19043, M7_19040);
if (!f2022(q2_19219)) {
continue;
}
double z_19220 = f2025(q2_19219);
(void)({ const Value t31956 = c2_19027; ({ const Value t31957[] = {({ const Value t31958[] = {Value(X_19218), Value(z_19220)}; call(PX_19028, undefined, t31958, uint32_t(2)); }), ({ const Value t31959[] = {({ const Value t31960[] = {Value(X_19218)}; call(H6_19045, undefined, t31960, uint32_t(1)); }), Value(z_19220)}; call(PY_19029, undefined, t31959, uint32_t(2)); })}; invoke(t31956, NM(187), SITE(20847), t31957, uint32_t(2)); }); });
(void)({ const Value t31961 = c2_19027; ({ const Value t31962[] = {({ const Value t31963[] = {Value(X_19218), Value(z_19220)}; call(PX_19028, undefined, t31963, uint32_t(2)); }), ({ const Value t31964[] = {add(({ const Value t31965[] = {Value(X_19218)}; call(H6_19045, undefined, t31965, uint32_t(1)); }), Value(0.8)), Value(z_19220)}; call(PY_19029, undefined, t31964, uint32_t(2)); })}; invoke(t31961, NM(186), SITE(20848), t31962, uint32_t(2)); }); });
}
} }
(void)({ const Value t31967 = ({ const Value t31966[] = {BLACK22_19035, Value((0.3 * num(fade_19217)))}; call(css12_19031, undefined, t31966, uint32_t(2)); }); set(c2_19027, NM(179), t31967, SITE(20849)); t31967; });
(void)({ const double t31968 = 0.9; set(c2_19027, NM(183), Value(t31968), SITE(20850)); t31968; });
(void)({ const Value t31969 = c2_19027; invoke(t31969, NM(184), SITE(20851), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1978(grass3_19190, uniform_19048, Q6_19039, M7_19040))) {
{
if (uniform_19048) {
(void)({ const Value t31970 = R5_19026; ({ const Value t31971[] = {X02_19041, X12_19042, Value(f2025(element(Q6_19039, 0.0))), Value(0.78), Value(1.0)}; invoke(t31970, NM(535), SITE(20852), t31971, uint32_t(5)); }); });
} else {
{
Box* a2_19221 = box(null);

{ double i_19225 = 0.0;
for (; less(Value(i_19225), M7_19040, 2); (i_19225 = (i_19225 + 1.0))) {
{
Value X_19226 = add(X02_19041, Value((i_19225 * num(dX_19043))));
if (f2021(element(Q6_19039, i_19225))) {
(void)({ Value t31973 = a2_19221->v; if (t31973.none()) { t31973 = X_19226; a2_19221->v = t31973; } t31973; });
} else {
(void)f2026(X_19226, a2_19221, R5_19026, zw_19192, at15_19052, Q6_19039, X02_19041, dX_19043, M7_19040);
}
}
} }
(void)f2026(X12_19042, a2_19221, R5_19026, zw_19192, at15_19052, Q6_19039, X02_19041, dX_19043, M7_19040);
}
}
}
}
}
}
(void)f2031(K_19025, R5_19026, f1971(TX(263), mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050), at15_19052);
(void)f2033(K_19025, R5_19026, white2_19050);
(void)({ land2_19047; undefined; });
return undefined;
}
// function 56430
Value w2008(const Call& c) { (void)c;   const Value blind_19068 = c.fn->held_()[0];  Value q2_19175 = c[0]; Value i_19176 = c[1]; 
return ({ const bool t32107 = (f2003(q2_19175) && !f2001(q2_19175)); !t32107 ? Value(t32107) : element(blind_19068, i_19176); });
}
// function 56431
Value w2009(const Call& c) { (void)c;   Box* mid5_19067 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_19039 = c.fn->held_()[1]; const Value e_19177 = c.fn->held_()[2];  Value i_19178 = c[0]; 
return Value(({ double t32108 = f2000(element(Q6_19039, i_19178)); (t32108 + (num(e_19177) * Jmax(0.16, (num(get(element(Q6_19039, i_19178), NM(1345), SITE(20927))) * 0.36)))); }));
}
// function 60159
Value w2196(const Call& c) { (void)c;   const Value l_21049 = c.fn->held_()[0];  Value a2_21075 = c[0]; Value __21076 = c[1]; Value i_21077 = c[2]; 
return ((Jmod(num(i_21077), 5.0) == 3.0) ? Value(Jmax(num(a2_21075), num(element(l_21049, i_21077)))) : a2_21075);
}
// shade8 60868
Value f2239(Value x2_21407, Value y2_21408, Value W9_21409, Box* L3_19957, Box* SOFT9_19960, Box* c2_19900, double m3_21393) { Globals& G = *now_; 
if (less(get(L3_19957->v, NM(292), SITE(24326)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t38036 = c2_19900->v; ({ const Value t38035 = ({ const Value t38032[] = {G.BLACK7_1975, ({ const Value t38033[] = {Value(({ double t38034 = (0.3 * num(get(L3_19957->v, NM(292), SITE(24327)))); (t38034 * num(get(SOFT9_19960->v, NM(36), SITE(24328)))); })), Value(5.0)}; call(G.each_423, undefined, t38033, uint32_t(2)); })}; call(G.css2_1896, undefined, t38032, uint32_t(2)); }); set(t38036, NM(27), t38035, SITE(24329)); t38035; }); });
{ double e_21410 = 0.0;
for (; (e_21410 < 5.0); (e_21410 = (e_21410 + 1.0))) {
{
double k2_21411 = (0.55 + (0.2 * e_21410));
(void)({ const Value t38038 = c2_19900->v; invoke(t38038, NM(180), SITE(24330), nullptr, uint32_t(0)); });
(void)({ const Value t38039 = c2_19900->v; ({ const Value t38040[] = {x2_21407, y2_21408, Value(((num(W9_21409) * m3_21393) * k2_21411)), Value((Jmax(1.0, ((num(W9_21409) * m3_21393) * 0.09)) * k2_21411)), Value(0.0), Value(0.0), Value(G.TAU34_1959)}; invoke(t38039, NM(181), SITE(24331), t38040, uint32_t(7)); }); });
(void)({ const Value t38041 = c2_19900->v; invoke(t38041, NM(182), SITE(24332), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2239(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21393 = num(c.fn->held_()[3]); return Value(f2239(c[0], c[1], c[2], L3_19957, SOFT9_19960, c2_19900, m3_21393)); }
// function 61531
Value w2285(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19902 = c.fn->held_()[3]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_21712 = c[0]; Value i_21713 = c[1]; 
return ({ const Value t38669 = c2_19900->v; const Value t38670 = element(t38669, (truthy(i_21713) ? TX(116) : TX(117))); ({ const Value t38671[] = {f2364(X_21712, Value(f2283(X_21712, world_19902)), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38674 = ({ const Value t38672 = world_19902; ({ const Value t38673[] = {X_21712}; invoke(t38672, NM(42), SITE(24705), t38673, uint32_t(1)); }); }); f2365(t38674, Value(f2283(X_21712, world_19902)), yh_19933, H0_19930, f3_19921, dz_19913); }))}; call(t38670, t38669, t38671, uint32_t(2)); }); });
}
// lift6 61612
Value f2295(Value X_21779, Value world_19902) { 
return ({ const Value t38962 = world_19902; ({ const Value t38963[] = {X_21779}; invoke(t38962, NM(42), SITE(24874), t38963, uint32_t(1)); }); });
}
// lum2 61851
Value f2313(Value X_21908, Box* L3_19957, Value hot4_21897) { Globals& G = *now_; 
return ({ const Value t39310[] = {Value(({ double t39312 = (0.55 + (0.45 * (1.0 - num(get(L3_19957->v, NM(352), SITE(25094)))))); (t39312 + (0.45 * num(({ const Value t39311[] = {X_21908}; call(hot4_21897, undefined, t39311, uint32_t(1)); })))); }))}; call(G.clamp4_256, undefined, t39310, uint32_t(1)); });
}
// function 63902
Value w2513(const Call& c) { (void)c;     Value p_23001 = c[0]; 
return element(p_23001, 0.0);
}
// function 67716
Value w2612(const Call& c) { (void)c;   const Value c2_23634 = c.fn->held_()[0];  const Value t42689 = listOf(c[0]); Value x_23650 = element(t42689, 0.0); Value y_23651 = element(t42689, 1.0); Value e_23652 = c[1]; 
return ({ const Value t42690 = c2_23634; const Value t42691 = element(t42690, (truthy(e_23652) ? TX(116) : TX(117))); ({ const Value t42692[] = {x_23650, y_23651}; call(t42691, t42690, t42692, uint32_t(2)); }); });
}
// function 68196
Value w2664(const Call& c) { (void)c;   const double a2_24016 = num(c.fn->held_()[0]); const double w_24017 = num(c.fn->held_()[1]); const Value K2_24036 = c.fn->held_()[2];  Value e_24038 = c[0]; 
return listed({Value((a2_24016 + ((w_24017 * num(add(e_24038, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t43338 = (num(get(K2_24036, NM(154), SITE(27679))) * 2.2); (t43338 - (num(e_24038) * 0.9)); })))))});
}
// has 68340
Value w2676(const Call& c) { (void)c;     Value R5_24095 = c[0]; 
return get(R5_24095, NM(742), SITE(27785));
}
// graze 73930
Value f2758(Value K_24646, Value q2_24647, Value T5_24648, Value kind3_24649, Value n3_24650, double wide4_24651, Value o_24652) { Globals& G = *now_; if (missing(o_24652)) o_24652 = Value(object()); 
double dir_24653 = (less(({ const Value t44811 = T5_24648; ({ const Value t44812[] = {Value(31.0)}; invoke(t44811, NM(158), SITE(28558), t44812, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_24654 = box(Value(0.0));
for (bool t44813 = false;; t44813 = true) { if (t44813) { j_24654 = box(j_24654->v); (j_24654->v = Value((num(j_24654->v) + 1.0)));
 } if (!less(j_24654->v, n3_24650, 0)) break;
{
Value r_24655 = Value(function(w2759, "r", 1, {q2_24647, Value(reinterpret_cast<uint64_t>(j_24654), 0)}, 2)); Value k_24656 = (truthy(({ const Value t44815 = global(NM(175), SITE(28560)); ({ const Value t44816[] = {kind3_24649}; invoke(t44815, NM(1504), SITE(28561), t44816, uint32_t(1)); }); })) ? element(kind3_24649, ({ Value t44814 = j_24654->v; Jmod(num(t44814), num(lengthOf(kind3_24649, SITE(28559)))); })) : kind3_24649); Value X02_24657 = ({ Value t44818 = ({ Value t44817 = get(q2_24647, NM(78), SITE(28562)); add(t44817, Value((((num(add(j_24654->v, Value(0.5))) / num(n3_24650)) - 0.5) * wide4_24651))); }); add(t44818, Value(((((num(f2759(Value(1.0), q2_24647, j_24654)) - 0.5) * wide4_24651) / num(n3_24650)) * 0.7))); }); Value z_24658 = ({ Value t44820 = get(q2_24647, NM(139), SITE(28563)); add(t44820, Value(({ double t44819 = (num(f2759(Value(2.0), q2_24647, j_24654)) - 0.5); (t44819 * (less(get(q2_24647, NM(139), SITE(28565)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_24647, NM(139), SITE(28564))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_24659 = (13.0 + (12.0 * num(f2759(Value(3.0), q2_24647, j_24654)))); Value u_24660 = ({ double t44821 = (num(get(K_24646, NM(154), SITE(28566))) / P15_24659); add(Value(t44821), f2759(Value(4.0), q2_24647, j_24654)); }); double i_24661 = std::floor(num(u_24660)); double t_24662 = (num(u_24660) - i_24661); double W9_24663 = 0.34; Value st4_24664 = ({ const Value t44822 = get(o_24652, NM(424), SITE(28567)); !t44822.none() ? t44822 : Value(2.4); }); double dn_24665 = ((Jmod(i_24661, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_24666 = ({ double t44823 = (((Jmod(i_24661, 8.0) < 4.0) ? Jmod(i_24661, 8.0) : (8.0 - Jmod(i_24661, 8.0))) * num(st4_24664)); (t44823 - (2.0 * num(st4_24664))); }); Value go4_24667 = ({ const Value t44824[] = {Value(t_24662), Value(0.0), Value(W9_24663)}; call(G.ease_259, undefined, t44824, uint32_t(3)); }); Value X_24668 = add(X02_24657, Value((dir_24653 * (base10_24666 + ((dn_24665 * num(go4_24667)) * num(st4_24664)))))); bool on13_24669 = (t_24662 < W9_24663);
double d_24670 = ((dir_24653 * dn_24665) * ((less(f2759(Value(5.0), q2_24647, j_24654), Value(0.22), 0) && !truthy(get(o_24652, NM(1581), SITE(28568)))) ? (-1.0) : 1.0)); bool back5_24671 = !(d_24670 == (dir_24653 * dn_24665));
if (!truthy(({ const Value t44825[] = {K_24646, X_24668, z_24658}; call(G.sees_2439, undefined, t44825, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t44826 = K_24646; ({ const Value t44827[] = {k_24656, X_24668, z_24658, ({ Obj* t44828 = object(6); t44828->put(NM(145), Value(d_24670)); t44828->put(NM(142), (on13_24669 ? Value(((num(go4_24667) * num(st4_24664)) * (back5_24671 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t44828->put(NM(916), Value((on13_24669 ? 0.12 : (truthy(get(o_24652, NM(664), SITE(28569))) ? 0.0 : (less(f2759(Value((6.0 + Jmod(i_24661, 5.0))), q2_24647, j_24654), Value(0.72), 0) ? ({ Value t44831 = ({ const Value t44829[] = {Value(t_24662), Value(W9_24663), Value((W9_24663 + 0.14))}; call(G.ease_259, undefined, t44829, uint32_t(3)); }); (num(t44831) * num(({ const Value t44830[] = {Value(t_24662), Value(1.0), Value(0.9)}; call(G.ease_259, undefined, t44830, uint32_t(3)); }))); }) : 0.06))))); t44828->put(NM(909), Value(({ double t44832 = (num(get(K_24646, NM(154), SITE(28570))) * 1.3); (t44832 + (num(j_24654->v) * 2.0)); }))); t44828->put(NM(164), Value(({ Value t44836 = ({ const Value t44833 = get(o_24652, NM(164), SITE(28571)); truthy(t44833) ? t44833 : Value(1.0); }); (num(t44836) * (({ Value t44835 = f2759(Value(9.0), q2_24647, j_24654); less(t44835, ({ const Value t44834 = get(o_24652, NM(982), SITE(28572)); !t44834.none() ? t44834 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2759(Value(10.0), q2_24647, j_24654)))))); }))); copyInto(t44828, ({ const Value t44842 = ({ Value t44838; t44838 = ({ const Value t44839 = o_24652; const Value t44840 = get(t44839, NM(1105), SITE(28573)); if (t44840.none()) goto L44837; ({ const Value t44841[] = {j_24654->v, r_24655}; call(t44840, t44839, t44841, uint32_t(2)); }); }); L44837: t44838; }); truthy(t44842) ? t44842 : Value(object()); })); Value{t44828}; })}; invoke(t44826, NM(1087), SITE(28574), t44827, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 75978
Value w2830(const Call& c) { (void)c;   const double X_25206 = num(c.fn->held_()[0]); const Value o_25192 = c.fn->held_()[1]; const Value G17_25200 = c.fn->held_()[2];  Value q2_25219 = c[0]; 
return Value(((equal(get(q2_25219, NM(57), SITE(29281)), TX(204)) && less(get(q2_25219, NM(139), SITE(29282)), Value(70.0), 0)) && ({ double t45938 = std::fabs((X_25206 - num(get(q2_25219, NM(78), SITE(29283))))); less(Value(t45938), ({ Value t45937 = ({ const Value t45936 = get(o_25192, NM(330), SITE(29284)); !t45936.none() ? t45936 : Value(9.0); }); add(t45937, Value((num(G17_25200) / 2.0))); }), 0); })));
}
// ok2 77389
bool f2907(double X_25749, Value K_25730) { 
return less(({ const Value t47056 = get(K_25730, NM(150), SITE(29943)); ({ const Value t47057[] = {Value(X_25749), Value(function(w2908, "", 1, {}, 2))}; invoke(t47056, NM(329), SITE(29944), t47057, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 78885
Value w2923(const Call& c) { Globals& G = *now_; (void)c;   const double n3_25877 = num(c.fn->held_()[0]); const double q2_25876 = num(c.fn->held_()[1]); const double id_25830 = num(c.fn->held_()[2]);  Value __25878 = c[0]; Value e_25879 = c[1]; 
double w_25880 = (((num(e_25879) / n3_25877) * 2.0) * M_PI); double g_25881 = (q2_25876 * (0.92 + (0.16 * num(({ const Value t47396[] = {Value(id_25830), e_25879, Value(5.0)}; call(G.hash_260, undefined, t47396, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_25881) * std::cos(w_25880)))), Value((1.07 + ((0.33 * g_25881) * std::sin(w_25880))))});
}
// function 79418
Value w2951(const Call& c) { (void)c;     Value q2_26183 = c[0]; 
return ({ const Value t48003 = get(q2_26183, NM(1607), SITE(30489)); truthy(t48003) ? t48003 : Value(0.0); });
}
// windows3 79628
Value f2967(double a2_26318, double b_26319, double w_26320, double h4_26321, double cols3_26322, double rows4_26323, Value dark5_26324, double k0_26325, double i_26309, Value c2_26313, Value P15_26306, Value K_26305, Value L3_26312) { Globals& G = *now_; 
Value q2_26326 = Value(object());
{ double e_26329 = 0.0;
for (; (e_26329 < rows4_26323); (e_26329 = (e_26329 + 1.0))) {
{ double k_26330 = 0.0;
for (; (k_26330 < cols3_26322); (k_26330 = (k_26330 + 1.0))) {
{
Value v_26331 = ({ const Value t48455[] = {Value(i_26309), Value(((e_26329 * 17.0) + k0_26325)), Value(k_26330)}; call(G.hash_260, undefined, t48455, uint32_t(3)); }); double key7_26332 = std::floor((num(v_26331) * 6.0));
(void)({ const Value t48459 = ({ const Value t48457 = q2_26326; const Value t48458 = Value(key7_26332); Value t48456 = element(t48457, t48458); if (!truthy(t48456)) { t48456 = Value(array()); put(t48457, t48458, t48456); } t48456; }); ({ const Value t48460[] = {listed({Value((a2_26318 + (((k_26330 + 0.16) * w_26320) / cols3_26322))), Value((b_26319 + (((e_26329 + 0.24) * h4_26321) / rows4_26323)))})}; invoke(t48459, NM(2), SITE(30670), t48460, uint32_t(1)); }); });
}
} }
} }
double ww_26327 = ((w_26320 / cols3_26322) * 0.68); double hh_26328 = ((h4_26321 / rows4_26323) * 0.56);
for (Keys t48461(q2_26326); t48461.next();) { Value key7_26333 = t48461.now();
{
(void)({ const Value t48462 = c2_26313; invoke(t48462, NM(180), SITE(30671), nullptr, uint32_t(0)); });
for (Walk t48463(element(q2_26326, key7_26333)); t48463.next();) { const Value t48464 = listOf(t48463.now()); Value x_26334 = element(t48464, 0.0); Value y_26335 = element(t48464, 1.0);
(void)({ const Value t48465 = c2_26313; ({ const Value t48466[] = {({ const Value t48467 = P15_26306; ({ const Value t48468[] = {x_26334}; invoke(t48467, NM(114), SITE(30672), t48468, uint32_t(1)); }); }), ({ const Value t48469 = P15_26306; ({ const Value t48470[] = {add(y_26335, Value(hh_26328))}; invoke(t48469, NM(271), SITE(30673), t48470, uint32_t(1)); }); }), Value((ww_26327 * num(get(P15_26306, NM(265), SITE(30674))))), Value((hh_26328 * num(get(P15_26306, NM(265), SITE(30675)))))}; invoke(t48465, NM(245), SITE(30676), t48466, uint32_t(4)); }); });
}
(void)({ const Value t48481 = ({ const Value t48471 = K_26305; ({ const Value t48472[] = {({ const Value t48473 = K_26305; ({ const Value t48474[] = {({ const Value t48475 = K_26305; ({ const Value t48476[] = {({ const Value t48477 = L3_26312; ({ const Value t48478[] = {dark5_26324}; invoke(t48477, NM(297), SITE(30677), t48478, uint32_t(1)); }); }), get(L3_26312, NM(303), SITE(30678)), Value((0.18 + (0.05 * num(key7_26333))))}; invoke(t48475, NM(264), SITE(30679), t48476, uint32_t(3)); }); }), ((Jmod(num(key7_26333), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2586), Value((0.9 * num(({ const Value t48479 = L3_26312; ({ const Value t48480[] = {Value(((num(key7_26333) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26333))))}; invoke(t48479, NM(299), SITE(30680), t48480, uint32_t(2)); }); }))))}; invoke(t48473, NM(264), SITE(30681), t48474, uint32_t(3)); }); })}; invoke(t48471, NM(263), SITE(30682), t48472, uint32_t(1)); }); }); set(c2_26313, NM(27), t48481, SITE(30683)); t48481; });
(void)({ const Value t48482 = c2_26313; invoke(t48482, NM(182), SITE(30684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mudhouse 81218
Value f3004(Value K_26684, Value P15_26685, Value mat5_26686, Value r_26687, Value w_26688, Value h4_26689, Value col_26690, bool big3_26691) { Globals& G = *now_; 
Value c1_26692 = ({ const Value t49047[] = {col_26690}; call(mat5_26686, undefined, t49047, uint32_t(1)); });
(void)({ const Value t49048 = P15_26685; ({ const Value t49049[] = {listed({listed({Value((((-num(w_26688)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_26688)) / 2.0)), h4_26689}), listed({Value((num(w_26688) / 2.0)), h4_26689}), listed({Value(((num(w_26688) / 2.0) + 0.2)), Value(0.0)})}), c1_26692}; invoke(t49048, NM(275), SITE(31025), t49049, uint32_t(2)); }); });
if (big3_26691) {
{
{ double e_26693 = 0.0;
for (; ({ double t49051 = e_26693; (t49051 < (num(w_26688) / 1.1)); }); (e_26693 = (e_26693 + 1.0))) {
(void)({ const Value t49052 = P15_26685; ({ const Value t49053[] = {Value((({ double t49054 = ((-num(w_26688)) / 2.0); (t49054 + (e_26693 * 1.1)); }) + 0.1)), h4_26689, Value(0.55), Value(0.45), c1_26692}; invoke(t49052, NM(113), SITE(31026), t49053, uint32_t(5)); }); });
} }
(void)({ const Value t49055 = P15_26685; ({ const Value t49056[] = {listed({listed({listed({Value(((-num(w_26688)) / 2.0)), Value((num(h4_26689) - 0.3))}), listed({Value((num(w_26688) / 2.0)), Value((num(h4_26689) - 0.3))})})}), ({ const Value t49057[] = {K_26684, Value(0.2)}; call(G.shade6_2629, undefined, t49057, uint32_t(2)); }), Value(0.8)}; invoke(t49055, NM(276), SITE(31027), t49056, uint32_t(3)); }); });
}
}
(void)({ const Value t49058 = P15_26685; ({ const Value t49059[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49060[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_26686, undefined, t49060, uint32_t(1)); })}; invoke(t49058, NM(513), SITE(31028), t49059, uint32_t(2)); }); });
for (Walk t49061(listed({Value((-1.0)), Value(1.0)})); t49061.next();) { Value d_26694 = t49061.now();
if (less(w_26688, Value(5.0), 1)) {
(void)({ const Value t49062 = P15_26685; ({ const Value t49063[] = {Value((((num(d_26694) * num(w_26688)) * 0.32) - 0.3)), Value((num(h4_26689) * 0.6)), Value(0.6), Value(0.7), ({ const Value t49064[] = {K_26684, ({ const Value t49065[] = {add(Value(30.0), d_26694)}; call(r_26687, undefined, t49065, uint32_t(1)); })}; call(G.pane3_2512, undefined, t49064, uint32_t(2)); })}; invoke(t49062, NM(113), SITE(31029), t49063, uint32_t(5)); }); });
}
}
return undefined;
}
// groves3 85564
Value f3058(Value K_27224, Value n3_27225, Value z_27226, Value i0_27227, Value N8_27228, Value x02_27229, Value dx_27230, Value SP_27231, Value Y_27232) { Globals& G = *now_; 
const Value t50196 = K_27224; needObject(t50196); Value c2_27233 = get(t50196, NM(160), SITE(31682)); Value css12_27234 = get(t50196, NM(263), SITE(31683)); Value L3_27235 = get(t50196, NM(192), SITE(31684)); Value world_27236 = get(t50196, NM(150), SITE(31685)); Value PX_27237 = get(t50196, NM(323), SITE(31686)); Value PY_27238 = get(t50196, NM(324), SITE(31687)); Value land2_27239 = get(t50196, NM(79), SITE(31688)); Value f3_27240 = get(t50196, NM(202), SITE(31689)); Value dz_27241 = get(t50196, NM(314), SITE(31690)); Value G17_27242 = element(G.ROWS_2_2788, z_27226); double m3_27243 = (num(f3_27240) / num(add(z_27226, dz_27241))); double a2_27244 = (std::floor(((num(i0_27227) * num(dx_27230)) / num(G17_27242))) - 1.0); double b_27245 = (std::ceil(((num(add(i0_27227, N8_27228)) * num(dx_27230)) / num(G17_27242))) + 1.0); Value leaf4_27246 = ({ const Value t50197 = K_27224; ({ const Value t50198[] = {z_27226, ({ const Value t50199 = L3_27235; ({ const Value t50200[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t50199, NM(297), SITE(31691), t50200, uint32_t(1)); }); })}; invoke(t50197, NM(313), SITE(31692), t50198, uint32_t(2)); }); }); double d_27247 = Jmod(num(({ Value t50201 = get(world_27236, NM(377), SITE(31693)); add(t50201, Value((num(get(get(K_27224, NM(152), SITE(31694)), NM(153), SITE(31695))) / 24.0))); })), 365.0); double ripe_27248 = (((d_27247 > 300.0) || (d_27247 < 40.0)) ? 1.0 : ((d_27247 < 150.0) ? 0.7 : 0.12)); Value dots3_27249 = Value(array());
(void)({ const Value t50202 = c2_27233; invoke(t50202, NM(180), SITE(31696), nullptr, uint32_t(0)); });
double any2_27250 = 0.0;
{ double i_27251 = a2_27244;
for (; (i_27251 <= b_27245); (i_27251 = (i_27251 + 1.0))) {
{
double X_27252 = (i_27251 * num(G17_27242));
if ((((less(({ const Value t50204[] = {get(world_27236, NM(137), SITE(31697)), Value(1743.0), Value(i_27251), n3_27225}; call(G.hash_260, undefined, t50204, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t50205[] = {K_27224, Value(X_27252), TX(2122)}; call(G.share5_2783, undefined, t50205, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t50206[] = {K_27224, Value(X_27252), z_27226}; call(G.planted2_2789, undefined, t50206, uint32_t(3)); }))) || less(({ const Value t50207 = land2_27239; ({ const Value t50208[] = {Value(X_27252), z_27226}; invoke(t50207, NM(333), SITE(31698), t50208, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_27226, Value(100.0), 0) && !truthy(({ const Value t50209 = K_27224; ({ const Value t50210[] = {Value(X_27252), Value(26.0)}; invoke(t50209, NM(332), SITE(31699), t50210, uint32_t(2)); }); })))) {
continue;
}
double j_27253 = Jround((X_27252 / num(dx_27230))); Value h0_27254 = ({ Value t50213 = get(element(get(land2_27239, NM(775), SITE(31700)), n3_27225), NM(203), SITE(31701)); element(t50213, ({ const Value t50211 = land2_27239; ({ const Value t50212[] = {n3_27225, f3_27240, Value(j_27253)}; invoke(t50211, NM(1417), SITE(31702), t50212, uint32_t(3)); }); })); }); Value x_27255 = ({ const Value t50214[] = {Value(X_27252), z_27226}; call(PX_27237, undefined, t50214, uint32_t(2)); }); Value y_27256 = add(({ const Value t50215[] = {h0_27254, z_27226}; call(PY_27238, undefined, t50215, uint32_t(2)); }), Value(1.5)); double R5_27257 = ((1.9 + (0.5 * num(({ const Value t50216[] = {Value(i_27251), Value(4.0), n3_27225}; call(G.hash_260, undefined, t50216, uint32_t(3)); })))) * m3_27243);
if ((less(x_27255, Value((num(get(get(K_27224, NM(113), SITE(31703)), NM(7), SITE(31704))) - (R5_27257 * 2.0))), 0) || less(x_27255, add(get(K_27224, NM(327), SITE(31705)), Value((R5_27257 * 2.0))), 1))) {
continue;
}
(any2_27250 = (any2_27250 + 1.0));
Value g_27258 = ({ Value t50218 = G.BUSH_2790; element(t50218, ({ double t50217 = Jmod(num(add(Value((i_27251 * 7.0)), n3_27225)), 6.0); (t50217 + ((Jmod(num(add(Value((i_27251 * 7.0)), n3_27225)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_27226, Value(400.0), 1)) {
{
(void)({ const Value t50219 = c2_27233; ({ const Value t50220[] = {add(x_27255, Value((R5_27257 * 1.1))), y_27256}; invoke(t50219, NM(187), SITE(31706), t50220, uint32_t(2)); }); });
(void)({ const Value t50221 = c2_27233; ({ const Value t50222[] = {x_27255, Value((num(y_27256) - (R5_27257 * 0.9))), Value((R5_27257 * 1.1)), Value(R5_27257), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t50221, NM(181), SITE(31707), t50222, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t50223 = c2_27233; ({ Arr* t50224 = array(1); spread(t50224, f3059(0.0, x_27255, g_27258, R5_27257, y_27256)); const Value t50224r = invoke(t50223, NM(187), SITE(31708), t50224->a, uint32_t(t50224->n)); keep(t50224); t50224r; }); });
{ double e_27261 = 1.0;
for (; (e_27261 < 14.0); (e_27261 = (e_27261 + 1.0))) {
{
Value p_27262 = f3059(e_27261, x_27255, g_27258, R5_27257, y_27256); Value q2_27263 = f3059((e_27261 + 1.0), x_27255, g_27258, R5_27257, y_27256);
(void)({ const Value t50226 = c2_27233; ({ const Value t50227[] = {element(p_27262, 0.0), element(p_27262, 1.0), Value((num(({ Value t50228 = element(p_27262, 0.0); add(t50228, element(q2_27263, 0.0)); })) / 2.0)), Value((num(({ Value t50229 = element(p_27262, 1.0); add(t50229, element(q2_27263, 1.0)); })) / 2.0))}; invoke(t50226, NM(243), SITE(31709), t50227, uint32_t(4)); }); });
}
} }
(void)({ const Value t50230 = c2_27233; ({ Arr* t50231 = array(1); spread(t50231, f3059(14.0, x_27255, g_27258, R5_27257, y_27256)); const Value t50231r = invoke(t50230, NM(186), SITE(31710), t50231->a, uint32_t(t50231->n)); keep(t50231); t50231r; }); });
(void)({ const Value t50232 = c2_27233; ({ Arr* t50233 = array(3); t50233->push(x_27255); t50233->push(add(y_27256, Value((0.06 * R5_27257)))); spread(t50233, f3059(0.0, x_27255, g_27258, R5_27257, y_27256)); const Value t50233r = invoke(t50232, NM(243), SITE(31711), t50233->a, uint32_t(t50233->n)); keep(t50233); t50233r; }); });
}
}
if (less(z_27226, Value(300.0), 0)) {
{ double e_27264 = 0.0;
for (; ({ double t50235 = e_27264; (t50235 < ((less(z_27226, Value(100.0), 0) ? 9.0 : 4.0) * ripe_27248)); }); (e_27264 = (e_27264 + 1.0))) {
{
double q2_27265 = ({ Value t50237 = ({ const Value t50236[] = {Value(i_27251), Value(e_27264), Value(11.0)}; call(G.hash_260, undefined, t50236, uint32_t(3)); }); (num(t50237) * G.TAU43_2746); }); double p_27266 = (0.25 + (0.65 * num(({ const Value t50238[] = {Value(i_27251), Value(e_27264), Value(12.0)}; call(G.hash_260, undefined, t50238, uint32_t(3)); }))));
(void)({ const Value t50239 = dots3_27249; ({ const Value t50240[] = {listed({add(x_27255, Value(((std::cos(q2_27265) * R5_27257) * p_27266))), Value(((num(y_27256) - R5_27257) + ((std::sin(q2_27265) * R5_27257) * p_27266)))})}; invoke(t50239, NM(2), SITE(31712), t50240, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_27250)) {
return undefined;
}
(void)({ const Value t50242 = ({ const Value t50241[] = {leaf4_27246}; call(css12_27234, undefined, t50241, uint32_t(1)); }); set(c2_27233, NM(27), t50242, SITE(31713)); t50242; });
(void)({ const Value t50243 = c2_27233; invoke(t50243, NM(182), SITE(31714), nullptr, uint32_t(0)); });
(void)({ const Value t50249 = ({ const Value t50244[] = {({ const Value t50245 = K_27224; ({ const Value t50246[] = {get(K_27224, NM(49), SITE(31715)), get(L3_27235, NM(303), SITE(31716)), Value((num(({ const Value t50247 = K_27224; ({ const Value t50248[] = {z_27226}; invoke(t50247, NM(319), SITE(31717), t50248, uint32_t(1)); }); })) * 0.8))}; invoke(t50245, NM(264), SITE(31718), t50246, uint32_t(3)); }); }), Value(0.34)}; call(css12_27234, undefined, t50244, uint32_t(2)); }); set(c2_27233, NM(179), t50249, SITE(31719)); t50249; });
(void)({ const double t50250 = 0.8; set(c2_27233, NM(183), Value(t50250), SITE(31720)); t50250; });
(void)({ const Value t50251 = c2_27233; invoke(t50251, NM(184), SITE(31721), nullptr, uint32_t(0)); });
if (truthy(({ const Value t50252 = lengthOf(dots3_27249, SITE(31722)); !truthy(t50252) ? t50252 : Value(less(get(L3_27235, NM(293), SITE(31723)), Value(0.03), 1)); }))) {
{
Value w_27267 = ({ const Value t50253[] = {Value((0.2 * m3_27243)), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t50253, uint32_t(3)); });
(void)({ const Value t50259 = ({ const Value t50254[] = {({ const Value t50255 = K_27224; ({ const Value t50256[] = {z_27226, ({ const Value t50257 = L3_27235; ({ const Value t50258[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t50257, NM(297), SITE(31724), t50258, uint32_t(1)); }); })}; invoke(t50255, NM(313), SITE(31725), t50256, uint32_t(2)); }); }), Value(0.95)}; call(css12_27234, undefined, t50254, uint32_t(2)); }); set(c2_27233, NM(27), t50259, SITE(31726)); t50259; });
for (Walk t50260(dots3_27249); t50260.next();) { const Value t50261 = listOf(t50260.now()); Value x_27268 = element(t50261, 0.0); Value y_27269 = element(t50261, 1.0);
(void)({ const Value t50262 = c2_27233; ({ const Value t50263[] = {Value((num(x_27268) - (num(w_27267) / 2.0))), Value((num(y_27269) - (num(w_27267) / 2.0))), w_27267, w_27267}; invoke(t50262, NM(46), SITE(31727), t50263, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tree3 86459
Value f3061(Value K_27279, Value P15_27280, Value a2_27281, Value h4_27282, Value s2_27283, Value col_27284, Value kind3_27285) { Globals& G = *now_; if (missing(kind3_27285)) kind3_27285 = TX(2123); 
Value g_27286 = element(({ const Value t50283 = G.TREES_2793; const Value t50284 = kind3_27285; Value t50282 = element(t50283, t50284); if (!truthy(t50282)) { t50282 = ({ const Value t50285 = G.shapes6_2777; const Value t50286 = element(t50285, kind3_27285); call(t50286, t50285, nullptr, uint32_t(0)); }); put(t50283, t50284, t50282); } t50282; }), Jmod(std::fabs(num(s2_27283)), 4.0)); Value l_27287 = ({ const Value t50288 = ({ const bool t50287 = ((num(get(P15_27280, NM(265), SITE(31734))) * num(h4_27282)) < 62.0); !t50287 ? Value(t50287) : get(g_27286, NM(620), SITE(31735)); }); truthy(t50288) ? t50288 : g_27286; }); const Value t50289 = K_27279; needObject(t50289); Value c2_27288 = get(t50289, NM(160), SITE(31736));
(void)({ const Value t50290 = c2_27288; invoke(t50290, NM(180), SITE(31737), nullptr, uint32_t(0)); });
for (Walk t50291(get(l_27287, NM(229), SITE(31738))); t50291.next();) { Value q2_27289 = t50291.now();
(void)({ const Value t50292 = q2_27289; ({ const Value t50293[] = {Value(function(w3062, "", 2, {c2_27288, P15_27280, a2_27281, h4_27282}, 2))}; invoke(t50292, NM(21), SITE(31739), t50293, uint32_t(1)); }); });
}
(void)({ const Value t50294 = col_27284; set(c2_27288, NM(27), t50294, SITE(31740)); t50294; });
(void)({ const Value t50295 = c2_27288; invoke(t50295, NM(182), SITE(31741), nullptr, uint32_t(0)); });
if (truthy(get(g_27286, NM(230), SITE(31742)))) {
{
(void)({ const Value t50296 = c2_27288; invoke(t50296, NM(180), SITE(31743), nullptr, uint32_t(0)); });
(void)({ const Value t50297 = get(g_27286, NM(230), SITE(31744)); ({ const Value t50298[] = {Value(function(w3063, "", 2, {c2_27288, P15_27280, a2_27281, h4_27282}, 2))}; invoke(t50297, NM(21), SITE(31745), t50298, uint32_t(1)); }); });
(void)({ const Value t50305 = ({ const Value t50299 = K_27279; ({ const Value t50300[] = {({ const Value t50301 = K_27279; ({ const Value t50302[] = {({ const Value t50303 = get(K_27279, NM(192), SITE(31746)); ({ const Value t50304[] = {(equal(kind3_27285, TX(2124)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t50303, NM(297), SITE(31747), t50304, uint32_t(1)); }); }), get(get(K_27279, NM(192), SITE(31748)), NM(79), SITE(31749)), Value(0.14)}; invoke(t50301, NM(264), SITE(31750), t50302, uint32_t(3)); }); })}; invoke(t50299, NM(263), SITE(31751), t50300, uint32_t(1)); }); }); set(c2_27288, NM(27), t50305, SITE(31752)); t50305; });
(void)({ const Value t50306 = c2_27288; invoke(t50306, NM(182), SITE(31753), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_27280, NM(265), SITE(31754))) * num(h4_27282)) > 40.0) && !equal(kind3_27285, TX(2125)))) {
{
(void)({ const Value t50307 = c2_27288; invoke(t50307, NM(180), SITE(31755), nullptr, uint32_t(0)); });
for (Walk t50308(get(l_27287, NM(229), SITE(31756))); t50308.next();) { Value q2_27296 = t50308.now();
(void)({ const Value t50309 = q2_27296; ({ const Value t50310[] = {Value(function(w3064, "", 2, {c2_27288, P15_27280, a2_27281, h4_27282}, 2))}; invoke(t50309, NM(21), SITE(31757), t50310, uint32_t(1)); }); });
}
(void)({ const Value t50313 = ({ const Value t50311 = K_27279; ({ const Value t50312[] = {get(K_27279, NM(49), SITE(31758)), Value(0.28)}; invoke(t50311, NM(263), SITE(31759), t50312, uint32_t(2)); }); }); set(c2_27288, NM(179), t50313, SITE(31760)); t50313; });
(void)({ const double t50314 = 0.8; set(c2_27288, NM(183), Value(t50314), SITE(31761)); t50314; });
(void)({ const Value t50315 = c2_27288; invoke(t50315, NM(184), SITE(31762), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// spanishhouse 87918
Value f3119(Value K_27777, Value P15_27778, Value r_27779, Value mat5_27780, Value i_27781, Value W9_27782, Value X_27783) { Globals& G = *now_; 
const Value t51354 = K_27777; needObject(t51354); Value L3_27784 = get(t51354, NM(192), SITE(32289)); Value w_27785 = add(W9_27782, Value(0.03)); double kind3_27786 = double(i32((num(({ const Value t51355[] = {Value(1.0)}; call(r_27779, undefined, t51355, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two8_27787 = (!(kind3_27786 == 3.0) && less(({ const Value t51356[] = {Value(2.0)}; call(r_27779, undefined, t51356, uint32_t(1)); }), Value(0.72), 0)); double h4_27788 = (two8_27787 ? 6.6 : 3.8); Value wall5_27789 = ({ const Value t51357[] = {({ Value t51359 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t51359, double(i32((num(({ const Value t51358[] = {Value(3.0)}; call(r_27779, undefined, t51358, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27780, undefined, t51357, uint32_t(1)); }); Value wood4_27790 = ({ const Value t51360[] = {({ Value t51362 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t51362, double(i32((num(({ const Value t51361[] = {Value(4.0)}; call(r_27779, undefined, t51361, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27780, undefined, t51360, uint32_t(1)); }); Value tile_27791 = ({ const Value t51363[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27780, undefined, t51363, uint32_t(1)); }); bool big3_27792 = less(get(P15_27778, NM(265), SITE(32290)), Value(4.0), 1); Value sh3_27793 = ({ const Value t51364[] = {({ Value t51366 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t51366, double(i32((num(({ const Value t51365[] = {Value(5.0)}; call(r_27779, undefined, t51365, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27780, undefined, t51364, uint32_t(1)); });
if ((kind3_27786 == 4.0)) {
{
(void)({ const Value t51367 = P15_27778; ({ const Value t51368[] = {Value(0.0), Value(0.0), w_27785, Value(3.0), wall5_27789}; invoke(t51367, NM(113), SITE(32291), t51368, uint32_t(5)); }); });
(void)({ const Value t51369 = P15_27778; ({ const Value t51370[] = {Value((-0.05)), Value(2.9), add(w_27785, Value(0.1)), Value(0.35), tile_27791}; invoke(t51369, NM(113), SITE(32292), t51370, uint32_t(5)); }); });
double x_27794 = (num(w_27785) * 0.5);
(void)({ const Value t51371 = P15_27778; ({ const Value t51372[] = {listed({listed({Value((x_27794 - 1.3)), Value(0.0)}), listed({Value((x_27794 - 1.3)), Value(2.3)}), listed({Value((x_27794 - 1.2)), Value(3.6), Value(x_27794), Value(3.7)}), listed({Value((x_27794 + 1.2)), Value(3.6), Value((x_27794 + 1.3)), Value(2.3)}), listed({Value((x_27794 + 1.3)), Value(0.0)})}), wall5_27789}; invoke(t51371, NM(513), SITE(32293), t51372, uint32_t(2)); }); });
(void)({ const Value t51373 = P15_27778; ({ const Value t51374[] = {listed({listed({Value((x_27794 - 0.95)), Value(0.0)}), listed({Value((x_27794 - 0.95)), Value(2.2)}), listed({Value((x_27794 - 0.9)), Value(3.1), Value(x_27794), Value(3.15)}), listed({Value((x_27794 + 0.9)), Value(3.1), Value((x_27794 + 0.95)), Value(2.2)}), listed({Value((x_27794 + 0.95)), Value(0.0)})}), ({ const Value t51375[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_27780, undefined, t51375, uint32_t(1)); })}; invoke(t51373, NM(513), SITE(32294), t51374, uint32_t(2)); }); });
(void)({ const Value t51376 = P15_27778; ({ const Value t51377[] = {({ const Value t51378 = global(NM(175), SITE(32295)); ({ const Value t51379[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3120, "", 2, {Value(x_27794)}, 2))}; invoke(t51378, NM(131), SITE(32296), t51379, uint32_t(2)); }); }), ({ const Value t51380[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_27780, undefined, t51380, uint32_t(1)); }), Value(1.0)}; invoke(t51376, NM(276), SITE(32297), t51377, uint32_t(3)); }); });
{ double e_27797 = 0.0;
for (; (e_27797 < 7.0); (e_27797 = (e_27797 + 1.0))) {
(void)({ const Value t51382 = P15_27778; ({ const Value t51383[] = {({ const Value t51384[] = {Value(({ double t51385 = (num(i_27781) * 7.0); (t51385 + e_27797); })), Value((0.7 + ((e_27797 * num(w_27785)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t51386[] = {Value((30.0 + e_27797))}; call(r_27779, undefined, t51386, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t51384, uint32_t(7)); }), ({ const Value t51387[] = {(truthy(Jmod(e_27797, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_27780, undefined, t51387, uint32_t(1)); }), Value(false)}; invoke(t51382, NM(275), SITE(32298), t51383, uint32_t(3)); }); });
} }
(void)({ double t51389 = (num(w_27785) * 0.16); f3061(K_27777, P15_27778, Value(t51389), Value(8.0), i_27781, ({ const Value t51388[] = {G.LEAF2_2818}; call(mat5_27780, undefined, t51388, uint32_t(1)); }), TX(2134)); });
}
} else {
{
(void)({ const Value t51390 = P15_27778; ({ const Value t51391[] = {Value(0.0), Value(0.0), w_27785, Value(h4_27788), wall5_27789}; invoke(t51390, NM(113), SITE(32299), t51391, uint32_t(5)); }); });
if (less(({ const Value t51392[] = {Value(6.0)}; call(r_27779, undefined, t51392, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_27798 = 0.0;
for (; ({ double t51394 = e_27798; (t51394 < ((num(w_27785) / 1.6) - 1.0)); }); (e_27798 = (e_27798 + 1.0))) {
(void)({ const Value t51395 = P15_27778; ({ const Value t51396[] = {Value((0.2 + (e_27798 * 1.6))), Value(h4_27788), Value(0.8), Value(0.6), wall5_27789}; invoke(t51395, NM(113), SITE(32300), t51396, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51397 = P15_27778; ({ const Value t51398[] = {listed({listed({Value((-0.4)), Value((h4_27788 - 0.1))}), listed({Value(0.8), Value((h4_27788 + 1.9))}), listed({Value((num(w_27785) - 0.8)), Value((h4_27788 + 1.9))}), listed({add(w_27785, Value(0.4)), Value((h4_27788 - 0.1))})}), (less(({ const Value t51400[] = {Value(7.0)}; call(r_27779, undefined, t51400, uint32_t(1)); }), Value(0.6), 0) ? tile_27791 : ({ const Value t51399[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_27780, undefined, t51399, uint32_t(1)); }))}; invoke(t51397, NM(275), SITE(32301), t51398, uint32_t(2)); }); });
}
if (big3_27792) {
{ double e_27799 = 0.0;
for (; (e_27799 < 5.0); (e_27799 = (e_27799 + 1.0))) {
(void)({ const Value t51402 = P15_27778; ({ const Value t51403[] = {({ const Value t51404[] = {Value(({ double t51405 = (num(i_27781) * 9.0); (t51405 + e_27799); })), Value((num(w_27785) * num(({ const Value t51406[] = {Value((40.0 + e_27799))}; call(r_27779, undefined, t51406, uint32_t(1)); })))), Value((h4_27788 * num(({ const Value t51407[] = {Value((45.0 + e_27799))}; call(r_27779, undefined, t51407, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2527, undefined, t51404, uint32_t(7)); }), ({ const Value t51408[] = {K_27777, Value(0.06)}; call(G.dark2_2824, undefined, t51408, uint32_t(2)); }), Value(false)}; invoke(t51402, NM(275), SITE(32302), t51403, uint32_t(3)); }); });
} }
}
if ((kind3_27786 == 1.0)) {
{ double e_27800 = 0.0;
for (; (e_27800 < 3.0); (e_27800 = (e_27800 + 1.0))) {
{
double x_27801 = ((num(w_27785) * (e_27800 + 0.5)) / 3.0);
(void)({ const Value t51410 = P15_27778; ({ const Value t51411[] = {listed({listed({Value((x_27801 - 1.0)), Value(0.0)}), listed({Value((x_27801 - 1.0)), Value(1.9)}), listed({Value((x_27801 - 1.0)), Value(2.8), Value(x_27801), Value(2.85)}), listed({Value((x_27801 + 1.0)), Value(2.8), Value((x_27801 + 1.0)), Value(1.9)}), listed({Value((x_27801 + 1.0)), Value(0.0)})}), ({ const Value t51412 = K_27777; ({ const Value t51413[] = {({ const Value t51414 = K_27777; ({ const Value t51415[] = {({ const Value t51416 = L3_27784; ({ const Value t51417[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t51416, NM(297), SITE(32303), t51417, uint32_t(1)); }); }), G.WARM18_2815, Value((0.6 * num(get(L3_27784, NM(224), SITE(32304)))))}; invoke(t51414, NM(264), SITE(32305), t51415, uint32_t(3)); }); })}; invoke(t51412, NM(263), SITE(32306), t51413, uint32_t(1)); }); })}; invoke(t51410, NM(513), SITE(32307), t51411, uint32_t(2)); }); });
}
} }
} else {
{
double x_27802 = (num(w_27785) * (0.2 + (0.1 * num(({ const Value t51418[] = {Value(8.0)}; call(r_27779, undefined, t51418, uint32_t(1)); })))));
(void)({ const Value t51419 = P15_27778; ({ const Value t51420[] = {Value((x_27802 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_27790}; invoke(t51419, NM(113), SITE(32308), t51420, uint32_t(5)); }); });
if (less(({ const Value t51421[] = {Value(9.0)}; call(r_27779, undefined, t51421, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_27803 = (num(w_27785) * 0.5); double b_27804 = (num(w_27785) * 0.4);
(void)({ const Value t51422 = P15_27778; ({ const Value t51423[] = {Value(a2_27803), Value(0.5), Value(b_27804), Value(1.8), ({ const Value t51424[] = {K_27777, ({ const Value t51425[] = {Value(10.0)}; call(r_27779, undefined, t51425, uint32_t(1)); })}; call(G.glass_2830, undefined, t51424, uint32_t(2)); })}; invoke(t51422, NM(113), SITE(32309), t51423, uint32_t(5)); }); });
(void)({ const Value t51426 = P15_27778; ({ const Value t51427[] = {listed({listed({Value((a2_27803 - 0.2)), Value(2.5)}), listed({Value((a2_27803 - 0.5)), Value(2.0)}), listed({Value(((a2_27803 + b_27804) + 0.5)), Value(2.0)}), listed({Value(((a2_27803 + b_27804) + 0.2)), Value(2.5)})}), ({ const Value t51428[] = {({ Value t51430 = G.SHADE_2754; element(t51430, double(i32((num(({ const Value t51429[] = {Value(11.0)}; call(r_27779, undefined, t51429, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27780, undefined, t51428, uint32_t(1)); })}; invoke(t51426, NM(275), SITE(32310), t51427, uint32_t(2)); }); });
(void)({ const Value t51431 = P15_27778; ({ const Value t51432[] = {({ Value t51434 = listed({TX(2152), TX(2153), TX(2154), TX(2155), TX(2156), TX(2157), TX(2158)}); element(t51434, double(i32((num(({ const Value t51433[] = {Value(12.0)}; call(r_27779, undefined, t51433, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_27803 + (b_27804 / 2.0))), Value(2.66), Value(0.5), ({ const Value t51435[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27780, undefined, t51435, uint32_t(1)); })}; invoke(t51431, NM(39), SITE(32311), t51432, uint32_t(5)); }); });
}
} else {
for (Walk t51436(listed({Value(0.52), Value(0.78)})); t51436.next();) { Value q2_27805 = t51436.now();
{
(void)({ const Value t51437 = P15_27778; ({ const Value t51438[] = {Value((num(w_27785) * num(q2_27805))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t51439[] = {K_27777, ({ const Value t51440[] = {i_27781, Value(double(i32((num(q2_27805) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t51440, uint32_t(2)); })}; call(G.pane3_2512, undefined, t51439, uint32_t(2)); })}; invoke(t51437, NM(113), SITE(32312), t51438, uint32_t(5)); }); });
(void)({ const Value t51441 = P15_27778; ({ const Value t51442[] = {Value(((num(w_27785) * num(q2_27805)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_27793}; invoke(t51441, NM(113), SITE(32313), t51442, uint32_t(5)); }); });
(void)({ const Value t51443 = P15_27778; ({ const Value t51444[] = {Value(((num(w_27785) * num(q2_27805)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_27793}; invoke(t51443, NM(113), SITE(32314), t51444, uint32_t(5)); }); });
}
}
}
}
}
if (two8_27787) {
{
for (Walk t51445(listed({Value(0.18), Value(0.46), Value(0.74)})); t51445.next();) { Value q2_27806 = t51445.now();
{
(void)({ const Value t51446 = P15_27778; ({ const Value t51447[] = {Value((num(w_27785) * num(q2_27806))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t51448[] = {K_27777, ({ const Value t51449[] = {i_27781, Value(double(i32((num(q2_27806) * 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t51449, uint32_t(2)); })}; call(G.pane3_2512, undefined, t51448, uint32_t(2)); })}; invoke(t51446, NM(113), SITE(32315), t51447, uint32_t(5)); }); });
if (big3_27792) {
{
(void)({ const Value t51450 = P15_27778; ({ const Value t51451[] = {Value(((num(w_27785) * num(q2_27806)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_27793}; invoke(t51450, NM(113), SITE(32316), t51451, uint32_t(5)); }); });
(void)({ const Value t51452 = P15_27778; ({ const Value t51453[] = {Value(((num(w_27785) * num(q2_27806)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_27793}; invoke(t51452, NM(113), SITE(32317), t51453, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t51454[] = {Value(13.0)}; call(r_27779, undefined, t51454, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_27807 = 0.3; double b_27808 = (num(w_27785) - 0.3);
(void)({ const Value t51455 = P15_27778; ({ const Value t51456[] = {listed({listed({listed({Value(a2_27807), Value(3.3)}), listed({Value(a2_27807), Value(3.0)})}), listed({listed({Value(b_27808), Value(3.3)}), listed({Value(b_27808), Value(3.0)})})}), wood4_27790, Value(2.0)}; invoke(t51455, NM(276), SITE(32318), t51456, uint32_t(3)); }); });
(void)({ const Value t51457 = P15_27778; ({ const Value t51458[] = {Value(a2_27807), Value(3.1), Value((b_27808 - a2_27807)), Value(0.24), wood4_27790}; invoke(t51457, NM(113), SITE(32319), t51458, uint32_t(5)); }); });
(void)({ const Value t51459 = P15_27778; ({ const Value t51460[] = {({ Arr* t51461 = array(2); t51461->push(listed({listed({Value(a2_27807), Value(4.2)}), listed({Value(b_27808), Value(4.2)})})); spread(t51461, ({ const Value t51462 = global(NM(175), SITE(32320)); ({ const Value t51463[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3121, "", 2, {Value(a2_27807), Value(b_27808)}, 2))}; invoke(t51462, NM(131), SITE(32321), t51463, uint32_t(2)); }); })); Value{t51461}; }), wood4_27790, Value(1.0)}; invoke(t51459, NM(276), SITE(32322), t51460, uint32_t(3)); }); });
(void)({ const Value t51464 = P15_27778; ({ const Value t51465[] = {({ const Value t51466 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t51467[] = {Value(function(w3122, "", 1, {Value(a2_27807), Value(b_27808)}, 2))}; invoke(t51466, NM(16), SITE(32323), t51467, uint32_t(1)); }); }), wood4_27790, Value(Jmax(1.2, (0.13 * num(get(P15_27778, NM(265), SITE(32324))))))}; invoke(t51464, NM(276), SITE(32325), t51465, uint32_t(3)); }); });
(void)({ const Value t51468 = P15_27778; ({ const Value t51469[] = {listed({listed({Value((a2_27807 - 0.3)), Value(5.9)}), listed({Value(a2_27807), Value(6.5)}), listed({Value(b_27808), Value(6.5)}), listed({Value((b_27808 + 0.3)), Value(5.9)})}), wood4_27790}; invoke(t51468, NM(275), SITE(32326), t51469, uint32_t(2)); }); });
if (less(({ const Value t51470[] = {Value(14.0)}; call(r_27779, undefined, t51470, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_27812 = 0.0;
for (; (e_27812 < 4.0); (e_27812 = (e_27812 + 1.0))) {
(void)({ const Value t51472 = P15_27778; ({ const Value t51473[] = {({ const Value t51474[] = {add(i_27781, Value(e_27812)), Value(((a2_27807 + 1.0) + ((e_27812 * ((b_27808 - a2_27807) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2527, undefined, t51474, uint32_t(7)); }), ({ const Value t51475[] = {(truthy(double(i32(e_27812) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_27780, undefined, t51475, uint32_t(1)); }), Value(false)}; invoke(t51472, NM(275), SITE(32327), t51473, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t51476[] = {Value(15.0)}; call(r_27779, undefined, t51476, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_27784, NM(224), SITE(32328)), Value(0.8), 0))) {
(void)({ const Value t51477[] = {K_27777, add(X_27783, Value((num(w_27785) * 0.4))), i_27781, made(SHAPE(4), {(less(({ const Value t51478[] = {Value(16.0)}; call(r_27779, undefined, t51478, uint32_t(1)); }), Value(0.4), 0) ? TX(1197) : TX(70)), Value((less(({ const Value t51479[] = {Value(17.0)}; call(r_27779, undefined, t51479, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2855, undefined, t51477, uint32_t(4)); });
}
(void)({ const Value t51480[] = {K_27777, P15_27778, listed({listed({Value((num(w_27785) * 0.34)), Value(2.7)})}), G.WARM18_2815, Value(1.0), Value(2.2)}; call(G.lampRow_2569, undefined, t51480, uint32_t(6)); });
return undefined;
}
Value w3119(const Call& c) { (void)c;  return Value(f3119(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// at15 88042
Value f3130(Value X_27884, Value PY_27865, Value world_27871, double z_27872) { 
return add(({ const Value t51702[] = {({ const Value t51703 = world_27871; ({ const Value t51704[] = {X_27884}; invoke(t51703, NM(42), SITE(32419), t51704, uint32_t(1)); }); }), Value(z_27872)}; call(PY_27865, undefined, t51702, uint32_t(2)); }), Value(1.0));
}
// function 93034
Value w3230(const Call& c) { (void)c;     Value v_28667 = c[0]; 
return Value(((num(v_28667) * 0.5) + 127.0));
}
// function 93242
Value w3249(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28680 = c.fn->held_()[0]; const Value thing2_28690 = c.fn->held_()[1]; const double X_28766 = num(c.fn->held_()[2]); const double z_28768 = num(c.fn->held_()[3]); const double sd_28769 = num(c.fn->held_()[4]); const Value seen2_28688 = c.fn->held_()[5]; const Value K_28678 = c.fn->held_()[6]; const Value Q6_28679 = c.fn->held_()[7];   
const Value t53793 = listOf(({ const Value t53792 = get(st4_28680, NM(291), SITE(33838)); truthy(t53792) ? t53792 : listed({Value(4.0), Value(7.0)}); })); Value a2_28774 = element(t53793, 0.0); Value b_28775 = element(t53793, 1.0);
(void)({ Value t53794 = add(a2_28774, Value(Jmod(sd_28769, ((num(b_28775) - num(a2_28774)) + 1.0)))); Value t53795 = add(add(a2_28774, Value(2.0)), Value(Jmod(sd_28769, 5.0))); f3237(TX(572), Value(X_28766), Value(z_28768), t53794, t53795, Value(sd_28769), get(G.TOWER2_2979, NM(291), SITE(33839)), seen2_28688, K_28678, Q6_28679); });
return undefined;
}
// function 93593
Value w3305(const Call& c) { (void)c;   const double T5_29026 = num(c.fn->held_()[0]); const Value h4_28999 = c.fn->held_()[1]; const double v_29031 = num(c.fn->held_()[2]);  Value B13_29033 = c[0]; 
return ({ Value t54524 = get(h4_28999, NM(57), SITE(34212)); f3331(B13_29033, T5_29026, t54524, add(get(h4_28999, NM(137), SITE(34213)), Value(v_29031))); });
}
// census 94305
Value f3374(Value w_29507, Value Q6_29508, Value a2_29509, Value b_29510, Value rec_29511, Value st4_29512) { Globals& G = *now_; if (missing(st4_29512)) st4_29512 = Value(object()); 
double mid5_29513 = (num(add(a2_29509, b_29510)) / 2.0); Value K_29514 = ({ Obj* t55652 = object(25); t55652->put(NM(1632), rec_29511); t55652->put(NM(150), w_29507); t55652->put(NM(78), Value(mid5_29513)); t55652->put(NM(148), a2_29509); t55652->put(NM(149), b_29510); t55652->put(NM(113), made(SHAPE(93), {a2_29509, Value((-1000000.0))})); t55652->put(NM(327), b_29510); t55652->put(NM(321), Value(0.0)); t55652->put(NM(776), Value(0.0)); t55652->put(NM(202), Value(1.0)); t55652->put(NM(314), Value(0.0)); t55652->put(NM(777), Value(0.0)); t55652->put(NM(323), Value(function(w3375, "PX", 1, {}, 2))); t55652->put(NM(324), Value(function(w3376, "PY", 1, {}, 2))); t55652->put(NM(189), Value(function(w3377, "span", 2, {a2_29509, b_29510}, 2))); t55652->put(NM(160), G.NOTHING_3062); t55652->put(NM(263), Value(function(w3378, "css", 0, {}, 2))); t55652->put(NM(264), Value(function(w3379, "mixc", 1, {}, 2))); t55652->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t55652->put(NM(398), Value(0.0)); t55652->put(NM(133), Value(13.0)); t55652->put(NM(154), Value(20.0)); t55652->put(NM(218), Value(array())); t55652->put(NM(192), made(SHAPE(523), {Value(function(w3380, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t55652, st4_29512); Value{t55652}; });
if (truthy(get(Q6_29508, NM(365), SITE(34954)))) {
(void)f3300(K_29514, Q6_29508);
} else {
(void)({ Value t55653 = get(Q6_29508, NM(363), SITE(34955)); f3357(K_29514, Q6_29508, t55653, Value(1000000000.0), Value(0.0), Value(function(w3381, "", 1, {}, 2))); });
}
if (!truthy(get(st4_29512, NM(653), SITE(34956)))) {
(void)f3232(K_29514, Q6_29508);
}
return undefined;
}
// function 95269
Value w3429(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1]; const Value S37_30002 = c.fn->held_()[2]; Box* k_30003 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3438(K_29997, q2_30001, S37_30002, num(k_30003->v));
}
// paint 95448
Value w3449(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30141 = c.fn->held_()[0]; const double sd_30143 = num(c.fn->held_()[1]); const Value q2_30133 = c.fn->held_()[2]; Box* i_30135 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_30144 = c[0]; 
(void)({ const Value t56942 = G.PANEL_3106; const Value t56943 = element(t56942, k_30141); ({ const Value t56944[] = {B13_30144, Value(12.0), Value(G.H3_3087), Value(sd_30143)}; call(t56943, t56942, t56944, uint32_t(4)); }); });
if ((equal(k_30141, TX(2262)) || equal(k_30141, TX(2261)))) {
(void)({ const Value t56945[] = {B13_30144, Value(function(w3450, "", 1, {q2_30133, Value(reinterpret_cast<uint64_t>(i_30135), 0), k_30141}, 2))}; call(G.onto3_3116, undefined, t56945, uint32_t(2)); });
}
return undefined;
}
// dishOn 96733
Value f3499(Value K_30516, Value P15_30517, double x_30518, Value y_30519, Value R5_30520, Value a2_30521, Value fill_30522, Value foot8_30523) { 
double u_30524 = std::cos(num(a2_30521)); double v_30525 = std::sin(num(a2_30521));
if (truthy(foot8_30523)) {
(void)({ const Value t57773 = P15_30517; ({ const Value t57774[] = {listed({listed({Value((x_30518 - (num(R5_30520) * 0.32))), Value(0.0)}), listed({Value((x_30518 - (num(R5_30520) * 0.1))), y_30519}), listed({Value((x_30518 + (num(R5_30520) * 0.1))), y_30519}), listed({Value((x_30518 + (num(R5_30520) * 0.32))), Value(0.0)})}), foot8_30523}; invoke(t57773, NM(275), SITE(36258), t57774, uint32_t(2)); }); });
}
Value l_30527 = Value(array());
{ double i_30530 = 0.0;
for (; (i_30530 <= 14.0); (i_30530 = (i_30530 + 1.0))) {
{
double e_30531 = ((i_30530 / 7.0) - 1.0);
(void)({ const Value t57776 = l_30527; ({ const Value t57777[] = {({ double t57778 = (((num(R5_30520) * 0.34) * e_30531) * e_30531); f3500(t57778, Value((e_30531 * num(R5_30520))), x_30518, u_30524, v_30525, y_30519); })}; invoke(t57776, NM(2), SITE(36259), t57777, uint32_t(1)); }); });
}
} }
(void)({ const Value t57779 = P15_30517; ({ const Value t57780[] = {l_30527, fill_30522}; invoke(t57779, NM(275), SITE(36260), t57780, uint32_t(2)); }); });
(void)({ const Value t57781 = P15_30517; ({ const Value t57782[] = {listed({listed({({ double t57783 = (num(R5_30520) * 0.34); f3500(t57783, Value((-num(R5_30520))), x_30518, u_30524, v_30525, y_30519); }), f3500((num(R5_30520) * 0.8), Value(0.0), x_30518, u_30524, v_30525, y_30519), f3500((num(R5_30520) * 0.34), R5_30520, x_30518, u_30524, v_30525, y_30519)}), listed({f3500(0.0, Value(0.0), x_30518, u_30524, v_30525, y_30519), f3500((num(R5_30520) * 0.8), Value(0.0), x_30518, u_30524, v_30525, y_30519)})}), null, Value(0.8)}; invoke(t57781, NM(276), SITE(36261), t57782, uint32_t(3)); }); });
(void)({ const Value t57784 = P15_30517; ({ Arr* t57785 = array(4); spread(t57785, f3500((num(R5_30520) * 0.8), Value(0.0), x_30518, u_30524, v_30525, y_30519)); t57785->push(Value((num(R5_30520) * 0.06))); t57785->push(fill_30522); t57785->push(Value(false)); const Value t57785r = invoke(t57784, NM(262), SITE(36262), t57785->a, uint32_t(t57785->n)); keep(t57785); t57785r; }); });
return undefined;
}
// X2 98414
Value f3555(double X_30937, Value K_30869, Value z_30871, Value p0_30909, Value z2_30905) { 
return ({ Value t58660 = get(K_30869, NM(78), SITE(36772)); add(t58660, Value(({ double t58659 = ({ double t58658 = (num(({ const Value t58656 = K_30869; ({ const Value t58657[] = {Value(X_30937), z_30871}; invoke(t58656, NM(323), SITE(36773), t58657, uint32_t(2)); }); })) - num(p0_30909)); (t58658 * num(add(z2_30905, get(K_30869, NM(314), SITE(36774))))); }); (t58659 / num(get(K_30869, NM(202), SITE(36775)))); }))); });
}
// function 98555
Value w3565(const Call& c) { (void)c;   const double G17_31009 = num(c.fn->held_()[0]); const Value s2_31020 = c.fn->held_()[1];  Value p_31033 = c[0]; Value q2_31034 = c[1]; 
return Value(({ double t58767 = std::fabs(((num(add(q2_31034, Value(0.5))) * G17_31009) - num(s2_31020))); (t58767 - std::fabs(((num(add(p_31033, Value(0.5))) * G17_31009) - num(s2_31020)))); }));
}
// bounds 104639
Value f3793(Value c2_32748, double W9_32749, double H6_32750, double least_32751) { if (missing(least_32751)) least_32751 = 24.0; 
Value d_32752 = ({ const Value t63427[] = {get(get(({ const Value t63428 = c2_32748; ({ const Value t63429[] = {Value(0.0), Value(0.0), Value(W9_32749), Value(H6_32750)}; invoke(t63428, NM(592), SITE(39129), t63429, uint32_t(4)); }); }), NM(587), SITE(39130)), NM(1695), SITE(39131))}; construct(global(NM(1696), SITE(39132)), t63427, uint32_t(1)); });
double x02_32753 = W9_32749; double x12_32754 = (-1.0); double y02_32755 = H6_32750; double y12_32756 = (-1.0);
{ double y_32757 = 0.0;
for (; (y_32757 < H6_32750); (y_32757 = (y_32757 + 1.0))) {
{ double x_32758 = 0.0; double i_32759 = (y_32757 * W9_32749);
for (; (x_32758 < W9_32749); (x_32758 = (x_32758 + 1.0)), (i_32759 = (i_32759 + 1.0))) {
if ((double(u32(num(element(d_32752, i_32759))) >> (u32(24.0) & 31)) > least_32751)) {
{
if (({ double t63432 = x_32758; (t63432 < x02_32753); })) {
(void)(x02_32753 = x_32758);
}
if (({ double t63433 = x_32758; (t63433 > x12_32754); })) {
(void)(x12_32754 = x_32758);
}
if (({ double t63434 = y_32757; (t63434 < y02_32755); })) {
(void)(y02_32755 = y_32757);
}
if (({ double t63435 = y_32757; (t63435 > y12_32756); })) {
(void)(y12_32756 = y_32757);
}
}
}
} }
} }
return ((x12_32754 < 0.0) ? null : listed({Value(x02_32753), Value(y02_32755), Value(x12_32754), Value(y12_32756)}));
}
// function 105039
Value w3842(const Call& c) { (void)c;   const Value C6_33170 = c.fn->held_()[0];  Value c2_33190 = c[0]; 
return ({ const Value t64024 = c2_33190; ({ const Value t64025[] = {Value(function(w3843, "", 2, {C6_33170}, 2))}; invoke(t64024, NM(16), SITE(39405), t64025, uint32_t(1)); }); });
}
// tone3 105044
Value f3845(double up6_33199, double dn_33200, double e_33201, double k_33179, Value lit7_33173, Value leaf4_33165, Value r_33166, Value sc_33154, Value base10_33177, double top3_33175) { 
double s2_33202 = (({ double t64038 = ({ double t64037 = (k_33179 * num(lit7_33173)); (t64037 * (truthy(leaf4_33165) ? (0.84 + (0.32 * num(({ const Value t64036[] = {Value((41.0 + e_33201))}; call(r_33166, undefined, t64036, uint32_t(1)); })))) : 1.0)); }); (t64038 * (truthy(leaf4_33165) ? (0.74 + (0.32 * up6_33199)) : (0.7 + (0.36 * up6_33199)))); }) * (1.0 - (0.1 * dn_33200)));
return ({ const Value t64039 = sc_33154; ({ const Value t64040[] = {listed({Value((num(element(base10_33177, 0.0)) * s2_33202)), Value((num(element(base10_33177, 1.0)) * s2_33202)), Value((num(element(base10_33177, 2.0)) * s2_33202))}), Value((top3_33175 * up6_33199))}; invoke(t64039, NM(310), SITE(39414), t64040, uint32_t(2)); }); });
}
// function 105607
Value w3930(const Call& c) { (void)c;     Value e_33918 = c[0]; 
return get(get(e_33918, NM(1130), SITE(40252)), NM(616), SITE(40253));
}
// hill 107013
Value f4053(Value w_34582, Value X_34583, Value d_34584, Value h4_34585, Value side7_34586) { Globals& G = *now_; 
for (Walk t66305(({ const Value t66306[] = {w_34582, X_34583}; call(G.near10_3633, undefined, t66306, uint32_t(2)); })); t66305.next();) { Value t_34587 = t66305.now();
{
double e0_34588 = ({ double t66307 = (num(X_34583) - num(get(t_34587, NM(78), SITE(41072)))); Jmin(t66307, (num(get(t_34587, NM(76), SITE(41073))) - num(X_34583))); });
if (((((e0_34588 < (-G.REACH7_3627)) || less(d_34584, Value(300.0), 1)) || (less(d_34584, Value(0.0), 0) && (e0_34588 < 0.0))) || ((e0_34588 < 0.0) && less(d_34584, Value((num(({ const Value t66308[] = {Value(e0_34588)}; call(G.wing_3634, undefined, t66308, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_34589 = ({ const Value t66309 = w_34582; ({ const Value t66310[] = {X_34583}; invoke(t66309, NM(42), SITE(41074), t66310, uint32_t(1)); }); }); Value far7_34590 = ({ const Value t66311[] = {Value(std::fabs(num(d_34584))), Value(7.0), Value(46.0)}; call(G.ease_259, undefined, t66311, uint32_t(3)); }); double n3_34591 = (({ double t66312 = (num(X_34583) - num(get(t_34587, NM(78), SITE(41075)))); (t66312 < (num(get(t_34587, NM(76), SITE(41076))) - num(X_34583))); }) ? 0.0 : 5.0); double e_34592 = (e0_34588 + (num(far7_34590) * ({ double t66315 = (9.0 * num(({ const Value t66313[] = {get(w_34582, NM(137), SITE(41077)), add(Value((1180.0 + n3_34591)), side7_34586), Value((num(d_34584) / 34.0))}; call(G.noise_261, undefined, t66313, uint32_t(3)); }))); (t66315 + (3.0 * num(({ const Value t66314[] = {get(w_34582, NM(137), SITE(41078)), add(Value((1190.0 + n3_34591)), side7_34586), Value((num(d_34584) / 9.0))}; call(G.noise_261, undefined, t66314, uint32_t(3)); })))); }))); double most2_34593 = Jmin(64.0, (14.0 + (0.16 * ({ Value t66316 = get(t_34587, NM(76), SITE(41079)); (num(t66316) - num(get(t_34587, NM(78), SITE(41080)))); }))));
double y_34594 = ((e_34592 >= 0.0) ? ({ double t66324 = (G.TOP5_3626 + (most2_34593 * (1.0 - std::exp((((-e_34592) * 0.72) / most2_34593))))); (t66324 + ({ Value t66323 = ({ const Value t66317[] = {Value(e_34592), Value(4.0), Value(40.0)}; call(G.ease_259, undefined, t66317, uint32_t(3)); }); (num(t66323) * ({ double t66322 = (4.0 * num(({ const Value t66318[] = {get(w_34582, NM(137), SITE(41081)), add(Value(1200.0), side7_34586), Value(({ double t66319 = (num(X_34583) / 47.0); (t66319 + (num(d_34584) / 60.0)); }))}; call(G.noise_261, undefined, t66318, uint32_t(3)); }))); (t66322 + (1.3 * num(({ const Value t66320[] = {get(w_34582, NM(137), SITE(41082)), Value(1203.0), Value(({ double t66321 = (num(X_34583) / 15.0); (t66321 + (num(d_34584) / 11.0)); }))}; call(G.noise_261, undefined, t66320, uint32_t(3)); })))); })); })); }) : ({ double t66325 = G.TOP5_3626; (t66325 * Jpow(Jmax(0.0, (1.0 + (e_34592 / G.RUN3_3625))), 1.12)); }));
if ((y_34594 <= 0.0)) {
continue;
}
Value up6_34595 = ({ const Value t66326[] = {add(H6_34589, Value(y_34594)), Value(({ Value t66327 = h4_34585; Jmin(num(t66327), num(add(H6_34589, Value(y_34594)))); })), ({ const Value t66328[] = {Value(std::fabs(num(d_34584))), Value(60.0), Value(250.0)}; call(G.ease_259, undefined, t66328, uint32_t(3)); })}; call(G.mix3_257, undefined, t66326, uint32_t(3)); });
(void)(h4_34585 = Value((((e_34592 >= 0.0) && (e0_34588 >= 0.0)) ? Jmax(num(up6_34595), num(({ const Value t66329[] = {up6_34595, h4_34585, ({ const Value t66330[] = {Value(std::fabs(num(d_34584))), Value(60.0), Value(250.0)}; call(G.ease_259, undefined, t66330, uint32_t(3)); })}; call(G.mix3_257, undefined, t66329, uint32_t(3)); }))) : ({ Value t66333 = h4_34585; Jmax(num(t66333), num(({ const Value t66331[] = {h4_34585, up6_34595, ({ const Value t66332[] = {Value(y_34594), Value(0.0), Value(2.4)}; call(G.ease_259, undefined, t66332, uint32_t(3)); })}; call(G.mix3_257, undefined, t66331, uint32_t(3)); }))); }))));
}
}
return h4_34585;
}
// glow4 107254
double f4092(double o_34895, double h4_34896, Value s2_34897, Value t_34771, Value rowsOf2_34802) { Globals& G = *now_; 
double ds_34898 = std::fabs(({ double t67153 = ({ double t67152 = ({ double t67151 = ({ double t67150 = (num(s2_34897) - num(get(t_34771, NM(78), SITE(41470)))); Jmod(t67150, G.LAMPS2_363); }); (t67151 + (G.LAMPS2_363 * 1.5)); }); Jmod(t67152, G.LAMPS2_363); }); (t67153 - (G.LAMPS2_363 / 2.0)); }));
double g_34899 = 0.0;
for (Walk t67154(rowsOf2_34802); t67154.next();) { Value r_34900 = t67154.now();
(void)(g_34899 = ({ double t67155 = g_34899; (t67155 + (1.0 / (1.0 + (((Jpow((o_34895 - num(r_34900)), 2.0) + Jpow((h4_34896 - 5.2), 2.0)) + (ds_34898 * ds_34898)) / 3.2)))); }));
}
return g_34899;
}
// band4 110305
Value f4221(Value S37_35916, Value L3_35917, Value p_35918, Value at15_35919, double o_35920, double w_35921, double d_35922, Value y02_35923, Value y12_35924, Value tilt2_35925, Value col_35926) { Globals& G = *now_; 
Value a2_35927 = ({ const Value t68276 = S37_35916; ({ const Value t68277[] = {p_35918, Value(0.02)}; invoke(t68276, NM(653), SITE(41942), t68277, uint32_t(2)); }); }); Value b_35928 = ({ const Value t68278 = S37_35916; ({ const Value t68279[] = {p_35918, Value((-d_35922))}; invoke(t68278, NM(653), SITE(41943), t68279, uint32_t(2)); }); }); double l_35929 = (o_35920 - (w_35921 / 2.0)); double r_35930 = (o_35920 + (w_35921 / 2.0)); double k_35931 = ((o_35920 > 0.0) ? 1.0 : (-1.0)); double hl_35932 = (((-num(tilt2_35925)) * k_35931) / 2.0); double hr_35933 = ((num(tilt2_35925) * k_35931) / 2.0);
(void)({ const Value t68280 = L3_35917; ({ const Value t68281[] = {f4222(a2_35927, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(a2_35927, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(a2_35927, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), f4222(a2_35927, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), ({ const Value t68282[] = {col_35926, Value(0.86)}; call(G.dim9_3728, undefined, t68282, uint32_t(2)); }), Value(3.0)}; invoke(t68280, NM(1663), SITE(41944), t68281, uint32_t(6)); }); });
if ((o_35920 > 0.0)) {
(void)({ const Value t68283 = L3_35917; ({ const Value t68284[] = {f4222(b_35928, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(a2_35927, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(a2_35927, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), f4222(b_35928, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), ({ const Value t68285[] = {col_35926, Value(0.72)}; call(G.dim9_3728, undefined, t68285, uint32_t(2)); }), Value(3.0)}; invoke(t68283, NM(1663), SITE(41945), t68284, uint32_t(6)); }); });
} else {
(void)({ const Value t68286 = L3_35917; ({ const Value t68287[] = {f4222(a2_35927, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(b_35928, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(b_35928, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), f4222(a2_35927, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), ({ const Value t68288[] = {col_35926, Value(0.72)}; call(G.dim9_3728, undefined, t68288, uint32_t(2)); }), Value(3.0)}; invoke(t68286, NM(1663), SITE(41946), t68287, uint32_t(6)); }); });
}
(void)({ const Value t68289 = L3_35917; ({ const Value t68290[] = {f4222(b_35928, r_35930, add(y02_35923, Value(hr_35933)), at15_35919, p_35918), f4222(b_35928, l_35929, add(y02_35923, Value(hl_35932)), at15_35919, p_35918), f4222(b_35928, l_35929, add(y12_35924, Value(hl_35932)), at15_35919, p_35918), f4222(b_35928, r_35930, add(y12_35924, Value(hr_35933)), at15_35919, p_35918), ({ const Value t68291[] = {col_35926, Value(0.8)}; call(G.dim9_3728, undefined, t68291, uint32_t(2)); }), Value(3.0)}; invoke(t68289, NM(1663), SITE(41947), t68290, uint32_t(6)); }); });
return undefined;
}
// function 112943
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36524 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36761 = c[0]; 
return Value(((((((!equal(q2_36761, s2_36524) && ({ Value t69996 = get(q2_36761, NM(146), SITE(43395)); less(t69996, get(s2_36524, NM(146), SITE(43396)), 1); })) && ({ Value t69998 = ({ const Value t69997[] = {get(q2_36761, NM(255), SITE(43397)), get(q2_36761, NM(256), SITE(43398)), get(s2_36524, NM(255), SITE(43399)), get(s2_36524, NM(256), SITE(43400))}; call(G.cross3_3796, undefined, t69997, uint32_t(4)); }); less(t69998, Value((less(get(s2_36524, NM(203), SITE(43402)), Value(30.0), 1) ? (0.25 * num(get(s2_36524, NM(4), SITE(43401)))) : 0.1)), 1); })) && ({ Value t69999 = get(q2_36761, NM(258), SITE(43403)); less(t69999, add(get(s2_36524, NM(257), SITE(43404)), Value(2.0)), 1); })) && ({ Value t70000 = get(q2_36761, NM(127), SITE(43405)); less(t70000, add(B13_36536->v, Value(0.2)), 0); })) && less(get(q2_36761, NM(203), SITE(43406)), Value(2.0), 1)) && !(less(get(s2_36524, NM(203), SITE(43407)), Value(20.0), 1) && ({ Value t70002 = get(q2_36761, NM(257), SITE(43408)); less(t70002, ({ Value t70001 = get(s2_36524, NM(257), SITE(43409)); add(t70001, Value((0.8 * num(get(s2_36524, NM(203), SITE(43410)))))); }), 1); }))));
}
// r4 112994
Value f4362(double k_36827, Value s2_36524, Value sx_36816) { Globals& G = *now_; 
return ({ const Value t70075[] = {add(get(s2_36524, NM(146), SITE(43448)), Value(k_36827)), Value(({ double t70076 = Jround((num(get(s2_36524, NM(4), SITE(43449))) * 9.0)); (t70076 + (less(sx_36816, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_260, undefined, t70075, uint32_t(2)); });
}
// root 113078
Value f4375(Value s2_36908) { 
while (truthy(get(s2_36908, NM(1019), SITE(43555)))) {
(void)(s2_36908 = get(s2_36908, NM(1019), SITE(43556)));
}
return s2_36908;
}
// function 113105
Value w4390(const Call& c) { (void)c;     Value e_36940 = c[0]; 
return element(e_36940, 1.0);
}
// at 113536
Value w4445(const Call& c) { (void)c;   const Value at15_37283 = c.fn->held_()[0]; const double y02_37311 = num(c.fn->held_()[1]); const Value off3_37276 = c.fn->held_()[2]; const Value cols3_37281 = c.fn->held_()[3]; const Value sc_37272 = c.fn->held_()[4]; const Value mid5_37275 = c.fn->held_()[5]; const double sg_37277 = num(c.fn->held_()[6]); const Value out10_37274 = c.fn->held_()[7];  Value x_37312 = c[0]; Value y_37313 = c[1]; Value b_37314 = c[2]; 
Value q2_37315 = f4441(x_37312, b_37314, off3_37276, cols3_37281, sc_37272, mid5_37275, sg_37277, out10_37274);
return listed({element(q2_37315, 0.0), add(Value(y02_37311), y_37313), element(q2_37315, 1.0)});
}
// col 114680
Value f4534(Value X_37840, Value cache2_37727, Value sc_37720, Value S03_37724, Value out10_37722) { 
Value p_37841 = ({ const Value t72033 = cache2_37727; ({ const Value t72034[] = {X_37840}; invoke(t72033, NM(197), SITE(44836), t72034, uint32_t(1)); }); });
if (!truthy(p_37841)) {
(void)({ const Value t72035 = cache2_37727; ({ const Value t72036[] = {X_37840, (p_37841 = ({ const Value t72037 = sc_37720; ({ const Value t72038[] = {add(S03_37724, X_37840), out10_37722}; invoke(t72037, NM(194), SITE(44837), t72038, uint32_t(2)); }); }))}; invoke(t72035, NM(200), SITE(44838), t72036, uint32_t(2)); }); });
}
return p_37841;
}
// a2 118883
double f4729(double q2_39044, double H6_39013, Value d_39014, double W9_39012, double i2_39041) { 
return (((q2_39044 >= 0.0) && (q2_39044 < H6_39013)) ? (num(element(d_39014, ((q2_39044 * W9_39012) + i2_39041))) / 255.0) : 0.0);
}
// out10 118898
Value f4732(Value q2_39060, Value sec7_39056) { 
return add(add(TX(260), ({ const Value t73621 = ({ const Value t73619 = ({ Arr* t73612 = array(2); spread(t73612, ({ const Value t73613 = sec7_39056; ({ const Value t73614[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73613, NM(16), SITE(45877), t73614, uint32_t(1)); }); })); spread(t73612, ({ const Value t73617 = ({ const Value t73616 = ({ const Value t73615 = sec7_39056; invoke(t73615, NM(232), SITE(45878), nullptr, uint32_t(0)); }); invoke(t73616, NM(222), SITE(45879), nullptr, uint32_t(0)); }); ({ const Value t73618[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73617, NM(16), SITE(45880), t73618, uint32_t(1)); }); })); Value{t73612}; }); ({ const Value t73620[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t73619, NM(16), SITE(45881), t73620, uint32_t(1)); }); }); ({ const Value t73622[] = {TX(241)}; invoke(t73621, NM(17), SITE(45882), t73622, uint32_t(1)); }); })), TX(262));
}
// front 118909
Value w4738(const Call& c) { (void)c;   const Value box10_39054 = c.fn->held_()[0]; const double W9_39055 = num(c.fn->held_()[1]); const double h4_39052 = num(c.fn->held_()[2]); const Value glass3_39058 = c.fn->held_()[3]; const double low9_39059 = num(c.fn->held_()[4]); const Value sec7_39056 = c.fn->held_()[5];  Value P15_39066 = c[0]; 
(void)({ const Value t73643 = P15_39066; ({ const Value t73644[] = {f4732(undefined, sec7_39056)}; invoke(t73643, NM(202), SITE(45893), t73644, uint32_t(1)); }); });
(void)({ const Value t73645 = P15_39066; ({ const Value t73646[] = {(truthy(box10_39054) ? glue({TX(260), Value(((-W9_39055) * 0.86)), TX(1), Value((h4_39052 * 0.45)), TX(2577), Value((W9_39055 * 1.72)), TX(2578), Value((h4_39052 * 0.3)), TX(2577), Value(((-W9_39055) * 1.72)), TX(262)}) : glass3_39058), TX(242)}; invoke(t73645, NM(202), SITE(45894), t73646, uint32_t(2)); }); });
(void)({ const Value t73647 = P15_39066; ({ const Value t73648[] = {TX(212), glue({TX(260), Value((W9_39055 * 0.6)), TX(1), Value((low9_39059 * 0.62)), TX(2577), Value((W9_39055 * 0.3)), TX(2578), Value((low9_39059 * 0.16)), TX(2577), Value(((-W9_39055) * 0.3)), TX(262)})}; invoke(t73647, NM(287), SITE(45895), t73648, uint32_t(2)); }); });
(void)({ const Value t73649 = P15_39066; ({ const Value t73650[] = {glue({TX(260), Value(((-W9_39055) * 0.5)), TX(1), Value((low9_39059 * 0.3)), TX(2577), Value(W9_39055), TX(2578), Value((low9_39059 * 0.14)), TX(2577), Value((-W9_39055)), TX(262)}), TX(242)}; invoke(t73649, NM(202), SITE(45896), t73650, uint32_t(2)); }); });
(void)({ const Value t73651 = P15_39066; ({ const Value t73652[] = {glue({TX(260), Value(((-W9_39055) * 0.8)), TX(2579), Value((W9_39055 * 1.6)), TX(2582), Value(((-W9_39055) * 1.6)), TX(262)}), TX(2581)}; invoke(t73651, NM(202), SITE(45897), t73652, uint32_t(2)); }); });
return undefined;
}
// function 119191
Value w4777(const Call& c) { (void)c;   const Value u_39362 = c.fn->held_()[0];  Value v_39363 = c[0]; 
return Value((std::fabs((num(v_39363) - num(u_39362))) > 0.003));
}
// function 119451
Value w4846(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39653 = c.fn->held_()[0]; const double X_39650 = num(c.fn->held_()[1]); const Value w0_39651 = c.fn->held_()[2]; const Value p_39648 = c.fn->held_()[3]; const Value w1_39652 = c.fn->held_()[4];  const Value t75007 = listOf(c[0]); Value z_39672 = element(t75007, 0.0); Value t_39673 = element(t75007, 1.0); Value i_39674 = c[1]; 
Value u_39675 = element(l_39653, Jmax(0.0, (num(i_39674) - 1.0))); Value v_39676 = element(l_39653, ({ double t75008 = (num(lengthOf(l_39653, SITE(46613))) - 1.0); Jmin(t75008, num(add(i_39674, Value(1.0)))); })); double k_39677 = ({ double t75011 = ({ Value t75009 = element(v_39676, 1.0); (num(t75009) - num(element(u_39675, 1.0))); }); (t75011 / Jmax(0.1, ({ Value t75010 = element(v_39676, 0.0); (num(t75010) - num(element(u_39675, 0.0))); }))); }); Value o_39678 = listed({listed({listed({add(Value(X_39650), w0_39651), get(p_39648, NM(8), SITE(46614)), z_39672}), ({ const Value t75012[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4019, undefined, t75012, uint32_t(1)); })})});
{ double e_39679 = 0.0;
for (; (e_39679 <= 6.0); (e_39679 = (e_39679 + 1.0))) {
{
double A3_39680 = (((e_39679 / 6.0) * M_PI) / 2.0);
(void)({ const Value t75014 = o_39678; ({ const Value t75015[] = {listed({listed({Value(({ double t75017 = ({ Value t75016 = add(Value(X_39650), w1_39652); (num(t75016) - num(get(p_39648, NM(158), SITE(46615)))); }); (t75017 + (num(get(p_39648, NM(158), SITE(46616))) * std::cos(A3_39680))); })), Value(({ double t75019 = ({ double t75018 = (num(t_39673) - 1.0); (t75018 - num(get(p_39648, NM(158), SITE(46617)))); }); (t75019 + (num(get(p_39648, NM(158), SITE(46618))) * std::sin(A3_39680))); })), z_39672}), ({ const Value t75020[] = {listed({Value(std::cos(A3_39680)), Value(std::sin(A3_39680)), Value(((-k_39677) * std::sin(A3_39680)))})}; call(G.norm2_4019, undefined, t75020, uint32_t(1)); })})}; invoke(t75014, NM(2), SITE(46619), t75015, uint32_t(1)); }); });
}
} }
(void)({ const Value t75021 = o_39678; ({ const Value t75022[] = {listed({listed({Value((X_39650 + ((num(w1_39652) - num(get(p_39648, NM(158), SITE(46620)))) * 0.5))), Value((num(t_39673) - 0.25)), z_39672}), ({ const Value t75023[] = {listed({Value(0.05), Value(1.0), Value((-k_39677))})}; call(G.norm2_4019, undefined, t75023, uint32_t(1)); })}), listed({listed({Value(X_39650), t_39673, z_39672}), ({ const Value t75024[] = {listed({Value(0.0), Value(1.0), Value((-k_39677))})}; call(G.norm2_4019, undefined, t75024, uint32_t(1)); })})}; invoke(t75021, NM(2), SITE(46621), t75022, uint32_t(2)); }); });
{ double e_39681 = (num(lengthOf(o_39678, SITE(46622))) - 2.0);
for (; (e_39681 >= 0.0); (e_39681 = (e_39681 - 1.0))) {
(void)({ const Value t75026 = o_39678; ({ const Value t75027[] = {listed({listed({Value(((2.0 * X_39650) - num(element(element(element(o_39678, e_39681), 0.0), 0.0)))), element(element(element(o_39678, e_39681), 0.0), 1.0), z_39672}), listed({Value((-num(element(element(element(o_39678, e_39681), 1.0), 0.0)))), element(element(element(o_39678, e_39681), 1.0), 1.0), element(element(element(o_39678, e_39681), 1.0), 2.0)})})}; invoke(t75026, NM(2), SITE(46623), t75027, uint32_t(1)); }); });
} }
return o_39678;
}
// top 119679
Value w4888(const Call& c) { (void)c;   const Value Ol_39089 = c.fn->held_()[0]; const double h4_39080 = num(c.fn->held_()[1]); const Value len2_39081 = c.fn->held_()[2];  Value z_39998 = c[0]; 
return (truthy(Ol_39089) ? f4754(z_39998, Ol_39089, len2_39081) : Value(h4_39080));
}
// cabface 122237
Value f4945(Value P15_40237, Value q2_40238) { Globals& G = *now_; 
const Value t75792 = q2_40238; needObject(t75792); Value x_40239 = get(t75792, NM(7), SITE(46965)); Value foot8_40240 = get(t75792, NM(209), SITE(46966)); Value scr_40241 = get(t75792, NM(1873), SITE(46967)); Value c2_40242 = ({ const Value t75794 = get(q2_40238, NM(1882), SITE(46968)); truthy(t75794) ? t75794 : ({ const Value t75793[] = {listed({Value(((-num(x_40239)) + 3.0)), foot8_40240, Value(4.0)}), listed({Value((num(x_40239) - 3.0)), foot8_40240, Value(4.0)}), listed({x_40239, add(foot8_40240, Value(24.0)), Value(8.0)}), listed({x_40239, Value((num(element(scr_40241, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_40239) - 5.0)), add(element(scr_40241, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_40239) - 13.0)), get(q2_40238, NM(13), SITE(46969)), Value(12.0)}), listed({Value(((-num(x_40239)) + 13.0)), get(q2_40238, NM(13), SITE(46970)), Value(12.0)}), listed({Value(((-num(x_40239)) + 5.0)), add(element(scr_40241, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_40239))), Value((num(element(scr_40241, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_40239))), add(foot8_40240, Value(24.0)), Value(8.0)})}; call(G.pp_4024, undefined, t75793, uint32_t(10)); }); }); Value col_40243 = ({ const Value t75795 = get(q2_40238, NM(297), SITE(46971)); truthy(t75795) ? t75795 : TX(387); });
if (!equal(get(q2_40238, NM(1882), SITE(46972)), Value(0.0))) {
{
(void)({ const Value t75796 = P15_40237; ({ const Value t75797[] = {c2_40242, col_40243}; invoke(t75796, NM(202), SITE(46973), t75797, uint32_t(2)); }); });
(void)({ const Value t75798 = P15_40237; ({ const Value t75799[] = {c2_40242, foot8_40240, get(q2_40238, NM(13), SITE(46974)), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(0.3), G.SH_4033, Value(0.05)}), listed({Value(0.42), G.SH_4033, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75798, NM(266), SITE(46975), t75799, uint32_t(4)); }); });
(void)({ const Value t75800 = P15_40237; ({ const Value t75801[] = {c2_40242, Value((-num(x_40239))), x_40239, listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.08), G.SH_4033, Value(0.08)}), listed({Value(0.16), G.SH_4033, Value(0.0)}), listed({Value(0.84), G.SH_4033, Value(0.0)}), listed({Value(0.92), G.SH_4033, Value(0.08)}), listed({Value(1.0), G.SH_4033, Value(0.4)})})}; invoke(t75800, NM(1868), SITE(46976), t75801, uint32_t(4)); }); });
(void)({ const Value t75802 = P15_40237; ({ const Value t75803[] = {c2_40242, Value(0.6), TX(2576), Value(0.6)}; invoke(t75802, NM(204), SITE(46977), t75803, uint32_t(4)); }); });
}
}
(void)({ const Value t75804 = P15_40237; ({ const Value t75805[] = {({ const Value t75806[] = {Value((num(element(scr_40241, 0.0)) - 13.0)), Value((num(element(scr_40241, 1.0)) - 1.0)), Value((num(element(scr_40241, 0.0)) - 1.0)), add(element(scr_40241, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_4027, undefined, t75806, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t75804, NM(202), SITE(46978), t75805, uint32_t(3)); }); });
(void)f4930(P15_40237, scr_40241, made(SHAPE(702), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_40238, NM(20), SITE(46979)))) {
(void)({ const Value t75807 = P15_40237; ({ const Value t75808[] = {glue({TX(2598), element(scr_40241, 0.0), TX(2601), element(scr_40241, 2.0)}), Value(2.6), TX(242), Value(1.0)}; invoke(t75807, NM(204), SITE(46980), t75808, uint32_t(4)); }); });
}
for (Walk t75809(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t75809.next();) { Value a2_40250 = t75809.now();
(void)({ const Value t75810 = P15_40237; ({ const Value t75811[] = {glue({TX(260), ({ const Value t75812[] = {Value((num(element(scr_40241, 1.0)) * num(a2_40250)))}; call(G.N4_4022, undefined, t75812, uint32_t(1)); }), TX(1), Value((num(element(scr_40241, 0.0)) - 5.0)), TX(241), ({ const Value t75813[] = {Value(({ Value t75814 = element(scr_40241, 1.0); (num(t75814) * num(add(a2_40250, Value(0.52)))); }))}; call(G.N4_4022, undefined, t75813, uint32_t(1)); }), TX(1), add(element(scr_40241, 0.0), Value(3.0))}), Value(1.2), TX(242), Value(0.95)}; invoke(t75810, NM(204), SITE(46981), t75811, uint32_t(4)); }); });
}
if (truthy(get(q2_40238, NM(1883), SITE(46982)))) {
{
const Value t75815 = listOf(get(q2_40238, NM(1883), SITE(46983))); Value y02_40251 = element(t75815, 0.0); Value y12_40252 = element(t75815, 1.0); Value w0_40253 = element(t75815, 2.0); Value w1_40254 = element(t75815, 3.0); Value t75816 = element(t75815, 4.0); if (t75816.undef()) t75816 = Value(4.0); Value n3_40255 = t75816; Value d_40256 = ({ const Value t75817[] = {y02_40251, w0_40253, y12_40252, w1_40254, Value(5.0)}; call(G.pan2_4027, undefined, t75817, uint32_t(5)); });
(void)({ const Value t75818[] = {P15_40237, d_40256, y02_40251, y12_40252}; call(G.hole2_4050, undefined, t75818, uint32_t(4)); });
{ double i_40257 = 0.0;
for (; less(Value(i_40257), n3_40255, 0); (i_40257 = (i_40257 + 1.0))) {
{
Value y_40258 = ({ const Value t75820[] = {y02_40251, y12_40252, Value(((i_40257 + 0.5) / num(n3_40255)))}; call(G.I_4023, undefined, t75820, uint32_t(3)); }); double h4_40259 = (((num(y12_40252) - num(y02_40251)) / num(n3_40255)) * 0.3); double w_40260 = (num(({ const Value t75821[] = {w0_40253, w1_40254, Value(((i_40257 + 0.5) / num(n3_40255)))}; call(G.I_4023, undefined, t75821, uint32_t(3)); })) - 3.0); Value b_40261 = ({ const Value t75822[] = {Value((-w_40260)), Value((num(y_40258) - h4_40259)), Value(w_40260), add(y_40258, Value(h4_40259)), Value(1.5)}; call(G.bx2_4025, undefined, t75822, uint32_t(5)); });
(void)({ const Value t75823 = P15_40237; ({ const Value t75824[] = {b_40261, ({ const Value t75825 = get(q2_40238, NM(1884), SITE(46984)); truthy(t75825) ? t75825 : TX(2581); })}; invoke(t75823, NM(202), SITE(46985), t75824, uint32_t(2)); }); });
(void)({ const Value t75826 = P15_40237; ({ const Value t75827[] = {b_40261, Value((num(y_40258) - h4_40259)), add(y_40258, Value(h4_40259)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75826, NM(266), SITE(46986), t75827, uint32_t(4)); }); });
}
} }
(void)({ const Value t75828 = P15_40237; ({ const Value t75829[] = {d_40256, Value(0.8), TX(242), Value(0.7)}; invoke(t75828, NM(204), SITE(46987), t75829, uint32_t(4)); }); });
}
}
const Value t75830 = listOf(get(q2_40238, NM(640), SITE(46988))); Value b0_40244 = element(t75830, 0.0); Value b1_40245 = element(t75830, 1.0); Value t75831 = element(t75830, 2.0); if (t75831.undef()) t75831 = TX(2581); Value kind3_40246 = t75831; Value B13_40247 = ({ const Value t75832[] = {Value(((-num(x_40239)) - 1.0)), b0_40244, add(x_40239, Value(1.0)), b1_40245, Value(6.0)}; call(G.bx2_4025, undefined, t75832, uint32_t(5)); }); const Value t75833 = listOf(element(G.COLB_4038, kind3_40246)); Value lo_40248 = element(t75833, 0.0); Value hi_40249 = element(t75833, 1.0);
if (equal(kind3_40246, TX(387))) {
(void)({ const Value t75834 = P15_40237; ({ const Value t75835[] = {B13_40247, col_40243}; invoke(t75834, NM(202), SITE(46989), t75835, uint32_t(2)); }); });
} else {
(void)({ const Value t75836 = P15_40237; ({ const Value t75837[] = {B13_40247, lo_40248}; invoke(t75836, NM(202), SITE(46990), t75837, uint32_t(2)); }); });
}
(void)({ const Value t75838 = P15_40237; ({ const Value t75839[] = {B13_40247, b0_40244, b1_40245, (equal(kind3_40246, TX(363)) ? listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.35), TX(242), Value(0.1)}), listed({Value(0.55), hi_40249, Value(0.9)}), listed({Value(0.8), hi_40249, Value(0.2)}), listed({Value(1.0), TX(263), Value(0.8)})}) : listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})}))}; invoke(t75838, NM(266), SITE(46991), t75839, uint32_t(4)); }); });
(void)({ const Value t75840 = P15_40237; ({ const Value t75841[] = {B13_40247, Value((-num(x_40239))), x_40239, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.08), TX(242), Value(0.0)}), listed({Value(0.92), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t75840, NM(1868), SITE(46992), t75841, uint32_t(4)); }); });
(void)({ const Value t75842 = P15_40237; ({ const Value t75843[] = {B13_40247, Value(0.6), TX(242), Value(0.6)}; invoke(t75842, NM(204), SITE(46993), t75843, uint32_t(4)); }); });
(void)({ const Value t75844 = q2_40238; ({ const Value t75845[] = {P15_40237}; invoke(t75844, NM(288), SITE(46994), t75845, uint32_t(1)); }); });
if (!equal(get(q2_40238, NM(1875), SITE(46995)), Value(0.0))) {
(void)({ const Value t75846[] = {P15_40237, add(b0_40244, Value(9.0)), ({ const Value t75847 = get(q2_40238, NM(1875), SITE(46996)); truthy(t75847) ? t75847 : TX(2597); })}; call(G.plate5_7256, undefined, t75846, uint32_t(3)); });
}
if (truthy(get(q2_40238, NM(1885), SITE(46997)))) {
{
Value d_40262 = ({ const Value t75848[] = {Value((num(element(scr_40241, 2.0)) - 12.0)), add(element(scr_40241, 1.0), Value(1.0)), add(element(scr_40241, 2.0), Value(8.0)), Value((num(element(scr_40241, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4027, undefined, t75848, uint32_t(7)); });
(void)({ const Value t75849 = P15_40237; ({ const Value t75850[] = {d_40262, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t75849, NM(202), SITE(46998), t75850, uint32_t(3)); }); });
(void)({ const Value t75851 = P15_40237; ({ const Value t75852[] = {d_40262, Value((num(element(scr_40241, 2.0)) - 12.0)), add(element(scr_40241, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t75851, NM(266), SITE(46999), t75852, uint32_t(4)); }); });
}
}
return undefined;
}
// S37 123904
double f4958(double v_40340, double s2_40335) { 
return (v_40340 * s2_40335);
}
// function 137901
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const double X_40563 = num(c.fn->held_()[0]);  Value q2_40569 = c[0]; 
return Value(({ double t76551 = std::fabs((num(get(q2_40569, NM(78), SITE(47353))) - X_40563)); (t76551 < (G.APART_387 + 8.0)); }));
}
// step 158513
Value w5251(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41777 = c.fn->held_()[6]; Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_41803 = c.fn->held_()[8]; const Value hit3_41793 = c.fn->held_()[9]; const Value did_41841 = c.fn->held_()[10]; Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp54_41812 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_41820 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_42107 = c[0]; Value id_42108 = c[1]; Value step4_42109 = c[2]; Value who3_42110 = c[3]; 
(void)({ const Value t79721[] = {s2_42107}; call(free4_41816, undefined, t79721, uint32_t(1)); });
Value c2_42111 = ({ const Value t79722[] = {s2_42107, id_42108}; call(own9_41791->v, undefined, t79722, uint32_t(2)); }); Value x_42112 = ({ const Value t79726 = ({ Value t79724; t79724 = ({ const Value t79725 = c2_42111; if (t79725.none()) goto L79723; get(t79725, NM(478), SITE(49769)); }); L79723: t79724; }); !truthy(t79726) ? t79726 : f5216(c2_42111); });
(void)({ const Value t79727[] = {({ const Value t79734 = ({ const Value t79730 = x_42112; !truthy(t79730) ? t79730 : Value(({ Value t79729 = get(c2_42111, NM(581), SITE(49770)); less(t79729, ({ const Value t79728[] = {s2_42107}; call(stamp3_41790->v, undefined, t79728, uint32_t(1)); }), 2); })); }); !truthy(t79734) ? t79734 : Value(equal(({ Value t79732; t79732 = ({ const Value t79733 = get(c2_42111, NM(1995), SITE(49771)); if (t79733.none()) goto L79731; get(t79733, NM(116), SITE(49772)); }); L79731: t79732; }), TX(2814))); }), TX(2883)}; call(need3_41787, undefined, t79727, uint32_t(2)); });
(void)({ const Value t79735[] = {Value(!truthy(get(get(c2_42111, NM(1995), SITE(49773)), NM(12), SITE(49774)))), TX(2998)}; call(need3_41787, undefined, t79735, uint32_t(2)); });
(void)({ const Value t79736[] = {Value(equal(get(x_42112, NM(50), SITE(49775)), step4_42109)), TX(2999)}; call(need3_41787, undefined, t79736, uint32_t(2)); });
if (equal(who3_42110, TX(2940))) {
{
(void)({ const Value t79737[] = {get(x_42112, NM(673), SITE(49776)), TX(3000)}; call(need3_41787, undefined, t79737, uint32_t(2)); });
Value p2_42117 = ({ const Value t79738 = get(get(x_42112, NM(673), SITE(49777)), NM(508), SITE(49778)); truthy(t79738) ? t79738 : Value(0.0); }); Value n3_42118 = ({ const Value t79739 = get(get(x_42112, NM(673), SITE(49779)), NM(2036), SITE(49780)); truthy(t79739) ? t79739 : Value(0.0); });
if (truthy(n3_42118)) {
{
(void)({ const Value t79740[] = {Value(less(get(s2_42107, NM(2036), SITE(49781)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79740, uint32_t(2)); });
(void)({ const Value t79741[] = {s2_42107, p2_42117}; call(cash3_41785->v, undefined, t79741, uint32_t(2)); });
if (truthy(p2_42117)) {
(void)({ const Value t79742[] = {s2_42107, Value((-num(p2_42117))), TX(2991)}; call(pay2_41784->v, undefined, t79742, uint32_t(3)); });
}
(void)({ const bool t79743 = true; set(get(c2_42111, NM(478), SITE(49782)), NM(673), Value(t79743), SITE(49783)); t79743; });
(void)({ const Value t79744 = global(NM(51), SITE(49784)); ({ const Value t79745[] = {get(c2_42111, NM(1995), SITE(49785)), made(SHAPE(771), {step4_42109, n3_42118, f5228(s2_42107, c2_42111, ({ Obj* t79746 = object(2); copyInto(t79746, x_42112); t79746->put(NM(2036), n3_42118); Value{t79746}; }), TX(2952), clamp54_41812, HANDS2_41779)})}; invoke(t79744, NM(454), SITE(49786), t79745, uint32_t(2)); }); });
(void)({ const Value t79747 = get(K_41777, NM(2055), SITE(49787)); ({ const Value t79748[] = {s2_42107, id_42108}; invoke(t79747, NM(2056), SITE(49788), t79748, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t79749 = true; set(get(c2_42111, NM(478), SITE(49789)), NM(673), Value(t79749), SITE(49790)); t79749; });
(void)({ const Value t79750 = get(get(c2_42111, NM(478), SITE(49791)), NM(1004), SITE(49792)); ({ const Value t79751[] = {get(x_42112, NM(50), SITE(49793))}; invoke(t79750, NM(2), SITE(49794), t79751, uint32_t(1)); }); });
(void)({ const Value t79752[] = {s2_42107, glue({({ const Value t79753[] = {get(c2_42111, NM(141), SITE(49795))}; call(The2_41803, undefined, t79753, uint32_t(1)); }), TX(3001)})}; call(note2_41783->v, undefined, t79752, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t79754[] = {({ const Value t79755 = f5231(x_42112); ({ const Value t79756[] = {who3_42110}; invoke(t79755, NM(306), SITE(49796), t79756, uint32_t(1)); }); }), TX(3002)}; call(need3_41787, undefined, t79754, uint32_t(2)); });
Value p_42113 = f5229(x_42112, who3_42110, round53_41811, HANDS2_41779); Value q2_42114 = f5228(s2_42107, c2_42111, x_42112, who3_42110, clamp54_41812, HANDS2_41779);
(void)({ const Value t79757[] = {s2_42107, p_42113}; call(cash3_41785->v, undefined, t79757, uint32_t(2)); });
if (equal(get(x_42112, NM(50), SITE(49797)), TX(60))) {
(void)({ const bool t79758 = false; set(get(c2_42111, NM(478), SITE(49798)), NM(673), Value(t79758), SITE(49799)); t79758; });
}
if (equal(who3_42110, TX(2952))) {
{
(void)({ const Value t79759[] = {Value(less(get(s2_42107, NM(2036), SITE(49800)), Value(0.0), 1)), TX(2997)}; call(need3_41787, undefined, t79759, uint32_t(2)); });
if (truthy(p_42113)) {
(void)({ const Value t79760[] = {s2_42107, Value((-num(p_42113))), TX(2991)}; call(pay2_41784->v, undefined, t79760, uint32_t(3)); });
}
(void)({ const Value t79761 = global(NM(51), SITE(49801)); ({ const Value t79762[] = {get(c2_42111, NM(1995), SITE(49802)), made(SHAPE(771), {step4_42109, get(x_42112, NM(2036), SITE(49803)), q2_42114})}; invoke(t79761, NM(454), SITE(49804), t79762, uint32_t(2)); }); });
(void)({ const Value t79763 = get(K_41777, NM(2055), SITE(49805)); ({ const Value t79764[] = {s2_42107, id_42108}; invoke(t79763, NM(2056), SITE(49806), t79764, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t79765[] = {s2_42107, Value((-num(p_42113))), TX(3003)}; call(pay2_41784->v, undefined, t79765, uint32_t(3)); });
Value bad_42115 = ({ const Value t79766[] = {s2_42107, q2_42114}; call(hit3_41793, undefined, t79766, uint32_t(2)); }); Value t_42116 = f5167(s2_42107, c2_42111, step4_42109, bad_42115, who3_42110, FAULTS2_41780, cap4_41808, the2_41802, canHave2_41818, bodily_41838, known5_41788, stamp3_41790, sponsorOffers2_41820, OWNED2_41837);
(void)({ const Value t79768 = add(({ const Value t79767[] = {s2_42107}; call(stamp3_41790->v, undefined, t79767, uint32_t(1)); }), Value(1.0)); set(c2_42111, NM(581), t79768, SITE(49807)); t79768; });
(void)({ const Value t79769 = listed({who3_42110, get(c2_42111, NM(581), SITE(49808))}); set(c2_42111, NM(54), t79769, SITE(49809)); t79769; });
(void)({ const Value t79770 = glue({get(element(HANDS2_41779->v, who3_42110), NM(65), SITE(49810)), TX(3004), t_42116}); set(c2_42111, NM(1958), t79770, SITE(49811)); t79770; });
(void)({ const Value t79771[] = {s2_42107, who3_42110, (truthy(get(c2_42111, NM(478), SITE(49816))) ? get(({ Value t79772 = G.KITS_122; element(t79772, get(get(c2_42111, NM(478), SITE(49812)), NM(164), SITE(49813))); }), NM(6), SITE(49814)) : get(c2_42111, NM(141), SITE(49815))), get(x_42112, NM(65), SITE(49817)), get(x_42112, NM(715), SITE(49818)), Value(({ Value t79773 = get(x_42112, NM(2036), SITE(49819)); (num(t79773) * G.HOURS3_5027); })), bad_42115}; call(show4_41819->v, undefined, t79771, uint32_t(7)); });
return undefined;
}
// go4 162161
Value f5470(Value id_42848, Value e_42844, Value s2_42843) { Globals& G = *now_; 
Value f3_42849 = ({ const Value t82002[] = {e_42844, id_42848}; call(G.fieldOf_5284, undefined, t82002, uint32_t(2)); }); Value p_42850 = ({ const Value t82003[] = {s2_42843, id_42848}; call(G.person5_5178, undefined, t82003, uint32_t(2)); });
return ({ const Value t82004[] = {s2_42843, id_42848, get(e_42844, NM(1374), SITE(51839)), made(SHAPE(839), {({ const Value t82005 = get(e_42844, NM(2131), SITE(51840)); !truthy(t82005) ? t82005 : Value(!truthy(get(e_42844, NM(572), SITE(51841)))); }), Value((truthy(f3_42849) ? ({ double t82016 = ({ double t82010 = ({ Value t82008 = ({ Value t82007 = get(({ Value t82006 = G.T4_5075; element(t82006, get(f3_42849, NM(141), SITE(51842))); }), NM(1938), SITE(51843)); element(t82007, get(e_42844, NM(1374), SITE(51844))); }); (num(t82008) * num(get(f3_42849, NM(164), SITE(51845)))); }); (t82010 * num(({ const Value t82009[] = {s2_42843, e_42844, get(f3_42849, NM(141), SITE(51846)), get(e_42844, NM(1374), SITE(51847))}; call(G.flatK_5165, undefined, t82009, uint32_t(4)); }))); }); (t82016 / ({ double t82015 = ({ Value t82013 = ({ Value t82012 = get(({ Value t82011 = G.T4_5075; element(t82011, get(p_42850, NM(141), SITE(51848))); }), NM(1938), SITE(51849)); element(t82012, get(e_42844, NM(1374), SITE(51850))); }); (num(t82013) * num(get(p_42850, NM(706), SITE(51851)))); }); (t82015 * num(({ const Value t82014[] = {s2_42843, e_42844, get(p_42850, NM(141), SITE(51852)), get(e_42844, NM(1374), SITE(51853))}; call(G.flatK_5165, undefined, t82014, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_7360, undefined, t82004, uint32_t(4)); });
}
// endWeek 162683
Value f5509(Value s2_43034) { Globals& G = *now_; 
if ((!truthy(get(s2_43034, NM(2104), SITE(52873))) && (Jmod(num(get(s2_43034, NM(1981), SITE(52874))), 2.0) == 0.0))) {
for (Walk t82928(({ const Value t82929 = global(NM(51), SITE(52875)); ({ const Value t82930[] = {G.CLASSES_5106}; invoke(t82929, NM(469), SITE(52876), t82930, uint32_t(1)); }); })); t82928.next();) { Value c2_43035 = t82928.now();
{
Value w_43036 = f5357(s2_43034, c2_43035);
if (truthy(({ const Value t82934 = ({ const bool t82932 = equal(c2_43035, ({ const Value t82931[] = {s2_43034}; call(G.classFor_5235, undefined, t82931, uint32_t(1)); })); !t82932 ? Value(t82932) : lengthOf(get(s2_43034, NM(1431), SITE(52877)), SITE(52878)); }); !truthy(t82934) ? t82934 : ({ const Value t82933[] = {s2_43034, Value(0.4)}; call(G.hit_5066, undefined, t82933, uint32_t(2)); }); }))) {
(void)({ const Value t82935[] = {s2_43034, glue({TX(3635), ({ const Value t82936[] = {s2_43034, w_43036}; call(G.nameOf_5179, undefined, t82936, uint32_t(2)); }), TX(3636), get(element(G.CLASSES_5106, c2_43035), NM(65), SITE(52879)), TX(2873)})}; call(G.note_5136, undefined, t82935, uint32_t(2)); });
}
}
}
}
(void)({ Value t82940 = get(s2_43034, NM(2006), SITE(52882)); ({ const Value t82939 = ({ const Value t82937[] = {Value((num(({ const Value t82938 = get(get(s2_43034, NM(2006), SITE(52880)), NM(1582), SITE(52881)); truthy(t82938) ? t82938 : Value(0.0); })) * 0.88))}; call(G.r2_5056, undefined, t82937, uint32_t(1)); }); set(t82940, NM(1582), t82939, SITE(52883)); t82939; }); });
(void)({ const Value t82941 = null; set(s2_43034, NM(2105), t82941, SITE(52884)); t82941; });
if (truthy(get(s2_43034, NM(2038), SITE(52885)))) {
{
double v_43037 = ({ Value t82943 = get(get(s2_43034, NM(2038), SITE(52886)), NM(12), SITE(52887)); Jmin(num(t82943), num(({ const Value t82942[] = {get(s2_43034, NM(2038), SITE(52888))}; call(G.weekly_5261, undefined, t82942, uint32_t(1)); }))); });
(void)({ const Value t82944 = get(s2_43034, NM(2038), SITE(52889)); const Value t82946 = get(t82944, NM(12), SITE(52890)); const double t82947 = (num(t82946) - v_43037); set(t82944, NM(12), Value(t82947), SITE(52891)); t82947; });
(void)f5338(s2_43034, Value((-v_43037)), TX(3095));
if (less(get(get(s2_43034, NM(2038), SITE(52892)), NM(12), SITE(52893)), Value(0.0), 2)) {
{
(void)({ const Value t82948 = null; set(s2_43034, NM(2038), t82948, SITE(52894)); t82948; });
(void)({ const Value t82949[] = {s2_43034, TX(3637), TX(2858)}; call(G.note_5136, undefined, t82949, uint32_t(3)); });
}
}
}
}
{
Value n3_43038 = lengthOf(({ const Value t82950 = get(s2_43034, NM(1431), SITE(52895)); ({ const Value t82951[] = {Value(function(w5510, "", 1, {}, 2))}; invoke(t82950, NM(53), SITE(52896), t82951, uint32_t(1)); }); }), SITE(52897));
if (less(n3_43038, Value(1.0), 1)) {
(void)f5338(s2_43034, Value(((-20.0) * (num(n3_43038) - 1.0))), TX(3638));
}
}
(void)({ const Value t82952[] = {s2_43034, Value((less(get(s2_43034, NM(65), SITE(52898)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5140, undefined, t82952, uint32_t(2)); });
for (Keys t82953(get(s2_43034, NM(2029), SITE(52899))); t82953.next();) { Value id_43040 = t82953.now();
{
Value m3_43041 = element(get(s2_43034, NM(2029), SITE(52900)), id_43040); Value r_43042 = element(G.RIVALS_5123, id_43040);
(void)({ const double t82956 = ({ Value t82955 = get(r_43042, NM(2097), SITE(52901)); Jmin(num(t82955), num(({ Value t82954 = get(m3_43041, NM(2097), SITE(52902)); add(t82954, Value((num(get(r_43042, NM(2097), SITE(52903))) * 0.08))); }))); }); set(m3_43041, NM(2097), Value(t82956), SITE(52904)); t82956; });
double p_43043 = (equal(id_43040, TX(2526)) ? 0.1 : ((equal(id_43040, TX(3639)) || equal(id_43040, TX(3240))) ? 0.05 : 0.018));
if (truthy(({ const Value t82963 = ({ const bool t82960 = ({ Value t82958 = get(m3_43041, NM(581), SITE(52905)); less(t82958, ({ const Value t82957[] = {s2_43034}; call(G.stamp2_5173, undefined, t82957, uint32_t(1)); }), 2); }); !t82960 ? Value(t82960) : ({ const Value t82959[] = {s2_43034, Value(p_43043)}; call(G.hit_5066, undefined, t82959, uint32_t(2)); }); }); !truthy(t82963) ? t82963 : Value(!truthy(({ const Value t82961 = G.TALE_5326; ({ const Value t82962[] = {s2_43034, id_43040}; invoke(t82961, NM(2068), SITE(52906), t82962, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t82966 = ({ Value t82965 = add(({ const Value t82964[] = {s2_43034}; call(G.stamp2_5173, undefined, t82964, uint32_t(1)); }), Value(1.0)); add(t82965, Value(std::floor((f5326(s2_43034) * 3.0)))); }); set(m3_43041, NM(581), t82966, SITE(52907)); t82966; });
if (truthy(({ const bool t82969 = less(({ Value t82967 = get(m3_43041, NM(4), SITE(52908)); add(t82967, get(m3_43041, NM(204), SITE(52909))); }), Value(0.0), 1); !t82969 ? Value(t82969) : ({ const Value t82968[] = {s2_43034, Value(0.5)}; call(G.hit_5066, undefined, t82968, uint32_t(2)); }); }))) {
(void)({ const Value t82970[] = {s2_43034, ({ const Value t82971[] = {s2_43034, TX(3640), listed({glue({get(r_43042, NM(146), SITE(52910)), TX(3152), ({ const Value t82972[] = {get(r_43042, NM(141), SITE(52911))}; call(G.carName_5076, undefined, t82972, uint32_t(1)); }), TX(3641)}), glue({TX(3642), get(r_43042, NM(146), SITE(52912)), TX(3643)}), glue({get(r_43042, NM(146), SITE(52913)), TX(3644), ({ const Value t82973[] = {get(r_43042, NM(141), SITE(52914))}; call(G.carName_5076, undefined, t82973, uint32_t(1)); }), TX(3645)})})}; call(G.say3_5068, undefined, t82971, uint32_t(3)); })}; call(G.note_5136, undefined, t82970, uint32_t(2)); });
}
}
}
}
}
for (Walk t82974(({ Arr* t82975 = array(1); spread(t82975, get(s2_43034, NM(1431), SITE(52915))); Value{t82975}; })); t82974.next();) { Value c2_43044 = t82974.now();
if (truthy(({ const Value t82978 = get(c2_43044, NM(2037), SITE(52916)); !truthy(t82978) ? t82978 : Value(({ Value t82977 = get(c2_43044, NM(2037), SITE(52917)); less(t82977, ({ const Value t82976[] = {s2_43034}; call(G.stamp2_5173, undefined, t82976, uint32_t(1)); }), 2); })); }))) {
{
Value v_43045 = ({ const Value t82979[] = {c2_43044, ({ Arr* t82980 = array(2); t82980->push(s2_43034); spread(t82980, ({ const Value t82981[] = {c2_43044}; call(G.advert_5198, undefined, t82981, uint32_t(1)); })); const Value t82980r = call(G.between5_5065, undefined, t82980->a, uint32_t(t82980->n)); keep(t82980); t82980r; })}; call(G.ofWorth_5199, undefined, t82979, uint32_t(2)); });
(void)f5338(s2_43034, v_43045, TX(3318));
(void)({ const Value t82984 = ({ const Value t82982 = get(s2_43034, NM(1431), SITE(52918)); ({ const Value t82983[] = {Value(function(w5511, "", 1, {c2_43044}, 2))}; invoke(t82982, NM(53), SITE(52919), t82983, uint32_t(1)); }); }); set(s2_43034, NM(1431), t82984, SITE(52920)); t82984; });
(void)({ const Value t82985[] = {s2_43034, ({ const Value t82986[] = {s2_43034, TX(3646), listed({glue({TX(3010), ({ const Value t82987[] = {get(c2_43044, NM(141), SITE(52921))}; call(G.the_5080, undefined, t82987, uint32_t(1)); }), TX(3193), ({ const Value t82988[] = {v_43045}; call(G.money_5059, undefined, t82988, uint32_t(1)); }), TX(3647)}), glue({({ const Value t82989[] = {get(c2_43044, NM(141), SITE(52922))}; call(G.The_5081, undefined, t82989, uint32_t(1)); }), TX(3648), ({ const Value t82990[] = {v_43045}; call(G.money_5059, undefined, t82990, uint32_t(1)); }), TX(3649)}), glue({({ const Value t82991[] = {v_43045}; call(G.money_5059, undefined, t82991, uint32_t(1)); }), TX(3193), ({ const Value t82992[] = {get(c2_43044, NM(141), SITE(52923))}; call(G.the_5080, undefined, t82992, uint32_t(1)); }), TX(3650)})})}; call(G.say3_5068, undefined, t82986, uint32_t(3)); })}; call(G.note_5136, undefined, t82985, uint32_t(2)); });
}
}
}
(void)f5417(s2_43034, TX(2964), undefined);
(void)({ const Value t82993 = G.W8_5325; ({ const Value t82994[] = {s2_43034}; invoke(t82993, NM(1678), SITE(52924), t82994, uint32_t(1)); }); });
(void)({ const Value t82995 = G.TALE_5326; ({ const Value t82996[] = {s2_43034}; invoke(t82995, NM(1678), SITE(52925), t82996, uint32_t(1)); }); });
(void)({ const Value t82997 = null; set(s2_43034, NM(594), t82997, SITE(52926)); t82997; });
if (({ Value t82998 = get(s2_43034, NM(1981), SITE(52927)); less(t82998, Value(G.WEEKS_5053), 3); })) {
{
(void)f5512(s2_43034);
return undefined;
}
}
({ const Value t82999 = s2_43034; const Value t83001 = get(t82999, NM(1981), SITE(52928)); const double t83002 = (num(t83001) + 1.0); set(t82999, NM(1981), Value(t83002), SITE(52929)); t83002; });
(void)f5397(s2_43034);
return undefined;
}
// fx 168315
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44526 = c.fn->held_()[0]; const double dead2_44521 = num(c.fn->held_()[1]); const Value G17_44519 = c.fn->held_()[2]; const Value d_44517 = c.fn->held_()[3]; const Value bad_44529 = c.fn->held_()[4];  Value x_44533 = c[0]; Value V5_44534 = c[1]; 
if ((less(t_44526, Value(0.7), 1) && less(t_44526, Value((dead2_44521 + 2.0)), 0))) {
(void)({ const Value t87128[] = {x_44533, V5_44534, G17_44519, get(d_44517, NM(141), SITE(55439)), t_44526, Value(6.0), (truthy(bad_44529) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t87130 = (truthy(bad_44529) ? 0.7 : 0.34); (t87130 * (1.0 - num(({ const Value t87129[] = {t_44526, Value(dead2_44521), Value((dead2_44521 + 2.0))}; call(G.S19_5543, undefined, t87129, uint32_t(3)); })))); }))}; call(G.hazy_5559, undefined, t87128, uint32_t(8)); });
}
return undefined;
}
// function 168578
Value w6066(const Call& c) { (void)c;   const Value X_44803 = c.fn->held_()[0]; const bool second4_44812 = truthy(c.fn->held_()[1]); const double s2_44813 = num(c.fn->held_()[2]); const Value t_44811 = c.fn->held_()[3];  Value p_44824 = c[0]; 
return ({ const Value t87559 = p_44824; ({ const Value t87560[] = {X_44803, Value((-0.14)), Value(function(w6067, "", 1, {Value(second4_44812), Value(s2_44813), t_44811}, 2))}; invoke(t87559, NM(458), SITE(55767), t87560, uint32_t(3)); }); });
}
// function 168578
Value w6067(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_44812 = truthy(c.fn->held_()[0]); const double s2_44813 = num(c.fn->held_()[1]); const Value t_44811 = c.fn->held_()[2];  Value p2_44825 = c[0]; 
return ({ const Value t87561[] = {p2_44825, Value((second4_44812 && (s2_44813 > 3.7))), t_44811}; call(G.wreck2_5556, undefined, t87561, uint32_t(3)); });
}
// function 169081
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45234 = c.fn->held_()[0];  Value p2_45243 = c[0]; 
return ({ const Value t88354[] = {p2_45243, made(SHAPE(1017), {Value(less(t_45234, Value(2.18), 1)), Value((less(t_45234, Value(2.1), 0) ? (num(t_45234) * 9.0) : (num(t_45234) * 3.0)))})}; call(G.turbo_1787, undefined, t88354, uint32_t(2)); });
}
// tempOf 179983
Value f6375(Value i_46106) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(57534)))) {
return ({ const Value t90058 = get(get(G.S36_6039, NM(1847), SITE(57535)), NM(2388), SITE(57536)); !t90058.none() ? t90058 : Value(18.0); });
}
Value w_46107 = element(get(G.S36_6039, NM(2389), SITE(57537)), i_46106);
return Value((truthy(w_46107) ? (18.0 + ({ double t90061 = (num(element(w_46107, 0.0)) - 18.0); (t90061 * std::exp(((-({ Value t90060 = ({ const Value t90059 = global(NM(541), SITE(57538)); invoke(t90059, NM(577), SITE(57539), nullptr, uint32_t(0)); }); (num(t90060) - num(element(w_46107, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 182228
Value w6423(const Call& c) { Globals& G = *now_; (void)c;     Value b_46267 = c[0]; 
return ({ const Value t90859 = get(b_46267, NM(18), SITE(58420)); ({ const Value t90860[] = {TX(2490), Value(({ Value t90861 = get(get(b_46267, NM(80), SITE(58421)), NM(1062), SITE(58422)); equal(t90861, (truthy(get(G.S36_6039, NM(1847), SITE(58424))) ? TX(4868) : get(G.S36_6039, NM(348), SITE(58423)))); }))}; invoke(t90859, NM(19), SITE(58425), t90860, uint32_t(2)); }); });
}
// function 934
Value w6608(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46825 = c[0]; 
return Value(!truthy(({ const Value t92981 = G.RUN_83; ({ const Value t92982[] = {element(c2_46825, 0.0)}; invoke(t92981, NM(306), SITE(60614), t92982, uint32_t(1)); }); })));
}
// vmax 1455
Value f6681(Value D10_47236, Value TOP13_47214, Value bodyOf3_47204) { 
Value own9_47237 = ({ const Value t93764 = element(TOP13_47214, ({ const Value t93763[] = {get(get(D10_47236, NM(1072), SITE(61363)), NM(141), SITE(61364))}; call(bodyOf3_47204, undefined, t93763, uint32_t(1)); })); truthy(t93764) ? t93764 : Value(0.0); }); Value v_47238 = ({ const Value t93765 = get(get(D10_47236, NM(1072), SITE(61365)), NM(2381), SITE(61366)); truthy(t93765) ? t93765 : Value(200.0); });
return (truthy(({ const Value t93766 = own9_47237; !truthy(t93766) ? t93766 : Value(less(v_47238, Value((num(own9_47237) * 1.02)), 2)); })) ? own9_47237 : Value((std::ceil(((num(v_47238) * 1.12) / 20.0)) * 20.0)));
}
// paper2 2060
Value f6733(double x_47554, double y_47555, double r_47556, double k_47557, Value p_47548) { 
(void)({ const Value t94672 = p_47548; ({ const Value t94673[] = {Value(x_47554), Value(y_47555), Value((r_47556 + 1.6)), TX(5280)}; invoke(t94672, NM(262), SITE(61882), t94673, uint32_t(4)); }); });
(void)({ const Value t94674 = p_47548; ({ const Value t94675[] = {Value((x_47554 + k_47557)), Value((y_47555 - (k_47557 * 0.6))), Value(r_47556), ({ const Value t94676 = p_47548; ({ const Value t94677[] = {Value((x_47554 - r_47556)), Value((y_47555 - r_47556)), Value((x_47554 + r_47556)), Value((y_47555 + r_47556)), TX(5501), TX(5502)}; invoke(t94676, NM(618), SITE(61883), t94677, uint32_t(6)); }); })}; invoke(t94674, NM(262), SITE(61884), t94675, uint32_t(4)); }); });
(void)({ const Value t94678 = p_47548; ({ const Value t94679[] = {Value((x_47554 + k_47557)), Value((y_47555 - (k_47557 * 0.6))), Value((r_47556 - 1.4)), Value(0.8), TX(5495)}; invoke(t94678, NM(48), SITE(61885), t94679, uint32_t(5)); }); });
return undefined;
}
// max 2181
Value w6739(const Call& c) { (void)c;     Value r_47606 = c[0]; 
return Value((std::ceil(((num(r_47606) * 1.05) / 1000.0)) * 1000.0));
}
// function 2272
Value w6748(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47656 = c.fn->held_()[0]; const Value N8_47661 = c.fn->held_()[1];  Value f3_47665 = c[0]; Value i_47666 = c[1]; 
return ({ const Value t94955 = p_47656; ({ const Value t94956[] = {element(element(get(self, NM(1191), SITE(62056)), i_47666), 0.0), element(element(get(self, NM(1191), SITE(62057)), i_47666), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_47665, N8_47661}; invoke(t94955, NM(2588), SITE(62058), t94956, uint32_t(7)); }); });
}
// function 4169
Value w6870(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48510 = c.fn->held_()[0];  Value k_48511 = c[0]; 
return Value(equal(get(element(G.DOOMED_123, k_48511), NM(1071), SITE(63225)), place9_48510));
}
// line 4798
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_48990 = c[0]; Value w_48991 = c[1]; Value q2_48992 = restArgs(c, 2); 
if (truthy(({ const bool t97757 = equal(Value(kindOf(c2_48990)), TX(112)); !t97757 ? Value(t97757) : ({ const Value t97756 = get(self, NM(36), SITE(63760)); truthy(t97756) ? t97756 : Value(less(get(({ const Value t97755[] = {c2_48990}; call(G.hue_141, undefined, t97755, uint32_t(1)); }), NM(204), SITE(63761)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t97758 = array(3); t97758->push(({ const Value t97759 = self; ({ const Value t97760[] = {c2_48990}; invoke(t97759, NM(160), SITE(63762), t97760, uint32_t(1)); }); })); t97758->push(w_48991); spread(t97758, q2_48992); const Value t97758r = call(superGet(HOMECLASS, NM(49), false, self), self, t97758->a, uint32_t(t97758->n)); keep(t97758); t97758r; });
}
return undefined;
}
// function 5026
Value w6977(const Call& c) { (void)c;     Value q2_49107 = c[0]; Value i_49108 = c[1]; 
return Value((num(q2_49107) * (truthy(double(i32(num(i_49108)) & i32(1.0))) ? 0.965 : 0.975)));
}
// live 5265
Value w6995(const Call& c) { Globals& G = *now_; (void)c;     Value p_49213 = c[0]; Value S37_49214 = c[1]; Value D10_49215 = c[2]; Value v_49216 = c[3]; 
Value t_49217 = get(v_49216, NM(153), SITE(64212));
for (Walk t98460(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t98462[] = {t_49217}; call(G.oilP_146, undefined, t98462, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t98463[] = {t_49217}; call(G.oilT_147, undefined, t98463, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t98464[] = {t_49217, D10_49215}; call(G.press_150, undefined, t98464, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t98465[] = {t_49217}; call(G.water_148, undefined, t98465, uint32_t(1)); })})})); t98460.next();) { const Value t98461 = listOf(t98460.now()); Value px3_49218 = element(t98461, 0.0); Value py2_49219 = element(t98461, 1.0); Value f3_49220 = element(t98461, 2.0);
{
(void)({ const Value t98466 = p_49213; ({ const Value t98467[] = {px3_49218, py2_49219, ({ const Value t98468[] = {Value(((-116.0) + (232.0 * num(({ const Value t98469[] = {f3_49220}; call(G.clamp2_128, undefined, t98469, uint32_t(1)); })))))}; call(G.clk_129, undefined, t98468, uint32_t(1)); }), TX(5302), Value(18.5), Value(3.2), TX(5986), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98466, NM(681), SITE(64213), t98467, uint32_t(9)); }); });
(void)({ const Value t98470 = p_49213; ({ const Value t98471[] = {px3_49218, py2_49219, Value(5.0), TX(5568)}; invoke(t98470, NM(262), SITE(64214), t98471, uint32_t(4)); }); });
}
}
(void)({ const Value t98472 = p_49213; ({ const Value t98473[] = {get(v_49216, NM(38), SITE(64215)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t98474 = v_49216; ({ const Value t98475[] = {TX(6019), TX(6020)}; invoke(t98474, NM(269), SITE(64216), t98475, uint32_t(2)); }); }), ({ Obj* t98476 = object(2); copyInto(t98476, G.BOLD_162); t98476->put(NM(2433), Value(20.0)); Value{t98476}; })}; invoke(t98472, NM(2582), SITE(64217), t98473, uint32_t(6)); }); });
(void)({ const Value t98477 = p_49213; ({ const Value t98478[] = {get(v_49216, NM(1045), SITE(64218)), Value(3.0), Value(84.5), Value(13.0), TX(6019), ({ Obj* t98479 = object(2); copyInto(t98479, G.SANS_158); t98479->put(NM(2433), Value(26.0)); Value{t98479}; })}; invoke(t98477, NM(2582), SITE(64219), t98478, uint32_t(6)); }); });
(void)({ const Value t98480 = p_49213; ({ const Value t98481[] = {get(v_49216, NM(2590), SITE(64220)), Value(30.0), Value(85.0), Value(7.0), TX(6019), made(SHAPE(1216), {Value(22.0), Value(700.0)})}; invoke(t98480, NM(39), SITE(64221), t98481, uint32_t(6)); }); });
(void)({ const Value t98482 = p_49213; ({ const Value t98483[] = {Value(0.0), Value((-8.0)), ({ const Value t98484 = p_49213; ({ const Value t98485[] = {S37_49214, get(v_49216, NM(0), SITE(64222))}; invoke(t98484, NM(1425), SITE(64223), t98485, uint32_t(2)); }); }), TX(5273), Value(74.0), Value(5.6), TX(6021), Value(0.0)}; invoke(t98482, NM(681), SITE(64224), t98483, uint32_t(8)); }); });
(void)({ const Value t98486 = p_49213; ({ const Value t98487[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1796)}; invoke(t98486, NM(262), SITE(64225), t98487, uint32_t(4)); }); });
(void)({ const Value t98488 = p_49213; ({ const Value t98489[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6022)}; invoke(t98488, NM(48), SITE(64226), t98489, uint32_t(5)); }); });
return undefined;
}
// max 5659
Value w7020(const Call& c) { (void)c;     Value r_49360 = c[0]; 
return Value((less(r_49360, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 6127
Value w7063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49584 = c[0]; Value S37_49585 = c[1]; Value D10_49586 = c[2]; 
(void)({ const Value t99740 = p_49584; ({ const Value t99741[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t99742 = p_49584; ({ const Value t99743[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6251), TX(6252), TX(6253)}; invoke(t99742, NM(618), SITE(65024), t99743, uint32_t(7)); }); }), TX(6254), Value(1.4)}; invoke(t99740, NM(113), SITE(65025), t99741, uint32_t(8)); }); });

(void)f7064(Value((-62.0)), Value(4.0), Value(76.0), p_49584);
for (Walk t99744(get(self, NM(221), SITE(65026))); t99744.next();) { const Value t99745 = listOf(t99744.now()); Value x_49591 = element(t99745, 0.0); Value y_49592 = element(t99745, 1.0); Value r_49593 = element(t99745, 2.0);
(void)f7064(x_49591, y_49592, r_49593, p_49584);
}
(void)({ const Value t99746 = p_49584; ({ const Value t99747[] = {S37_49585, Value(72.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6255), TX(6255), TX(6256)}), TX(6257)})}; invoke(t99746, NM(2583), SITE(65027), t99747, uint32_t(3)); }); });
(void)({ const Value t99748 = p_49584; ({ const Value t99749[] = {S37_49585, get(S37_49585, NM(24), SITE(65028)), get(S37_49585, NM(251), SITE(65029)), Value(73.0), Value(2.6), TX(6257)}; invoke(t99748, NM(1047), SITE(65030), t99749, uint32_t(6)); }); });
(void)({ const Value t99750 = p_49584; ({ const Value t99751[] = {S37_49585, Value(51.0), Value(13.0), TX(6255), made(SHAPE(1163), {G.TALL_156, TX(5826)})}; invoke(t99750, NM(2584), SITE(65031), t99751, uint32_t(5)); }); });
(void)({ const Value t99752 = p_49584; ({ const Value t99753[] = {add(TX(5386), get(S37_49585, NM(2585), SITE(65032))), Value((-62.0)), Value(34.0), Value(8.0), TX(6258)}; invoke(t99752, NM(109), SITE(65033), t99753, uint32_t(5)); }); });
for (Walk t99754(listed({listed({Value(0.0), TX(5345)}), listed({Value(1.0), TX(5343)}), listed({Value(5.0), TX(5388)})})); t99754.next();) { const Value t99755 = listOf(t99754.now()); Value i_49594 = element(t99755, 0.0); Value n3_49595 = element(t99755, 1.0);
(void)({ const Value t99756 = p_49584; ({ Arr* t99757 = array(4); spread(t99757, element(get(self, NM(221), SITE(65034)), i_49594)); t99757->push(Value((-120.0))); t99757->push(Value(120.0)); t99757->push(made(SHAPE(1195), {Value(4.0), n3_49595, TX(6255), TX(6259), Value(0.8), Value(7.6), Value(0.58)})); const Value t99757r = invoke(t99756, NM(93), SITE(65035), t99757->a, uint32_t(t99757->n)); keep(t99757); t99757r; }); });
}
(void)({ const Value t99758 = p_49584; ({ const Value t99759[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4039), TX(6260)}; invoke(t99758, NM(113), SITE(65036), t99759, uint32_t(7)); }); });
return undefined;
}
// pos 6329
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49682 = c[0]; Value r_49683 = c[1]; 
Value f3_49684 = ({ const Value t100057[] = {Value((num(r_49683) / num(get(S37_49682, NM(251), SITE(65220)))))}; call(G.clamp2_128, undefined, t100057, uint32_t(1)); }); const Value t100060 = listOf(({ const Value t100058 = self; ({ const Value t100059[] = {Value((-1.0)), f3_49684}; invoke(t100058, NM(794), SITE(65221), t100059, uint32_t(2)); }); })); Value x_49685 = element(t100060, 0.0); Value y_49686 = element(t100060, 1.0);
return listed({add(add(x_49685, Value((num(({ const Value t100061[] = {Value(20.0), Value(9.0), f3_49684}; call(G.mix_130, undefined, t100061, uint32_t(3)); })) / 2.0))), Value(3.0)), y_49686, Value(1.0), Value(0.0)});
}
// live 6333
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49687 = c[0]; Value S37_49688 = c[1]; Value D10_49689 = c[2]; Value v_49690 = c[3]; 
Value x_49691 = get(p_49687, NM(7), SITE(65222));
if (truthy(get(v_49690, NM(132), SITE(65223)))) {
{
(void)({ const double t100066 = Jmod(num(({ Value t100065 = ({ const Value t100062 = get(D10_49689, NM(549), SITE(65224)); truthy(t100062) ? t100062 : Value(0.0); }); add(t100065, Value(({ Value t100064 = ({ const Value t100063[] = {Value((num(get(v_49690, NM(1907), SITE(65225))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_128, undefined, t100063, uint32_t(3)); }); (num(t100064) * num(get(v_49690, NM(2481), SITE(65226)))); }))); })), 1.0); set(D10_49689, NM(549), Value(t100066), SITE(65227)); t100066; });
{ double i_49693 = 0.0;
for (; (i_49693 < 4.0); (i_49693 = (i_49693 + 1.0))) {
{
double f3_49694 = Jpow((num(({ double t100068 = i_49693; add(Value(t100068), get(D10_49689, NM(549), SITE(65228))); })) / 4.0), 2.0); double y_49695 = ((-32.0) + (122.0 * f3_49694)); double h4_49696 = (2.0 + (15.0 * f3_49694));
(void)({ const Value t100069 = p_49687; ({ const Value t100070[] = {Value(((-0.6) - (2.0 * f3_49694))), Value(y_49695), Value((1.2 + (4.0 * f3_49694))), Value(Jmin(h4_49696, (89.0 - y_49695))), TX(6306)}; invoke(t100069, NM(245), SITE(65229), t100070, uint32_t(5)); }); });
}
} }
(void)({ const Value t100071 = p_49687; ({ const Value t100072[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6298), TX(6302), Value(1.8)}; invoke(t100071, NM(307), SITE(65230), t100072, uint32_t(5)); }); });
(void)({ const Value t100073 = p_49687; ({ const Value t100074[] = {TX(6302), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t100073, NM(49), SITE(65231), t100074, uint32_t(6)); }); });
for (Walk t100075(listed({Value((-1.0)), Value(1.0)})); t100075.next();) { Value m3_49697 = t100075.now();
{
(void)({ const Value t100076 = p_49687; ({ const Value t100077[] = {Value(((num(m3_49697) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_49690, NM(153), SITE(65232)), NM(666), SITE(65233)), Value(0.05), 1) ? TX(6307) : TX(6302))}; invoke(t100076, NM(245), SITE(65234), t100077, uint32_t(5)); }); });
(void)({ const Value t100078 = p_49687; ({ const Value t100079[] = {Value(((num(m3_49697) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6302)}; invoke(t100078, NM(245), SITE(65235), t100079, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t100080[] = {Value(26.0), Value(function(w7089, "", 2, {v_49690, S37_49688, p_49687, self}, 2))}; call(G.rowOf_167, undefined, t100080, uint32_t(2)); });
Value b_49692 = (truthy(get(v_49690, NM(231), SITE(65238))) ? Value(1.0) : (truthy(get(v_49690, NM(132), SITE(65237))) ? ({ const Value t100081[] = {({ const Value t100082[] = {get(v_49690, NM(153), SITE(65236)), D10_49689}; call(G.press_150, undefined, t100082, uint32_t(2)); })}; call(G.clamp2_128, undefined, t100081, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t100083[] = {Value(14.0), Value(function(w7090, "", 2, {b_49692, p_49687, self}, 2))}; call(G.rowOf_167, undefined, t100083, uint32_t(2)); });
(void)({ const Value t100084 = p_49687; ({ const Value t100085[] = {get(v_49690, NM(2610), SITE(65239)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6308), TX(6309), made(SHAPE(1167), {Value(4.0), Value(60.0)})}; invoke(t100084, NM(2589), SITE(65240), t100085, uint32_t(7)); }); });
(void)({ const Value t100086 = p_49687; ({ const Value t100087[] = {get(v_49690, NM(1045), SITE(65241)), Value(30.0), Value((-69.0)), Value(27.0), TX(6308), TX(6309), made(SHAPE(1167), {Value(3.0), Value(58.0)})}; invoke(t100086, NM(2589), SITE(65242), t100087, uint32_t(7)); }); });
(void)({ const Value t100088 = p_49687; ({ const Value t100089[] = {get(v_49690, NM(2590), SITE(65243)), Value(75.0), Value((-60.0)), Value(8.4), TX(6303), made(SHAPE(1166), {Value(26.0)})}; invoke(t100088, NM(39), SITE(65244), t100089, uint32_t(6)); }); });
(void)({ const Value t100090 = p_49687; ({ const Value t100091[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6310), TX(6299), Value(1.2)}; invoke(t100090, NM(113), SITE(65245), t100091, uint32_t(8)); }); });
(void)({ const Value t100092 = p_49687; ({ const Value t100093[] = {get(v_49690, NM(38), SITE(65246)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t100094 = v_49690; ({ const Value t100095[] = {TX(6308), TX(6311)}; invoke(t100094, NM(269), SITE(65247), t100095, uint32_t(2)); }); }), TX(6305), made(SHAPE(1166), {Value(28.0)})}; invoke(t100092, NM(2589), SITE(65248), t100093, uint32_t(7)); }); });
return undefined;
}
// back 6467
Value w7107(const Call& c) { (void)c; Value self = c.self;    Value p_49750 = c[0]; Value S37_49751 = c[1]; 
(void)({ const Value t100234 = p_49750; ({ const Value t100235[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t100236 = p_49750; ({ const Value t100237[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100236, NM(601), SITE(65348), t100237, uint32_t(3)); }); }), TX(5671), Value(1.0)}; invoke(t100234, NM(307), SITE(65349), t100235, uint32_t(5)); }); });
(void)({ const Value t100238 = p_49750; ({ const Value t100239[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t100240 = p_49750; ({ const Value t100241[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6342), TX(6343)}; invoke(t100240, NM(618), SITE(65350), t100241, uint32_t(6)); }); }), TX(6344)}; invoke(t100238, NM(307), SITE(65351), t100239, uint32_t(4)); }); });
(void)({ const Value t100242 = p_49750; ({ const Value t100243[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5402), TX(6345), Value(1.4)}; invoke(t100242, NM(113), SITE(65352), t100243, uint32_t(8)); }); });
double n3_49752 = ({ Value t100244 = get(S37_49751, NM(251), SITE(65353)); (num(t100244) / num(get(S37_49751, NM(2605), SITE(65354)))); });
(void)({ const Value t100245 = p_49750; ({ const Value t100246[] = {({ const Value t100247 = self; ({ const Value t100248[] = {Value(({ Value t100249 = get(S37_49751, NM(24), SITE(65355)); (num(t100249) / num(get(S37_49751, NM(251), SITE(65356)))); }))}; invoke(t100247, NM(114), SITE(65357), t100248, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t100250 = self; ({ const Value t100251[] = {Value(({ Value t100252 = get(S37_49751, NM(24), SITE(65358)); (num(t100252) / num(get(S37_49751, NM(251), SITE(65359)))); }))}; invoke(t100250, NM(114), SITE(65360), t100251, uint32_t(1)); }); })))), Value(16.0), TX(6346)}; invoke(t100245, NM(245), SITE(65361), t100246, uint32_t(5)); }); });
{ double i_49754 = 0.0;
for (; (i_49754 <= (n3_49752 * 5.0)); (i_49754 = (i_49754 + 1.0))) {
{
double f3_49755 = ((i_49754 / n3_49752) / 5.0); bool b_49756 = (Jmod(i_49754, 5.0) == 0.0);
(void)({ const Value t100254 = p_49750; ({ const Value t100255[] = {TX(6347), Value((b_49756 ? 2.4 : 1.1)), ({ const Value t100256 = self; ({ const Value t100257[] = {Value(f3_49755)}; invoke(t100256, NM(114), SITE(65362), t100257, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t100258 = self; ({ const Value t100259[] = {Value(f3_49755)}; invoke(t100258, NM(114), SITE(65363), t100259, uint32_t(1)); }); }), Value((b_49756 ? (-25.0) : (-20.0)))}; invoke(t100254, NM(49), SITE(65364), t100255, uint32_t(6)); }); });
}
} }
Value e_49753 = ({ const Value t100260 = p_49750; ({ const Value t100261[] = {S37_49751, Value((264.0 / n3_49752)), Value(12.0), Value(1.02)}; invoke(t100260, NM(331), SITE(65365), t100261, uint32_t(4)); }); });
{ Value i_49757 = Value(0.0);
for (; less(i_49757, Value(n3_49752), 2); (void)(i_49757 = add(i_49757, e_49753))) {
(void)({ const Value t100263 = p_49750; ({ const Value t100264[] = {Value(({ double t100266 = ({ Value t100265 = i_49757; (num(t100265) * num(get(S37_49751, NM(2605), SITE(65366)))); }); (t100266 / num(get(S37_49751, NM(2585), SITE(65367)))); })), ({ const Value t100267 = self; ({ const Value t100268[] = {Value((num(i_49757) / n3_49752))}; invoke(t100267, NM(114), SITE(65368), t100268, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t100270 = ((264.0 / n3_49752) * num(e_49753)); (t100270 / num(lengthOf(Value(toStr(Value(({ Value t100269 = get(S37_49751, NM(251), SITE(65369)); (num(t100269) / num(get(S37_49751, NM(2585), SITE(65370)))); })))), SITE(65371)))); }) * 0.92))), (({ double t100272 = ({ Value t100271 = i_49757; (num(t100271) * num(get(S37_49751, NM(2605), SITE(65372)))); }); less(Value(t100272), get(S37_49751, NM(24), SITE(65373)), 3); }) ? TX(5267) : TX(6347)), made(SHAPE(1137), {Value(0.72), Value(0.12), Value(0.9), TX(91)})}; invoke(t100263, NM(2582), SITE(65374), t100264, uint32_t(6)); }); });
} }
(void)({ const Value t100273 = p_49750; ({ const Value t100274[] = {add(TX(6348), get(S37_49751, NM(2585), SITE(65375))), Value(0.0), Value(62.0), Value(7.4), TX(6349), made(SHAPE(1236), {TX(5716)})}; invoke(t100273, NM(109), SITE(65376), t100274, uint32_t(6)); }); });
(void)({ const Value t100275 = p_49750; ({ const Value t100276[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6350), TX(4232)}; invoke(t100275, NM(113), SITE(65377), t100276, uint32_t(7)); }); });
(void)({ const Value t100277 = p_49750; ({ const Value t100278[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6350), TX(4232)}; invoke(t100277, NM(113), SITE(65378), t100278, uint32_t(7)); }); });
return undefined;
}
// spoken 7135
Value w7166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50089 = c[0]; Value L3_50090 = c[1]; Value v_50091 = c[2]; 
double y_50092 = (num(get(L3_50090, NM(1949), SITE(66242))) - 21.0); const Value t101193 = listOf(get(self, NM(2603), SITE(66243))); Value g_50093 = element(t101193, 0.0); Value s2_50094 = element(t101193, 1.0); const Value t101194 = listOf(get(L3_50090, NM(2616), SITE(66244))); Value a2_50095 = element(t101194, 0.0); Value b_50096 = element(t101194, 1.0);
(void)({ const Value t101195 = TX(2506); set(x_50089, NM(1803), t101195, SITE(66245)); t101195; });
if (truthy(({ const Value t101196 = g_50093; !truthy(t101196) ? t101196 : b_50096; }))) {
{
(void)({ const Value t101199 = ({ const Value t101197[] = {({ const Value t101198[] = {Value((num(get(a2_50095, NM(158), SITE(66246))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_128, undefined, t101198, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t101197, uint32_t(2)); }); set(x_50089, NM(26), t101199, SITE(66247)); t101199; });
(void)({ const Value t101200 = get(G.C_30, NM(572), SITE(66248)); set(x_50089, NM(27), t101200, SITE(66249)); t101200; });
(void)({ const Value t101201 = TX(11); set(x_50089, NM(31), t101201, SITE(66250)); t101201; });
(void)({ const Value t101202 = x_50089; ({ const Value t101203[] = {Value(toStr(get(v_50091, NM(38), SITE(66251)))), Value((num(({ Value t101204 = get(a2_50095, NM(265), SITE(66252)); add(t101204, get(b_50096, NM(265), SITE(66253))); })) / 2.0)), Value((y_50092 + 4.0))}; invoke(t101202, NM(33), SITE(66254), t101203, uint32_t(3)); }); });
}
} else {
if (truthy(g_50093)) {
{
(void)({ const Value t101206 = ({ const Value t101205[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t101205, uint32_t(2)); }); set(x_50089, NM(26), t101206, SITE(66255)); t101206; });
(void)({ const Value t101207 = get(G.C_30, NM(572), SITE(66256)); set(x_50089, NM(27), t101207, SITE(66257)); t101207; });
(void)({ const Value t101208 = TX(13); set(x_50089, NM(31), t101208, SITE(66258)); t101208; });
(void)({ const Value t101209 = x_50089; ({ const Value t101210[] = {Value(toStr(get(v_50091, NM(38), SITE(66259)))), Value((({ Value t101211 = get(L3_50090, NM(613), SITE(66260)); (num(t101211) - num(get(L3_50090, NM(371), SITE(66261)))); }) + 2.0)), Value(y_50092)}; invoke(t101209, NM(33), SITE(66262), t101210, uint32_t(3)); }); });
}
}
}
if (truthy(s2_50094)) {
{
(void)({ const Value t101213 = ({ const Value t101212[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t101212, uint32_t(2)); }); set(x_50089, NM(26), t101213, SITE(66263)); t101213; });
(void)({ const Value t101214 = get(G.C_30, NM(280), SITE(66264)); set(x_50089, NM(27), t101214, SITE(66265)); t101214; });
(void)({ const Value t101215 = TX(9); set(x_50089, NM(31), t101215, SITE(66266)); t101215; });
double X_50097 = ({ Value t101217 = ({ Value t101216 = get(L3_50090, NM(613), SITE(66267)); add(t101216, get(L3_50090, NM(371), SITE(66268))); }); (num(t101217) - (truthy(get(self, NM(34), SITE(66269))) ? 0.0 : 7.0)); });
(void)({ const Value t101218 = x_50089; ({ const Value t101219[] = {get(v_50091, NM(2590), SITE(66270)), Value(X_50097), Value(y_50092)}; invoke(t101218, NM(33), SITE(66271), t101219, uint32_t(3)); }); });
(void)({ Value t101221 = get(v_50091, NM(1045), SITE(66272)); Value t101222 = ({ const Value t101220[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t101220, uint32_t(2)); }); f4(x_50089, t101221, Value(X_50097), Value((y_50092 - 11.0)), t101222, get(G.C_30, NM(39), SITE(66273)), undefined); });
}
}
(void)({ const Value t101223 = TX(13); set(x_50089, NM(31), t101223, SITE(66274)); t101223; });
return undefined;
}
// angle 7977
Value w7276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50527 = c[0]; Value v_50528 = c[1]; 
double e_50529 = (({ Value t101997 = get(c2_50527, NM(609), SITE(67020)); (num(t101997) - num(get(c2_50527, NM(608), SITE(67021)))); }) * 0.014);
(void)(v_50528 = ({ const Value t101998[] = {v_50528, Value((num(get(c2_50527, NM(608), SITE(67022))) - e_50529)), add(get(c2_50527, NM(609), SITE(67023)), Value(e_50529))}; call(G.clamp3_180, undefined, t101998, uint32_t(3)); }));
if (truthy(get(c2_50527, NM(361), SITE(67024)))) {
{
Value b_50530 = get(c2_50527, NM(361), SITE(67025));
{ double i_50531 = 1.0;
for (; ({ double t102000 = i_50531; less(Value(t102000), lengthOf(b_50530, SITE(67026)), 0); }); (i_50531 = (i_50531 + 1.0))) {
if ((({ Value t102001 = v_50528; less(t102001, element(element(b_50530, i_50531), 0.0), 2); }) || ({ double t102002 = i_50531; (t102002 == (num(lengthOf(b_50530, SITE(67027))) - 1.0)); }))) {
return ({ const Value t102003[] = {({ const Value t102004[] = {element(element(b_50530, (i_50531 - 1.0)), 1.0), element(element(b_50530, i_50531), 1.0), Value(({ double t102007 = ({ Value t102005 = v_50528; (num(t102005) - num(element(element(b_50530, (i_50531 - 1.0)), 0.0))); }); (t102007 / ({ Value t102006 = element(element(b_50530, i_50531), 0.0); (num(t102006) - num(element(element(b_50530, (i_50531 - 1.0)), 0.0))); })); }))}; call(G.mix2_181, undefined, t102004, uint32_t(3)); })}; call(G.rad_182, undefined, t102003, uint32_t(1)); });
}
} }
}
}
return ({ const Value t102008[] = {({ const Value t102009[] = {element(get(c2_50527, NM(126), SITE(67028)), 0.0), element(get(c2_50527, NM(126), SITE(67029)), 1.0), Value(({ double t102012 = ({ Value t102010 = v_50528; (num(t102010) - num(get(c2_50527, NM(608), SITE(67030)))); }); (t102012 / ({ Value t102011 = get(c2_50527, NM(609), SITE(67031)); (num(t102011) - num(get(c2_50527, NM(608), SITE(67032)))); })); }))}; call(G.mix2_181, undefined, t102009, uint32_t(3)); })}; call(G.rad_182, undefined, t102008, uint32_t(1)); });
}
// write 8139
Value w7295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50609 = c[0]; Value s2_50610 = c[1]; Value x_50611 = c[2]; Value y_50612 = c[3]; Value h4_50613 = c[4]; Value col_50614 = c[5]; Value st4_50615 = c[6]; 
if (({ double t102252 = (num(h4_50613) * num(get(p_50609, NM(2624), SITE(67247)))); (t102252 < (G.LEAST2_189 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t102253 = regex(TX(6496), ""); ({ const Value t102254[] = {s2_50610}; invoke(t102253, NM(231), SITE(67248), t102254, uint32_t(1)); }); }))) {
(void)({ const Value t102255 = p_50609; ({ const Value t102256[] = {s2_50610, x_50611, y_50612, h4_50613, col_50614, st4_50615}; invoke(t102255, NM(2582), SITE(67249), t102256, uint32_t(6)); }); });
} else {
(void)({ const Value t102257 = p_50609; ({ const Value t102258[] = {s2_50610, x_50611, y_50612, h4_50613, col_50614}; invoke(t102257, NM(2626), SITE(67250), t102258, uint32_t(5)); }); });
}
(void)({ const Value t102259 = get(self, NM(1234), SITE(67251)); ({ const Value t102260[] = {listed({get(self, NM(54), SITE(67252)), s2_50610, x_50611, y_50612, Value((num(h4_50613) * num(get(p_50609, NM(2624), SITE(67253)))))})}; invoke(t102259, NM(2), SITE(67254), t102260, uint32_t(1)); }); });
return Value(true);
}
// function 8492
Value w7334(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t102878 = self; ({ const Value t102879[] = {TX(6536)}; invoke(t102878, NM(2113), SITE(67863), t102879, uint32_t(1)); }); });
}
// function 8659
Value w7358(const Call& c) { (void)c;     Value q2_50914 = c[0]; 
return ({ const Value t103135 = global(NM(2668), SITE(68121)); ({ const Value t103136[] = {q2_50914}; invoke(t103135, NM(2669), SITE(68122), t103136, uint32_t(1)); }); });
}
// function 8896
Value w7395(const Call& c) { (void)c;      
Value g_51038 = ({ const Value t103430[] = {Value(8192.0)}; construct(global(NM(540), SITE(68331)), t103430, uint32_t(1)); });
double q2_51039 = 1234567.0;
{ double i_51040 = 0.0;
for (; (i_51040 < 8192.0); (i_51040 = (i_51040 + 1.0))) {
{
(void)(q2_51039 = double(i32((Jimul(({ double t103432 = q2_51039; double(i32(t103432) ^ i32(double(u32(q2_51039) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t103435 = i_51040; ({ const double t103434 = (double(u32(({ double t103433 = q2_51039; double(i32(t103433) ^ i32(double(u32(q2_51039) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_51038, Value(t103435), Value(t103434)); t103434; }); });
}
} }
return g_51038;
}
// open 9344
Value w7432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51244 = c[0]; Value X_51245 = c[1]; 
for (Walk t103882(get(K_51244, NM(218), SITE(68679))); t103882.next();) { Value i_51246 = t103882.now();
if ((equal(get(i_51246, NM(57), SITE(68686)), TX(41)) ? (std::fabs((num(X_51245) - num(get(i_51246, NM(78), SITE(68680))))) < 170.0) : ((((({ Value t103883 = get(i_51246, NM(76), SITE(68681)); !equal(t103883, ({ 0.0; undefined; })); }) && !equal(get(i_51246, NM(57), SITE(68682)), TX(208))) && !equal(get(i_51246, NM(57), SITE(68683)), TX(204))) && less(X_51245, Value((num(get(i_51246, NM(78), SITE(68684))) - 14.0)), 1)) && less(X_51245, add(get(i_51246, NM(76), SITE(68685)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// span2 10640
Value w7534(const Call& c) { (void)c;     Value L3_51736 = c[0]; Value v_51737 = c[1]; Value way3_51738 = c[2]; 
double a2_51739 = 9.0; double b_51740 = (-9.0);
for (Walk t104584(L3_51736); t104584.next();) { Value l_51741 = t104584.now();
{ double i_51742 = 0.0; double j_51743 = (num(lengthOf(l_51741, SITE(69218))) - 1.0);
for (; ({ double t104587 = i_51742; less(Value(t104587), lengthOf(l_51741, SITE(69219)), 0); }); (void)(j_51743 = ({ const double t104585 = i_51742; i_51742 = (t104585 + 1.0); t104585; }))) {
{
Value p_51744 = element(l_51741, j_51743); Value q2_51745 = element(l_51741, i_51742);
if (({ bool t104588 = less(element(p_51744, way3_51738), v_51737, 1); !(t104588 == less(element(q2_51745, way3_51738), v_51737, 1)); })) {
{
Value x_51746 = ({ Value t104593 = element(p_51744, (1.0 - num(way3_51738))); add(t104593, Value(({ double t104592 = ({ double t104590 = ({ Value t104589 = element(q2_51745, (1.0 - num(way3_51738))); (num(t104589) - num(element(p_51744, (1.0 - num(way3_51738))))); }); (t104590 * (num(v_51737) - num(element(p_51744, way3_51738)))); }); (t104592 / ({ Value t104591 = element(q2_51745, way3_51738); (num(t104591) - num(element(p_51744, way3_51738))); })); }))); });
(void)(a2_51739 = Jmin(a2_51739, num(x_51746)));
(void)(b_51740 = Jmax(b_51740, num(x_51746)));
}
}
}
} }
}
return (({ double t104594 = b_51740; (t104594 > a2_51739); }) ? listed({Value(a2_51739), Value(b_51740)}) : null);
}
// list 11992
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51947 = c[0]; Value b_51948 = c[1]; 
Value out10_51949 = Value(array()); Value w_51950 = get(self, NM(4), SITE(69473));
if (((({ Value t104899 = get(self, NM(126), SITE(69474)); !equal(t104899, ({ 0.0; undefined; })); }) && less(a2_51947, get(self, NM(126), SITE(69475)), 3)) && less(b_51948, get(self, NM(127), SITE(69476)), 2))) {
{
for (Walk t104900(get(self, NM(204), SITE(69477))); t104900.next();) { Value q2_51954 = t104900.now();
if ((less(({ Value t104902 = get(q2_51954, NM(78), SITE(69478)); add(t104902, ({ const Value t104901[] = {q2_51954}; call(G.wide_514, undefined, t104901, uint32_t(1)); })); }), a2_51947, 1) && less(Value(({ Value t104904 = get(q2_51954, NM(78), SITE(69479)); (num(t104904) - num(({ const Value t104903[] = {q2_51954}; call(G.wide_514, undefined, t104903, uint32_t(1)); }))); })), b_51948, 0))) {
(void)({ const Value t104905 = out10_51949; ({ const Value t104906[] = {q2_51954}; invoke(t104905, NM(2), SITE(69480), t104906, uint32_t(1)); }); });
}
}
return out10_51949;
}
}
double a0_51951 = (num(a2_51947) - 3000.0); Value b0_51952 = add(b_51948, Value(3000.0)); Value l_51953 = Value(array());
{ double i_51955 = std::floor(((a0_51951 - 12000.0) / G.CELL3_509));
for (; ({ double t104909 = i_51955; (t104909 <= ({ Value t104908 = add(b0_51952, Value(12000.0)); (num(t104908) / G.CELL3_509); })); }); (i_51955 = (i_51955 + 1.0))) {
{
Value q2_51956 = ({ const Value t104910 = self; ({ const Value t104911[] = {Value(i_51955)}; invoke(t104910, NM(1639), SITE(69481), t104911, uint32_t(1)); }); });
if (truthy(({ const Value t104917 = ({ const Value t104914 = q2_51956; !truthy(t104914) ? t104914 : Value(less(({ Value t104913 = get(q2_51956, NM(78), SITE(69482)); add(t104913, ({ const Value t104912[] = {q2_51956}; call(G.wide_514, undefined, t104912, uint32_t(1)); })); }), Value(a0_51951), 1)); }); !truthy(t104917) ? t104917 : Value(less(Value(({ Value t104916 = get(q2_51956, NM(78), SITE(69483)); (num(t104916) - num(({ const Value t104915[] = {q2_51956}; call(G.wide_514, undefined, t104915, uint32_t(1)); }))); })), b0_51952, 0)); }))) {
(void)({ const Value t104918 = l_51953; ({ const Value t104919[] = {q2_51956}; invoke(t104918, NM(2), SITE(69484), t104919, uint32_t(1)); }); });
}
}
} }
for (Walk t104920(({ const Value t104921 = w_51950; ({ const Value t104922[] = {Value((a0_51951 - 700.0)), add(b0_51952, Value(700.0)), TX(204)}; invoke(t104921, NM(75), SITE(69485), t104922, uint32_t(3)); }); })); t104920.next();) { Value i_51957 = t104920.now();
if ((equal(get(i_51957, NM(116), SITE(69486)), TX(213)) && !truthy(get(get(w_51950, NM(79), SITE(69487)), NM(996), SITE(69488))))) {
{
Value q2_51958 = ({ const Value t104923 = self; ({ const Value t104924[] = {i_51957}; invoke(t104923, NM(2726), SITE(69489), t104924, uint32_t(1)); }); });
if (truthy(q2_51958)) {
(void)({ const Value t104925 = l_51953; ({ const Value t104926[] = {q2_51958}; invoke(t104925, NM(2), SITE(69490), t104926, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t104927 = l_51953; ({ const Value t104928[] = {Value(function(w7593, "", 2, {}, 2))}; invoke(t104927, NM(68), SITE(69491), t104928, uint32_t(1)); }); });
(void)({ const Value t104933 = ({ const Value t104931 = ({ const Value t104929 = l_51953; ({ const Value t104930[] = {Value(function(w7594, "", 2, {l_51953}, 2))}; invoke(t104929, NM(53), SITE(69492), t104930, uint32_t(1)); }); }); ({ const Value t104932[] = {Value(function(w7596, "", 2, {}, 2))}; invoke(t104931, NM(68), SITE(69493), t104932, uint32_t(1)); }); }); set(self, NM(204), t104933, SITE(69494)); t104933; });
(void)({ const double t104934 = a0_51951; set(self, NM(126), Value(t104934), SITE(69495)); t104934; });
(void)({ const Value t104935 = b0_51952; set(self, NM(127), t104935, SITE(69496)); t104935; });
return ({ const Value t104936 = self; ({ const Value t104937[] = {a2_51947, b_51948}; invoke(t104936, NM(75), SITE(69497), t104937, uint32_t(2)); }); });
}
// westerlight 12615
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value K_52216 = c[0]; Value i_52217 = c[1]; Value T5_52218 = c[2]; 
const Value t105652 = K_52216; needObject(t105652); Value c2_52219 = get(t105652, NM(160), SITE(69994)); Value L3_52220 = get(t105652, NM(192), SITE(69995)); Value m3_52221 = get(T5_52218, NM(265), SITE(69996)); Value y_52222 = ({ const Value t105653 = K_52216; ({ const Value t105654[] = {Value(5.5), get(i_52217, NM(139), SITE(69997))}; invoke(t105653, NM(324), SITE(69998), t105654, uint32_t(2)); }); }); Value P15_52223 = ({ const Value t105655[] = {K_52216, get(T5_52218, NM(114), SITE(69999)), y_52222, m3_52221, get(T5_52218, NM(49), SITE(70000))}; call(G.pen_531, undefined, t105655, uint32_t(5)); });
(void)({ const double t105656 = 0.8; set(get(K_52216, NM(160), SITE(70001)), NM(183), Value(t105656), SITE(70002)); t105656; });
(void)({ const Value t105657 = P15_52223; ({ const Value t105658[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T5_52218, NM(1327), SITE(70003))}; invoke(t105657, NM(275), SITE(70004), t105658, uint32_t(2)); }); });
for (Walk t105659(listed({Value((-29.0)), Value(17.0)})); t105659.next();) { Value a2_52226 = t105659.now();
{
(void)({ const Value t105660 = P15_52223; ({ const Value t105661[] = {a2_52226, Value(0.0), Value(12.0), Value(4.0), ({ const Value t105662 = T5_52218; ({ const Value t105663[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t105662, NM(270), SITE(70005), t105663, uint32_t(1)); }); })}; invoke(t105660, NM(113), SITE(70006), t105661, uint32_t(5)); }); });
(void)({ const Value t105664 = P15_52223; ({ const Value t105665[] = {listed({listed({Value((num(a2_52226) - 0.6)), Value(4.0)}), listed({add(a2_52226, Value(2.6)), Value(8.4)}), listed({add(a2_52226, Value(9.4)), Value(8.4)}), listed({add(a2_52226, Value(12.6)), Value(4.0)})}), ({ const Value t105666 = T5_52218; ({ const Value t105667[] = {(less(get(K_52216, NM(358), SITE(70007)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t105666, NM(270), SITE(70008), t105667, uint32_t(1)); }); })}; invoke(t105664, NM(275), SITE(70009), t105665, uint32_t(2)); }); });
}
}
double H6_52224 = 34.0;
{ double e_52228 = 0.0;
for (; (e_52228 < 7.0); (e_52228 = (e_52228 + 1.0))) {
{
double b_52229 = ((e_52228 * H6_52224) / 7.0); double q2_52230 = (((e_52228 + 1.0) * H6_52224) / 7.0);
(void)({ const Value t105669 = P15_52223; ({ const Value t105670[] = {listed({listed({Value((-num(f7631(b_52229, H6_52224)))), Value(b_52229)}), listed({Value((-num(f7631(q2_52230, H6_52224)))), Value(q2_52230)}), listed({f7631(q2_52230, H6_52224), Value(q2_52230)}), listed({f7631(b_52229, H6_52224), Value(b_52229)})}), ({ const Value t105671 = T5_52218; ({ const Value t105672[] = {(truthy(double(i32(e_52228) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t105671, NM(270), SITE(70010), t105672, uint32_t(1)); }); }), Value(false)}; invoke(t105669, NM(275), SITE(70011), t105670, uint32_t(3)); }); });
}
} }
(void)({ const Value t105673 = P15_52223; ({ const Value t105674[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_52224)}), listed({Value(2.5), Value(H6_52224)}), listed({Value(4.2), Value(0.0)})})}), get(T5_52218, NM(49), SITE(70012)), Value(0.8)}; invoke(t105673, NM(276), SITE(70013), t105674, uint32_t(3)); }); });
(void)({ const Value t105675 = P15_52223; ({ const Value t105676[] = {Value((-3.4)), Value(H6_52224), Value(6.8), Value(0.8), ({ const Value t105677 = T5_52218; ({ const Value t105678[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105677, NM(270), SITE(70014), t105678, uint32_t(1)); }); })}; invoke(t105675, NM(113), SITE(70015), t105676, uint32_t(5)); }); });
(void)({ const Value t105679 = P15_52223; ({ const Value t105680[] = {Value((-1.8)), Value((H6_52224 + 0.8)), Value(3.6), Value(3.2), ({ const Value t105681 = K_52216; ({ const Value t105682[] = {({ const Value t105683 = K_52216; ({ const Value t105684[] = {({ const Value t105685 = L3_52220; ({ const Value t105686[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t105685, NM(297), SITE(70016), t105686, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t105687 = L3_52220; ({ const Value t105688[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105687, NM(132), SITE(70017), t105688, uint32_t(4)); }); })}; invoke(t105683, NM(264), SITE(70018), t105684, uint32_t(3)); }); })}; invoke(t105681, NM(263), SITE(70019), t105682, uint32_t(1)); }); })}; invoke(t105679, NM(113), SITE(70020), t105680, uint32_t(5)); }); });
(void)({ const Value t105689 = P15_52223; ({ const Value t105690[] = {listed({listed({Value((-2.1)), Value((H6_52224 + 4.0))}), listed({Value(0.0), Value((H6_52224 + 6.4))}), listed({Value(2.1), Value((H6_52224 + 4.0))})}), ({ const Value t105691 = T5_52218; ({ const Value t105692[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105691, NM(270), SITE(70021), t105692, uint32_t(1)); }); })}; invoke(t105689, NM(275), SITE(70022), t105690, uint32_t(2)); }); });
if (less(get(L3_52220, NM(224), SITE(70023)), Value(0.01), 1)) {
{
double t_52231 = Jmod(num(get(K_52216, NM(154), SITE(70024))), 3.0); double on13_52232 = ((t_52231 < 1.0) ? 1.0 : 0.12); Value yy_52233 = ({ const Value t105693 = P15_52223; ({ const Value t105694[] = {Value((H6_52224 + 2.4))}; invoke(t105693, NM(271), SITE(70025), t105694, uint32_t(1)); }); }); Value g_52234 = ({ const Value t105695 = c2_52219; ({ const Value t105696[] = {get(T5_52218, NM(114), SITE(70026)), yy_52233, Value(0.0), get(T5_52218, NM(114), SITE(70027)), yy_52233, Value(30.0)}; invoke(t105695, NM(44), SITE(70028), t105696, uint32_t(6)); }); });
(void)({ const Value t105697 = g_52234; ({ const Value t105698[] = {Value(0.0), ({ const Value t105699 = K_52216; ({ const Value t105700[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t105701 = L3_52220; ({ const Value t105702[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105701, NM(132), SITE(70029), t105702, uint32_t(4)); }); }))) * on13_52232))}; invoke(t105699, NM(263), SITE(70030), t105700, uint32_t(2)); }); })}; invoke(t105697, NM(45), SITE(70031), t105698, uint32_t(2)); }); });
(void)({ const Value t105703 = g_52234; ({ const Value t105704[] = {Value(1.0), ({ const Value t105705 = K_52216; ({ const Value t105706[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t105705, NM(263), SITE(70032), t105706, uint32_t(2)); }); })}; invoke(t105703, NM(45), SITE(70033), t105704, uint32_t(2)); }); });
(void)({ const Value t105707 = g_52234; set(c2_52219, NM(27), t105707, SITE(70034)); t105707; });
(void)({ const Value t105708 = c2_52219; ({ const Value t105709[] = {Value((num(get(T5_52218, NM(114), SITE(70035))) - 30.0)), Value((num(yy_52233) - 30.0)), Value(60.0), Value(60.0)}; invoke(t105708, NM(46), SITE(70036), t105709, uint32_t(4)); }); });
}
}
return undefined;
}
// hi 12688
Value f7649(double X_52329, Value dx_52284, Value i0_52281, Value N8_52282, Value Y_52286) { Globals& G = *now_; 
Value u_52330 = ({ const Value t105937[] = {Value(((X_52329 / num(dx_52284)) - num(i0_52281))), Value(0.0), Value((num(N8_52282) - 1.001))}; call(G.clamp4_256, undefined, t105937, uint32_t(3)); }); double j_52331 = double(i32(num(u_52330)) | i32(0.0));
return ({ const Value t105938[] = {element(Y_52286, j_52331), element(Y_52286, (j_52331 + 1.0)), Value((num(u_52330) - j_52331))}; call(G.mix3_257, undefined, t105938, uint32_t(3)); });
}
// people 13521
Value w7721(const Call& c) { (void)c;     Value K_52677 = c[0]; Value i_52678 = c[1]; Value z_52679 = c[2]; Value l_52680 = c[3]; 
if (less(get(get(K_52677, NM(192), SITE(70657)), NM(378), SITE(70658)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t106705(l_52680); t106705.next();) { const Value t106706 = listOf(t106705.now()); Value a2_52681 = element(t106706, 0.0); Value o_52682 = element(t106706, 1.0); Value t106707 = element(t106706, 2.0); if (t106707.undef()) t106707 = Value(0.0); Value e_52683 = t106707;
(void)({ const Value t106708 = K_52677; ({ const Value t106709[] = {add(get(i_52678, NM(78), SITE(70659)), a2_52681), z_52679, ({ Obj* t106710 = object(3); copyInto(t106710, ({ const Value t106711 = K_52677; ({ const Value t106712[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t106713 = get(i_52678, NM(137), SITE(70660)); add(t106713, Value((num(a2_52681) * 7.0))); }))) | i32(0.0))), e_52683))) & i32(4095.0)))}; invoke(t106711, NM(379), SITE(70661), t106712, uint32_t(1)); }); })); t106710->put(NM(145), Value((truthy(double(i32(num(a2_52681)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t106710, o_52682); Value{t106710}; })}; invoke(t106708, NM(157), SITE(70662), t106709, uint32_t(3)); }); });
}
return undefined;
}
// roof 14214
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_53113 = c[0]; Value i_53114 = c[1]; Value B13_53115 = c[2]; Value T5_53116 = c[3]; Value box10_53117 = c[4]; 
Value W9_53118 = G.FLYING_626; Value P15_53119 = get(T5_53116, NM(794), SITE(71409)); Value l_53120 = ({ const Value t107864 = ({ Arr* t107859 = array(2); spread(t107859, ({ const Value t107862 = ({ const Value t107861 = ({ const Value t107860 = get(W9_53118, NM(227), SITE(71410)); invoke(t107860, NM(232), SITE(71411), nullptr, uint32_t(0)); }); invoke(t107861, NM(222), SITE(71412), nullptr, uint32_t(0)); }); ({ const Value t107863[] = {Value(function(w7818, "", 1, {}, 2))}; invoke(t107862, NM(16), SITE(71413), t107863, uint32_t(1)); }); })); spread(t107859, get(W9_53118, NM(227), SITE(71414))); Value{t107859}; }); ({ const Value t107865[] = {Value(function(w7819, "", 1, {box10_53117, W9_53118}, 2))}; invoke(t107864, NM(16), SITE(71415), t107865, uint32_t(1)); }); }); Value N8_53121 = lengthOf(l_53120, SITE(71416)); const Value t107866 = K_53113; needObject(t107866); Value c2_53122 = get(t107866, NM(160), SITE(71417));

(void)f7820(1.0, ({ const Value t107867[] = {K_53113, P15_53119, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below_670, undefined, t107867, uint32_t(3)); }), c2_53122, l_53120);
if (({ Value t107868 = element(element(l_53120, 5.0), 2.0); less(t107868, element(element(l_53120, 0.0), 2.0), 1); })) {
(void)f7820(2.0, ({ const Value t107869 = K_53113; ({ const Value t107870[] = {({ const Value t107871[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_53119, undefined, t107871, uint32_t(1)); })}; invoke(t107869, NM(263), SITE(71418), t107870, uint32_t(1)); }); }), c2_53122, l_53120);
}
(void)f7822(1.0, 2.0, ({ const Value t107872 = K_53113; ({ const Value t107873[] = {({ const Value t107874[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_53119, undefined, t107874, uint32_t(1)); })}; invoke(t107872, NM(263), SITE(71419), t107873, uint32_t(1)); }); }), c2_53122, N8_53121, l_53120);
(void)f7822(3.0, 4.0, ({ const Value t107875[] = {K_53113, T5_53116, get(T5_53116, NM(1011), SITE(71420)), Value(0.95)}; call(G.glow_668, undefined, t107875, uint32_t(4)); }), c2_53122, N8_53121, l_53120);
Value y02_53125 = ({ const Value t107876 = W9_53118; ({ const Value t107877[] = {Value(7.2)}; invoke(t107876, NM(203), SITE(71421), t107877, uint32_t(1)); }); });
if (less(get(get(K_53113, NM(192), SITE(71422)), NM(224), SITE(71423)), Value(0.3), 0)) {
(void)({ const Value t107878[] = {B13_53115, TX(138), Value(0.0), add(add(y02_53125, get(W9_53118, NM(153), SITE(71424))), Value(0.06)), Value(0.78), ({ const Value t107879 = K_53113; ({ const Value t107880[] = {({ const Value t107881[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_53119, undefined, t107881, uint32_t(1)); })}; invoke(t107879, NM(263), SITE(71425), t107880, uint32_t(1)); }); })}; call(G.edged_659, undefined, t107878, uint32_t(6)); });
}
(void)({ const Value t107882[] = {K_53113, B13_53115, T5_53116, TX(138), Value(0.0), add(add(y02_53125, get(W9_53118, NM(153), SITE(71426))), Value(0.06)), Value(0.78), ({ const Value t107883 = get(T5_53116, NM(1011), SITE(71427)); ({ const Value t107884[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t107883, NM(16), SITE(71428), t107884, uint32_t(1)); }); })}; call(G.word_667, undefined, t107882, uint32_t(8)); });
for (Walk t107885(listed({Value((-2.4)), Value(2.4)})); t107885.next();) { Value x_53142 = t107885.now();
(void)({ const Value t107886 = B13_53115; ({ const Value t107887[] = {x_53142, add(y02_53125, get(W9_53118, NM(153), SITE(71429))), Value(0.05), Value(0.3), ({ const Value t107888[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_53119, undefined, t107888, uint32_t(1)); }), Value(false)}; invoke(t107886, NM(245), SITE(71430), t107887, uint32_t(6)); }); });
}
return undefined;
}
// football 15664
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value K_53825 = c[0]; Value q2_53826 = c[1]; Value T5_53827 = c[2]; 
const Value t109830 = K_53825; needObject(t109830); Value c2_53828 = get(t109830, NM(160), SITE(72747));
{ double j_53832 = 0.0;
for (; (j_53832 < 7.0); (j_53832 = (j_53832 + 1.0))) {
{
Value a2_53833 = ({ const Value t109832[] = {K_53825, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t109833 = T5_53827; ({ const Value t109834[] = {Value(j_53832)}; invoke(t109833, NM(158), SITE(72748), t109834, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t109835 = T5_53827; ({ const Value t109836[] = {Value((j_53832 + 9.0))}; invoke(t109835, NM(158), SITE(72749), t109836, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t109832, uint32_t(5)); });
(void)({ const Value t109837 = K_53825; ({ const Value t109838[] = {({ Value t109840 = ({ Value t109839 = get(q2_53826, NM(78), SITE(72750)); add(t109839, Value(((j_53832 - 3.0) * 5.0))); }); add(t109840, get(a2_53833, NM(7), SITE(72751))); }), get(q2_53826, NM(139), SITE(72752)), ({ const Value t109841[] = {K_53825, ({ Value t109842 = get(q2_53826, NM(141), SITE(72753)); add(t109842, Value(j_53832)); }), made(SHAPE(1314), {Value((num(get(a2_53833, NM(111), SITE(72754))) * 6.0)), get(a2_53833, NM(145), SITE(72755)), (truthy(double(i32(j_53832) & i32(1.0))) ? TX(6660) : TX(6661)), Value(0.72)})}; call(G.kid_694, undefined, t109841, uint32_t(3)); })}; invoke(t109837, NM(157), SITE(72756), t109838, uint32_t(3)); }); });
}
} }
double u_53829 = Jmod((num(get(K_53825, NM(154), SITE(72757))) * 0.35), 1.0); const Value t109846 = listOf(({ const Value t109843 = T5_53827; ({ const Value t109844[] = {({ Value t109845 = get(q2_53826, NM(78), SITE(72758)); add(t109845, Value((std::sin((num(get(K_53825, NM(154), SITE(72759))) * 0.5)) * 13.0))); })}; invoke(t109843, NM(54), SITE(72760), t109844, uint32_t(1)); }); })); Value x_53830 = element(t109846, 0.0); Value y_53831 = element(t109846, 1.0);
(void)({ const Value t109849 = ({ const Value t109847 = T5_53827; ({ const Value t109848[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t109847, NM(182), SITE(72761), t109848, uint32_t(1)); }); }); set(c2_53828, NM(27), t109849, SITE(72762)); t109849; });
(void)({ const Value t109850 = c2_53828; invoke(t109850, NM(180), SITE(72763), nullptr, uint32_t(0)); });
(void)({ const Value t109851 = c2_53828; ({ const Value t109852[] = {x_53830, Value((num(y_53831) - ((0.12 + ((2.2 * u_53829) * (1.0 - u_53829))) * num(get(T5_53827, NM(265), SITE(72764)))))), Value(Jmax(1.0, (0.13 * num(get(T5_53827, NM(265), SITE(72765)))))), Value(0.0), Value(G.TAU11_676)}; invoke(t109851, NM(196), SITE(72766), t109852, uint32_t(5)); }); });
(void)({ const Value t109853 = c2_53828; invoke(t109853, NM(182), SITE(72767), nullptr, uint32_t(0)); });
for (Walk t109854(listed({Value((-20.0)), Value(20.0)})); t109854.next();) { Value e_53834 = t109854.now();
{
const Value t109857 = listOf(({ const Value t109855 = T5_53827; ({ const Value t109856[] = {add(get(q2_53826, NM(78), SITE(72768)), e_53834)}; invoke(t109855, NM(54), SITE(72769), t109856, uint32_t(1)); }); })); Value gx_53835 = element(t109857, 0.0); Value gy_53836 = element(t109857, 1.0);
(void)({ const Value t109860 = ({ const Value t109858 = T5_53827; ({ const Value t109859[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t109858, NM(182), SITE(72770), t109859, uint32_t(1)); }); }); set(c2_53828, NM(179), t109860, SITE(72771)); t109860; });
(void)({ const double t109861 = 1.0; set(c2_53828, NM(183), Value(t109861), SITE(72772)); t109861; });
(void)({ const Value t109862 = c2_53828; invoke(t109862, NM(180), SITE(72773), nullptr, uint32_t(0)); });
(void)({ const Value t109863 = c2_53828; ({ const Value t109864[] = {gx_53835, gy_53836}; invoke(t109863, NM(187), SITE(72774), t109864, uint32_t(2)); }); });
(void)({ const Value t109865 = c2_53828; ({ const Value t109866[] = {gx_53835, Value((num(gy_53836) - (2.0 * num(get(T5_53827, NM(265), SITE(72775))))))}; invoke(t109865, NM(186), SITE(72776), t109866, uint32_t(2)); }); });
(void)({ const Value t109867 = c2_53828; ({ const Value t109868[] = {add(gx_53835, Value(((Jsign(num(e_53834)) * 1.2) * num(get(T5_53827, NM(265), SITE(72777)))))), gy_53836}; invoke(t109867, NM(186), SITE(72778), t109868, uint32_t(2)); }); });
(void)({ const Value t109869 = c2_53828; invoke(t109869, NM(184), SITE(72779), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16510
Value w7982(const Call& c) { (void)c;   const Value a2_54122 = c.fn->held_()[0]; const double d_54133 = num(c.fn->held_()[1]); const Value w_54123 = c.fn->held_()[2];  const Value t110966 = listOf(c[0]); Value b_54134 = element(t110966, 0.0); Value q2_54135 = element(t110966, 1.0); 
return listed({add(a2_54122, Value(((d_54133 * num(q2_54135)) * num(w_54123)))), b_54134});
}
// interchange 17483
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value K_54711 = c[0]; Value i_54712 = c[1]; Value T5_54713 = c[2]; 
Value P15_54714 = f139(K_54711, T5_54713, undefined); double D10_54715 = 8.4; double W9_54716 = 230.0;
if (truthy(get(get(K_54711, NM(152), SITE(74639)), NM(1379), SITE(74640)))) {
(void)({ const Value t112693 = P15_54714; ({ const Value t112694[] = {listed({listed({Value(((-W9_54716) - 136.0)), Value((-0.9))}), listed({Value((W9_54716 + 136.0)), Value((-0.9))}), listed({Value((W9_54716 + 136.0)), Value((-50.0))}), listed({Value(((-W9_54716) - 136.0)), Value((-50.0))})}), get(T5_54713, NM(1327), SITE(74641)), Value(false)}; invoke(t112693, NM(275), SITE(74642), t112694, uint32_t(3)); }); });
}
(void)({ const Value t112695 = P15_54714; ({ const Value t112696[] = {listed({listed({Value(((-W9_54716) - 130.0)), Value((-1.0))}), listed({Value((-W9_54716)), Value((D10_54715 - 1.6))}), listed({Value(W9_54716), Value((D10_54715 - 1.6))}), listed({Value((W9_54716 + 130.0)), Value((-1.0))})}), get(T5_54713, NM(1327), SITE(74643)), Value(false)}; invoke(t112695, NM(275), SITE(74644), t112696, uint32_t(3)); }); });
(void)({ const Value t112697 = P15_54714; ({ const Value t112698[] = {listed({listed({Value(((-W9_54716) - 130.0)), Value((-0.6))}), listed({Value((-W9_54716)), Value(D10_54715)}), listed({Value(W9_54716), Value(D10_54715)}), listed({Value((W9_54716 + 130.0)), Value((-0.6))}), listed({Value((W9_54716 + 130.0)), Value((-2.0))}), listed({Value(W9_54716), Value((D10_54715 - 1.7))}), listed({Value((-W9_54716)), Value((D10_54715 - 1.7))}), listed({Value(((-W9_54716) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t112697, NM(275), SITE(74645), t112698, uint32_t(2)); }); });
(void)({ const Value t112699 = P15_54714; ({ const Value t112700[] = {listed({listed({Value((-60.0)), Value((D10_54715 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D10_54715 - 1.6))})}), ({ const Value t112701 = K_54711; ({ const Value t112702[] = {({ const Value t112703 = K_54711; ({ const Value t112704[] = {({ const Value t112705 = K_54711; ({ const Value t112706[] = {get(i_54712, NM(139), SITE(74646))}; invoke(t112705, NM(313), SITE(74647), t112706, uint32_t(1)); }); }), get(get(K_54711, NM(192), SITE(74648)), NM(79), SITE(74649)), Value(0.45)}; invoke(t112703, NM(264), SITE(74650), t112704, uint32_t(3)); }); })}; invoke(t112701, NM(263), SITE(74651), t112702, uint32_t(1)); }); }), Value(false)}; invoke(t112699, NM(275), SITE(74652), t112700, uint32_t(3)); }); });
for (Walk t112707(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t112707.next();) { Value a2_54718 = t112707.now();
(void)({ const Value t112708 = P15_54714; ({ const Value t112709[] = {Value((num(a2_54718) - 1.0)), Value((-3.0)), Value(2.0), Value((D10_54715 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112708, NM(113), SITE(74653), t112709, uint32_t(5)); }); });
}
(void)({ const Value t112710 = P15_54714; ({ const Value t112711[] = {listed({listed({listed({Value((-W9_54716)), Value((D10_54715 + 1.0))}), listed({Value(W9_54716), Value((D10_54715 + 1.0))})})}), get(P15_54714, NM(269), SITE(74654)), Value(0.8)}; invoke(t112710, NM(276), SITE(74655), t112711, uint32_t(3)); }); });

{ double e_54720 = 0.0;
for (; (e_54720 < 13.0); (e_54720 = (e_54720 + 1.0))) {
{
double d_54721 = (truthy(double(i32(e_54720) & i32(1.0))) ? 1.0 : (-1.0)); Value x_54722 = ({ const Value t112713[] = {K_54711, Value(1300.0), Value(({ double t112715 = ((Jmod(e_54720, 4.0) == 1.0) ? 23.0 : 31.0); (t112715 + (2.0 * num(({ const Value t112714[] = {get(i_54712, NM(137), SITE(74656)), Value(e_54720)}; call(G.hash_260, undefined, t112714, uint32_t(2)); })))); })), ({ const Value t112716[] = {get(i_54712, NM(137), SITE(74657)), Value((e_54720 + 9.0))}; call(G.hash_260, undefined, t112716, uint32_t(2)); }), Value(d_54721)}; call(G.run_466, undefined, t112713, uint32_t(5)); });
if ((std::fabs(num(x_54722)) > (W9_54716 + 120.0))) {
continue;
}
bool lorry_54723 = (Jmod(e_54720, 4.0) == 1.0); double b_54724 = f8044(x_54722, D10_54715, W9_54716);
if (lorry_54723) {
{
(void)({ const Value t112717 = P15_54714; ({ const Value t112718[] = {Value((num(x_54722) - 6.0)), Value((b_54724 + 1.0)), Value(12.0), Value(2.9), ({ Value t112719 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112719, Jmod(double(i32(e_54720) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t112717, NM(113), SITE(74658), t112718, uint32_t(5)); }); });
(void)({ const Value t112720 = P15_54714; ({ const Value t112721[] = {((d_54721 > 0.0) ? add(x_54722, Value(6.4)) : Value((num(x_54722) - 8.6))), Value((b_54724 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t112720, NM(113), SITE(74659), t112721, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t112722 = P15_54714; ({ const Value t112723[] = {listed({listed({Value((num(x_54722) - 2.2)), Value((b_54724 + 0.3))}), listed({Value((num(x_54722) - 2.1)), Value((b_54724 + 0.9))}), listed({Value((num(x_54722) - 1.2)), Value((b_54724 + 1.45))}), listed({add(x_54722, Value(0.8)), Value((b_54724 + 1.45))}), listed({add(x_54722, Value(1.6)), Value((b_54724 + 0.95))}), listed({add(x_54722, Value(2.2)), Value((b_54724 + 0.8))}), listed({add(x_54722, Value(2.2)), Value((b_54724 + 0.3))})}), ({ Value t112724 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t112724, Jmod(e_54720, 4.0)); }), Value(less(get(T5_54713, NM(265), SITE(74660)), Value(1.4), 1))}; invoke(t112722, NM(275), SITE(74661), t112723, uint32_t(3)); }); });
}
}
(void)({ const Value t112725 = P15_54714; ({ const Value t112726[] = {add(x_54722, Value((d_54721 * (lorry_54723 ? 8.4 : 2.2)))), Value((b_54724 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t112725, NM(287), SITE(74662), t112726, uint32_t(6)); }); });
(void)({ const Value t112727 = P15_54714; ({ const Value t112728[] = {Value((num(x_54722) - (d_54721 * (lorry_54723 ? 6.0 : 2.2)))), Value((b_54724 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t112727, NM(287), SITE(74663), t112728, uint32_t(6)); }); });
}
} }
(void)({ const Value t112729 = P15_54714; ({ const Value t112730[] = {Value((-128.0)), Value(D10_54715), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t112729, NM(113), SITE(74664), t112730, uint32_t(5)); }); });
(void)({ const Value t112731 = P15_54714; ({ const Value t112732[] = {Value((-128.0)), Value((D10_54715 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t112731, NM(113), SITE(74665), t112732, uint32_t(5)); }); });
if (less(get(T5_54713, NM(265), SITE(74666)), Value(1.0), 1)) {
(void)({ const Value t112733 = P15_54714; ({ const Value t112734[] = {listed({listed({listed({Value((-126.0)), Value((D10_54715 + 6.6))}), listed({Value((-119.0)), Value((D10_54715 + 6.6))})}), listed({listed({Value((-126.0)), Value((D10_54715 + 5.4))}), listed({Value((-121.0)), Value((D10_54715 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t112733, NM(276), SITE(74667), t112734, uint32_t(3)); }); });
}
return undefined;
}
// saw 17996
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55056 = c[0]; Value r_55057 = c[1]; Value s2_55058 = c[2]; 
double n3_55059 = (4.0 + double(i32((num(({ const Value t113656[] = {Value(2.0)}; call(r_55057, undefined, t113656, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_55060 = 9.0; double a2_55061 = (((-n3_55059) * w_55060) / 2.0); Value q2_55062 = ({ Value t113658 = G.BRICKS_733; element(t113658, double(i32((num(({ const Value t113657[] = {Value(3.0)}; call(r_55057, undefined, t113657, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_55063 = 0.0;
for (; (e_55063 < n3_55059); (e_55063 = (e_55063 + 1.0))) {
{
(void)({ const Value t113660 = P15_55056; ({ const Value t113661[] = {listed({listed({Value((a2_55061 + (e_55063 * w_55060))), Value((-1.0))}), listed({Value((a2_55061 + (e_55063 * w_55060))), Value(11.0)}), listed({Value((a2_55061 + ((e_55063 + 1.0) * w_55060))), Value(7.0)}), listed({Value((a2_55061 + ((e_55063 + 1.0) * w_55060))), Value((-1.0))})}), q2_55062}; invoke(t113660, NM(275), SITE(75224), t113661, uint32_t(2)); }); });
(void)({ const Value t113662 = P15_55056; ({ const Value t113663[] = {Value(((a2_55061 + (e_55063 * w_55060)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_55058, Value(e_55063)), made(SHAPE(455), {Value(1.0)})}; invoke(t113662, NM(284), SITE(75225), t113663, uint32_t(10)); }); });
}
} }
if (less(({ const Value t113664[] = {Value(4.0)}; call(r_55057, undefined, t113664, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t113665 = P15_55056; ({ const Value t113666[] = {Value((a2_55061 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t113667[] = {Value(5.0)}; call(r_55057, undefined, t113667, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t113665, NM(285), SITE(75226), t113666, uint32_t(6)); }); });
if (less(({ const Value t113668[] = {Value(6.0)}; call(r_55057, undefined, t113668, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t113669 = P15_55056; ({ const Value t113670[] = {Value((a2_55061 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t113671[] = {Value(5.0)}; call(r_55057, undefined, t113671, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t113669, NM(290), SITE(75227), t113670, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 18166
Value w8124(const Call& c) { (void)c;   const Value barns_55221 = c.fn->held_()[0]; const Value gate3_55223 = c.fn->held_()[1]; const Value pane10_55222 = c.fn->held_()[2];  const Value t113972 = listOf(c[0]); Value a2_55224 = element(t113972, 0.0); Value w_55225 = element(t113972, 1.0); Value H6_55226 = element(t113972, 2.0); Value R5_55227 = element(t113972, 3.0); Value e_55228 = c[1]; 
if (truthy(({ const Value t113973 = e_55228; !truthy(t113973) ? t113973 : barns_55221; }))) {
{
(void)({ const Value t113974 = gate3_55223; ({ const Value t113975[] = {listed({add(a2_55224, Value((num(w_55225) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_55225) * 0.4))), Value(Jmin(3.6, (num(H6_55226) - 0.8)))})}; invoke(t113974, NM(2), SITE(75402), t113975, uint32_t(1)); }); });
if (less(w_55225, Value(10.0), 1)) {
(void)({ const Value t113976 = pane10_55222; ({ const Value t113977[] = {listed({add(a2_55224, Value((num(w_55225) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_55224, Value((num(w_55225) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t113976, NM(2), SITE(75403), t113977, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_55229 = Jmax(2.0, Jround((num(w_55225) / 2.9))); double d_55230 = (num(w_55225) / n3_55229); double q2_55231 = double(i32((n3_55229 / 2.0)) | i32(0.0));
{ double g_55232 = 0.0;
for (; (g_55232 < n3_55229); (g_55232 = (g_55232 + 1.0))) {
{
Value u_55233 = add(a2_55224, Value((d_55230 * (g_55232 + 0.5))));
if ((g_55232 == q2_55231)) {
(void)({ const Value t113979 = gate3_55223; ({ const Value t113980[] = {listed({Value((num(u_55233) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t113979, NM(2), SITE(75404), t113980, uint32_t(1)); }); });
} else {
(void)({ const Value t113981 = pane10_55222; ({ const Value t113982[] = {listed({Value((num(u_55233) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t113981, NM(2), SITE(75405), t113982, uint32_t(1)); }); });
}
{ double b_55234 = 3.5;
for (; less(Value((b_55234 + 1.6)), H6_55226, 0); (void)(b_55234 = (b_55234 + 2.8))) {
(void)({ const Value t113984 = pane10_55222; ({ const Value t113985[] = {listed({Value((num(u_55233) - 0.5)), Value(b_55234), Value(1.0), Value(1.2)})}; invoke(t113984, NM(2), SITE(75406), t113985, uint32_t(1)); }); });
} }
}
} }
if (less(R5_55227, Value(3.6), 1)) {
(void)({ const Value t113986 = pane10_55222; ({ const Value t113987[] = {listed({Value((num(add(a2_55224, Value((num(w_55225) / 2.0)))) - 0.5)), add(H6_55226, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t113986, NM(2), SITE(75407), t113987, uint32_t(1)); }); });
}
return undefined;
}
// dusk 18663
Value w8157(const Call& c) { (void)c;     Value e_55350 = c[0]; 
return Value(less(get(e_55350, NM(224), SITE(75586)), Value(0.25), 1));
}
// species 18783
Value w8164(const Call& c) { (void)c;     Value r_55357 = c[0]; 
return (less(r_55357, Value(0.4), 0) ? listed({TX(1857), Value(12.0), Value(18.0)}) : (less(r_55357, Value(0.75), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)})));
}
// thirst 21077
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value id_55963 = c[0]; Value doy_55964 = c[1]; 
Value l_55965 = element(G.LEVEL3_829, id_55963);
if (!truthy(l_55965)) {
return null;
}
double i_55966 = 0.0;
while ((({ double t115719 = i_55966; (t115719 < (num(lengthOf(l_55965, SITE(76478))) - 2.0)); }) && less(doy_55964, element(element(l_55965, (i_55966 + 1.0)), 0.0), 3))) {
(i_55966 = (i_55966 + 1.0));
}
Value a2_55967 = element(l_55965, i_55966); Value b_55968 = element(l_55965, (i_55966 + 1.0)); double t_55969 = Jmin(1.0, Jmax(0.0, ({ double t115721 = (num(doy_55964) - num(element(a2_55967, 0.0))); (t115721 / ({ Value t115720 = element(b_55968, 0.0); (num(t115720) - num(element(a2_55967, 0.0))); })); })));
return listed({({ const Value t115722[] = {element(a2_55967, 1.0), element(b_55968, 1.0), Value(t_55969)}; call(G.mix3_257, undefined, t115722, uint32_t(3)); }), ({ const Value t115723[] = {element(a2_55967, 2.0), element(b_55968, 2.0), Value(t_55969)}; call(G.mix3_257, undefined, t115723, uint32_t(3)); })});
}
// good 29375
Value w8554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56880 = c[0]; Value v_56881 = c[1]; Value here3_56882 = c[2]; Value k_56883 = c[3]; 
if (truthy(({ const Value t117580 = ({ const Value t117579 = ({ const Value t117578 = ({ const Value t117577 = get(here3_56882, NM(130), SITE(77640)); truthy(t117577) ? t117577 : get(here3_56882, NM(482), SITE(77641)); }); truthy(t117578) ? t117578 : Value(equal(get(here3_56882, NM(439), SITE(77642)), TX(61))); }); truthy(t117579) ? t117579 : Value(((!equal(k_56883, TX(634)) && !equal(k_56883, TX(636))) && equal(get(here3_56882, NM(439), SITE(77643)), TX(207)))); }); truthy(t117580) ? t117580 : Value(((equal(k_56883, TX(634)) || equal(k_56883, TX(636))) && !truthy(get(get(self, NM(562), SITE(77644)), NM(629), SITE(77645))))); }))) {
return Value(false);
}
for (Walk t117581(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t117581.next();) { Value a2_56884 = t117581.now();
{
Value c2_56885 = ({ const Value t117582 = get(get(self, NM(562), SITE(77646)), NM(111), SITE(77647)); ({ const Value t117583[] = {add(s2_56880, a2_56884)}; invoke(t117582, NM(54), SITE(77648), t117583, uint32_t(1)); }); });
if (truthy(({ const Value t117586 = ({ const Value t117584 = get(c2_56885, NM(130), SITE(77649)); truthy(t117584) ? t117584 : Value((equal(get(c2_56885, NM(439), SITE(77650)), TX(207)) && equal(k_56883, TX(638)))); }); truthy(t117586) ? t117586 : ({ const Value t117585 = get(c2_56885, NM(482), SITE(77651)); !truthy(t117585) ? t117585 : Value(equal(k_56883, TX(638))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 29419
Value w8560(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_56905 = c.fn->held_()[0]; const Value e_56904 = c.fn->held_()[1]; const Value S37_56903 = c.fn->held_()[2]; const Value name_56907 = c.fn->held_()[3]; Box* over23_56911 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_56912 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_56906 = num(c.fn->held_()[6]); const double wild3_56913 = num(c.fn->held_()[7]); const Value moto2_56910 = c.fn->held_()[8]; const bool law_56908 = truthy(c.fn->held_()[9]);  Value o2_56920 = c[0]; 
(void)({ const Value t117665 = self; ({ const Value t117666[] = {o2_56920, k0_56905, e_56904, S37_56903}; invoke(t117665, NM(1481), SITE(77715), t117666, uint32_t(4)); }); });
(void)({ const Value t117667 = name_56907; set(o2_56920, NM(765), t117667, SITE(77716)); t117667; });
(void)({ const Value t117668 = over23_56911->v; set(o2_56920, NM(511), t117668, SITE(77717)); t117668; });
(void)({ const Value t117669 = free4_56912->v; set(o2_56920, NM(499), t117669, SITE(77718)); t117669; });
(void)({ const double t117670 = cap4_56906; set(o2_56920, NM(109), Value(t117670), SITE(77719)); t117670; });
(void)({ const double t117671 = wild3_56913; set(o2_56920, NM(595), Value(t117671), SITE(77720)); t117671; });
(void)({ const bool t117672 = (!truthy(moto2_56910) && !law_56908); set(o2_56920, NM(2794), Value(t117672), SITE(77721)); t117672; });
return undefined;
}
// function 29522
Value w8566(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_56945 = c.fn->held_()[0];  Value o_56974 = c[0]; 
(void)({ const Value t117843 = self; ({ const Value t117844[] = {o_56974}; invoke(t117843, NM(814), SITE(77905), t117844, uint32_t(1)); }); });
(void)({ const Value t117845 = TX(637); set(o_56974, NM(765), t117845, SITE(77906)); t117845; });
(void)({ const bool t117846 = true; set(o_56974, NM(743), Value(t117846), SITE(77907)); t117846; });
(void)({ const Value t117847 = get(P15_56945, NM(743), SITE(77908)); set(o_56974, NM(1048), t117847, SITE(77909)); t117847; });
return undefined;
}
// function 29578
Value w8574(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_57002 = c[0]; 
return Value(({ Value t117933 = get(o_57002, NM(78), SITE(78018)); less(t117933, add(s2_56978, Value(200.0)), 1); }));
}
// keep 30123
Value w8633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57287 = c[0]; 
if (truthy(({ const Value t118674 = ({ const Value t118671 = ({ const Value t118669 = ({ const Value t118668 = ({ const Value t118667 = ({ const Value t118666 = ({ const bool t118665 = (!truthy(get(o_57287, NM(2076), SITE(78815))) || less(get(o_57287, NM(145), SITE(78816)), Value(0.0), 0)); t118665 ? Value(t118665) : get(o_57287, NM(553), SITE(78817)); }); truthy(t118666) ? t118666 : get(o_57287, NM(743), SITE(78818)); }); truthy(t118667) ? t118667 : get(o_57287, NM(2769), SITE(78819)); }); truthy(t118668) ? t118668 : get(o_57287, NM(1070), SITE(78820)); }); truthy(t118669) ? t118669 : get(o_57287, NM(169), SITE(78821)); }); truthy(t118671) ? t118671 : Value(({ Value t118670 = get(o_57287, NM(2536), SITE(78822)); !equal(t118670, ({ 0.0; undefined; })); })); }); truthy(t118674) ? t118674 : ({ const Value t118672 = get(self, NM(204), SITE(78823)); ({ const Value t118673[] = {o_57287}; invoke(t118672, NM(306), SITE(78824), t118673, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t118675 = get(self, NM(204), SITE(78825)); ({ const Value t118676[] = {o_57287}; invoke(t118675, NM(2), SITE(78826), t118676, uint32_t(1)); }); });
if (({ Value t118677 = lengthOf(get(self, NM(204), SITE(78827)), SITE(78828)); less(t118677, Value(G.MOST5_1121), 1); })) {
{
Value s2_57288 = get(get(self, NM(562), SITE(78829)), NM(78), SITE(78830));
Box* far7_57289 = box(Value(0.0));
(void)({ const Value t118678 = get(self, NM(204), SITE(78831)); ({ const Value t118679[] = {Value(function(w8634, "", 2, {s2_57288, Value(reinterpret_cast<uint64_t>(far7_57289), 0), self}, 2))}; invoke(t118678, NM(21), SITE(78832), t118679, uint32_t(1)); }); });
(void)({ const Value t118680 = get(self, NM(204), SITE(78833)); ({ const Value t118681[] = {far7_57289->v, Value(1.0)}; invoke(t118680, NM(344), SITE(78834), t118681, uint32_t(2)); }); });
}
}
return undefined;
}
// touch 31780
Value w8782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58143 = c[0]; 
return Value((num(add(({ Value t121011 = ({ const Value t121009[] = {o_58143}; call(G.halfOf_1136, undefined, t121009, uint32_t(1)); }); add(t121011, ({ const Value t121010[] = {self}; call(G.halfOf_1136, undefined, t121010, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// back_ 31810
Value w8788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58159 = c[0]; 
return ({ Value t121039 = ({ Value t121037 = ({ Value t121036 = get(self, NM(78), SITE(81191)); add(t121036, Value((num(({ Value t121035 = get(self, NM(59), SITE(81192)); add(t121035, get(o_58159, NM(59), SITE(81193))); })) / 2.0))); }); add(t121037, Value(G.CLEAR2_1169)); }); add(t121039, Value((truthy(({ const Value t121038[] = {o_58159}; call(G.two2_845, undefined, t121038, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// wait 33058
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value t_58567 = c[0]; 
return made(SHAPE(1440), {Value((0.03 * num(({ const Value t122553[] = {Value((num(t_58567) * 0.5))}; call(G.sin2_1192, undefined, t122553, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122554[] = {Value((num(t_58567) * 0.35))}; call(G.sin2_1192, undefined, t122554, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1206, Value((0.12 * num(({ const Value t122555[] = {Value((num(t_58567) * 0.4))}; call(G.sin2_1192, undefined, t122555, uint32_t(1)); }))))});
}
// work 33082
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value t_58584 = c[0]; 
return made(SHAPE(1441), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t122592[] = {Value((num(t_58584) * 4.0))}; call(G.sin2_1192, undefined, t122592, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t122593[] = {Value(((num(t_58584) * 4.0) + 0.5))}; call(G.sin2_1192, undefined, t122593, uint32_t(1)); })))))}), Value(0.3)});
}
// cuffed 33189
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value t_58653 = c[0]; 
return made(SHAPE(1464), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t122715[] = {t_58653}; call(G.sin2_1192, undefined, t122715, uint32_t(1)); })))))});
}
// M2 34390
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58821 = c[0]; 
return (G.DOM3_1224 ? ({ const Value t122991[] = {s2_58821}; construct(global(NM(397), SITE(83181)), t122991, uint32_t(1)); }) : s2_58821);
}
// out2 37227
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value v_58997 = c[0]; 
return Value((255.0 * num(({ const Value t123287[] = {Value((less(v_58997, Value(0.0031308), 2) ? (12.92 * num(v_58997)) : ((1.055 * Jpow(num(v_58997), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_256, undefined, t123287, uint32_t(1)); }))));
}
// inner 37560
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value d_59221 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t123727[] = {({ const Value t123728[] = {d_59221}; call(G.abs4_1340, undefined, t123728, uint32_t(1)); }), get(G.STOP_813, NM(534), SITE(83651)), add(get(G.STOP_813, NM(534), SITE(83652)), Value(30.0))}; call(G.ease_259, undefined, t123727, uint32_t(3)); })))));
}
// slope 37565
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value d_59228 = c[0]; Value u_59229 = c[1]; 
return Value(std::atan(({ Value t123749 = ({ const Value t123747[] = {add(d_59228, Value(0.5)), u_59229}; call(G.lat_1353, undefined, t123747, uint32_t(2)); }); (num(t123749) - num(({ const Value t123748[] = {Value((num(d_59228) - 0.5)), u_59229}; call(G.lat_1353, undefined, t123748, uint32_t(2)); }))); })));
}
// opens 37684
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value x_59252 = c[0]; Value len2_59253 = c[1]; Value mid5_59254 = c[2]; Value things21_59255 = c[3]; 
return Value(!truthy(get(({ Value t123786 = made(SHAPE(1491), {x_59252, get(G.YARD_1348, NM(1425), SITE(83679)), Value(0.0), len2_59253, Value(0.0), Value(1.8)}); Value t123787 = get(G.YARD_1348, NM(1006), SITE(83680)); f997(t123786, t123787, mid5_59254, ({ Arr* t123783 = array(2); spread(t123783, things21_59255); t123783->push(made(SHAPE(1490), {({ const Value t123784[] = {add(({ Value t123785 = add(x_59252, Value((num(len2_59253) / 2.0))); add(t123785, Value(G.KEEP3_1350)); }), Value(2.25)), get(G.YARD_1348, NM(1425), SITE(83681)), Value(4.5), Value(1.8)}; call(G.box3_1360, undefined, t123784, uint32_t(4)); })})); Value{t123783}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1002), SITE(83682))));
}
// laneZ 38869
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value d_59687 = c[0]; Value off3_59688 = c[1]; 
return Value((30.0 - num(({ const Value t125182[] = {d_59687, off3_59688}; call(G.lat_1353, undefined, t125182, uint32_t(2)); }))));
}
// function 39351
Value w9224(const Call& c) { (void)c;     Value g2_59849 = c[0]; 
return Value(equal(get(g2_59849, NM(549), SITE(84977)), TX(1264)));
}
// P8 43789
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value id_60166 = c[0]; Value r_60167 = c[1]; Value o_60168 = c[2]; Value play_60169 = c[3]; 
return ({ const Value t127008 = G.PLAYS_1491; ({ const Value t127009[] = {({ Obj* t127010 = object(4); t127010->put(NM(50), id_60166); t127010->put(NM(158), r_60167); copyInto(t127010, o_60168); t127010->put(NM(1037), play_60169); Value{t127010}; })}; invoke(t127008, NM(2), SITE(86105), t127009, uint32_t(1)); }); });
}
// snack 43890
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60178 = c[0]; 
Value L3_60179 = get(get(S37_60178, NM(577), SITE(86128)), NM(79), SITE(86129)); Value l_60180 = ({ Arr* t127033 = array(1); spread(t127033, G.FOOD_1500); Value{t127033}; });
if (less(get(get(S37_60178, NM(577), SITE(86130)), NM(135), SITE(86131)), Value(10.0), 0)) {
(void)({ const Value t127034 = l_60180; ({ const Value t127035[] = {Value(4.0), Value(1.0)}; invoke(t127034, NM(344), SITE(86132), t127035, uint32_t(2)); }); });
}
if ((equal(L3_60179, TX(36)) || equal(L3_60179, TX(43)))) {
(void)({ const Value t127036 = l_60180; ({ const Value t127037[] = {listed({TX(1007), TX(999)}), listed({TX(1025), TX(998)})}; invoke(t127036, NM(2), SITE(86133), t127037, uint32_t(2)); }); });
}
if (equal(L3_60179, TX(79))) {
(void)({ const Value t127038 = l_60180; ({ const Value t127039[] = {listed({TX(1156), TX(999)}), listed({TX(1013), TX(999)}), listed({TX(1163), TX(999)})}; invoke(t127038, NM(2), SITE(86134), t127039, uint32_t(3)); }); });
}
if (equal(L3_60179, TX(146))) {
(void)({ const Value t127040 = l_60180; ({ const Value t127041[] = {listed({TX(1156), TX(999)}), listed({TX(873), TX(1287)}), listed({TX(1163), TX(999)})}; invoke(t127040, NM(2), SITE(86135), t127041, uint32_t(3)); }); });
}
if (equal(L3_60179, TX(62))) {
(void)({ const Value t127042 = l_60180; ({ const Value t127043[] = {listed({TX(1013), TX(999)}), listed({TX(1163), TX(999)})}; invoke(t127042, NM(2), SITE(86136), t127043, uint32_t(2)); }); });
}
if (equal(L3_60179, TX(34))) {
(void)({ const Value t127044 = l_60180; ({ const Value t127045[] = {listed({TX(873), TX(1287)}), listed({TX(1163), TX(999)})}; invoke(t127044, NM(2), SITE(86137), t127045, uint32_t(2)); }); });
}
return ({ const Value t127046 = S37_60178; ({ const Value t127047[] = {l_60180}; invoke(t127046, NM(1063), SITE(86138), t127047, uint32_t(1)); }); });
}
// function 44744
static Sleeper g9369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60325 = c[0]; 
if (!truthy(get(S37_60325, NM(994), SITE(86976)))) {
co_return undefined;
}
Value k_60326 = ({ const Value t128235 = S37_60325; ({ const Value t128236[] = {({ const Value t128237 = S37_60325; ({ const Value t128238[] = {TX(1276), TX(1045), TX(1452)}; invoke(t128237, NM(1063), SITE(86977), t128238, uint32_t(3)); }); }), TX(13)}; invoke(t128235, NM(1064), SITE(86978), t128236, uint32_t(2)); }); }); Value m3_60327 = ({ const Value t128239 = S37_60325; ({ const Value t128240[] = {({ const Value t128241 = S37_60325; ({ const Value t128242[] = {TX(1219), TX(996), TX(40)}; invoke(t128241, NM(1063), SITE(86979), t128242, uint32_t(3)); }); }), TX(13)}; invoke(t128239, NM(1064), SITE(86980), t128240, uint32_t(2)); }); });
(void)({ const Value t128243 = m3_60327; const Value t128245 = get(t128243, NM(7), SITE(86981)); const double t128246 = (num(t128245) - 1.4); set(t128243, NM(7), Value(t128246), SITE(86982)); t128246; });
(void)({ const Value t128247 = S37_60325; ({ const Value t128248[] = {({ const Value t128249 = m3_60327; ({ const Value t128250[] = {Value((({ Value t128251 = get(get(S37_60325, NM(994), SITE(86983)), NM(7), SITE(86984)); (num(t128251) - (num(get(get(S37_60325, NM(994), SITE(86985)), NM(59), SITE(86986))) / 2.0)); }) - 1.6)), get(G.Z_1493, NM(218), SITE(86987))}; invoke(t128249, NM(1062), SITE(86988), t128250, uint32_t(2)); }); })}; invoke(t128247, NM(343), SITE(86989), t128248, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128252 = k_60326; ({ const Value t128253[] = {Value((({ Value t128254 = get(get(S37_60325, NM(994), SITE(86990)), NM(7), SITE(86991)); (num(t128254) - (num(get(get(S37_60325, NM(994), SITE(86992)), NM(59), SITE(86993))) / 2.0)); }) - 0.5)), get(G.Z_1493, NM(218), SITE(86994)), made(SHAPE(240), {Value(true)})}; invoke(t128252, NM(1062), SITE(86995), t128253, uint32_t(3)); }); })});
(void)({ const double t128255 = 1.0; set(k_60326, NM(145), Value(t128255), SITE(86996)); t128255; });
(void)(co_await Each{({ const Value t128256 = k_60326; ({ const Value t128257[] = {TX(800), Value(2.5)}; invoke(t128256, NM(1066), SITE(86997), t128257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128258 = k_60326; ({ const Value t128259[] = {TX(1282), Value(3.0)}; invoke(t128258, NM(1066), SITE(86998), t128259, uint32_t(2)); }); })});
Value t_60328 = Value(0.0);
while ((less(t_60328, Value(5.0), 0) && less(get(get(S37_60325, NM(577), SITE(86999)), NM(1088), SITE(87000)), Value(0.5), 0))) {
(void)(t_60328 = ({ Value t128260 = t_60328; add(t128260, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_60325, NM(577), SITE(87001)), NM(1088), SITE(87002)), Value(0.5), 3)) {
{
(void)({ const Value t128261 = S37_60325; ({ const Value t128262[] = {TX(1290), Value((-16.0)), k_60326}; invoke(t128261, NM(1048), SITE(87003), t128262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128263 = k_60326; ({ const Value t128264[] = {TX(1113), Value(3.0)}; invoke(t128263, NM(1066), SITE(87004), t128264, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t128265 = k_60326; ({ const Value t128266[] = {TX(1291), Value(2.0)}; invoke(t128265, NM(1066), SITE(87005), t128266, uint32_t(2)); }); })});
}
(void)({ const double t128267 = 1.0; set(m3_60327, NM(145), Value(t128267), SITE(87006)); t128267; });
(void)(co_await Each{({ const Value t128268 = m3_60327; ({ const Value t128269[] = {TX(1291), Value(1.6)}; invoke(t128268, NM(1066), SITE(87007), t128269, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128270 = S37_60325; ({ const Value t128271[] = {({ const Value t128272 = k_60326; ({ const Value t128273[] = {Value((-1.0))}; invoke(t128272, NM(581), SITE(87008), t128273, uint32_t(1)); }); }), ({ const Value t128274 = m3_60327; ({ const Value t128275[] = {Value((-1.0))}; invoke(t128274, NM(581), SITE(87009), t128275, uint32_t(1)); }); })}; invoke(t128270, NM(300), SITE(87010), t128271, uint32_t(2)); }); })});
co_return undefined;
}
Value w9369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step4 45927
static Sleeper g9431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_60530 = c[0]; Value z_60531 = c[1]; 
while (less(({ const Value t129267[] = {Value((num(get(a2_60530, NM(139), SITE(87737))) - num(z_60531)))}; call(G.abs7_1532, undefined, t129267, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_60532 = ({ const Value t129268[] = {({ const Value t129269[] = {Value((num(get(a2_60530, NM(139), SITE(87738))) - num(z_60531)))}; call(G.abs7_1532, undefined, t129269, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1530, undefined, t129268, uint32_t(2)); });
(void)({ const Value t129270 = a2_60530; const Value t129272 = get(t129270, NM(139), SITE(87739)); const Value t129273 = add(t129272, Value((Jsign((num(z_60531) - num(get(a2_60530, NM(139), SITE(87740))))) * num(q2_60532)))); set(t129270, NM(139), t129273, SITE(87741)); t129273; });
(void)({ const Value t129274 = a2_60530; ({ const Value t129275[] = {q2_60532, Value(0.9)}; invoke(t129274, NM(1785), SITE(87742), t129275, uint32_t(2)); }); });
}
}
(void)({ const Value t129276 = a2_60530; invoke(t129276, NM(553), SITE(87743), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// locked 46854
Value w9572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130716 = ({ const Value t130714 = ({ const Value t130713 = self; invoke(t130713, NM(300), SITE(89066), nullptr, uint32_t(0)); }); ({ const Value t130715[] = {Value(function(w9573, "", 1, {}, 2))}; invoke(t130714, NM(53), SITE(89067), t130715, uint32_t(1)); }); }); ({ const Value t130717[] = {Value(function(w9574, "", 1, {self}, 2))}; invoke(t130716, NM(16), SITE(89068), t130717, uint32_t(1)); }); });
}
// dart 47060
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value K_61140 = c[0]; Value a2_61141 = c[1]; Value x_61142 = c[2]; Value y_61143 = c[3]; Value m3_61144 = c[4]; Value t_61145 = c[5]; Value line9_61146 = c[6]; 
Value P15_61147 = ({ const Value t130983[] = {K_61140, a2_61141, x_61142, y_61143, m3_61144, line9_61146}; call(G.pen2_1554, undefined, t130983, uint32_t(6)); });
(void)({ const Value t130984 = P15_61147; ({ const Value t130985[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t130986[] = {TX(7036)}; call(t_61145, undefined, t130986, uint32_t(1)); })}; invoke(t130984, NM(307), SITE(89246), t130985, uint32_t(2)); }); });
(void)({ const Value t130987 = P15_61147; ({ const Value t130988[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t130989[] = {TX(7037)}; call(t_61145, undefined, t130989, uint32_t(1)); }), Value(0.01)}; invoke(t130987, NM(49), SITE(89247), t130988, uint32_t(3)); }); });
return undefined;
}
// throwN 49258
Value w9844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_62022 = num(c.fn->held_()[0]); const Value j_62015 = c.fn->held_()[1];  Value rate2_62069 = c[0]; Value e_62070 = c[1]; Value f3_62071 = c[2]; 
double u_62072 = (((num(rate2_62069) * G.CELL7_1594) / 100.0) * busy3_62022); Value n3_62073 = ({ const Value t132949[] = {add(Value(u_62072), ({ const Value t132950 = self; ({ const Value t132951[] = {add(Value(60.0), e_62070), j_62015}; invoke(t132950, NM(203), SITE(90661), t132951, uint32_t(2)); }); }))}; call(G.floor4_1599, undefined, t132949, uint32_t(1)); });
{ Box* i_62074 = box(Value(0.0));
for (bool t132952 = false;; t132952 = true) { if (t132952) { i_62074 = box(i_62074->v); (i_62074->v = Value((num(i_62074->v) + 1.0)));
 } if (!({ Value t132954 = i_62074->v; less(t132954, ({ const Value t132953[] = {n3_62073, Value(6.0)}; call(G.min9_1601, undefined, t132953, uint32_t(2)); }), 0); })) break;
(void)({ const Value t132955[] = {Value(function(w9845, "", 1, {e_62070, j_62015, Value(reinterpret_cast<uint64_t>(i_62074), 0), self}, 2)), i_62074->v}; call(f3_62071, undefined, t132955, uint32_t(2)); });
} }
return undefined;
}
// clip 54336
Value w10237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64936 = c[0]; Value b_64937 = c[1]; Value w_64938 = c[2]; Value h4_64939 = c[3]; Value f3_64940 = c[4]; Value t139051 = c[5]; if (t139051.undef()) t139051 = Value(0.0); Value r_64941 = t139051; 
Value x_64942 = get(self, NM(7), SITE(94974));
(void)({ const Value t139052 = x_64942; invoke(t139052, NM(35), SITE(94975), nullptr, uint32_t(0)); });
(void)({ const Value t139053 = x_64942; invoke(t139053, NM(180), SITE(94976), nullptr, uint32_t(0)); });
if (truthy(r_64941)) { (void)({ const Value t139054 = x_64942; ({ const Value t139055[] = {a2_64936, b_64937, w_64938, h4_64939, r_64941}; invoke(t139054, NM(1544), SITE(94977), t139055, uint32_t(5)); }); });
 } else { (void)({ const Value t139056 = x_64942; ({ const Value t139057[] = {a2_64936, b_64937, w_64938, h4_64939}; invoke(t139056, NM(245), SITE(94978), t139057, uint32_t(4)); }); });
 }
(void)({ const Value t139058 = x_64942; invoke(t139058, NM(317), SITE(94979), nullptr, uint32_t(0)); });
(void)({ const Value t139059[] = {self}; call(f3_64940, undefined, t139059, uint32_t(1)); });
(void)({ const Value t139060 = x_64942; invoke(t139060, NM(40), SITE(94980), nullptr, uint32_t(0)); });
return undefined;
}
// function 54631
Value w10263(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65034 = c.fn->held_()[0];  Value p2_65036 = c[0]; 
(void)({ const Value t139342 = p2_65036; ({ const Value t139343[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t139344 = p2_65036; ({ const Value t139345[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7164)}), listed({Value(0.6), TX(7165)}), listed({Value(1.0), TX(7166)})}; invoke(t139344, NM(266), SITE(95132), t139345, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t139342, NM(158), SITE(95133), t139343, uint32_t(7)); }); });
(void)({ const Value t139346 = p2_65036; ({ const Value t139347[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5669)}; invoke(t139346, NM(158), SITE(95134), t139347, uint32_t(5)); }); });
(void)({ const Value t139348 = p2_65036; ({ const Value t139349[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1723), Value(1.0), Value(0.02)}; invoke(t139348, NM(158), SITE(95135), t139349, uint32_t(7)); }); });
{ double n3_65037 = 0.0;
for (; (n3_65037 < 5.0); (n3_65037 = (n3_65037 + 1.0))) {
(void)({ const Value t139351 = p2_65036; ({ const Value t139352[] = {listed({listed({Value(0.17), Value((0.48 + (n3_65037 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_65037 * 0.024)))})}), G.BLACK5_1770, Value(0.007)}; invoke(t139351, NM(204), SITE(95136), t139352, uint32_t(3)); }); });
} }
(void)({ const Value t139353 = p2_65036; ({ const Value t139354[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1712), Value(1.0), Value(0.02)}; invoke(t139353, NM(158), SITE(95137), t139354, uint32_t(7)); }); });
(void)({ const Value t139355 = p2_65036; ({ const Value t139356[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1716), Value(1.0), Value(0.05)}; invoke(t139355, NM(158), SITE(95138), t139356, uint32_t(7)); }); });
(void)({ const Value t139357 = p2_65036; ({ const Value t139358[] = {Value(0.47), Value(0.56), Value(0.13), TX(1715)}; invoke(t139357, NM(143), SITE(95139), t139358, uint32_t(4)); }); });
(void)({ const Value t139359 = p2_65036; ({ const Value t139360[] = {Value(0.47), Value(0.56), Value(0.1), TX(7131), Value(0.0)}; invoke(t139359, NM(143), SITE(95140), t139360, uint32_t(5)); }); });
(void)({ const Value t139361 = p2_65036; ({ const Value t139362[] = {Value(0.47), Value(0.56), Value(function(w10264, "", 1, {}, 2)), Value((truthy(get(s2_65034, NM(132), SITE(95142))) ? (num(get(s2_65034, NM(153), SITE(95141))) * 41.0) : 0.4))}; invoke(t139361, NM(458), SITE(95143), t139362, uint32_t(4)); }); });
(void)({ const Value t139363 = p2_65036; ({ const Value t139364[] = {Value(0.95), Value(0.5), Value(0.045), TX(668)}; invoke(t139363, NM(143), SITE(95144), t139364, uint32_t(4)); }); });
(void)({ const Value t139365 = p2_65036; ({ const Value t139366[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t139367 = get(s2_65034, NM(741), SITE(95145)); !t139367.none() ? t139367 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t139368 = get(s2_65034, NM(741), SITE(95146)); !t139368.none() ? t139368 : Value(0.6); }))))) * 0.035)))})}), G.RED7_1771, Value(0.008)}; invoke(t139365, NM(204), SITE(95147), t139366, uint32_t(3)); }); });
return undefined;
}
// state 55219
Value w10350(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// function 55327
Value w10365(const Call& c) { (void)c;   const double L3_65341 = num(c.fn->held_()[0]); const Value R5_65339 = c.fn->held_()[1];  Value p2_65343 = c[0]; 
{ double a2_65344 = (-0.2);
for (; (a2_65344 < L3_65341); (void)(a2_65344 = (a2_65344 + 0.5))) {
(void)({ const Value t140213 = p2_65343; ({ const Value t140214[] = {Value(a2_65344), Value((0.3 + (num(call(R5_65339, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7372), Value(0.0)}; invoke(t140213, NM(143), SITE(95622), t140214, uint32_t(5)); }); });
} }
(void)({ const Value t140215 = p2_65343; ({ const Value t140216[] = {Value(0.0), Value(0.0), Value(L3_65341), Value(0.42), TX(7373), Value(0.0)}; invoke(t140215, NM(158), SITE(95623), t140216, uint32_t(6)); }); });
(void)({ const Value t140217 = p2_65343; ({ const Value t140218[] = {Value(0.0), Value(0.1), Value(L3_65341), Value(0.24), TX(1783), Value(0.0)}; invoke(t140217, NM(158), SITE(95624), t140218, uint32_t(6)); }); });
(void)({ const Value t140219 = p2_65343; ({ const Value t140220[] = {Value(0.0), Value(0.16), Value(L3_65341), Value(0.03), TX(1723), Value(0.0)}; invoke(t140219, NM(158), SITE(95625), t140220, uint32_t(6)); }); });
(void)({ const Value t140221 = p2_65343; ({ const Value t140222[] = {Value((L3_65341 * 0.3)), Value(0.3), Value(function(w10366, "", 1, {}, 2))}; invoke(t140221, NM(458), SITE(95626), t140222, uint32_t(3)); }); });
(void)({ const Value t140223 = p2_65343; ({ const Value t140224[] = {Value((L3_65341 - 1.0)), Value(0.3), Value(function(w10367, "", 1, {}, 2))}; invoke(t140223, NM(458), SITE(95627), t140224, uint32_t(3)); }); });
for (Walk t140225(listed({Value(0.4), Value((L3_65341 * 0.55)), Value((L3_65341 - 0.3))})); t140225.next();) { Value a2_65348 = t140225.now();
(void)({ const Value t140226 = p2_65343; ({ const Value t140227[] = {a2_65348, Value(0.3), Value(function(w10368, "", 1, {}, 2))}; invoke(t140226, NM(458), SITE(95628), t140227, uint32_t(3)); }); });
}
return undefined;
}
// constructor 55857
Value w10386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140311 = Value(array()); set(self, NM(204), t140311, SITE(95661)); t140311; });
(void)({ const Value t140312 = null; set(self, NM(153), t140312, SITE(95662)); t140312; });
(void)({ const Value t140313 = construct(global(NM(423), SITE(95663)), nullptr, uint32_t(0)); set(self, NM(2820), t140313, SITE(95664)); t140313; });
(void)({ const double t140314 = 0.0; set(self, NM(146), Value(t140314), SITE(95665)); t140314; });
(void)({ const Value t140316 = ({ const Value t140315[] = {Value(5370791.0)}; call(G.dice4_1868, undefined, t140315, uint32_t(1)); }); set(self, NM(1305), t140316, SITE(95666)); t140316; });
return self;
}
// landOf 58176
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value w_66261 = c[0]; 
Box* l_66262 = box(({ const Value t141975 = G.lands_2007; ({ const Value t141976[] = {w_66261}; invoke(t141975, NM(197), SITE(96724), t141976, uint32_t(1)); }); }));
if (!truthy(l_66262->v)) {
{
(void)({ const Value t141977 = G.lands_2007; ({ const Value t141978[] = {w_66261, (l_66262->v = ({ const Value t141979[] = {w_66261}; construct(G.Land_1982, t141979, uint32_t(1)); }))}; invoke(t141977, NM(200), SITE(96725), t141978, uint32_t(2)); }); });
(void)({ Value t141982 = l_66262->v; ({ const Value t141981 = ({ const Value t141980[] = {w_66261}; construct(G.Traffic_1173, t141980, uint32_t(1)); }); set(t141982, NM(748), t141981, SITE(96726)); t141981; }); });
(void)({ Value t141988 = l_66262->v; ({ const Value t141987 = ({ Value t141986 = get(l_66262->v, NM(748), SITE(96728)); ({ const Value t141985 = ({ const Value t141984 = ({ const Value t141983[] = {w_66261, l_66262->v}; construct(G.Roadside_1339, t141983, uint32_t(2)); }); set(w_66261, NM(316), t141984, SITE(96727)); t141984; }); set(t141986, NM(316), t141985, SITE(96729)); t141985; }); }); set(t141988, NM(115), t141987, SITE(96730)); t141987; }); });
(void)({ Value t141991 = l_66262->v; ({ const Value t141990 = ({ const Value t141989[] = {w_66261}; construct(G.Guests_1442, t141989, uint32_t(1)); }); set(t141991, NM(1439), t141990, SITE(96731)); t141990; }); });
(void)({ Value t141993 = get(l_66262->v, NM(1439), SITE(96733)); ({ const Value t141992 = get(l_66262->v, NM(748), SITE(96732)); set(t141993, NM(439), t141992, SITE(96734)); t141992; }); });
(void)({ Value t141995 = get(l_66262->v, NM(1439), SITE(96735)); ({ const Value t141994 = Value(function(w10533, "", 2, {Value(reinterpret_cast<uint64_t>(l_66262), 0)}, 2)); set(t141995, NM(939), t141994, SITE(96736)); t141994; }); });
(void)({ Value t141998 = l_66262->v; ({ const Value t141997 = ({ const Value t141996[] = {w_66261, get(l_66262->v, NM(1439), SITE(96737))}; construct(G.Life_1549, t141996, uint32_t(2)); }); set(t141998, NM(1015), t141997, SITE(96738)); t141997; }); });
(void)({ Value t142001 = l_66262->v; ({ const Value t142000 = ({ const Value t141999[] = {w_66261}; construct(G.Air_1559, t141999, uint32_t(1)); }); set(t142001, NM(522), t142000, SITE(96739)); t142000; }); });
(void)({ const Value t142003 = ({ const Value t142002[] = {w_66261}; construct(G.Herds_1588, t142002, uint32_t(1)); }); set(w_66261, NM(1430), t142003, SITE(96740)); t142003; });
(void)({ Value t142005 = get(w_66261, NM(1430), SITE(96741)); ({ const Value t142004 = Value(function(w10534, "", 2, {Value(reinterpret_cast<uint64_t>(l_66262), 0)}, 2)); set(t142005, NM(367), t142004, SITE(96742)); t142004; }); });
(void)({ const Value t142006 = Value(function(w10535, "", 2, {w_66261}, 2)); set(w_66261, NM(2803), t142006, SITE(96743)); t142006; });
(void)({ Value t142008 = l_66262->v; ({ const Value t142007 = Value(array()); set(t142008, NM(1373), t142007, SITE(96744)); t142007; }); });
(void)({ Value t142010 = l_66262->v; ({ const Value t142009 = construct(global(NM(423), SITE(96745)), nullptr, uint32_t(0)); set(t142010, NM(1395), t142009, SITE(96746)); t142009; }); });
(void)({ Value t142012 = l_66262->v; ({ const Value t142011 = construct(G.Lamp_1945, nullptr, uint32_t(0)); set(t142012, NM(287), t142011, SITE(96747)); t142011; }); });
(void)({ Value t142014 = l_66262->v; ({ const Value t142013 = construct(G.Eye_1940, nullptr, uint32_t(0)); set(t142014, NM(954), t142013, SITE(96748)); t142013; }); });
Value a2_66263 = get(w_66261, NM(79), SITE(96749));
(void)({ Value t142017 = l_66262->v; ({ const Value t142016 = ({ Obj* t142015 = object(2); copyInto(t142015, G.LEAF_1979); copyInto(t142015, get(a2_66263, NM(999), SITE(96750))); Value{t142015}; }); set(t142017, NM(999), t142016, SITE(96751)); t142016; }); });
if (!truthy(get(a2_66263, NM(996), SITE(96752)))) {
(void)({ const Value t142019 = ({ Obj* t142018 = object(2); copyInto(t142018, G.STEM_1990); copyInto(t142018, get(a2_66263, NM(1043), SITE(96753))); Value{t142018}; }); set(a2_66263, NM(1043), t142019, SITE(96754)); t142019; });
}
(void)({ Value t142022 = l_66262->v; ({ const Value t142021 = ({ Obj* t142020 = object(2); copyInto(t142020, G.GOLD3_1980); copyInto(t142020, get(a2_66263, NM(1042), SITE(96755))); Value{t142020}; }); set(t142022, NM(1042), t142021, SITE(96756)); t142021; }); });
(void)({ Value t142025 = l_66262->v; ({ const Value t142024 = ({ Obj* t142023 = object(2); copyInto(t142023, G.MAT_1977); copyInto(t142023, get(a2_66263, NM(270), SITE(96757))); Value{t142023}; }); set(t142025, NM(270), t142024, SITE(96758)); t142024; }); });
if (truthy(get(a2_66263, NM(3055), SITE(96759)))) {
for (Keys t142026(get(a2_66263, NM(3055), SITE(96760))); t142026.next();) { Value k_66270 = t142026.now();
(void)({ const Value t142028 = G.SHAPES2_2002; const Value t142029 = k_66270; Value t142027 = element(t142028, t142029); if (!truthy(t142027)) { t142027 = ({ const Value t142030[] = {({ const Value t142031 = get(a2_66263, NM(3055), SITE(96761)); const Value t142032 = element(t142031, k_66270); ({ const Value t142033[] = {G.set3_2001, G.hash_260, G.SHAPES2_2002}; call(t142032, t142031, t142033, uint32_t(3)); }); })}; call(G.alike_1998, undefined, t142030, uint32_t(1)); }); put(t142028, t142029, t142027); } t142027; });
}
}
if (truthy(({ Value t142035; t142035 = ({ const Value t142036 = get(a2_66263, NM(1472), SITE(96762)); if (t142036.none()) goto L142034; get(t142036, NM(3055), SITE(96763)); }); L142034: t142035; }))) {
(void)({ const Value t142037[] = {get(get(a2_66263, NM(1472), SITE(96764)), NM(3055), SITE(96765))}; call(G.things3_1181, undefined, t142037, uint32_t(1)); });
}
}
}
return l_66262->v;
}
// p 64026
Value f10652(double u_67046, Value K_67033, Value i_67034, double d_67036) { 
return listed({({ const Value t144203 = K_67033; ({ const Value t144204[] = {f10650(u_67046, i_67034, d_67036), Value(f10649(u_67046))}; invoke(t144203, NM(323), SITE(98082), t144204, uint32_t(2)); }); }), ({ const Value t144205 = K_67033; ({ const Value t144206[] = {f10651(u_67046, K_67033, i_67034, d_67036), Value(f10649(u_67046))}; invoke(t144205, NM(324), SITE(98083), t144206, uint32_t(2)); }); })});
}
// near23 64215
Value w10678(const Call& c) { (void)c;     Value K_67175 = c[0]; Value z_67176 = c[1]; 
const Value t144404 = K_67175; needObject(t144404); Value css12_67177 = get(t144404, NM(263), SITE(98174)); Value mixc17_67178 = get(t144404, NM(264), SITE(98175)); Value L3_67179 = get(t144404, NM(192), SITE(98176)); double dark5_67180 = (0.5 * (1.0 - num(get(L3_67179, NM(293), SITE(98177))))); Value mat5_67181 = Value(function(w10679, "mat5", 1, {css12_67177, mixc17_67178, K_67175, z_67176, L3_67179, Value(dark5_67180)}, 2));
(void)({ const Value t144405 = Value(function(w10680, "", 1, {K_67175, mat5_67181, css12_67177, mixc17_67178, z_67176, L3_67179, Value(dark5_67180)}, 2)); set(mat5_67181, NM(292), t144405, SITE(98178)); t144405; });
return mat5_67181;
}
// Pk 64833
Value w10753(const Call& c) { (void)c;     Value K_67434 = c[0]; Value T5_67435 = c[1]; 
return ({ const Value t144838 = global(NM(51), SITE(98505)); ({ const Value t144839[] = {f139(K_67434, T5_67435, undefined), made(SHAPE(449), {K_67434})}; invoke(t144838, NM(454), SITE(98506), t144839, uint32_t(2)); }); });
}
// head3 65893
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67947 = c[0]; Value x_67948 = c[1]; Value y_67949 = c[2]; Value r_67950 = c[3]; Value n3_67951 = c[4]; 
Value l_67952 = Value(array());
{ double e_67953 = 0.0;
for (; less(Value(e_67953), n3_67951, 0); (e_67953 = (e_67953 + 1.0))) {
{
double a2_67954 = ({ double t145919 = (e_67953 / num(n3_67951)); (t145919 * G.TAU35_2157); }); double k_67955 = (num(r_67950) * ({ double t145921 = (truthy(double(i32(e_67953) & i32(1.0))) ? 0.8 : 1.04); (t145921 + (0.14 * (num(({ const Value t145920[] = {s2_67947, Value(e_67953), n3_67951}; call(G.hash_260, undefined, t145920, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t145922 = l_67952; ({ const Value t145923[] = {listed({add(x_67948, Value((std::cos(a2_67954) * k_67955))), Value(Jmax(0.02, num(add(y_67949, Value(((std::sin(a2_67954) * k_67955) * 0.8))))))})}; invoke(t145922, NM(2), SITE(99127), t145923, uint32_t(1)); }); });
}
} }
return l_67952;
}
// d 66944
Value f10933(Value q2_68393, Value K_68380, Value L3_68386) { 
return ({ const Value t147456 = K_68380; ({ const Value t147457[] = {({ const Value t147458 = K_68380; ({ const Value t147459[] = {({ const Value t147460 = L3_68386; ({ const Value t147461[] = {({ const Value t147462 = K_68380; ({ const Value t147463[] = {q2_68393}; invoke(t147462, NM(1511), SITE(100077), t147463, uint32_t(1)); }); })}; invoke(t147460, NM(297), SITE(100078), t147461, uint32_t(1)); }); }), get(L3_68386, NM(79), SITE(100079)), Value((0.2 * num(get(L3_68386, NM(224), SITE(100080)))))}; invoke(t147458, NM(264), SITE(100081), t147459, uint32_t(3)); }); })}; invoke(t147456, NM(263), SITE(100082), t147457, uint32_t(1)); }); });
}
// nosedown 67210
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_68605 = c[0]; Value q2_68606 = c[1]; Value T5_68607 = c[2]; 
Value cols3_68608 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_68609 = 0.0;
for (; (j_68609 < 7.0); (j_68609 = (j_68609 + 1.0))) {
{
const Value t148063 = listOf(({ const Value t148060 = T5_68607; ({ const Value t148061[] = {({ Value t148062 = get(q2_68606, NM(78), SITE(100500)); add(t148062, Value(((j_68609 - 3.0) * 3.1))); })}; invoke(t148060, NM(54), SITE(100501), t148061, uint32_t(1)); }); })); Value x_68610 = element(t148063, 0.0); Value y_68611 = element(t148063, 1.0); Value P15_68612 = ({ const Value t148064[] = {K_68605, x_68610, y_68611, get(T5_68607, NM(265), SITE(100502)), get(T5_68607, NM(269), SITE(100503))}; call(G.pen4_2165, undefined, t148064, uint32_t(5)); });
(void)({ const Value t148065 = T5_68607; ({ const Value t148066[] = {x_68610, y_68611, Value(0.9)}; invoke(t148065, NM(341), SITE(100504), t148066, uint32_t(3)); }); });
Value l_68613 = ({ const Value t148067 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t148068[] = {Value(function(w10974, "", 1, {}, 2))}; invoke(t148067, NM(16), SITE(100505), t148068, uint32_t(1)); }); });
(void)({ const Value t148069 = P15_68612; ({ const Value t148070[] = {l_68613, ({ const Value t148071 = T5_68607; ({ const Value t148072[] = {element(cols3_68608, Jmod(num(({ double t148073 = j_68609; add(Value(t148073), get(q2_68606, NM(141), SITE(100506))); })), 7.0))}; invoke(t148071, NM(182), SITE(100507), t148072, uint32_t(1)); }); })}; invoke(t148069, NM(275), SITE(100508), t148070, uint32_t(2)); }); });
(void)({ const Value t148074 = P15_68612; ({ const Value t148075[] = {({ const Value t148076 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t148077[] = {Value(function(w10975, "", 1, {}, 2))}; invoke(t148076, NM(16), SITE(100509), t148077, uint32_t(1)); }); }), ({ const Value t148078 = T5_68607; ({ const Value t148079[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t148078, NM(182), SITE(100510), t148079, uint32_t(1)); }); })}; invoke(t148074, NM(275), SITE(100511), t148075, uint32_t(2)); }); });
for (Walk t148080(listed({Value(1.0), Value(3.7)})); t148080.next();) { Value b_68618 = t148080.now();
{
(void)({ const Value t148081 = P15_68612; ({ const Value t148082[] = {Value((0.55 + (num(b_68618) * 0.2))), b_68618, Value(0.36), ({ const Value t148083 = T5_68607; ({ const Value t148084[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t148083, NM(182), SITE(100512), t148084, uint32_t(1)); }); }), Value(true)}; invoke(t148081, NM(262), SITE(100513), t148082, uint32_t(5)); }); });
(void)({ const Value t148085 = P15_68612; ({ const Value t148086[] = {Value((0.55 + (num(b_68618) * 0.2))), b_68618, Value(0.17), ({ const Value t148087 = T5_68607; ({ const Value t148088[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t148087, NM(182), SITE(100514), t148088, uint32_t(1)); }); })}; invoke(t148085, NM(262), SITE(100515), t148086, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_68609) & i32(1.0)))) {
(void)({ const Value t148089 = P15_68612; ({ const Value t148090[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t148091 = T5_68607; ({ const Value t148092[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t148091, NM(182), SITE(100516), t148092, uint32_t(1)); }); }), Value(1.5)}; invoke(t148089, NM(276), SITE(100517), t148090, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 67921
Value w11037(const Call& c) { (void)c;     Value R5_68896 = c[0]; 
return Value((truthy(get(R5_68896, NM(1195), SITE(100750))) ? 1.0 : 0.0));
}
// species 68848
Value w11094(const Call& c) { (void)c;     Value r_69054 = c[0]; 
return (less(r_69054, Value(0.7), 0) ? listed({TX(1912), Value(0.3), Value(0.8)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// night2 69179
Value w11107(const Call& c) { (void)c;     Value e_69103 = c[0]; 
return Value(less(get(e_69103, NM(224), SITE(100966)), Value(0.75), 1));
}
// function 69634
Value w11155(const Call& c) { (void)c;   const Value a2_69363 = c.fn->held_()[0]; const Value b_69364 = c.fn->held_()[1]; const Value h4_69366 = c.fn->held_()[2];  Value __69367 = c[0]; Value e_69368 = c[1]; 
return listed({listed({({ Value t149434 = add(a2_69363, Value(0.9)); add(t149434, Value((num(e_69368) * 1.6))); }), Value((num(add(b_69364, h4_69366)) - 0.8))}), listed({({ Value t149435 = add(a2_69363, Value(0.9)); add(t149435, Value((num(e_69368) * 1.6))); }), Value((num(add(b_69364, h4_69366)) - 0.55))})});
}
// one4 70912
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_70122 = c[0]; Value q2_70123 = c[1]; Value d_70124 = c[2]; Value o_70125 = c[3]; Value t151660 = c[4]; if (t151660.undef()) t151660 = Value(0.0); Value i_70126 = t151660; 
if (equal(get(o_70125, NM(144), SITE(102612)), TX(1197))) {
(void)({ const Value t151661[] = {K_70122, add(get(q2_70123, NM(78), SITE(102613)), d_70124), get(q2_70123, NM(139), SITE(102614)), ({ const Value t151662 = get(o_70125, NM(145), SITE(102615)); truthy(t151662) ? t151662 : Value(1.0); }), add(get(q2_70123, NM(141), SITE(102616)), i_70126)}; call(G.chair_2337, undefined, t151661, uint32_t(5)); });
}
(void)({ const Value t151663 = K_70122; ({ const Value t151664[] = {add(get(q2_70123, NM(78), SITE(102617)), d_70124), get(q2_70123, NM(139), SITE(102618)), ({ Obj* t151665 = object(2); copyInto(t151665, ({ const Value t151666 = K_70122; ({ const Value t151667[] = {add(Value((num(get(q2_70123, NM(141), SITE(102619))) * 3.0)), i_70126)}; invoke(t151666, NM(379), SITE(102620), t151667, uint32_t(1)); }); })); copyInto(t151665, o_70125); Value{t151665}; })}; invoke(t151663, NM(157), SITE(102621), t151664, uint32_t(3)); }); });
return undefined;
}
// sunkcar 71051
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value K_70259 = c[0]; Value q2_70260 = c[1]; Value T5_70261 = c[2]; 
Value P15_70262 = f139(K_70259, T5_70261, made(SHAPE(231), {Value((less(({ const Value t151915 = T5_70261; ({ const Value t151916[] = {Value(1.0)}; invoke(t151915, NM(158), SITE(102795), t151916, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151917 = get(K_70259, NM(160), SITE(102796)); invoke(t151917, NM(35), SITE(102797), nullptr, uint32_t(0)); });
(void)({ const Value t151918 = get(K_70259, NM(160), SITE(102798)); invoke(t151918, NM(180), SITE(102799), nullptr, uint32_t(0)); });
(void)({ const Value t151919 = get(K_70259, NM(160), SITE(102800)); ({ const Value t151920[] = {Value((num(get(T5_70261, NM(7), SITE(102801))) - 90.0)), Value((num(get(T5_70261, NM(8), SITE(102802))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t151919, NM(245), SITE(102803), t151920, uint32_t(4)); }); });
(void)({ const Value t151921 = get(K_70259, NM(160), SITE(102804)); invoke(t151921, NM(317), SITE(102805), nullptr, uint32_t(0)); });
(void)({ const Value t151922 = get(K_70259, NM(160), SITE(102806)); ({ const Value t151923[] = {get(T5_70261, NM(7), SITE(102807)), get(T5_70261, NM(8), SITE(102808))}; invoke(t151922, NM(201), SITE(102809), t151923, uint32_t(2)); }); });
(void)({ const Value t151924 = get(K_70259, NM(160), SITE(102810)); ({ const Value t151925[] = {Value((0.16 * num(get(P15_70262, NM(145), SITE(102811)))))}; invoke(t151924, NM(650), SITE(102812), t151925, uint32_t(1)); }); });
(void)({ const Value t151926 = get(K_70259, NM(160), SITE(102813)); ({ const Value t151927[] = {Value((-num(get(T5_70261, NM(7), SITE(102814))))), Value((-num(get(T5_70261, NM(8), SITE(102815)))))}; invoke(t151926, NM(201), SITE(102816), t151927, uint32_t(2)); }); });
(void)({ const Value t151928 = P15_70262; ({ const Value t151929[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t151928, NM(275), SITE(102817), t151929, uint32_t(2)); }); });
(void)({ const Value t151930 = P15_70262; ({ const Value t151931[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t151930, NM(275), SITE(102818), t151931, uint32_t(2)); }); });
(void)({ const Value t151932 = get(K_70259, NM(160), SITE(102819)); invoke(t151932, NM(40), SITE(102820), nullptr, uint32_t(0)); });
(void)({ const Value t151933 = P15_70262; ({ const Value t151934[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t151935 = K_70259; ({ const Value t151936[] = {({ const Value t151937 = K_70259; ({ const Value t151938[] = {get(get(K_70259, NM(192), SITE(102821)), NM(79), SITE(102822)), G.WHITE2_459, Value((0.3 * num(get(get(K_70259, NM(192), SITE(102823)), NM(293), SITE(102824)))))}; invoke(t151937, NM(264), SITE(102825), t151938, uint32_t(3)); }); }), Value(0.5)}; invoke(t151935, NM(263), SITE(102826), t151936, uint32_t(2)); }); }), Value(1.4)}; invoke(t151933, NM(276), SITE(102827), t151934, uint32_t(3)); }); });
return undefined;
}
// stargazers 71066
Value w11303(const Call& c) { Globals& G = *now_; (void)c;     Value K_70263 = c[0]; Value q2_70264 = c[1]; Value T5_70265 = c[2]; 
Value P15_70266 = f139(K_70263, T5_70265, undefined);
if ((less(get(get(K_70263, NM(151), SITE(102828)), NM(134), SITE(102829)), Value(0.1), 1) || less(get(get(K_70263, NM(192), SITE(102830)), NM(378), SITE(102831)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t151939(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t151939.next();) { const Value t151940 = listOf(t151939.now()); Value a2_70267 = element(t151940, 0.0); Value d_70268 = element(t151940, 1.0);
{
(void)({ const Value t151941 = P15_70266; ({ const Value t151942[] = {listed({listed({listed({Value((num(a2_70267) - 0.5)), Value(0.0)}), listed({a2_70267, Value(1.1)}), listed({add(a2_70267, Value(0.5)), Value(0.0)})}), listed({listed({a2_70267, Value(1.1)}), listed({a2_70267, Value(0.1)})})}), get(P15_70266, NM(269), SITE(102832)), Value(1.0)}; invoke(t151941, NM(276), SITE(102833), t151942, uint32_t(3)); }); });
(void)({ const Value t151943 = P15_70266; ({ const Value t151944[] = {Value((num(a2_70267) - (0.5 * num(d_70268)))), Value(0.95), add(a2_70267, Value((0.7 * num(d_70268)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t151943, NM(277), SITE(102834), t151944, uint32_t(6)); }); });
(void)({ const Value t151945[] = {K_70263, q2_70264, Value((num(a2_70267) - (1.1 * num(d_70268)))), made(SHAPE(1719), {d_70268, TX(951), Value(3.0)}), Value((less(a2_70267, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2343, undefined, t151945, uint32_t(5)); });
}
}
(void)({ const Value t151946 = P15_70266; ({ const Value t151947[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t151946, NM(287), SITE(102835), t151947, uint32_t(5)); }); });
(void)({ const Value t151948[] = {K_70263, q2_70264, Value(0.4), made(SHAPE(1704), {TX(1197), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2343, undefined, t151948, uint32_t(5)); });
(void)({ const Value t151949[] = {K_70263, q2_70264, Value(7.6), TX(2133), Value(4.8), ({ Value t151950 = G.PAINT2_2347; element(t151950, Jmod(std::fabs(num(get(q2_70264, NM(141), SITE(102836)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t151949, uint32_t(7)); });
return undefined;
}
// slottour 71157
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_70319 = c[0]; Value q2_70320 = c[1]; Value T5_70321 = c[2]; 
(void)({ const Value t152073[] = {K_70319, q2_70320, Value(0.0), TX(1614), Value(5.6), TX(7657)}; call(G.lying2_2348, undefined, t152073, uint32_t(6)); });
if (!truthy(({ const Value t152074[] = {K_70319}; call(G.out5_2340, undefined, t152074, uint32_t(1)); }))) {
return undefined;
}
{ double e_70322 = 0.0;
for (; (e_70322 < 6.0); (e_70322 = (e_70322 + 1.0))) {
(void)({ const Value t152076[] = {K_70319, q2_70320, Value((4.0 + (e_70322 * 0.95))), made(SHAPE(1724), {Value((truthy(e_70322) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_70322) & i32(1.0))) ? 2.0 : 1.0)), ((e_70322 == 2.0) ? TX(950) : ((e_70322 == 4.0) ? TX(81) : ({ 0.0; undefined; }))), Value(((e_70322 == 5.0) ? 0.7 : 1.0))}), Value(e_70322)}; call(G.one4_2343, undefined, t152076, uint32_t(5)); });
} }
return undefined;
}
// function 72387
Value w11448(const Call& c) { Globals& G = *now_; (void)c;   const double s2_71097 = num(c.fn->held_()[0]);  Value u_71101 = c[0]; 
return listed({Value((s2_71097 * ({ Value t154073 = f11445((num(u_71101) * 56.0)); (num(t154073) - num(({ const Value t154072[] = {Value(11.0), Value(7.0), u_71101}; call(G.mix3_257, undefined, t154072, uint32_t(3)); }))); }))), Value(({ double t154074 = (num(u_71101) * 56.0); (t154074 - (truthy(u_71101) ? 0.0 : 8.0)); }))});
}
// warm10 73035
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value e_71367 = c[0]; 
return ({ const Value t154797 = ({ const Value t154796[] = {e_71367}; call(G.day9_2379, undefined, t154796, uint32_t(1)); }); !truthy(t154797) ? t154797 : Value(less(get(get(e_71367, NM(151), SITE(104598)), NM(135), SITE(104599)), Value(9.0), 1)); });
}
// quiver 73633
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71621 = c[0]; 
Value L3_71623 = Value(array()); Value W9_71624 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t155091(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t155091.next();) { Value d_71637 = t155091.now();
(void)f11539(0.0, 0.46, (num(d_71637) * 0.5), 0.19, 2.0, W9_71624, L3_71623, s2_71621);
}
return ({ const Value t155092[] = {L3_71623, W9_71624}; call(G.many2_2393, undefined, t155092, uint32_t(2)); });
}
// umbrella 73659
Value w11542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155112[] = {Value(7.0), G.umbrella4_2400}; call(G.set6_2392, undefined, t155112, uint32_t(2)); });
}
// mango 73659
Value w11551(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155121[] = {Value(5.0), Value(function(w11552, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155121, uint32_t(2)); });
}
// function 74656
Value w11700(const Call& c) { (void)c;   const Value K_72299 = c.fn->held_()[0]; const Value i_72300 = c.fn->held_()[1]; const Value P15_72302 = c.fn->held_()[2]; const double top3_72305 = num(c.fn->held_()[3]); const double k_72303 = num(c.fn->held_()[4]);   
(void)({ const Value t156684 = K_72299; ({ const Value t156685[] = {TX(1481), add(get(i_72300, NM(78), SITE(105625)), Value(1.4)), get(i_72300, NM(139), SITE(105626)), made(SHAPE(1011), {Value(1.0), ({ const Value t156686 = P15_72302; ({ const Value t156687[] = {Value((top3_72305 + (4.1 * k_72303)))}; invoke(t156686, NM(271), SITE(105627), t156687, uint32_t(1)); }); })})}; invoke(t156684, NM(1087), SITE(105628), t156685, uint32_t(4)); }); });
return undefined;
}
// onStreet 75831
Value w11790(const Call& c) { (void)c;     Value g_72839 = c[0]; Value t158479 = c[1]; if (t158479.undef()) t158479 = Value(12.0); Value w_72840 = t158479; Value t158480 = c[2]; if (t158480.undef()) t158480 = Value(false); Value always_72841 = t158480; Value t158481 = c[3]; if (t158481.undef()) t158481 = null; Value heap5_72842 = t158481; 
return Value(function(w11791, "", 3, {heap5_72842, w_72840, g_72839, always_72841}, 2));
}
// function 75865
Value w11810(const Call& c) { (void)c;   const Value K_72872 = c.fn->held_()[0];  Value key7_72890 = c[0]; Value x_72891 = c[1]; Value y_72892 = c[2]; Value m3_72893 = c[3]; Value box10_72894 = c[4]; Value paint4_72895 = c[5]; Value mk_72896 = c[6]; 
return ({ const Value t158563 = K_72872; ({ const Value t158564[] = {key7_72890, x_72891, y_72892, m3_72893, box10_72894, Value(function(w11811, "", 2, {paint4_72895}, 2)), mk_72896}; invoke(t158563, NM(673), SITE(106916), t158564, uint32_t(7)); }); });
}
// function 76228
Value w11857(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73033 = c.fn->held_()[0]; const Value P15_73034 = c.fn->held_()[1]; const Value mat5_73035 = c.fn->held_()[2];   
{ double e_73037 = 0.0;
for (; (e_73037 < 5.0); (e_73037 = (e_73037 + 1.0))) {
{
double x_73038 = ((-1.7) + (e_73037 * 0.82)); Value q2_73039 = ({ Value t159025 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t159025, Jmod(double(i32(num(({ double t159024 = e_73037; add(Value(t159024), get(S37_73033, NM(141), SITE(107180))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t159026 = P15_73034; ({ const Value t159027[] = {Value(x_73038), Value(1.68), Value(0.32), ({ const Value t159028[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_73035, undefined, t159028, uint32_t(1)); })}; invoke(t159026, NM(262), SITE(107181), t159027, uint32_t(4)); }); });
(void)({ const Value t159029 = P15_73034; ({ const Value t159030[] = {Value(x_73038), Value(1.68), Value(0.2), ({ const Value t159031[] = {q2_73039}; call(mat5_73035, undefined, t159031, uint32_t(1)); }), Value(false)}; invoke(t159029, NM(262), SITE(107182), t159030, uint32_t(5)); }); });
(void)({ const Value t159032 = P15_73034; ({ const Value t159033[] = {Value(x_73038), Value(1.68), Value(0.09), ({ const Value t159034[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_73035, undefined, t159034, uint32_t(1)); }), Value(false)}; invoke(t159032, NM(262), SITE(107183), t159033, uint32_t(5)); }); });
}
} }
(void)({ const Value t159035[] = {S37_73033, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2482, undefined, t159035, uint32_t(4)); });
{ double e_73040 = 0.0;
for (; (e_73040 < 6.0); (e_73040 = (e_73040 + 1.0))) {
{
double x_73041 = ((-1.6) + (e_73040 * 0.62)); double k_73042 = Jmod(num(({ double t159037 = e_73040; add(Value(t159037), get(S37_73033, NM(141), SITE(107184))); })), 3.0);
if ((k_73042 == 0.0)) { (void)({ const Value t159038 = P15_73034; ({ const Value t159039[] = {listed({listed({Value((x_73041 - 0.14)), Value(0.7)}), listed({Value((x_73041 - 0.1)), Value(1.16)}), listed({Value((x_73041 + 0.1)), Value(1.16)}), listed({Value((x_73041 + 0.14)), Value(0.7)})}), ({ const Value t159040[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_73035, undefined, t159040, uint32_t(1)); })}; invoke(t159038, NM(275), SITE(107185), t159039, uint32_t(2)); }); });
 } else { if ((k_73042 == 1.0)) { (void)({ const Value t159041 = P15_73034; ({ const Value t159042[] = {listed({listed({listed({Value((x_73041 - 0.14)), Value(0.7)}), listed({Value((x_73041 - 0.12)), Value(0.94)}), listed({Value((x_73041 + 0.1)), Value(0.96)}), listed({Value((x_73041 + 0.1)), Value(0.7)})}), listed({listed({Value((x_73041 + 0.08)), Value(0.95)}), listed({Value((x_73041 + 0.16)), Value(1.24)})})}), ({ const Value t159043[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_73035, undefined, t159043, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_73033, NM(265), SITE(107186))))))}; invoke(t159041, NM(276), SITE(107187), t159042, uint32_t(3)); }); });
 } else { (void)f2824(S37_73033, x_73041, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2824(S37_73033, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2824(S37_73033, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 80347
Value w12146(const Call& c) { (void)c;     Value __75014 = c[0]; Value e_75015 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_75015) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_75015) * 2.2))), Value(10.8)})});
}
// painttowers 81570
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value K_75627 = c[0]; Value i_75628 = c[1]; Value T5_75629 = c[2]; 
Value P15_75630 = ({ const Value t166096[] = {K_75627, T5_75629, ({ const Value t166097[] = {T5_75629}; call(G.flip_2630, undefined, t166097, uint32_t(1)); })}; call(G.P02_2627, undefined, t166096, uint32_t(3)); }); const Value t166098 = K_75627; needObject(t166098); Value c2_75631 = get(t166098, NM(160), SITE(111546));
for (Walk t166099(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t166099.next();) { const Value t166100 = listOf(t166099.now()); Value a2_75632 = element(t166100, 0.0); Value s2_75633 = element(t166100, 1.0);
{
Value l_75636 = ({ Arr* t166101 = array(2); spread(t166101, f12227((-1.0), a2_75632)); spread(t166101, ({ const Value t166102 = f12227(1.0, a2_75632); invoke(t166102, NM(222), SITE(111547), nullptr, uint32_t(0)); })); Value{t166101}; });
(void)({ const Value t166103 = P15_75630; ({ const Value t166104[] = {l_75636, ({ const Value t166105 = T5_75629; ({ const Value t166106[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t166105, NM(270), SITE(111548), t166106, uint32_t(1)); }); })}; invoke(t166103, NM(275), SITE(111549), t166104, uint32_t(2)); }); });
(void)({ const Value t166107 = c2_75631; invoke(t166107, NM(35), SITE(111550), nullptr, uint32_t(0)); });
(void)({ const Value t166108 = c2_75631; invoke(t166108, NM(180), SITE(111551), nullptr, uint32_t(0)); });
for (Walk t166109(l_75636); t166109.next();) { const Value t166110 = listOf(t166109.now()); Value x_75641 = element(t166110, 0.0); Value y_75642 = element(t166110, 1.0);
(void)({ const Value t166111 = c2_75631; ({ const Value t166112[] = {({ const Value t166113 = P15_75630; ({ const Value t166114[] = {x_75641}; invoke(t166113, NM(114), SITE(111552), t166114, uint32_t(1)); }); }), ({ const Value t166115 = P15_75630; ({ const Value t166116[] = {y_75642}; invoke(t166115, NM(271), SITE(111553), t166116, uint32_t(1)); }); })}; invoke(t166111, NM(186), SITE(111554), t166112, uint32_t(2)); }); });
}
(void)({ const Value t166117 = c2_75631; invoke(t166117, NM(317), SITE(111555), nullptr, uint32_t(0)); });
(void)({ const Value t166118 = P15_75630; ({ const Value t166119[] = {Value((num(a2_75632) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t166120 = T5_75629; ({ const Value t166121[] = {element(G.STRONG_2427, s2_75633)}; invoke(t166120, NM(270), SITE(111556), t166121, uint32_t(1)); }); }), Value(false)}; invoke(t166118, NM(113), SITE(111557), t166119, uint32_t(6)); }); });
(void)({ const Value t166122 = P15_75630; ({ const Value t166123[] = {Value((num(a2_75632) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t166124 = T5_75629; ({ const Value t166125[] = {({ Value t166126 = G.STRONG_2427; element(t166126, add(s2_75633, Value(2.0))); })}; invoke(t166124, NM(270), SITE(111558), t166125, uint32_t(1)); }); }), Value(false)}; invoke(t166122, NM(113), SITE(111559), t166123, uint32_t(6)); }); });
(void)({ const Value t166127 = P15_75630; ({ const Value t166128[] = {Value((num(a2_75632) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t166129 = T5_75629; ({ const Value t166130[] = {({ Value t166131 = G.STRONG_2427; element(t166131, add(s2_75633, Value(1.0))); })}; invoke(t166129, NM(270), SITE(111560), t166130, uint32_t(1)); }); }), Value(false)}; invoke(t166127, NM(113), SITE(111561), t166128, uint32_t(6)); }); });
{ double e_75643 = 0.0;
for (; (e_75643 < 7.0); (e_75643 = (e_75643 + 1.0))) {
{
double x_75644 = ({ double t166133 = (num(a2_75632) - 21.0); (t166133 + (e_75643 * 7.0)); });
(void)({ const Value t166134 = P15_75630; ({ const Value t166135[] = {listed({listed({Value((x_75644 - 3.4)), Value(23.0)}), listed({Value(x_75644), Value(36.0)}), listed({Value((x_75644 + 3.4)), Value(23.0)})}), ({ const Value t166136 = T5_75629; ({ const Value t166137[] = {({ Value t166138 = G.STRONG_2427; element(t166138, Jmod(num(add(s2_75633, Value(e_75643))), 5.0)); })}; invoke(t166136, NM(270), SITE(111562), t166137, uint32_t(1)); }); }), Value(false)}; invoke(t166134, NM(275), SITE(111563), t166135, uint32_t(3)); }); });
(void)({ const Value t166139 = P15_75630; ({ const Value t166140[] = {Value(x_75644), Value((48.0 + (5.0 * double(i32(e_75643) & i32(1.0))))), Value(4.4), ({ const Value t166141 = T5_75629; ({ const Value t166142[] = {({ Value t166143 = G.STRONG_2427; element(t166143, Jmod(num(add(add(s2_75633, Value(e_75643)), Value(2.0))), 8.0)); })}; invoke(t166141, NM(270), SITE(111564), t166142, uint32_t(1)); }); }), Value(false)}; invoke(t166139, NM(262), SITE(111565), t166140, uint32_t(5)); }); });
(void)({ const Value t166144 = P15_75630; ({ const Value t166145[] = {listed({listed({Value((x_75644 - 3.4)), Value(74.0)}), listed({Value(x_75644), Value(63.0)}), listed({Value((x_75644 + 3.4)), Value(74.0)})}), ({ const Value t166146 = T5_75629; ({ const Value t166147[] = {({ Value t166148 = G.STRONG_2427; element(t166148, Jmod(num(add(add(s2_75633, Value(e_75643)), Value(1.0))), 6.0)); })}; invoke(t166146, NM(270), SITE(111566), t166147, uint32_t(1)); }); }), Value(false)}; invoke(t166144, NM(275), SITE(111567), t166145, uint32_t(3)); }); });
}
} }
(void)({ const Value t166149 = P15_75630; ({ const Value t166150[] = {listed({listed({add(a2_75632, Value(7.0)), Value(0.0)}), listed({add(a2_75632, Value(9.0)), Value(100.0)}), listed({add(a2_75632, Value(30.0)), Value(100.0)}), listed({add(a2_75632, Value(30.0)), Value(0.0)})}), ({ const Value t166151[] = {K_75627, Value(0.15)}; call(G.shade6_2629, undefined, t166151, uint32_t(2)); }), Value(false)}; invoke(t166149, NM(275), SITE(111568), t166150, uint32_t(3)); }); });
(void)({ const Value t166152 = c2_75631; invoke(t166152, NM(40), SITE(111569), nullptr, uint32_t(0)); });
(void)({ const Value t166153 = P15_75630; ({ const Value t166154[] = {listed({({ Arr* t166155 = array(2); spread(t166155, l_75636); t166155->push(element(l_75636, 0.0)); Value{t166155}; })}), get(T5_75629, NM(49), SITE(111570)), Value(1.0)}; invoke(t166153, NM(276), SITE(111571), t166154, uint32_t(3)); }); });
}
}
(void)({ const Value t166156 = P15_75630; ({ const Value t166157[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T5_75629, NM(49), SITE(111572)), Value(1.0)}; invoke(t166156, NM(276), SITE(111573), t166157, uint32_t(3)); }); });
if (less(get(get(K_75627, NM(192), SITE(111574)), NM(224), SITE(111575)), Value(0.01), 1)) {
(void)({ const Value t166158[] = {K_75627, P15_75630, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED13_2625, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166158, uint32_t(6)); });
}
return undefined;
}
// granaries 81866
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value K_75861 = c[0]; Value i_75862 = c[1]; Value T5_75863 = c[2]; 
const Value t166840 = T5_75863; needObject(t166840); Value r_75864 = get(t166840, NM(158), SITE(111939)); Value P15_75865 = ({ const Value t166841[] = {K_75861, T5_75863, ({ const Value t166842[] = {T5_75863}; call(G.flip_2630, undefined, t166842, uint32_t(1)); })}; call(G.P02_2627, undefined, t166841, uint32_t(3)); }); Value hat4_75866 = ({ const Value t166843 = T5_75863; ({ const Value t166844[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t166843, NM(270), SITE(111940), t166844, uint32_t(1)); }); });
{ Box* e_75867 = box(Value(0.0));
for (bool t166845 = false;; t166845 = true) { if (t166845) { e_75867 = box(e_75867->v); (e_75867->v = Value((num(e_75867->v) + 1.0)));
 } if (!less(e_75867->v, Value(4.0), 0)) break;
{
Value Q6_75868 = ({ const Value t166846[] = {K_75861, ({ const Value t166847 = P15_75865; ({ const Value t166848[] = {Value(((-26.0) + (num(e_75867->v) * 17.0)))}; invoke(t166847, NM(114), SITE(111941), t166848, uint32_t(1)); }); }), ({ const Value t166849 = P15_75865; ({ const Value t166850[] = {Value(0.0)}; invoke(t166849, NM(271), SITE(111942), t166850, uint32_t(1)); }); }), get(T5_75863, NM(265), SITE(111943)), get(T5_75863, NM(49), SITE(111944))}; call(G.pen5_2513, undefined, t166846, uint32_t(5)); });
(void)({ Value t166855 = get(T5_75863, NM(270), SITE(111945)); Value t166856 = Value(function(w12258, "", 1, {r_75864, Value(reinterpret_cast<uint64_t>(e_75867), 0)}, 2)); double t166857 = (7.0 + (2.0 * num(({ const Value t166851[] = {e_75867->v}; call(r_75864, undefined, t166851, uint32_t(1)); })))); Value t166858 = add(Value(3.0), ({ const Value t166852[] = {add(e_75867->v, Value(5.0))}; call(r_75864, undefined, t166852, uint32_t(1)); })); f3004(K_75861, Q6_75868, t166855, t166856, Value(t166857), t166858, ({ Value t166854 = G.MUD_2644; element(t166854, double(i32((num(({ const Value t166853[] = {add(e_75867->v, Value(10.0))}; call(r_75864, undefined, t166853, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_75870 = 0.0;
for (; (e_75870 < 8.0); (e_75870 = (e_75870 + 1.0))) {
{
double a2_75871 = ({ double t166861 = ((-30.0) + (e_75870 * 8.4)); (t166861 + (2.0 * num(({ const Value t166860[] = {Value((e_75870 + 20.0))}; call(r_75864, undefined, t166860, uint32_t(1)); })))); }); double h4_75872 = (2.6 + (1.4 * num(({ const Value t166862[] = {Value((e_75870 + 30.0))}; call(r_75864, undefined, t166862, uint32_t(1)); })))); double w_75873 = (1.3 + (0.3 * num(({ const Value t166863[] = {Value((e_75870 + 40.0))}; call(r_75864, undefined, t166863, uint32_t(1)); }))));
(void)({ const Value t166864 = P15_75865; ({ const Value t166865[] = {listed({listed({listed({Value((a2_75871 - (w_75873 * 0.7))), Value(0.0)}), listed({Value((a2_75871 - (w_75873 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_75871 + (w_75873 * 0.7))), Value(0.0)}), listed({Value((a2_75871 + (w_75873 * 0.7))), Value(0.5)})})}), ({ const Value t166866 = T5_75863; ({ const Value t166867[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t166866, NM(270), SITE(111946), t166867, uint32_t(1)); }); }), Value(1.6)}; invoke(t166864, NM(276), SITE(111947), t166865, uint32_t(3)); }); });
(void)({ const Value t166868 = P15_75865; ({ const Value t166869[] = {listed({listed({Value((a2_75871 - w_75873)), Value(0.4)}), listed({Value((a2_75871 - (w_75873 * 1.15))), Value((h4_75872 * 0.7)), Value((a2_75871 - (w_75873 * 0.8))), Value(h4_75872)}), listed({Value((a2_75871 + (w_75873 * 0.8))), Value(h4_75872)}), listed({Value((a2_75871 + (w_75873 * 1.15))), Value((h4_75872 * 0.7)), Value((a2_75871 + w_75873)), Value(0.4)})}), ({ const Value t166870 = T5_75863; ({ const Value t166871[] = {({ Value t166873 = G.MUD_2644; element(t166873, double(i32((num(({ const Value t166872[] = {Value((e_75870 + 50.0))}; call(r_75864, undefined, t166872, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t166870, NM(270), SITE(111948), t166871, uint32_t(1)); }); })}; invoke(t166868, NM(513), SITE(111949), t166869, uint32_t(2)); }); });
(void)({ const Value t166874 = P15_75865; ({ const Value t166875[] = {listed({listed({Value((a2_75871 - (w_75873 * 1.3))), Value((h4_75872 - 0.3))}), listed({Value(a2_75871), Value((h4_75872 + 2.1))}), listed({Value((a2_75871 + (w_75873 * 1.3))), Value((h4_75872 - 0.3))})}), hat4_75866}; invoke(t166874, NM(275), SITE(111950), t166875, uint32_t(2)); }); });
(void)({ const Value t166876 = P15_75865; ({ const Value t166877[] = {Value((a2_75871 - 0.25)), Value((h4_75872 * 0.6)), Value(0.5), Value(0.5), ({ const Value t166878[] = {K_75861, Value(0.5)}; call(G.shade6_2629, undefined, t166878, uint32_t(2)); })}; invoke(t166876, NM(113), SITE(111951), t166877, uint32_t(5)); }); });
}
} }
(void)({ Value t166880 = ({ Value t166879 = get(i_75862, NM(78), SITE(111952)); add(t166879, Value((num(get(P15_75865, NM(145), SITE(111953))) * 36.0))); }); Value t166881 = add(get(i_75862, NM(139), SITE(111954)), Value(1.0)); double t166882 = double(i32(num(get(i_75862, NM(137), SITE(111955)))) & i32(7.0)); f2757(K_75861, TX(82), t166880, t166881, Value(8.0), Value(t166882), get(T5_75863, NM(270), SITE(111956)), undefined, undefined); });
(void)({ const Value t166883[] = {K_75861, ({ const Value t166884[] = {K_75861, get(i_75862, NM(137), SITE(111957))}; call(G.day10_2419, undefined, t166884, uint32_t(2)); }), Value(function(w12259, "", 0, {K_75861, i_75862}, 2))}; call(G.show_2421, undefined, t166883, uint32_t(3)); });
return undefined;
}
// dhows 81899
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value K_75882 = c[0]; Value i_75883 = c[1]; Value T5_75884 = c[2]; 
const Value t166934 = K_75882; needObject(t166934); Value c2_75885 = get(t166934, NM(160), SITE(112005));
{ double j_75886 = 0.0;
for (; (j_75886 < 2.0); (j_75886 = (j_75886 + 1.0))) {
{
double v_75887 = (2.6 - (j_75886 * 0.6)); const Value t166941 = listOf(({ const Value t166936[] = {K_75882, ({ Value t166940 = ({ Value t166939 = get(K_75882, NM(154), SITE(112006)); add(t166939, Value((130.0 * num(({ const Value t166937 = T5_75884; ({ const Value t166938[] = {Value(91.0)}; invoke(t166937, NM(158), SITE(112007), t166938, uint32_t(1)); }); }))))); }); add(t166940, Value((j_75886 * 60.0))); }), Value(v_75887), Value(160.0), Value(14.0), Value(((j_75886 * 24.0) - 12.0))}; call(G.sail_2312, undefined, t166936, uint32_t(6)); })); Value u_75888 = element(t166941, 0.0); Value off3_75889 = element(t166941, 1.0); Value h4_75890 = element(t166941, 2.0); Value z_75891 = add(Value(({ Value t166945 = get(i_75883, NM(139), SITE(112008)); (num(t166945) * (truthy(({ Value t166943; t166943 = ({ const Value t166944 = get(K_75882, NM(152), SITE(112009)); if (t166944.none()) goto L166942; get(t166944, NM(1379), SITE(112010)); }); L166942: t166943; })) ? 1.0 : (1.0 + (0.3 * j_75886)))); })), off3_75889); Value dir_75892 = ({ const Value t166946[] = {h4_75890, Value(0.3)}; call(G.broad_2313, undefined, t166946, uint32_t(2)); }); double m3_75893 = ({ Value t166947 = get(K_75882, NM(202), SITE(112011)); (num(t166947) / num(add(z_75891, get(K_75882, NM(314), SITE(112012))))); }); Value x_75894 = ({ const Value t166948 = K_75882; ({ const Value t166949[] = {add(get(i_75883, NM(78), SITE(112013)), u_75888), z_75891}; invoke(t166948, NM(323), SITE(112014), t166949, uint32_t(2)); }); }); Value y_75895 = ({ const Value t166950 = K_75882; ({ const Value t166951[] = {Value(0.0), z_75891}; invoke(t166950, NM(324), SITE(112015), t166951, uint32_t(2)); }); }); Value P15_75896 = ({ const Value t166952[] = {K_75882, x_75894, y_75895, Value(m3_75893), get(T5_75884, NM(49), SITE(112016)), dir_75892}; call(G.pen5_2513, undefined, t166952, uint32_t(6)); }); Value g_75897 = get(c2_75885, NM(30), SITE(112017));
if ((less(x_75894, Value((num(get(get(K_75882, NM(113), SITE(112018)), NM(7), SITE(112019))) - (20.0 * m3_75893))), 0) || less(x_75894, add(get(K_75882, NM(327), SITE(112020)), Value((20.0 * m3_75893))), 1))) {
continue;
}
(void)({ const double t166953 = 0.9; set(c2_75885, NM(183), Value(t166953), SITE(112021)); t166953; });
(void)({ const Value t166954[] = {K_75882, x_75894, y_75895, Value((16.0 * m3_75893)), Value((2.0 * m3_75893)), Value(0.24)}; call(G.mirrorOf_2566, undefined, t166954, uint32_t(6)); });
(void)({ const Value t166955 = P15_75896; ({ const Value t166956[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t166957 = T5_75884; ({ const Value t166958[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t166957, NM(270), SITE(112022), t166958, uint32_t(1)); }); })}; invoke(t166955, NM(513), SITE(112023), t166956, uint32_t(2)); }); });
(void)({ const Value t166959 = P15_75896; ({ const Value t166960[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t166961 = T5_75884; ({ const Value t166962[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t166961, NM(270), SITE(112024), t166962, uint32_t(1)); }); }), Value(1.0)}; invoke(t166959, NM(276), SITE(112025), t166960, uint32_t(3)); }); });
(void)({ const Value t166963 = P15_75896; ({ const Value t166964[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t166965 = T5_75884; ({ const Value t166966[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t166965, NM(270), SITE(112026), t166966, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_75893)))}; invoke(t166963, NM(276), SITE(112027), t166964, uint32_t(3)); }); });
(void)({ const Value t166967 = P15_75896; ({ const Value t166968[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t166969 = T5_75884; ({ const Value t166970[] = {(truthy(j_75886) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t166969, NM(270), SITE(112028), t166970, uint32_t(1)); }); })}; invoke(t166967, NM(513), SITE(112029), t166968, uint32_t(2)); }); });
{ double e_75898 = 0.0;
for (; (e_75898 < 3.0); (e_75898 = (e_75898 + 1.0))) {
(void)({ const Value t166972 = P15_75896; ({ const Value t166973[] = {Value(((-4.0) + (e_75898 * 2.6))), Value(2.3), Value(0.28), ({ const Value t166974 = T5_75884; ({ const Value t166975[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t166974, NM(270), SITE(112030), t166975, uint32_t(1)); }); }), Value(false)}; invoke(t166972, NM(262), SITE(112031), t166973, uint32_t(5)); }); });
} }
if (less(get(get(K_75882, NM(192), SITE(112032)), NM(224), SITE(112033)), Value(0.01), 1)) {
(void)({ const Value t166976[] = {K_75882, P15_75896, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2626, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166976, uint32_t(6)); });
}
(void)({ const Value t166977 = g_75897; set(c2_75885, NM(30), t166977, SITE(112034)); t166977; });
}
} }
return undefined;
}
// roof5 84124
Value f12445(double a2_76632, double y_76633, double h4_76634, double k_76635, Value P15_76619, Value red_76623, Value rim4_76624, Value T5_76618, Value gold2_76622) { 
(void)({ const Value t168866 = P15_76619; ({ const Value t168867[] = {listed({listed({Value((-a2_76632)), Value(y_76633)}), listed({Value(((-a2_76632) + (h4_76634 * k_76635))), Value((y_76633 + h4_76634))}), listed({Value((a2_76632 - (h4_76634 * k_76635))), Value((y_76633 + h4_76634))}), listed({Value(a2_76632), Value(y_76633)})}), red_76623}; invoke(t168866, NM(275), SITE(113161), t168867, uint32_t(2)); }); });
(void)({ const Value t168868 = P15_76619; ({ const Value t168869[] = {listed({listed({listed({Value(((-a2_76632) + 0.3)), Value((y_76633 + 0.35))}), listed({Value((a2_76632 - 0.3)), Value((y_76633 + 0.35))})})}), rim4_76624, Value(Jmax(1.4, (0.5 * num(get(T5_76618, NM(265), SITE(113162))))))}; invoke(t168868, NM(276), SITE(113163), t168869, uint32_t(3)); }); });
for (Walk t168870(listed({Value((-1.0)), Value(1.0)})); t168870.next();) { Value d_76636 = t168870.now();
(void)({ const Value t168871 = P15_76619; ({ const Value t168872[] = {listed({listed({Value((num(d_76636) * (a2_76632 - 0.3))), Value(y_76633)}), listed({Value((num(d_76636) * (a2_76632 + 1.2))), Value((y_76633 + 0.2)), Value((num(d_76636) * (a2_76632 + 1.7))), Value((y_76633 + 2.2))})}), null, gold2_76622, Value(Jmax(1.4, (0.24 * num(get(T5_76618, NM(265), SITE(113164))))))}; invoke(t168871, NM(513), SITE(113165), t168872, uint32_t(4)); }); });
}
return undefined;
}
// species 84933
Value w12499(const Call& c) { (void)c;     Value r_76778 = c[0]; 
return (less(r_76778, Value(0.4), 0) ? listed({TX(8386), Value(8.0), Value(12.0)}) : (less(r_76778, Value(0.6), 0) ? listed({TX(1368), Value(2.6), Value(4.6)}) : (less(r_76778, Value(0.8), 0) ? listed({TX(7665), Value(8.0), Value(14.0)}) : listed({TX(8377), Value(9.0), Value(15.0)}))));
}
// function 85294
Value w12546(const Call& c) { (void)c;   const Value k_76955 = c.fn->held_()[0];  Value q2_76956 = c[0]; 
return Value((truthy(element(q2_76956, k_76955)) ? 1.0 : 0.0));
}
// capelight 85740
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value K_77047 = c[0]; Value i_77048 = c[1]; Value T5_77049 = c[2]; 
const Value t169601 = T5_77049; needObject(t169601); Value r_77050 = get(t169601, NM(158), SITE(113539)); Value P15_77051 = ({ const Value t169602[] = {K_77047, i_77048, T5_77049}; call(G.begin_2758, undefined, t169602, uint32_t(3)); }); const Value t169603 = K_77047; needObject(t169603); Value c2_77052 = get(t169603, NM(160), SITE(113540)); Value L3_77053 = get(t169603, NM(192), SITE(113541)); Value time_77054 = get(t169603, NM(154), SITE(113542)); Value mat5_77055 = ({ const Value t169604[] = {K_77047}; call(G.near6_2510, undefined, t169604, uint32_t(1)); }); double H6_77056 = 34.0; double red_77058 = double(i32(num(get(i_77048, NM(137), SITE(113543)))) & i32(1.0)); Value dark5_77059 = ({ const Value t169605[] = {(truthy(red_77058) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_77055, undefined, t169605, uint32_t(1)); }); Value l_77060 = Value(array());
(void)({ const Value t169606 = P15_77051; ({ const Value t169607[] = {listed({listed({Value((-num(f12560(0.0, H6_77056)))), Value(0.0)}), listed({Value((-num(f12560(H6_77056, H6_77056)))), Value(H6_77056)}), listed({f12560(H6_77056, H6_77056), Value(H6_77056)}), listed({f12560(0.0, H6_77056), Value(0.0)})}), ({ const Value t169608[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_77055, undefined, t169608, uint32_t(1)); })}; invoke(t169606, NM(275), SITE(113544), t169607, uint32_t(2)); }); });
{ double e_77062 = 0.0;
for (; (e_77062 < 5.0); (e_77062 = (e_77062 + 1.0))) {
{
double y_77063 = ((e_77062 * H6_77056) / 5.0); Value q2_77064 = Value(array());
{ double v_77065 = 0.0;
for (; (v_77065 <= 8.0); (v_77065 = (v_77065 + 1.0))) {
{
double u_77066 = (((v_77065 / 8.0) * 2.0) - 1.0); double y12_77067 = (y_77063 + ((((std::asin(u_77066) / M_PI) + 0.5) * H6_77056) / 5.0));
(void)({ const Value t169611 = q2_77064; ({ const Value t169612[] = {listed({Value((num(f12560(y12_77067, H6_77056)) * u_77066)), Value(y12_77067)})}; invoke(t169611, NM(2), SITE(113545), t169612, uint32_t(1)); }); });
}
} }
{ double v_77068 = 8.0;
for (; (v_77068 >= 0.0); (v_77068 = (v_77068 - 1.0))) {
{
double u_77069 = (((v_77068 / 8.0) * 2.0) - 1.0); double y12_77070 = Jmin(H6_77056, ((y_77063 + ((((std::asin(u_77069) / M_PI) + 0.5) * H6_77056) / 5.0)) + (H6_77056 / 10.0)));
(void)({ const Value t169614 = q2_77064; ({ const Value t169615[] = {listed({Value((num(f12560(y12_77070, H6_77056)) * u_77069)), Value(y12_77070)})}; invoke(t169614, NM(2), SITE(113546), t169615, uint32_t(1)); }); });
}
} }
(void)({ const Value t169616 = l_77060; ({ const Value t169617[] = {q2_77064}; invoke(t169616, NM(2), SITE(113547), t169617, uint32_t(1)); }); });
}
} }
for (Walk t169618(l_77060); t169618.next();) { Value q2_77071 = t169618.now();
(void)({ const Value t169619 = P15_77051; ({ const Value t169620[] = {q2_77071, dark5_77059, Value(false)}; invoke(t169619, NM(275), SITE(113548), t169620, uint32_t(3)); }); });
}
(void)({ const Value t169621 = P15_77051; ({ const Value t169622[] = {listed({listed({listed({Value((-num(f12560(0.0, H6_77056)))), Value(0.0)}), listed({Value((-num(f12560(H6_77056, H6_77056)))), Value(H6_77056)})}), listed({listed({f12560(0.0, H6_77056), Value(0.0)}), listed({f12560(H6_77056, H6_77056), Value(H6_77056)})})})}; invoke(t169621, NM(276), SITE(113549), t169622, uint32_t(1)); }); });
(void)({ const Value t169623 = P15_77051; ({ const Value t169624[] = {Value((-3.0)), Value(H6_77056), Value(6.0), Value(0.5), dark5_77059}; invoke(t169623, NM(113), SITE(113550), t169624, uint32_t(5)); }); });
(void)({ const Value t169625 = P15_77051; ({ const Value t169626[] = {({ Arr* t169627 = array(2); t169627->push(listed({listed({Value((-3.0)), Value((H6_77056 + 1.4))}), listed({Value(3.0), Value((H6_77056 + 1.4))})})); spread(t169627, ({ const Value t169628 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t169629[] = {Value(function(w12561, "", 1, {Value(H6_77056)}, 2))}; invoke(t169628, NM(16), SITE(113551), t169629, uint32_t(1)); }); })); Value{t169627}; })}; invoke(t169625, NM(276), SITE(113552), t169626, uint32_t(1)); }); });
(void)({ const Value t169630 = P15_77051; ({ const Value t169631[] = {Value((-1.5)), Value((H6_77056 + 0.5)), Value(3.0), Value(2.8), ({ const Value t169632 = K_77047; ({ const Value t169633[] = {({ const Value t169634 = K_77047; ({ const Value t169635[] = {({ const Value t169636 = L3_77053; ({ const Value t169637[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t169636, NM(297), SITE(113553), t169637, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_77053, NM(224), SITE(113554)))))}; invoke(t169634, NM(264), SITE(113555), t169635, uint32_t(3)); }); })}; invoke(t169632, NM(263), SITE(113556), t169633, uint32_t(1)); }); })}; invoke(t169630, NM(113), SITE(113557), t169631, uint32_t(5)); }); });
(void)({ const Value t169638 = P15_77051; ({ const Value t169639[] = {listed({listed({Value((-2.0)), Value((H6_77056 + 3.2))}), listed({Value(0.0), Value((H6_77056 + 5.2))}), listed({Value(2.0), Value((H6_77056 + 3.2))})}), dark5_77059}; invoke(t169638, NM(275), SITE(113558), t169639, uint32_t(2)); }); });
(void)({ const Value t169640 = P15_77051; ({ const Value t169641[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t169642[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_77055, undefined, t169642, uint32_t(1)); })}; invoke(t169640, NM(113), SITE(113559), t169641, uint32_t(5)); }); });
(void)({ const Value t169643 = P15_77051; ({ const Value t169644[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t169645[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_77055, undefined, t169645, uint32_t(1)); })}; invoke(t169643, NM(275), SITE(113560), t169644, uint32_t(2)); }); });
(void)({ const Value t169646 = P15_77051; ({ const Value t169647[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169648[] = {K_77047, ({ const Value t169649[] = {Value(1.0)}; call(r_77050, undefined, t169649, uint32_t(1)); })}; call(G.pane3_2512, undefined, t169648, uint32_t(2)); })}; invoke(t169646, NM(113), SITE(113561), t169647, uint32_t(5)); }); });
(void)({ const Value t169650 = P15_77051; ({ const Value t169651[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169652[] = {K_77047, ({ const Value t169653[] = {Value(2.0)}; call(r_77050, undefined, t169653, uint32_t(1)); })}; call(G.pane3_2512, undefined, t169652, uint32_t(2)); })}; invoke(t169650, NM(113), SITE(113562), t169651, uint32_t(5)); }); });
(void)({ const Value t169654 = P15_77051; ({ const Value t169655[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t169656[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_77055, undefined, t169656, uint32_t(1)); })}; invoke(t169654, NM(113), SITE(113563), t169655, uint32_t(5)); }); });
for (Walk t169657(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t169657.next();) { const Value t169658 = listOf(t169657.now()); Value x_77073 = element(t169658, 0.0); Value h4_77074 = element(t169658, 1.0);
(void)({ double t169660 = double(i32(num(add(get(i_77048, NM(137), SITE(113564)), x_77073))) | i32(0.0)); f3061(K_77047, P15_77051, x_77073, h4_77074, Value(t169660), ({ const Value t169659[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_77055, undefined, t169659, uint32_t(1)); }), undefined); });
}
if (less(get(L3_77053, NM(224), SITE(113565)), Value(0.05), 1)) {
{
Value t_77075 = ({ double t169661 = (num(time_77054) * 0.52); add(Value(t169661), get(i_77048, NM(137), SITE(113566))); }); Value a2_77076 = get(L3_77053, NM(224), SITE(113567));
for (Walk t169662(listed({Value(0.0), Value(M_PI)})); t169662.next();) { Value d_77077 = t169662.now();
{
double u_77078 = std::cos(num(add(t_77075, d_77077))); double v_77079 = std::sin(num(add(t_77075, d_77077))); Value x_77080 = ({ const Value t169663 = P15_77051; ({ const Value t169664[] = {Value(0.0)}; invoke(t169663, NM(114), SITE(113568), t169664, uint32_t(1)); }); }); Value y_77081 = ({ const Value t169665 = P15_77051; ({ const Value t169666[] = {Value((H6_77056 + 1.9))}; invoke(t169665, NM(271), SITE(113569), t169666, uint32_t(1)); }); }); double L22_77082 = (260.0 * std::fabs(u_77078));
if (((v_77079 < (-0.05)) && (std::fabs(u_77078) < 0.4))) {
continue;
}
Value g_77083 = ({ const Value t169667 = c2_77052; ({ const Value t169668[] = {x_77080, y_77081, add(x_77080, Value((Jsign(u_77078) * L22_77082))), y_77081}; invoke(t169667, NM(295), SITE(113570), t169668, uint32_t(4)); }); });
(void)({ const Value t169669 = g_77083; ({ const Value t169670[] = {Value(0.0), ({ const Value t169671 = K_77047; ({ const Value t169672[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_77076)))}; invoke(t169671, NM(263), SITE(113571), t169672, uint32_t(2)); }); })}; invoke(t169669, NM(45), SITE(113572), t169670, uint32_t(2)); }); });
(void)({ const Value t169673 = g_77083; ({ const Value t169674[] = {Value(1.0), ({ const Value t169675 = K_77047; ({ const Value t169676[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t169675, NM(263), SITE(113573), t169676, uint32_t(2)); }); })}; invoke(t169673, NM(45), SITE(113574), t169674, uint32_t(2)); }); });
(void)({ const Value t169677 = g_77083; set(c2_77052, NM(27), t169677, SITE(113575)); t169677; });
(void)({ const Value t169678 = c2_77052; invoke(t169678, NM(180), SITE(113576), nullptr, uint32_t(0)); });
(void)({ const Value t169679 = c2_77052; ({ const Value t169680[] = {x_77080, y_77081}; invoke(t169679, NM(187), SITE(113577), t169680, uint32_t(2)); }); });
(void)({ const Value t169681 = c2_77052; ({ const Value t169682[] = {add(x_77080, Value((Jsign(u_77078) * L22_77082))), Value(((num(y_77081) - 5.0) - (12.0 * std::fabs(u_77078))))}; invoke(t169681, NM(186), SITE(113578), t169682, uint32_t(2)); }); });
(void)({ const Value t169683 = c2_77052; ({ const Value t169684[] = {add(x_77080, Value((Jsign(u_77078) * L22_77082))), add(add(y_77081, Value(5.0)), Value((12.0 * std::fabs(u_77078))))}; invoke(t169683, NM(186), SITE(113579), t169684, uint32_t(2)); }); });
(void)({ const Value t169685 = c2_77052; invoke(t169685, NM(185), SITE(113580), nullptr, uint32_t(0)); });
(void)({ const Value t169686 = c2_77052; invoke(t169686, NM(182), SITE(113581), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t169687[] = {K_77047, ({ const Value t169688 = P15_77051; ({ const Value t169689[] = {Value(0.0)}; invoke(t169688, NM(114), SITE(113582), t169689, uint32_t(1)); }); }), ({ const Value t169690 = P15_77051; ({ const Value t169691[] = {Value((H6_77056 + 1.9))}; invoke(t169690, NM(271), SITE(113583), t169691, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_77075))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_77075, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_77076)))}; call(G.glow3_2514, undefined, t169687, uint32_t(6)); });
}
}
return undefined;
}
// boards 86578
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_77631 = c[0]; Value q2_77632 = c[1]; Value T5_77633 = c[2]; 
Value P15_77634 = ({ const Value t171596[] = {K_77631, T5_77633}; call(G.small6_2759, undefined, t171596, uint32_t(2)); }); const Value t171597 = T5_77633; needObject(t171597); Value r_77635 = get(t171597, NM(158), SITE(114698));
{ double j_77636 = 0.0;
for (; (j_77636 < 7.0); (j_77636 = (j_77636 + 1.0))) {
{
double a2_77637 = ((-3.0) + (j_77636 * 0.85)); double h4_77638 = (2.0 + (0.7 * num(({ const Value t171599[] = {Value(j_77636)}; call(r_77635, undefined, t171599, uint32_t(1)); })))); double t_77639 = (0.18 * (num(({ const Value t171600[] = {Value((20.0 + j_77636))}; call(r_77635, undefined, t171600, uint32_t(1)); })) - 0.3));
(void)({ const Value t171601 = P15_77634; ({ const Value t171602[] = {listed({listed({Value((a2_77637 - 0.16)), Value(0.0)}), listed({Value(((a2_77637 - 0.34) + (t_77639 * 0.5))), Value((h4_77638 * 0.5)), Value((a2_77637 + t_77639)), Value(h4_77638)}), listed({Value(((a2_77637 + 0.34) + (t_77639 * 0.5))), Value((h4_77638 * 0.5)), Value((a2_77637 + 0.16)), Value(0.0)})}), ({ const Value t171603 = T5_77633; ({ const Value t171604[] = {({ Value t171607 = G.SHADE_2754; element(t171607, Jmod(({ double t171606 = j_77636; (t171606 + double(i32((num(({ const Value t171605[] = {Value(9.0)}; call(r_77635, undefined, t171605, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t171603, NM(182), SITE(114699), t171604, uint32_t(1)); }); })}; invoke(t171601, NM(513), SITE(114700), t171602, uint32_t(2)); }); });
(void)({ const Value t171608 = P15_77634; ({ const Value t171609[] = {listed({listed({listed({Value(a2_77637), Value(0.1)}), listed({Value((a2_77637 + t_77639)), Value((h4_77638 - 0.1))})})}), ({ const Value t171610 = K_77631; ({ const Value t171611[] = {G.WHITE16_2747, Value(0.55)}; invoke(t171610, NM(263), SITE(114701), t171611, uint32_t(2)); }); }), Value(0.8)}; invoke(t171608, NM(276), SITE(114702), t171609, uint32_t(3)); }); });
}
} }
(void)({ const Value t171612 = P15_77634; ({ const Value t171613[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t171614 = T5_77633; ({ const Value t171615[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t171614, NM(182), SITE(114703), t171615, uint32_t(1)); }); })}; invoke(t171612, NM(113), SITE(114704), t171613, uint32_t(5)); }); });
if (less(get(get(K_77631, NM(192), SITE(114705)), NM(224), SITE(114706)), Value(0.5), 0)) {
(void)({ const Value t171616[] = {K_77631, add(get(q2_77632, NM(78), SITE(114707)), Value(4.2)), get(q2_77632, NM(139), SITE(114708)), get(q2_77632, NM(141), SITE(114709)), made(SHAPE(578), {TX(70)})}; call(G.swim_2765, undefined, t171616, uint32_t(5)); });
}
return undefined;
}
// deerherd 86944
Value w12668(const Call& c) { (void)c;     Value K_77935 = c[0]; Value q2_77936 = c[1]; Value T5_77937 = c[2]; 
{ double j_77938 = 0.0;
for (; (j_77938 < 3.0); (j_77938 = (j_77938 + 1.0))) {
(void)({ const Value t172426 = K_77935; ({ const Value t172427[] = {TX(1910), ({ Value t172428 = get(q2_77936, NM(78), SITE(115283)); add(t172428, Value((j_77938 * 4.0))); }), ({ Value t172429 = get(q2_77936, NM(139), SITE(115284)); add(t172429, Value((j_77938 * 2.0))); }), made(SHAPE(1883), {Value((less(({ const Value t172430 = T5_77937; ({ const Value t172431[] = {Value((4.0 + j_77938))}; invoke(t172430, NM(158), SITE(115285), t172431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172432 = (num(get(K_77935, NM(154), SITE(115286))) * 0.3); (t172432 + (j_77938 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8495)})}; invoke(t172426, NM(1087), SITE(115287), t172427, uint32_t(4)); }); });
} }
return undefined;
}
// buoyqueue 87073
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value K_78053 = c[0]; Value q2_78054 = c[1]; Value T5_78055 = c[2]; 
Value P15_78056 = ({ const Value t172774[] = {K_78053, T5_78055}; call(G.small6_2759, undefined, t172774, uint32_t(2)); }); Value f3_78057 = get(T5_78055, NM(182), SITE(115522));
(void)({ const Value t172775 = P15_78056; ({ const Value t172776[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t172777[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_78057, undefined, t172777, uint32_t(1)); })}; invoke(t172775, NM(513), SITE(115523), t172776, uint32_t(2)); }); });
(void)({ const Value t172778 = P15_78056; ({ const Value t172779[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t172780[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_78057, undefined, t172780, uint32_t(1)); }), Value(false)}; invoke(t172778, NM(113), SITE(115524), t172779, uint32_t(6)); }); });
(void)({ const Value t172781 = P15_78056; ({ const Value t172782[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t172783[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_78057, undefined, t172783, uint32_t(1)); }), Value(false)}; invoke(t172781, NM(113), SITE(115525), t172782, uint32_t(6)); }); });
(void)({ const Value t172784 = P15_78056; ({ const Value t172785[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t172786[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_78057, undefined, t172786, uint32_t(1)); }), Value(false)}; invoke(t172784, NM(113), SITE(115526), t172785, uint32_t(6)); }); });
(void)({ const Value t172787 = P15_78056; ({ const Value t172788[] = {TX(8511), Value(0.0), Value(1.7), Value(0.32), ({ const Value t172789 = K_78053; ({ const Value t172790[] = {G.BLACK14_2749}; invoke(t172789, NM(263), SITE(115527), t172790, uint32_t(1)); }); })}; invoke(t172787, NM(39), SITE(115528), t172788, uint32_t(5)); }); });
(void)({ const Value t172791 = P15_78056; ({ const Value t172792[] = {TX(8512), Value(0.0), Value(1.24), Value(0.36), ({ const Value t172793 = K_78053; ({ const Value t172794[] = {G.BLACK14_2749}; invoke(t172793, NM(263), SITE(115529), t172794, uint32_t(1)); }); })}; invoke(t172791, NM(39), SITE(115530), t172792, uint32_t(5)); }); });
{ double j_78058 = 0.0;
for (; (j_78058 < 7.0); (j_78058 = (j_78058 + 1.0))) {
(void)({ const Value t172796 = K_78053; ({ const Value t172797[] = {({ Value t172798 = add(get(q2_78054, NM(78), SITE(115531)), Value(2.6)); add(t172798, Value((j_78058 * 0.95))); }), add(get(q2_78054, NM(139), SITE(115532)), Value(0.3)), ({ Obj* t172799 = object(5); copyInto(t172799, ({ const Value t172800 = K_78053; ({ const Value t172801[] = {({ Value t172802 = get(q2_78054, NM(141), SITE(115533)); add(t172802, Value((j_78058 * 5.0))); })}; invoke(t172800, NM(379), SITE(115534), t172801, uint32_t(1)); }); })); t172799->put(NM(164), Value(((j_78058 == 3.0) ? 0.66 : 1.0))); t172799->put(NM(145), Value((-1.0))); t172799->put(NM(144), ((j_78058 == 5.0) ? TX(68) : TX(70))); t172799->put(NM(58), ((j_78058 == 0.0) ? TX(950) : TX(2))); Value{t172799}; })}; invoke(t172796, NM(157), SITE(115535), t172797, uint32_t(3)); }); });
} }
(void)({ const Value t172803 = K_78053; ({ const Value t172804[] = {Value((num(get(q2_78054, NM(78), SITE(115536))) - 2.1)), get(q2_78054, NM(139), SITE(115537)), ({ Obj* t172805 = object(3); copyInto(t172805, ({ const Value t172806 = K_78053; ({ const Value t172807[] = {add(get(q2_78054, NM(141), SITE(115538)), Value(60.0))}; invoke(t172806, NM(379), SITE(115539), t172807, uint32_t(1)); }); })); t172805->put(NM(144), TX(1291)); t172805->put(NM(154), Value((num(get(K_78053, NM(154), SITE(115540))) * 0.4))); Value{t172805}; })}; invoke(t172803, NM(157), SITE(115541), t172804, uint32_t(3)); }); });
return undefined;
}
// function 88816
Value w12801(const Call& c) { (void)c;     const Value t174902 = listOf(c[0]); Value x_78773 = element(t174902, 0.0); Value y_78774 = element(t174902, 1.0); 
return listed({x_78773, Value((num(y_78774) - 3.0))});
}
// function 89115
Value w12825(const Call& c) { (void)c;   const Value x_78972 = c.fn->held_()[0];  Value __78973 = c[0]; Value e_78974 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_78974)) & i32(1.0))) ? add(Value((-12.0)), x_78972) : Value((num(x_78972) - 4.0))), Value((11.0 + (num(e_78974) * 9.0)))}), listed({Value((truthy(double(i32(num(e_78974)) & i32(1.0))) ? (num(x_78972) - 4.0) : (num(x_78972) - 12.0))), Value((20.0 + (num(e_78974) * 9.0)))})});
}
// manateesign 89334
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value K_79130 = c[0]; Value q2_79131 = c[1]; Value T5_79132 = c[2]; 
Value P15_79133 = ({ const Value t176079[] = {K_79130, T5_79132}; call(G.S0_2864, undefined, t176079, uint32_t(2)); }); Value f3_79134 = get(T5_79132, NM(182), SITE(117302));
(void)({ const Value t176080 = P15_79133; ({ const Value t176081[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t176082[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_79134, undefined, t176082, uint32_t(1)); }), Value(1.7)}; invoke(t176080, NM(276), SITE(117303), t176081, uint32_t(3)); }); });
(void)({ const Value t176083 = P15_79133; ({ const Value t176084[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t176085[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_79134, undefined, t176085, uint32_t(1)); })}; invoke(t176083, NM(113), SITE(117304), t176084, uint32_t(5)); }); });
(void)({ const Value t176086 = P15_79133; ({ const Value t176087[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t176088[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_79134, undefined, t176088, uint32_t(1)); }), Value(false)}; invoke(t176086, NM(113), SITE(117305), t176087, uint32_t(6)); }); });
(void)({ const Value t176089 = P15_79133; ({ const Value t176090[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t176091[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_79134, undefined, t176091, uint32_t(1)); })}; invoke(t176089, NM(513), SITE(117306), t176090, uint32_t(2)); }); });
(void)({ const Value t176092 = P15_79133; ({ const Value t176093[] = {TX(7243), Value(0.0), Value(1.66), Value(0.46), ({ const Value t176094 = K_79130; ({ const Value t176095[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t176094, NM(263), SITE(117307), t176095, uint32_t(1)); }); })}; invoke(t176092, NM(39), SITE(117308), t176093, uint32_t(5)); }); });
if (truthy(({ const Value t176096[] = {K_79130}; call(G.day13_2827, undefined, t176096, uint32_t(1)); }))) {
(void)({ const Value t176097 = K_79130; ({ const Value t176098[] = {add(get(q2_79131, NM(78), SITE(117309)), Value(2.0)), get(q2_79131, NM(139), SITE(117310)), ({ Obj* t176099 = object(3); copyInto(t176099, ({ const Value t176100 = K_79130; ({ const Value t176101[] = {get(q2_79131, NM(141), SITE(117311))}; invoke(t176100, NM(379), SITE(117312), t176101, uint32_t(1)); }); })); t176099->put(NM(145), Value(1.0)); t176099->put(NM(58), TX(950)); Value{t176099}; })}; invoke(t176097, NM(157), SITE(117313), t176098, uint32_t(3)); }); });
}
return undefined;
}
// castnet 89404
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value K_79187 = c[0]; Value q2_79188 = c[1]; Value T5_79189 = c[2]; 
Value f3_79190 = get(T5_79189, NM(182), SITE(117395)); double t_79191 = Jmod(num(({ double t176241 = (num(get(K_79187, NM(154), SITE(117396))) * 0.16); add(Value(t176241), ({ const Value t176239 = T5_79189; ({ const Value t176240[] = {Value(1.0)}; invoke(t176239, NM(158), SITE(117397), t176240, uint32_t(1)); }); })); })), 1.0); Value P15_79192 = ({ const Value t176242[] = {K_79187, T5_79189}; call(G.S0_2864, undefined, t176242, uint32_t(2)); }); double d_79193 = (less(({ const Value t176243 = T5_79189; ({ const Value t176244[] = {Value(2.0)}; invoke(t176243, NM(158), SITE(117398), t176244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_79195 = (less(get(q2_79188, NM(139), SITE(117399)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_79196 = less(({ const Value t176245 = get(K_79187, NM(79), SITE(117400)); ({ const Value t176246[] = {add(get(q2_79188, NM(78), SITE(117401)), Value((5.0 * d_79193))), Value(far7_79195)}; invoke(t176245, NM(54), SITE(117402), t176246, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t176247 = K_79187; ({ const Value t176248[] = {get(q2_79188, NM(78), SITE(117403)), get(q2_79188, NM(139), SITE(117404)), ({ Obj* t176249 = object(4); copyInto(t176249, ({ const Value t176250 = K_79187; ({ const Value t176251[] = {get(q2_79188, NM(141), SITE(117405))}; invoke(t176250, NM(379), SITE(117406), t176251, uint32_t(1)); }); })); t176249->put(NM(144), ((t_79191 < 0.2) ? TX(951) : ((t_79191 < 0.34) ? TX(1291) : TX(70)))); t176249->put(NM(145), Value(d_79193)); t176249->put(NM(104), Value(1.0)); Value{t176249}; })}; invoke(t176247, NM(157), SITE(117407), t176248, uint32_t(3)); }); });
Value u_79197 = ({ const Value t176252[] = {Value(t_79191), Value(0.14), Value(0.34)}; call(G.ease_259, undefined, t176252, uint32_t(3)); });
if (((wet7_79196 && (t_79191 > 0.14)) && (t_79191 < 0.5))) {
{
Value zz_79199 = ({ const Value t176253[] = {get(q2_79188, NM(139), SITE(117408)), Value(far7_79195), u_79197}; call(G.mix3_257, undefined, t176253, uint32_t(3)); }); Value Q6_79200 = ({ const Value t176254[] = {K_79187, ({ const Value t176255 = K_79187; ({ const Value t176256[] = {get(q2_79188, NM(78), SITE(117409)), zz_79199}; invoke(t176255, NM(323), SITE(117410), t176256, uint32_t(2)); }); }), ({ const Value t176257[] = {get(T5_79189, NM(8), SITE(117411)), ({ const Value t176258 = K_79187; ({ const Value t176259[] = {Value(0.0), Value(far7_79195)}; invoke(t176258, NM(324), SITE(117412), t176259, uint32_t(2)); }); }), u_79197}; call(G.mix3_257, undefined, t176257, uint32_t(3)); }), Value(({ Value t176260 = get(K_79187, NM(202), SITE(117413)); (num(t176260) / num(add(zz_79199, get(K_79187, NM(314), SITE(117414))))); })), get(T5_79189, NM(269), SITE(117415))}; call(G.pen5_2513, undefined, t176254, uint32_t(5)); }); double r_79201 = (0.3 + (1.7 * num(u_79197))); double h4_79202 = (({ double t176261 = (1.6 * (1.0 - num(u_79197))); (t176261 + (2.4 * std::sin((M_PI * num(u_79197))))); }) + 0.1); double g_79203 = (1.0 - num(({ const Value t176262[] = {Value(t_79191), Value(0.4), Value(0.5)}; call(G.ease_259, undefined, t176262, uint32_t(3)); }))); double cx_79204 = (1.0 + (4.0 * num(u_79197))); Value l_79205 = ({ const Value t176263 = global(NM(175), SITE(117416)); ({ const Value t176264[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12861, "", 2, {Value(cx_79204), Value(r_79201), Value(h4_79202), Value(d_79193)}, 2))}; invoke(t176263, NM(131), SITE(117417), t176264, uint32_t(2)); }); });
(void)({ const Value t176265 = Q6_79200; ({ const Value t176266[] = {({ Arr* t176267 = array(2); t176267->push(l_79205); spread(t176267, ({ const Value t176268 = global(NM(175), SITE(117418)); ({ const Value t176269[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12862, "", 2, {Value(cx_79204), Value(h4_79202), Value(r_79201), Value(d_79193)}, 2))}; invoke(t176268, NM(131), SITE(117419), t176269, uint32_t(2)); }); })); Value{t176267}; }), ({ const Value t176270 = K_79187; ({ const Value t176271[] = {({ const Value t176272 = K_79187; ({ const Value t176273[] = {({ const Value t176274 = get(K_79187, NM(192), SITE(117420)); ({ const Value t176275[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t176274, NM(297), SITE(117421), t176275, uint32_t(1)); }); }), get(get(K_79187, NM(192), SITE(117422)), NM(79), SITE(117423)), Value((0.2 * num(get(get(K_79187, NM(192), SITE(117424)), NM(224), SITE(117425)))))}; invoke(t176272, NM(264), SITE(117426), t176273, uint32_t(3)); }); }), Value((0.8 * g_79203))}; invoke(t176270, NM(263), SITE(117427), t176271, uint32_t(2)); }); }), Value(0.9)}; invoke(t176265, NM(276), SITE(117428), t176266, uint32_t(3)); }); });
}
}
(void)({ const Value t176276 = P15_79192; ({ const Value t176277[] = {listed({listed({Value(f12860((-1.3), d_79193)), Value(0.0)}), listed({Value(f12860((-1.38), d_79193)), Value(0.42)}), listed({Value(f12860((-0.9), d_79193)), Value(0.42)}), listed({Value(f12860((-0.98), d_79193)), Value(0.0)})}), ({ const Value t176278[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_79190, undefined, t176278, uint32_t(1)); })}; invoke(t176276, NM(275), SITE(117429), t176277, uint32_t(2)); }); });
return undefined;
}
// function 89854
Value w12907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79415 = c.fn->held_()[0]; const Value K_79414 = c.fn->held_()[1]; const double z_79416 = num(c.fn->held_()[2]);  Value i_79419 = c[0]; Value X_79420 = c[1]; Value m3_79421 = c[2]; 
double b_79422 = std::floor(({ Value t176843 = add(X_79420, Value(9.0)); (num(t176843) / G.BLOCK_2877); })); Value kind3_79423 = ({ const Value t176844[] = {sd_79415, Value(b_79422)}; call(G.kindOf5_2879, undefined, t176844, uint32_t(2)); });
if (truthy(({ const Value t176853 = ({ const bool t176851 = (!truthy(({ const Value t176845[] = {K_79414, add(X_79420, Value(9.0))}; call(G.isCity_2881, undefined, t176845, uint32_t(2)); })) || !truthy(({ const Value t176846[] = {K_79414, add(X_79420, Value(9.0))}; call(G.inTown_2880, undefined, t176846, uint32_t(2)); }))); t176851 ? Value(t176851) : ({ const Value t176850 = ({ const bool t176848 = equal(kind3_79423, TX(8557)); !t176848 ? Value(t176848) : ({ const Value t176847[] = {K_79414, Value(((b_79422 * G.BLOCK_2877) + 72.0)), Value(40.0)}; call(G.free_2883, undefined, t176847, uint32_t(3)); }); }); !truthy(t176850) ? t176850 : ({ const Value t176849[] = {K_79414, Value(((b_79422 * G.BLOCK_2877) + 72.0)), Value(150.0)}; call(G.inTown_2880, undefined, t176849, uint32_t(3)); }); }); }); truthy(t176853) ? t176853 : Value(!truthy(({ const Value t176852[] = {K_79414, add(X_79420, Value(9.0)), Value(10.0)}; call(G.free_2883, undefined, t176852, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_79423, TX(103))) {
{
if ((Jmod(Jmod((Jmod(num(i_79419), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3141(K_79414, i_79419, X_79420, m3_79421);
}
return undefined;
}
}
(void)({ const double t176854 = 0.9; set(get(K_79414, NM(160), SITE(117753)), NM(183), Value(t176854), SITE(117754)); t176854; });
(void)({ Value t176865 = ({ const Value t176855[] = {K_79414, ({ const Value t176856 = K_79414; ({ const Value t176857[] = {X_79420, Value(z_79416)}; invoke(t176856, NM(323), SITE(117755), t176857, uint32_t(2)); }); }), add(({ const Value t176858 = K_79414; ({ const Value t176859[] = {({ const Value t176860 = get(K_79414, NM(150), SITE(117756)); ({ const Value t176861[] = {add(X_79420, Value(9.0))}; invoke(t176860, NM(42), SITE(117757), t176861, uint32_t(1)); }); }), Value(z_79416)}; invoke(t176858, NM(324), SITE(117758), t176859, uint32_t(2)); }); }), Value(2.0)), m3_79421, ({ const Value t176862 = K_79414; ({ const Value t176863[] = {get(K_79414, NM(49), SITE(117759)), Value(0.7)}; invoke(t176862, NM(263), SITE(117760), t176863, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t176855, uint32_t(5)); }); Value t176866 = Value(function(w12908, "", 1, {sd_79415, i_79419}, 2)); f3082(K_79414, t176865, t176866, ({ const Value t176864[] = {K_79414}; call(G.near6_2510, undefined, t176864, uint32_t(1)); }), i_79419, Value(18.0), X_79420); });
(void)({ const Value t176867[] = {K_79414, i_79419, X_79420, m3_79421}; call(G.terrace3_2889, undefined, t176867, uint32_t(4)); });
return undefined;
}
// L3 91579
double f13055(double u_79894, Value w_79885) { 
return ({ double t177644 = ((-num(w_79885)) / 2.0); (t177644 + ((num(w_79885) * 0.5) * Jpow(u_79894, 2.2))); });
}
// function 92525
Value w13168(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_80462 = c.fn->held_()[0]; const double k_80466 = num(c.fn->held_()[1]); const Value seed2_80463 = c.fn->held_()[2]; const double b_80465 = num(c.fn->held_()[3]);  Value e_80467 = c[0]; Value j_80468 = c[1]; 
return ({ const Value t178973 = ({ const Value t178969 = get(sq_80462, NM(467), SITE(118965)); ({ const Value t178970[] = {Value(function(w13169, "", 1, {e_80467}, 2))}; invoke(t178969, NM(56), SITE(118966), t178970, uint32_t(1)); }); }); !truthy(t178973) ? t178973 : Value((k_80466 == ({ double t178972 = ((num(j_80468) * 20.0) + 5.0); (t178972 + (2.0 * std::floor((5.0 * num(({ const Value t178971[] = {seed2_80463, add(Value(7460.0), j_80468), Value(b_80465)}; call(G.hash_260, undefined, t178971, uint32_t(3)); })))))); }))); });
}
// tramsAt 92642
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_80492 = c[0]; Value z_80493 = c[1]; Value time_80494 = c[2]; 
Value a2_80495 = ({ const Value t179001 = Q6_80492; ({ const Value t179002[] = {z_80493}; invoke(t179001, NM(126), SITE(118985), t179002, uint32_t(1)); }); }); Value b_80496 = ({ const Value t179003 = Q6_80492; ({ const Value t179004[] = {z_80493}; invoke(t179003, NM(127), SITE(118986), t179004, uint32_t(1)); }); }); double T5_80497 = Jmax(900.0, ((num(b_80496) - num(a2_80495)) + 80.0)); double n3_80498 = Jmax(1.0, Jround((T5_80497 / 700.0))); Value l_80499 = Value(array());
{ double j_80500 = 0.0;
for (; (j_80500 < 2.0); (j_80500 = (j_80500 + 1.0))) {
{ double i_80501 = 0.0;
for (; (i_80501 < n3_80498); (i_80501 = (i_80501 + 1.0))) {
{
double u_80502 = (num(({ const Value t179007[] = {({ Value t179009 = ({ Value t179008 = add(time_80494, Value(((j_80500 * T5_80497) / 21.0))); add(t179008, Value(Jmod(num(get(Q6_80492, NM(137), SITE(118987))), 60.0))); }); add(t179009, Value((((i_80501 * T5_80497) / n3_80498) / 10.5))); }), Value(10.5), Value(T5_80497)}; call(G.flow_3021, undefined, t179007, uint32_t(3)); })) - 40.0);
(void)({ const Value t179010 = l_80499; ({ const Value t179011[] = {made(SHAPE(1928), {(truthy(j_80500) ? Value((num(b_80496) - u_80502)) : add(a2_80495, Value(u_80502))), Value((truthy(j_80500) ? (-1.0) : 1.0)), Value(j_80500)})}; invoke(t179010, NM(2), SITE(118988), t179011, uint32_t(1)); }); });
}
} }
} }
return l_80499;
}
// b 94301
Value w13242(const Call& c) { (void)c;   const Value q2_80646 = c.fn->held_()[0];  Value z_80664 = c[0]; 
return Value((num(({ Value t179275 = get(q2_80646, NM(613), SITE(119203)); add(t179275, Value(f13240(z_80664, q2_80646))); })) - 14.0));
}
// function 96730
Value w13387(const Call& c) { (void)c;   const Value K_81382 = c.fn->held_()[0];  Value q2_81386 = c[0]; 
return ({ const Value t181224 = K_81382; ({ const Value t181225[] = {({ const Value t181226 = get(K_81382, NM(192), SITE(120306)); ({ const Value t181227[] = {q2_81386}; invoke(t181226, NM(297), SITE(120307), t181227, uint32_t(1)); }); }), get(get(K_81382, NM(192), SITE(120308)), NM(79), SITE(120309)), Value((0.3 * num(get(get(K_81382, NM(192), SITE(120310)), NM(224), SITE(120311)))))}; invoke(t181224, NM(264), SITE(120312), t181225, uint32_t(3)); }); });
}
// deepdish 96792
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K_81412 = c[0]; Value i_81413 = c[1]; Value T5_81414 = c[2]; 
Value P15_81415 = ({ const Value t181294[] = {K_81412, i_81413, T5_81414}; call(G.begin2_3176, undefined, t181294, uint32_t(3)); }); Value mat5_81416 = ({ const Value t181295[] = {K_81412, T5_81414}; call(G.matOf_3193, undefined, t181295, uint32_t(2)); }); double R5_81417 = 95.0; const Value t181296 = K_81412; needObject(t181296); Value c2_81418 = get(t181296, NM(160), SITE(120352)); Value L3_81419 = get(t181296, NM(192), SITE(120353));
(void)({ const Value t181297 = c2_81418; invoke(t181297, NM(180), SITE(120354), nullptr, uint32_t(0)); });
(void)({ const Value t181298 = c2_81418; ({ const Value t181299[] = {({ const Value t181300 = P15_81415; ({ const Value t181301[] = {Value(0.0)}; invoke(t181300, NM(114), SITE(120355), t181301, uint32_t(1)); }); }), ({ const Value t181302 = P15_81415; ({ const Value t181303[] = {Value(6.0)}; invoke(t181302, NM(271), SITE(120356), t181303, uint32_t(1)); }); }), Value(((R5_81417 * 1.12) * num(get(P15_81415, NM(265), SITE(120357))))), Value((14.0 * num(get(P15_81415, NM(265), SITE(120358))))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181298, NM(181), SITE(120359), t181299, uint32_t(7)); }); });
(void)({ const Value t181305 = ({ const Value t181304[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_81416, undefined, t181304, uint32_t(1)); }); set(c2_81418, NM(27), t181305, SITE(120360)); t181305; });
(void)({ const Value t181306 = c2_81418; invoke(t181306, NM(182), SITE(120361), nullptr, uint32_t(0)); });
(void)({ const Value t181307 = c2_81418; invoke(t181307, NM(184), SITE(120362), nullptr, uint32_t(0)); });
(void)({ const Value t181308 = c2_81418; invoke(t181308, NM(180), SITE(120363), nullptr, uint32_t(0)); });
(void)({ const Value t181309 = c2_81418; ({ const Value t181310[] = {({ const Value t181311 = P15_81415; ({ const Value t181312[] = {Value(0.0)}; invoke(t181311, NM(114), SITE(120364), t181312, uint32_t(1)); }); }), ({ const Value t181313 = P15_81415; ({ const Value t181314[] = {Value(7.0)}; invoke(t181313, NM(271), SITE(120365), t181314, uint32_t(1)); }); }), Value((R5_81417 * num(get(P15_81415, NM(265), SITE(120366))))), Value((10.5 * num(get(P15_81415, NM(265), SITE(120367))))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181309, NM(181), SITE(120368), t181310, uint32_t(7)); }); });
(void)({ const Value t181316 = ({ const Value t181315[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_81416, undefined, t181315, uint32_t(1)); }); set(c2_81418, NM(27), t181316, SITE(120369)); t181316; });
(void)({ const Value t181317 = c2_81418; invoke(t181317, NM(182), SITE(120370), nullptr, uint32_t(0)); });
(void)({ const Value t181318 = c2_81418; invoke(t181318, NM(184), SITE(120371), nullptr, uint32_t(0)); });
(void)({ const Value t181319 = c2_81418; invoke(t181319, NM(35), SITE(120372), nullptr, uint32_t(0)); });
(void)({ const Value t181320 = c2_81418; invoke(t181320, NM(317), SITE(120373), nullptr, uint32_t(0)); });
(void)({ const Value t181321 = c2_81418; const Value t181323 = get(t181321, NM(30), SITE(120374)); const double t181324 = (num(t181323) * 0.5); set(t181321, NM(30), Value(t181324), SITE(120375)); t181324; });
{ double e_81420 = 1.0;
for (; (e_81420 < 6.0); (e_81420 = (e_81420 + 1.0))) {
{
(void)({ const Value t181326 = c2_81418; invoke(t181326, NM(180), SITE(120376), nullptr, uint32_t(0)); });
(void)({ const Value t181327 = c2_81418; ({ const Value t181328[] = {({ const Value t181329 = P15_81415; ({ const Value t181330[] = {Value(0.0)}; invoke(t181329, NM(114), SITE(120377), t181330, uint32_t(1)); }); }), ({ const Value t181331 = P15_81415; ({ const Value t181332[] = {Value((7.0 - (e_81420 * 1.1)))}; invoke(t181331, NM(271), SITE(120378), t181332, uint32_t(1)); }); }), Value(({ double t181333 = (R5_81417 * num(get(P15_81415, NM(265), SITE(120379)))); (t181333 * (1.0 - (e_81420 * 0.17))); })), Value(({ double t181334 = (10.5 * num(get(P15_81415, NM(265), SITE(120380)))); (t181334 * (1.0 - (e_81420 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181327, NM(181), SITE(120381), t181328, uint32_t(7)); }); });
(void)({ const Value t181335 = c2_81418; invoke(t181335, NM(184), SITE(120382), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t181336 = P15_81415; ({ const Value t181337[] = {({ const Value t181338 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t181339[] = {Value(function(w13393, "", 1, {Value(R5_81417)}, 2))}; invoke(t181338, NM(16), SITE(120383), t181339, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t181336, NM(276), SITE(120384), t181337, uint32_t(3)); }); });
(void)({ const Value t181340 = c2_81418; invoke(t181340, NM(40), SITE(120385), nullptr, uint32_t(0)); });
for (Walk t181341(listed({Value(((-R5_81417) * 1.1)), Value((R5_81417 * 1.1)), Value(14.0)})); t181341.next();) { Value x_81422 = t181341.now();
(void)({ const Value t181342 = P15_81415; ({ const Value t181343[] = {f3501(P15_81415, x_81422, 3.0, 1.2, Value((equal(x_81422, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t181342, NM(276), SITE(120386), t181343, uint32_t(3)); }); });
}
(void)({ const Value t181344 = P15_81415; ({ const Value t181345[] = {listed({listed({listed({Value(((-R5_81417) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R5_81417 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t181344, NM(276), SITE(120387), t181345, uint32_t(3)); }); });
(void)({ const Value t181346 = P15_81415; ({ const Value t181347[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t181348[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81416, undefined, t181348, uint32_t(1)); })}; invoke(t181346, NM(275), SITE(120388), t181347, uint32_t(2)); }); });
for (Walk t181349(listed({Value(((-R5_81417) * 1.1)), Value(14.0), Value((R5_81417 * 1.1))})); t181349.next();) { Value x_81423 = t181349.now();
(void)({ const Value t181350[] = {K_81412, P15_81415, x_81423, Value((equal(x_81423, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_81423}; call(G.blinker_3194, undefined, t181350, uint32_t(7)); });
}
(void)({ L3_81419; undefined; });
return undefined;
}
// observatory 96955
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value K_81517 = c[0]; Value i_81518 = c[1]; Value T5_81519 = c[2]; 
Value P15_81520 = ({ const Value t181648[] = {K_81517, i_81518, T5_81519}; call(G.begin2_3176, undefined, t181648, uint32_t(3)); }); Value mat5_81521 = ({ const Value t181649[] = {K_81517, T5_81519}; call(G.matOf_3193, undefined, t181649, uint32_t(2)); }); const Value t181650 = K_81517; needObject(t181650); Value L3_81522 = get(t181650, NM(192), SITE(120556)); Value c2_81523 = get(t181650, NM(160), SITE(120557)); double a2_81524 = (0.75 + (0.15 * std::sin(num(({ double t181651 = (num(get(K_81517, NM(154), SITE(120558))) * 0.02); add(Value(t181651), get(i_81518, NM(137), SITE(120559))); })))));
(void)({ const Value t181652 = P15_81520; ({ const Value t181653[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t181654[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81521, undefined, t181654, uint32_t(1)); })}; invoke(t181652, NM(113), SITE(120560), t181653, uint32_t(5)); }); });
(void)({ const Value t181655 = P15_81520; ({ const Value t181656[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t181657[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_81521, undefined, t181657, uint32_t(1)); })}; invoke(t181655, NM(513), SITE(120561), t181656, uint32_t(2)); }); });
(void)({ const Value t181658 = P15_81520; ({ const Value t181659[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t181660[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_81521, undefined, t181660, uint32_t(1)); })}; invoke(t181658, NM(275), SITE(120562), t181659, uint32_t(2)); }); });
double u_81525 = std::cos(a2_81524); double v_81526 = std::sin(a2_81524);
(void)({ const Value t181661 = P15_81520; ({ const Value t181662[] = {listed({f13406((-2.0), (-1.4), u_81525, v_81526), f13406(13.0, (-1.4), u_81525, v_81526), f13406(13.0, 1.4, u_81525, v_81526), f13406((-2.0), 1.4, u_81525, v_81526)}), ({ const Value t181663[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_81521, undefined, t181663, uint32_t(1)); })}; invoke(t181661, NM(275), SITE(120563), t181662, uint32_t(2)); }); });
(void)({ const Value t181664 = P15_81520; ({ const Value t181665[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t181666[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_81521, undefined, t181666, uint32_t(1)); })}; invoke(t181664, NM(113), SITE(120564), t181665, uint32_t(5)); }); });
{ double e_81530 = 0.0;
for (; (e_81530 < 5.0); (e_81530 = (e_81530 + 1.0))) {
{
(void)({ const Value t181670 = ({ const Value t181668[] = {K_81517, ({ const Value t181669[] = {get(i_81518, NM(137), SITE(120565)), Value(e_81530)}; call(G.hash_260, undefined, t181669, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2512, undefined, t181668, uint32_t(3)); }); set(c2_81523, NM(27), t181670, SITE(120566)); t181670; });
(void)({ const Value t181671 = c2_81523; ({ const Value t181672[] = {({ const Value t181673 = P15_81520; ({ const Value t181674[] = {Value(((-13.0) + (e_81530 * 5.4)))}; invoke(t181673, NM(114), SITE(120567), t181674, uint32_t(1)); }); }), ({ const Value t181675 = P15_81520; ({ const Value t181676[] = {Value(6.4)}; invoke(t181675, NM(271), SITE(120568), t181676, uint32_t(1)); }); }), Value((2.0 * num(get(P15_81520, NM(265), SITE(120569))))), Value((2.0 * num(get(P15_81520, NM(265), SITE(120570)))))}; invoke(t181671, NM(46), SITE(120571), t181672, uint32_t(4)); }); });
}
} }
(void)({ const Value t181677 = P15_81520; ({ const Value t181678[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t181677, NM(276), SITE(120572), t181678, uint32_t(3)); }); });
(void)({ Value t181681 = ({ const Value t181679[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81521, undefined, t181679, uint32_t(1)); }); f3499(K_81517, P15_81520, 40.0, Value(9.0), Value(5.0), Value(1.1), t181681, ({ const Value t181680[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_81521, undefined, t181680, uint32_t(1)); })); });
(void)({ L3_81522; undefined; });
return undefined;
}
// crown2 97927
Value w13515(const Call& c) { (void)c;     Value n3_82099 = c[0]; Value wide4_82100 = c[1]; Value low9_82101 = c[2]; Value high4_82102 = c[3]; Value rx_82103 = c[4]; Value ry_82104 = c[5]; Value t182819 = c[6]; if (t182819.undef()) t182819 = Value(0.0); Value lay3_82105 = t182819; 
return Value(function(w13516, "", 1, {low9_82101, n3_82099, wide4_82100, lay3_82105, high4_82102, rx_82103, ry_82104}, 2));
}
// lookAt2 98551
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value K_82311 = c[0]; Value X_82312 = c[1]; 
return ({ const Value t183195[] = {get(K_82311, NM(150), SITE(121349)), X_82312}; call(G.lookOf_373, undefined, t183195, uint32_t(2)); });
}
// lot2 100057
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K_82604 = c[0]; Value i_82605 = c[1]; Value x02_82606 = c[2]; Value x12_82607 = c[3]; Value z0_82608 = c[4]; Value z1_82609 = c[5]; Value q2_82610 = c[6]; 
const Value t183607 = K_82604; needObject(t183607); Value c2_82611 = get(t183607, NM(160), SITE(121544)); double n3_82612 = 10.0;
(void)({ const Value t183608 = c2_82611; invoke(t183608, NM(180), SITE(121545), nullptr, uint32_t(0)); });
{ double e_82617 = 0.0;
for (; (e_82617 <= n3_82612); (e_82617 = (e_82617 + 1.0))) {
(void)({ const Value t183610 = c2_82611; const Value t183611 = element(t183610, (truthy(e_82617) ? TX(116) : TX(117))); ({ Arr* t183612 = array(1); spread(t183612, f13615(e_82617, z0_82608, i_82605, x02_82606, x12_82607, n3_82612, K_82604)); const Value t183612r = call(t183611, t183610, t183612->a, uint32_t(t183612->n)); keep(t183612); t183612r; }); });
} }
{ double e_82618 = n3_82612;
for (; (e_82618 >= 0.0); (e_82618 = (e_82618 - 1.0))) {
(void)({ const Value t183614 = c2_82611; ({ Arr* t183615 = array(1); spread(t183615, f13615(e_82618, z1_82609, i_82605, x02_82606, x12_82607, n3_82612, K_82604)); const Value t183615r = invoke(t183614, NM(186), SITE(121546), t183615->a, uint32_t(t183615->n)); keep(t183615); t183615r; }); });
} }
(void)({ const Value t183616 = c2_82611; invoke(t183616, NM(185), SITE(121547), nullptr, uint32_t(0)); });
(void)({ const Value t183620 = ({ const Value t183618 = ({ const Value t183617[] = {K_82604}; call(G.near6_2510, undefined, t183617, uint32_t(1)); }); ({ const Value t183619[] = {q2_82610}; call(t183618, undefined, t183619, uint32_t(1)); }); }); set(c2_82611, NM(27), t183620, SITE(121548)); t183620; });
(void)({ const Value t183621 = c2_82611; invoke(t183621, NM(182), SITE(121549), nullptr, uint32_t(0)); });
return undefined;
}
// face2 100138
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K_82681 = c[0]; Value P15_82682 = c[1]; Value a2_82683 = c[2]; Value b_82684 = c[3]; Value w_82685 = c[4]; Value h4_82686 = c[5]; Value k_82687 = c[6]; Value seed2_82688 = c[7]; 
const Value t183718 = K_82681; needObject(t183718); Value c2_82689 = get(t183718, NM(160), SITE(121597)); Value L3_82690 = get(t183718, NM(192), SITE(121598)); Value t_82691 = add(Value((num(get(K_82681, NM(154), SITE(121599))) * 0.35)), seed2_82688); double n3_82692 = std::floor(num(t_82691)); double u_82693 = (num(t_82691) - n3_82692); double on13_82694 = (0.4 + (0.6 * num(({ const Value t183719[] = {K_82681}; call(G.eve3_3242, undefined, t183719, uint32_t(1)); }))));
(void)({ const Value t183720 = P15_82682; ({ const Value t183721[] = {a2_82683, b_82684, w_82685, h4_82686, ({ const Value t183722 = K_82681; ({ const Value t183723[] = {({ const Value t183724 = K_82681; ({ const Value t183725[] = {({ const Value t183726 = L3_82690; ({ const Value t183727[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t183726, NM(297), SITE(121600), t183727, uint32_t(1)); }); }), f13626(n3_82692, seed2_82688), Value(((0.55 * on13_82694) + 0.1))}; invoke(t183724, NM(264), SITE(121601), t183725, uint32_t(3)); }); })}; invoke(t183722, NM(263), SITE(121602), t183723, uint32_t(1)); }); })}; invoke(t183720, NM(113), SITE(121603), t183721, uint32_t(5)); }); });
(void)({ const Value t183728 = c2_82689; invoke(t183728, NM(35), SITE(121604), nullptr, uint32_t(0)); });
(void)({ const Value t183729 = c2_82689; invoke(t183729, NM(180), SITE(121605), nullptr, uint32_t(0)); });
(void)({ const Value t183730 = c2_82689; ({ const Value t183731[] = {({ const Value t183732 = P15_82682; ({ const Value t183733[] = {a2_82683}; invoke(t183732, NM(114), SITE(121606), t183733, uint32_t(1)); }); }), ({ const Value t183734 = P15_82682; ({ const Value t183735[] = {add(b_82684, h4_82686)}; invoke(t183734, NM(271), SITE(121607), t183735, uint32_t(1)); }); }), Value((num(w_82685) * num(get(P15_82682, NM(265), SITE(121608))))), Value((num(h4_82686) * num(get(P15_82682, NM(265), SITE(121609)))))}; invoke(t183730, NM(245), SITE(121610), t183731, uint32_t(4)); }); });
(void)({ const Value t183736 = c2_82689; invoke(t183736, NM(317), SITE(121611), nullptr, uint32_t(0)); });
Value A3_82696 = ({ const Value t183737[] = {add(add(Value(n3_82692), seed2_82688), k_82687), Value(4.0)}; call(G.mod2_3296, undefined, t183737, uint32_t(2)); }); Value B13_82697 = f13626((n3_82692 + 3.0), seed2_82688); Value col_82698 = ({ const Value t183738 = K_82681; ({ const Value t183739[] = {B13_82697, Value(0.9)}; invoke(t183738, NM(263), SITE(121612), t183739, uint32_t(2)); }); }); double up6_82699 = ({ Value t183742 = ({ const Value t183740[] = {Value(u_82693), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t183740, uint32_t(3)); }); (num(t183742) * (1.0 - num(({ const Value t183741[] = {Value(u_82693), Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t183741, uint32_t(3)); })))); });
if (equal(A3_82696, Value(0.0))) {
{
(void)({ const Value t183743 = P15_82682; ({ const Value t183744[] = {add(a2_82683, Value((num(w_82685) * (0.3 + (0.4 * u_82693))))), add(b_82684, Value((num(h4_82686) * 0.5))), Value((num(h4_82686) * 0.34)), col_82698, Value(false)}; invoke(t183743, NM(262), SITE(121613), t183744, uint32_t(5)); }); });
(void)({ const Value t183745 = P15_82682; ({ const Value t183746[] = {({ Value t183748 = listed({TX(2321), TX(8748), TX(8749), TX(8750)}); element(t183748, ({ const Value t183747[] = {Value(n3_82692), Value(4.0)}; call(G.mod2_3296, undefined, t183747, uint32_t(2)); })); }), add(a2_82683, Value((num(w_82685) / 2.0))), add(b_82684, Value((num(h4_82686) * 0.38))), Value((num(h4_82686) * 0.26)), ({ const Value t183749 = K_82681; ({ const Value t183750[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183749, NM(263), SITE(121614), t183750, uint32_t(2)); }); })}; invoke(t183745, NM(39), SITE(121615), t183746, uint32_t(5)); }); });
}
} else {
if (equal(A3_82696, Value(1.0))) {
{
{ double e_82701 = 0.0;
for (; (e_82701 < 5.0); (e_82701 = (e_82701 + 1.0))) {
{
double x_82702 = ({ Value t183752 = add(a2_82683, Value(((Jmod(((e_82701 / 5.0) + (u_82693 * 0.3)), 1.0) * num(w_82685)) * 1.3))); (num(t183752) - (num(w_82685) * 0.15)); });
(void)({ const Value t183753 = P15_82682; ({ const Value t183754[] = {listed({listed({Value(x_82702), b_82684}), listed({Value((x_82702 + (num(w_82685) * 0.12))), b_82684}), listed({Value((x_82702 + (num(w_82685) * 0.26))), add(b_82684, h4_82686)}), listed({Value((x_82702 + (num(w_82685) * 0.14))), add(b_82684, h4_82686)})}), ({ const Value t183755 = K_82681; ({ const Value t183756[] = {f13626((n3_82692 + e_82701), seed2_82688), Value(0.6)}; invoke(t183755, NM(263), SITE(121616), t183756, uint32_t(2)); }); }), Value(false)}; invoke(t183753, NM(275), SITE(121617), t183754, uint32_t(3)); }); });
}
} }
(void)({ const Value t183757 = P15_82682; ({ const Value t183758[] = {({ Value t183760 = listed({TX(8751), TX(8752), TX(8753), TX(2305)}); element(t183760, ({ const Value t183759[] = {Value(n3_82692), Value(4.0)}; call(G.mod2_3296, undefined, t183759, uint32_t(2)); })); }), add(a2_82683, Value((num(w_82685) / 2.0))), add(b_82684, Value((num(h4_82686) * 0.34))), Value((num(h4_82686) * 0.36)), ({ const Value t183761 = K_82681; ({ const Value t183762[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183761, NM(263), SITE(121618), t183762, uint32_t(2)); }); })}; invoke(t183757, NM(39), SITE(121619), t183758, uint32_t(5)); }); });
}
} else {
if (equal(A3_82696, Value(2.0))) {
{
(void)({ const Value t183763 = P15_82682; ({ const Value t183764[] = {listed({listed({a2_82683, b_82684}), listed({add(a2_82683, Value((num(w_82685) * 0.3))), add(b_82684, Value((num(h4_82686) * 0.62)))}), listed({add(a2_82683, Value((num(w_82685) * 0.46))), add(b_82684, Value((num(h4_82686) * 0.4)))}), listed({add(a2_82683, Value((num(w_82685) * 0.7))), add(b_82684, Value((num(h4_82686) * 0.8)))}), listed({add(a2_82683, w_82685), add(b_82684, Value((num(h4_82686) * 0.3)))}), listed({add(a2_82683, w_82685), b_82684})}), col_82698, Value(false)}; invoke(t183763, NM(275), SITE(121620), t183764, uint32_t(3)); }); });
(void)({ const Value t183765 = P15_82682; ({ const Value t183766[] = {add(a2_82683, Value((num(w_82685) * 0.8))), add(b_82684, Value((num(h4_82686) * 0.74))), Value((num(h4_82686) * 0.1)), ({ const Value t183767 = K_82681; ({ const Value t183768[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t183767, NM(263), SITE(121621), t183768, uint32_t(2)); }); }), Value(false)}; invoke(t183765, NM(262), SITE(121622), t183766, uint32_t(5)); }); });
(void)({ const Value t183769 = P15_82682; ({ const Value t183770[] = {TX(8754), add(a2_82683, Value((num(w_82685) * 0.4))), add(b_82684, Value((num(h4_82686) * 0.12))), Value((num(h4_82686) * 0.2)), ({ const Value t183771 = K_82681; ({ const Value t183772[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183771, NM(263), SITE(121623), t183772, uint32_t(2)); }); })}; invoke(t183769, NM(39), SITE(121624), t183770, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t183773 = P15_82682; ({ const Value t183774[] = {add(a2_82683, Value((num(w_82685) * 0.3))), add(b_82684, Value((num(h4_82686) * 0.46))), Value((num(h4_82686) * 0.22)), ({ const Value t183775 = K_82681; ({ const Value t183776[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t183775, NM(263), SITE(121625), t183776, uint32_t(2)); }); }), Value(false)}; invoke(t183773, NM(262), SITE(121626), t183774, uint32_t(5)); }); });
(void)({ const Value t183777 = P15_82682; ({ const Value t183778[] = {listed({listed({add(a2_82683, Value((num(w_82685) * 0.16))), b_82684}), listed({add(a2_82683, Value((num(w_82685) * 0.18))), add(b_82684, Value((num(h4_82686) * 0.3))), add(a2_82683, Value((num(w_82685) * 0.3))), add(b_82684, Value((num(h4_82686) * 0.3)))}), listed({add(a2_82683, Value((num(w_82685) * 0.44))), add(b_82684, Value((num(h4_82686) * 0.3))), add(a2_82683, Value((num(w_82685) * 0.46))), b_82684})}), col_82698, Value(false)}; invoke(t183777, NM(513), SITE(121627), t183778, uint32_t(3)); }); });
{
Value x_82703 = add(a2_82683, Value((num(w_82685) * 0.3))); Value y_82704 = add(b_82684, Value((num(h4_82686) * 0.46))); double R5_82705 = (num(h4_82686) * 0.22); Value hair_82706 = ({ const Value t183779 = K_82681; ({ const Value t183780[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t183779, NM(263), SITE(121628), t183780, uint32_t(2)); }); });
(void)({ const Value t183781 = P15_82682; ({ const Value t183782[] = {listed({listed({Value((num(x_82703) - (R5_82705 * 1.08))), Value((num(y_82704) - (R5_82705 * 0.5)))}), listed({Value((num(x_82703) - (R5_82705 * 1.3))), add(y_82704, Value((R5_82705 * 1.2))), x_82703, add(y_82704, Value((R5_82705 * 1.2)))}), listed({add(x_82703, Value((R5_82705 * 1.3))), add(y_82704, Value((R5_82705 * 1.2))), add(x_82703, Value((R5_82705 * 1.08))), Value((num(y_82704) - (R5_82705 * 0.5)))}), listed({add(x_82703, Value((R5_82705 * 0.9))), add(y_82704, Value((R5_82705 * 0.5))), Value((num(x_82703) - (R5_82705 * 0.1))), add(y_82704, Value((R5_82705 * 0.42)))}), listed({Value((num(x_82703) - (R5_82705 * 0.8))), add(y_82704, Value((R5_82705 * 0.46))), Value((num(x_82703) - (R5_82705 * 1.08))), Value((num(y_82704) - (R5_82705 * 0.5)))})}), hair_82706, Value(false)}; invoke(t183781, NM(513), SITE(121629), t183782, uint32_t(3)); }); });
for (Walk t183783(listed({Value((-1.0)), Value(1.0)})); t183783.next();) { Value d_82707 = t183783.now();
(void)({ const Value t183784 = P15_82682; ({ const Value t183785[] = {add(x_82703, Value(((num(d_82707) * R5_82705) * 0.42))), Value((num(y_82704) - (R5_82705 * 0.02))), Value((R5_82705 * 0.09)), hair_82706, Value(false)}; invoke(t183784, NM(262), SITE(121630), t183785, uint32_t(5)); }); });
}
(void)({ const Value t183786 = P15_82682; ({ const Value t183787[] = {listed({listed({listed({Value((num(x_82703) - (R5_82705 * 0.2))), Value((num(y_82704) - (R5_82705 * 0.5)))}), listed({x_82703, Value((num(y_82704) - (R5_82705 * 0.56)))}), listed({add(x_82703, Value((R5_82705 * 0.2))), Value((num(y_82704) - (R5_82705 * 0.5)))})})}), ({ const Value t183788 = K_82681; ({ const Value t183789[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t183788, NM(263), SITE(121631), t183789, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R5_82705) * num(get(P15_82682, NM(265), SITE(121632))))))}; invoke(t183786, NM(276), SITE(121633), t183787, uint32_t(3)); }); });
}
(void)({ const Value t183790[] = {K_82681, P15_82682, ({ Value t183792 = listed({TX(8755), TX(8756), TX(8757)}); element(t183792, ({ const Value t183791[] = {Value(n3_82692), Value(3.0)}; call(G.mod2_3296, undefined, t183791, uint32_t(2)); })); }), add(a2_82683, Value((num(w_82685) * 0.74))), add(b_82684, Value((num(h4_82686) * 0.94))), Value((num(h4_82686) * 0.26)), ({ const Value t183793 = K_82681; ({ const Value t183794[] = {G.WHITE24_3222, Value((0.96 * up6_82699))}; invoke(t183793, NM(263), SITE(121634), t183794, uint32_t(2)); }); })}; call(G.down2_3241, undefined, t183790, uint32_t(7)); });
}
}
}
}
(void)({ const Value t183795 = c2_82689; invoke(t183795, NM(40), SITE(121635), nullptr, uint32_t(0)); });
(void)({ const Value t183796[] = {K_82681, P15_82682, a2_82683, b_82684, w_82685, h4_82686, f13626(n3_82692, seed2_82688), Value(0.7)}; call(G.halo4_3247, undefined, t183796, uint32_t(8)); });
(void)({ const Value t183797 = P15_82682; ({ const Value t183798[] = {a2_82683, b_82684, w_82685, h4_82686, null}; invoke(t183797, NM(113), SITE(121636), t183798, uint32_t(5)); }); });
return undefined;
}
// line3 100768
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value K_82717 = c[0]; Value i_82718 = c[1]; Value T5_82719 = c[2]; Value low9_82720 = c[3]; 
Value P15_82721 = ({ const Value t183816[] = {K_82717, T5_82719}; call(G.at7_3349, undefined, t183816, uint32_t(2)); }); Value m3_82722 = get(T5_82719, NM(265), SITE(121642)); const Value t183817 = K_82717; needObject(t183817); Value c2_82723 = get(t183817, NM(160), SITE(121643)); Value L3_82724 = get(t183817, NM(192), SITE(121644)); double H6_82725 = 9.5; double A3_82726 = 1500.0; Value f3_82727 = get(T5_82719, NM(270), SITE(121645)); double P05_82728 = Jmax((-A3_82726), (truthy(get(P15_82721, NM(3157), SITE(121649))) ? 0.0 : ((({ Value t183818 = get(get(K_82717, NM(113), SITE(121646)), NM(7), SITE(121647)); (num(t183818) - num(get(T5_82719, NM(114), SITE(121648)))); }) / num(m3_82722)) - 30.0))); double P1_82729 = Jmin(A3_82726, ((({ Value t183819 = get(K_82717, NM(327), SITE(121650)); (num(t183819) - num(get(T5_82719, NM(114), SITE(121651)))); }) / num(m3_82722)) + 30.0));
if ((P1_82729 > P05_82728)) {
{
(void)({ const Value t183820 = c2_82723; invoke(t183820, NM(180), SITE(121652), nullptr, uint32_t(0)); });
{ double e_82732 = std::floor((P05_82728 / 25.0));
for (; (e_82732 <= (P1_82729 / 25.0)); (e_82732 = (e_82732 + 1.0))) {
(void)({ const Value t183822 = c2_82723; ({ const Value t183823[] = {({ const Value t183824 = P15_82721; ({ const Value t183825[] = {Value(((e_82732 * 25.0) - 1.6))}; invoke(t183824, NM(114), SITE(121653), t183825, uint32_t(1)); }); }), ({ const Value t183826 = P15_82721; ({ const Value t183827[] = {Value((H6_82725 - 1.8))}; invoke(t183826, NM(271), SITE(121654), t183827, uint32_t(1)); }); }), Value((3.2 * num(m3_82722))), Value((((H6_82725 - 1.8) - num(({ const Value t183828[] = {Value((e_82732 * 25.0))}; call(low9_82720, undefined, t183828, uint32_t(1)); }))) * num(m3_82722)))}; invoke(t183822, NM(245), SITE(121655), t183823, uint32_t(4)); }); });
} }
(void)({ const Value t183830 = ({ const Value t183829[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_82727, undefined, t183829, uint32_t(1)); }); set(c2_82723, NM(27), t183830, SITE(121656)); t183830; });
(void)({ const Value t183831 = c2_82723; invoke(t183831, NM(182), SITE(121657), nullptr, uint32_t(0)); });
(void)({ const Value t183832 = P15_82721; ({ const Value t183833[] = {Value(P05_82728), Value((H6_82725 - 1.9)), Value((P1_82729 - P05_82728)), Value(1.9), ({ const Value t183834[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_82727, undefined, t183834, uint32_t(1)); }), Value(false)}; invoke(t183832, NM(113), SITE(121658), t183833, uint32_t(6)); }); });
(void)({ const Value t183835 = P15_82721; ({ const Value t183836[] = {Value(P05_82728), Value(H6_82725), Value((P1_82729 - P05_82728)), Value(1.1), ({ const Value t183837[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_82727, undefined, t183837, uint32_t(1)); }), Value(false)}; invoke(t183835, NM(113), SITE(121659), t183836, uint32_t(6)); }); });
(void)({ const Value t183838 = P15_82721; ({ const Value t183839[] = {listed({listed({listed({Value(P05_82728), Value((H6_82725 + 1.1))}), listed({Value(P1_82729), Value((H6_82725 + 1.1))})}), listed({listed({Value(P05_82728), Value((H6_82725 - 1.9))}), listed({Value(P1_82729), Value((H6_82725 - 1.9))})})}), get(T5_82719, NM(49), SITE(121660)), Value(0.8)}; invoke(t183838, NM(276), SITE(121661), t183839, uint32_t(3)); }); });
Value po_82730 = Value(array());
{ double e_82733 = std::floor((P05_82728 / 50.0));
for (; (e_82733 <= (P1_82729 / 50.0)); (e_82733 = (e_82733 + 1.0))) {
(void)({ const Value t183841 = po_82730; ({ const Value t183842[] = {listed({listed({Value((e_82733 * 50.0)), Value((H6_82725 + 1.0))}), listed({Value((e_82733 * 50.0)), Value((H6_82725 + 7.6))}), listed({Value(((e_82733 * 50.0) + 3.0)), Value((H6_82725 + 7.4))})})}; invoke(t183841, NM(2), SITE(121662), t183842, uint32_t(1)); }); });
} }
(void)({ const Value t183843 = P15_82721; ({ const Value t183844[] = {po_82730, ({ const Value t183845[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_82727, undefined, t183845, uint32_t(1)); }), Value(1.0)}; invoke(t183843, NM(276), SITE(121663), t183844, uint32_t(3)); }); });
(void)({ const Value t183846 = P15_82721; ({ const Value t183847[] = {listed({listed({listed({Value(P05_82728), Value((H6_82725 + 6.6))}), listed({Value(P1_82729), Value((H6_82725 + 6.6))})}), listed({listed({Value(P05_82728), Value((H6_82725 + 7.6))}), listed({Value(P1_82729), Value((H6_82725 + 7.6))})})}), get(T5_82719, NM(49), SITE(121664)), Value(0.5)}; invoke(t183846, NM(276), SITE(121665), t183847, uint32_t(3)); }); });
Value t_82731 = f66(i_82718, get(K_82717, NM(154), SITE(121666)));
if (truthy(t_82731)) {
{
Value d_82734 = get(t_82731, NM(145), SITE(121667)); double x_82735 = ({ Value t183848 = get(t_82731, NM(7), SITE(121668)); (num(t183848) - num(get(i_82718, NM(78), SITE(121669)))); }); Value L__82736 = get(t_82731, NM(59), SITE(121670)); double a2_82737 = (less(d_82734, Value(0.0), 1) ? (x_82735 - num(L__82736)) : x_82735); Value b_82738 = (less(d_82734, Value(0.0), 1) ? Value(x_82735) : add(Value(x_82735), L__82736)); double a1_82739 = Jmax(a2_82737, P05_82728); double b1_82740 = Jmin(num(b_82738), P1_82729);
if ((b1_82740 > a1_82739)) {
{
double N8_82741 = 13.0; Value w_82742 = ({ const Value t183849[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_82727, undefined, t183849, uint32_t(1)); }); Value body3_82743 = listed({listed({Value((a2_82737 + (less(d_82734, Value(0.0), 1) ? 0.0 : N8_82741))), Value((H6_82725 + 4.4))}), listed({Value((num(b_82738) - (less(d_82734, Value(0.0), 1) ? N8_82741 : 0.0))), Value((H6_82725 + 4.4))})});
(void)({ const Value t183850 = c2_82723; invoke(t183850, NM(35), SITE(121671), nullptr, uint32_t(0)); });
(void)({ const Value t183851 = c2_82723; invoke(t183851, NM(180), SITE(121672), nullptr, uint32_t(0)); });
(void)({ const Value t183852 = c2_82723; ({ const Value t183853[] = {({ const Value t183854 = P15_82721; ({ const Value t183855[] = {Value(P05_82728)}; invoke(t183854, NM(114), SITE(121673), t183855, uint32_t(1)); }); }), Value(0.0), Value(((P1_82729 - P05_82728) * num(m3_82722))), Value(9999.0)}; invoke(t183852, NM(245), SITE(121674), t183853, uint32_t(4)); }); });
(void)({ const Value t183856 = c2_82723; invoke(t183856, NM(317), SITE(121675), nullptr, uint32_t(0)); });

(void)({ const Value t183857 = P15_82721; ({ const Value t183858[] = {element(element(body3_82743, 0.0), 0.0), Value((H6_82725 + 0.9)), Value(({ Value t183859 = element(element(body3_82743, 1.0), 0.0); (num(t183859) - num(element(element(body3_82743, 0.0), 0.0))); })), Value(3.5), w_82742, Value(false)}; invoke(t183857, NM(113), SITE(121676), t183858, uint32_t(6)); }); });
(void)f13630((num(b_82738) - N8_82741), 1.0, P15_82721, H6_82725, N8_82741, w_82742);
(void)f13630((a2_82737 + N8_82741), (-1.0), P15_82721, H6_82725, N8_82741, w_82742);
(void)({ const Value t183860 = P15_82721; ({ const Value t183861[] = {Value((a2_82737 + 3.0)), Value((H6_82725 + 1.5)), Value((num(L__82736) - 6.0)), Value(0.5), ({ const Value t183862[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_82727, undefined, t183862, uint32_t(1)); }), Value(false)}; invoke(t183860, NM(113), SITE(121677), t183861, uint32_t(6)); }); });
(void)({ const Value t183863 = c2_82723; invoke(t183863, NM(180), SITE(121678), nullptr, uint32_t(0)); });
{ double q2_82748 = std::floor((a1_82739 / 1.3));
for (; (q2_82748 <= (b1_82740 / 1.3)); (q2_82748 = (q2_82748 + 1.0))) {
{
double X_82749 = (q2_82748 * 1.3);
if ((((X_82749 > (a2_82737 + (N8_82741 * 0.8))) && (X_82749 < (num(b_82738) - (N8_82741 * 0.8)))) && (std::fabs(Jmod((X_82749 - a2_82737), 25.0)) > 2.4))) {
(void)({ const Value t183865 = c2_82723; ({ const Value t183866[] = {({ const Value t183867 = P15_82721; ({ const Value t183868[] = {Value(X_82749)}; invoke(t183867, NM(114), SITE(121679), t183868, uint32_t(1)); }); }), ({ const Value t183869 = P15_82721; ({ const Value t183870[] = {Value((H6_82725 + 3.5))}; invoke(t183869, NM(271), SITE(121680), t183870, uint32_t(1)); }); }), Value((0.75 * num(m3_82722))), Value(Jmax(1.0, (0.75 * num(m3_82722))))}; invoke(t183865, NM(245), SITE(121681), t183866, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t183878 = ({ const Value t183871 = K_82717; ({ const Value t183872[] = {({ const Value t183873 = K_82717; ({ const Value t183874[] = {({ const Value t183875 = L3_82724; ({ const Value t183876[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t183875, NM(297), SITE(121682), t183876, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t183877[] = {K_82717}; call(G.eve3_3242, undefined, t183877, uint32_t(1)); })}; invoke(t183873, NM(264), SITE(121683), t183874, uint32_t(3)); }); })}; invoke(t183871, NM(263), SITE(121684), t183872, uint32_t(1)); }); }); set(c2_82723, NM(27), t183878, SITE(121685)); t183878; });
(void)({ const Value t183879 = c2_82723; invoke(t183879, NM(182), SITE(121686), nullptr, uint32_t(0)); });
double hx7_82745 = (less(d_82734, Value(0.0), 1) ? (num(b_82738) - 2.0) : (a2_82737 + 2.0));
if (less(({ const Value t183880[] = {K_82717}; call(G.eve3_3242, undefined, t183880, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183881[] = {K_82717, ({ const Value t183882 = P15_82721; ({ const Value t183883[] = {Value(hx7_82745)}; invoke(t183882, NM(114), SITE(121687), t183883, uint32_t(1)); }); }), ({ const Value t183884 = P15_82721; ({ const Value t183885[] = {Value((H6_82725 + 1.7))}; invoke(t183884, NM(271), SITE(121688), t183885, uint32_t(1)); }); }), Value((9.0 * num(m3_82722))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t183886[] = {K_82717}; call(G.eve3_3242, undefined, t183886, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t183881, uint32_t(6)); });
}
(void)({ const Value t183887 = c2_82723; invoke(t183887, NM(40), SITE(121689), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t183888(listed({Value((-1.0)), Value(1.0)})); t183888.next();) { Value e_82750 = t183888.now();
if ((({ Value t183892 = ({ const Value t183889 = P15_82721; ({ const Value t183890[] = {Value((num(e_82750) * A3_82726))}; invoke(t183889, NM(114), SITE(121690), t183890, uint32_t(1)); }); }); less(t183892, Value(({ Value t183891 = get(get(K_82717, NM(113), SITE(121691)), NM(7), SITE(121692)); (num(t183891) - (90.0 * num(m3_82722))); })), 1); }) && ({ Value t183896 = ({ const Value t183893 = P15_82721; ({ const Value t183894[] = {Value((num(e_82750) * A3_82726))}; invoke(t183893, NM(114), SITE(121693), t183894, uint32_t(1)); }); }); less(t183896, ({ Value t183895 = get(K_82717, NM(327), SITE(121694)); add(t183895, Value((90.0 * num(m3_82722)))); }), 0); }))) {
{
double y02_82751 = ({ Value t183899 = ({ const Value t183897[] = {Value(((num(e_82750) * A3_82726) - 60.0))}; call(low9_82720, undefined, t183897, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t183899)), num(({ const Value t183898[] = {Value(((num(e_82750) * A3_82726) + 60.0))}; call(low9_82720, undefined, t183898, uint32_t(1)); }))); });
(void)({ const Value t183900 = P15_82721; ({ const Value t183901[] = {listed({listed({Value(((num(e_82750) * A3_82726) - 60.0)), Value(y02_82751)}), listed({Value(((num(e_82750) * A3_82726) - 46.0)), Value(14.0), Value(((num(e_82750) * A3_82726) - 20.0)), Value(22.0)}), listed({Value((num(e_82750) * A3_82726)), Value(30.0), Value(((num(e_82750) * A3_82726) + 24.0)), Value(21.0)}), listed({Value(((num(e_82750) * A3_82726) + 50.0)), Value(14.0), Value(((num(e_82750) * A3_82726) + 62.0)), Value(y02_82751)})}), ({ const Value t183902[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_82727, undefined, t183902, uint32_t(1)); })}; invoke(t183900, NM(513), SITE(121695), t183901, uint32_t(2)); }); });
(void)({ const Value t183903 = P15_82721; ({ const Value t183904[] = {listed({listed({Value((({ double t183905 = (num(e_82750) * A3_82726); (t183905 - (num(e_82750) * 34.0)); }) - 5.0)), Value((H6_82725 - 0.5))}), listed({Value((({ double t183906 = (num(e_82750) * A3_82726); (t183906 - (num(e_82750) * 34.0)); }) - 5.0)), Value((H6_82725 + 5.0))}), listed({Value(({ double t183907 = (num(e_82750) * A3_82726); (t183907 - (num(e_82750) * 34.0)); })), Value((H6_82725 + 7.4))}), listed({Value((({ double t183908 = (num(e_82750) * A3_82726); (t183908 - (num(e_82750) * 34.0)); }) + 5.0)), Value((H6_82725 + 5.0))}), listed({Value((({ double t183909 = (num(e_82750) * A3_82726); (t183909 - (num(e_82750) * 34.0)); }) + 5.0)), Value((H6_82725 - 0.5))})}), ({ const Value t183910[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_82727, undefined, t183910, uint32_t(1)); })}; invoke(t183903, NM(275), SITE(121696), t183904, uint32_t(2)); }); });
{ double k_82752 = 0.0;
for (; (k_82752 < 16.0); (k_82752 = (k_82752 + 1.0))) {
(void)({ const Value t183912[] = {K_82717, P15_82721, Value(({ double t183913 = ((num(e_82750) * A3_82726) - 54.0); (t183913 + (k_82752 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t183914 = T5_82719; ({ const Value t183915[] = {Value((50.0 + k_82752))}; invoke(t183914, NM(158), SITE(121697), t183915, uint32_t(1)); }); }))))), (truthy(Jmod(k_82752, 3.0)) ? TX(2401) : TX(8728)), ({ const Value t183916[] = {({ Value t183917 = get(i_82718, NM(137), SITE(121698)); add(t183917, Value(k_82752)); }), Value(6.0)}; call(G.mod2_3296, undefined, t183916, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_82752 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3283, undefined, t183912, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// function 101072
Value w13659(const Call& c) { (void)c;   const double a2_82951 = num(c.fn->held_()[0]);  Value __82952 = c[0]; Value k_82953 = c[1]; 
return listed({listed({Value(a2_82951), Value((0.4 + (num(k_82953) * 0.42)))}), listed({Value((a2_82951 + 2.8)), Value((0.4 + (num(k_82953) * 0.42)))})});
}
// one9 102555
Value f13807(Value X_83961, Value d_83962, Value u_83963, Value K_83957, Value q2_83958, Value T5_83959) { Globals& G = *now_; 
Value P15_83964 = ({ const Value t187467[] = {K_83957, ({ const Value t187468 = K_83957; ({ const Value t187469[] = {X_83961, get(q2_83958, NM(139), SITE(123645))}; invoke(t187468, NM(323), SITE(123646), t187469, uint32_t(2)); }); }), ({ const Value t187470 = K_83957; ({ const Value t187471[] = {({ const Value t187472 = get(K_83957, NM(150), SITE(123647)); ({ const Value t187473[] = {X_83961}; invoke(t187472, NM(42), SITE(123648), t187473, uint32_t(1)); }); }), get(q2_83958, NM(139), SITE(123649))}; invoke(t187470, NM(324), SITE(123650), t187471, uint32_t(2)); }); }), get(T5_83959, NM(265), SITE(123651)), get(T5_83959, NM(269), SITE(123652)), d_83962}; call(G.pen6_3233, undefined, t187467, uint32_t(6)); }); Value f3_83965 = ({ const Value t187474[] = {K_83957}; call(G.near6_2510, undefined, t187474, uint32_t(1)); }); const Value t187475 = K_83957; needObject(t187475); Value c2_83966 = get(t187475, NM(160), SITE(123653));
(void)({ const double t187476 = 0.9; set(c2_83966, NM(183), Value(t187476), SITE(123654)); t187476; });
(void)({ const Value t187477 = P15_83964; ({ const Value t187478[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t187479[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_83965, undefined, t187479, uint32_t(1)); })}; invoke(t187477, NM(513), SITE(123655), t187478, uint32_t(2)); }); });
(void)({ const Value t187480 = P15_83964; ({ const Value t187481[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t187482[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_83965, undefined, t187482, uint32_t(1)); })}; invoke(t187480, NM(113), SITE(123656), t187481, uint32_t(5)); }); });
(void)({ const Value t187483 = get(K_83957, NM(160), SITE(123657)); invoke(t187483, NM(35), SITE(123658), nullptr, uint32_t(0)); });
(void)({ const Value t187484 = get(K_83957, NM(160), SITE(123659)); ({ const Value t187485[] = {Value(0.0), Value(((-0.5) * num(get(T5_83959, NM(265), SITE(123660)))))}; invoke(t187484, NM(201), SITE(123661), t187485, uint32_t(2)); }); });
(void)({ const Value t187486 = K_83957; ({ const Value t187487[] = {Value((num(X_83961) - (num(d_83962) * 0.62))), get(q2_83958, NM(139), SITE(123662)), ({ Obj* t187488 = object(5); copyInto(t187488, ({ const Value t187489 = K_83957; ({ const Value t187490[] = {get(q2_83958, NM(141), SITE(123663))}; invoke(t187489, NM(379), SITE(123664), t187490, uint32_t(1)); }); })); t187488->put(NM(92), ({ const Value t187491[] = {({ Value t187493 = G.SILK2_3390; element(t187493, ({ const Value t187492[] = {get(q2_83958, NM(141), SITE(123665)), Value(6.0)}; call(G.mod2_3296, undefined, t187492, uint32_t(2)); })); })}; call(G.hex5_3389, undefined, t187491, uint32_t(1)); })); t187488->put(NM(98), ({ const Value t187494[] = {({ Value t187496 = G.SILK2_3390; element(t187496, ({ const Value t187495[] = {get(q2_83958, NM(141), SITE(123666)), Value(6.0)}; call(G.mod2_3296, undefined, t187495, uint32_t(2)); })); })}; call(G.hex5_3389, undefined, t187494, uint32_t(1)); })); t187488->put(NM(144), TX(1197)); t187488->put(NM(145), d_83962); Value{t187488}; })}; invoke(t187486, NM(157), SITE(123667), t187487, uint32_t(3)); }); });
(void)({ const Value t187497 = get(K_83957, NM(160), SITE(123668)); invoke(t187497, NM(40), SITE(123669), nullptr, uint32_t(0)); });
(void)({ const Value t187499 = ({ const Value t187498[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_83965, undefined, t187498, uint32_t(1)); }); set(c2_83966, NM(179), t187499, SITE(123670)); t187499; });
(void)({ const double t187500 = Jmax(1.2, (0.07 * num(get(P15_83964, NM(265), SITE(123671))))); set(c2_83966, NM(183), Value(t187500), SITE(123672)); t187500; });
(void)({ const Value t187501 = c2_83966; invoke(t187501, NM(180), SITE(123673), nullptr, uint32_t(0)); });
(void)({ const Value t187502 = c2_83966; ({ const Value t187503[] = {({ const Value t187504 = P15_83964; ({ const Value t187505[] = {Value((-0.85))}; invoke(t187504, NM(114), SITE(123674), t187505, uint32_t(1)); }); }), ({ const Value t187506 = P15_83964; ({ const Value t187507[] = {Value(0.55)}; invoke(t187506, NM(271), SITE(123675), t187507, uint32_t(1)); }); }), Value((0.55 * num(get(P15_83964, NM(265), SITE(123676))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t187502, NM(196), SITE(123677), t187503, uint32_t(5)); }); });
{ double e_83967 = 0.0;
for (; (e_83967 < 4.0); (e_83967 = (e_83967 + 1.0))) {
{
double a2_83968 = ({ double t187509 = ((num(u_83963) / 0.55) * num(d_83962)); (t187509 + ((e_83967 * M_PI) / 4.0)); });
(void)({ const Value t187510 = c2_83966; ({ const Value t187511[] = {({ Value t187514 = ({ const Value t187512 = P15_83964; ({ const Value t187513[] = {Value((-0.85))}; invoke(t187512, NM(114), SITE(123678), t187513, uint32_t(1)); }); }); add(t187514, Value(((std::cos(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123679)))))); }), ({ Value t187517 = ({ const Value t187515 = P15_83964; ({ const Value t187516[] = {Value(0.55)}; invoke(t187515, NM(271), SITE(123680), t187516, uint32_t(1)); }); }); add(t187517, Value(((std::sin(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123681)))))); })}; invoke(t187510, NM(187), SITE(123682), t187511, uint32_t(2)); }); });
(void)({ const Value t187518 = c2_83966; ({ const Value t187519[] = {Value(({ Value t187522 = ({ const Value t187520 = P15_83964; ({ const Value t187521[] = {Value((-0.85))}; invoke(t187520, NM(114), SITE(123683), t187521, uint32_t(1)); }); }); (num(t187522) - ((std::cos(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123684))))); })), Value(({ Value t187525 = ({ const Value t187523 = P15_83964; ({ const Value t187524[] = {Value(0.55)}; invoke(t187523, NM(271), SITE(123685), t187524, uint32_t(1)); }); }); (num(t187525) - ((std::sin(a2_83968) * 0.55) * num(get(P15_83964, NM(265), SITE(123686))))); }))}; invoke(t187518, NM(186), SITE(123687), t187519, uint32_t(2)); }); });
}
} }
(void)({ const Value t187526 = c2_83966; invoke(t187526, NM(184), SITE(123688), nullptr, uint32_t(0)); });
(void)({ const Value t187527 = P15_83964; ({ const Value t187528[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t187529[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_83965, undefined, t187529, uint32_t(1)); }), Value(1.8)}; invoke(t187527, NM(276), SITE(123689), t187528, uint32_t(3)); }); });
(void)({ const Value t187530 = K_83957; ({ const Value t187531[] = {add(X_83961, Value((num(d_83962) * 1.2))), get(q2_83958, NM(139), SITE(123690)), ({ Obj* t187532 = object(8); copyInto(t187532, ({ const Value t187533 = K_83957; ({ const Value t187534[] = {add(get(q2_83958, NM(141), SITE(123691)), Value(1.0))}; invoke(t187533, NM(379), SITE(123692), t187534, uint32_t(1)); }); })); t187532->put(NM(92), TX(8860)); t187532->put(NM(98), TX(7955)); t187532->put(NM(104), Value(2.0)); t187532->put(NM(105), TX(8861)); t187532->put(NM(145), d_83962); t187532->put(NM(142), Value(((num(u_83963) / 0.9) * M_PI))); t187532->put(NM(362), Value(1.0)); Value{t187532}; })}; invoke(t187530, NM(157), SITE(123693), t187531, uint32_t(3)); }); });
return undefined;
}
Value w13807(const Call& c) { (void)c; const Value K_83957 = c.fn->held_()[0]; const Value q2_83958 = c.fn->held_()[1]; const Value T5_83959 = c.fn->held_()[2]; return Value(f13807(c[0], c[1], c[2], K_83957, q2_83958, T5_83959)); }
// open6 103381
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value w_84412 = c[0]; Value X_84413 = c[1]; 
if (!truthy(({ Value t188579; t188579 = ({ const Value t188580 = w_84412; if (t188580.none()) goto L188578; get(t188580, NM(75), SITE(124249)); }); L188578: t188579; }))) {
return Value(0.0);
}
Value m3_84414 = ({ const Value t188581 = G.VIEWS_3444; ({ const Value t188582[] = {w_84412}; invoke(t188581, NM(197), SITE(124250), t188582, uint32_t(1)); }); });
if (!truthy(m3_84414)) {
(void)({ const Value t188583 = G.VIEWS_3444; ({ const Value t188584[] = {w_84412, (m3_84414 = construct(global(NM(423), SITE(124251)), nullptr, uint32_t(0)))}; invoke(t188583, NM(200), SITE(124252), t188584, uint32_t(2)); }); });
}
double k_84415 = std::floor((num(X_84413) / 2000.0));
Value l_84416 = ({ const Value t188585 = m3_84414; ({ const Value t188586[] = {Value(k_84415)}; invoke(t188585, NM(197), SITE(124253), t188586, uint32_t(1)); }); });
if (!truthy(l_84416)) {
{
if (less(get(m3_84414, NM(198), SITE(124254)), Value(60.0), 1)) {
(void)({ const Value t188587 = m3_84414; invoke(t188587, NM(199), SITE(124255), nullptr, uint32_t(0)); });
}
(void)({ const Value t188588 = m3_84414; ({ const Value t188589[] = {Value(k_84415), (l_84416 = ({ const Value t188592 = ({ const Value t188590 = w_84412; ({ const Value t188591[] = {Value(((k_84415 * 2000.0) - 1100.0)), Value(((k_84415 * 2000.0) + 3100.0)), TX(42)}; invoke(t188590, NM(75), SITE(124256), t188591, uint32_t(3)); }); }); ({ const Value t188593[] = {Value(function(w13894, "", 1, {}, 2))}; invoke(t188592, NM(16), SITE(124257), t188593, uint32_t(1)); }); }))}; invoke(t188588, NM(200), SITE(124258), t188589, uint32_t(2)); }); });
}
}
double o_84417 = 0.0;
for (Walk t188594(l_84416); t188594.next();) { Value s2_84419 = t188594.now();
(void)(o_84417 = ({ double t188596 = o_84417; Jmax(t188596, (1.0 - num(({ const Value t188595[] = {Value(std::fabs((num(X_84413) - num(s2_84419)))), Value(330.0), Value(1050.0)}; call(G.ease_259, undefined, t188595, uint32_t(3)); })))); }));
}
return Value(o_84417);
}
// function 103389
Value w13894(const Call& c) { (void)c;     Value i_84418 = c[0]; 
return get(i_84418, NM(78), SITE(124259));
}
// paint_ 104348
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84633 = c[0]; Box* draw4_84634 = box(c[1]); 
Box* run__84648 = box();
Value c2_84635 = get(self, NM(122), SITE(124491)); double W9_84636 = 512.0; double H6_84637 = 384.0;
Box* m3_84638 = box(get(at15_84633, NM(265), SITE(124492))); Value box10_84639 = null; double up6_84640 = 0.82;
Box* notes_84641 = box(null); Box* tone3_84642 = box(null); Box* hue3_84643 = box(null); Box* leaf4_84644 = box(null); Box* plumes_84645 = box(null);
Value draw__84646 = draw4_84634->v;
(void)(draw4_84634->v = Value(function(w13954, "draw4", 1, {at15_84633, draw__84646, self}, 2)));
Value run9_84647 = Value(function(w13956, "run9", 0, {at15_84633, Value(reinterpret_cast<uint64_t>(run__84648), 0), Value(reinterpret_cast<uint64_t>(plumes_84645), 0)}, 2)); run__84648->v = Value(function(w13959, "run_", 7, {at15_84633, Value(reinterpret_cast<uint64_t>(leaf4_84644), 0), Value(reinterpret_cast<uint64_t>(hue3_84643), 0), Value(reinterpret_cast<uint64_t>(tone3_84642), 0), Value(reinterpret_cast<uint64_t>(draw4_84634), 0), Value(reinterpret_cast<uint64_t>(notes_84641), 0), self}, 2));
if (truthy(get(at15_84633, NM(113), SITE(124493)))) {
{
(void)(box10_84639 = get(get(at15_84633, NM(113), SITE(124494)), NM(127), SITE(124495)));
(void)(m3_84638->v = get(get(at15_84633, NM(113), SITE(124496)), NM(265), SITE(124497)));
}
} else {
if (truthy(get(at15_84633, NM(198), SITE(124498)))) {
{
const Value t188989 = listOf(get(at15_84633, NM(198), SITE(124499))); Value a2_84712 = element(t188989, 0.0); Value b_84713 = element(t188989, 1.0); Value q2_84714 = element(t188989, 2.0);
(void)(m3_84638->v = q2_84714);
(void)(box10_84639 = ({ const Value t188992 = listed({Value(((W9_84636 / 2.0) - ({ double t188990 = (num(a2_84712) / 2.0); (t188990 * num(m3_84638->v)); }))), Value(((H6_84637 * up6_84640) - (num(b_84713) * num(m3_84638->v)))), Value(((W9_84636 / 2.0) + ({ double t188991 = (num(a2_84712) / 2.0); (t188991 * num(m3_84638->v)); }))), Value(((H6_84637 * up6_84640) + (5.0 * num(m3_84638->v))))}); ({ const Value t188993[] = {get(global(NM(14), SITE(124500)), NM(15), SITE(124501))}; invoke(t188992, NM(16), SITE(124502), t188993, uint32_t(1)); }); }));
}
} else {
{ double i_84715 = 0.0;
for (; (i_84715 < 4.0); (i_84715 = (i_84715 + 1.0))) {
{
(void)({ const Value t188995 = self; ({ const Value t188996[] = {Value(true)}; invoke(t188995, NM(317), SITE(124503), t188996, uint32_t(1)); }); });
{ Finally fin_188997([&] {
(void)({ const Value t188998 = self; ({ const Value t188999[] = {Value(false)}; invoke(t188998, NM(317), SITE(124504), t188999, uint32_t(1)); }); });
});
{
(void)({ const Value t189000[] = {c2_84635, Value(W9_84636), Value(H6_84637), m3_84638->v, Value((W9_84636 / 2.0)), Value((H6_84637 * up6_84640)), Value(1.0)}; call(run9_84647, undefined, t189000, uint32_t(7)); });
}
}
(void)(box10_84639 = f3793(c2_84635, W9_84636, H6_84637, (truthy(get(self, NM(352), SITE(124505))) ? 4.0 : 24.0)));
if (!truthy(box10_84639)) {
return null;
}
if (truthy(get(at15_84633, NM(371), SITE(124506)))) {
{
(void)({ Value t189003 = box10_84639; ({ const double t189002 = Jround(((W9_84636 / 2.0) - ({ Value t189001 = get(at15_84633, NM(371), SITE(124507)); (num(t189001) * num(m3_84638->v)); }))); put(t189003, Value(0.0), Value(t189002)); t189002; }); });
(void)({ Value t189006 = box10_84639; ({ const double t189005 = Jround(((W9_84636 / 2.0) + ({ Value t189004 = get(at15_84633, NM(371), SITE(124508)); (num(t189004) * num(m3_84638->v)); }))); put(t189006, Value(2.0), Value(t189005)); t189005; }); });
break;
}
}
bool edge5_84716 = ((less(element(box10_84639, 0.0), Value(1.0), 2) || less(element(box10_84639, 2.0), Value((W9_84636 - 2.0)), 3)) || less(element(box10_84639, 1.0), Value(1.0), 2));
if ((!edge5_84716 || ({ Value t189007 = m3_84638->v; less(t189007, Value((num(get(at15_84633, NM(265), SITE(124509))) * 0.13)), 0); }))) {
break;
}
(void)(m3_84638->v = Value((num(m3_84638->v) * 0.55)));
}
} }
}
}
if (truthy(get(at15_84633, NM(159), SITE(124510)))) {
(void)({ Value t189011 = box10_84639; ({ const double t189010 = ({ Value t189009 = element(box10_84639, 3.0); Jmin(num(t189009), Jround(((H6_84637 * up6_84640) + ({ Value t189008 = get(at15_84633, NM(159), SITE(124511)); (num(t189008) * num(m3_84638->v)); })))); }); put(t189011, Value(3.0), Value(t189010)); t189010; }); });
}
double w_84649 = (({ Value t189012 = element(box10_84639, 2.0); (num(t189012) - num(element(box10_84639, 0.0))); }) + 3.0); double h4_84650 = (({ Value t189013 = element(box10_84639, 3.0); (num(t189013) - num(element(box10_84639, 1.0))); }) + 3.0); double broad2_84651 = (truthy(({ const Value t189015 = get(at15_84633, NM(1582), SITE(124513)); !truthy(t189015) ? t189015 : Value(((w_84649 / num(m3_84638->v)) > 90.0)); })) ? ({ Value t189014 = get(at15_84633, NM(1582), SITE(124512)); (num(t189014) / num(m3_84638->v)); }) : 0.0); Value long4_84652 = ({ const Value t189017 = ({ const double t189016 = broad2_84651; !truthy(t189016) ? Value(t189016) : Value(((w_84649 / num(m3_84638->v)) > 500.0)); }); !truthy(t189017) ? t189017 : Value(((h4_84650 / num(m3_84638->v)) < 40.0)); }); Value most2_84653 = (truthy(broad2_84651) ? Value((truthy(long4_84652) ? 4096.0 : (((w_84649 / num(m3_84638->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t189018 = get(at15_84633, NM(3), SITE(124514)); truthy(t189018) ? t189018 : Value(512.0); })); Value tall2_84654 = ({ const Value t189019 = get(at15_84633, NM(580), SITE(124515)); truthy(t189019) ? t189019 : (truthy(broad2_84651) ? Value(Jmin(1024.0, (num(most2_84653) / 2.0))) : most2_84653); }); Value k_84655 = ({ const Value t189020 = get(at15_84633, NM(164), SITE(124516)); truthy(t189020) ? t189020 : Value(3.0); }); double TW_84657 = Jround(Jmin(num(most2_84653), num(f13965(std::ceil((w_84649 * Jmax((num(k_84655) * 0.8), broad2_84651))), most2_84653)))); double TH2_84658 = Jround(Jmin(num(tall2_84654), num(f13965(std::ceil((h4_84650 * Jmax((num(k_84655) * 0.8), broad2_84651))), most2_84653)))); double kx2_84659 = Jmin((TW_84657 / w_84649), Jmax((num(k_84655) * 1.5), broad2_84651)); double ky2_84660 = Jmin((TH2_84658 / h4_84650), Jmax((num(k_84655) * 1.5), broad2_84651)); Value keep4_84661 = made(SHAPE(1992), {box10_84639, m3_84638->v}); Value out10_84662 = ({ const Value t189021 = self; ({ const Value t189022[] = {Value(TW_84657), Value(TH2_84658)}; invoke(t189021, NM(3166), SITE(124517), t189022, uint32_t(2)); }); }); double ox_84663 = (((W9_84636 / 2.0) - num(element(box10_84639, 0.0))) + 1.5); double oy_84664 = (((H6_84637 * up6_84640) - num(element(box10_84639, 1.0))) + 1.5);
Value j_84665 = (!truthy(broad2_84651) ? Value(1.0) : ({ const Value t189023[] = {Value(({ Value t189024 = get(at15_84633, NM(265), SITE(124518)); (num(t189024) / num(m3_84638->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_84659, ky2_84660)))}; call(G.clamp4_256, undefined, t189023, uint32_t(3)); }));
Box* text2_84666 = box(Value(false));
Value go4_84667 = Value(function(w13967, "go4", 1, {out10_84662, at15_84633, Value(reinterpret_cast<uint64_t>(text2_84666), 0), run9_84647, Value(w_84649), j_84665, Value(h4_84650), Value(reinterpret_cast<uint64_t>(m3_84638), 0), Value(ox_84663), Value(oy_84664), Value(kx2_84659), Value(ky2_84660), self}, 2));
Box* form2_84668 = box(null);
Value noon2_84669 = Value(function(w13970, "noon2", 0, {go4_84667, at15_84633, Value(reinterpret_cast<uint64_t>(notes_84641), 0), out10_84662, Value(reinterpret_cast<uint64_t>(m3_84638), 0), Value(ox_84663), Value(TW_84657), Value(kx2_84659), Value(oy_84664), Value(TH2_84658), Value(ky2_84660), Value(reinterpret_cast<uint64_t>(form2_84668), 0), self}, 2)); Value fresh4_84670 = ({ const Value t189025 = get(at15_84633, NM(3167), SITE(124519)); !truthy(t189025) ? t189025 : get(at15_84633, NM(1313), SITE(124520)); }); Value first3_84671 = ({ const Value t189026 = fresh4_84670; !truthy(t189026) ? t189026 : get(self, NM(280), SITE(124521)); });
if (truthy(first3_84671)) {
(void)call(noon2_84669, undefined, nullptr, uint32_t(0));
}
(void)call(go4_84667, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t189027 = fresh4_84670; !truthy(t189027) ? t189027 : leaf4_84644->v; }))) {
{
(void)({ const Value t189030 = ({ const Value t189028 = self; ({ const Value t189029[] = {leaf4_84644->v}; invoke(t189028, NM(3168), SITE(124522), t189029, uint32_t(1)); }); }); set(self, NM(280), t189030, SITE(124523)); t189030; });
if (truthy(({ const Value t189031 = get(self, NM(280), SITE(124524)); !truthy(t189031) ? t189031 : Value(!truthy(first3_84671)); }))) {
{
(void)call(noon2_84669, undefined, nullptr, uint32_t(0));
(void)call(go4_84667, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t189032 = get(at15_84633, NM(198), SITE(124525)); !truthy(t189032) ? t189032 : Value(!truthy(f3793(out10_84662, TW_84657, TH2_84658, MISSING))); }))) {
return null;
}
Value t_84672 = ({ const Value t189033 = get(self, NM(339), SITE(124526)); ({ const Value t189034[] = {Value(TW_84657), Value(TH2_84658)}; invoke(t189033, NM(1358), SITE(124527), t189034, uint32_t(2)); }); });
(void)({ const Value t189035 = get(self, NM(339), SITE(124528)); ({ const Value t189036[] = {t_84672, get(out10_84662, NM(1535), SITE(124529))}; invoke(t189035, NM(182), SITE(124530), t189036, uint32_t(2)); }); });
double X02_84673 = ((-ox_84663) / num(m3_84638->v)); double Y12_84674 = (oy_84664 / num(m3_84638->v)); double sx_84675 = (kx2_84659 * num(m3_84638->v)); double sy_84676 = (ky2_84660 * num(m3_84638->v));
return made(SHAPE(1993), {t_84672, text2_84666->v, notes_84641->v, plumes_84645->v, tone3_84642->v, hue3_84643->v, form2_84668->v, Value(!!truthy(broad2_84651)), m3_84638->v, out10_84662, Value(function(w13971, "pick", 2, {out10_84662, Value(TW_84657), Value(TH2_84658), Value(X02_84673), Value(sx_84675), Value(Y12_84674), Value(sy_84676), Value(reinterpret_cast<uint64_t>(tone3_84642), 0), self}, 2)), keep4_84661, Value(((-ox_84663) / num(m3_84638->v))), Value((((TW_84657 / kx2_84659) - ox_84663) / num(m3_84638->v))), Value((oy_84664 / num(m3_84638->v))), Value(((oy_84664 - (TH2_84658 / ky2_84660)) / num(m3_84638->v))), (truthy(get(at15_84633, NM(367), SITE(124531))) ? f3794(out10_84662, TW_84657, TH2_84658, kx2_84659, ky2_84660, m3_84638->v, ox_84663, oy_84664) : null), Value(function(w13972, "again", 1, {go4_84667, t_84672, out10_84662, self}, 2)), Value(function(w13973, "free", 0, {t_84672, self}, 2))});
}
// W9 106697
Value f14134(Value q2_85532, Value o_85510) { 
return listed({Value(Jmod(num(get(q2_85532, NM(78), SITE(125434))), 4000.0)), o_85510});
}
// function 106827
Value w14149(const Call& c) { (void)c;      
return Value(0.0);
}
// curb 108730
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K_86586 = c[0]; Value a2_86587 = c[1]; Value b_86588 = c[2]; 
(void)({ const Value t192108 = K_86586; ({ const Value t192109[] = {a2_86587, b_86588, Value(0.0), Value(0.14), Value(0.1), ({ const Value t192110[] = {get(G.C2_3670, NM(3181), SITE(126260)), Value(0.8)}; call(G.dim8_3669, undefined, t192110, uint32_t(2)); })}; invoke(t192108, NM(367), SITE(126261), t192109, uint32_t(6)); }); });
(void)({ const Value t192111 = K_86586; ({ const Value t192112[] = {a2_86587, b_86588, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3670, NM(3181), SITE(126262))}; invoke(t192111, NM(445), SITE(126263), t192112, uint32_t(7)); }); });
return undefined;
}
// mixc9 110725
Value w14386(const Call& c) { (void)c;     Value a2_87035 = c[0]; Value b_87036 = c[1]; Value t_87037 = c[2]; 
return listed({({ Value t193606 = element(a2_87035, 0.0); add(t193606, Value((({ Value t193605 = element(b_87036, 0.0); (num(t193605) - num(element(a2_87035, 0.0))); }) * num(t_87037)))); }), ({ Value t193608 = element(a2_87035, 1.0); add(t193608, Value((({ Value t193607 = element(b_87036, 1.0); (num(t193607) - num(element(a2_87035, 1.0))); }) * num(t_87037)))); }), ({ Value t193610 = element(a2_87035, 2.0); add(t193610, Value((({ Value t193609 = element(b_87036, 2.0); (num(t193609) - num(element(a2_87035, 2.0))); }) * num(t_87037)))); })});
}
// function 111306
Value w14489(const Call& c) { (void)c;     Value v_87546 = c[0]; 
return Value((num(v_87546) / 255.0));
}
// bar3 111478
Value f14528(double d0_87800, double d1_87801, double x02_87802, Value x12_87803, Value col_87804, double y_87805, Value F7_87713, Value g_87777, Value L3_87712, Value pt_87714) { 
Value p_87806 = ({ const Value t194920[] = {add(g_87777, Value(d0_87800))}; call(F7_87713, undefined, t194920, uint32_t(1)); }); Value r_87807 = ({ const Value t194921[] = {add(g_87777, Value(d1_87801))}; call(F7_87713, undefined, t194921, uint32_t(1)); });
(void)({ const Value t194922 = L3_87712; ({ const Value t194923[] = {({ const Value t194924[] = {p_87806, Value(x02_87802), Value(y_87805)}; call(pt_87714, undefined, t194924, uint32_t(3)); }), ({ const Value t194925[] = {p_87806, x12_87803, Value(y_87805)}; call(pt_87714, undefined, t194925, uint32_t(3)); }), ({ const Value t194926[] = {r_87807, x12_87803, Value(y_87805)}; call(pt_87714, undefined, t194926, uint32_t(3)); }), ({ const Value t194927[] = {r_87807, Value(x02_87802), Value(y_87805)}; call(pt_87714, undefined, t194927, uint32_t(3)); }), col_87804, Value(18.0)}; invoke(t194922, NM(1663), SITE(127892), t194923, uint32_t(6)); }); });
return undefined;
}
// function 111536
Value w14542(const Call& c) { (void)c;   const double l_87886 = num(c.fn->held_()[0]);  Value v_87887 = c[0]; 
return Value((num(v_87887) / l_87886));
}
// function 111677
Value w14582(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88095 = c[0]; 
return Value((num(({ const Value t195282[] = {f3_88095}; call(o_88084, undefined, t195282, uint32_t(1)); })) - e_88088));
}
// belt 111690
Value w14587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88106 = c[0]; Value h4_88107 = c[1]; Value Q6_88108 = c[2]; Value l_88109 = c[3]; const Value t195287 = c[4]; needObject(t195287); Value z_88110 = get(t195287, NM(139), SITE(128148)); Value H6_88111 = get(t195287, NM(221), SITE(128149)); Value a2_88112 = c[5]; Value b_88113 = c[6]; 
const Value t195288 = k_88106; needObject(t195288); Value L3_88114 = get(t195288, NM(192), SITE(128150)); Value F7_88115 = get(t195288, NM(312), SITE(128151)); Value pt_88116 = get(t195288, NM(3215), SITE(128152)); Value band7_88117 = get(t195288, NM(690), SITE(128153)); Value fine_88118 = get(t195288, NM(980), SITE(128154)); Value o_88119 = Value(function(w14588, "o", 1, {Q6_88108, z_88110, self}, 2)); Value m3_88120 = ({ const Value t195289 = l_88109; ({ const Value t195290[] = {Value(function(w14589, "", 1, {h4_88107}, 2))}; invoke(t195289, NM(53), SITE(128155), t195290, uint32_t(1)); }); });
if ((!truthy(fine_88118) || less(lengthOf(m3_88120, SITE(128156)), Value(2.0), 0))) {
return undefined;
}
for (Walk t195291(listed({Value((-0.7)), Value(0.7)})); t195291.next();) { Value e_88123 = t195291.now();
(void)({ const Value t195292[] = {m3_88120, Value(function(w14590, "", 1, {o_88119, e_88123}, 2)), Value((num(H6_88111) - 0.3)), Value(function(w14591, "", 1, {o_88119, e_88123}, 2)), add(H6_88111, Value(0.3)), (((num(e_88123) * num(get(Q6_88108, NM(115), SITE(128157)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3221), SITE(128158))}; call(band7_88117, undefined, t195292, uint32_t(7)); });
}
(void)({ const Value t195293[] = {m3_88120, Value(function(w14592, "", 1, {o_88119}, 2)), add(H6_88111, Value(0.1)), Value(function(w14593, "", 1, {o_88119}, 2)), add(H6_88111, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3221), SITE(128159))}; call(band7_88117, undefined, t195293, uint32_t(7)); });
(void)({ const Value t195294[] = {m3_88120, Value(function(w14594, "", 1, {o_88119}, 2)), Value((num(H6_88111) - 0.3)), Value(function(w14595, "", 1, {o_88119}, 2)), Value((num(H6_88111) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3221), SITE(128160))}; call(band7_88117, undefined, t195294, uint32_t(7)); });
{ double s2_88130 = (std::ceil((num(a2_88112) / 9.0)) * 9.0);
for (; less(Value(s2_88130), b_88113, 0); (void)(s2_88130 = (s2_88130 + 9.0))) {
if ((({ double t195296 = s2_88130; less(Value(t195296), add(get(h4_88107, NM(126), SITE(128161)), Value(20.0)), 1); }) && ({ double t195297 = s2_88130; (t195297 < (num(get(h4_88107, NM(127), SITE(128162))) - 20.0)); }))) {
{
Value f3_88131 = ({ const Value t195298[] = {Value(s2_88130)}; call(F7_88115, undefined, t195298, uint32_t(1)); }); Value g_88132 = ({ const Value t195299[] = {Value((s2_88130 + 1.4))}; call(F7_88115, undefined, t195299, uint32_t(1)); }); Value e_88133 = ({ const Value t195300[] = {Value((s2_88130 - 1.4))}; call(F7_88115, undefined, t195300, uint32_t(1)); }); Value q2_88134 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t195301(listed({g_88132, e_88133})); t195301.next();) { Value x_88135 = t195301.now();
(void)({ const Value t195302 = L3_88114; ({ const Value t195303[] = {({ const Value t195304[] = {x_88135, Value((num(({ const Value t195305[] = {x_88135}; call(o_88119, undefined, t195305, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_88116, undefined, t195304, uint32_t(3)); }), ({ const Value t195306[] = {x_88135, add(({ const Value t195307[] = {x_88135}; call(o_88119, undefined, t195307, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_88116, undefined, t195306, uint32_t(3)); }), ({ const Value t195308[] = {f3_88131, add(({ const Value t195309[] = {f3_88131}; call(o_88119, undefined, t195309, uint32_t(1)); }), Value(0.1)), H6_88111}; call(pt_88116, undefined, t195308, uint32_t(3)); }), ({ const Value t195310[] = {f3_88131, Value((num(({ const Value t195311[] = {f3_88131}; call(o_88119, undefined, t195311, uint32_t(1)); })) - 0.1)), H6_88111}; call(pt_88116, undefined, t195310, uint32_t(3)); }), q2_88134, get(self, NM(3221), SITE(128163))}; invoke(t195302, NM(1663), SITE(128164), t195303, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 111739
Value w14618(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0]; const Value x_88201 = c.fn->held_()[1];  Value f3_88202 = c[0]; 
return Value((num(add(({ const Value t195383[] = {f3_88202}; call(o_88195, undefined, t195383, uint32_t(1)); }), x_88201)) - 0.06));
}
// function 111833
Value w14641(const Call& c) { (void)c;   const Value s2_88351 = c.fn->held_()[0];  Value p_88358 = c[0]; Value q2_88359 = c[1]; 
return Value(({ Value t195580 = ({ const Value t195576 = p_88358; ({ const Value t195577[] = {s2_88351}; invoke(t195576, NM(363), SITE(128363), t195577, uint32_t(1)); }); }); (num(t195580) - num(({ const Value t195578 = q2_88359; ({ const Value t195579[] = {s2_88351}; invoke(t195578, NM(363), SITE(128364), t195579, uint32_t(1)); }); }))); }));
}
// constructor 115746
Value w14855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89144 = c[0]; Value world_89145 = c[1]; Value track3_89146 = c[2]; Value stamps_89147 = c[3]; Value s2_89148 = c[4]; 
(void)({ const Value t197151 = made(SHAPE(2065), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1639), t197151, SITE(129619)); t197151; });
(void)({ const Value t197152 = gl_89144; set(self, NM(339), t197152, SITE(129620)); t197152; });
(void)({ const Value t197153 = world_89145; set(self, NM(4), t197153, SITE(129621)); t197153; });
(void)({ const Value t197154 = track3_89146; set(self, NM(153), t197154, SITE(129622)); t197154; });
(void)({ const Value t197155 = stamps_89147; set(self, NM(152), t197155, SITE(129623)); t197155; });
(void)({ const Value t197156 = stamps_89147; ({ const Value t197157[] = {s2_89148, Value(function(w14856, "", 1, {stamps_89147}, 2))}; invoke(t197156, NM(1840), SITE(129624), t197157, uint32_t(2)); }); });
(void)({ const Value t197159 = ({ const Value t197158 = get(stamps_89147, NM(79), SITE(129625)); set(self, NM(3175), t197158, SITE(129626)); t197158; }); set(self, NM(79), t197159, SITE(129627)); t197159; });
(void)({ const Value t197160 = get(get(self, NM(79), SITE(129628)), NM(115), SITE(129629)); set(self, NM(115), t197160, SITE(129630)); t197160; });
(void)({ const Value t197161 = get(world_89145, NM(377), SITE(129631)); set(self, NM(359), t197161, SITE(129632)); t197161; });
(void)({ const double t197162 = 9000000000.0; set(self, NM(109), Value(t197162), SITE(129633)); t197162; });
(void)({ const Value t197163 = construct(global(NM(423), SITE(129634)), nullptr, uint32_t(0)); set(self, NM(218), t197163, SITE(129635)); t197163; });
(void)({ const Value t197164 = construct(global(NM(423), SITE(129636)), nullptr, uint32_t(0)); set(self, NM(326), t197164, SITE(129637)); t197164; });
(void)({ const Value t197165 = construct(global(NM(423), SITE(129638)), nullptr, uint32_t(0)); set(self, NM(785), t197165, SITE(129639)); t197165; });
(void)({ const Value t197166 = Value(array()); set(self, NM(1819), t197166, SITE(129640)); t197166; });
(void)({ const double t197167 = 0.0; set(self, NM(358), Value(t197167), SITE(129641)); t197167; });
(void)({ const double t197168 = 0.0; set(self, NM(67), Value(t197168), SITE(129642)); t197168; });
(void)({ const Value t197169 = construct(global(NM(423), SITE(129643)), nullptr, uint32_t(0)); set(self, NM(484), t197169, SITE(129644)); t197169; });
(void)({ const Value t197172 = (truthy(({ const Value t197171 = get(world_89145, NM(123), SITE(129645)); truthy(t197171) ? t197171 : Value(equal(get(get(world_89145, NM(79), SITE(129646)), NM(50), SITE(129647)), TX(64))); })) ? null : ({ const Value t197170[] = {self}; construct(G.Rails_3618, t197170, uint32_t(1)); })); set(self, NM(625), t197172, SITE(129648)); t197172; });
(void)({ const Value t197176 = ({ const Value t197174 = stamps_89147; Value t197173 = get(t197174, NM(981), SITE(129649)); if (!truthy(t197173)) { t197173 = ({ const Value t197175[] = {gl_89144, stamps_89147}; construct(G.Close2_3763, t197175, uint32_t(2)); }); set(t197174, NM(981), t197173, SITE(129650)); } t197173; }); set(self, NM(981), t197176, SITE(129651)); t197176; });
(void)({ const Value t197180 = ((equal(get(get(world_89145, NM(79), SITE(129654)), NM(50), SITE(129655)), TX(64)) && !truthy(get(world_89145, NM(123), SITE(129656)))) ? ({ const Value t197178 = stamps_89147; Value t197177 = get(t197178, NM(351), SITE(129652)); if (!truthy(t197177)) { t197177 = ({ const Value t197179[] = {gl_89144, world_89145, stamps_89147}; construct(G.Moon_3784, t197179, uint32_t(3)); }); set(t197178, NM(351), t197177, SITE(129653)); } t197177; }) : null); set(self, NM(351), t197180, SITE(129657)); t197180; });
if (truthy(get(world_89145, NM(123), SITE(129658)))) {
{
Value who3_89150 = ({ const Value t197184 = ({ Value t197182; t197182 = ({ const Value t197183 = get(world_89145, NM(1810), SITE(129659)); if (t197183.none()) goto L197181; get(t197183, NM(157), SITE(129660)); }); L197181: t197182; }); truthy(t197184) ? t197184 : null; });
if (truthy(({ const Value t197185 = get(stamps_89147, NM(3247), SITE(129661)); !truthy(t197185) ? t197185 : Value(!equal(get(stamps_89147, NM(3248), SITE(129662)), who3_89150)); }))) {
{
(void)({ const Value t197186 = gl_89144; ({ const Value t197187[] = {get(stamps_89147, NM(3247), SITE(129663))}; invoke(t197186, NM(1070), SITE(129664), t197187, uint32_t(1)); }); });
(void)({ const Value t197188 = null; set(stamps_89147, NM(3247), t197188, SITE(129665)); t197188; });
}
}
(void)({ const Value t197189 = who3_89150; set(stamps_89147, NM(3248), t197189, SITE(129666)); t197189; });
(void)({ const Value t197193 = ({ const Value t197191 = stamps_89147; Value t197190 = get(t197191, NM(3247), SITE(129667)); if (!truthy(t197190)) { t197190 = ({ const Value t197192 = Value(function(w14857, "", 0, {who3_89150, gl_89144}, 2)); call(t197192, undefined, nullptr, uint32_t(0)); }); set(t197191, NM(3247), t197190, SITE(129668)); } t197190; }); set(self, NM(3247), t197193, SITE(129669)); t197193; });
}
}
return self;
}
// function 115867
Value w14869(const Call& c) { (void)c;   const Value l_89185 = c.fn->held_()[0]; const Value X_89182 = c.fn->held_()[1]; const Value z_89183 = c.fn->held_()[2];   
return ({ const Value t197337 = l_89185; ({ const Value t197338[] = {X_89182, z_89183}; invoke(t197337, NM(54), SITE(129800), t197338, uint32_t(2)); }); });
}
// beneath 116018
Value w14890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89315 = c[0]; Value side7_89316 = c[1]; Value o0_89317 = c[2]; Value h4_89318 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(129948)), NM(123), SITE(129949)))) {
return h4_89318;
}
Value q2_89319 = ({ const Value t197566 = get(self, NM(153), SITE(129950)); ({ const Value t197567[] = {get(p_89315, NM(78), SITE(129951)), Value(object())}; invoke(t197566, NM(54), SITE(129952), t197567, uint32_t(2)); }); }); double c2_89320 = (std::cos(num(get(q2_89319, NM(126), SITE(129953)))) * num(side7_89316)); double n3_89321 = (std::sin(num(get(q2_89319, NM(126), SITE(129954)))) * num(side7_89316)); double i0_89322 = Jmax(0.0, std::ceil(({ double t197569 = ({ Value t197568 = get(p_89315, NM(78), SITE(129955)); (num(t197568) - G.REACH8_3957); }); (t197569 / G.KNOT_3470); }))); double i1_89323 = std::floor(({ Value t197571 = ({ Value t197570 = get(p_89315, NM(78), SITE(129956)); add(t197570, Value(G.REACH8_3957)); }); (num(t197571) / G.KNOT_3470); }));
Value low9_89324 = h4_89318;
{ double i_89325 = i0_89322;
for (; (i_89325 <= i1_89323); (i_89325 = (i_89325 + 1.0))) {
{
Value k_89326 = ({ const Value t197573 = get(self, NM(153), SITE(129957)); ({ const Value t197574[] = {Value(i_89325)}; invoke(t197573, NM(1765), SITE(129958), t197574, uint32_t(1)); }); }); double dx_89327 = ({ Value t197575 = element(k_89326, 0.0); (num(t197575) - num(get(q2_89319, NM(7), SITE(129959)))); }); double dz_89328 = ({ Value t197576 = element(k_89326, 1.0); (num(t197576) - num(get(q2_89319, NM(139), SITE(129960)))); }); double l_89329 = ((dx_89327 * c2_89320) + (dz_89328 * n3_89321));
if (((l_89329 < (0.6 * num(o0_89317))) || (l_89329 > 8000.0))) {
continue;
}
double y_89330 = (num(({ const Value t197577 = get(self, NM(4), SITE(129961)); ({ const Value t197578[] = {Value(({ double t197579 = i_89325; (t197579 * G.KNOT_3470); }))}; invoke(t197577, NM(42), SITE(129962), t197578, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_89330), low9_89324, 0)) {
(void)(low9_89324 = Value(({ Value t197589 = low9_89324; Jmin(num(t197589), num(({ const Value t197580[] = {h4_89318, Value(y_89330), Value(({ double t197588 = ({ Value t197583 = ({ const Value t197581[] = {Value((l_89329 / num(o0_89317))), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t197581, uint32_t(3)); }); (num(t197583) * (1.0 - num(({ const Value t197582[] = {Value((std::fabs(((dz_89328 * c2_89320) - (dx_89327 * n3_89321))) / l_89329)), Value(0.9), Value(1.6)}; call(G.ease_259, undefined, t197582, uint32_t(3)); })))); }); (t197588 * num(({ const Value t197584[] = {Value(({ double t197587 = G.REACH8_3957; (t197587 - std::fabs(({ double t197586 = ({ double t197585 = i_89325; (t197585 * G.KNOT_3470); }); (t197586 - num(get(p_89315, NM(78), SITE(129963)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_259, undefined, t197584, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t197580, uint32_t(3)); }))); })));
}
}
} }
return low9_89324;
}
// wetAt 116209
Value w14913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89476 = c[0]; Value side7_89477 = c[1]; Value j_89478 = c[2]; 
double n3_89479 = (less(side7_89477, Value(0.0), 0) ? 0.0 : 1.0);
Value v_89480 = element(element(get(q2_89476, NM(4), SITE(130206)), n3_89479), j_89478);
if (({ Value t197868 = v_89480; !equal(t197868, ({ 0.0; undefined; })); })) {
return v_89480;
}
Value y_89481 = ({ const Value t197869 = self; ({ const Value t197870[] = {q2_89476, side7_89477, j_89478}; invoke(t197869, NM(3267), SITE(130207), t197870, uint32_t(3)); }); }); Value p_89482 = ({ const Value t197872 = q2_89476; Value t197871 = get(t197872, NM(254), SITE(130208)); if (!truthy(t197871)) { t197871 = ({ const Value t197873 = self; ({ const Value t197874[] = {get(q2_89476, NM(78), SITE(130210)), get(q2_89476, NM(581), SITE(130211))}; invoke(t197873, NM(194), SITE(130212), t197874, uint32_t(2)); }); }); set(t197872, NM(254), t197871, SITE(130209)); } t197871; }); Value z_89483 = ({ const Value t197875 = self; ({ const Value t197876[] = {p_89482, Value((num(side7_89477) * num(({ Value t197877 = (less(side7_89477, Value(0.0), 0) ? get(p_89482, NM(1698), SITE(130213)) : get(p_89482, NM(1699), SITE(130214))); add(t197877, element(get(q2_89476, NM(1006), SITE(130215)), j_89478)); }))))}; invoke(t197875, NM(1707), SITE(130216), t197876, uint32_t(2)); }); });
(void)(v_89480 = (truthy(({ const Value t197883 = ({ const Value t197880 = get(p_89482, NM(1710), SITE(130219)); !truthy(t197880) ? t197880 : Value(less(element(get(q2_89476, NM(1006), SITE(130220)), j_89478), Value(60.0), 0)); }); truthy(t197883) ? t197883 : Value((less(side7_89477, Value(0.0), 1) && !less(({ const Value t197881 = get(self, NM(79), SITE(130221)); ({ const Value t197882[] = {get(p_89482, NM(78), SITE(130222)), z_89483, Value(1.0)}; invoke(t197881, NM(333), SITE(130223), t197882, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t197878 = self; ({ const Value t197879[] = {get(p_89482, NM(78), SITE(130217)), z_89483, y_89481, Value(true)}; invoke(t197878, NM(1509), SITE(130218), t197879, uint32_t(4)); }); })));
if (truthy(({ const bool t197885 = ((!equal(v_89480, null) && less(side7_89477, Value(0.0), 0)) && less(z_89483, Value(90.0), 0)); !t197885 ? Value(t197885) : ({ const Value t197884[] = {get(self, NM(4), SITE(130224)), get(p_89482, NM(78), SITE(130225))}; call(G.ditch_3948, undefined, t197884, uint32_t(2)); }); }))) {
(void)(v_89480 = null);
}
return ({ Value t197887 = element(get(q2_89476, NM(4), SITE(130226)), n3_89479); ({ const Value t197886 = v_89480; put(t197887, j_89478, t197886); t197886; }); });
}
// function 117102
Value w15084(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0]; const Value z_90356 = c.fn->held_()[1];  Value q3_90391 = c[0]; 
return Value(((less(X_90366, Value((num(get(q3_90391, NM(78), SITE(131778))) - 6.0)), 1) && less(X_90366, add(get(q3_90391, NM(76), SITE(131779)), Value(6.0)), 0)) && less(z_90356, Value(300.0), 0)));
}
// u 117807
double f15174(Value m3_91075, Value c2_91064) { 
return ({ double t201087 = (num(m3_91075) - num(get(c2_91064, NM(255), SITE(133366)))); (t201087 / ({ Value t201086 = get(c2_91064, NM(256), SITE(133367)); (num(t201086) - num(get(c2_91064, NM(255), SITE(133368)))); })); });
}
Value w15174(const Call& c) { (void)c; const Value c2_91064 = c.fn->held_()[0]; return Value(f15174(c[0], c2_91064)); }
// led 118183
Value w15207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_91259 = c[0]; 
return (truthy(element(get(self, NM(164), SITE(133915)), 1.0)) ? (equal(get(element(get(self, NM(164), SITE(133911)), 1.0), NM(564), SITE(133912)), goal_91259) ? get(self, NM(153), SITE(133910)) : Value(0.0)) : Value((equal(({ Value t201568; t201568 = ({ const Value t201569 = element(get(self, NM(164), SITE(133913)), 0.0); if (t201569.none()) goto L201567; get(t201569, NM(564), SITE(133914)); }); L201567: t201568; }), goal_91259) ? 1.0 : 0.0)));
}
// map 118325
Value f15216(Value e_91325, Value yaw_91304) { Globals& G = *now_; 
return listed({({ const Value t201900[] = {Value((num(yaw_91304) - num(get(e_91325, NM(126), SITE(134254)))))}; call(G.wrap_3990, undefined, t201900, uint32_t(1)); }), Value(0.0), Value(({ Value t201901 = get(e_91325, NM(312), SITE(134255)); (num(t201901) / num(get(e_91325, NM(924), SITE(134256)))); })), Value(({ Value t201902 = get(e_91325, NM(312), SITE(134257)); (num(t201902) / num(get(e_91325, NM(221), SITE(134258)))); }))});
}
// drv 119821
Value w15294(const Call& c) { (void)c;     Value P15_91619 = c[0]; Value q2_91620 = c[1]; 
return Value((equal(({ const Value t202380 = ({ const Value t202379 = get(get(P15_91619, NM(143), SITE(134516)), NM(115), SITE(134517)); truthy(t202379) ? t202379 : ({ const bool t202378 = !equal(get(get(P15_91619, NM(143), SITE(134518)), NM(734), SITE(134519)), TX(603)); !t202378 ? Value(t202378) : get(q2_91620, NM(115), SITE(134520)); }); }); truthy(t202380) ? t202380 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// nose 120155
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91677 = c[0]; 
(void)({ Value t202561 = ({ const Value t202560[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_4024, undefined, t202560, uint32_t(4)); }); f4912(P15_91677, t202561, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202562 = P15_91677; ({ const Value t202563[] = {TX(1937), ({ const Value t202564[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_4024, undefined, t202564, uint32_t(4)); })}; invoke(t202562, NM(287), SITE(134573), t202563, uint32_t(2)); }); });
Value d_91678 = ({ const Value t202565[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202565, uint32_t(7)); });
(void)({ const Value t202566[] = {P15_91677, d_91678, Value(70.0), Value(88.0)}; call(G.hole2_4050, undefined, t202566, uint32_t(4)); });
(void)({ const Value t202567[] = {P15_91677, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2619), Value(0.6), Value(1.4)}; call(G.slats_4049, undefined, t202567, uint32_t(9)); });
(void)({ const Value t202568 = P15_91677; ({ const Value t202569[] = {d_91678, Value(1.1), TX(2619), Value(0.7)}; invoke(t202568, NM(204), SITE(134574), t202569, uint32_t(4)); }); });
(void)({ const Value t202570 = P15_91677; ({ const Value t202571[] = {({ const Value t202572[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_4027, undefined, t202572, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t202570, NM(202), SITE(134575), t202571, uint32_t(3)); }); });
(void)({ const Value t202573 = P15_91677; ({ const Value t202574[] = {({ const Value t202575[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t202575, uint32_t(4)); }), TX(242)}; invoke(t202573, NM(127), SITE(134576), t202574, uint32_t(2)); }); });
(void)f4922(P15_91677, 74.0, 52.0, 4.2);
return undefined;
}
// back 120433
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91724 = c[0]; 
(void)({ const Value t202816 = P15_91724; ({ const Value t202817[] = {TX(9050), Value(0.5), TX(2576), Value(0.7)}; invoke(t202816, NM(204), SITE(134651), t202817, uint32_t(4)); }); });
(void)({ const Value t202818[] = {P15_91724, TX(9051)}; call(G.line5_4048, undefined, t202818, uint32_t(2)); });
(void)({ const Value t202819 = P15_91724; ({ const Value t202820[] = {({ const Value t202821[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx2_4025, undefined, t202821, uint32_t(4)); }), TX(2581), Value(0.8)}; invoke(t202819, NM(202), SITE(134652), t202820, uint32_t(3)); }); });
(void)({ const Value t202822[] = {P15_91724, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(9052), Value(false), Value(4.0)}; call(G.lam_7252, undefined, t202822, uint32_t(5)); });
(void)({ const Value t202823 = P15_91724; ({ const Value t202824[] = {({ const Value t202825[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx2_4025, undefined, t202825, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t202823, NM(202), SITE(134653), t202824, uint32_t(3)); }); });
(void)({ const Value t202826 = P15_91724; ({ const Value t202827[] = {TX(362), ({ const Value t202828[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx2_4025, undefined, t202828, uint32_t(5)); })}; invoke(t202826, NM(287), SITE(134654), t202827, uint32_t(2)); }); });
(void)({ const Value t202829 = P15_91724; ({ const Value t202830[] = {({ const Value t202831[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov2_4026, undefined, t202831, uint32_t(4)); }), TX(46), Value(0.9)}; invoke(t202829, NM(127), SITE(134655), t202830, uint32_t(3)); }); });
return undefined;
}
// back 122450
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92064 = c[0]; 
(void)({ const Value t204913 = P15_92064; ({ const Value t204914[] = {({ const Value t204915[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx2_4025, undefined, t204915, uint32_t(5)); }), Value(1.2), TX(2576), Value(0.8)}; invoke(t204913, NM(204), SITE(135249), t204914, uint32_t(4)); }); });
(void)f4947(P15_92064, 126.0, 146.0, MISSING);
Value f3_92065 = ({ const Value t204916[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_4027, undefined, t204916, uint32_t(5)); });
(void)({ const Value t204917 = P15_92064; ({ const Value t204918[] = {f3_92065, TX(2603)}; invoke(t204917, NM(202), SITE(135250), t204918, uint32_t(2)); }); });
(void)({ const Value t204919 = P15_92064; ({ const Value t204920[] = {f3_92065, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204919, NM(266), SITE(135251), t204920, uint32_t(4)); }); });
(void)({ const Value t204921 = P15_92064; ({ const Value t204922[] = {f3_92065, Value(0.7), TX(242), Value(0.7)}; invoke(t204921, NM(204), SITE(135252), t204922, uint32_t(4)); }); });
(void)({ const Value t204923 = P15_92064; ({ const Value t204924[] = {({ const Value t204925[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx2_4025, undefined, t204925, uint32_t(5)); }), TX(2602)}; invoke(t204923, NM(202), SITE(135253), t204924, uint32_t(2)); }); });
(void)({ const Value t204926 = P15_92064; ({ const Value t204927[] = {({ const Value t204928[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4026, undefined, t204928, uint32_t(4)); }), TX(2602)}; invoke(t204926, NM(202), SITE(135254), t204927, uint32_t(2)); }); });
(void)({ const Value t204929 = P15_92064; ({ const Value t204930[] = {({ const Value t204931[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4026, undefined, t204931, uint32_t(4)); }), Value(0.8), TX(242), Value(0.7)}; invoke(t204929, NM(204), SITE(135255), t204930, uint32_t(4)); }); });
(void)({ const Value t204932 = P15_92064; ({ const Value t204933[] = {({ const Value t204934[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx2_4025, undefined, t204934, uint32_t(5)); }), TX(2581)}; invoke(t204932, NM(202), SITE(135256), t204933, uint32_t(2)); }); });
(void)({ const Value t204935 = P15_92064; ({ const Value t204936[] = {({ const Value t204937[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx2_4025, undefined, t204937, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t204935, NM(202), SITE(135257), t204936, uint32_t(2)); }); });
(void)({ const Value t204938 = P15_92064; ({ const Value t204939[] = {({ const Value t204940[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_4024, undefined, t204940, uint32_t(3)); }), TX(46)}; invoke(t204938, NM(202), SITE(135258), t204939, uint32_t(2)); }); });
(void)({ const Value t204941 = P15_92064; ({ const Value t204942[] = {({ const Value t204943[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_4024, undefined, t204943, uint32_t(3)); }), TX(263)}; invoke(t204941, NM(202), SITE(135259), t204942, uint32_t(2)); }); });
(void)f4946(P15_92064, 104.0, made(SHAPE(2132), {Value((-45.0))}));
return undefined;
}
// lid 122544
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92088 = c[0]; 
(void)({ const Value t205036 = P15_92088; ({ const Value t205037[] = {({ const Value t205038[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx2_4025, undefined, t205038, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t205036, NM(202), SITE(135289), t205037, uint32_t(3)); }); });
return undefined;
}
// lid 122596
Value w15493(const Call& c) { (void)c;     Value P15_92096 = c[0]; 
for (Walk t205079(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t205079.next();) { const Value t205080 = listOf(t205079.now()); Value a2_92097 = element(t205080, 0.0); Value b_92098 = element(t205080, 1.0);
{
(void)({ const Value t205081 = P15_92096; ({ const Value t205082[] = {glue({TX(9181), add(a2_92097, Value(9.0)), TX(9182), Value((num(a2_92097) - 6.0)), TX(9183), add(a2_92097, Value(20.0)), TX(9184), add(b_92098, Value(3.0))}), Value(6.0), TX(2632), Value(0.85)}; invoke(t205081, NM(204), SITE(135302), t205082, uint32_t(4)); }); });
(void)({ const Value t205083 = P15_92096; ({ const Value t205084[] = {glue({TX(9181), add(a2_92097, Value(6.0)), TX(9182), Value((num(a2_92097) - 9.0)), TX(9183), add(a2_92097, Value(17.0)), TX(9184), b_92098}), Value(1.0), TX(242), Value(0.3)}; invoke(t205083, NM(204), SITE(135303), t205084, uint32_t(4)); }); });
}
}
return undefined;
}
// face 123277
Value w15549(const Call& c) { (void)c;     Value P15_92236 = c[0]; 
(void)({ const Value t205866 = P15_92236; ({ const Value t205867[] = {TX(9227), TX(2632), Value(0.9)}; invoke(t205866, NM(202), SITE(135552), t205867, uint32_t(3)); }); });
return undefined;
}
// first 124132
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92409 = c[0]; 
(void)({ const Value t206967 = P15_92409; ({ const Value t206968[] = {TX(9305), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t206967, NM(202), SITE(135981), t206968, uint32_t(3)); }); });
(void)({ const Value t206969 = P15_92409; ({ const Value t206970[] = {TX(9306), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t206969, NM(202), SITE(135982), t206970, uint32_t(3)); }); });
(void)({ const Value t206971 = P15_92409; ({ const Value t206972[] = {({ const Value t206973[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4024, undefined, t206973, uint32_t(5)); }), TX(2632)}; invoke(t206971, NM(127), SITE(135983), t206972, uint32_t(2)); }); });
(void)({ const Value t206974 = P15_92409; ({ const Value t206975[] = {({ const Value t206976[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4024, undefined, t206976, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206974, NM(1869), SITE(135984), t206975, uint32_t(4)); }); });
return undefined;
}
// function 124738
Value w15660(const Call& c) { (void)c;     Value q2_92530 = c[0]; 
Value hard_92531 = ({ const Value t207580 = q2_92530; ({ const Value t207581[] = {TX(332)}; invoke(t207580, NM(614), SITE(136157), t207581, uint32_t(1)); }); }); const Value t207588 = listOf(({ const Value t207586 = ({ const Value t207584 = ({ const Value t207582 = q2_92530; ({ const Value t207583[] = {TX(332), TX(2)}; invoke(t207582, NM(1573), SITE(136158), t207583, uint32_t(2)); }); }); ({ const Value t207585[] = {TX(1)}; invoke(t207584, NM(20), SITE(136159), t207585, uint32_t(1)); }); }); ({ const Value t207587[] = {global(NM(597), SITE(136160))}; invoke(t207586, NM(16), SITE(136161), t207587, uint32_t(1)); }); })); Value x_92532 = element(t207588, 0.0); Value y_92533 = element(t207588, 1.0);
return made(SHAPE(2144), {x_92532, y_92533, hard_92531});
}
// s 124757
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value t_92534 = c[0]; 
return ({ const Value t207589[] = {t_92534, Value(function(w15662, "", 0, {t_92534}, 2))}; call(G.memo_4153, undefined, t207589, uint32_t(2)); });
}
// bonnet 125238
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92647 = c[0]; 
Value d_92648 = ({ const Value t208600[] = {TX(9578)}; call(G.s_4156, undefined, t208600, uint32_t(1)); });
(void)({ const Value t208601 = P15_92647; ({ const Value t208602[] = {d_92648}; invoke(t208601, NM(202), SITE(136511), t208602, uint32_t(1)); }); });
(void)({ const Value t208603 = P15_92647; ({ const Value t208604[] = {d_92648, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t208603, NM(266), SITE(136512), t208604, uint32_t(4)); }); });
(void)({ const Value t208605 = P15_92647; ({ const Value t208606[] = {({ const Value t208607[] = {TX(9579)}; call(G.s_4156, undefined, t208607, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t208605, NM(204), SITE(136513), t208606, uint32_t(4)); }); });
(void)({ const Value t208608 = P15_92647; ({ const Value t208609[] = {({ const Value t208610[] = {TX(9580)}; call(G.s_4156, undefined, t208610, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t208608, NM(204), SITE(136514), t208609, uint32_t(4)); }); });
return undefined;
}
// v 129480
Value f15867(double x_93747, double y_93748, double w_93749, double h4_93750, Value P15_93745) { Globals& G = *now_; 
(void)({ const Value t217111 = P15_93745; ({ const Value t217112[] = {({ const Value t217113[] = {Value(x_93747), Value(y_93748), Value(w_93749), Value(h4_93750), Value(1.0)}; call(G.box7_4235, undefined, t217113, uint32_t(5)); }), TX(242)}; invoke(t217111, NM(202), SITE(139404), t217112, uint32_t(2)); }); });
{ double i_93751 = 1.0;
for (; (i_93751 < 5.0); (i_93751 = (i_93751 + 1.0))) {
(void)({ const Value t217115 = P15_93745; ({ const Value t217116[] = {glue({TX(260), Value(((x_93747 - (w_93749 / 2.0)) + 1.0)), TX(1), Value(((y_93748 - (h4_93750 / 2.0)) + ((i_93751 * h4_93750) / 5.0))), TX(241), Value(((x_93747 + (w_93749 / 2.0)) - 1.0)), TX(1), Value(((y_93748 - (h4_93750 / 2.0)) + ((i_93751 * h4_93750) / 5.0)))}), Value(0.5), TX(2603), Value(0.55)}; invoke(t217115, NM(204), SITE(139405), t217116, uint32_t(4)); }); });
} }
(void)({ const Value t217117 = P15_93745; ({ const Value t217118[] = {glue({TX(260), Value(x_93747), TX(1), Value(((y_93748 - (h4_93750 / 2.0)) + 1.0)), TX(2578), Value((h4_93750 - 2.0))}), Value(0.5), TX(2603), Value(0.6)}; invoke(t217117, NM(204), SITE(139406), t217118, uint32_t(4)); }); });
return undefined;
}
// wheelM 130926
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94140 = c[0]; 
(void)({ const Value t219523[] = {P15_94140, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_4277, undefined, t219523, uint32_t(4)); });
(void)({ const Value t219524 = P15_94140; ({ const Value t219525[] = {TX(11673), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219524, NM(127), SITE(140380), t219525, uint32_t(2)); }); });
(void)({ const Value t219526 = P15_94140; ({ const Value t219527[] = {TX(11674), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t219526, NM(202), SITE(140381), t219527, uint32_t(2)); }); });
(void)({ const Value t219528 = P15_94140; ({ const Value t219529[] = {TX(11675), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t219528, NM(202), SITE(140382), t219529, uint32_t(2)); }); });
(void)({ const Value t219530 = P15_94140; ({ const Value t219531[] = {TX(11676), TX(46)}; invoke(t219530, NM(202), SITE(140383), t219531, uint32_t(2)); }); });
(void)({ const Value t219532 = P15_94140; ({ const Value t219533[] = {TX(11677), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219532, NM(202), SITE(140384), t219533, uint32_t(2)); }); });
(void)({ const Value t219534 = P15_94140; ({ const Value t219535[] = {TX(11677), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(2603), Value(0.3)})})}; invoke(t219534, NM(266), SITE(140385), t219535, uint32_t(4)); }); });
(void)({ const Value t219536 = P15_94140; ({ const Value t219537[] = {({ const Value t219538[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4267, undefined, t219538, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t219536, NM(204), SITE(140386), t219537, uint32_t(4)); }); });
(void)({ const Value t219539 = P15_94140; ({ const Value t219540[] = {({ const Value t219541[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_4266, undefined, t219541, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219539, NM(127), SITE(140387), t219540, uint32_t(2)); }); });
return undefined;
}
// form 132610
Value w16002(const Call& c) { (void)c;     Value x_94493 = c[0]; Value y_94494 = c[1]; Value w_94495 = c[2]; Value h4_94496 = c[3]; 
double c2_94497 = (Jmin(num(w_94495), num(h4_94496)) * 0.24);
return glue({TX(260), Value(((num(x_94493) - (num(w_94495) / 2.0)) + c2_94497)), TX(1), Value((num(y_94494) - (num(h4_94496) / 2.0))), TX(2577), Value((num(w_94495) - (2.0 * c2_94497))), TX(2622), Value(c2_94497), TX(1), Value(c2_94497), TX(2578), Value((num(h4_94496) - (2.0 * c2_94497))), TX(2622), Value((-c2_94497)), TX(1), Value(c2_94497), TX(2577), Value(((2.0 * c2_94497) - num(w_94495))), TX(2622), Value((-c2_94497)), TX(1), Value((-c2_94497)), TX(2578), Value(((2.0 * c2_94497) - num(h4_94496))), TX(262)});
}
// bonnet 133257
Value w16030(const Call& c) { (void)c;     Value P15_94701 = c[0]; 
Value N8_94702 = TX(12486); Value T5_94703 = ({ const Value t223489 = N8_94702; ({ const Value t223490[] = {Value(0.0), Value((-2.0))}; invoke(t223489, NM(232), SITE(141923), t223490, uint32_t(2)); }); });
(void)({ const Value t223491 = P15_94701; ({ const Value t223492[] = {N8_94702, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223491, NM(266), SITE(141924), t223492, uint32_t(4)); }); });
(void)({ const Value t223493 = P15_94701; ({ const Value t223494[] = {T5_94703, Value(0.4), TX(2576), Value(0.6)}; invoke(t223493, NM(204), SITE(141925), t223494, uint32_t(4)); }); });
(void)({ const Value t223495 = P15_94701; ({ const Value t223496[] = {TX(12487), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223495, NM(266), SITE(141926), t223496, uint32_t(4)); }); });
(void)({ const Value t223497 = P15_94701; ({ const Value t223498[] = {TX(12488), Value(0.8), TX(356), Value(0.4)}; invoke(t223497, NM(204), SITE(141927), t223498, uint32_t(4)); }); });
for (Walk t223499(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t223499.next();) { const Value t223500 = listOf(t223499.now()); Value a2_94704 = element(t223500, 0.0); Value b_94705 = element(t223500, 1.0);
{ double i_94706 = 0.0;
for (; (i_94706 < 5.0); (i_94706 = (i_94706 + 1.0))) {
(void)({ const Value t223502 = P15_94701; ({ const Value t223503[] = {glue({TX(260), Value((num(a2_94704) - (6.0 * num(b_94705)))), TX(1), Value(((-12.4) - (i_94706 * 0.7))), TX(241), add(a2_94704, Value((9.0 * num(b_94705)))), TX(1), Value(((-12.6) - (i_94706 * 0.7)))}), Value(0.35), TX(356), Value(0.85)}; invoke(t223502, NM(204), SITE(141928), t223503, uint32_t(4)); }); });
} }
}
for (Walk t223504(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t223504.next();) { Value x_94707 = t223504.now();
(void)({ const Value t223505 = P15_94701; ({ const Value t223506[] = {glue({TX(260), x_94707, TX(12489), Value((num(x_94707) - 19.0)), TX(12490)}), Value(0.7), TX(2619), Value(0.95)}; invoke(t223505, NM(204), SITE(141929), t223506, uint32_t(4)); }); });
}
return undefined;
}
// function 133956
Value w16051(const Call& c) { (void)c;   const Value s2_94892 = c.fn->held_()[0];  const Value t224831 = listOf(c[0]); Value x_94896 = element(t224831, 0.0); Value y_94897 = element(t224831, 1.0); 
return glue({Value((num(s2_94892) * num(x_94896))), TX(1), y_94897});
}
// rod2 135542
Value w16111(const Call& c) { (void)c;     Value P15_95254 = c[0]; Value x_95255 = c[1]; Value y_95256 = c[2]; Value u_95257 = c[3]; Value v_95258 = c[4]; Value w_95259 = c[5]; 
(void)({ const Value t227788 = P15_95254; ({ const Value t227789[] = {glue({TX(260), x_95255, TX(1), y_95256, TX(241), u_95257, TX(1), v_95258}), add(w_95259, Value(0.5)), TX(242), Value(0.5)}; invoke(t227788, NM(570), SITE(143477), t227789, uint32_t(4)); }); });
(void)({ const Value t227790 = P15_95254; ({ const Value t227791[] = {glue({TX(260), x_95255, TX(1), y_95256, TX(241), u_95257, TX(1), v_95258}), w_95259, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t227790, NM(570), SITE(143478), t227791, uint32_t(4)); }); });
(void)({ const Value t227792 = P15_95254; ({ const Value t227793[] = {glue({TX(260), x_95255, TX(1), add(y_95256, Value((num(w_95259) * 0.22))), TX(241), u_95257, TX(1), add(v_95258, Value((num(w_95259) * 0.22)))}), Value((num(w_95259) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t227792, NM(570), SITE(143479), t227793, uint32_t(4)); }); });
return undefined;
}
// T5 136928
Value f16266(double a3_96075, double b2_96076, double u_96077, Value d_96071, double C6_96072, double y_96056) { 
return listed({Value((num(d_96071) * ((18.0 + (a3_96075 * C6_96072)) + (b2_96076 * C6_96072)))), Value((((y_96056 + 34.0) - (a3_96075 * C6_96072)) + (b2_96076 * C6_96072))), Value(f16264(Value(u_96077)))});
}
// carries 137040
Value w16274(const Call& c) { Globals& G = *now_; (void)c;     Value o_96101 = c[0]; Value land2_96102 = c[1]; 
return (truthy(({ const Value t230192 = ({ const Value t230190 = ({ const Value t230189 = ({ const bool t230188 = (!equal(get(o_96101, NM(164), SITE(144223)), TX(1492)) || !equal(land2_96102, TX(79))); t230188 ? Value(t230188) : get(o_96101, NM(720), SITE(144224)); }); truthy(t230189) ? t230189 : get(o_96101, NM(706), SITE(144225)); }); truthy(t230190) ? t230190 : get(o_96101, NM(1597), SITE(144226)); }); truthy(t230192) ? t230192 : Value(({ Value t230191 = get(o_96101, NM(50), SITE(144227)); equal(t230191, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_96101, NM(104), SITE(144222))) ? TX(259) : ({ const Value t230187[] = {Value(std::fabs(num(get(o_96101, NM(50), SITE(144221)))))}; call(G.hauls_859, undefined, t230187, uint32_t(1)); })));
}
// warm13 137280
Value w16306(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4395) && !equal(Value(kindOf(globalOr(NM(3355)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1948)))), TX(0)))) {
(void)(G.spare2_4395 = call(G.born_4394, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t230488 = G.spare2_4395; !truthy(t230488) ? t230488 : Value(!truthy(G.spare22_4396)); }))) {
(void)(G.spare22_4396 = call(G.born_4394, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t230487) { (void)t230487; 
(void)(G.spare22_4396 = null);
} }
return undefined;
}
// throws 137738
Value w16359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96366 = c[0]; Value far7_96367 = c[1]; 
const Value t231045 = self; needObject(t231045); Value gl_96368 = get(t231045, NM(339), SITE(145128)); Value S37_96369 = ({ const Value t231047 = self; Value t231046 = get(t231047, NM(78), SITE(145129)); if (!truthy(t231046)) { t231046 = ({ const Value t231048[] = {Value(54.0)}; construct(global(NM(540), SITE(145131)), t231048, uint32_t(1)); }); set(t231047, NM(78), t231046, SITE(145130)); } t231046; });
if (truthy(get(self, NM(581), SITE(145132)))) {
for (Walk t231049(get(self, NM(581), SITE(145133))); t231049.next();) { Value q2_96370 = t231049.now();
{
if ((!truthy(get(q2_96370, NM(153), SITE(145134))) || less(get(q2_96370, NM(363), SITE(145135)), far7_96367, 1))) {
continue;
}
double W9_96371 = ({ Value t231050 = get(get(q2_96370, NM(153), SITE(145136)), NM(4), SITE(145137)); (num(t231050) / num(get(q2_96370, NM(1338), SITE(145138)))); });
double j_96372 = 0.0;
for (Walk t231051(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231051.next();) { const Value t231052 = listOf(t231051.now()); Value u_96373 = element(t231052, 0.0); Value v_96374 = element(t231052, 1.0);
{
(void)({ double t231056 = ({ const double t231054 = j_96372; j_96372 = (t231054 + 1.0); t231054; }); ({ const double t231055 = ({ Value t231053 = get(q2_96370, NM(7), SITE(145139)); (num(t231053) - num(element(eye4_96366, 0.0))); }); put(S37_96369, Value(t231056), Value(t231055)); t231055; }); });
(void)({ double t231060 = ({ const double t231058 = j_96372; j_96372 = (t231058 + 1.0); t231058; }); ({ const double t231059 = ({ Value t231057 = get(q2_96370, NM(8), SITE(145140)); (num(t231057) - num(element(eye4_96366, 1.0))); }); put(S37_96369, Value(t231060), Value(t231059)); t231059; }); });
(void)({ double t231064 = ({ const double t231062 = j_96372; j_96372 = (t231062 + 1.0); t231062; }); ({ const double t231063 = ({ Value t231061 = get(q2_96370, NM(4), SITE(145141)); (num(t231061) - num(element(eye4_96366, 2.0))); }); put(S37_96369, Value(t231064), Value(t231063)); t231063; }); });
(void)({ const Value t231066 = u_96373; put(S37_96369, Value(({ const double t231065 = j_96372; j_96372 = (t231065 + 1.0); t231065; })), t231066); t231066; });
(void)({ double t231069 = ({ const double t231067 = j_96372; j_96372 = (t231067 + 1.0); t231067; }); ({ const double t231068 = (truthy(v_96374) ? (1.0 - (num(get(q2_96370, NM(3364), SITE(145142))) / W9_96371)) : 0.0); put(S37_96369, Value(t231069), Value(t231068)); t231068; }); });
(void)({ double t231072 = ({ const double t231070 = j_96372; j_96372 = (t231070 + 1.0); t231070; }); ({ const double t231071 = ((num(u_96373) - 0.5) * W9_96371); put(S37_96369, Value(t231072), Value(t231071)); t231071; }); });
(void)({ double t231075 = ({ const double t231073 = j_96372; j_96372 = (t231073 + 1.0); t231073; }); ({ const double t231074 = (truthy(v_96374) ? 0.0 : (W9_96371 - num(get(q2_96370, NM(3364), SITE(145143))))); put(S37_96369, Value(t231075), Value(t231074)); t231074; }); });
(void)({ const double t231077 = 0.0; put(S37_96369, Value(({ const double t231076 = j_96372; j_96372 = (t231076 + 1.0); t231076; })), Value(t231077)); t231077; });
(void)({ const double t231079 = 0.0; put(S37_96369, Value(({ const double t231078 = j_96372; j_96372 = (t231078 + 1.0); t231078; })), Value(t231079)); t231079; });
}
}
(void)({ const Value t231080 = gl_96368; ({ const Value t231081[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231080, NM(200), SITE(145144), t231081, uint32_t(2)); }); });
(void)({ const Value t231082 = gl_96368; ({ const Value t231083[] = {get(q2_96370, NM(153), SITE(145145))}; invoke(t231082, NM(1063), SITE(145146), t231083, uint32_t(1)); }); });
(void)({ const Value t231084 = gl_96368; ({ const Value t231085[] = {TX(288), S37_96369, Value(54.0)}; invoke(t231084, NM(942), SITE(145147), t231085, uint32_t(3)); }); });
}
}
}
return undefined;
}
// P15 138130
Value w16407(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_96678 = num(c.fn->held_()[0]); const double jr_96677 = num(c.fn->held_()[1]);  Value x_96688 = c[0]; 
return listed({({ const Value t231690 = self; ({ const Value t231691[] = {x_96688, Value(jl_96678), Value(0.24)}; invoke(t231690, NM(54), SITE(145606), t231691, uint32_t(3)); }); }), ({ const Value t231692 = self; ({ const Value t231693[] = {x_96688, Value(jl_96678), Value(6.14)}; invoke(t231692, NM(54), SITE(145607), t231693, uint32_t(3)); }); }), ({ const Value t231694 = self; ({ const Value t231695[] = {x_96688, Value(jr_96677), Value(6.14)}; invoke(t231694, NM(54), SITE(145608), t231695, uint32_t(3)); }); }), ({ const Value t231696 = self; ({ const Value t231697[] = {x_96688, Value(jr_96677), Value(0.24)}; invoke(t231696, NM(54), SITE(145609), t231697, uint32_t(3)); }); })});
}
// M42 138795
Value w16437(const Call& c) { (void)c;      
return ({ const Value t232354[] = {Value(16.0)}; construct(global(NM(540), SITE(146182)), t232354, uint32_t(1)); });
}
// mod3 139594
Value w16493(const Call& c) { (void)c;     Value a2_97291 = c[0]; Value b_97292 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_97291), num(b_97292))), b_97292)), num(b_97292)));
}
// door 141917
Value w16717(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98538 = c[0]; 
(void)({ const Value t236885 = D10_98538; ({ const Value t236886[] = {TX(13645), Value(0.45), TX(242), Value(0.6)}; invoke(t236885, NM(204), SITE(149786), t236886, uint32_t(4)); }); });
(void)({ const Value t236887 = D10_98538; ({ const Value t236888[] = {({ const Value t236889 = D10_98538; ({ const Value t236890[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236889, NM(15), SITE(149787), t236890, uint32_t(3)); }); }), TX(242)}; invoke(t236887, NM(202), SITE(149788), t236888, uint32_t(2)); }); });
(void)({ const Value t236891 = D10_98538; ({ const Value t236892[] = {({ const Value t236893 = D10_98538; ({ const Value t236894[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236893, NM(15), SITE(149789), t236894, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t236891, NM(48), SITE(149790), t236892, uint32_t(4)); }); });
(void)({ const Value t236895[] = {D10_98538, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4576, undefined, t236895, uint32_t(4)); });
Value I2_98539 = TX(13666);
(void)({ const Value t236896 = D10_98538; ({ const Value t236897[] = {I2_98539, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t236896, NM(202), SITE(149791), t236897, uint32_t(2)); }); });
(void)({ const Value t236898 = D10_98538; ({ const Value t236899[] = {I2_98539, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t236898, NM(266), SITE(149792), t236899, uint32_t(2)); }); });
(void)({ const Value t236900 = D10_98538; ({ const Value t236901[] = {I2_98539, Value(0.4), TX(242), Value(0.7)}; invoke(t236900, NM(48), SITE(149793), t236901, uint32_t(4)); }); });
(void)({ const Value t236902 = D10_98538; ({ const Value t236903[] = {TX(13667), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t236902, NM(202), SITE(149794), t236903, uint32_t(4)); }); });
(void)({ const Value t236904 = D10_98538; ({ const Value t236905[] = {TX(13668), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t236904, NM(204), SITE(149795), t236905, uint32_t(5)); }); });
(void)({ const Value t236906 = D10_98538; ({ const Value t236907[] = {({ const Value t236908 = D10_98538; ({ const Value t236909[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t236908, NM(113), SITE(149796), t236909, uint32_t(5)); }); }), TX(242), Value(0.85), Value(5.4)}; invoke(t236906, NM(202), SITE(149797), t236907, uint32_t(4)); }); });
(void)({ const Value t236910[] = {D10_98538, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4575, undefined, t236910, uint32_t(5)); });
return undefined;
}
// door 142137
Value w16731(const Call& c) { (void)c;     Value D10_98575 = c[0]; 
(void)({ const Value t237153 = D10_98575; ({ const Value t237154[] = {({ const Value t237155 = D10_98575; ({ const Value t237156[] = {Value(0.0), Value(60.0)}; invoke(t237155, NM(1205), SITE(149912), t237156, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237153, NM(266), SITE(149913), t237154, uint32_t(2)); }); });
(void)({ const Value t237157 = D10_98575; ({ const Value t237158[] = {TX(13710), Value(0.4), TX(242), Value(0.7)}; invoke(t237157, NM(204), SITE(149914), t237158, uint32_t(4)); }); });
(void)({ const Value t237159 = D10_98575; ({ const Value t237160[] = {TX(13711), Value(0.4), TX(242), Value(0.7)}; invoke(t237159, NM(204), SITE(149915), t237160, uint32_t(4)); }); });
(void)({ const Value t237161 = D10_98575; ({ const Value t237162[] = {TX(13712), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t237161, NM(204), SITE(149916), t237162, uint32_t(4)); }); });
{ double b_98576 = 2.0;
for (; (b_98576 < 60.0); (void)(b_98576 = (b_98576 + 5.0))) {
(void)({ const Value t237164 = D10_98575; ({ const Value t237165[] = {({ const Value t237166 = D10_98575; ({ const Value t237167[] = {Value(b_98576), Value(1.5), Value(0.5)}; invoke(t237166, NM(15), SITE(149917), t237167, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237164, NM(202), SITE(149918), t237165, uint32_t(2)); }); });
} }
{ double h4_98577 = 6.0;
for (; (h4_98577 < 44.0); (void)(h4_98577 = (h4_98577 + 5.0))) {
{
(void)({ const Value t237169 = D10_98575; ({ const Value t237170[] = {({ const Value t237171 = D10_98575; ({ const Value t237172[] = {Value(22.4), Value(h4_98577), Value(0.5)}; invoke(t237171, NM(15), SITE(149919), t237172, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237169, NM(202), SITE(149920), t237170, uint32_t(2)); }); });
(void)({ const Value t237173 = D10_98575; ({ const Value t237174[] = {({ const Value t237175 = D10_98575; ({ const Value t237176[] = {Value(2.0), Value(h4_98577), Value(0.5)}; invoke(t237175, NM(15), SITE(149921), t237176, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237173, NM(202), SITE(149922), t237174, uint32_t(2)); }); });
}
} }
(void)({ const Value t237177 = D10_98575; ({ const Value t237178[] = {({ const Value t237179 = D10_98575; ({ const Value t237180[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t237179, NM(113), SITE(149923), t237180, uint32_t(5)); }); }), TX(242)}; invoke(t237177, NM(202), SITE(149924), t237178, uint32_t(2)); }); });
(void)({ const Value t237181 = D10_98575; ({ const Value t237182[] = {TX(13713), Value(1.1), TX(46), Value(0.9), Value(2.0)}; invoke(t237181, NM(204), SITE(149925), t237182, uint32_t(5)); }); });
return undefined;
}
// function 142183
Value w16738(const Call& c) { (void)c;   const Value u_98600 = c.fn->held_()[0]; const Value v_98601 = c.fn->held_()[1];  const Value t237275 = listOf(c[0]); Value a2_98602 = element(t237275, 0.0); Value b_98603 = element(t237275, 1.0); 
return listed({add(u_98600, a2_98602), add(v_98601, b_98603)});
}
// function 143304
Value w16824(const Call& c) { (void)c;   const Value cx_98922 = c.fn->held_()[0]; const Value D10_98889 = c.fn->held_()[1]; Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98923 = num(c.fn->held_()[3]);  const Value t238791 = listOf(c[0]); Value X_98941 = element(t238791, 0.0); Value Y_98942 = element(t238791, 1.0); Value R6_98943 = element(t238791, 2.0); 
return listed({add(cx_98922, Value(({ double t238792 = (num(X_98941) - num(get(D10_98889, NM(7), SITE(151045)))); (t238792 * num(get(q2_98886->v, NM(164), SITE(151046)))); }))), Value((cy_98923 - ({ double t238793 = (num(Y_98942) - num(get(D10_98889, NM(8), SITE(151047)))); (t238793 * num(get(q2_98886->v, NM(164), SITE(151048)))); }))), Value((num(R6_98943) * num(get(q2_98886->v, NM(164), SITE(151049)))))});
}
// Wreck 143674
Value w16850(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4730;
}
// function 143780
Value w16862(const Call& c) { (void)c;     Value q2_99083 = c[0]; 
return Value(({ Value t239065 = get(q2_99083, NM(1173), SITE(151238)); less(t239065, get(q2_99083, NM(1015), SITE(151239)), 3); }));
}
// phone 144109
Value w16893(const Call& c) { Globals& G = *now_; (void)c;     Value o_99248 = c[0]; Value u_99249 = c[1]; 
return ({ const Value t239310[] = {o_99248, Value(G.STAND2_4666), Value((1.0 + (std::sin((num(u_99249) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_99249), 3.4) > 2.0) ? TX(2815) : TX(1086)), TX(7066)}; call(G.pose2_4682, undefined, t239310, uint32_t(6)); });
}
// x0 144839
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t239834 = ({ Value t239832 = ({ Value t239831 = get(self, NM(716), SITE(151766)); add(t239831, get(self, NM(267), SITE(151767))); }); add(t239832, (truthy(get(self, NM(2173), SITE(151770))) ? get(get(self, NM(2173), SITE(151768)), NM(1486), SITE(151769)) : Value(0.0))); }); (num(t239834) - num((truthy(get(get(self, NM(3236), SITE(151778)), NM(594), SITE(151779))) ? ({ const Value t239833[] = {get(get(self, NM(3236), SITE(151771)), NM(487), SITE(151772)), get(get(self, NM(3236), SITE(151773)), NM(716), SITE(151774)), get(self, NM(652), SITE(151775))}; call(G.mix13_4648, undefined, t239833, uint32_t(3)); }) : get(get(self, NM(3236), SITE(151776)), NM(716), SITE(151777))))); }));
}
// stuck 145293
Value w16979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99639 = c[0]; 
return Value((((!!truthy(get(self, NM(2060), SITE(152443))) && less(get(get(self, NM(2060), SITE(152444)), NM(2026), SITE(152445)), Value(0.0), 1)) || less(get(t_99639, NM(1917), SITE(152446)), Value(0.0), 2)) || less(get(t_99639, NM(1924), SITE(152447)), Value(0.0), 2)));
}
// clear 146599
Value w17059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242703 = global(NM(51), SITE(154183)); ({ const Value t242704[] = {get(self, NM(254), SITE(154184)), G.REST2_4728}; invoke(t242703, NM(454), SITE(154185), t242704, uint32_t(2)); }); });
(void)({ const double t242705 = (-1.0); set(self, NM(153), Value(t242705), SITE(154186)); t242705; });
(void)({ const Value t242706 = TX(2); set(self, NM(57), t242706, SITE(154187)); t242706; });
(void)({ const bool t242707 = false; set(self, NM(511), Value(t242707), SITE(154188)); t242707; });
(void)({ const double t242708 = 0.0; set(get(self, NM(3598), SITE(154189)), NM(55), Value(t242708), SITE(154190)); t242708; });
(void)({ const double t242710 = ({ const double t242709 = 0.0; set(self, NM(705), Value(t242709), SITE(154191)); t242709; }); set(self, NM(1241), Value(t242710), SITE(154192)); t242710; });
(void)({ const Value t242713 = ({ const Value t242712 = ({ const Value t242711 = null; set(self, NM(640), t242711, SITE(154193)); t242711; }); set(self, NM(265), t242712, SITE(154194)); t242712; }); set(self, NM(125), t242713, SITE(154195)); t242713; });
(void)({ const Value t242714 = null; set(self, NM(1363), t242714, SITE(154196)); t242714; });
(void)({ const bool t242717 = ({ const bool t242716 = ({ const bool t242715 = false; set(self, NM(919), Value(t242715), SITE(154197)); t242715; }); set(self, NM(3599), Value(t242716), SITE(154198)); t242716; }); set(self, NM(3600), Value(t242717), SITE(154199)); t242717; });
(void)({ const Value t242718 = ({ 0.0; undefined; }); set(self, NM(209), t242718, SITE(154200)); t242718; });
(void)({ const Value t242719 = null; set(self, NM(1311), t242719, SITE(154201)); t242719; });
return undefined;
}
// lean 146675
Value w17063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100339 = c[0]; Value a2_100340 = c[1]; Value d_100341 = c[2]; 
(void)({ const Value t242812 = p_100339; const Value t242814 = get(t242812, NM(190), SITE(154318)); const Value t242815 = add(t242814, a2_100340); set(t242812, NM(190), t242815, SITE(154319)); t242815; });
(void)({ const Value t242816 = p_100339; const Value t242818 = get(t242816, NM(664), SITE(154320)); const Value t242819 = add(t242818, Value(((-num(d_100341)) * std::sin(num(a2_100340))))); set(t242816, NM(664), t242819, SITE(154321)); t242819; });
(void)({ const Value t242820 = p_100339; const Value t242822 = get(t242820, NM(394), SITE(154322)); const Value t242823 = add(t242822, Value((num(d_100341) * (1.0 - std::cos(num(a2_100340)))))); set(t242820, NM(394), t242823, SITE(154323)); t242823; });
return undefined;
}
// look 146872
Value w17073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_100466 = c[0]; Value e_100467 = c[1]; Value t243172 = c[2]; if (t243172.undef()) t243172 = Value(object()); Value q2_100468 = t243172; 
Value p_100469 = get(self, NM(254), SITE(154639)); Value C6_100470 = get(self, NM(160), SITE(154640)); double u_100471 = Jmax(0.0, num(get(self, NM(153), SITE(154641)))); Value o_100472 = ({ const Value t243174 = self; Value t243173 = get(t243174, NM(382), SITE(154642)); if (!truthy(t243173)) { t243173 = Value(object()); set(t243174, NM(382), t243173, SITE(154643)); } t243173; });
(void)({ const Value t243175 = global(NM(51), SITE(154644)); ({ const Value t243176[] = {o_100472, made(SHAPE(2289), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t243175, NM(454), SITE(154645), t243176, uint32_t(2)); }); });
if ((less(get(self, NM(153), SITE(154646)), Value(0.0), 0) && !truthy(get(p_100469, NM(190), SITE(154647))))) {
return null;
}
Value crash2_100473 = ({ const bool t243180 = equal(get(self, NM(57), SITE(154648)), TX(2706)); t243180 ? Value(t243180) : ({ const Value t243179 = get(self, NM(125), SITE(154649)); !truthy(t243179) ? t243179 : ({ const Value t243177 = listed({TX(5059), TX(1409), TX(13898)}); ({ const Value t243178[] = {get(self, NM(57), SITE(154650))}; invoke(t243177, NM(306), SITE(154651), t243178, uint32_t(1)); }); }); }); });
if (equal(eye4_100466, TX(638))) {
{
if (!truthy(crash2_100473)) {
return null;
}
bool k_100491 = equal(get(self, NM(57), SITE(154652)), TX(2706)); Value s2_100492 = ({ const Value t243181[] = {Value(((u_100471 - (k_100491 ? 0.04 : 0.25)) / (k_100491 ? 1.05 : 2.2)))}; call(G.ease10_4722, undefined, t243181, uint32_t(1)); }); Value free4_100493 = ({ const Value t243182 = get(q2_100468, NM(499), SITE(154653)); truthy(t243182) ? t243182 : Value((-1.0)); }); Value deep4_100494 = (k_100491 ? ({ const Value t243183[] = {Value(((num(get(p_100469, NM(394), SITE(154654))) - 0.9) / 2.0))}; call(G.clamp20_4720, undefined, t243183, uint32_t(1)); }) : Value(0.0)); double al_100495 = (({ double t243184 = (num(s2_100492) * (k_100491 ? (64.0 - (26.0 * num(deep4_100494))) : 34.0)); (t243184 * G.D7_4724); }) * num(free4_100493)); Value far7_100496 = ({ const Value t243185[] = {Value((-num(element(e_100467, 2.0)))), Value((k_100491 ? (2.9 + (num(get(C6_100470, NM(59), SITE(154655))) * 0.5)) : (6.2 + (num(get(C6_100470, NM(59), SITE(154656))) * 0.25)))), s2_100492}; call(G.mix14_4721, undefined, t243185, uint32_t(3)); }); Value high4_100497 = ({ const Value t243186[] = {element(e_100467, 1.0), Value((k_100491 ? ({ double t243187 = (1.2 + (num(get(C6_100470, NM(203), SITE(154657))) * 0.55)); (t243187 + (1.0 * num(deep4_100494))); }) : 2.5)), s2_100492}; call(G.mix14_4721, undefined, t243186, uint32_t(3)); }); Value tz_100498 = ({ const Value t243188[] = {Value(0.0), Value((k_100491 ? (num(get(C6_100470, NM(59), SITE(154658))) * 0.2) : 0.0)), s2_100492}; call(G.mix14_4721, undefined, t243188, uint32_t(3)); });
(void)({ const double t243190 = ({ double t243189 = (num(tz_100498) - (std::cos(al_100495) * num(far7_100496))); (t243189 - num(element(e_100467, 2.0))); }); set(o_100472, NM(202), Value(t243190), SITE(154659)); t243190; });
(void)({ const double t243192 = ({ double t243191 = (std::sin(al_100495) * num(far7_100496)); (t243191 + (num(get(p_100469, NM(115), SITE(154660))) * (k_100491 ? 0.5 : 1.0))); }); set(o_100472, NM(158), Value(t243192), SITE(154661)); t243192; });
(void)({ const double t243193 = (num(high4_100497) - num(element(e_100467, 1.0))); set(o_100472, NM(569), Value(t243193), SITE(154662)); t243193; });
double df_100499 = (num(tz_100498) - num(({ Value t243194 = element(e_100467, 2.0); add(t243194, get(o_100472, NM(202), SITE(154663))); }))); double dr_100500 = ({ Value t243195 = get(p_100469, NM(115), SITE(154664)); (num(t243195) - num(get(o_100472, NM(158), SITE(154665)))); });
(void)({ const double t243196 = (num(s2_100492) * std::atan2(dr_100500, Jmax(0.5, df_100499))); set(o_100472, NM(767), Value(t243196), SITE(154666)); t243196; });
(void)({ const double t243198 = (({ double t243197 = (-num(s2_100492)); (t243197 * std::atan2((num(high4_100497) - (num(get(C6_100470, NM(203), SITE(154667))) * 0.45)), Jhypot(df_100499, dr_100500))); }) * 0.62); set(o_100472, NM(190), Value(t243198), SITE(154668)); t243198; });
return o_100472;
}
}
Value a2_100474 = get(p_100469, NM(767), SITE(154669)); double ca_100475 = std::cos(num(a2_100474)); double sa_100476 = std::sin(num(a2_100474)); double cp_100477 = std::cos(num(get(p_100469, NM(190), SITE(154670)))); double sp_100478 = std::sin(num(get(p_100469, NM(190), SITE(154671)))); double cr_100479 = std::cos(num(get(p_100469, NM(565), SITE(154672)))); double sr_100480 = std::sin(num(get(p_100469, NM(565), SITE(154673))));
const Value t243199 = listOf(e_100467); Value x_100481 = element(t243199, 0.0); Value y_100482 = element(t243199, 1.0); Value z_100483 = element(t243199, 2.0); double head6_100484 = 0.0; double hp_100485 = 0.0; double hy2_100486 = 0.0;
if (truthy(({ const Value t243200 = crash2_100473; !truthy(t243200) ? t243200 : Value(equal(eye4_100466, TX(13563))); }))) {
{
double T5_100501 = (truthy(get(self, NM(640), SITE(154676))) ? Jmax(0.09, (num(get(get(self, NM(640), SITE(154674)), NM(562), SITE(154675))) * 1.15)) : 0.12); double h4_100502 = Jmin(1.0, num(get(self, NM(1344), SITE(154677)))); double w_100503 = (u_100471 - T5_100501);
(void)(head6_100484 = ((u_100471 < T5_100501) ? std::sin((((u_100471 / T5_100501) * M_PI) / 2.0)) : (std::exp(((-w_100503) * 5.5)) * std::cos((w_100503 * 7.5)))));
if (!truthy(get(self, NM(640), SITE(154678)))) {
(void)(head6_100484 = (head6_100484 * 0.25));
}
(void)(hp_100485 = (((-head6_100484) * 0.3) * h4_100502));
(void)(hy2_100486 = ((({ double t243201 = head6_100484; (t243201 * num(element(get(self, NM(137), SITE(154679)), 2.0))); }) * 0.1) * h4_100502));
(void)(head6_100484 = (head6_100484 * (0.24 * std::sqrt(h4_100502))));
(void)(z_100483 = ({ Value t243202 = z_100483; add(t243202, Value(head6_100484)); }));
(void)(y_100482 = Value(({ Value t243203 = y_100482; (num(t243203) - (std::fabs(head6_100484) * 0.25)); })));
}
}
double X_100487 = ({ double t243204 = (num(x_100481) * cr_100479); (t243204 - (num(y_100482) * sr_100480)); }); double Y_100488 = ({ double t243205 = (num(x_100481) * sr_100480); (t243205 + (num(y_100482) * cr_100479)); }); double F7_100489 = ((num(z_100483) * cp_100477) - (Y_100488 * sp_100478)); double U2_100490 = ((num(z_100483) * sp_100478) + (Y_100488 * cp_100477));
(void)({ const double t243206 = (((F7_100489 * ca_100475) - (X_100487 * sa_100476)) - num(element(e_100467, 2.0))); set(o_100472, NM(202), Value(t243206), SITE(154680)); t243206; });
(void)({ const double t243208 = ({ Value t243207 = add(Value(((F7_100489 * sa_100476) + (X_100487 * ca_100475))), get(p_100469, NM(115), SITE(154681))); (num(t243207) - num(element(e_100467, 0.0))); }); set(o_100472, NM(158), Value(t243208), SITE(154682)); t243208; });
(void)({ const double t243210 = ({ Value t243209 = add(Value(U2_100490), get(p_100469, NM(664), SITE(154683))); (num(t243209) - num(element(e_100467, 1.0))); }); set(o_100472, NM(569), Value(t243210), SITE(154684)); t243210; });
(void)({ const Value t243211 = add(a2_100474, Value(hy2_100486)); set(o_100472, NM(767), t243211, SITE(154685)); t243211; });
(void)({ const Value t243214 = ({ const Value t243212[] = {({ Value t243213 = get(p_100469, NM(190), SITE(154686)); add(t243213, Value(hp_100485)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_4720, undefined, t243212, uint32_t(3)); }); set(o_100472, NM(190), t243214, SITE(154687)); t243214; });
(void)({ const Value t243216 = ({ const Value t243215[] = {get(p_100469, NM(565), SITE(154688)), Value((-0.5)), Value(0.5)}; call(G.clamp20_4720, undefined, t243215, uint32_t(3)); }); set(o_100472, NM(565), t243216, SITE(154689)); t243216; });
if ((equal(eye4_100466, TX(2468)) && equal(get(self, NM(57), SITE(154690)), TX(2706)))) {
{
(void)({ const Value t243217 = o_100472; const Value t243219 = get(t243217, NM(569), SITE(154691)); const Value t243220 = add(t243219, Value((0.15 * num(get(p_100469, NM(1906), SITE(154692)))))); set(t243217, NM(569), t243220, SITE(154693)); t243220; });
(void)({ const Value t243221 = o_100472; const Value t243223 = get(t243221, NM(190), SITE(154694)); const double t243224 = (num(t243223) - (0.03 * num(get(p_100469, NM(1906), SITE(154695))))); set(t243221, NM(190), Value(t243224), SITE(154696)); t243224; });
}
}
(void)({ const Value t243226 = made(SHAPE(2290), {Value((-hy2_100486)), Value((-hp_100485)), Value(head6_100484), Value((truthy(crash2_100473) ? ((({ double t243225 = (num(element(get(self, NM(137), SITE(154697)), 3.0)) * 1.5); (t243225 * Jmin(1.0, num(get(self, NM(1344), SITE(154698))))); }) * (1.0 - std::exp(((-u_100471) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_100471) * 3.0))))) : 0.0))}); set(o_100472, NM(1489), t243226, SITE(154699)); t243226; });
return o_100472;
}
// function 147345
Value w17108(const Call& c) { (void)c;   const Value now4_100762 = c.fn->held_()[0];  Value t_100763 = c[0]; 
return Value(((num(now4_100762) - num(t_100763)) < 60000.0));
}
// function 147512
Value w17131(const Call& c) { (void)c;   const Value st4_100840 = c.fn->held_()[0];  Value q3_100865 = c[0]; 
return Value(((({ Value t244129 = get(q3_100865, NM(78), SITE(155572)); (num(t244129) - num(get(st4_100840, NM(78), SITE(155573)))); }) < 400.0) && (({ Value t244130 = get(q3_100865, NM(76), SITE(155574)); (num(t244130) - num(get(st4_100840, NM(78), SITE(155575)))); }) > (-40.0))));
}
// map 148096
Value w17177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101141 = c[0]; Value w_101142 = c[1]; Value H6_101143 = c[2]; Value end_101144 = c[3]; Value FIN_101145 = c[4]; Value t_101146 = c[5]; Value rival_101147 = c[6]; Value air_101148 = c[7]; Value brief_101149 = c[8]; 
double P15_101150 = 6.0; double W9_101151 = ((num(w_101142) - (P15_101150 * 2.0)) - 4.0); Value ys_101153 = (truthy(air_101148) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_101143) * 0.42)), Value(({ double t245148 = (num(H6_101143) * 0.72); Jmin(t245148, (num(H6_101143) - 17.0)); }))}));
if (truthy(air_101148)) {
{
(void)({ const Value t245149 = TX(1951); set(x_101141, NM(37), t245149, SITE(156630)); t245149; });
(void)({ const double t245150 = 5.0; set(x_101141, NM(25), Value(t245150), SITE(156631)); t245150; });
}
}
(void)({ const Value t245152 = ({ const Value t245151[] = {Value(11.0)}; call(G.F_31, undefined, t245151, uint32_t(1)); }); set(x_101141, NM(26), t245152, SITE(156632)); t245152; });
double free4_101154 = 1000000000.0;
(void)({ const Value t245153 = TX(11); set(x_101141, NM(31), t245153, SITE(156633)); t245153; });
for (Walk t245154(({ const Value t245159 = ({ const Value t245157 = ({ Arr* t245156 = array(2); t245156->push(listed({TX(2), Value(0.0)})); spread(t245156, G.SPLITS_26); Value{t245156}; }); ({ const Value t245158[] = {Value(function(w17179, "", 1, {FIN_101145}, 2))}; invoke(t245157, NM(53), SITE(156634), t245158, uint32_t(1)); }); }); invoke(t245159, NM(222), SITE(156635), nullptr, uint32_t(0)); })); t245154.next();) { const Value t245155 = listOf(t245154.now()); Value n3_101159 = element(t245155, 0.0); Value m3_101160 = element(t245155, 1.0);
{
bool last4_101161 = (std::fabs((num(m3_101160) - num(FIN_101145))) < 3.0);
(void)({ const Value t245160 = (last4_101161 ? get(G.C_30, NM(39), SITE(156636)) : (truthy(air_101148) ? TX(13936) : get(G.C_30, NM(1539), SITE(156637)))); set(x_101141, NM(27), t245160, SITE(156638)); t245160; });
(void)({ const Value t245161 = x_101141; ({ const Value t245162[] = {Value(f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151)), Value(({ Value t245163 = element(ys_101153, 0.0); (num(t245163) - (truthy(air_101148) ? 4.0 : 7.0)); })), Value((last4_101161 ? 2.0 : 1.0)), Value(({ double t245165 = ({ Value t245164 = element(ys_101153, 1.0); (num(t245164) - num(element(ys_101153, 0.0))); }); (t245165 + (truthy(air_101148) ? 8.0 : 14.0)); }))}; invoke(t245161, NM(46), SITE(156639), t245162, uint32_t(4)); }); });
if (truthy(({ const bool t245167 = (({ double t245166 = f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151); (t245166 < free4_101154); }) && (f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151) > 22.0)); !t245167 ? Value(t245167) : n3_101159; }))) {
{
(void)({ const Value t245168 = (truthy(air_101148) ? get(G.C_30, NM(39), SITE(156640)) : get(G.C_30, NM(280), SITE(156641))); set(x_101141, NM(27), t245168, SITE(156642)); t245168; });
(void)({ const Value t245169[] = {x_101141, n3_101159, Value(f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151)), Value((truthy(air_101148) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_50, undefined, t245169, uint32_t(5)); });
(void)(free4_101154 = (f17178(m3_101160, P15_101150, FIN_101145, end_101144, W9_101151) - 58.0));
}
}
}
}
(void)({ const Value t245170 = TX(13); set(x_101141, NM(31), t245170, SITE(156643)); t245170; });
(void)({ const Value t245171 = ys_101153; ({ const Value t245172[] = {Value(function(w17180, "", 2, {air_101148, x_101141, FIN_101145, end_101144, Value(P15_101150), Value(W9_101151)}, 2))}; invoke(t245171, NM(21), SITE(156644), t245172, uint32_t(1)); }); });
(void)({ const Value t245173 = get(G.C_30, NM(24), SITE(156645)); set(x_101141, NM(27), t245173, SITE(156646)); t245173; });
(void)({ const Value t245174 = x_101141; ({ const Value t245175[] = {Value(f17178(end_101144, P15_101150, FIN_101145, end_101144, W9_101151)), Value(({ Value t245176 = element(ys_101153, 0.0); (num(t245176) - (truthy(air_101148) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t245178 = ({ Value t245177 = element(ys_101153, 1.0); (num(t245177) - num(element(ys_101153, 0.0))); }); (t245178 + (truthy(air_101148) ? 8.0 : 14.0)); }))}; invoke(t245174, NM(46), SITE(156647), t245175, uint32_t(4)); }); });

if (truthy(rival_101147)) {
(void)({ Value t245179 = get(rival_101147, NM(1819), SITE(156648)); Value t245180 = element(ys_101153, 0.0); f17181(t245179, t245180, (truthy(air_101148) ? TX(13937) : TX(13938)), undefined, x_101141, P15_101150, FIN_101145, end_101144, W9_101151); });
}
(void)({ Value t245182 = ({ const Value t245181 = get(t_101146, NM(1819), SITE(156649)); truthy(t245181) ? t245181 : Value(0.0); }); Value t245183 = element(ys_101153, 1.0); f17181(t245182, t245183, get(G.C_30, NM(39), SITE(156650)), Value(true), x_101141, P15_101150, FIN_101145, end_101144, W9_101151); });
double left_101156 = (equal(get(t_101146, NM(1820), SITE(156653)), Value(3.0)) ? (num(end_101144) - num(get(t_101146, NM(1819), SITE(156651)))) : (num(FIN_101145) - num(get(t_101146, NM(1819), SITE(156652)))));
if ((!truthy(brief_101149) && (equal(get(t_101146, NM(1820), SITE(156654)), Value(2.0)) || equal(get(t_101146, NM(1820), SITE(156655)), Value(3.0))))) {
{
(void)({ const Value t245185 = ({ const Value t245184[] = {Value((truthy(air_101148) ? 13.0 : 12.0)), Value((truthy(air_101148) ? 600.0 : 500.0))}; call(G.F_31, undefined, t245184, uint32_t(2)); }); set(x_101141, NM(26), t245185, SITE(156656)); t245185; });
(void)({ const Value t245186 = ((equal(get(t_101146, NM(1820), SITE(156660)), Value(3.0)) && (left_101156 < 80.0)) ? get(G.C_30, NM(24), SITE(156657)) : (truthy(air_101148) ? get(G.C_30, NM(39), SITE(156658)) : get(G.C_30, NM(280), SITE(156659)))); set(x_101141, NM(27), t245186, SITE(156661)); t245186; });
(void)({ const Value t245187 = TX(9); set(x_101141, NM(31), t245187, SITE(156662)); t245187; });
(void)({ const Value t245188 = x_101141; ({ const Value t245189[] = {glue({({ const Value t245190 = Value(Jmax(0.0, left_101156)); ({ const Value t245191[] = {Value(0.0)}; invoke(t245190, NM(195), SITE(156663), t245191, uint32_t(1)); }); }), TX(13939), (equal(get(t_101146, NM(1820), SITE(156664)), Value(3.0)) ? TX(13940) : TX(13941))}), Value(({ double t245192 = f17178((equal(get(t_101146, NM(1820), SITE(156665)), Value(3.0)) ? end_101144 : FIN_101145), P15_101150, FIN_101145, end_101144, W9_101151); (t245192 - (equal(get(t_101146, NM(1820), SITE(156666)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_101148) ? 43.0 : (num(H6_101143) - 1.0)))}; invoke(t245188, NM(33), SITE(156667), t245189, uint32_t(3)); }); });
(void)({ const Value t245193 = TX(13); set(x_101141, NM(31), t245193, SITE(156668)); t245193; });
}
}
(void)({ const Value t245194 = TX(113); set(x_101141, NM(37), t245194, SITE(156669)); t245194; });
(void)({ const double t245195 = 0.0; set(x_101141, NM(25), Value(t245195), SITE(156670)); t245195; });
return undefined;
}
// hear 148162
Value w17183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_101186 = c[0]; Value bulb2_101187 = c[1]; 
Value Z6_101188 = (truthy(get(f3_101186, NM(326), SITE(156693))) ? null : get(self, NM(2370), SITE(156692))); Value cab3_101189 = ({ const Value t245235 = get(get(global(NM(5), SITE(156694)), NM(6), SITE(156695)), NM(18), SITE(156696)); ({ const Value t245236[] = {TX(4885)}; invoke(t245235, NM(2414), SITE(156697), t245236, uint32_t(1)); }); }); double y_101190 = (truthy(Z6_101188) ? Jround(num(({ Value t245240 = ({ Value t245237 = get(f3_101186, NM(8), SITE(156698)); add(t245237, element(Z6_101188, 1.0)); }); add(t245240, Value((truthy(cab3_101189) ? (-49.0) : (truthy(({ const Value t245239 = get(f3_101186, NM(2050), SITE(156699)); !truthy(t245239) ? t245239 : ({ const Value t245238 = get(self, NM(1760), SITE(156700)); truthy(t245238) ? t245238 : Value(!truthy(get(f3_101186, NM(511), SITE(156701)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_101191 = (truthy(Z6_101188) ? Jround((num(({ Value t245241 = get(f3_101186, NM(7), SITE(156702)); add(t245241, element(Z6_101188, 0.0)); })) - 12.0)) : 0.0); Value at15_101192 = add(add(add(Value(y_101190), TX(333)), Value(r_101191)), cab3_101189);
if ((!equal(get(self, NM(3643), SITE(156703)), at15_101192) || !truthy(call(G.speaks_4742, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t245242 = 0.0; set(self, NM(1019), Value(t245242), SITE(156704)); t245242; });
}
(void)({ const Value t245243 = at15_101192; set(self, NM(3643), t245243, SITE(156705)); t245243; });
double low9_101193 = 0.0;
if (truthy(({ const Value t245245 = ({ const Value t245244 = Z6_101188; !truthy(t245244) ? t245244 : bulb2_101187; }); !truthy(t245245) ? t245245 : call(G.speaks_4742, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_101198 = 50.0; Value t_101199 = ({ const Value t245246 = get(self, NM(1019), SITE(156706)); truthy(t245246) ? t245246 : Value(y_101190); }); Value end_101200 = (truthy(cab3_101189) ? ({ const Value t245247 = get(self, NM(1512), SITE(156707)); ({ const Value t245248[] = {Value(0.0), Value(r_101191)}; invoke(t245247, NM(2358), SITE(156708), t245248, uint32_t(2)); }); }) : (truthy(get(f3_101186, NM(511), SITE(156711))) ? ({ Value t245249 = get(f3_101186, NM(8), SITE(156709)); add(t245249, get(f3_101186, NM(511), SITE(156710))); }) : Value(1000000000.0)));
if ((less(t_101199, add(({ Value t245250 = get(f3_101186, NM(8), SITE(156712)); add(t245250, element(bulb2_101187, 1.0)); }), Value(3.0)), 0) && ({ Value t245252 = add(t_101199, Value(H6_101198)); less(t245252, Value((num(({ Value t245251 = get(f3_101186, NM(8), SITE(156713)); add(t245251, element(bulb2_101187, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_101193 = ({ double t245256 = Jround(num(add(({ Value t245253 = get(f3_101186, NM(8), SITE(156714)); add(t245253, element(bulb2_101187, 1.0)); }), Value(6.0)))); Jmax(t245256, (truthy(cab3_101189) ? Jround(num(({ Value t245255 = ({ Value t245254 = get(f3_101186, NM(8), SITE(156715)); add(t245254, element(Z6_101188, 1.0)); }); add(t245255, Value((truthy(get(f3_101186, NM(2050), SITE(156716))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t245258 = low9_101193; !truthy(t245258) ? Value(t245258) : Value(({ double t245257 = (low9_101193 + H6_101198); (t245257 > (num(end_101200) - 4.0)); })); }))) {
(void)(low9_101193 = 0.0);
}
}
}
if (truthy(low9_101193)) {
(void)({ const double t245259 = low9_101193; set(self, NM(1019), Value(t245259), SITE(156717)); t245259; });
}
Value high4_101194 = ({ const Value t245265 = ({ const Value t245261 = ({ const Value t245260 = Z6_101188; !truthy(t245260) ? t245260 : Value(!truthy(cab3_101189)); }); !truthy(t245261) ? t245261 : Value(!truthy(get(G.HUD_66, NM(249), SITE(156718)))); }); !truthy(t245265) ? t245265 : Value(({ Value t245264 = add(({ const Value t245262 = get(self, NM(1019), SITE(156719)); truthy(t245262) ? t245262 : Value(y_101190); }), Value(50.0)); less(t245264, Value((num(({ Value t245263 = get(f3_101186, NM(8), SITE(156720)); add(t245263, get(get(self, NM(78), SITE(156721)), NM(203), SITE(156722))); })) - 38.0)), 1); })); }); Value now4_101195 = add(({ Value t245267 = add(at15_101192, TX(333)); add(t245267, ({ const Value t245266 = get(self, NM(1019), SITE(156723)); truthy(t245266) ? t245266 : Value(0.0); })); }), high4_101194);
if (equal(get(self, NM(3644), SITE(156724)), now4_101195)) {
return undefined;
}
(void)({ const Value t245268 = now4_101195; set(self, NM(3644), t245268, SITE(156725)); t245268; });
Value s2_101196 = get(({ const Value t245269 = global(NM(5), SITE(156726)); ({ const Value t245270[] = {TX(13911)}; invoke(t245269, NM(2437), SITE(156727), t245270, uint32_t(1)); }); }), NM(22), SITE(156728)); Value whole3_101197 = ({ const Value t245272 = high4_101194; truthy(t245272) ? t245272 : ({ const Value t245271 = cab3_101189; !truthy(t245271) ? t245271 : Value(!truthy(get(self, NM(1019), SITE(156729)))); }); });
(void)({ const Value t245276 = (truthy(high4_101194) ? add(Value(Jround((({ Value t245274 = ({ Value t245273 = get(f3_101186, NM(8), SITE(156730)); add(t245273, get(f3_101186, NM(13), SITE(156731))); }); (num(t245274) - num(get(f3_101186, NM(1417), SITE(156732)))); }) - 1.0))), TX(8)) : (truthy(Z6_101188) ? add(({ const Value t245275 = get(self, NM(1019), SITE(156733)); truthy(t245275) ? t245275 : Value(y_101190); }), TX(8)) : TX(2))); set(s2_101196, NM(13), t245276, SITE(156734)); t245276; });
(void)({ const Value t245278 = (truthy(({ const Value t245277 = Z6_101188; !truthy(t245277) ? t245277 : Value(!truthy(whole3_101197)); })) ? add(Value(Jround(((r_101191 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_101196, NM(12), t245278, SITE(156735)); t245278; });
(void)({ const Value t245279 = (truthy(Z6_101188) ? (truthy(whole3_101197) ? TX(13943) : add(Value((r_101191 - 12.0)), TX(8))) : TX(2)); set(s2_101196, NM(3645), t245279, SITE(156736)); t245279; });
(void)({ const Value t245281 = (truthy(({ const Value t245280 = Z6_101188; !truthy(t245280) ? t245280 : whole3_101197; })) ? TX(13944) : TX(2)); set(s2_101196, NM(3646), t245281, SITE(156737)); t245281; });
return undefined;
}
// function 148347
Value w17200(const Call& c) { (void)c;     Value h4_101231 = c[0]; 
return element(h4_101231, 0.0);
}
// set 148390
Value w17214(const Call& c) { Globals& G = *now_; (void)c;     Value k_101250 = c[0]; Value v_101251 = c[1]; 
return ({ const Value t245383[] = {add(({ const Value t245384[] = {get(G.D8_4777, NM(577), SITE(156823))}; call(G.pre_4773, undefined, t245384, uint32_t(1)); }), k_101250), v_101251}; call(G.write_4771, undefined, t245383, uint32_t(2)); });
}
// function 148538
Value w17235(const Call& c) { (void)c;     Value c2_101279 = c[0]; 
return glue({TX(13963), ({ const Value t245504 = c2_101279; ({ const Value t245505[] = {Value(0.0)}; invoke(t245504, NM(172), SITE(156925), t245505, uint32_t(1)); }); }), TX(322)});
}
// function 148704
Value w17264(const Call& c) { (void)c;   const Value open11_101343 = c.fn->held_()[0];  Value __101364 = c[0]; Value g_101365 = c[1]; 
return ({ Value t245793 = add(TX(290), g_101365); f17260(t245793, add(TX(14065), add(g_101365, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_101343); });
}
// here 149206
Value w17312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246169 = ({ const Value t246168 = ({ const Value t246167 = self; invoke(t246167, NM(3702), SITE(157644), nullptr, uint32_t(0)); }); !truthy(t246168) ? t246168 : Value(equal(get(self, NM(1158), SITE(157645)), TX(39))); }); !truthy(t246169) ? t246169 : Value(less(get(self, NM(3689), SITE(157646)), Value(0.0), 1)); });
}
// lim3 150148
Value w17406(const Call& c) { (void)c;     Value x_101793 = c[0]; Value t247593 = c[1]; if (t247593.undef()) t247593 = Value(0.0); Value a2_101794 = t247593; Value t247594 = c[2]; if (t247594.undef()) t247594 = Value(1.0); Value b_101795 = t247594; 
return (less(x_101793, a2_101794, 0) ? a2_101794 : (less(x_101793, b_101795, 1) ? b_101795 : x_101793));
}
// function 150319
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value e_101958 = c[0]; 
return Value((({ double t248753 = ({ double t248750 = ({ Value t248746 = ({ Value t248744 = ({ Value t248741 = ({ const Value t248737 = e_101958; ({ const Value t248738[] = {Value(1500.0)}; invoke(t248737, NM(218), SITE(159546), t248738, uint32_t(1)); }); }); add(t248741, Value((0.5 * num(({ const Value t248739 = e_101958; ({ const Value t248740[] = {TX(61)}; invoke(t248739, NM(54), SITE(159547), t248740, uint32_t(1)); }); }))))); }); add(t248744, ({ const Value t248742 = e_101958; ({ const Value t248743[] = {TX(2461), Value(1000.0)}; invoke(t248742, NM(2268), SITE(159548), t248743, uint32_t(2)); }); })); }); (num(t248746) * num(({ const Value t248745[] = {e_101958}; call(G.week_4832, undefined, t248745, uint32_t(1)); }))); }); (t248750 * num(({ Value t248749 = ({ const Value t248747[] = {e_101958, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4831, undefined, t248747, uint32_t(4)); }); add(t248749, ({ const Value t248748[] = {e_101958, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4831, undefined, t248748, uint32_t(4)); })); }))); }); (t248753 * ((equal(get(e_101958, NM(79), SITE(159550)), TX(36)) || equal(get(e_101958, NM(79), SITE(159551)), TX(43))) ? (1.0 - num(({ const Value t248751 = e_101958; ({ const Value t248752[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t248751, NM(422), SITE(159549), t248752, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 150337
Value w17577(const Call& c) { (void)c;     Value e_101975 = c[0]; 
return Value(({ double t248863 = ({ double t248862 = ({ Value t248859 = ({ const Value t248857 = e_101975; ({ const Value t248858[] = {TX(1934), TX(1882), TX(239)}; invoke(t248857, NM(54), SITE(159597), t248858, uint32_t(3)); }); }); (num(t248859) * num(get(e_101975, NM(352), SITE(159598)))); }); (t248862 * num(({ const Value t248860 = e_101975; ({ const Value t248861[] = {Value(345.0), Value(55.0)}; invoke(t248860, NM(422), SITE(159599), t248861, uint32_t(2)); }); }))); }); (t248863 * double(less(get(e_101975, NM(203), SITE(159600)), Value(1800.0), 0))); }));
}
// warm15 150366
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value e_102006 = c[0]; 
return ({ const Value t249027[] = {get(e_102006, NM(135), SITE(159691)), Value(25.0), Value(30.0)}; call(G.up3_4828, undefined, t249027, uint32_t(3)); });
}
// function 150393
Value w17623(const Call& c) { (void)c;     Value e_102024 = c[0]; 
return Value(1.0);
}
// function 150520
Value w17698(const Call& c) { (void)c;     Value e_102104 = c[0]; 
return Value((({ Value t249539 = ({ const Value t249537 = e_102104; ({ const Value t249538[] = {TX(97), TX(61), TX(1882), TX(1982)}; invoke(t249537, NM(54), SITE(159945), t249538, uint32_t(4)); }); }); (num(t249539) * num(get(e_102104, NM(352), SITE(159946)))); }) * 1.0));
}
// function 150574
Value w17748(const Call& c) { (void)c;     Value e_102154 = c[0]; 
return Value((({ Value t249863 = ({ Value t249860 = get(e_102154, NM(352), SITE(160131)); add(t249860, Value((0.3 * num(get(e_102154, NM(3774), SITE(160132)))))); }); (num(t249863) * num(({ const Value t249861 = e_102154; ({ const Value t249862[] = {TX(14151), TX(2122)}; invoke(t249861, NM(54), SITE(160133), t249862, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150586
Value w17771(const Call& c) { Globals& G = *now_; (void)c;     Value e_102177 = c[0]; 
return Value(({ double t250042 = ({ double t250039 = ({ double t250038 = ({ double t250035 = ({ Value t250032 = ({ const Value t250029 = e_102177; ({ const Value t250030[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t250029, NM(422), SITE(160226), t250030, uint32_t(3)); }); }); (num(t250032) * num(({ const Value t250031[] = {get(e_102177, NM(135), SITE(160227)), Value(23.0), Value(28.0)}; call(G.up4_4850, undefined, t250031, uint32_t(3)); }))); }); (t250035 * num(({ const Value t250033 = e_102177; ({ const Value t250034[] = {Value(2.0), Value(12.0)}; invoke(t250033, NM(405), SITE(160228), t250034, uint32_t(2)); }); }))); }); (t250038 * num(({ const Value t250036 = e_102177; ({ const Value t250037[] = {TX(1934), TX(214), TX(61)}; invoke(t250036, NM(54), SITE(160229), t250037, uint32_t(3)); }); }))); }); (t250039 * (equal(get(e_102177, NM(404), SITE(160230)), TX(14170)) ? 0.3 : 1.0)); }); (t250042 * num(({ const Value t250040 = e_102177; ({ const Value t250041[] = {Value(41.0)}; invoke(t250040, NM(71), SITE(160231), t250041, uint32_t(1)); }); }))); }));
}
// function 150587
Value w17775(const Call& c) { Globals& G = *now_; (void)c;     Value e_102181 = c[0]; 
return Value(({ double t250074 = ({ double t250071 = ({ Value t250068 = ({ const Value t250065 = e_102181; ({ const Value t250066[] = {Value(140.0), Value(280.0)}; invoke(t250065, NM(422), SITE(160246), t250066, uint32_t(2)); }); }); (num(t250068) * num(({ const Value t250067[] = {get(e_102181, NM(135), SITE(160247)), Value(24.0), Value(30.0)}; call(G.up4_4850, undefined, t250067, uint32_t(3)); }))); }); (t250071 * num(({ const Value t250069 = e_102181; ({ const Value t250070[] = {Value(6.0), Value(20.0)}; invoke(t250069, NM(405), SITE(160248), t250070, uint32_t(2)); }); }))); }); (t250074 * num(({ const Value t250072 = e_102181; ({ const Value t250073[] = {TX(2122), TX(14151), TX(61)}; invoke(t250072, NM(54), SITE(160249), t250073, uint32_t(3)); }); }))); }));
}
// scene 151367
Value w17877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251421 = c[0]; if (t251421.undef()) t251421 = Value(object()); const Value t251422 = t251421; needObject(t251422); Value land2_102542 = get(t251422, NM(79), SITE(161522)); Value t251423 = get(t251422, NM(218), SITE(161523)); if (t251423.undef()) t251423 = Value(0.0); Value near13_102543 = t251423; Value t251424 = get(t251422, NM(550), SITE(161524)); if (t251424.undef()) t251424 = TX(237); Value state4_102544 = t251424; Value t251425 = get(t251422, NM(3822), SITE(161525)); if (t251425.undef()) t251425 = Value(false); Value filling_102545 = t251425; Value t251426 = get(t251422, NM(551), SITE(161526)); if (t251426.undef()) t251426 = Value(0.0); Value litres2_102546 = t251426; Value t251427 = get(t251422, NM(1907), SITE(161527)); if (t251427.undef()) t251427 = Value(0.0); Value kmh_102547 = t251427; Value t251428 = get(t251422, NM(134), SITE(161528)); if (t251428.undef()) t251428 = null; Value rain2_102548 = t251428; Value t251429 = get(t251422, NM(224), SITE(161529)); if (t251429.undef()) t251429 = Value(0.0); Value dark5_102549 = t251429; Value t251430 = get(t251422, NM(135), SITE(161530)); if (t251430.undef()) t251430 = Value(15.0); Value temp_102550 = t251430; Value t251431 = get(t251422, NM(488), SITE(161531)); if (t251431.undef()) t251431 = Value(false); Value sea_102551 = t251431; Value t251432 = get(t251422, NM(1439), SITE(161532)); if (t251432.undef()) t251432 = null; Value guests2_102552 = t251432; Value t251433 = get(t251422, NM(482), SITE(161533)); if (t251433.undef()) t251433 = Value(false); Value tunnel_102553 = t251433; Value t251434 = get(t251422, NM(706), SITE(161534)); if (t251434.undef()) t251434 = Value(false); Value off3_102554 = t251434; Value t251435 = get(t251422, NM(150), SITE(161535)); if (t251435.undef()) t251435 = null; Value world_102555 = t251435; Value t251436 = get(t251422, NM(1819), SITE(161536)); if (t251436.undef()) t251436 = null; Value pos_102556 = t251436; Value t251437 = get(t251422, NM(133), SITE(161537)); if (t251437.undef()) t251437 = null; Value hour_102557 = t251437; Value t251438 = get(t251422, NM(293), SITE(161538)); if (t251438.undef()) t251438 = null; Value day17_102558 = t251438; Value t251439 = get(t251422, NM(522), SITE(161539)); if (t251439.undef()) t251439 = null; Value air_102559 = t251439; Value t251440 = get(t251422, NM(154), SITE(161540)); if (t251440.undef()) t251440 = null; Value time_102560 = t251440; Value t251441 = get(t251422, NM(939), SITE(161541)); if (t251441.undef()) t251441 = Value(false); Value horn3_102561 = t251441; Value t251442 = get(t251422, NM(2475), SITE(161542)); if (t251442.undef()) t251442 = null; Value vehicles_102562 = t251442; Value t251443 = c[1]; if (t251443.undef()) t251443 = null; Value dt_102563 = t251443; 
if (truthy(off3_102554)) {
{
if (!truthy(get(self, NM(706), SITE(161543)))) {
{
(void)({ const Value t251444 = self; invoke(t251444, NM(2446), SITE(161544), nullptr, uint32_t(0)); });
(void)({ const double t251445 = 0.0; set(self, NM(218), Value(t251445), SITE(161545)); t251445; });
}
}
(void)({ const bool t251446 = true; set(self, NM(706), Value(t251446), SITE(161546)); t251446; });
return undefined;
}
}
(void)({ const bool t251447 = false; set(self, NM(706), Value(t251447), SITE(161547)); t251447; });
double wall5_102564 = (!equal(Value(kindOf(globalOr(NM(576)))), TX(0)) ? (num(({ const Value t251448 = global(NM(576), SITE(161548)); invoke(t251448, NM(577), SITE(161549), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_102563, null)) {
{
(void)(dt_102563 = Value((equal(get(self, NM(1311), SITE(161551)), null) ? 0.0 : (wall5_102564 - num(get(self, NM(1311), SITE(161550)))))));
(void)({ const double t251449 = wall5_102564; set(self, NM(1311), Value(t251449), SITE(161552)); t251449; });
}
}
if (less(dt_102563, Value(1.5), 1)) {
(void)({ const Value t251450 = self; invoke(t251450, NM(2446), SITE(161553), nullptr, uint32_t(0)); });
}
(void)(dt_102563 = ({ const Value t251451[] = {dt_102563, Value(0.0), Value(0.25)}; call(G.lim5_4862, undefined, t251451, uint32_t(3)); }));
(void)({ const Value t251452 = self; const Value t251454 = get(t251452, NM(153), SITE(161554)); const Value t251455 = add(t251454, dt_102563); set(t251452, NM(153), t251455, SITE(161555)); t251455; });
if (((!truthy(get(self, NM(79), SITE(161556))) || (!looseEqual(land2_102542, null) && ({ Value t251457 = ({ const Value t251456[] = {land2_102542}; call(G.landOf2_4869, undefined, t251456, uint32_t(1)); }); !equal(t251457, get(self, NM(79), SITE(161557))); }))) || (!truthy(get(self, NM(1958), SITE(161558))) && !truthy(get(self, NM(2042), SITE(161559)))))) {
(void)({ const Value t251458 = self; ({ const Value t251459[] = {({ const Value t251460 = land2_102542; !t251460.none() ? t251460 : get(self, NM(79), SITE(161560)); })}; invoke(t251458, NM(738), SITE(161561), t251459, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1958), SITE(161562)))) {
return undefined;
}
(void)({ const double t251462 = std::fabs(num(({ const Value t251461 = kmh_102547; truthy(t251461) ? t251461 : Value(0.0); }))); set(self, NM(1907), Value(t251462), SITE(161563)); t251462; });
(void)({ const Value t251465 = ({ const Value t251463[] = {Value(({ const double t251464 = num(near13_102543); truthy(t251464) ? t251464 : 0.0; }))}; call(G.lim5_4862, undefined, t251463, uint32_t(1)); }); set(self, NM(218), t251465, SITE(161564)); t251465; });
if (!looseEqual(rain2_102548, null)) {
{
(void)({ const Value t251467 = ({ const Value t251466[] = {Value(num(rain2_102548))}; call(G.lim5_4862, undefined, t251466, uint32_t(1)); }); set(self, NM(134), t251467, SITE(161565)); t251467; });
(void)({ const Value t251468 = get(self, NM(153), SITE(161566)); set(self, NM(3016), t251468, SITE(161567)); t251468; });
}
} else {
if ((({ Value t251469 = get(self, NM(153), SITE(161568)); (num(t251469) - num(get(self, NM(3016), SITE(161569)))); }) > 2.0)) {
(void)({ const double t251470 = 0.0; set(self, NM(134), Value(t251470), SITE(161570)); t251470; });
}
}
(void)({ const bool t251475 = !!truthy(({ Value t251472; t251472 = ({ const Value t251474 = ({ const Value t251473 = world_102555; if (t251473.none()) goto L251471; get(t251473, NM(437), SITE(161571)); }); if (t251474.none()) goto L251471; get(t251474, NM(2978), SITE(161572)); }); L251471: t251472; })); set(self, NM(1800), Value(t251475), SITE(161573)); t251475; });
{ Value i_102569 = lengthOf(get(self, NM(1396), SITE(161574)), SITE(161575));
for (; truthy(({ const double t251477 = num(i_102569); i_102569 = Value((t251477 - 1.0)); t251477; })); ) {
if (({ Value t251479 = get(({ Value t251478 = get(self, NM(1396), SITE(161576)); element(t251478, i_102569); }), NM(534), SITE(161577)); less(t251479, get(self, NM(153), SITE(161578)), 2); })) {
(void)({ const Value t251480 = get(self, NM(1396), SITE(161579)); ({ const Value t251481[] = {i_102569, Value(1.0)}; invoke(t251480, NM(344), SITE(161580), t251481, uint32_t(2)); }); });
}
} }
Value room8_102565 = (equal(get(self, NM(79), SITE(161583)), TX(518)) ? ({ const Value t251489 = ({ Value t251483; t251483 = ({ const Value t251485 = ({ const Value t251484 = world_102555; if (t251484.none()) goto L251482; get(t251484, NM(79), SITE(161581)); }); if (t251485.none()) goto L251482; const Value t251486 = get(t251485, NM(1944), SITE(161582)); if (t251486.none()) goto L251482; ({ const Value t251487[] = {world_102555, ({ const Value t251488 = pos_102556; !t251488.none() ? t251488 : Value(0.0); })}; call(t251486, t251485, t251487, uint32_t(2)); }); }); L251482: t251483; }); truthy(t251489) ? t251489 : TX(2); }) : null);
(void)({ const bool t251490 = equal(room8_102565, TX(2)); set(self, NM(1061), Value(t251490), SITE(161584)); t251490; });
(void)({ const Value t251495 = (equal(room8_102565, TX(2)) ? Value(0.0) : (equal(room8_102565, TX(977)) ? ({ const Value t251491[] = {({ const Value t251492 = get(world_102555, NM(79), SITE(161585)); ({ const Value t251493[] = {world_102555, ({ const Value t251494 = pos_102556; !t251494.none() ? t251494 : Value(0.0); })}; invoke(t251492, NM(1946), SITE(161586), t251493, uint32_t(2)); }); })}; call(G.lim5_4862, undefined, t251491, uint32_t(1)); }) : Value(1.0))); set(self, NM(370), t251495, SITE(161587)); t251495; });
if (equal(room8_102565, TX(977))) {
for (Walk t251496(({ const Value t251497 = get(world_102555, NM(79), SITE(161588)); ({ const Value t251498[] = {world_102555, ({ const Value t251499 = pos_102556; !t251499.none() ? t251499 : Value(0.0); })}; invoke(t251497, NM(3823), SITE(161589), t251498, uint32_t(2)); }); })); t251496.next();) { Value l_102570 = t251496.now();
{
Value all6_102571 = ({ const Value t251500 = self; ({ const Value t251501[] = {get(l_102570, NM(164), SITE(161590))}; invoke(t251500, NM(1050), SITE(161591), t251501, uint32_t(1)); }); });
if (truthy(lengthOf(all6_102571, SITE(161592)))) {
(void)({ const Value t251502 = self; ({ const Value t251503[] = {element(all6_102571, double(i32(({ Value t251505 = ({ const Value t251504 = self; invoke(t251504, NM(1305), SITE(161593), nullptr, uint32_t(0)); }); (num(t251505) * num(lengthOf(all6_102571, SITE(161594)))); })) | i32(0.0))), ({ const Value t251506 = get(l_102570, NM(1001), SITE(161595)); truthy(t251506) ? t251506 : Value(0.0); }), get(l_102570, NM(1049), SITE(161596)), made(SHAPE(2394), {get(l_102570, NM(896), SITE(161597)), get(l_102570, NM(1627), SITE(161598)), Value(0.2), Value(2.0)})}; invoke(t251502, NM(3732), SITE(161599), t251503, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t251507 = room8_102565; !truthy(t251507) ? t251507 : Value(!equal(room8_102565, TX(977))); }))) {
(void)(tunnel_102553 = Value(false));
}
(void)({ const Value t251508 = self; ({ const Value t251509[] = {state4_102544, filling_102545, Value(({ const double t251510 = num(litres2_102546); truthy(t251510) ? t251510 : 0.0; }))}; invoke(t251508, NM(1027), SITE(161600), t251509, uint32_t(3)); }); });
(void)({ const Value t251511 = self; ({ const Value t251512[] = {guests2_102552, state4_102544}; invoke(t251511, NM(1439), SITE(161601), t251512, uint32_t(2)); }); });
(void)({ const Value t251513 = self; ({ const Value t251514[] = {state4_102544}; invoke(t251513, NM(2195), SITE(161602), t251514, uint32_t(1)); }); });
Value q2_102566 = ({ const Value t251518 = ({ Value t251516; t251516 = ({ const Value t251517 = get(self, NM(203), SITE(161603)); if (t251517.none()) goto L251515; get(t251517, NM(577), SITE(161604)); }); L251515: t251516; }); truthy(t251518) ? t251518 : Value(object()); }); bool run9_102567 = (less(get(q2_102566, NM(2391), SITE(161605)), Value(0.0), 1) || equal(get(q2_102566, NM(2391), SITE(161606)), Value(true))); double loud_102568 = (run9_102567 ? ({ Value t251525 = ({ const Value t251519[] = {Value(((({ Value t251522 = ({ const Value t251520 = get(q2_102566, NM(0), SITE(161607)); truthy(t251520) ? t251520 : Value(0.0); }); (num(t251522) / num(({ const Value t251521 = get(q2_102566, NM(1922), SITE(161608)); truthy(t251521) ? t251521 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4862, undefined, t251519, uint32_t(1)); }); (num(t251525) * (0.35 + (0.65 * num(({ const Value t251523[] = {({ const Value t251524 = get(q2_102566, NM(2714), SITE(161609)); truthy(t251524) ? t251524 : Value(0.0); })}; call(G.lim5_4862, undefined, t251523, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t251531 = ({ double t251530 = ({ double t251527 = Jpow(num(({ const Value t251526[] = {Value((1.0 - (num(get(self, NM(1907), SITE(161610))) / 62.0)))}; call(G.lim5_4862, undefined, t251526, uint32_t(1)); })), 1.25); (t251527 * (truthy(tunnel_102553) ? 0.0 : 1.0)); }); (t251530 * (1.0 - ({ double t251529 = (0.55 * num(({ const Value t251528[] = {Value((num(get(self, NM(218), SITE(161611))) * 1.2))}; call(G.lim5_4862, undefined, t251528, uint32_t(1)); }))); (t251529 * (truthy(get(self, NM(577), SITE(161612))) ? 1.0 : 0.3)); }))); }); set(self, NM(995), Value(t251531), SITE(161613)); t251531; });
(void)({ const Value t251532 = get(self, NM(3820), SITE(161614)); ({ const Value t251533[] = {made(SHAPE(2395), {get(self, NM(79), SITE(161615)), world_102555, ({ const Value t251534 = pos_102556; !t251534.none() ? t251534 : ({ 0.0; undefined; }); }), ({ const Value t251535 = hour_102557; !t251535.none() ? t251535 : Value((less(dark5_102549, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t251540 = ({ const Value t251539 = day17_102558; !t251539.none() ? t251539 : ({ Value t251537; t251537 = ({ const Value t251538 = world_102555; if (t251538.none()) goto L251536; get(t251538, NM(377), SITE(161616)); }); L251536: t251537; }); }); !t251540.none() ? t251540 : Value(150.0); }), ({ Value t251542; t251542 = ({ const Value t251543 = world_102555; if (t251543.none()) goto L251541; get(t251543, NM(422), SITE(161617)); }); L251541: t251542; }), dark5_102549, temp_102550, get(self, NM(134), SITE(161618)), ({ const Value t251545 = air_102559; truthy(t251545) ? t251545 : made(SHAPE(2396), {temp_102550, get(self, NM(134), SITE(161619)), tunnel_102553, (truthy(sea_102551) ? ({ Value t251544 = made(SHAPE(2397), {TX(187), TX(2099), TX(187), TX(187), TX(187)}); element(t251544, get(self, NM(79), SITE(161620))); }) : ({ 0.0; undefined; }))}); }), time_102560, get(self, NM(1907), SITE(161621)), Value(loud_102568), Value(run9_102567), horn3_102561, get(self, NM(218), SITE(161622)), Value(!!truthy(({ Value t251547; t251547 = ({ const Value t251548 = vehicles_102562; if (t251548.none()) goto L251546; ({ const Value t251549[] = {Value(function(w17878, "", 1, {}, 2))}; invoke(t251548, NM(56), SITE(161623), t251549, uint32_t(1)); }); }); L251546: t251547; })))}), dt_102563}; invoke(t251532, NM(424), SITE(161624), t251533, uint32_t(2)); }); });
{ Value i_102573 = lengthOf(get(self, NM(474), SITE(161625)), SITE(161626));
for (; truthy(({ const double t251551 = num(i_102573); i_102573 = Value((t251551 - 1.0)); t251551; })); ) {
if (({ Value t251553 = get(({ Value t251552 = get(self, NM(474), SITE(161627)); element(t251552, i_102573); }), NM(2785), SITE(161628)); less(t251553, get(self, NM(153), SITE(161629)), 2); })) {
(void)({ const Value t251554 = self; ({ const Value t251555[] = {element(({ const Value t251556 = get(self, NM(474), SITE(161630)); ({ const Value t251557[] = {i_102573, Value(1.0)}; invoke(t251556, NM(344), SITE(161631), t251557, uint32_t(2)); }); }), 0.0)}; invoke(t251554, NM(1074), SITE(161632), t251555, uint32_t(1)); }); });
}
} }
(void)({ const Value t251558 = self; ({ const Value t251559[] = {dt_102563}; invoke(t251558, NM(750), SITE(161633), t251559, uint32_t(1)); }); });
return undefined;
}
// function 152676
Value w18014(const Call& c) { (void)c;     Value r_103110 = c[0]; 
return (truthy(get(r_103110, NM(1251), SITE(163443))) ? ({ const Value t253422 = r_103110; invoke(t253422, NM(1252), SITE(163442), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 152782
Value w18037(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_103187 = c.fn->held_()[0];   
return ({ const Value t253660 = self; ({ Arr* t253661 = array(2); t253661->push(element(L3_103187, 1.0)); spread(t253661, element(L3_103187, 2.0)); const Value t253661r = invoke(t253660, NM(1108), SITE(163603), t253661->a, uint32_t(t253661->n)); keep(t253661); t253661r; }); });
}
// function 152888
Value w18073(const Call& c) { (void)c;   const Value car3_103266 = c.fn->held_()[0]; const Value N8_103267 = c.fn->held_()[1];  Value q2_103279 = c[0]; 
return ({ const Value t253908 = car3_103266; ({ const Value t253909[] = {Value(function(w18074, "", 1, {N8_103267, q2_103279}, 2))}; invoke(t253908, NM(331), SITE(163773), t253909, uint32_t(1)); }); });
}
// line9 153661
Value f18153(Value l_103632, Value n3_103633, Value c2_103634, double lw_103635, Value x_103600, Value P15_103615) { 
(void)({ const Value t254972 = c2_103634; set(x_103600, NM(179), t254972, SITE(164689)); t254972; });
(void)({ const double t254973 = lw_103635; set(x_103600, NM(183), Value(t254973), SITE(164690)); t254973; });
(void)({ const Value t254974 = TX(91); set(x_103600, NM(177), t254974, SITE(164691)); t254974; });
(void)({ const Value t254975 = x_103600; invoke(t254975, NM(180), SITE(164692), nullptr, uint32_t(0)); });
bool on13_103636 = false;
for (Walk t254976(l_103632); t254976.next();) { const Value t254977 = listOf(t254976.now()); Value r_103637 = element(t254977, 0.0); Value q2_103638 = element(t254977, 1.0);
{
Value p_103639 = ({ const Value t254978[] = {r_103637, (truthy(n3_103633) ? Value(f18152(q2_103638, r_103637)) : q2_103638), n3_103633}; call(P15_103615, undefined, t254978, uint32_t(3)); });
if (on13_103636) { (void)({ const Value t254979 = x_103600; ({ Arr* t254980 = array(1); spread(t254980, p_103639); const Value t254980r = invoke(t254979, NM(186), SITE(164693), t254980->a, uint32_t(t254980->n)); keep(t254980); t254980r; }); });
 } else { (void)({ const Value t254981 = x_103600; ({ Arr* t254982 = array(1); spread(t254982, p_103639); const Value t254982r = invoke(t254981, NM(187), SITE(164694), t254982->a, uint32_t(t254982->n)); keep(t254982); t254982r; }); });
 }
(void)(on13_103636 = true);
}
}
(void)({ const Value t254983 = x_103600; invoke(t254983, NM(184), SITE(164695), nullptr, uint32_t(0)); });
return undefined;
}
// lie 154359
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103902 = c[0]; Value pos_103903 = c[1]; 
if (truthy(get(self, NM(3884), SITE(165459)))) {
(void)({ const Value t255908 = get(self, NM(3884), SITE(165460)); set(w_103902, NM(1810), t255908, SITE(165461)); t255908; });
} else {
(void)eraseName(w_103902, NM(1810));
}
(void)({ const Value t255911 = (truthy(get(self, NM(3883), SITE(165463))) ? ({ const Value t255909 = self; ({ const Value t255910[] = {w_103902}; invoke(t255909, NM(1341), SITE(165462), t255910, uint32_t(1)); }); }) : null); set(w_103902, NM(1123), t255911, SITE(165464)); t255911; });
Value id_103904 = ({ const Value t255912 = get(self, NM(3884), SITE(165465)); truthy(t255912) ? t255912 : TX(2); });
return Value((Jround((num(({ Value t255914 = f4177(w_103902, pos_103903, ({ const Value t255913[] = {w_103902}; call(G.siteOf_3693, undefined, t255913, uint32_t(1)); })); add(t255914, Value((equal(id_103904, TX(3406)) ? 300.0 : (equal(id_103904, TX(3405)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// seen 154370
Value w18205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255926 = ({ Value t255924; t255924 = ({ const Value t255925 = get(self, NM(150), SITE(165475)); if (t255925.none()) goto L255923; get(t255925, NM(1123), SITE(165476)); }); L255923: t255924; }); truthy(t255926) ? t255926 : get(self, NM(150), SITE(165477)); });
}
// sc 154701
double f18253(Value d_104212, Value m3_104174) { Globals& G = *now_; 
return ({ double t256693 = (num(m3_104174) * G.Z02_4927); (t256693 / num(add(Value(G.Z02_4927), d_104212))); });
}
Value w18253(const Call& c) { (void)c; const Value m3_104174 = c.fn->held_()[0]; return Value(f18253(c[0], m3_104174)); }
// PX 154701
Value f18254(Value X_104213, Value d_104214, Value x02_104187, Value s2_104181, Value sc_104188, Value m3_104174) { 
return add(x02_104187, Value(({ double t256694 = (num(X_104213) - num(s2_104181)); (t256694 * f18253(d_104214, m3_104174)); })));
}
Value w18254(const Call& c) { (void)c; const Value x02_104187 = c.fn->held_()[0]; const Value s2_104181 = c.fn->held_()[1]; const Value sc_104188 = c.fn->held_()[2]; const Value m3_104174 = c.fn->held_()[3]; return Value(f18254(c[0], c[1], x02_104187, s2_104181, sc_104188, m3_104174)); }
// marks 154954
Value w18289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_104422 = c[0]; Value k_104423 = c[1]; 
Value K_104424 = get(self, NM(1130), SITE(166412));
if ((!truthy(({ Value t257010; t257010 = ({ const Value t257011 = K_104424; if (t257011.none()) goto L257009; get(t257011, NM(450), SITE(166413)); }); L257009: t257010; })) || less(get(get(K_104424, NM(151), SITE(166414)), NM(1307), SITE(166415)), Value(0.5), 1))) {
return undefined;
}
const Value t257012 = K_104424; needObject(t257012); Value c2_104425 = get(t257012, NM(160), SITE(166416)); Value box10_104426 = get(t257012, NM(113), SITE(166417)); Value right_104427 = get(t257012, NM(327), SITE(166418)); Value s2_104428 = get(t257012, NM(78), SITE(166419)); Value L3_104429 = get(t257012, NM(192), SITE(166420)); Value S37_104430 = get(t257012, NM(1810), SITE(166421)); double y02_104431 = (num(element(get(K_104424, NM(450), SITE(166422)), 0.0)) - 3.0); Value y12_104432 = element(get(K_104424, NM(450), SITE(166423)), 1.0); Value near13_104434 = ({ const Value t257013 = get(self, NM(218), SITE(166424)); !t257013.none() ? t257013 : Value((y02_104431 + 60.0)); }); Value far7_104435 = ({ const Value t257014 = get(self, NM(363), SITE(166425)); !t257014.none() ? t257014 : Value((y02_104431 + 14.0)); }); double edge5_104436 = Jmin(num(y12_104432), num(add(near13_104434, Value(((3.25 * (num(near13_104434) - num(far7_104435))) / 3.7))))); Value pale2_104437 = (equal(get(S37_104430, NM(67), SITE(166426)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_104438 = Value(function(w18291, "ink2", 1, {L3_104429, K_104424}, 2)); Value flat11_104439 = Value(function(w18292, "flat11", 1, {self}, 2));
(void)({ const Value t257015 = c2_104425; invoke(t257015, NM(35), SITE(166427), nullptr, uint32_t(0)); });
(void)({ const Value t257016 = c2_104425; const Value t257018 = get(t257016, NM(30), SITE(166428)); const double t257019 = (num(t257018) * 0.86); set(t257016, NM(30), Value(t257019), SITE(166429)); t257019; });
if ((!equal(get(S37_104430, NM(515), SITE(166430)), TX(788)) && !equal(get(S37_104430, NM(515), SITE(166431)), TX(2482)))) {
{
if (f18293(Value((-0.4)), Value(0.1), box10_104426, right_104427, K_104424, s2_104428, k_104423)) {
{
(void)({ const Value t257021 = ({ const Value t257020[] = {pale2_104437}; call(flat11_104439, undefined, t257020, uint32_t(1)); }); set(c2_104425, NM(27), t257021, SITE(166432)); t257021; });
(void)({ const Value t257022 = c2_104425; ({ const Value t257023[] = {f18290(Value((-0.09)), box10_104426, K_104424, s2_104428, k_104423), Value(y02_104431), Value(Jmax(2.0, (0.18 * num(k_104423)))), Value((edge5_104436 - y02_104431))}; invoke(t257022, NM(46), SITE(166433), t257023, uint32_t(4)); }); });
(void)({ const Value t257024 = c2_104425; const Value t257026 = get(t257024, NM(30), SITE(166434)); const double t257027 = (num(t257026) * 0.8); set(t257024, NM(30), Value(t257027), SITE(166435)); t257027; });
(void)({ const Value t257028 = c2_104425; ({ const Value t257029[] = {f18290(Value((-0.33)), box10_104426, K_104424, s2_104428, k_104423), Value(y02_104431), Value(Jmax(1.0, (0.06 * num(k_104423)))), Value((edge5_104436 - y02_104431))}; invoke(t257028, NM(46), SITE(166436), t257029, uint32_t(4)); }); });
(void)({ const Value t257030 = c2_104425; const Value t257032 = get(t257030, NM(30), SITE(166437)); const double t257033 = (num(t257032) / 0.8); set(t257030, NM(30), Value(t257033), SITE(166438)); t257033; });
}
}
if (f18293(finish2_104422, add(finish2_104422, Value(1.7)), box10_104426, right_104427, K_104424, s2_104428, k_104423)) {
{ double i_104450 = 0.0;
for (; (i_104450 < 16.0); (i_104450 = (i_104450 + 1.0))) {
for (Walk t257035(listed({Value(0.0), Value(1.0)})); t257035.next();) { Value j_104451 = t257035.now();
{
double a2_104452 = (y02_104431 + (((edge5_104436 - y02_104431) * i_104450) / 16.0));
(void)({ const Value t257037 = ({ const Value t257036[] = {(truthy(double(i32(num(add(Value(i_104450), j_104451))) & i32(1.0))) ? pale2_104437 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat11_104439, undefined, t257036, uint32_t(1)); }); set(c2_104425, NM(27), t257037, SITE(166439)); t257037; });
(void)({ const Value t257038 = c2_104425; ({ const Value t257039[] = {f18290(add(finish2_104422, Value((num(j_104451) * 0.8))), box10_104426, K_104424, s2_104428, k_104423), Value(a2_104452), Value(((0.8 * num(k_104423)) + 0.5)), Value((((edge5_104436 - y02_104431) / 16.0) + 0.5))}; invoke(t257038, NM(46), SITE(166440), t257039, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t257040 = c2_104425; invoke(t257040, NM(40), SITE(166441), nullptr, uint32_t(0)); });
if (less(get(c2_104425, NM(30), SITE(166442)), Value(0.98), 1)) {
{
double m4_104454 = (num(k_104423) * 0.62);
for (Walk t257041(({ const Value t257042 = get(self, NM(132), SITE(166443)); truthy(t257042) ? t257042 : Value(array()); })); t257041.next();) { Value f3_104456 = t257041.now();
{
if (!({ double t257043 = (num(element(element(get(f3_104456, NM(254), SITE(166444)), 0.0), 0.0)) - 1.0); f18293(Value(t257043), add(element(element(get(f3_104456, NM(254), SITE(166445)), 2.0), 0.0), Value(1.0)), box10_104426, right_104427, K_104424, s2_104428, k_104423); })) {
continue;
}
Value base10_104457 = ({ const Value t257044[] = {f18294(((-7.15) - num(element(get(f3_104456, NM(266), SITE(166446)), 1.0))), far7_104435, y02_104431, near13_104434), Value(y02_104431), y12_104432}; call(G.clamp4_256, undefined, t257044, uint32_t(3)); });
(void)({ const Value t257047 = ({ const Value t257045 = self; ({ const Value t257046[] = {get(f3_104456, NM(160), SITE(166447)), get(f3_104456, NM(164), SITE(166448)), get(f3_104456, NM(153), SITE(166449))}; invoke(t257045, NM(313), SITE(166450), t257046, uint32_t(3)); }); }); set(c2_104425, NM(27), t257047, SITE(166451)); t257047; });
(void)({ const Value t257048 = c2_104425; invoke(t257048, NM(180), SITE(166452), nullptr, uint32_t(0)); });
if (truthy(get(f3_104456, NM(143), SITE(166453)))) {
{
double r_104458 = (({ Value t257049 = element(element(get(f3_104456, NM(254), SITE(166454)), 1.0), 0.0); (num(t257049) - num(element(element(get(f3_104456, NM(254), SITE(166455)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t257050 = c2_104425; ({ const Value t257051[] = {f18290(add(element(element(get(f3_104456, NM(254), SITE(166456)), 0.0), 0.0), Value(r_104458)), box10_104426, K_104424, s2_104428, k_104423), Value(({ double t257053 = (num(base10_104457) - (num(add(element(element(get(f3_104456, NM(254), SITE(166457)), 0.0), 1.0), Value(r_104458))) * m4_104454)); (t257053 + ((({ Value t257052 = element(get(f3_104456, NM(266), SITE(166458)), 1.0); (num(t257052) - num(get(f3_104456, NM(248), SITE(166459)))); }) * m4_104454) * 0.25)); })), Value(Jmax(0.3, (r_104458 * m4_104454))), Value(0.0), Value(G.TAU66_4919)}; invoke(t257050, NM(196), SITE(166460), t257051, uint32_t(5)); }); });
(void)({ const Value t257054 = c2_104425; invoke(t257054, NM(182), SITE(166461), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t257055 = get(f3_104456, NM(254), SITE(166462)); ({ const Value t257056[] = {Value(function(w18295, "", 2, {base10_104457, Value(m4_104454), f3_104456, c2_104425, box10_104426, K_104424, s2_104428, k_104423}, 2))}; invoke(t257055, NM(21), SITE(166463), t257056, uint32_t(1)); }); });
(void)({ const Value t257057 = c2_104425; invoke(t257057, NM(182), SITE(166464), nullptr, uint32_t(0)); });
}
}
if (({ double t257058 = (G.TREE4_4929 - 1.0); f18293(Value(t257058), Value((G.TREE4_4929 + 1.0)), box10_104426, right_104427, K_104424, s2_104428, k_104423); })) {
(void)({ const Value t257059 = self; ({ const Value t257060[] = {f18290(Value(G.TREE4_4929), box10_104426, K_104424, s2_104428, k_104423), f18294((-1.85), far7_104435, y02_104431, near13_104434), Value((num(k_104423) * 0.8)), ink2_104438, S37_104430}; invoke(t257059, NM(3895), SITE(166465), t257060, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t257062 = get(S37_104430, NM(279), SITE(166466)); truthy(t257062) ? t257062 : Value(!({ double t257061 = (num(finish2_104422) - 6.0); f18293(Value(t257061), add(finish2_104422, Value(6.0)), box10_104426, right_104427, K_104424, s2_104428, k_104423); })); }))) {
return undefined;
}
double foot8_104441 = y02_104431; double m3_104442 = (num(k_104423) * 0.6);
if (truthy(get(S37_104430, NM(681), SITE(166467)))) {
{
Value bam_104472 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_104473 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t257063(listed({Value(0.0), Value(0.13)})); t257063.next();) { Value e_104474 = t257063.now();
(void)({ Value t257065 = listed({listed({Value((num(e_104474) - 0.05)), Value(0.0)}), listed({add(e_104474, Value(0.05)), Value(0.0)}), listed({add(e_104474, Value(0.09)), Value(5.3)}), listed({e_104474, Value(5.3)})}); f18297(t257065, ({ const Value t257064[] = {bam_104472, Value((truthy(e_104474) ? 0.84 : 1.0))}; call(G.dim14_4928, undefined, t257064, uint32_t(2)); }), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
}
(void)({ Value t257066 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18297(t257066, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
(void)({ Value t257067 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18297(t257067, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
{ double i_104475 = 0.0;
for (; (i_104475 < 26.0); (i_104475 = (i_104475 + 1.0))) {
{
const Value t257070 = listOf(({ double t257069 = (0.06 + (0.1 * std::sin((i_104475 * 1.1)))); f18296(Value(t257069), Value((0.5 + (i_104475 * 0.16))), finish2_104422, m3_104442, foot8_104441, box10_104426, K_104424, s2_104428, k_104423); })); Value x_104476 = element(t257070, 0.0); Value y_104477 = element(t257070, 1.0);
(void)({ const Value t257071 = f18291(element(gold2_104473, (truthy(Jmod(i_104475, 4.0)) ? 0.0 : 1.0)), L3_104429, K_104424); set(c2_104425, NM(27), t257071, SITE(166468)); t257071; });
(void)({ const Value t257072 = c2_104425; invoke(t257072, NM(180), SITE(166469), nullptr, uint32_t(0)); });
(void)({ const Value t257073 = c2_104425; ({ const Value t257074[] = {x_104476, y_104477, Value(Jmax(1.0, (0.1 * m3_104442))), Value(0.0), Value(G.TAU66_4919)}; invoke(t257073, NM(196), SITE(166470), t257074, uint32_t(5)); }); });
(void)({ const Value t257075 = c2_104425; invoke(t257075, NM(182), SITE(166471), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_104478 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f18297(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_104478, ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423);
(void)({ Value t257077 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f18297(t257077, ({ const Value t257076[] = {steel_104478, Value(0.8)}; call(G.dim14_4928, undefined, t257076, uint32_t(2)); }), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
(void)({ Value t257078 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f18297(t257078, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
{ double j_104479 = 0.0;
for (; (j_104479 < 3.0); (j_104479 = (j_104479 + 1.0))) {
(void)({ Value t257080 = listed({listed({Value(((-0.34) + (double(i32(j_104479) & i32(1.0)) * 0.34))), Value((5.9 + (j_104479 * 0.43)))}), listed({Value((double(i32(j_104479) & i32(1.0)) * 0.34)), Value((5.9 + (j_104479 * 0.43)))}), listed({Value((double(i32(j_104479) & i32(1.0)) * 0.34)), Value((6.33 + (j_104479 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_104479) & i32(1.0)) * 0.34))), Value((6.33 + (j_104479 * 0.43)))})}); f18297(t257080, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_104438, c2_104425, L3_104429, K_104424, finish2_104422, m3_104442, foot8_104441, box10_104426, s2_104428, k_104423); });
} }
}
}
return undefined;
}
// tint 157228
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105414 = c[0]; Value y_105415 = c[1]; Value out10_105416 = c[2]; 
double k_105417 = ({ Value t260198 = get(c2_105414, NM(203), SITE(169971)); (num(t260198) / num(get(self, NM(221), SITE(169972)))); }); double m3_105418 = ({ Value t260199 = get(c2_105414, NM(188), SITE(169973)); (num(t260199) / num(get(self, NM(561), SITE(169974)))); }); Value S37_105419 = get(c2_105414, NM(1139), SITE(169975)); Value px3_105420 = get(c2_105414, NM(1881), SITE(169976)); double W9_105421 = (std::ceil((num(get(self, NM(4), SITE(169977))) * k_105417)) - 1.0); double L3_105422 = (std::ceil((num(get(self, NM(203), SITE(169978))) * m3_105418)) - 1.0);
if (((k_105417 == 1.0) && (m3_105418 == 1.0))) {
{
{ double x_105427 = 0.0;
for (; ({ double t260201 = x_105427; less(Value(t260201), get(self, NM(4), SITE(169979)), 0); }); (x_105427 = (x_105427 + 1.0))) {
(void)({ double t260204 = x_105427; ({ const double t260203 = (num(element(px3_105420, ({ double t260202 = (num(y_105415) * num(S37_105419)); (t260202 + x_105427); }))) * 16.0); put(out10_105416, Value(t260204), Value(t260203)); t260203; }); });
} }
return undefined;
}
}
double Y_105423 = double(i32((num(y_105415) * m3_105418)) | i32(0.0)); double Y2_105424 = ((m3_105418 == 1.0) ? Y_105423 : Jmax(0.0, Jmin(L3_105422, (truthy(double(i32(num(y_105415)) & i32(1.0))) ? (Y_105423 + 1.0) : (Y_105423 - 1.0))))); double a2_105425 = (Y_105423 * num(S37_105419)); double b_105426 = (Y2_105424 * num(S37_105419));
{ double x_105428 = 0.0;
for (; ({ double t260206 = x_105428; less(Value(t260206), get(self, NM(4), SITE(169980)), 0); }); (x_105428 = (x_105428 + 1.0))) {
{
double X_105429 = double(i32((x_105428 * k_105417)) | i32(0.0)); double X2_105430 = ((k_105417 == 1.0) ? X_105429 : Jmax(0.0, Jmin(W9_105421, (truthy(double(i32(x_105428) & i32(1.0))) ? (X_105429 + 1.0) : (X_105429 - 1.0)))));
(void)({ double t260211 = x_105428; ({ const Value t260210 = ({ double t260209 = ({ double t260208 = ({ double t260207 = (9.0 * num(element(px3_105420, (a2_105425 + X_105429)))); (t260207 + (3.0 * num(element(px3_105420, (a2_105425 + X2_105430))))); }); (t260208 + (3.0 * num(element(px3_105420, (b_105426 + X_105429))))); }); add(Value(t260209), element(px3_105420, (b_105426 + X2_105430))); }); put(out10_105416, Value(t260211), t260210); t260210; }); });
}
} }
return undefined;
}
// function 157962
Value w18592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_105749 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_105753 = c[0]; Value i_105754 = c[1]; 
if ((!truthy(hit3_105749->v) && (std::fabs((num(v_105753) - num(element(get(get(self, NM(119), SITE(170803)), NM(126), SITE(170804)), i_105754)))) > 0.6))) {
(void)(hit3_105749->v = ({ Value t261134 = add(TX(244), i_105754); add(t261134, (less(v_105753, element(get(get(self, NM(119), SITE(170805)), NM(126), SITE(170806)), i_105754), 1) ? TX(4862) : TX(306))); }));
}
return undefined;
}
// ask 159012
Value w18677(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(152), TX(14751), TX(14752)}), listed({TX(14496), TX(14753), TX(14754)})})});
}
// log 159018
Value w18680(const Call& c) { (void)c;     Value x_105902 = c[0]; Value k_105903 = c[1]; 
return (equal(k_105903, TX(152)) ? TX(14764) : TX(14765));
}
// log 159045
Value w18688(const Call& c) { (void)c;     Value x_105910 = c[0]; Value k_105911 = c[1]; 
return glue({TX(14795), (equal(k_105911, TX(8130)) ? TX(14796) : TX(14797))});
}
// none 159673
Value w18875(const Call& c) { (void)c;      
return TX(15549);
}
// round52 159970
Value w18917(const Call& c) { (void)c;     Value v_106136 = c[0]; 
return Value((less(v_106136, Value(200.0), 0) ? (Jround((num(v_106136) / 5.0)) * 5.0) : (less(v_106136, Value(5000.0), 0) ? (Jround((num(v_106136) / 25.0)) * 25.0) : (Jround((num(v_106136) / 250.0)) * 250.0))));
}
// given 160075
Value w18928(const Call& c) { (void)c;      
return TX(2);
}
// ours2 160079
Value w18930(const Call& c) { Globals& G = *now_; (void)c;     Value i_106173 = c[0]; Value lent2_106174 = c[1]; 
return ({ const Value t261653 = ({ const bool t261651 = !truthy(lent2_106174); !t261651 ? Value(t261651) : ({ const Value t261650[] = {i_106173}; call(G.given_5077, undefined, t261650, uint32_t(1)); }); }); truthy(t261653) ? t261653 : ({ const Value t261652[] = {i_106173}; call(G.carName_5076, undefined, t261652, uint32_t(1)); }); });
}
// builtHorn 160464
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value i_106360 = c[0]; 
return made(SHAPE(743), {(truthy(({ Value t261990; t261990 = ({ const Value t261991 = element(G.BUILT_5184, i_106360); if (t261991.none()) goto L261989; get(t261991, NM(146), SITE(171663)); }); L261989: t261990; })) ? ({ const Value t261988 = ({ Value t261985; t261985 = ({ const Value t261987 = ({ const Value t261986[] = {get(element(G.BUILT_5184, i_106360), NM(146), SITE(171661))}; call(G.hornAt_5186, undefined, t261986, uint32_t(1)); }); if (t261987.none()) goto L261984; get(t261987, NM(65), SITE(171662)); }); L261984: t261985; }); truthy(t261988) ? t261988 : TX(15576); }) : (truthy(element(G.BUILT_5184, i_106360)) ? TX(237) : TX(15576))), ({ const Value t261995 = ({ Value t261993; t261993 = ({ const Value t261994 = element(G.BUILT_5184, i_106360); if (t261994.none()) goto L261992; get(t261994, NM(39), SITE(171664)); }); L261992: t261993; }); truthy(t261995) ? t261995 : TX(15577); })});
}
// title 160906
Value w19100(const Call& c) { (void)c;      
return TX(15604);
}
// jobShow 160971
Value w19170(const Call& c) { (void)c;     Value s2_106511 = c[0]; 
return ({ const Value t262279 = get(s2_106511, NM(585), SITE(171898)); truthy(t262279) ? t262279 : null; });
}
// pays 162903
Value w19334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106927 = c[0]; Value v_106928 = c[1]; 
return Value(Jround((num(v_106928) * num(({ Value t263726 = G.LEVELPAY_5109; element(t263726, get(s2_106927, NM(449), SITE(173021))); })))));
}
// function 163116
Value w19435(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p_107139 = c[0]; 
return ({ const Value t264806 = element(G.PARTS2_5251, p_107139); ({ const Value t264807[] = {get(c2_107101, NM(141), SITE(174132))}; invoke(t264806, NM(2823), SITE(174133), t264807, uint32_t(1)); }); });
}
// function 163122
Value w19444(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value x_107149 = c[0]; 
return Value(!truthy(element(get(c2_107101, NM(2126), SITE(174161)), x_107149)));
}
// constructor 163236
Value w19511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_107265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_107266 = c[0]; 
(void)({ const Value t265180 = app_107266; set(self, NM(3636), t265180, SITE(174525)); t265180; });
(void)({ const Value t265181 = self; set(_Runs_107265->v, NM(577), t265181, SITE(174526)); t265181; });
(void)({ const Value t265182[] = {Value(function(w19512, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2407), SITE(174527)), undefined, t265182, uint32_t(2)); });
return self;
}
// first 163486
Value w19546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107364 = c[0]; 
Value d_107365 = ({ const Value t265558 = self; ({ const Value t265559[] = {run9_107364}; invoke(t265558, NM(1001), SITE(175006), t265559, uint32_t(1)); }); });
return ((std::fabs(num(d_107365)) < 0.05) ? TX(2) : (less(d_107365, Value(0.0), 1) ? glue({TX(16388), ({ const Value t265560 = d_107365; ({ const Value t265561[] = {Value(2.0)}; invoke(t265560, NM(195), SITE(175007), t265561, uint32_t(1)); }); }), TX(16389)}) : glue({TX(16390), ({ const Value t265562 = Value((-num(d_107365))); ({ const Value t265563[] = {Value(2.0)}; invoke(t265562, NM(195), SITE(175008), t265563, uint32_t(1)); }); }), TX(16389)})));
}
// function 163564
Value w19561(const Call& c) { (void)c;   const Value S37_107423 = c.fn->held_()[0]; const Value broke_107421 = c.fn->held_()[1];   
return ({ const Value t265716 = ({ Value t265714; t265714 = ({ const Value t265715 = get(S37_107423, NM(1847), SITE(175237)); if (t265715.none()) goto L265713; get(t265715, NM(2043), SITE(175238)); }); L265713: t265714; }); !truthy(t265716) ? t265716 : call(broke_107421, undefined, nullptr, uint32_t(0)); });
}
// function 166643
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108330 = c.fn->held_()[0]; const Value s2_108331 = c.fn->held_()[1];  Value p2_108333 = c[0]; 
(void)({ const Value t267971 = p2_108333; ({ const Value t267972[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t267973 = p2_108333; ({ const Value t267974[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3774)}), listed({Value(0.3), TX(16636)}), listed({Value(1.0), TX(5545)})}; invoke(t267973, NM(266), SITE(177122), t267974, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t267971, NM(158), SITE(177123), t267972, uint32_t(7)); }); });
(void)({ const Value t267975 = p2_108333; ({ const Value t267976[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16637), TX(16638), Value(0.01)}; invoke(t267975, NM(158), SITE(177124), t267976, uint32_t(7)); }); });
(void)({ const Value t267977 = p2_108333; ({ const Value t267978[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16639), TX(4222), Value(0.008)}; invoke(t267977, NM(158), SITE(177125), t267978, uint32_t(7)); }); });
(void)({ const Value t267979 = p2_108333; ({ const Value t267980[] = {Value(0.49), Value(0.765), Value(0.033), TX(16639)}; invoke(t267979, NM(143), SITE(177126), t267980, uint32_t(4)); }); });
(void)({ const Value t267981 = p2_108333; ({ const Value t267982[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_108330) * (truthy(get(s2_108331, NM(1629), SITE(177127))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_108330) * (truthy(get(s2_108331, NM(1629), SITE(177128))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_5493, Value(0.008)}; invoke(t267981, NM(204), SITE(177129), t267982, uint32_t(3)); }); });
(void)({ const Value t267983 = p2_108333; ({ const Value t267984[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_108331, NM(1629), SITE(177130))) ? TX(7283) : TX(16640)), Value(0.0)}; invoke(t267983, NM(143), SITE(177131), t267984, uint32_t(5)); }); });
(void)({ const Value t267985 = p2_108333; ({ const Value t267986[] = {Value(0.3), Value(0.38), Value(0.22), TX(1747)}; invoke(t267985, NM(143), SITE(177132), t267986, uint32_t(4)); }); });
(void)({ const Value t267987 = p2_108333; ({ const Value t267988[] = {Value(0.3), Value(0.38), Value(0.175), TX(16641)}; invoke(t267987, NM(143), SITE(177133), t267988, uint32_t(4)); }); });
(void)({ const Value t267989 = get(p2_108333, NM(7), SITE(177134)); invoke(t267989, NM(35), SITE(177135), nullptr, uint32_t(0)); });
(void)({ const Value t267990 = get(p2_108333, NM(7), SITE(177136)); invoke(t267990, NM(180), SITE(177137), nullptr, uint32_t(0)); });
(void)({ const Value t267991 = get(p2_108333, NM(7), SITE(177138)); ({ const Value t267992[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5489}; invoke(t267991, NM(196), SITE(177139), t267992, uint32_t(5)); }); });
(void)({ const Value t267993 = get(p2_108333, NM(7), SITE(177140)); invoke(t267993, NM(317), SITE(177141), nullptr, uint32_t(0)); });
if (truthy(get(s2_108331, NM(1629), SITE(177142)))) {
(void)({ const Value t267994 = p2_108333; ({ const Value t267995[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_108330) * 5.0))))), TX(16642), Value(0.0)}; invoke(t267994, NM(158), SITE(177143), t267995, uint32_t(6)); }); });
}
double a2_108334 = (truthy(get(s2_108331, NM(1629), SITE(177144))) ? (num(t_108330) * 5.4) : 0.6);
for (Walk t267996(listed({listed({Value(0.0), TX(3903)}), listed({Value(1.0), TX(4288)}), listed({Value(2.0), TX(4340)}), listed({Value(3.0), TX(4286)})})); t267996.next();) { const Value t267997 = listOf(t267996.now()); Value n3_108335 = element(t267997, 0.0); Value c2_108336 = element(t267997, 1.0);
(void)({ const Value t267998 = p2_108333; ({ const Value t267999[] = {Value((0.3 + (0.1 * std::cos((a2_108334 + (num(n3_108335) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_108334 + (num(n3_108335) * 1.6)))))), Value(0.07), Value(0.045), c2_108336, Value(0.0)}; invoke(t267998, NM(247), SITE(177145), t267999, uint32_t(6)); }); });
}
if (truthy(get(s2_108331, NM(2248), SITE(177146)))) {
(void)({ const Value t268000 = p2_108333; ({ const Value t268001[] = {Value((0.3 + (0.1 * std::cos((a2_108334 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_108334 + 3.0))))), Value(function(w19990, "", 1, {}, 2)), Value(a2_108334)}; invoke(t268000, NM(458), SITE(177147), t268001, uint32_t(4)); }); });
}
(void)({ const Value t268002 = get(p2_108333, NM(7), SITE(177148)); invoke(t268002, NM(40), SITE(177149), nullptr, uint32_t(0)); });
(void)({ const Value t268003 = p2_108333; ({ const Value t268004[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1793), Value(0.016)}; invoke(t268003, NM(196), SITE(177150), t268004, uint32_t(7)); }); });
(void)({ const Value t268005 = p2_108333; ({ const Value t268006[] = {TX(16643), Value(0.3), Value(0.06), Value(0.035), TX(4192)}; invoke(t268005, NM(153), SITE(177151), t268006, uint32_t(5)); }); });
return undefined;
}
// function 167464
Value w20079(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108571 = c[0]; 
const Value t268728 = c2_108571; needObject(t268728); Value P15_108572 = get(t268728, NM(794), SITE(177643)); Value w_108573 = ({ const Value t268729[] = {TX(2952), get(P15_108572, NM(476), SITE(177644))}; construct(G.Way2_5384, t268729, uint32_t(2)); });
(void)({ const Value t268744 = ({ const Value t268742 = ({ const Value t268740 = ({ const Value t268738 = ({ const Value t268736 = ({ const Value t268734 = ({ const Value t268732 = ({ const Value t268730 = w_108573; ({ const Value t268731[] = {Value(1.0)}; invoke(t268730, NM(801), SITE(177645), t268731, uint32_t(1)); }); }); ({ const Value t268733[] = {TX(1258), Value(3.4), made(SHAPE(143), {TX(4382), TX(4138)})}; invoke(t268732, NM(1066), SITE(177646), t268733, uint32_t(3)); }); }); ({ const Value t268735[] = {TX(1320), Value(1.6)}; invoke(t268734, NM(1066), SITE(177647), t268735, uint32_t(2)); }); }); ({ const Value t268737[] = {TX(1258), Value(2.6), made(SHAPE(2685), {TX(4382), TX(4138), made(SHAPE(951), {Value(0.6)})})}; invoke(t268736, NM(1066), SITE(177648), t268737, uint32_t(3)); }); }); ({ const Value t268739[] = {TX(1259), Value(1.4)}; invoke(t268738, NM(1066), SITE(177649), t268739, uint32_t(2)); }); }); ({ const Value t268741[] = {TX(1258), Value(2.4), made(SHAPE(143), {TX(4382), TX(4138)})}; invoke(t268740, NM(1066), SITE(177650), t268741, uint32_t(3)); }); }); ({ const Value t268743[] = {TX(1138), Value(1.4)}; invoke(t268742, NM(1066), SITE(177651), t268743, uint32_t(2)); }); }); invoke(t268744, NM(76), SITE(177652), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108573, NM(153), SITE(177653)), Value(array()), Value(array()), Value(function(w20080, "at", 1, {w_108573, P15_108572}, 2))});
}
// function 169254
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     const Value t269987 = listOf(c[0]); Value t_109089 = element(t269987, 0.0); Value q2_109090 = tail(t269987, 1); 
return ({ Arr* t269988 = array(2); t269988->push(Value(Jmax(0.6, (num(t_109089) - G.HALF8_5616)))); spread(t269988, q2_109090); Value{t269988}; });
}
// function 169955
Value w20408(const Call& c) { (void)c;     Value c2_109431 = c[0]; 
return get(c2_109431, NM(1311), SITE(179039));
}
// db4 170285
Value w20443(const Call& c) { (void)c;     Value v_109526 = c[0]; 
return Value(Jpow(10.0, (num(v_109526) / 20.0)));
}
// tune 170461
Value w20468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109577 = c[0]; Value b_109578 = c[1]; 
return undefined;
Value f3_109579 = ({ const Value t271239 = b_109578; ({ const Value t271240[] = {Value(0.0)}; invoke(t271239, NM(3856), SITE(179446), t271240, uint32_t(1)); }); }); double n3_109580 = double(i32((num(get(b_109578, NM(3854), SITE(179447))) * 0.003)) | i32(0.0)); Value e_109581 = Value(array());
Box* top3_109582 = box(Value(0.0));
{ double i_109587 = 0.0;
for (; ({ double t271242 = (i_109587 + n3_109580); less(Value(t271242), lengthOf(f3_109579, SITE(179448)), 2); }); (void)(i_109587 = (i_109587 + n3_109580))) {
{
double s2_109588 = 0.0;
{ double j_109589 = i_109587;
for (; ({ double t271244 = j_109589; (t271244 < (i_109587 + n3_109580)); }); (j_109589 = (j_109589 + 1.0))) {
(void)(s2_109588 = ({ double t271246 = s2_109588; (t271246 + ({ Value t271245 = element(f3_109579, j_109589); (num(t271245) * num(element(f3_109579, j_109589))); })); }));
} }
(void)({ const Value t271247 = e_109581; ({ const Value t271248[] = {Value(s2_109588)}; invoke(t271247, NM(2), SITE(179449), t271248, uint32_t(1)); }); });
if (({ double t271249 = s2_109588; less(Value(t271249), top3_109582->v, 1); })) {
(void)(top3_109582->v = Value(s2_109588));
}
}
} }
double at15_109583 = (num(({ const Value t271250 = e_109581; ({ const Value t271251[] = {Value(function(w20469, "", 1, {Value(reinterpret_cast<uint64_t>(top3_109582), 0)}, 2))}; invoke(t271250, NM(471), SITE(179450), t271251, uint32_t(1)); }); })) * 0.003); Value d_109584 = ({ double t271254 = (at15_109583 - num(get(({ const Value t271252 = self; ({ const Value t271253[] = {k_109577}; invoke(t271252, NM(4093), SITE(179451), t271253, uint32_t(1)); }); }), NM(203), SITE(179452)))); add(Value(t271254), get(self, NM(1069), SITE(179453))); });
if ((std::fabs(num(d_109584)) < 0.1)) {
(void)({ const Value t271255 = get(self, NM(2102), SITE(179454)); ({ const Value t271256[] = {d_109584}; invoke(t271255, NM(2), SITE(179455), t271256, uint32_t(1)); }); });
}
Value l_109585 = ({ const Value t271258 = ({ Arr* t271257 = array(1); spread(t271257, get(self, NM(2102), SITE(179456))); Value{t271257}; }); ({ const Value t271259[] = {Value(function(w20470, "", 2, {}, 2))}; invoke(t271258, NM(68), SITE(179457), t271259, uint32_t(1)); }); }); Value m3_109586 = ({ const Value t271260 = element(l_109585, double(i32(num(lengthOf(l_109585, SITE(179458)))) >> (u32(1.0) & 31))); truthy(t271260) ? t271260 : Value(0.0); });
(void)({ const Value t271261 = ((std::fabs(num(m3_109586)) > 0.006) ? m3_109586 : Value(0.0)); set(self, NM(1069), t271261, SITE(179459)); t271261; });
}
// wideOf2 170679
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value x_109657 = c[0]; Value text2_109658 = c[1]; 
(void)({ const Value t271529 = ({ const Value t271528[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t271528, uint32_t(2)); }); set(x_109657, NM(26), t271529, SITE(179733)); t271529; });
Value all6_109659 = get(({ const Value t271530 = x_109657; ({ const Value t271531[] = {text2_109658}; invoke(t271530, NM(28), SITE(179734), t271531, uint32_t(1)); }); }), NM(29), SITE(179735));
if (less(all6_109659, Value(118.0), 0)) {
return Value(128.0);
}
Value w_109660 = ({ const Value t271532 = text2_109658; ({ const Value t271533[] = {TX(231)}; invoke(t271532, NM(20), SITE(179736), t271533, uint32_t(1)); }); });
double best2_109661 = 1000000000.0;
{ double i_109662 = 1.0;
for (; ({ double t271535 = i_109662; less(Value(t271535), lengthOf(w_109660, SITE(179737)), 0); }); (i_109662 = (i_109662 + 1.0))) {
(void)(best2_109661 = ({ double t271549 = best2_109661; Jmin(t271549, ({ Value t271548 = get(({ const Value t271536 = x_109657; ({ const Value t271537[] = {({ const Value t271540 = ({ const Value t271538 = w_109660; ({ const Value t271539[] = {Value(0.0), Value(i_109662)}; invoke(t271538, NM(232), SITE(179738), t271539, uint32_t(2)); }); }); ({ const Value t271541[] = {TX(231)}; invoke(t271540, NM(17), SITE(179739), t271541, uint32_t(1)); }); })}; invoke(t271536, NM(28), SITE(179740), t271537, uint32_t(1)); }); }), NM(29), SITE(179741)); Jmax(num(t271548), num(get(({ const Value t271542 = x_109657; ({ const Value t271543[] = {({ const Value t271546 = ({ const Value t271544 = w_109660; ({ const Value t271545[] = {Value(i_109662)}; invoke(t271544, NM(232), SITE(179742), t271545, uint32_t(1)); }); }); ({ const Value t271547[] = {TX(231)}; invoke(t271546, NM(17), SITE(179743), t271547, uint32_t(1)); }); })}; invoke(t271542, NM(28), SITE(179744), t271543, uint32_t(1)); }); }), NM(29), SITE(179745)))); })); }));
} }
return Value((best2_109661 + 1.0));
}
// layout 171004
Value w20543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109780 = c[0]; Value h4_109781 = c[1]; 
if (truthy(({ const Value t272140 = ({ const Value t272139 = get(self, NM(474), SITE(180347)); !truthy(t272139) ? t272139 : Value(equal(get(self, NM(979), SITE(180348)), w_109780)); }); !truthy(t272140) ? t272140 : Value(equal(get(self, NM(4103), SITE(180349)), h4_109781)); }))) {
return undefined;
}
(void)({ const Value t272141 = w_109780; set(self, NM(979), t272141, SITE(180350)); t272141; });
(void)({ const Value t272142 = h4_109781; set(self, NM(4103), t272142, SITE(180351)); t272142; });
(void)({ const Value t272143 = Value(object()); set(self, NM(3959), t272143, SITE(180352)); t272143; });
(void)({ const Value t272144 = global(NM(51), SITE(180353)); ({ const Value t272145[] = {get(self, NM(1380), SITE(180354)), made(SHAPE(561), {w_109780, h4_109781})}; invoke(t272144, NM(454), SITE(180355), t272145, uint32_t(2)); }); });
if (equal(get(get(self, NM(1380), SITE(180356)), NM(139), SITE(180357)), Value(1.0))) {
(void)({ const Value t272146 = global(NM(51), SITE(180358)); ({ const Value t272147[] = {get(self, NM(1380), SITE(180359)), made(SHAPE(93), {Value((num(w_109780) / 2.0)), Value((num(h4_109781) / 2.0))})}; invoke(t272146, NM(454), SITE(180360), t272147, uint32_t(2)); }); });
}
Value i_109782 = get(get(self, NM(726), SITE(180361)), NM(141), SITE(180362)); Value A3_109783 = element(G.ART_971, i_109782);
if (equal(get(self, NM(446), SITE(180363)), TX(2958))) {
{
(void)({ const Value t272148 = get(self, NM(1621), SITE(180364)); ({ const Value t272149[] = {i_109782, ({ const Value t272150 = get(get(self, NM(726), SITE(180365)), NM(3526), SITE(180366)); truthy(t272150) ? t272150 : Value(object()); }), w_109780, h4_109781}; invoke(t272148, NM(477), SITE(180367), t272149, uint32_t(4)); }); });
(void)({ const Value t272151 = get(self, NM(1621), SITE(180368)); ({ const Value t272152[] = {({ const Value t272154 = self; Value t272153 = get(t272154, NM(376), SITE(180369)); if (!truthy(t272153)) { t272153 = ({ const Value t272157 = ({ const Value t272155 = global(NM(5), SITE(180371)); ({ const Value t272156[] = {TX(19)}; invoke(t272155, NM(41), SITE(180372), t272156, uint32_t(1)); }); }); ({ const Value t272158[] = {TX(20)}; invoke(t272157, NM(43), SITE(180373), t272158, uint32_t(1)); }); }); set(t272154, NM(376), t272153, SITE(180370)); } t272153; }), w_109780, h4_109781}; invoke(t272151, NM(446), SITE(180374), t272152, uint32_t(3)); }); });
Value v_109794 = get(get(self, NM(1621), SITE(180375)), NM(188), SITE(180376));
(void)({ const Value t272159 = made(SHAPE(2748), {get(v_109794, NM(114), SITE(180377)), get(v_109794, NM(8), SITE(180378)), get(v_109794, NM(164), SITE(180379)), w_109780, h4_109781, get(get(self, NM(1621), SITE(180380)), NM(119), SITE(180381)), get(get(self, NM(1621), SITE(180382)), NM(653), SITE(180383)), get(get(self, NM(1621), SITE(180384)), NM(613), SITE(180385))}); set(self, NM(561), t272159, SITE(180386)); t272159; });
(void)({ const Value t272161 = ({ Value t272160 = get(self, NM(561), SITE(180387)); f5660(i_109782, t272160, get(self, NM(1621), SITE(180388))); }); set(self, NM(474), t272161, SITE(180389)); t272161; });
(void)({ Value t272163 = get(self, NM(474), SITE(180391)); ({ const Value t272162 = add(get(A3_109783, NM(716), SITE(180390)), Value(0.4)); set(t272163, NM(4081), t272162, SITE(180392)); t272162; }); });
(void)({ Value t272165 = get(self, NM(561), SITE(180394)); ({ const double t272164 = (num(get(v_109794, NM(164), SITE(180393))) * 0.1); set(t272165, NM(479), Value(t272164), SITE(180395)); t272164; }); });
return undefined;
}
}
Value R5_109784 = ({ const Value t272167 = ({ Value t272166 = G.PLACE5_5584; element(t272166, get(self, NM(446), SITE(180396))); }); truthy(t272167) ? t272167 : G.shoprudy_exports_5337; }); Value D10_109785 = ({ const Value t272168 = get(R5_109784, NM(4104), SITE(180397)); truthy(t272168) ? t272168 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5671)}); }); double c2_109786 = (num(({ Value t272169 = get(A3_109783, NM(665), SITE(180398)); add(t272169, get(A3_109783, NM(716), SITE(180399))); })) / 2.0); double half6_109787 = Jmax(1.95, (num(lengthOf(A3_109783, SITE(180400))) / 2.0)); Value need3_109788 = ({ Value t272170 = add(Value(((2.0 * half6_109787) + 0.42)), element(D10_109785, 0.0)); add(t272170, element(D10_109785, 1.0)); }); double k_109789 = ({ double t272171 = (num(w_109780) / num(need3_109788)); Jmin(t272171, (num(h4_109781) / num(element(D10_109785, 2.0)))); }); double y_109790 = Jround((num(h4_109781) - ({ double t272172 = (num(get(R5_109784, NM(4105), SITE(180401))) * k_109789); Jmin(t272172, (num(h4_109781) * 0.36)); }))); double wide4_109791 = ((num(w_109780) / k_109789) - num(need3_109788)); double l_109792 = (((c2_109786 - half6_109787) - 0.22) - num(element(D10_109785, 0.0))); double cx_109793 = (((Jmin(0.5, 0.36) * wide4_109791) * k_109789) - (l_109792 * k_109789));
(void)({ const Value t272173 = made(SHAPE(2749), {Value(function(w20544, "X", 1, {Value(cx_109793), Value(k_109789)}, 2)), Value(y_109790), Value(k_109789), w_109780, h4_109781, Value((y_109790 - (0.42 * k_109789))), Value((y_109790 - (0.42 * k_109789))), Value(cx_109793), Value((0.2 * k_109789))}); set(self, NM(561), t272173, SITE(180402)); t272173; });
(void)({ const Value t272176 = ({ const Value t272174 = R5_109784; ({ const Value t272175[] = {i_109782, Value(wide4_109791), get(self, NM(452), SITE(180403)), get(self, NM(726), SITE(180404))}; invoke(t272174, NM(474), SITE(180405), t272175, uint32_t(4)); }); }); set(self, NM(474), t272176, SITE(180406)); t272176; });
(void)({ const double t272177 = ((-cx_109793) / k_109789); set(get(self, NM(474), SITE(180407)), NM(12), Value(t272177), SITE(180408)); t272177; });
(void)({ Value t272179 = get(self, NM(474), SITE(180409)); ({ const double t272178 = ((num(w_109780) - cx_109793) / k_109789); set(t272179, NM(327), Value(t272178), SITE(180410)); t272178; }); });
(void)({ const Value t272181 = get(self, NM(474), SITE(180413)); Value t272180 = get(t272181, NM(476), SITE(180411)); if (t272180.none()) { t272180 = Value((num(get(get(self, NM(474), SITE(180414)), NM(204), SITE(180415))) - 0.34)); set(t272181, NM(476), t272180, SITE(180412)); } t272180; });
return undefined;
}
// loose2 171334
Value w20597(const Call& c) { (void)c;     Value c2_109998 = c[0]; 
return ({ const Value t272797 = ({ Value t272793; t272793 = lengthOf(({ const Value t272795 = ({ const Value t272794 = c2_109998; if (t272794.none()) goto L272792; get(t272794, NM(1992), SITE(181008)); }); if (t272795.none()) goto L272792; ({ const Value t272796[] = {Value(function(w20598, "", 1, {}, 2))}; invoke(t272795, NM(53), SITE(181009), t272796, uint32_t(1)); }); }), SITE(181010)); L272792: t272793; }); truthy(t272797) ? t272797 : Value(0.0); });
}
// function 171644
Value w20665(const Call& c) { (void)c;     Value p2_110152 = c[0]; 
(void)({ const Value t273249 = p2_110152; ({ const Value t273250[] = {TX(17014), TX(17015)}; invoke(t273249, NM(248), SITE(181437), t273250, uint32_t(2)); }); });
for (Walk t273251(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t273251.next();) { const Value t273252 = listOf(t273251.now()); Value a2_110153 = element(t273252, 0.0); Value b_110154 = element(t273252, 1.0); Value c2_110155 = element(t273252, 2.0); Value d_110156 = element(t273252, 3.0);
(void)({ const Value t273253 = p2_110152; ({ const Value t273254[] = {listed({listed({a2_110153, b_110154}), listed({c2_110155, d_110156})}), TX(16493), Value(0.02)}; invoke(t273253, NM(204), SITE(181438), t273254, uint32_t(3)); }); });
}
(void)({ const Value t273255 = p2_110152; ({ const Value t273256[] = {Value(0.42), Value(0.1), Value(0.2), TX(1796)}; invoke(t273255, NM(143), SITE(181439), t273256, uint32_t(4)); }); });
(void)({ const Value t273257 = p2_110152; ({ const Value t273258[] = {Value(0.42), Value(0.1), Value(0.1), TX(1747)}; invoke(t273257, NM(143), SITE(181440), t273258, uint32_t(4)); }); });
return undefined;
}
// f3 171991
Value f20711(double a2_110270, double b_110271, double l_110272, double w_110273, Value p2_110267) { 
return ({ const Value t273461 = p2_110267; ({ const Value t273462[] = {Value(a2_110270), Value(b_110271), Value(function(w20712, "", 1, {Value(w_110273), Value(l_110272)}, 2))}; invoke(t273461, NM(458), SITE(181584), t273462, uint32_t(3)); }); });
}
// hens 172431
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value p_110501 = c[0]; Value c2_110502 = c[1]; Value front6_110503 = c[2]; 
const Value t274029 = c2_110502; needObject(t274029); Value t_110504 = get(t274029, NM(153), SITE(181976)); Value T5_110505 = get(t274029, NM(562), SITE(181977));
(void)({ const Value t274030 = G.HENS_5773; ({ const Value t274031[] = {Value(function(w20787, "", 2, {T5_110505, t_110504, front6_110503, p_110501, c2_110502}, 2))}; invoke(t274030, NM(21), SITE(181978), t274031, uint32_t(1)); }); });
return undefined;
}
// box 172655
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value v_110655 = c[0]; Value d_110656 = c[1]; 
Value l_110657 = ({ const Value t274344 = G.lot3_5780; ({ const Value t274345[] = {made(SHAPE(2421), {d_110656})}; invoke(t274344, NM(951), SITE(182128), t274345, uint32_t(1)); }); }); Value e_110658 = ({ const Value t274346 = G.lot3_5780; ({ const Value t274347[] = {l_110657}; invoke(t274346, NM(76), SITE(182129), t274347, uint32_t(1)); }); }); double m3_110659 = (num(e_110658) / 2.0);
return listed({Value(({ double t274349 = ((m3_110659 - (num(v_110655) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t274349), (({ Value t274348 = get(element(l_110657, 0.0), NM(265), SITE(182130)); (num(t274348) - (num(v_110655) / 2.0)); }) - 0.4)); })), Value(({ Value t274353 = add(e_110658, Value(2.4)); double t274354 = ((m3_110659 + (num(v_110655) / 2.0)) + 0.4); Jmax(Jmax(num(t274353), t274354), num(add(({ Value t274352 = get(({ const Value t274350 = l_110657; ({ const Value t274351[] = {Value((-1.0))}; invoke(t274350, NM(54), SITE(182131), t274351, uint32_t(1)); }); }), NM(265), SITE(182132)); add(t274352, Value((num(v_110655) / 2.0))); }), Value(0.4)))); }))});
}
// function 172912
Value w20847(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110796 = c.fn->held_()[0]; const double rear2_110799 = num(c.fn->held_()[1]); const Value r_110800 = c.fn->held_()[2]; const double a2_110798 = num(c.fn->held_()[3]); const Value c2_110795 = c.fn->held_()[4];  Value p2_110802 = c[0]; 
if (truthy(get(w_110796, NM(709), SITE(182408)))) {
(void)({ const Value t274803 = p2_110802; ({ const Value t274804[] = {get(w_110796, NM(114), SITE(182409)), Value(0.0), Value(function(w20848, "", 1, {w_110796}, 2))}; invoke(t274803, NM(458), SITE(182410), t274804, uint32_t(3)); }); });
}
(void)({ const Value t274805 = p2_110802; ({ const Value t274806[] = {Value((rear2_110799 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t274805, NM(341), SITE(182411), t274806, uint32_t(4)); }); });
(void)({ const Value t274807[] = {p2_110802, Value(rear2_110799), Value(0.0), Value(function(w20849, "", 2, {r_110800, Value(a2_110798), c2_110795, w_110796}, 2))}; call(G.px2_5750, undefined, t274807, uint32_t(4)); });
return undefined;
}
// function 172932
Value w20853(const Call& c) { Globals& G = *now_; (void)c;   const Value o_110817 = c.fn->held_()[0];  Value v_110819 = c[0]; Value i_110820 = c[1]; 
return Value(double(i32(num(({ const Value t274861[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_110820), v_110819, o_110817}; call(G.mix34_5741, undefined, t274861, uint32_t(3)); }))) | i32(0.0)));
}
// goal 173321
Value w20898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275326 = self; needObject(t275326); Value w_110939 = get(t275326, NM(4), SITE(182912)); Value L3_110940 = get(t275326, NM(192), SITE(182913)); Value low9_110941 = get(t275326, NM(479), SITE(182914)); Value on13_110942 = get(t275326, NM(132), SITE(182915)); Value t_110943 = get(self, NM(153), SITE(182916)); Value P15_110945 = get(L3_110940, NM(2749), SITE(182917)); Value rest5_110946 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_110942)) {
return rest5_110946;
}
if (truthy(low9_110941)) {
return ({ Obj* t275327 = object(2); copyInto(t275327, rest5_110946); t275327->put(NM(569), Value(1.0)); Value{t275327}; });
}
if ((equal(on13_110942, TX(3085)) && less(t_110943, Value((G.RING2_5808 - 1.1)), 1))) {
{
if (less(t_110943, Value((num(get(G.END_5805, NM(2038), SITE(182918))) - 1.1)), 1)) {
return rest5_110946;
}
Value c2_110952 = get(L3_110940, NM(703), SITE(182919)); double s2_110953 = ({ double t275328 = (num(w_110939) * 0.6); (t275328 / num(get(c2_110952, NM(4), SITE(182920)))); });
Value g_110954 = ({ Value t275331 = ({ Value t275329 = get(c2_110952, NM(7), SITE(182921)); add(t275329, Value((num(get(c2_110952, NM(4), SITE(182922))) / 2.0))); }); Value t275332 = ({ Value t275330 = get(c2_110952, NM(8), SITE(182923)); add(t275330, Value((num(get(c2_110952, NM(4), SITE(182924))) * 0.71))); }); double t275333 = (num(w_110939) / 2.0); f20899(Value(s2_110953), t275331, t275332, t275333, (num(get(L3_110940, NM(562), SITE(182925))) * 0.53)); });
return ({ Obj* t275334 = object(3); copyInto(t275334, g_110954); t275334->put(NM(7), Value(({ Value t275335 = get(g_110954, NM(7), SITE(182926)); Jmax(num(t275335), (num(w_110939) - (num(w_110939) * s2_110953))); }))); t275334->put(NM(569), Value(1.0)); Value{t275334}; });
}
}
return ({ Obj* t275336 = object(2); copyInto(t275336, ({ Value t275339 = get(L3_110940, NM(2), SITE(182927)); Value t275340 = ({ Value t275337 = get(P15_110945, NM(7), SITE(182928)); add(t275337, Value((num(get(P15_110945, NM(4), SITE(182929))) / 2.0))); }); Value t275341 = ({ Value t275338 = get(P15_110945, NM(8), SITE(182930)); add(t275338, get(P15_110945, NM(203), SITE(182931))); }); double t275342 = (num(w_110939) / 2.0); f20899(t275339, t275340, t275341, t275342, (num(get(L3_110940, NM(562), SITE(182932))) - 16.0)); })); t275336->put(NM(569), Value(1.0)); Value{t275336}; });
}
// wob 173607
Value f20916(double v_111120, Value V5_111090, Value r_111115, Box* j_111113, double s2_111093) { 
return ({ Value t275823 = ({ Value t275819 = get(V5_111090, NM(7), SITE(183409)); add(t275819, Value(({ Value t275818 = ({ const Value t275817[] = {Value(1.0)}; call(r_111115, undefined, t275817, uint32_t(1)); }); (num(t275818) * num(get(V5_111090, NM(4), SITE(183410)))); }))); }); add(t275823, Value((({ double t275822 = (2.6 * std::sin(({ double t275820 = ((v_111120 * num(get(V5_111090, NM(203), SITE(183411)))) * 0.021); (t275820 + (num(j_111113->v) * 2.0)); }))); (t275822 + (1.1 * std::sin(num(({ double t275821 = ((v_111120 * num(get(V5_111090, NM(203), SITE(183412)))) * 0.057); add(Value(t275821), j_111113->v); }))))); }) * s2_111093))); });
}
// function 173818
Value w20949(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_111286 = c.fn->held_()[0]; const Value v_111287 = c.fn->held_()[1]; Box* i_111284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_111281 = c.fn->held_()[3]; const Value r_111285 = c.fn->held_()[4];  Value p_111288 = c[0]; 
return ({ const Value t276186 = p_111288; ({ const Value t276187[] = {u_111286, v_111287, Value(function(w20950, "", 1, {Value(reinterpret_cast<uint64_t>(i_111284), 0), m3_111281, self}, 2)), r_111285}; invoke(t276186, NM(458), SITE(183643), t276187, uint32_t(4)); }); });
}
// busy 174029
Value w20990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(794), SITE(183736))) && ({ Value t276360 = get(self, NM(153), SITE(183737)); less(t276360, get(get(self, NM(794), SITE(183738)), NM(76), SITE(183739)), 0); })));
}
// function 174232
Value w21015(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111486 = c.fn->held_()[0];  Value p2_111487 = c[0]; 
(void)({ const Value t276645 = p2_111487; ({ const Value t276646[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276645, NM(341), SITE(183986), t276646, uint32_t(4)); }); });
(void)({ const Value t276647 = p2_111487; ({ const Value t276648[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6296)}; invoke(t276647, NM(254), SITE(183987), t276648, uint32_t(2)); }); });
(void)({ const Value t276649 = p2_111487; ({ const Value t276650[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t276651 = p2_111487; ({ const Value t276652[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17401)}), listed({Value(0.5), TX(17402)}), listed({Value(1.0), TX(17403)})}; invoke(t276651, NM(266), SITE(183988), t276652, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t276649, NM(158), SITE(183989), t276650, uint32_t(7)); }); });
(void)({ const Value t276653 = p2_111487; ({ const Value t276654[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17404), G.INK19_5821, Value(0.0), Value(0.0016)}; invoke(t276653, NM(158), SITE(183990), t276654, uint32_t(8)); }); });
(void)({ const Value t276655 = p2_111487; ({ const Value t276656[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w21016, "", 1, {q2_111486}, 2))}; invoke(t276655, NM(317), SITE(183991), t276656, uint32_t(5)); }); });
(void)({ const Value t276657 = p2_111487; ({ const Value t276658[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1793), Value(0.003)}; invoke(t276657, NM(204), SITE(183992), t276658, uint32_t(3)); }); });
(void)({ const Value t276659 = p2_111487; ({ const Value t276660[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13868), Value(0.003)}; invoke(t276659, NM(204), SITE(183993), t276660, uint32_t(3)); }); });
return undefined;
}
// block6 174824
Value w21099(const Call& c) { Globals& G = *now_; (void)c;     Value p_111873 = c[0]; Value a2_111874 = c[1]; Value w_111875 = c[2]; Value h4_111876 = c[3]; Value c2_111877 = c[4]; Value t277505 = c[5]; if (t277505.undef()) t277505 = TX(820); Value line9_111878 = t277505; Value t277506 = c[6]; if (t277506.undef()) t277506 = Value(0.2); Value bh_111879 = t277506; Value t277507 = c[7]; if (t277507.undef()) t277507 = Value(0.42); Value bw_111880 = t277507; 
(void)({ const Value t277508 = p_111873; ({ const Value t277509[] = {a2_111874, Value(0.0), w_111875, h4_111876, c2_111877, Value(0.0)}; invoke(t277508, NM(158), SITE(184534), t277509, uint32_t(6)); }); });
{ double r_111881 = 0.0;
for (; less(Value((r_111881 * num(bh_111879))), h4_111876, 0); (r_111881 = (r_111881 + 1.0))) {
{
(void)({ const Value t277511 = p_111873; ({ const Value t277512[] = {listed({listed({a2_111874, Value((r_111881 * num(bh_111879)))}), listed({add(a2_111874, w_111875), Value((r_111881 * num(bh_111879)))})}), line9_111878, Value(0.008)}; invoke(t277511, NM(204), SITE(184535), t277512, uint32_t(3)); }); });
{ double q2_111882 = 0.0;
for (; less(Value((q2_111882 * num(bw_111880))), w_111875, 0); (q2_111882 = (q2_111882 + 1.0))) {
{
Value x_111883 = ({ Value t277514 = add(a2_111874, Value((q2_111882 * num(bw_111880)))); add(t277514, Value((truthy(double(i32(r_111881) & i32(1.0))) ? (num(bw_111880) / 2.0) : 0.0))); });
if (less(x_111883, add(a2_111874, w_111875), 0)) {
(void)({ const Value t277515 = p_111873; ({ const Value t277516[] = {listed({listed({x_111883, Value((r_111881 * num(bh_111879)))}), listed({x_111883, Value(Jmin(num(h4_111876), num(add(Value((r_111881 * num(bh_111879))), bh_111879))))})}), line9_111878, Value(0.008)}; invoke(t277515, NM(204), SITE(184536), t277516, uint32_t(3)); }); });
}
if (less(({ const Value t277517[] = {Value(r_111881), Value(q2_111882), Value(7.0)}; call(G.hash_260, undefined, t277517, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t277518 = p_111873; ({ const Value t277519[] = {x_111883, Value((r_111881 * num(bh_111879))), Value(Jmin(num(bw_111880), (num(add(a2_111874, w_111875)) - num(x_111883)))), Value(Jmin(num(bh_111879), (num(h4_111876) - (r_111881 * num(bh_111879))))), (less(({ const Value t277520[] = {Value(r_111881), Value(q2_111882), Value(8.0)}; call(G.hash_260, undefined, t277520, uint32_t(3)); }), Value(0.5), 0) ? TX(17475) : TX(4086)), Value(0.0)}; invoke(t277518, NM(158), SITE(184537), t277519, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 175258
Value w21160(const Call& c) { Globals& G = *now_; (void)c;   const double a2_112082 = num(c.fn->held_()[0]); const Value how_112076 = c.fn->held_()[1]; const Value t_112075 = c.fn->held_()[2];  Value p2_112083 = c[0]; 
return ({ const Value t278109[] = {p2_112083, Value(a2_112082), element(how_112076, 2.0), made(SHAPE(2819), {t_112075, element(how_112076, 3.0), (less(t_112075, Value(3.0), 0) ? TX(70) : ({ const Value t278110 = element(how_112076, 4.0); truthy(t278110) ? t278110 : TX(67); }))})}; call(G.man2_5878, undefined, t278109, uint32_t(4)); });
}
// drops 176570
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value p_112650 = c[0]; Value t_112651 = c[1]; Value w_112652 = c[2]; Value h4_112653 = c[3]; Value n3_112654 = c[4]; 
(void)({ const Value t279514[] = {p_112650, t_112651, w_112652, h4_112653, n3_112654, Value(3.0)}; call(G.rain_5883, undefined, t279514, uint32_t(6)); });
(void)({ const Value t279515[] = {p_112650, t_112651, w_112652, Value(Jround((num(n3_112654) / 4.0)))}; call(G.splash_5884, undefined, t279515, uint32_t(4)); });
return undefined;
}
// hole4 176574
Value w21347(const Call& c) { (void)c;     Value p_112655 = c[0]; Value a2_112656 = c[1]; Value b_112657 = c[2]; Value fresh4_112658 = c[3]; 
(void)({ const Value t279516 = p_112655; ({ const Value t279517[] = {a2_112656, b_112657, Value(0.05), Value(0.022), (truthy(fresh4_112658) ? TX(5616) : TX(17784))}; invoke(t279516, NM(247), SITE(185419), t279517, uint32_t(5)); }); });
if (!truthy(fresh4_112658)) {
(void)({ const Value t279518 = p_112655; ({ const Value t279519[] = {a2_112656, b_112657, Value(0.034), Value(0.013), TX(17785), Value(0.0)}; invoke(t279518, NM(247), SITE(185420), t279519, uint32_t(6)); }); });
} else {
(void)({ const Value t279520 = p_112655; ({ const Value t279521[] = {a2_112656, add(b_112657, Value(0.012)), Value(0.02), TX(1747)}; invoke(t279520, NM(143), SITE(185421), t279521, uint32_t(4)); }); });
}
return undefined;
}
// function 176641
Value w21357(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112712 = c[0]; 
return ({ const Value t279667[] = {p2_112712, TX(2), Value(object())}; call(G.box4_1810, undefined, t279667, uint32_t(3)); });
}
// live 177851
Value w21569(const Call& c) { Globals& G = *now_; (void)c;     Value p_113246 = c[0]; Value t_113247 = c[1]; Value q3_113248 = c[2]; 
Value gone2_113249 = (equal(get(q3_113248, NM(1063), SITE(186215)), TX(2557)) ? ({ const Value t281259[] = {({ const Value t281260[] = {q3_113248, t_113247}; call(G.now3_5972, undefined, t281260, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5825, undefined, t281259, uint32_t(3)); }) : Value(0.0));
(void)({ double t281264 = (0.98 + (0.3 * num(gone2_113249))); Value t281265 = ({ const Value t281261[] = {q3_113248, Value(1.35)}; call(G.pit2_5970, undefined, t281261, uint32_t(2)); }); f6342(p_113246, TX(2528), t281264, t281265, 1.35, made(SHAPE(2906), {t_113247, (truthy(gone2_113249) ? TX(4760) : TX(1273)), Value((less(gone2_113249, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_113249) ? TX(2797) : TX(2)), Value((truthy(gone2_113249) ? 0.0 : (-0.6))), ({ const Value t281262 = q3_113248; ({ const Value t281263[] = {TX(2528), t_113247}; invoke(t281262, NM(2357), SITE(186216), t281263, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t281266[] = {p_113246, Value(1.7), get(q3_113248, NM(221), SITE(186217))}; call(G.link_5979, undefined, t281266, uint32_t(3)); });
(void)({ const Value t281267 = p_113246; ({ const Value t281268[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_113248, NM(221), SITE(186218))})}), TX(4232), Value(0.045)}; invoke(t281267, NM(285), SITE(186219), t281268, uint32_t(3)); }); });
(void)({ double t281269 = (num(get(q3_113248, NM(221), SITE(186220))) * 0.46); f6350(p_113246, TX(4747), Value(0.235), Value(t281269), Value(0.12), 1.1, get(G.CUFF_5975, NM(2137), SITE(186221))); });
return undefined;
}
// live 178325
Value w21668(const Call& c) { Globals& G = *now_; (void)c;     Value p_113561 = c[0]; Value t_113562 = c[1]; Value q3_113563 = c[2]; 
double y_113564 = (num(get(q3_113563, NM(221), SITE(186585))) / 2.0); double d_113565 = (0.005 * num(({ const Value t282053[] = {Value((num(t_113562) * 1.1))}; call(G.sin11_5926, undefined, t282053, uint32_t(1)); }))); double out10_113566 = (equal(get(q3_113563, NM(1063), SITE(186586)), TX(2855)) ? (num(({ const Value t282054[] = {({ const Value t282055[] = {q3_113563, t_113562}; call(G.now3_5972, undefined, t282055, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5825, undefined, t282054, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6350(p_113561, TX(800), Value((0.1 - out10_113566)), Value(((y_113564 - 0.08) + d_113565)), Value(0.3), 1.0, get(G.CUFF_5975, NM(2081), SITE(186587)));
(void)f6350(p_113561, TX(194), Value((0.78 + out10_113566)), Value((y_113564 + 0.1)), Value(0.25), 0.95, ({ Obj* t282056 = object(2); copyInto(t282056, get(G.CUFF_5975, NM(4144), SITE(186588))); t282056->put(NM(145), Value((-1.0))); Value{t282056}; }));
(void)f6350(p_113561, TX(4747), Value((0.76 + out10_113566)), Value((y_113564 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t282057 = object(2); copyInto(t282057, get(G.CUFF_5975, NM(2335), SITE(186589))); t282057->put(NM(145), Value((-1.0))); Value{t282057}; }));
(void)({ const Value t282058[] = {p_113561, Value((0.665 + (out10_113566 * 0.8))), Value((y_113564 - 0.24)), TX(3926), Value(0.8)}; call(G.MUG_5983, undefined, t282058, uint32_t(5)); });
(void)({ const Value t282059 = p_113561; ({ const Value t282060[] = {Value((0.4 + (0.11 * num(({ const Value t282061[] = {Value((num(t_113562) * 1.7))}; call(G.cos10_5927, undefined, t282061, uint32_t(1)); }))))), Value((y_113564 + (0.1 * num(({ const Value t282062[] = {Value((num(t_113562) * 2.3))}; call(G.sin11_5926, undefined, t282062, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18216), Value(0.0)}; invoke(t282059, NM(247), SITE(186590), t282060, uint32_t(6)); }); });
(void)({ const Value t282063[] = {p_113561, t_113562, Value(0.42), Value((y_113564 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5920, undefined, t282063, uint32_t(6)); });
return undefined;
}
// function 178443
Value w21694(const Call& c) { Globals& G = *now_; (void)c;     Value p_113644 = c[0]; Value w_113645 = c[1]; Value h4_113646 = c[2]; 
(void)({ const Value t282242[] = {p_113644, w_113645, h4_113646, TX(4796), TX(18250)}; call(G.night10_5887, undefined, t282242, uint32_t(5)); });
(void)({ const Value t282243 = p_113644; ({ const Value t282244[] = {Value((-0.1)), Value((-0.1)), add(w_113645, Value(0.2)), Value((num(h4_113646) * 0.3)), TX(18027), Value(0.0)}; invoke(t282243, NM(158), SITE(186663), t282244, uint32_t(6)); }); });
return undefined;
}
// has 178662
Value w21738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113762 = c[0]; 
return Value(!!truthy(({ Value t282549; t282549 = ({ const Value t282550 = get(self, NM(586), SITE(186863)); if (t282550.none()) goto L282548; ({ const Value t282551[] = {who3_113762}; invoke(t282550, NM(58), SITE(186864), t282551, uint32_t(1)); }); }); L282548: t282549; })));
}
// function 179446
Value w21848(const Call& c) { (void)c;     Value c2_113994 = c[0]; 
return Value(!looseEqual(get(c2_113994, NM(141), SITE(188126)), null));
}
// function 181007
Value w22115(const Call& c) { (void)c;      
return undefined;
}
// function 181261
Value w22174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285758 = get(G.S36_6039, NM(1847), SITE(190135)); truthy(t285758) ? t285758 : f6426(TX(223), undefined); });
}
// function 181280
Value w22179(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114517 = c.fn->held_()[0];   
return ({ const Value t285797[] = {e_114517}; call(G.atLine_6211, undefined, t285797, uint32_t(1)); });
}
// esc2 181660
Value w22250(const Call& c) { (void)c;     Value s2_114630 = c[0]; 
return ({ const Value t286111 = Value(toStr(s2_114630)); ({ const Value t286112[] = {regex(TX(13962), "g"), Value(function(w22251, "", 1, {}, 2))}; invoke(t286111, NM(1573), SITE(190457), t286112, uint32_t(2)); }); });
}
// rules 181679
Value w22267(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114654 = ({ const Value t286212[] = {get(G.S36_6039, NM(449), SITE(190560)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t286212, uint32_t(2)); }); Value fr_114655 = get(({ Value t286213 = G.LEVELS3_4411; element(t286213, get(G.S36_6039, NM(449), SITE(190561))); }), NM(499), SITE(190562));
return glue({TX(18849), (truthy(get(G.S36_6039, NM(1847), SITE(190563))) ? TX(6537) : TX(2)), TX(14064), ({ const Value t286214[] = {get(G.S36_6039, NM(449), SITE(190564)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t286214, uint32_t(2)); }), TX(2834), (truthy(lengthOf(m3_114654, SITE(190565))) ? TX(18850) : TX(18851)), TX(2722), ({ const Value t286215 = Value(function(w22268, "", 1, {}, 2)); ({ const Value t286216[] = {({ const Value t286217 = G.GROUPS_4409; ({ const Value t286218[] = {Value(function(w22269, "", 1, {fr_114655, m3_114654}, 2))}; invoke(t286217, NM(16), SITE(190566), t286218, uint32_t(1)); }); })}; call(t286215, undefined, t286216, uint32_t(1)); }); })});
}
// function 181866
Value w22337(const Call& c) { Globals& G = *now_; (void)c;     Value k_114754 = c[0]; 
return ({ const Value t286663 = ({ const Value t286660 = G.SKYSET_6310; ({ const Value t286661[] = {k_114754}; invoke(t286660, NM(306), SITE(190910), t286661, uint32_t(1)); }); }); truthy(t286663) ? t286663 : Value(({ Value t286662 = element(get(G.tour_6330, NM(200), SITE(190911)), k_114754); equal(t286662, element(G.TOUR_4963, k_114754)); })); });
}
// function 181869
Value w22348(const Call& c) { Globals& G = *now_; (void)c;     Value k_114761 = c[0]; 
return Value(({ Value t286700 = element(get(G.S36_6039, NM(750), SITE(190949)), k_114761); equal(t286700, element(G.MIX3_6035, k_114761)); }));
}
// function 182220
Value w22389(const Call& c) { (void)c;     Value e_114808 = c[0]; 
if (truthy(get(get(get(e_114808, NM(3658), SITE(191256)), NM(80), SITE(191257)), NM(1062), SITE(191258)))) {
(void)f6426(get(get(get(e_114808, NM(3658), SITE(191259)), NM(80), SITE(191260)), NM(1062), SITE(191261)), undefined);
}
return undefined;
}
// function 182472
Value w22436(const Call& c) { Globals& G = *now_; (void)c;     Value e_114841 = c[0]; 
Value k_114842 = get(e_114841, NM(1294), SITE(191384));
if ((!truthy(({ const Value t287189 = G.held5_6340; ({ const Value t287190[] = {k_114842}; invoke(t287189, NM(528), SITE(191385), t287190, uint32_t(1)); }); })) || !truthy(get(G.S36_6039, NM(2406), SITE(191386))))) {
return undefined;
}
if ((equal(k_114842, TX(19183)) || equal(k_114842, TX(19181)))) {
(void)({ const Value t287191[] = {Value(0.0)}; call(G.setGas_6100, undefined, t287191, uint32_t(1)); });
}
if ((equal(k_114842, TX(19184)) || equal(k_114842, TX(19182)))) {
(void)({ const Value t287192[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t287192, uint32_t(1)); });
}
if ((equal(k_114842, TX(19185)) || equal(k_114842, TX(14492)))) {
(void)call(G.upUp_6127, undefined, nullptr, uint32_t(0));
}
if ((equal(k_114842, TX(19186)) || equal(k_114842, TX(14494)))) {
(void)call(G.downUp_6198, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19199))) {
(void)({ const Value t287193[] = {Value(false)}; call(G.crank6_6185, undefined, t287193, uint32_t(1)); });
}
if (equal(k_114842, TX(19189))) {
(void)call(G.handUp_6147, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19190))) {
(void)({ const Value t287194[] = {Value(false)}; call(G.horn2_6158, undefined, t287194, uint32_t(1)); });
}
if (equal(k_114842, TX(19191))) {
(void)f6433();
}
if (equal(k_114842, TX(19192))) {
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19120))) {
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
}
if (equal(k_114842, TX(19187))) {
{
(void)(G.byKey2_6124 = 0.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 182569
Value w22475(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6164, undefined, nullptr, uint32_t(0));
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w43, "townfolk.js:46 function"},
{(const void*)f66, "trains.js:10 trainAt"},
{(const void*)f263, "alpsview.js:115 crest2"},
{(const void*)w351, "road.js:129 function"},
{(const void*)w468, "road.js:217 function"},
{(const void*)w600, "carart.js:1276 function"},
{(const void*)w627, "carart.js:1352 function"},
{(const void*)f665, "carart.js:1432 still12"},
{(const void*)f675, "carart.js:1440 dots3"},
{(const void*)f677, "carart.js:1444 wheel6"}, {(const void*)w677, "carart.js:1444 wheel6"},
{(const void*)f742, "roadsolid.js:19 follow2"},
{(const void*)f786, "figure.js:171 go4"},
{(const void*)w823, "figure.js:209 ext"},
{(const void*)w948, "wildkin.js:17 ring"},
{(const void*)w1017, "stationroom.js:79 function"},
{(const void*)w1048, "stationkinds.js:146 rect"},
{(const void*)g1426, "stationwild.js:42 function"}, {(const void*)w1426, "stationwild.js:42 function"},
{(const void*)g1459, "stationwild.js:56 function"}, {(const void*)w1459, "stationwild.js:56 function"},
{(const void*)w1484, "stationwild.js:62 function"},
{(const void*)w1576, "stationrest.js:74 function"},
{(const void*)g1589, "stationmoonrest.js:17 function"}, {(const void*)w1589, "stationmoonrest.js:17 function"},
{(const void*)g1598, "stationmoonrest.js:30 function"}, {(const void*)w1598, "stationmoonrest.js:30 function"},
{(const void*)w1665, "stationmoon.js:17 function"},
{(const void*)f1722, "stationway.js:13 foot"},
{(const void*)f1727, "stationway.js:27 round4"},
{(const void*)f1784, "roadposts.js:20 pinMark"},
{(const void*)w1861, "weatherview.js:22 function"},
{(const void*)w1878, "shopwrecks.js:42 function"},
{(const void*)f1933, "roadpaint.js:15 surface"},
{(const void*)f1969, "roadpaint.js:58 marks"},
{(const void*)w2008, "roadpaint.js:79 function"},
{(const void*)w2009, "roadpaint.js:80 function"},
{(const void*)w2196, "roadview.js:506 function"},
{(const void*)f2239, "roadview.js:572 shade8"}, {(const void*)w2239, "roadview.js:572 shade8"},
{(const void*)w2285, "roadview.js:682 function"},
{(const void*)f2295, "roadview.js:693 lift6"},
{(const void*)f2313, "roadview.js:725 lum2"},
{(const void*)w2513, "alpsvillage.js:34 function"},
{(const void*)w2612, "nevadaland.js:46 function"},
{(const void*)w2664, "nevadaland.js:140 function"},
{(const void*)w2676, "nevadaland.js:165 has"},
{(const void*)f2758, "africalittles.js:6 graze"},
{(const void*)w2830, "stalls.js:53 function"},
{(const void*)f2907, "asiaview.js:170 ok2"},
{(const void*)w2923, "asiaview.js:393 function"},
{(const void*)w2951, "asiaplaces.js:71 function"},
{(const void*)f2967, "asiaplaces.js:111 windows3"},
{(const void*)f3004, "africaplaces.js:74 mudhouse"},
{(const void*)f3058, "floridaview.js:115 groves3"},
{(const void*)f3061, "floridaview.js:217 tree3"},
{(const void*)f3119, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3119, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3130, "floridaplaces.js:126 at15"},
{(const void*)w3230, "mooncity.js:82 function"},
{(const void*)w3249, "mooncity.js:108 function"},
{(const void*)w3305, "mooncity.js:150 function"},
{(const void*)f3374, "mooncity.js:246 census"},
{(const void*)w3429, "moonlockview.js:89 function"},
{(const void*)w3449, "moonlockview.js:121 paint"},
{(const void*)f3499, "dreamview.js:97 dishOn"},
{(const void*)f3555, "japankit.js:174 X2"},
{(const void*)w3565, "japantokyo.js:15 function"},
{(const void*)f3793, "stamps.js:62 bounds"},
{(const void*)w3842, "gorge.js:13 function"},
{(const void*)f3845, "gorge.js:14 tone3"},
{(const void*)w3930, "earth.js:47 function"},
{(const void*)f4053, "portal.js:11 hill"},
{(const void*)f4092, "borewall.js:30 glow4"},
{(const void*)f4221, "stakes.js:5 band4"},
{(const void*)w4349, "form3.js:127 function"},
{(const void*)f4362, "form3.js:136 r4"},
{(const void*)f4375, "form3.js:172 root"},
{(const void*)w4390, "form3.js:178 function"},
{(const void*)w4445, "houses.js:43 at"},
{(const void*)f4534, "meet.js:17 col"},
{(const void*)f4729, "solid.js:20 a2"},
{(const void*)f4732, "solid.js:23 out10"},
{(const void*)w4738, "solid.js:24 front"},
{(const void*)w4777, "solid.js:62 function"},
{(const void*)w4846, "solid.js:98 function"},
{(const void*)w4888, "solid.js:146 top"},
{(const void*)f4945, "traffic.js:381 cabface"},
{(const void*)f4958, "traffic.js:591 S37"},
{(const void*)w5003, "moonview.js:39 function"},
{(const void*)w5251, "builder.js:47 step"},
{(const void*)f5470, "career.js:741 go4"},
{(const void*)f5509, "career.js:863 endWeek"},
{(const void*)w5973, "shopshed.js:186 fx"},
{(const void*)w6066, "shopshed.js:280 function"},
{(const void*)w6067, "shopshed.js:280 function"},
{(const void*)w6171, "shopacts.js:84 function"},
{(const void*)f6375, "main.js:67 tempOf"},
{(const void*)w6423, "main.js:503 function"},
{(const void*)w6608, "draw.js:248 function"},
{(const void*)f6681, "dials2.js:9 vmax"},
{(const void*)f6733, "dials2.js:129 paper2"},
{(const void*)w6739, "dials2.js:150 max"},
{(const void*)w6748, "dials2.js:171 function"},
{(const void*)w6870, "swaps.js:420 function"},
{(const void*)w6944, "dials.js:139 line"},
{(const void*)w6977, "dials.js:190 function"},
{(const void*)w6995, "dials.js:237 live"},
{(const void*)w7020, "dials.js:307 max"},
{(const void*)w7063, "dials.js:386 back"},
{(const void*)w7087, "dials.js:413 pos"},
{(const void*)w7088, "dials.js:414 live"},
{(const void*)w7107, "dials.js:430 back"},
{(const void*)w7166, "dials.js:572 spoken"},
{(const void*)w7276, "clocks.js:239 angle"},
{(const void*)w7295, "clocks.js:275 write"},
{(const void*)w7334, "report.js:18 function"},
{(const void*)w7358, "report.js:46 function"},
{(const void*)w7395, "noise.js:9 function"},
{(const void*)w7432, "motion.js:95 open"},
{(const void*)w7534, "leafwork.js:14 span2"},
{(const void*)w7592, "water.js:60 list"},
{(const void*)w7630, "germanyview.js:75 westerlight"},
{(const void*)f7649, "germanyview.js:91 hi"},
{(const void*)w7721, "germanydom.js:52 people"},
{(const void*)w7817, "germanystation.js:36 roof"},
{(const void*)w7945, "alpsview.js:142 football"},
{(const void*)w7982, "germanysights.js:6 function"},
{(const void*)w8043, "germanysights.js:131 interchange"},
{(const void*)w8090, "germanyland.js:41 saw"},
{(const void*)w8124, "germanyland.js:78 function"},
{(const void*)w8157, "germanyregions.js:7 dusk"},
{(const void*)w8164, "germanyregions.js:23 species"},
{(const void*)w8287, "meadow.js:22 thirst"},
{(const void*)w8554, "roadfast.js:23 good"},
{(const void*)w8560, "roadfast.js:31 function"},
{(const void*)w8566, "roadfast.js:50 function"},
{(const void*)w8574, "roadfast.js:62 function"},
{(const void*)w8633, "roadknown.js:9 keep"},
{(const void*)w8782, "traffic.js:70 touch"},
{(const void*)w8788, "traffic.js:82 back_"},
{(const void*)w8835, "figure.js:11 wait"},
{(const void*)w8849, "figure.js:26 work"},
{(const void*)w8898, "figure.js:76 cuffed"},
{(const void*)w8980, "fauna.js:116 M2"},
{(const void*)w9020, "nature.js:6 out2"},
{(const void*)w9072, "roadyard.js:12 inner"},
{(const void*)w9077, "roadyard.js:15 slope"},
{(const void*)w9084, "roadyard.js:51 opens"},
{(const void*)w9181, "roadstop.js:11 laneZ"},
{(const void*)w9224, "roadstop.js:136 function"},
{(const void*)w9316, "stationplays.js:12 P8"},
{(const void*)w9321, "stationplays.js:29 snack"},
{(const void*)g9369, "stationplays.js:106 function"}, {(const void*)w9369, "stationplays.js:106 function"},
{(const void*)g9431, "stationlife.js:45 step4"}, {(const void*)w9431, "stationlife.js:45 step4"},
{(const void*)w9572, "stationlife.js:219 locked"},
{(const void*)w9608, "stationlife.js:258 dart"},
{(const void*)w9844, "roadage.js:91 throwN"},
{(const void*)w10237, "shopthings.js:38 clip"},
{(const void*)w10263, "shopthings.js:95 function"},
{(const void*)w10350, "shopwrecks.js:83 state"},
{(const void*)w10365, "shopwrecks.js:110 function"},
{(const void*)w10386, "roaddust.js:16 constructor"},
{(const void*)w10532, "roadview.js:164 landOf"},
{(const void*)f10652, "alpsvillage.js:67 p"},
{(const void*)w10678, "alpsland.js:22 near23"},
{(const void*)w10753, "alpslittles.js:9 Pk"},
{(const void*)w10862, "nevadaview.js:37 head3"},
{(const void*)f10933, "nevadaview.js:255 d"},
{(const void*)w10973, "nevadaview.js:296 nosedown"},
{(const void*)w11037, "nevadaland.js:77 function"},
{(const void*)w11094, "nevadaregions.js:60 species"},
{(const void*)w11107, "nevadathird.js:4 night2"},
{(const void*)w11155, "nevadasights.js:40 function"},
{(const void*)w11278, "nevadalittles.js:12 one4"},
{(const void*)w11302, "nevadalittles.js:40 sunkcar"},
{(const void*)w11303, "nevadalittles.js:42 stargazers"},
{(const void*)w11312, "nevadalittles.js:58 slottour"},
{(const void*)w11448, "nevadacity.js:51 function"},
{(const void*)w11491, "nevada.js:4 warm10"},
{(const void*)w11537, "africaplants.js:29 quiver"},
{(const void*)w11542, "africaplants.js:32 umbrella"},
{(const void*)w11551, "africaplants.js:32 mango"},
{(const void*)w11700, "africaview.js:18 function"},
{(const void*)w11790, "stalls.js:14 onStreet"},
{(const void*)w11810, "stalls.js:23 function"},
{(const void*)w11857, "africamarket.js:35 function"},
{(const void*)w12146, "asiaplaces.js:201 function"},
{(const void*)w12225, "africaplaces.js:134 painttowers"},
{(const void*)w12257, "africaplaces.js:166 granaries"},
{(const void*)w12261, "africaplaces.js:170 dhows"},
{(const void*)f12445, "asiabazaar.js:72 roof5"},
{(const void*)w12499, "asia.js:109 species"},
{(const void*)w12546, "floridaview.js:63 function"},
{(const void*)w12559, "floridaview.js:147 capelight"},
{(const void*)w12626, "floridaview.js:230 boards"},
{(const void*)w12668, "floridaview.js:274 deerherd"},
{(const void*)w12687, "floridaview.js:296 buoyqueue"},
{(const void*)w12801, "floridaplaces.js:209 function"},
{(const void*)w12825, "floridaplaces.js:233 function"},
{(const void*)w12852, "floridaplaces.js:260 manateesign"},
{(const void*)w12859, "floridaplaces.js:272 castnet"},
{(const void*)w12907, "floridacity.js:44 function"},
{(const void*)f13055, "moonstamp.js:60 L3"},
{(const void*)w13168, "moontown.js:134 function"},
{(const void*)w13179, "mooncity.js:10 tramsAt"},
{(const void*)w13242, "mooncity.js:242 b"},
{(const void*)w13387, "dreamview.js:95 function"},
{(const void*)w13392, "dreamview.js:107 deepdish"},
{(const void*)w13405, "dreamview.js:119 observatory"},
{(const void*)w13515, "japankit.js:93 crown2"},
{(const void*)w13553, "japantokyo.js:10 lookAt2"},
{(const void*)w13614, "japansights.js:7 lot2"},
{(const void*)w13625, "japansights.js:26 face2"},
{(const void*)w13629, "japanplaces.js:12 line3"},
{(const void*)w13659, "japanplaces.js:42 function"},
{(const void*)f13807, "japanlittles.js:109 one9"}, {(const void*)w13807, "japanlittles.js:109 one9"},
{(const void*)w13893, "japan.js:18 open6"},
{(const void*)w13894, "japan.js:18 function"},
{(const void*)w13953, "stamps.js:20 paint_"},
{(const void*)f14134, "rails.js:30 W9"},
{(const void*)w14149, "rails.js:70 function"},
{(const void*)w14290, "sites.js:153 curb"},
{(const void*)w14386, "close.js:5 mixc9"},
{(const void*)w14489, "moon.js:83 function"},
{(const void*)f14528, "moon.js:119 bar3"},
{(const void*)w14542, "moon.js:130 function"},
{(const void*)w14582, "moon.js:155 function"},
{(const void*)w14587, "moon.js:157 belt"},
{(const void*)w14618, "moon.js:161 function"},
{(const void*)w14641, "moon.js:174 function"},
{(const void*)w14855, "scene.js:39 constructor"},
{(const void*)w14869, "scene.js:51 function"},
{(const void*)w14890, "scene.js:92 beneath"},
{(const void*)w14913, "scene.js:137 wetAt"},
{(const void*)w15084, "scene.js:300 function"},
{(const void*)f15174, "scene.js:436 u"}, {(const void*)w15174, "scene.js:436 u"},
{(const void*)w15207, "sky.js:43 led"},
{(const void*)f15216, "sky.js:67 map"},
{(const void*)w15294, "traffic.js:23 drv"},
{(const void*)w15313, "traffic.js:91 nose"},
{(const void*)w15336, "traffic.js:135 back"},
{(const void*)w15482, "traffic.js:414 back"},
{(const void*)w15488, "traffic.js:423 lid"},
{(const void*)w15493, "traffic.js:429 lid"},
{(const void*)w15549, "traffic.js:514 face"},
{(const void*)w15602, "traffic.js:619 first"},
{(const void*)w15660, "eight.js:4 function"},
{(const void*)w15661, "eight.js:12 s"},
{(const void*)w15685, "eight.js:201 bonnet"},
{(const void*)f15867, "street.js:97 v"},
{(const void*)w15939, "icons.js:34 wheelM"},
{(const void*)w16002, "tells.js:6 form"},
{(const void*)w16030, "cars3.js:199 bonnet"},
{(const void*)w16051, "cars3.js:382 function"},
{(const void*)w16111, "groupc.js:11 rod2"},
{(const void*)f16266, "out.js:62 T5"},
{(const void*)w16274, "fleet.js:14 carries"},
{(const void*)w16306, "mirror.js:7 warm13"},
{(const void*)w16359, "herd.js:29 throws"},
{(const void*)w16407, "moonview.js:90 P15"},
{(const void*)w16437, "gl.js:277 M42"},
{(const void*)w16493, "fall.js:5 mod3"},
{(const void*)w16717, "street.js:53 door"},
{(const void*)w16731, "eight.js:73 door"},
{(const void*)w16738, "eight.js:85 function"},
{(const void*)w16824, "cab.js:72 function"},
{(const void*)w16850, "crash.js:1 Wreck"},
{(const void*)w16862, "heat.js:12 function"},
{(const void*)w16893, "scene.js:137 phone"},
{(const void*)w16942, "scene.js:288 x0"},
{(const void*)w16979, "scene.js:423 stuck"},
{(const void*)w17059, "crash.js:14 clear"},
{(const void*)w17063, "crash.js:29 lean"},
{(const void*)w17073, "crash.js:68 look"},
{(const void*)w17108, "ride.js:18 function"},
{(const void*)w17131, "ride.js:67 function"},
{(const void*)w17177, "strip.js:94 map"},
{(const void*)w17183, "strip.js:109 hear"},
{(const void*)w17200, "order.js:5 function"},
{(const void*)w17214, "profile.js:8 set"},
{(const void*)w17235, "garage.js:13 function"},
{(const void*)w17264, "garage.js:60 function"},
{(const void*)w17312, "crowd.js:58 here"},
{(const void*)w17406, "surroundlife.js:6 lim3"},
{(const void*)w17560, "surroundlife.js:165 function"},
{(const void*)w17577, "surroundlife.js:183 function"},
{(const void*)w17606, "surroundlife.js:206 warm15"},
{(const void*)w17623, "surroundlife.js:210 function"},
{(const void*)w17698, "surround.js:99 function"},
{(const void*)w17748, "surround.js:152 function"},
{(const void*)w17771, "surround.js:165 function"},
{(const void*)w17775, "surround.js:166 function"},
{(const void*)w17877, "station.js:53 scene"},
{(const void*)w18014, "announcer.js:39 function"},
{(const void*)w18037, "announcer.js:65 function"},
{(const void*)w18073, "announcer.js:95 function"},
{(const void*)f18153, "stage.js:119 line9"},
{(const void*)w18203, "venue.js:47 lie"},
{(const void*)w18205, "venue.js:50 seen"},
{(const void*)f18253, "venue.js:121 sc"}, {(const void*)w18253, "venue.js:121 sc"},
{(const void*)f18254, "venue.js:121 PX"}, {(const void*)w18254, "venue.js:121 PX"},
{(const void*)w18289, "venue.js:163 marks"},
{(const void*)w18505, "jpg.js:48 tint"},
{(const void*)w18592, "pad.js:45 function"},
{(const void*)w18677, "story.js:119 ask"},
{(const void*)w18680, "story.js:123 log"},
{(const void*)w18688, "story.js:135 log"},
{(const void*)w18875, "story.js:448 none"},
{(const void*)w18917, "career.js:16 round52"},
{(const void*)w18928, "career.js:79 given"},
{(const void*)w18930, "career.js:79 ours2"},
{(const void*)w19027, "career.js:301 builtHorn"},
{(const void*)w19100, "career.js:487 title"},
{(const void*)w19170, "career.js:531 jobShow"},
{(const void*)w19334, "career.js:912 pays"},
{(const void*)w19435, "career.js:1020 function"},
{(const void*)w19444, "career.js:1023 function"},
{(const void*)w19511, "careerrun.js:18 constructor"},
{(const void*)w19546, "careerrun.js:86 first"},
{(const void*)w19561, "careerrun.js:114 function"},
{(const void*)w19989, "shophome.js:25 function"},
{(const void*)w20079, "shophome.js:134 function"},
{(const void*)w20270, "shopacts.js:169 function"},
{(const void*)w20408, "shoplife.js:57 function"},
{(const void*)w20443, "shopsound.js:5 db4"},
{(const void*)w20468, "shopsound.js:36 tune"},
{(const void*)w20489, "shop.js:12 wideOf2"},
{(const void*)w20543, "shop.js:67 layout"},
{(const void*)w20597, "shopview.js:13 loose2"},
{(const void*)w20665, "shopdeal.js:50 function"},
{(const void*)f20711, "shopbig.js:57 f3"},
{(const void*)w20786, "firstplaces.js:55 hens"},
{(const void*)w20814, "firstplaces.js:104 box"},
{(const void*)w20847, "firstplaces.js:158 function"},
{(const void*)w20853, "firstplaces.js:162 function"},
{(const void*)w20898, "firstevening.js:88 goal"},
{(const void*)f20916, "firstevening.js:140 wob"},
{(const void*)w20949, "firstevening.js:176 function"},
{(const void*)w20990, "tin.js:43 busy"},
{(const void*)w21015, "tin.js:86 function"},
{(const void*)w21099, "weekcard.js:35 block6"},
{(const void*)w21160, "weekcard.js:107 function"},
{(const void*)w21346, "storyart.js:38 drops"},
{(const void*)w21347, "storyart.js:39 hole4"},
{(const void*)w21357, "storyart.js:55 function"},
{(const void*)w21569, "storyart.js:177 live"},
{(const void*)w21668, "storyart.js:211 live"},
{(const void*)w21694, "storyart.js:221 function"},
{(const void*)w21738, "storyart.js:254 has"},
{(const void*)w21848, "careerview.js:140 function"},
{(const void*)w22115, "main.js:272 function"},
{(const void*)w22174, "main.js:302 function"},
{(const void*)w22179, "main.js:306 function"},
{(const void*)w22250, "main.js:387 esc2"},
{(const void*)w22267, "main.js:402 rules"},
{(const void*)w22337, "main.js:452 function"},
{(const void*)w22348, "main.js:452 function"},
{(const void*)w22389, "main.js:500 function"},
{(const void*)w22436, "main.js:537 function"},
{(const void*)w22475, "main.js:552 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
